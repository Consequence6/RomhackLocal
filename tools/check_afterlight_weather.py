#!/usr/bin/env python3
"""Compile production weather math and healing with mocked battle services."""
from pathlib import Path
import re
import subprocess
import tempfile
R=Path(__file__).resolve().parents[1]
def function(path,name):
 s=(R/path).read_text(); m=re.search(r'^[^\n]*\b'+name+r'\([^\n]*\)\n\{',s,re.M); assert m,name
 start=m.start();depth=0
 for i in range(s.index('{',m.start()),len(s)):
  depth+=(s[i]=='{')-(s[i]=='}')
  if depth==0:return s[start:i+1]
 raise AssertionError(name)
constants=(R/'include/constants/battle.h').read_text();constants=constants[constants.index('enum BattleWeather\n'):constants.index('// Battle environment defines')]
stub=r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
typedef uint32_t u32;typedef int32_t s32;typedef int bool32;typedef double uq4_12_t;
#define TRUE 1
#define FALSE 0
#define max(a,b) ((a)>(b)?(a):(b))
#define UQ_4_12(x) (x)
enum BattlerId {P,O};enum Ability {ABILITY_NONE,ABILITY_DEEP_INSIGHT,ABILITY_MAGMA_ARMOR,ABILITY_LIMBER,ABILITY_EARLY_BIRD,ABILITY_RAIN_DISH,ABILITY_DRY_SKIN,ABILITY_SOLAR_POWER,ABILITY_SAND_STREAM,ABILITY_SAND_VEIL,ABILITY_SAND_FORCE,ABILITY_SAND_RUSH,ABILITY_OVERCOAT,ABILITY_MAGIC_GUARD,ABILITY_ICE_BODY,ABILITY_SNOW_CLOAK};
enum {TYPE_NORMAL,TYPE_GRASS,TYPE_WATER,TYPE_BUG,TYPE_FLYING,TYPE_FIRE,TYPE_DRAGON,TYPE_ELECTRIC,TYPE_ROCK,TYPE_GROUND,TYPE_STEEL,TYPE_ICE,TYPE_POISON,TYPE_FIGHTING,TYPE_PSYCHIC,TYPE_DARK,TYPE_FAIRY};
enum {HOLD_EFFECT_NONE,HOLD_EFFECT_UTILITY_UMBRELLA,HOLD_EFFECT_SAFETY_GOGGLES};
enum {EFFECT_HYDRO_STEAM,EFFECT_OTHER,STATE_UNDERGROUND,STATE_UNDERWATER,CHECK_ALL,ABILITYEFFECT_ENDTURN,MOVE_NONE,B_SNOW_WARNING,GEN_9,MULTISTRING_CHOOSER,B_MSG_SANDSTORM,B_MSG_HAIL};
struct DamageContext {int battlerAtk,battlerDef,abilities[2],holdEffects[2],moveType,move;u32 weather;};
struct {int type1,type2,hp,maxHP,ability;struct {int healBlockTimer,semiInvulnerable,weatherAbilityDone,terrainAbilityDone;} volatiles;} gBattleMons[2];
struct {struct {int enteredTurn;} afterlight[2];struct {int endTurnBattler,endTurn;} eventState;int passiveHpUpdate[2];int overworldWeatherPresent,weatherDuration;} state,*gBattleStruct=&state;
static int gBattleTurnCounter,gBattleCommunication[64],ability,weatherEffect=1,heal,scripts,heldItem;static u32 gBattleWeather;
static const int BattleScript_OvergrowthHeals=1,BattleScript_DamagingWeather=2;
#define IS_BATTLER_OF_TYPE(b,t) (gBattleMons[b].type1==(t)||gBattleMons[b].type2==(t))
#define IS_BATTLER_ANY_TYPE(b,...) anyType(b,(int[]){__VA_ARGS__},sizeof((int[]){__VA_ARGS__})/sizeof(int))
static int anyType(int b,int *types,int n){for(int i=0;i<n;i++)if(IS_BATTLER_OF_TYPE(b,types[i]))return 1;return 0;}
static int GetBattleWeather(int flags){for(int i=1;i<BATTLE_WEATHER_COUNT;i++)if(flags&(1<<i))return i;return 0;}
static int IsBattlerPresent(int b){return gBattleMons[b].hp>0;}
static int IsBattlerAlive(int b){return gBattleMons[b].hp>0;}
static int HasWeatherEffect(void){return weatherEffect;}
static int GetBattlerAbility(int b){return gBattleMons[b].ability ? gBattleMons[b].ability : ability;}
static int IsBattlerAtMaxHp(int b){return gBattleMons[b].hp==gBattleMons[b].maxHP;}
static int GetNonDynamaxMaxHP(int b){return gBattleMons[b].maxHP;}
static void SetHealAmount(int b,int n){(void)b;heal=n;}
static void BattleScriptCall(int script){assert(script==1||script==2);scripts++;}
static int AbilityBattleEffects(int a,int b,int c,int d,int e){(void)a;(void)b;(void)c;(void)d;(void)e;return 0;}
static u32 GetBattlerHoldEffect(int b){(void)b;return heldItem;}
static int IsAbilityAndRecord(int a,int b,int c){(void)a;(void)b;(void)c;return 0;}
static int IsAbilityOnField(int a){(void)a;return 0;}
static void SetPassiveDamageAmount(int b,int n){(void)b;(void)n;}
static int GetMoveEffect(int m){(void)m;return EFFECT_OTHER;}
static u32 GetAttackerWeather(int h,int a,u32 w){(void)h;(void)a;return w;}
'''
stub += r'''
enum WeatherFailure {WEATHER_FAILURE_SAME_WEATHER,WEATHER_FAILURE_OVERWORLD,WEATHER_FAILURE_PRIMAL,WEATHER_FAILURE_SUCCESS};
#define GEN_6 6
#define B_ABILITY_WEATHER 1
#define ABILITY_DESOLATE_LAND 90
#define ABILITY_PRIMORDIAL_SEA 91
#define ABILITY_DELTA_STREAM 92
#define B_TERRAIN_NONE 0
#define B_TERRAIN_MISTY 1
#define B_TERRAIN_ELECTRIC 2
static u32 gBattlersCount=2;
static struct {u32 flag,rock;int abilityStartMessage,moveStartMessage,animation;} gBattleWeatherInfo[BATTLE_WEATHER_COUNT];
static struct {int terrain,terrainTimer;} gFieldTimers;
static void ResetParadoxTerrainStat(int b){(void)b;}
static void ResetParadoxWeatherStat(int b){(void)b;}
static int GetConfig(int c){(void)c;return 9;}
static struct {int animArg1;} gBattleScripting;
'''
tail=r'''
int main(void){
 assert(B_WEATHER_RAIN&B_WEATHER_THUNDERSTORM);assert(!(B_WEATHER_THUNDERSTORM&B_WEATHER_RAIN_NORMAL));assert(B_WEATHER_MIST!=B_WEATHER_FOG);assert(B_WEATHER_THUNDERSTORM<65536);
 for(int t=TYPE_NORMAL;t<=TYPE_FAIRY;t++)for(int second=TYPE_NORMAL;second<=TYPE_FAIRY;second++){
  gBattleMons[P].type1=t;gBattleMons[P].type2=second;gBattleMons[P].hp=80;gBattleMons[P].maxHP=160;
  int exempt=t==TYPE_GRASS||t==TYPE_FLYING||second==TYPE_GRASS||second==TYPE_FLYING;
  assert(AfterlightModifySpeed(P,ABILITY_NONE,100,B_WEATHER_OVERGROWTH)==(exempt?100:50));
  assert(AfterlightModifySpeed(P,ABILITY_NONE,100,0)==100);
  int eligible=t==TYPE_GRASS||t==TYPE_WATER||t==TYPE_BUG||second==TYPE_GRASS||second==TYPE_WATER||second==TYPE_BUG;
  gBattleWeather=B_WEATHER_OVERGROWTH;ability=ABILITY_NONE;scripts=heal=0;state.eventState.endTurnBattler=0;
  assert(HandleEndTurnWeatherDamage(P)==eligible);assert(scripts==eligible);assert(state.eventState.endTurnBattler==1);if(eligible)assert(heal==10);
 }
 gBattleMons[P].type1=TYPE_GRASS;gBattleMons[P].type2=TYPE_WATER;gBattleMons[P].maxHP=8;gBattleMons[P].hp=1;heal=0;assert(HandleEndTurnWeatherDamage(P));assert(heal==1);
 gBattleMons[P].volatiles.healBlockTimer=1;assert(!HandleEndTurnWeatherDamage(P));gBattleMons[P].volatiles.healBlockTimer=0;
 weatherEffect=0;assert(!HandleEndTurnWeatherDamage(P));weatherEffect=1;
 gBattleMons[P].hp=8;assert(!HandleEndTurnWeatherDamage(P));gBattleMons[P].hp=0;assert(!HandleEndTurnWeatherDamage(P));
 struct DamageContext ctx={.weather=B_WEATHER_OVERGROWTH,.moveType=TYPE_GRASS};assert(GetWeatherDamageModifier(&ctx)==1.3);ctx.moveType=TYPE_FLYING;assert(GetWeatherDamageModifier(&ctx)==0.7);ctx.moveType=TYPE_NORMAL;assert(GetWeatherDamageModifier(&ctx)==1.0);ctx.weather=B_WEATHER_THUNDERSTORM;ctx.moveType=TYPE_WATER;assert(GetWeatherDamageModifier(&ctx)==1.5);ctx.moveType=TYPE_FIRE;assert(GetWeatherDamageModifier(&ctx)==0.5);

 for(int i=1;i<BATTLE_WEATHER_COUNT;i++){gBattleWeatherInfo[i].flag=1u<<i;gBattleWeatherInfo[i].rock=HOLD_EFFECT_UTILITY_UMBRELLA;}
 gBattleWeather=B_WEATHER_RAIN_NORMAL;assert(TryChangeBattleWeather(P,BATTLE_WEATHER_THUNDERSTORM,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);assert(gBattleWeather==B_WEATHER_THUNDERSTORM&&state.weatherDuration==5);
 assert(TryChangeBattleWeather(P,BATTLE_WEATHER_THUNDERSTORM,ABILITY_NONE)==WEATHER_FAILURE_SAME_WEATHER);
 gFieldTimers.terrain=B_TERRAIN_ELECTRIC;gFieldTimers.terrainTimer=8;assert(TryChangeBattleWeather(P,BATTLE_WEATHER_MIST,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);assert(gBattleWeather==B_WEATHER_MIST&&gFieldTimers.terrain==B_TERRAIN_NONE&&gFieldTimers.terrainTimer==0);
 heldItem=HOLD_EFFECT_UTILITY_UMBRELLA;assert(TryChangeBattleWeather(P,BATTLE_WEATHER_RAIN,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);assert(state.weatherDuration==8);
 assert(TryChangeBattleWeather(P,BATTLE_WEATHER_SUN,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);assert(gBattleWeather==B_WEATHER_SUN_NORMAL);
 gBattleWeather=B_WEATHER_RAIN_PRIMAL;assert(TryChangeBattleWeather(P,BATTLE_WEATHER_MIST,ABILITY_NONE)==WEATHER_FAILURE_PRIMAL);
 gBattleMons[P].hp=1;gBattleMons[P].ability=ABILITY_DEEP_INSIGHT;ability=ABILITY_NONE;
 state.overworldWeatherPresent=1;gBattleWeather=B_WEATHER_RAIN_PRIMAL;
 assert(TryChangeBattleWeather(P,BATTLE_WEATHER_MIST,ABILITY_DEEP_INSIGHT)==WEATHER_FAILURE_SUCCESS);
 assert(gBattleWeather==B_WEATHER_MIST&&!state.overworldWeatherPresent&&AfterlightMistLocked());
 assert(TryChangeBattleWeather(O,BATTLE_WEATHER_SUN,ABILITY_NONE)==WEATHER_FAILURE_SAME_WEATHER);
 assert(gBattleWeather==B_WEATHER_MIST);
 state.weatherDuration=1;TryChangeBattleWeather(P,BATTLE_WEATHER_MIST,ABILITY_DEEP_INSIGHT);assert(state.weatherDuration==8);
 gBattleMons[P].hp=0;assert(!AfterlightMistLocked());
 assert(TryChangeBattleWeather(O,BATTLE_WEATHER_RAIN,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);
 // Switching to an ordinary living replacement releases the lock without
 // requiring the weather itself to end first.
 gBattleWeather=B_WEATHER_MIST;gBattleMons[P].hp=1;gBattleMons[P].ability=ABILITY_NONE;
 assert(!AfterlightMistLocked());
 assert(TryChangeBattleWeather(O,BATTLE_WEATHER_SUN,ABILITY_NONE)==WEATHER_FAILURE_SUCCESS);
 assert(gBattleWeather==B_WEATHER_SUN_NORMAL);
 return 0;}
'''
with tempfile.TemporaryDirectory() as folder:
 p=Path(folder);test=p/'check.c';test.write_text(constants+stub+'\n'.join(function(path,name) for path,name in [('src/afterlight_abilities.c','AfterlightMistLocked'),('src/afterlight_abilities.c','AfterlightModifySpeed'),('src/battle_util.c','GetWeatherDamageModifier'),('src/battle_end_turn.c','HandleEndTurnWeatherDamage'),('src/battle_util.c','TryChangeBattleWeather')])+tail)
 subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(test),'-o',str(p/'check')],check=True)
 subprocess.run([str(p/'check')],check=True)
u=(R/'src/battle_util.c').read_text();assert 'case WEATHER_RAIN_THUNDERSTORM:\n                gBattleWeather = B_WEATHER_THUNDERSTORM;' in u
assert 'gBattleWeather = B_WEATHER_MIST;' in u
terrain=u.split('case FIELD_EFFECT_OVERWORLD_TERRAIN:',1)[1].split('case FIELD_EFFECT_OVERWORLD_WEATHER:',1)[0];assert 'gFieldTimers.terrain =' not in terrain
for name,flag in [('IsMistyTerrainAffected','B_WEATHER_MIST'),('IsElectricTerrainAffected','B_WEATHER_THUNDERSTORM')]:
 f=function('src/battle_util.c',name);assert flag in f and 'IsBattlerGrounded' not in f
moves=(R/'src/data/moves_info.h').read_text()
for old,weather in [('MISTY_TERRAIN','MIST'),('ELECTRIC_TERRAIN','THUNDERSTORM')]:
 block=moves.split('[MOVE_'+old+']',1)[1].split('\n    [MOVE_',1)[0];assert 'EFFECT_WEATHER' in block and '.weatherType = BATTLE_WEATHER_'+weather in block and 'skyBattleBanned' not in block
print('PASS: 324 type combinations for Overgrowth Speed/healing, HP limits, Heal Block, weather suppression, damage multipliers, distinct rain-compatible Thunderstorm flags, overworld conversion and airborne Mist/Thunderstorm effects. Engine services are mocked.')
