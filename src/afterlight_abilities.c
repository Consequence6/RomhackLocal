#include "global.h"
#include "afterlight_abilities.h"
#include "battle_controllers.h"
#include "battle_ai_record.h"
#include "battle_scripts.h"
#include "battle_script_commands.h"
#include "battle_move_resolution.h"
#include "battle_stat_change.h"
#include "pokemon.h"
#include "item.h"
#include "random.h"
#include "constants/abilities.h"
#include "constants/battle_move_resolution.h"
#include "constants/battle_end_turn.h"

bool32 AfterlightOpposingAbility(enum BattlerId battler, enum Ability ability)
{
    for (u32 i = 0; i < gBattlersCount; i++)
        // Effective abilities can only be the stored ability or ABILITY_NONE.
        // Resolve suppression only for candidates; item/AI checks call this often.
        if (gBattleMons[i].ability == ability && !IsBattlerAlly(i, battler)
         && IsBattlerAlive(i) && GetBattlerAbility(i) == ability)
            return TRUE;
    return FALSE;
}

// The lock follows the effective ability, not a saved flag or a party slot.
bool32 AfterlightMistLocked(void)
{
    if (!(gBattleWeather & B_WEATHER_MIST))
        return FALSE;
    for (enum BattlerId b = 0; b < gBattlersCount; b++)
        if (gBattleMons[b].ability == ABILITY_DEEP_INSIGHT
         && IsBattlerAlive(b) && GetBattlerAbility(b) == ABILITY_DEEP_INSIGHT)
            return TRUE;
    return FALSE;
}

// State belongs to the active battler. Pickup's one use belongs to the party
// slot, so switching cannot reset it. None of this extends the save format.
void AfterlightLeave(enum BattlerId battler)
{
    memset(&gBattleStruct->afterlight[battler], 0, sizeof(gBattleStruct->afterlight[battler]));
    gBattleStruct->afterlight[battler].enteredTurn = gBattleTurnCounter;
    for (u32 i = 0; i < gBattlersCount; i++)
    {
        if (gBattleStruct->afterlight[i].soulTargetPlusOne == battler + 1)
            gBattleStruct->afterlight[i].soulTargetPlusOne = 0;
        if (gBattleStruct->afterlight[i].telepathyTarget == battler)
            gBattleStruct->afterlight[i].telepathyReady = FALSE;
        if (gBattleStruct->afterlight[i].stickySource == battler)
            gBattleStruct->afterlight[i].stickyUntil = 0;
        // Pressure starts afresh against a new deployment; Torrent belongs to its user.
        if (!IsBattlerAlly(i, battler))
            gBattleStruct->afterlight[i].pressureReset = TRUE;
    }
}

static void SyncStatus(enum BattlerId battler)
{
    SetMonData(GetBattlerMon(battler), MON_DATA_STATUS, &gBattleMons[battler].status1);
    BtlController_EmitStatusIconUpdate(battler, B_COMM_TO_CONTROLLER, gBattleMons[battler].status1);
    MarkBattlerForControllerExec(battler);
}

void AfterlightBeginMove(enum BattlerId battler, enum Move move)
{
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[battler];
    s->eventMask = 0;
    gBattleStruct->afterlight[GetOppositeBattler(battler)].eventMask = 0;
    s->currentMove = move;
    s->legendHit = FALSE;
    s->legendHitType = TYPE_NONE;
    s->shiftingSandsWeatherPending = FALSE;
    s->repeatDamage = !s->pressureReset && s->hasPreviousMove && s->previousMove == move && s->lastActionTurn + 1 == gBattleTurnCounter;
    if (s->lastActionTurn != gBattleTurnCounter || !s->hasPreviousMove)
    {
        if (!IsBattleMoveStatus(move) && GetMoveType(move) == TYPE_WATER)
        {
            if (!s->hasPreviousMove || GetMoveType(s->previousMove) != TYPE_WATER || s->lastActionTurn + 1 != gBattleTurnCounter)
                s->waterStreak = 0;
            else if (s->waterStreak < 65535)
                s->waterStreak++;
        }
        else
            s->waterStreak = 0;
    }
    if (GetBattlerAbility(battler) == ABILITY_SYNCHRONIZE && gBattleMons[battler].status1)
    {
        TryDeactivateSleepClause(battler, gBattlerPartyIndexes[battler]);
        gBattleMons[battler].status1 = 0;
        gBattleMons[battler].volatiles.nightmare = FALSE;
        SyncStatus(battler);
    }
}

void AfterlightFinishMove(enum BattlerId attacker, enum BattlerId target, enum Move move)
{
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[attacker];
    if (GetBattlerAbility(attacker) == ABILITY_CLOSED_CIRCUIT)
    {
        enum Type type = s->legendHitType;
        if (!s->legendHit || (type != TYPE_WATER && type != TYPE_ELECTRIC) || s->circuitType == type)
            s->circuitType = TYPE_NONE;
        else
            s->circuitType = type;
    }
    for (enum BattlerId b = 0; b < gBattlersCount; b++)
        if (IsBattlerAlive(b) && GetBattlerAbility(b) == ABILITY_USURPERS_CROWN)
            AfterlightCrownSweep(b);
    s->previousMove = move;
    s->hasPreviousMove = !gBattleStruct->unableToUseMove;
    s->lastActionTurn = gBattleTurnCounter;
    s->pressureReset = FALSE;
    if (s->telepathyReady && s->telepathyTarget == target && IsBattlerTurnDamaged(target, EXCLUDING_SUBSTITUTES))
        s->telepathyReady = FALSE;
}

