#!/usr/bin/env python3
"""Compile actual Shifting Sands branches with mocked engine callbacks.

This source-level regression is supplementary to native battle tests.
"""
from pathlib import Path
import subprocess
import tempfile
P=Path(__file__).resolve().parents[1]

def extract(s, signature):
    start=s.index(signature);begin=s.index('{',start);depth=0
    for i in range(begin,len(s)):
        if s[i]=='{':depth+=1
        elif s[i]=='}':
            depth-=1
            if not depth:return s[start:i+1]
    raise AssertionError(signature)

a=(P/'src/afterlight_abilities.c').read_text();r=(P/'src/battle_move_resolution.c').read_text();t=(P/'src/data/pokemon/form_change_tables.h').read_text()
start=a.index('if (event == ABILITYEFFECT_ON_SWITCHIN && trigger)');entry=extract(a[start:],'if (ability == ABILITY_SHIFTING_SANDS)')
table=t[t.index('static const struct FormChange sAfterlightDjinolithFormChangeTable'):];table=table[:table.index('};')+2]
assert "FORM_CHANGE_BATTLE_SWITCH_IN" not in table, "Djinolith entry rules run again on form refresh and can loop"
assert "{FORM_CHANGE_BATTLE_SWITCH_OUT, SPECIES_DJINOLITH}" in table, "Djinolith must reset when withdrawn"
STUB=r'''
#include <assert.h>
#include <stdio.h>
#include <string.h>
typedef int bool32;
#define FALSE 0
#define TRUE 1
#define B_STANCE_CHANGE_FAIL config
#define GEN_7 7
enum BattlerId { BATTLER };
enum Ability { ABILITY_NONE,ABILITY_SHIFTING_SANDS,ABILITY_INCLEMENT };
enum BattleWeather { BATTLE_WEATHER_NONE,BATTLE_WEATHER_SANDSTORM,BATTLE_WEATHER_SUN,BATTLE_WEATHER_RAIN,BATTLE_WEATHER_SNOW,BATTLE_WEATHER_HAIL,BATTLE_WEATHER_OVERGROWTH };
enum Move { PHYSICAL_ATTACK,SPECIAL_ATTACK,STATUS_MOVE,FIRE_ATTACK,WATER_ATTACK };
enum CancelerResult { CANCELER_RESULT_SUCCESS,CANCELER_RESULT_RUN_SCRIPT,CANCELER_RESULT_RUN_SCRIPT_AND_INCREMENT };
enum {SPECIES_DJINOLITH=1,SPECIES_DJINOLITH_MANIFEST,FORM_CHANGE_BATTLE_BEFORE_MOVE,FORM_CHANGE_BATTLE_BEFORE_MOVE_CATEGORY,FORM_CHANGE_BATTLE_WEATHER,FORM_CHANGE_BATTLE_SWITCH_OUT,FORM_CHANGE_FAINT,FORM_CHANGE_END_BATTLE,FORM_CHANGE_TERMINATOR};
enum {DAMAGE_CATEGORY_PHYSICAL,DAMAGE_CATEGORY_SPECIAL,DAMAGE_CATEGORY_STATUS};
enum {TYPE_NORMAL,TYPE_FIRE,TYPE_WATER,TYPE_ICE,TYPE_ROCK,TYPE_GRASS};
enum {WEATHER_FAILURE_SUCCESS,WEATHER_FAILURE_OTHER,B_SNOW_WARNING,GEN_9=9};
struct FormChange {int method,targetSpecies,param1,param2;};
struct BattleCalcValues {enum BattlerId battlerAtk;enum Move move;};
static struct {int species;} gBattleMons[1];
static struct {struct {int switchIn;} battlerState[1];struct {int inclementUsed,shiftingSandsWeatherPending;} afterlight[1];} storage,*gBattleStruct=&storage;
static struct {int battler;} gBattleScripting;
static int gBattlerAbility,gLastUsedAbility,gBattlerAttacker,config=9;
static enum Move gCurrentMove,gChosenMove;
static int ability=ABILITY_SHIFTING_SANDS,weather,pending,blocked,suppressed,timer,weatherChanges;
static char events[100];
enum {BattleScript_BattlerFormChange=1,BattleScript_WeatherAbilityActivates};
static void event(char e){size_t n=strlen(events);assert(n+1<sizeof events);events[n]=e;events[n+1]=0;}
static int GetBattlerAbility(int b){(void)b;return ability;}
static int IsBattleMoveStatus(enum Move m){return m==STATUS_MOVE;}
static int GetBattleMoveCategory(enum Move m){return m==STATUS_MOVE?DAMAGE_CATEGORY_STATUS:m==PHYSICAL_ATTACK?DAMAGE_CATEGORY_PHYSICAL:DAMAGE_CATEGORY_SPECIAL;}
static int GetMoveType(enum Move m){return m==FIRE_ATTACK?TYPE_FIRE:m==WATER_ATTACK?TYPE_WATER:TYPE_NORMAL;}
static int GetConfig(int c){(void)c;return GEN_9;}
static int TryChangeBattleWeather(enum BattlerId b,int requested,int a){(void)b;(void)a;if(blocked||weather==requested)return WEATHER_FAILURE_OTHER;weather=requested;timer=5;weatherChanges++;return WEATHER_FAILURE_SUCCESS;}
static void RecordAbilityBattle(enum BattlerId b,int a){(void)b;(void)a;}
static void BattleScriptCall(int script){assert(!pending);pending=script;}
'''
HELPER=r'''
static int TryBattleFormChange(int battler,int method,int a){
 int target=gBattleMons[battler].species;
 for(unsigned i=0;sAfterlightDjinolithFormChangeTable[i].method!=FORM_CHANGE_TERMINATOR;i++){
  const struct FormChange *f=&sAfterlightDjinolithFormChangeTable[i];
  if(f->method!=method)continue;
  if(method==FORM_CHANGE_BATTLE_BEFORE_MOVE_CATEGORY&&f->param1==GetBattleMoveCategory(gCurrentMove)&&f->param2==a)target=f->targetSpecies;
  else if(method==FORM_CHANGE_BATTLE_SWITCH_OUT||method==FORM_CHANGE_FAINT||method==FORM_CHANGE_END_BATTLE)target=f->targetSpecies;
 }
 if(target==gBattleMons[battler].species)return 0;
 gBattleMons[battler].species=target;return 1;
}
'''
TAIL=r'''
static void callbacks(void){int s=pending;pending=0;if(s==BattleScript_BattlerFormChange){event('F');Entry(BATTLER,ability);}else if(s==BattleScript_WeatherAbilityActivates){event('W');assert(!TryBattleFormChange(0,FORM_CHANGE_BATTLE_WEATHER,ability));}assert(!pending);}
static void Reset(void){memset(&storage,0,sizeof storage);gBattleMons[0].species=SPECIES_DJINOLITH;ability=ABILITY_SHIFTING_SANDS;weather=pending=blocked=suppressed=timer=weatherChanges=0;events[0]=0;config=9;}
static void RealEntry(void){storage.battlerState[0].switchIn=1;Entry(BATTLER,ability);if(pending)callbacks();storage.battlerState[0].switchIn=0;events[0]=0;}
static void Use(enum Move move,int absorbed){
 struct BattleCalcValues cv={BATTLER,move};gCurrentMove=gChosenMove=move;storage.afterlight[0].shiftingSandsWeatherPending=0;
 assert(CancelerStanceChangeOne(&cv)==CANCELER_RESULT_SUCCESS);
 for(int i=0;i<10;i++){if(CancelerStanceChangeTwo(&cv)==CANCELER_RESULT_SUCCESS){event(absorbed?'X':'A');return;}callbacks();}assert(!"move retry loop");
}
int main(void){
 Reset();RealEntry();assert(weather==BATTLE_WEATHER_SANDSTORM);
 Use(PHYSICAL_ATTACK,0);assert(!strcmp(events,"FWA"));assert(gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST&&weather==BATTLE_WEATHER_SUN);
 events[0]=0;timer=3;Use(SPECIAL_ATTACK,0);assert(!strcmp(events,"A")&&timer==3);
 weather=BATTLE_WEATHER_NONE;assert(!TryBattleFormChange(0,FORM_CHANGE_BATTLE_WEATHER,ability));assert(gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST);
 events[0]=0;Use(FIRE_ATTACK,1);assert(!strcmp(events,"X")&&weather==BATTLE_WEATHER_NONE&&gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST);
 events[0]=0;Use(STATUS_MOVE,0);assert(!strcmp(events,"FWA")&&weather==BATTLE_WEATHER_SANDSTORM&&gBattleMons[0].species==SPECIES_DJINOLITH);
 events[0]=0;Use(FIRE_ATTACK,1);assert(!strcmp(events,"FWX")&&gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST);
 weather=BATTLE_WEATHER_RAIN;assert(!TryBattleFormChange(0,FORM_CHANGE_BATTLE_WEATHER,ability));events[0]=0;Use(SPECIAL_ATTACK,0);assert(!strcmp(events,"A")&&weather==BATTLE_WEATHER_RAIN);
 for(int method=FORM_CHANGE_BATTLE_SWITCH_OUT;method<=FORM_CHANGE_END_BATTLE;method++){gBattleMons[0].species=SPECIES_DJINOLITH_MANIFEST;assert(TryBattleFormChange(0,method,ability));assert(gBattleMons[0].species==SPECIES_DJINOLITH);}
 Reset();blocked=1;Use(PHYSICAL_ATTACK,0);assert(!strcmp(events,"FA")&&gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST&&weather==BATTLE_WEATHER_NONE&&!storage.afterlight[0].shiftingSandsWeatherPending);
 Reset();suppressed=1;Use(SPECIAL_ATTACK,0);assert(gBattleMons[0].species==SPECIES_DJINOLITH_MANIFEST);weather=BATTLE_WEATHER_NONE;assert(!TryBattleFormChange(0,FORM_CHANGE_BATTLE_WEATHER,ability));
 Reset();ability=ABILITY_NONE;Use(PHYSICAL_ATTACK,0);assert(!strcmp(events,"A")&&gBattleMons[0].species==SPECIES_DJINOLITH);
 Reset();config=4;RealEntry();Use(PHYSICAL_ATTACK,0);assert(!strcmp(events,"FWA"));
 Reset();ability=ABILITY_INCLEMENT;Use(WATER_ATTACK,0);int n=weatherChanges;Use(FIRE_ATTACK,0);assert(weather==BATTLE_WEATHER_RAIN&&weatherChanges==n);
 puts("PASS: form animation before weather, physical/special/status transitions, expiration/external weather, mocked Flash Fire absorption, no repeat weather, blocked weather, reset lifecycle, older Stance config and Inclement");
}
'''
code=STUB+table+HELPER+extract(r,'static bool32 TryFormChangeBeforeMove(')+extract(a,'bool32 AfterlightTryInclement(')+'\nstatic int Entry(enum BattlerId battler,int ability){'+entry+'return 0;}\n'+extract(r,'static enum CancelerResult CancelerStanceChangeOne(')+extract(r,'static enum CancelerResult CancelerStanceChangeTwo(')+TAIL
with tempfile.TemporaryDirectory() as t:
    p=Path(t);(p/'test.c').write_text(code)
    subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror','-Wno-unused-variable','-Wno-missing-field-initializers',str(p/'test.c'),'-o',str(p/'run')],check=True)
    subprocess.run([str(p/'run')],check=True,timeout=10)
