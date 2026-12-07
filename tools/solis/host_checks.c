#include "global.h"
#include "solis_abilities.h"
#include <assert.h>
#include <stdio.h>
struct BattleStruct state;
struct BattleStruct *gBattleStruct = &state;
struct BattlePokemon gBattleMons[MAX_BATTLERS_COUNT];
struct SpecialStatus gSpecialStatuses[MAX_BATTLERS_COUNT];
u8 gBattlerPositions[MAX_BATTLERS_COUNT] = {0, 1, 2, 3};
u8 gBattlersCount = 2;
u8 gAbsentBattlerFlags;
u16 gBattleTurnCounter;
enum BattlerId gBattlerByTurnOrder[MAX_BATTLERS_COUNT];
u8 gActionsByTurnOrder[MAX_BATTLERS_COUNT];
const struct MoveInfo gMovesInfo[MOVES_COUNT_ALL] = {
    [MOVE_WATER_GUN] = {.type=TYPE_WATER, .category=DAMAGE_CATEGORY_SPECIAL},
    [MOVE_TACKLE] = {.type=TYPE_NORMAL, .category=DAMAGE_CATEGORY_PHYSICAL},
    [MOVE_GROWL] = {.type=TYPE_NORMAL, .category=DAMAGE_CATEGORY_STATUS},
};
enum Ability GetBattlerAbility(enum BattlerId b) { return gBattleMons[b].ability; }
enum BattlerId GetOppositeBattler(enum BattlerId b) { return b ^ 1; }
bool32 MoveHasAdditionalEffect(enum Move m, enum MoveEffect e) { return FALSE; }
void GetBattlerTypes(enum BattlerId b, bool32 ignoreTera, enum Type types[static 3]) { for(u32 i=0;i<3;i++)types[i]=gBattleMons[b].types[i]; }
enum DamageCategory GetBattleMoveCategory(enum Move m) { return gMovesInfo[m].category; }
int main(void)
{
    struct DamageContext ctx={.battlerAtk=0,.battlerDef=1,.move=MOVE_WATER_GUN,.chosenMove=MOVE_WATER_GUN,.moveType=TYPE_WATER};
    gBattleMons[0].hp=gBattleMons[1].hp=100;
    gBattleMons[0].types[0]=gBattleMons[0].types[1]=TYPE_NORMAL;
    gBattleMons[0].types[2]=TYPE_MYSTERY;
    ctx.abilities[0]=ABILITY_TORRENT;
    assert(SolisModifyPower(&ctx,100)==100);
    state.solis[0].waterStreak=1;assert(SolisModifyPower(&ctx,100)==120);
    state.solis[0].waterStreak=10;assert(SolisModifyPower(&ctx,100)==300);
    ctx.abilities[0]=ABILITY_NONE;ctx.abilities[1]=ABILITY_PRESSURE;
    state.solis[0].repeatDamage=TRUE;assert(SolisModifyPower(&ctx,100)==50);
    state.solis[0].repeatDamage=FALSE;assert(SolisModifyPower(&ctx,100)==100);
    ctx.abilities[0]=ABILITY_TELEPATHY;ctx.abilities[1]=ABILITY_NONE;
    state.solis[0].telepathyReady=TRUE;state.solis[0].telepathyTarget=1;
    assert(SolisModifyPower(&ctx,100)==130);
    state.solis[0].telepathyTarget=0;assert(SolisModifyPower(&ctx,100)==100);
    assert(SolisModifySpeed(0,ABILITY_NONE,100,B_WEATHER_OVERGROWTH)==75);
    assert(SolisModifySpeed(0,ABILITY_MAGMA_ARMOR,100,B_WEATHER_OVERGROWTH)==100);
    assert(SolisModifySpeed(0,ABILITY_LIMBER,100,B_WEATHER_OVERGROWTH)==100);
    gBattleMons[0].types[0]=TYPE_GRASS;assert(SolisModifySpeed(0,ABILITY_NONE,100,B_WEATHER_OVERGROWTH)==100);
    assert(SolisModifySpeed(0,ABILITY_RAIN_DISH,100,B_WEATHER_RAIN)==75);
    assert(SolisModifySpeed(0,ABILITY_RAIN_DISH,100,B_WEATHER_NONE)==150);
    state.solis[0].enteredTurn=0;assert(SolisModifySpeed(0,ABILITY_EARLY_BIRD,100,0)==150);
    gBattleTurnCounter=1;assert(SolisModifySpeed(0,ABILITY_EARLY_BIRD,100,0)==100);
    gBattleMons[1].ability=ABILITY_OWN_TEMPO;assert(SolisModifyPriority(0,ABILITY_NONE,MOVE_TACKLE,1)==0);
    assert(SolisModifyPriority(0,ABILITY_NONE,MOVE_TACKLE,-1)==-1);
    gBattleMons[1].ability=ABILITY_STICKY_HOLD;state.solis[0].stickySource=1;state.solis[0].stickyUntil=2;
    assert(SolisStickyActive(0));assert(SolisModifyPriority(0,ABILITY_NONE,MOVE_GROWL,0)==-1);
    gBattleTurnCounter=3;assert(!SolisStickyActive(0));
    gBattleMons[1].ability=ABILITY_SUCTION_CUPS;
    gBattlerByTurnOrder[0]=0;gBattlerByTurnOrder[1]=1;
    gActionsByTurnOrder[0]=B_ACTION_SWITCH;gActionsByTurnOrder[1]=B_ACTION_USE_MOVE;
    SolisDelaySwitches();assert(gBattlerByTurnOrder[0]==1 && gActionsByTurnOrder[0]==B_ACTION_USE_MOVE);
    // Opponent departure resets Pressure's deployment without erasing Torrent history.
    state.solis[0].hasPreviousMove=TRUE;state.solis[0].waterStreak=5;
    state.solis[0].telepathyTarget=1;state.solis[0].telepathyReady=TRUE;
    SolisLeave(1);assert(state.solis[0].pressureReset);assert(state.solis[0].hasPreviousMove);
    assert(state.solis[0].waterStreak==5);assert(!state.solis[0].telepathyReady);
    puts("Solis host checks: 25 assertions passed.");
    return 0;
}