static bool32 AfterlightBelowHalf(enum BattlerId b)
{
    return gBattleMons[b].hp * 2u <= gBattleMons[b].maxHP;
}

static void AfterlightDirectBoost(enum BattlerId b, enum Stat stat)
{
    if (IsBattlerAlive(b) && !AfterlightOpposingAbility(b, ABILITY_UNNERVE))
        gBattleMons[b].statStages[stat] = min(MAX_STAT_STAGE, gBattleMons[b].statStages[stat] + AfterlightStealBoost(b, stat, 1));
}

u32 AfterlightModifyPower(struct DamageContext *ctx, u32 power)
{
    u64 result = power;
    if (ctx->isSelfInflicted || power == 0) return power;
    switch (ctx->abilities[ctx->battlerAtk])
    {
    case ABILITY_SPICY:
    case ABILITY_UNSHACKLED:
    case ABILITY_TORRENT:
    case ABILITY_TELEPATHY:
    case ABILITY_FLOWER_VEIL:
    case ABILITY_CLOSED_CIRCUIT:
        break;
    default:
        if (ctx->abilities[ctx->battlerDef] != ABILITY_PRESSURE)
            return power;
        break;
    }
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[ctx->battlerAtk];
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_SPICY && ctx->moveType == TYPE_FIRE)
        result = result * 3 / 2;
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_UNSHACKLED
        && ctx->moveType == (AfterlightBelowHalf(ctx->battlerAtk) ? TYPE_GHOST : TYPE_ROCK))
        result = result * 13 / 10;
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_TORRENT && ctx->moveType == TYPE_WATER)
        result = result * (5u + s->waterStreak) / 5u;
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_TELEPATHY && s->telepathyReady && s->telepathyTarget == ctx->battlerDef)
        result = result * 13 / 10;
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_FLOWER_VEIL && MoveHasAdditionalEffect(ctx->move, MOVE_EFFECT_ABSORB))
        result = result * 13 / 10;
    if (ctx->abilities[ctx->battlerAtk] == ABILITY_CLOSED_CIRCUIT
     && ((s->circuitType == TYPE_WATER && ctx->moveType == TYPE_ELECTRIC)
      || (s->circuitType == TYPE_ELECTRIC && ctx->moveType == TYPE_WATER)))
        result = result * 3 / 2;
    if (ctx->abilities[ctx->battlerDef] == ABILITY_PRESSURE && s->repeatDamage)
        result /= 2;
    // Saturate at the engine's numeric boundary, not a designed streak cap.
    return max(1, min(result, 0xFFFFFFFFu));
}

u32 AfterlightModifySpeed(enum BattlerId battler, enum Ability ability, u32 speed, u32 weather)
{
    if (ability == ABILITY_EARLY_BIRD && gBattleStruct->afterlight[battler].enteredTurn == gBattleTurnCounter)
        speed = speed * 3 / 2;
    if (ability == ABILITY_RAIN_DISH)
        speed = (weather & B_WEATHER_RAIN) ? speed * 3 / 4 : speed * 3 / 2;
    if (ability != ABILITY_MAGMA_ARMOR && ability != ABILITY_LIMBER && weather & B_WEATHER_OVERGROWTH && !IS_BATTLER_ANY_TYPE(battler, TYPE_GRASS, TYPE_FLYING))
        speed /= 2;
    return max(1, speed);
}

bool32 AfterlightStickyActive(enum BattlerId battler)
{
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[battler];
    return s->stickyUntil != 0 && s->stickyUntil >= gBattleTurnCounter
        && IsBattlerAlive(s->stickySource) && GetBattlerAbility(s->stickySource) == ABILITY_STICKY_HOLD;
}

s32 AfterlightModifyPriority(enum BattlerId battler, enum Ability ability, enum Move move, s32 priority)
{
    enum BattlerId foe = GetOppositeBattler(battler);
    if (IsBattlerAlive(foe) && GetBattlerAbility(foe) == ABILITY_OWN_TEMPO && priority > 0)
        priority = 0;
    if (IsBattleMoveStatus(move) && AfterlightStickyActive(battler))
        priority--;
    if (!IsBattleMoveStatus(move) && AfterlightOpposingAbility(battler, ABILITY_PERMAFROST))
        priority--;
    return priority;
}

void AfterlightDelaySwitches(void)
{
    // Stable partition: items retain their precedence, then moves, then manual
    // switches facing Suction Cups. U-turn/Volt Switch are still move actions.
    for (s32 i = gBattlersCount - 2; i >= 0; i--)
    {
        enum BattlerId b = gBattlerByTurnOrder[i];
        enum BattlerId foe = GetOppositeBattler(b);
        if (gActionsByTurnOrder[i] != B_ACTION_SWITCH || !IsBattlerAlive(foe) || GetBattlerAbility(foe) != ABILITY_SUCTION_CUPS)
            continue;
        for (u32 j = i; j + 1 < gBattlersCount; j++)
        {
            enum BattlerId next = gBattlerByTurnOrder[j + 1];
            u8 action = gActionsByTurnOrder[j + 1];
            gBattlerByTurnOrder[j] = next;
            gActionsByTurnOrder[j] = action;
            gBattlerByTurnOrder[j + 1] = b;
            gActionsByTurnOrder[j + 1] = B_ACTION_SWITCH;
        }
    }
}

