#ifndef GUARD_SOLIS_ABILITIES_H
#define GUARD_SOLIS_ABILITIES_H
#include "battle.h"
#include "battle_util.h"
bool32 SolisOpposingAbility(enum BattlerId battler, enum Ability ability);
void SolisLeave(enum BattlerId battler);
void SolisBeginMove(enum BattlerId battler, enum Move move);
void SolisFinishMove(enum BattlerId attacker, enum BattlerId target, enum Move move);
s32 SolisAbilityEffect(enum AbilityEffect event, enum BattlerId battler, enum Ability ability, enum Move move, bool32 trigger);
u32 SolisModifyPower(struct DamageContext *ctx, u32 power);
u32 SolisModifySpeed(enum BattlerId battler, enum Ability ability, u32 speed, u32 weather);
s32 SolisModifyPriority(enum BattlerId battler, enum Ability ability, enum Move move, s32 priority);
bool32 SolisStickyActive(enum BattlerId battler);
void SolisDelaySwitches(void);
void SolisRememberConsumedItem(enum BattlerId battler, enum Item item);
bool32 SolisEndTurnInfestation(enum BattlerId battler);
bool32 SolisFoeStatusReaction(enum BattlerId attacker, enum Move move);
bool32 SolisTryLowGear(enum BattlerId battler, enum Move move);
bool32 SolisTryInclement(enum BattlerId battler, enum Move move);
#endif
