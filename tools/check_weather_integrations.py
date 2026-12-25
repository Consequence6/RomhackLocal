#!/usr/bin/env python3
"""Compile production weather-consumer functions and guard the converted routes."""
from pathlib import Path
import re
import subprocess
import tempfile
R=Path(__file__).resolve().parents[1]
def function(path,name):
 s=(R/path).read_text();m=re.search(r'^[^\n]*\b'+name+r'\([^\n]*\)\n\{',s,re.M);assert m,name
 depth=0
 for i in range(s.index('{',m.start()),len(s)):
  depth+=(s[i]=='{')-(s[i]=='}')
  if not depth:return s[m.start():i+1]
 raise AssertionError(name)
stub=r'''
#include <assert.h>
#include <string.h>
typedef int bool32;typedef unsigned int u32;
enum BattlerId {P,O};enum Ability {ABILITY_NONE,ABILITY_PROTOSYNTHESIS,ABILITY_QUARK_DRIVE};
enum BattleTerrain {B_TERRAIN_NONE,B_TERRAIN_ELECTRIC,B_TERRAIN_MISTY,B_TERRAIN_GRASSY,B_TERRAIN_PSYCHIC};
enum Item {ITEM_NONE,ITEM_ELECTRIC_SEED,ITEM_MISTY_SEED};
enum ItemEffect {ITEM_NO_EFFECT,ITEM_EFFECT_OTHER,ITEM_STATS_CHANGE};
enum {STAT_DEF,STAT_SPDEF,STAT_SPATK,MAX_STAT_STAGE=12,CMP_LESS_THAN=0};
#define B_WEATHER_THUNDERSTORM 8192u
#define B_WEATHER_MIST 4096u
#define B_WEATHER_SUN 16u
#define TRUE 1
#define FALSE 0
#define PREPARE_STAT_BUFFER(a,b) ((void)0)
struct TerrainInfo {int seedHoldEffect,seedStat;};
static const struct TerrainInfo gBattleTerrainInfo[5]={[B_TERRAIN_ELECTRIC]={1,STAT_DEF},[B_TERRAIN_MISTY]={2,STAT_SPDEF}};
static struct {int terrain;} gFieldTimers;
static struct {enum Ability ability;struct {int boosterEnergyActivated,transformed,paradoxBoostedStat;} volatiles;} gBattleMons[2];
static struct {int battler;} gBattleScripting;
static int gEffectBattler,gBattlerAbility,calls,stat,stage,lastAbility;
static u32 weather;
static const unsigned char BattleScript_BoosterEnergy[]={1},BattleScript_ConsumableItemStatRaise[]={2};
static u32 GetWeather(void){return weather;}
static int GetParadoxHighestStatId(int b){(void)b;return STAT_SPATK;}
static enum Ability GetBattlerAbility(int b){return gBattleMons[b].ability;}
static void RecordAbilityBattle(int b,int a){assert(b==P);lastAbility=a;}
static void BattleScriptCall(const unsigned char *s){assert(s==BattleScript_BoosterEnergy||s==BattleScript_ConsumableItemStatRaise);calls++;}
static int GetItemHoldEffectParam(enum Item i){return i;}
static int CompareStat(int b,int s,int max,int cmp,int ability){(void)b;(void)s;(void)max;(void)cmp;(void)ability;return TRUE;}
static void SetStatChange(int b,int s,int n){assert(b==P);stat=s;stage=n;}
'''
tail=r'''
int main(void){
 for(int terrain=0;terrain<5;terrain++){
  gFieldTimers.terrain=terrain;
  assert(GetWeatherFieldTerrain(0,terrain)==(enum BattleTerrain)terrain);
  assert(GetWeatherFieldTerrain(B_WEATHER_THUNDERSTORM,terrain)==B_TERRAIN_ELECTRIC);
  assert(GetWeatherFieldTerrain(B_WEATHER_MIST,terrain)==B_TERRAIN_MISTY);
  assert(gFieldTimers.terrain==terrain);
 }
 gFieldTimers.terrain=B_TERRAIN_NONE;weather=B_WEATHER_THUNDERSTORM;gBattleMons[P].ability=ABILITY_QUARK_DRIVE;
 assert(TryBoosterEnergy(P,ABILITY_QUARK_DRIVE)==ITEM_NO_EFFECT);assert(!calls&&!gBattleMons[P].volatiles.boosterEnergyActivated);
 assert(TryTerrainSeeds(P,ITEM_ELECTRIC_SEED)==ITEM_STATS_CHANGE);assert(stat==STAT_DEF&&stage==1&&calls==1);
 assert(TryTerrainSeeds(P,ITEM_MISTY_SEED)==ITEM_NO_EFFECT);
 weather=B_WEATHER_MIST;assert(TryTerrainSeeds(P,ITEM_MISTY_SEED)==ITEM_STATS_CHANGE);assert(stat==STAT_SPDEF&&calls==2);
 assert(TryTerrainSeeds(P,ITEM_ELECTRIC_SEED)==ITEM_NO_EFFECT);
 weather=0;assert(TryBoosterEnergy(P,ABILITY_QUARK_DRIVE)==ITEM_EFFECT_OTHER);assert(gBattleMons[P].volatiles.boosterEnergyActivated&&lastAbility==ABILITY_QUARK_DRIVE);
 ResetParadoxWeatherStat(P);assert(gBattleMons[P].volatiles.paradoxBoostedStat==STAT_SPATK);
 gBattleMons[P].volatiles.boosterEnergyActivated=FALSE;ResetParadoxWeatherStat(P);assert(gBattleMons[P].volatiles.paradoxBoostedStat==0);
 return 0;}
'''
with tempfile.TemporaryDirectory() as folder:
 p=Path(folder);test=p/'check.c';test.write_text(stub+'\n'.join(function(path,name) for path,name in [('src/battle_util.c','GetWeatherFieldTerrain'),('src/battle_util.c','ResetParadoxWeatherStat'),('src/battle_hold_effects.c','TryBoosterEnergy'),('src/battle_hold_effects.c','TryTerrainSeeds')])+tail)
 subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(test),'-o',str(p/'check')],check=True)
 subprocess.run([str(p/'check')],check=True)