static bool32 StatEffect(enum BattlerId owner, enum BattlerId target, enum Stat stat, s32 stages)
{
    if (!IsBattlerAlive(target)) return FALSE;
    gEffectBattler = gBattlerAbility = owner;
    SetStatChange(target, stat, stages);
    BattleScriptCall(BattleScript_AbilityStatChange);
    return TRUE;
}

// Low Gear: one Attack stage for one Speed stage after a damaging hit.
bool32 AfterlightTryLowGear(enum BattlerId battler, enum Move move)
{
    enum Ability ability = GetBattlerAbility(battler);
    if (ability == ABILITY_IRONWOOD_HEART)
    {
        struct AfterlightAbilityState *s = &gBattleStruct->afterlight[battler];
        if (!IsBattlerAlive(battler) || !s->legendHit || (s->eventMask & 4)) return FALSE;
        s->eventMask |= 4;
        if (s->legendHitType == TYPE_GRASS || s->legendHitType == TYPE_STEEL)
        {
            enum Stat stat = s->legendHitType == TYPE_GRASS ? STAT_DEF : STAT_SPDEF;
            if (gBattleMons[battler].statStages[stat] >= MAX_STAT_STAGE) return FALSE;
            gLastUsedAbility = ability;
            RecordAbilityBattle(battler, ability);
            return StatEffect(battler, battler, stat, 1);
        }
        return FALSE;
    }
    if ((ability != ABILITY_LOW_GEAR && ability != ABILITY_MAGNETIC_DOMINION)
     || !IsBattlerAlive(battler) || IsBattleMoveStatus(move)
     || gBattleStruct->unableToUseMove || gProtectStructs[battler].chargingTurn
     || !IsAnyTargetAffected() || !IsAnyTargetTurnDamaged(battler, INCLUDING_SUBSTITUTES))
        return FALSE;

    bool32 raiseAttack = CompareStat(battler, STAT_ATK, MAX_STAT_STAGE, CMP_LESS_THAN, ABILITY_NONE);
    bool32 lowerSpeed = CompareStat(battler, STAT_SPEED, MIN_STAT_STAGE, CMP_GREATER_THAN, ABILITY_NONE);
    if (!raiseAttack && !lowerSpeed)
        return FALSE;

    gEffectBattler = gBattlerAbility = battler;
    gLastUsedAbility = ability;
    RecordAbilityBattle(battler, ability);
    if (raiseAttack)
        SetStatChange(battler, STAT_ATK, 1);
    if (lowerSpeed)
        SetStatChange(battler, STAT_SPEED, -1);
    BattleScriptCall(BattleScript_AbilityStatChange);
    return TRUE;
}

static bool32 Retaliate(enum BattlerId owner, enum BattlerId attacker)
{
    if (!IsBattlerAlive(attacker) || GetBattlerAbility(attacker) == ABILITY_MAGIC_GUARD) return FALSE;
    gBattlerAbility = owner;
    PREPARE_ABILITY_BUFFER(gBattleTextBuff1, GetBattlerAbility(owner));
    SetPassiveDamageAmount(attacker, max(1, GetNonDynamaxMaxHP(attacker) / 8));
    BattleScriptCall(BattleScript_RoughSkinActivates);
    return TRUE;
}

// Legendary abilities use transient party-slot state, never save data.
bool32 AfterlightTryUnfallenBanner(struct DamageContext *ctx)
{
    enum BattlerId battler = ctx->battlerDef;
    u32 trainer = GetBattlerTrainer(battler);
    u32 slot = gBattlerPartyIndexes[battler];
    if (ctx->isSelfInflicted || ctx->battlerAtk == battler
     || ctx->abilities[battler] != ABILITY_UNFALLEN_BANNER
     || !IsBattlerAlive(battler)
     || gBattleStruct->afterlightBannerUsed[trainer][slot])
        return FALSE;

    if (ctx->updateFlags && !ctx->aiCalc)
    {
        gBattleStruct->afterlightBannerUsed[trainer][slot] = TRUE;
        gBattleStruct->afterlight[battler].unfallenBannerPending = TRUE;
        RecordAbilityBattle(battler, ABILITY_UNFALLEN_BANNER);
    }
    return TRUE;
}

bool32 AfterlightUnfallenBannerBoost(enum BattlerId battler)
{
    if (!gBattleStruct->afterlight[battler].unfallenBannerPending)
        return FALSE;
    gBattleStruct->afterlight[battler].unfallenBannerPending = FALSE;
    if (!IsBattlerAlive(battler))
        return FALSE;

    gLastUsedAbility = ABILITY_UNFALLEN_BANNER;
    return StatEffect(battler, battler, STAT_ATK, 2);
}

