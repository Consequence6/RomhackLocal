#!/usr/bin/env python3
"""Guard weather redraws against battle-script native calls that never return."""
from pathlib import Path
import re
import subprocess
import tempfile
R=Path(__file__).resolve().parents[1]
s=(R/'src/battle_script_commands.c').read_text()
m=re.search(r'void BS_UpdateWeatherBackground\(void\)\n\{.*?\n\}',s,re.S);assert m
stub=r'''
#include <assert.h>
#include <stdint.h>
typedef unsigned char u8;
static const u8 *gBattlescriptCurrInstr;
static int redraws;
static void DrawTerrainTypeBattleBackground(void){redraws++;}
#define NATIVE_ARGS() struct {const u8 *nextInstr;} args={gBattlescriptCurrInstr+5};const __typeof__(args) *cmd=&args
'''
tail=r'''
int main(void){const u8 script[10]={0};gBattlescriptCurrInstr=script;
 BS_UpdateWeatherBackground();assert(redraws==1);assert(gBattlescriptCurrInstr==script+5);
 BS_UpdateWeatherBackground();assert(redraws==2);assert(gBattlescriptCurrInstr==script+10);return 0;}
'''
with tempfile.TemporaryDirectory() as folder:
 p=Path(folder);(p/'check.c').write_text(stub+m[0]+tail)
 subprocess.run(['gcc','-std=gnu11','-Wall','-Wextra','-Werror',str(p/'check.c'),'-o',str(p/'check')],check=True)
 subprocess.run([str(p/'check')],check=True)
script=(R/'data/battle_scripts_1.s').read_text()
assert 'callnative DrawTerrainTypeBattleBackground' not in script
labels=['BattleScript_WeatherAbilityActivatesContinue:', 'BattleScript_WeatherFaded::', 'BattleScript_OverworldWeatherStarts::', 'BattleScript_OverworldSSWeatherStarts::', 'BattleScript_MoveEffectSetWeather::']
for label in labels:
 block=script.split(label,1)[1].split('\n\n',1)[0]
 assert block.count('callnative BS_UpdateWeatherBackground')==1,label
activation=script.split('BattleScript_WeatherAbilityActivatesContinue:',1)[1].split('\n\n',1)[0]
assert activation.index('waitstate')<activation.index('callnative BS_UpdateWeatherBackground')
anims=(R/'src/battle_anim.c').read_text();restore=anims.split('static void LoadDefaultBg(void)\n{',1)[1].split('\n}',1)[0]
assert 'B_WEATHER_MIST | B_WEATHER_OVERGROWTH' in restore
assert '#include "battle_bg.h"' in s
print('PASS: production weather redraw native advances its instruction pointer exactly once; all five entry/expiry paths use it; controller wait precedes redraw; weather backgrounds survive animation restoration. Rendering services are mocked.')
