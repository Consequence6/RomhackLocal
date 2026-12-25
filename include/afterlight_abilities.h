#ifndef GUARD_AFTERLIGHT_ABILITIES_H
#define GUARD_AFTERLIGHT_ABILITIES_H
#include "battle.h"
#include "battle_util.h"
bool32 AfterlightOpposingAbility(enum BattlerId battler, enum Ability ability);
bool32 AfterlightMistLocked(void);
void AfterlightLeave(enum BattlerId battler);
void AfterlightLegendHit(enum BattlerId attacker, enum BattlerId target, enum Type type, u32 hpLost, bool32 substitute);
bool32 AfterlightSoulReflect(enum BattlerId owner, u32 hpLost);
u32 AfterlightStealBoost(enum BattlerId target, enum Stat stat, u32 amount);
void AfterlightCrownSweep(enum BattlerId owner);
extern const u8 BattleScript_AfterlightSoulbound[];
void AfterlightBeginMove(enum BattlerId battler, enum Move move);
void AfterlightFinishMove(enum BattlerId attacker, enum BattlerId target, enum Move move);
s32 AfterlightAbilityEffect(enum AbilityEffect event, enum BattlerId battler, enum Ability ability, enum Move move, bool32 trigger);
u32 AfterlightModifyPower(struct DamageContext *ctx, u32 power);
u32 AfterlightModifySpeed(enum BattlerId battler, enum Ability ability, u32 speed, u32 weather);
s32 AfterlightModifyPriority(enum BattlerId battler, enum Ability ability, enum Move move, s32 priority);
bool32 AfterlightStickyActive(enum BattlerId battler);
void AfterlightDelaySwitches(void);
bool32 AfterlightTryTreasureHoard(enum BattlerId battler, enum Item item, const u8 *nextInstr);
void AfterlightRememberConsumedItem(enum BattlerId battler, enum Item item);
bool32 AfterlightEndTurnInfestation(enum BattlerId battler);
bool32 AfterlightFoeStatusReaction(enum BattlerId attacker, enum Move move);
bool32 AfterlightTryLowGear(enum BattlerId battler, enum Move move);
bool32 AfterlightTryInclement(enum BattlerId battler, enum Move move);
bool32 AfterlightTryDeathKnell(enum BattlerId attacker, enum BattlerId target, enum Move move);
bool32 AfterlightTryUnfallenBanner(struct DamageContext *ctx);
bool32 AfterlightUnfallenBannerBoost(enum BattlerId battler);
#endif