bool32 AfterlightTryDeathKnell(enum BattlerId attacker, enum BattlerId target, enum Move move)
{
    enum BattlerId owner = GetOppositeBattler(attacker);
    u32 trainer = GetBattlerTrainer(owner);
    u32 slot = gBattlerPartyIndexes[owner];
    if (!IsBattlerAlive(owner) || GetBattlerAbility(owner) != ABILITY_DEATH_KNELL
     || !IsBattlerAlive(attacker) || GetBattlerAbility(attacker) == ABILITY_MAGIC_GUARD
     || !IsBattleMoveStatus(move) || gBattleStruct->unableToUseMove
     || gProtectStructs[attacker].chargingTurn
     || (gBattleStruct->moveResultFlags[target] & MOVE_RESULT_NO_EFFECT)
     || gBattleStruct->afterlightKnellTurn[trainer][slot] == gBattleTurnCounter + 1u)
        return FALSE;

    gBattleStruct->afterlightKnellTurn[trainer][slot] = gBattleTurnCounter + 1u;
    gLastUsedAbility = ABILITY_DEATH_KNELL;
    RecordAbilityBattle(owner, ABILITY_DEATH_KNELL);
    return Retaliate(owner, attacker);
}

static bool32 StatusEffect(enum BattlerId owner, enum BattlerId target, enum MoveEffect effect)
{
    if (!IsBattlerAlive(target)) return FALSE;
    if (!CanSetNonVolatileStatus(owner, target, GetBattlerAbility(owner), GetBattlerAbility(target), effect, CHECK_TRIGGER)) return FALSE;
    gEffectBattler = target;
    gBattleScripting.battler = owner;
    gBattleScripting.moveEffect = effect;
    PREPARE_ABILITY_BUFFER(gBattleTextBuff1, GetBattlerAbility(owner));
    BattleScriptCall(BattleScript_AbilityStatusEffect);
    return TRUE;
}

static bool32 HealSelf(enum BattlerId battler, u32 divisor)
{
    if (IsBattlerAtMaxHp(battler) || gBattleMons[battler].volatiles.healBlockTimer) return FALSE;
    gBattlerAttacker = gBattlerAbility = battler;
    SetHealAmount(battler, max(1, GetNonDynamaxMaxHP(battler) / divisor));
    BattleScriptCall(BattleScript_AbilityHpHeal);
    return TRUE;
}

bool32 AfterlightTryInclement(enum BattlerId battler, enum Move move)
{
    enum BattleWeather weather;
    enum Ability ability = GetBattlerAbility(battler);
    if (ability == ABILITY_SHIFTING_SANDS)
    {
        if (!gBattleStruct->afterlight[battler].shiftingSandsWeatherPending)
            return FALSE;
        // Consume before scheduling scripts so retries cannot re-trigger it.
        gBattleStruct->afterlight[battler].shiftingSandsWeatherPending = FALSE;
        weather = gBattleMons[battler].species == SPECIES_DJINOLITH_MANIFEST
            ? BATTLE_WEATHER_SUN : BATTLE_WEATHER_SANDSTORM;
        if (TryChangeBattleWeather(battler, weather, ability) != WEATHER_FAILURE_SUCCESS) return FALSE;
        gBattlerAbility = gBattleScripting.battler = battler;
        gLastUsedAbility = ability;
        RecordAbilityBattle(battler, ability);
        BattleScriptCall(BattleScript_WeatherAbilityActivates);
        return TRUE;
    }
    if (ability != ABILITY_INCLEMENT || gBattleStruct->afterlight[battler].inclementUsed || IsBattleMoveStatus(move)) return FALSE;
    switch (GetMoveType(move))
    {
    case TYPE_FIRE: weather = BATTLE_WEATHER_SUN; break;
    case TYPE_WATER: weather = BATTLE_WEATHER_RAIN; break;
    case TYPE_ICE: weather = GetConfig(B_SNOW_WARNING) >= GEN_9 ? BATTLE_WEATHER_SNOW : BATTLE_WEATHER_HAIL; break;
    case TYPE_ROCK: weather = BATTLE_WEATHER_SANDSTORM; break;
    case TYPE_GRASS: weather = BATTLE_WEATHER_OVERGROWTH; break;
    default: return FALSE;
    }
    gBattleStruct->afterlight[battler].inclementUsed = TRUE;
    if (TryChangeBattleWeather(battler, weather, ABILITY_INCLEMENT) != WEATHER_FAILURE_SUCCESS) return FALSE;
    gBattlerAbility = gBattleScripting.battler = battler;
    gLastUsedAbility = ABILITY_INCLEMENT;
    RecordAbilityBattle(battler, ABILITY_INCLEMENT);
    BattleScriptCall(BattleScript_WeatherAbilityActivates);
    return TRUE;
}