u=(R/'src/battle_util.c').read_text();onWeather=u.split('case ABILITYEFFECT_ON_WEATHER:',1)[1].split('case ABILITYEFFECT_ON_TERRAIN:',1)[0]
assert 'case ABILITY_QUARK_DRIVE:' in onWeather and 'case ABILITY_MIMICRY:' in onWeather
assert '(GetWeather() & B_WEATHER_THUNDERSTORM)' in onWeather
assert 'case ABILITY_QUARK_DRIVE:' not in u.split('case ABILITYEFFECT_ON_TERRAIN:',1)[1].split('\n    if (effect)',1)[0]
main=(R/'src/battle_main.c').read_text();assert 'ABILITY_SURGE_SURFER && (weather & B_WEATHER_THUNDERSTORM)' in main
scripts=(R/'data/battle_scripts_1.s').read_text();block=scripts.split('BattleScript_ActivateWeatherAbilities:',1)[1].split('BattleScript_IntimidateActivates::',1)[0]
assert block.index('tryterrainseed')<block.index('activateweatherchangeabilities')
for p in (R/'test/battle').rglob('*.c'):
 s=p.read_text()
 assert not re.search(r'ASSUME\(GetMoveEffect\(MOVE_(?:ELECTRIC|MISTY)_TERRAIN\) == EFFECT_TERRAIN\)',s),p
print('PASS: weather field queries preserve real terrain; Seeds and Booster Energy respond to weather; Quark Drive resets on weather expiry while item boosts persist; Speed, reaction ordering and converted test assumptions checked. Engine services are mocked.')