// Run after removeitem, using the response queue so a consumed stat berry's
// primary queue and the triggering move's stat changes remain intact.
bool32 AfterlightTryTreasureHoard(enum BattlerId battler, enum Item item, const u8 *nextInstr)
{
    if (item == ITEM_NONE || GetBattlerAbility(battler) != ABILITY_TREASURE_HOARD
     || !IsBattlerAlive(battler) || AfterlightOpposingAbility(battler, ABILITY_UNNERVE))
        return FALSE;

    bool32 defense = gBattleMons[battler].statStages[STAT_DEF] < MAX_STAT_STAGE;
    bool32 spDefense = gBattleMons[battler].statStages[STAT_SPDEF] < MAX_STAT_STAGE;
    if (!defense && !spDefense)
        return FALSE;

    ClearOtherStatChangeValues(battler);
    if (defense)
        SetStatChange2(battler, STAT_DEF, 1);
    if (spDefense)
        SetStatChange2(battler, STAT_SPDEF, 1);
    gEffectBattler = gBattlerAbility = gBattleScripting.battler = battler;
    gLastUsedAbility = ABILITY_TREASURE_HOARD;
    RecordAbilityBattle(battler, ABILITY_TREASURE_HOARD);
    BattleScriptPush(nextInstr);
    gBattlescriptCurrInstr = BattleScript_TreasureHoardActivates;
    return TRUE;
}

void AfterlightRememberConsumedItem(enum BattlerId battler, enum Item item)
{
    u32 trainer = GetBattlerTrainer(battler), slot = gBattlerPartyIndexes[battler];
    if (!gBattleStruct->afterlightPickupUsed[trainer][slot] && GetBattlerAbility(battler) == ABILITY_PICKUP)
    {
        gBattleStruct->afterlightPickupItem[trainer][slot] = item;
        gBattleStruct->afterlightPickupTurn[trainer][slot] = gBattleTurnCounter
            + (gBattleStruct->eventState.endTurn > ENDTURN_ORDER && gBattleStruct->eventState.endTurn < ENDTURN_COUNT ? 1 : 2);
    }
}

s32 AfterlightAbilityEffect(enum AbilityEffect event, enum BattlerId battler, enum Ability ability, enum Move move, bool32 trigger)
{
    enum BattlerId atk = gBattlerAttacker, def = gBattlerTarget;
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[battler];
    enum BattlerId foe = GetOppositeBattler(battler);
    bool32 contact = (event == ABILITYEFFECT_MOVE_END || event == ABILITYEFFECT_MOVE_END_ATTACKER)
        && IsMoveMakingContact(atk, def, GetBattlerAbility(atk), GetBattlerHoldEffect(atk), move);
    bool32 hit = IsBattlerTurnDamaged(def, EXCLUDING_SUBSTITUTES);
    if (event == ABILITYEFFECT_ON_SWITCHIN && trigger)
    {
        if (ability == ABILITY_USURPERS_CROWN)
        {
            AfterlightCrownSweep(battler);
            return 0;
        }
        if (ability == ABILITY_IRONWOOD_HEART || ability == ABILITY_DEEP_INSIGHT || ability == ABILITY_CLOSED_CIRCUIT)
        {
            enum BattleWeather weather = ability == ABILITY_IRONWOOD_HEART ? BATTLE_WEATHER_OVERGROWTH
                : ability == ABILITY_DEEP_INSIGHT ? BATTLE_WEATHER_MIST : BATTLE_WEATHER_THUNDERSTORM;
            if (TryChangeBattleWeather(battler, weather, ability) != WEATHER_FAILURE_SUCCESS) return 0;
            gBattlerAbility = gBattleScripting.battler = battler;
            BattleScriptCall(BattleScript_WeatherAbilityActivates);
            return 1;
        }
        if (ability == ABILITY_SHIFTING_SANDS)
        {
            // Form-change callbacks are not a new field entry.
            if (!gBattleStruct->battlerState[battler].switchIn)
                return 0;
            if (TryChangeBattleWeather(battler, BATTLE_WEATHER_SANDSTORM, ability) != WEATHER_FAILURE_SUCCESS) return 0;
            gBattlerAbility = gBattleScripting.battler = battler;
            BattleScriptCall(BattleScript_WeatherAbilityActivates);
            return 1;
        }
        if (ability == ABILITY_MAGNETIC_DOMINION && !(gFieldStatuses & STATUS_FIELD_TRICK_ROOM))
        {
            gFieldStatuses |= STATUS_FIELD_TRICK_ROOM;
            gFieldTimers.trickRoomTimer = 5;
            gBattlerAbility = gBattleScripting.battler = battler;
            BattleScriptCall(BattleScript_MagneticDominionActivates);
            return 1;
        }
        if (ability == ABILITY_PREMONITION && IsBattlerAlive(foe))
            return StatEffect(battler, battler, gBattleMons[foe].attack >= gBattleMons[foe].spAttack ? STAT_DEF : STAT_SPDEF, 1);
        if (ability == ABILITY_FORMATION) return StatEffect(battler,battler,STAT_DEF,1);
        if (ability == ABILITY_OVERGROW)
        {
            if (TryChangeBattleWeather(battler, BATTLE_WEATHER_OVERGROWTH, ability) != WEATHER_FAILURE_SUCCESS) return 0;
            gBattlerAbility = gBattleScripting.battler = battler;
            BattleScriptCall(BattleScript_WeatherAbilityActivates);
            return 1;
        }
        if (ability == ABILITY_LIGHT_METAL) return StatEffect(battler, battler, STAT_SPEED, 1);
        if (ability == ABILITY_CUTE_CHARM && IsBattlerAlive(foe))
        {
            if (GetBattlerAbility(foe) == ABILITY_OBLIVIOUS) return 0;
            return StatEffect(battler, foe, STAT_SPATK, -1);
        }
        if (ability == ABILITY_ILLUMINATE && IsBattlerAlive(foe)) return StatEffect(battler, foe, STAT_EVASION, -1);
    }
    if (ability == ABILITY_PLOT_TWIST && IsBattlerAlive(battler) && !s->plotTwistUsed
        && AfterlightBelowHalf(battler) && (event == ABILITYEFFECT_MOVE_END || event == ABILITYEFFECT_ENDTURN))
    {
        s->plotTwistUsed = TRUE;
        for (enum Stat stat = STAT_ATK; stat < NUM_STATS; stat++)
            AfterlightDirectBoost(battler, stat);
    }
    if (event == ABILITYEFFECT_ENDTURN && IsBattlerAlive(battler))
    {
        if (ability == ABILITY_LEAF_GUARD)
            return (GetWeather() & B_WEATHER_SUN) ? HealSelf(battler, 8) : 0;
        if (ability == ABILITY_STENCH)
            return RandomPercentage(RNG_STENCH, 30) ? StatusEffect(battler, foe, MOVE_EFFECT_TOXIC) : 0;
        if (ability == ABILITY_HEALER)
        {
            struct Pokemon *party = GetBattlerParty(battler);
            // Resume after each visible cure without rolling any slot twice.
            while (s->healerNextSlot < PARTY_SIZE)
            {
                u32 slot = s->healerNextSlot++;
                enum BattlerId active = gBattlersCount;
                for (enum BattlerId b = 0; b < gBattlersCount; b++)
                    if (GetBattlerTrainer(b) == GetBattlerTrainer(battler)
                     && gBattlerPartyIndexes[b] == slot && IsBattlerPresent(b))
                        active = b;
                u32 status = active < gBattlersCount ? gBattleMons[active].status1 : GetMonData(&party[slot], MON_DATA_STATUS);
                u32 hp = active < gBattlersCount ? gBattleMons[active].hp : GetMonData(&party[slot], MON_DATA_HP);
                if (!hp || !status || !RandomPercentage(RNG_HEALER, 30))
                    continue;
                if (active < gBattlersCount)
                {
                    gBattleMons[active].volatiles.nightmare = FALSE;
                    gBattlerAbility = battler;
                    gBattleScripting.battler = active;
                    BattleScriptCall(BattleScript_HealerActivates);
                    return 1;
                }
                u32 zero = 0;
                SetMonData(&party[slot], MON_DATA_STATUS, &zero);
                TryDeactivateSleepClause(battler, slot);
            }
            s->healerNextSlot = 0;
            return 0;
        }
        if (ability == ABILITY_PICKUP)
        {
            u32 trainer = GetBattlerTrainer(battler), slot = gBattlerPartyIndexes[battler];
            if (!gBattleStruct->afterlightPickupUsed[trainer][slot] && gBattleMons[battler].item == ITEM_NONE
             && gBattleStruct->afterlightPickupItem[trainer][slot] != ITEM_NONE && gBattleTurnCounter >= gBattleStruct->afterlightPickupTurn[trainer][slot])
            {
                enum Item item = gBattleStruct->afterlightPickupItem[trainer][slot];
                gBattleStruct->afterlightPickupUsed[trainer][slot] = TRUE;
                gBattleMons[battler].item = item;
                SetMonData(GetBattlerMon(battler), MON_DATA_HELD_ITEM, &item);
                BtlController_EmitSetMonData(battler, B_COMM_TO_CONTROLLER, REQUEST_HELDITEM_BATTLE, 0, sizeof(item), &item);
                MarkBattlerForControllerExec(battler);
                return 0;
            }
            return -1; // retain ordinary Pickup behavior as well
        }
    }
    if (event == ABILITYEFFECT_MOVE_END)
    {
        if (ability != ABILITY_HYPER_CUTTER && ability != ABILITY_BIG_PECKS
         && ability != ABILITY_TELEPATHY && ability != ABILITY_WHITE_SMOKE
         && ability != ABILITY_SNOW_CLOAK
         && ability != ABILITY_LIQUID_OOZE && ability != ABILITY_ANGER_POINT
         && ability != ABILITY_CUTE_CHARM && ability != ABILITY_PICKPOCKET)
            return -1;
        if (ability == ABILITY_ANGER_POINT && gSpecialStatuses[battler].criticalHit)
            return -1; // Preserve the original max-Attack trigger.
        if (s->eventMask & 1) return 0;
        s->eventMask |= 1;
        if (hit && IsBattlerAlive(battler))
        {
            if (ability == ABILITY_BIG_PECKS && contact) return StatEffect(battler,battler,STAT_DEF,1);
            if (ability == ABILITY_TELEPATHY && !contact) { s->telepathyReady=TRUE;s->telepathyTarget=atk;return 0; }
            if (ability == ABILITY_WHITE_SMOKE && !contact) return Retaliate(battler,atk);
            if (ability == ABILITY_SNOW_CLOAK && !contact && GetWeather() & B_WEATHER_ICY_ANY) return StatEffect(battler,atk,STAT_SPEED,-1);
            if (ability == ABILITY_LIQUID_OOZE && contact && RandomPercentage(RNG_POISON_TOUCH,30)) return StatusEffect(battler,atk,MOVE_EFFECT_POISON);
            if (ability == ABILITY_ANGER_POINT && !gSpecialStatuses[battler].criticalHit && IsBattlerTurnDamaged(battler,EXCLUDING_SUBSTITUTES))
            {
                struct DamageContext ctx = {0};
                ctx.battlerAtk=atk;ctx.battlerDef=battler;ctx.move=ctx.chosenMove=ctx.baseMove=move;ctx.moveType=GetBattleMoveType(move);
                for(u32 i=0;i<gBattlersCount;i++){ctx.abilities[i]=GetBattlerAbility(i);ctx.holdEffects[i]=GetBattlerHoldEffect(i);}
                if(CalcTypeEffectivenessMultiplier(&ctx)>=UQ_4_12(2.0))return StatEffect(battler,battler,STAT_ATK,1);
            }
        }
        if (ability == ABILITY_CUTE_CHARM || ability == ABILITY_SNOW_CLOAK || ability == ABILITY_TELEPATHY || ability == ABILITY_PICKPOCKET) return 0;
    }
    if (event == ABILITYEFFECT_MOVE_END_ATTACKER)
    {
        if (ability == ABILITY_SPICY || ability == ABILITY_SHIPWRECK || ability == ABILITY_FORMATION)
        {
            if (s->eventMask & 2) return 0;
            s->eventMask |= 2;
            if (!IsBattlerAlive(battler) || IsBattleMoveStatus(move) || gBattleStruct->unableToUseMove) return 0;
            if (ability == ABILITY_FORMATION && hit && !IsBattlerAlive(def)) return StatEffect(battler,battler,STAT_ATK,1);
            if (hit && IsBattlerAlive(def))
            {
                if (ability == ABILITY_SPICY && RandomPercentage(RNG_POISON_TOUCH,10)) return StatusEffect(battler,def,MOVE_EFFECT_BURN);
                if (ability == ABILITY_SHIPWRECK && GetBattleMoveType(move)==TYPE_STEEL) return StatEffect(battler,def,STAT_SPEED,-1);
            }
            return 0;
        }
        if (ability != ABILITY_PLUS && ability != ABILITY_SOUNDPROOF && ability != ABILITY_SUPER_LUCK
         && ability != ABILITY_DAMP && ability != ABILITY_SWARM && ability != ABILITY_STICKY_HOLD
         && ability != ABILITY_PICKPOCKET && ability != ABILITY_STENCH)
            return -1;
        if (s->eventMask & 2) return 0;
        // A later hit can be the first critical hit of a multi-hit move.
        if (ability != ABILITY_SUPER_LUCK || gSpecialStatuses[def].criticalHit)
            s->eventMask |= 2;
        bool32 success = !gBattleStruct->unableToUseMove && (!IsBattlerUnaffectedByMove(def) || ability == ABILITY_SOUNDPROOF);
        if (ability == ABILITY_STENCH) return 0; // no original flinch proc
        if (success && IsBattlerAlive(battler))
        {
            if (ability == ABILITY_PLUS && IsBattleMoveStatus(move)
             && (!s->plusUsed || s->plusTurn != gBattleTurnCounter))
            {
                s->plusUsed=TRUE;s->plusTurn=gBattleTurnCounter;
                return StatEffect(battler,battler,STAT_SPATK,1);
            }
            if (ability == ABILITY_SOUNDPROOF && IsSoundMove(move))
            {
                static const enum Stat stats[]={STAT_DEF,STAT_SPDEF,STAT_SPATK};
                return StatEffect(battler,battler,stats[RandomUniform(RNG_MOODY_INCREASE,0,2)],1);
            }
            if (ability == ABILITY_SUPER_LUCK && gSpecialStatuses[def].criticalHit)
            {
                static const enum Stat stats[]={STAT_ATK,STAT_DEF,STAT_SPATK,STAT_SPDEF,STAT_SPEED};
                return StatEffect(battler,battler,stats[RandomUniform(RNG_MOODY_INCREASE,0,4)],2);
            }
            if (hit && IsBattlerAlive(def))
            {
                if (ability == ABILITY_DAMP && GetBattleMoveType(move)==TYPE_WATER)return StatEffect(battler,def,STAT_SPEED,-1);
                if (ability == ABILITY_SWARM && GetBattleMoveType(move)==TYPE_BUG)gBattleStruct->afterlight[def].swarmTurns=3;
                if (ability == ABILITY_STICKY_HOLD && contact){gBattleStruct->afterlight[def].stickySource=battler;gBattleStruct->afterlight[def].stickyUntil=gBattleTurnCounter+1;}
                if (ability == ABILITY_PICKPOCKET && gBattleMons[battler].item==ITEM_NONE && gBattleMons[def].item!=ITEM_NONE
                 && GetBattlerAbility(def)!=ABILITY_STICKY_HOLD && CanStealItem(battler,def,gBattleMons[def].item) && !GetBattlerPartyState(def)->isKnockedOff)
                {
                    StealTargetItem(battler,def,ITEM_NONE,FALSE);
                    gBattlerAbility=battler;gEffectBattler=def;
                    BattleScriptCall(BattleScript_MagicianActivates);return 1;
                }
            }
        }
    }
    return -1;
}

bool32 AfterlightEndTurnInfestation(enum BattlerId battler)
{
    if (!gBattleStruct->afterlight[battler].swarmTurns) return FALSE;
    gBattleStruct->afterlight[battler].swarmTurns--;
    if (!IsBattlerAlive(battler) || GetBattlerAbility(battler)==ABILITY_MAGIC_GUARD) return FALSE;
    gBattlerAttacker=battler;
    gBattlerAbility=GetOppositeBattler(battler);
    SetPassiveDamageAmount(battler,max(1,GetNonDynamaxMaxHP(battler)/8));
    BattleScriptCall(BattleScript_AfterlightInfestation);
    return TRUE;
}

// Separate phase: catches self-targeting setup moves without displacing Plus.
bool32 AfterlightFoeStatusReaction(enum BattlerId attacker, enum Move move)
{
    enum BattlerId owner=GetOppositeBattler(attacker);
    if (!IsBattlerAlive(owner) || GetBattlerAbility(owner)!=ABILITY_HYPER_CUTTER
     || !IsBattleMoveStatus(move) || gBattleStruct->unableToUseMove)
        return FALSE;
    for (u32 i=0;i<GetMoveAdditionalEffectCount(move);i++)
    {
        enum MoveEffect effect=GetMoveAdditionalEffectById(move,i)->moveEffect;
        if (effect==STAT_CHANGE_EFFECT_PLUS || effect==STAT_CHANGE_EFFECT_MINUS)
            return RandomPercentage(RNG_STATIC,50) ? StatusEffect(owner,attacker,MOVE_EFFECT_PARALYSIS) : FALSE;
    }
    return FALSE;
}

// A real HP loss establishes a soul bond; substitute damage only counts for move success.
void AfterlightLegendHit(enum BattlerId attacker, enum BattlerId target, enum Type type, u32 hpLost, bool32 substitute)
{
    if (!hpLost || attacker == target || IsBattlerAlly(attacker, target)) return;
    struct AfterlightAbilityState *s = &gBattleStruct->afterlight[attacker];
    enum Ability ability = GetBattlerAbility(attacker);
    if (ability != ABILITY_SOULBOUND && ability != ABILITY_CLOSED_CIRCUIT && ability != ABILITY_IRONWOOD_HEART) return;
    s->legendHit = TRUE;
    s->legendHitType = type;
    if (!substitute && ability == ABILITY_SOULBOUND && !s->soulTargetPlusOne && IsBattlerAlive(target))
    {
        s->soulTargetPlusOne = target + 1;
        RecordAbilityBattle(attacker, ABILITY_SOULBOUND);
    }
}

bool32 AfterlightSoulReflect(enum BattlerId owner, u32 hpLost)
{
    u32 target = gBattleStruct->afterlight[owner].soulTargetPlusOne;
    if (!target || hpLost < 3 || GetBattlerAbility(owner) != ABILITY_SOULBOUND) return FALSE;
    target--;
    if (!IsBattlerAlive(target)) return FALSE;
    gBattlerAbility = owner;
    gBattleScripting.battler = target;
    gLastUsedAbility = ABILITY_SOULBOUND;
    RecordAbilityBattle(owner, ABILITY_SOULBOUND);
    SetPassiveDamageAmount(target, hpLost / 3);
    BattleScriptCall(BattleScript_AfterlightSoulbound);
    return TRUE;
}

// Only stages above neutral are stolen; a boost restoring a negative stage stays.
u32 AfterlightStealBoost(enum BattlerId target, enum Stat stat, u32 amount)
{
    u32 current = gBattleMons[target].statStages[stat];
    u32 restore = current < DEFAULT_STAT_STAGE ? min(amount, DEFAULT_STAT_STAGE - current) : 0;
    u32 stolen = min(amount, MAX_STAT_STAGE - current) - restore;
    if (!stolen) return amount;
    for (enum BattlerId b = 0; b < gBattlersCount; b++)
    {
        if (IsBattlerAlly(b, target) || !IsBattlerAlive(b) || GetBattlerAbility(b) != ABILITY_USURPERS_CROWN) continue;
        gBattleMons[b].statStages[stat] = min(MAX_STAT_STAGE, gBattleMons[b].statStages[stat] + stolen);
        RecordAbilityBattle(b, ABILITY_USURPERS_CROWN);
        return restore;
    }
    return amount;
}

void AfterlightCrownSweep(enum BattlerId owner)
{
    for (enum BattlerId b = 0; b < gBattlersCount; b++)
    {
        if (IsBattlerAlly(b, owner) || !IsBattlerAlive(b)) continue;
        for (enum Stat stat = STAT_ATK; stat < NUM_BATTLE_STATS; stat++)
        {
            u32 stage = gBattleMons[b].statStages[stat];
            if (stage <= DEFAULT_STAT_STAGE) continue;
            gBattleMons[b].statStages[stat] = DEFAULT_STAT_STAGE;
            gBattleMons[owner].statStages[stat] = min(MAX_STAT_STAGE, gBattleMons[owner].statStages[stat] + stage - DEFAULT_STAT_STAGE);
            RecordAbilityBattle(owner, ABILITY_USURPERS_CROWN);
        }
    }
}
