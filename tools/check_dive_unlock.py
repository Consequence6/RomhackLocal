#!/usr/bin/env python3
"""Compile production Dive unlock/setup/warp checks against mocked field services."""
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
typedef int bool32;typedef unsigned char bool8;typedef unsigned short u16;
enum FieldMove {FIELD_MOVE_DIVE,FIELD_MOVE_FLY};
#define TRUE 1
#define FALSE 0
#define ITEM_NONE 0
#define ITEM_HM_DIVE 8
#define FLAG_BADGE01_GET 100
#define FLAG_BADGE07_GET 106
#define FOLLOWER_NPC_FLAG_CAN_DIVE 1
#define MAP_TYPE_UNDERWATER 1
#define MAP_OFFSET 7
#define SE_M_DIVE 1
struct MapPosition {int x,y;};
static struct {int mapType;} gMapHeader;
static struct {int arg;} gFieldMoveInfo[2]={{6},{5}};
static struct {int item,receivedFlag;} sFieldMoveHMs[2]={{ITEM_HM_DIVE,200},{7,201}};
static int badge,receipt,bag,pc,follower=1,validWarp=2,warps,warpCalls,setupCalls;
static int gFieldEffectArguments[2];
static void (*gFieldCallback2)(void),(*gPostMenuFieldCallback)(void);
static int FlagGet(int flag){return flag==FLAG_BADGE07_GET?badge:flag==200?receipt:0;}
static int CheckBagHasItem(int item,int count){assert(item==ITEM_HM_DIVE&&count==1);return bag;}
static int CheckPCHasItem(int item,int count){assert(item==ITEM_HM_DIVE&&count==1);return pc;}
static void FieldCallback_PrepareFadeInFromMenu(void){}
static void FieldCallback_Dive(void){}
static int CheckFollowerNPCFlag(int flag){assert(flag==1);return follower;}
static int TrySetDiveWarp(void){setupCalls++;return validWarp;}
static int MetatileBehavior_IsUnableToEmerge(u16 behavior){return behavior==0;}
static int MetatileBehavior_IsDiveable(u16 behavior){return behavior==2;}
static int SetDiveWarpEmerge(int x,int y){assert(x==3&&y==4);warpCalls++;return validWarp!=0;}
static int SetDiveWarpDive(int x,int y){assert(x==3&&y==4);warpCalls++;return validWarp!=0;}
static void StoreInitialPlayerAvatarState(void){}
static void DoDiveWarp(void){warps++;}
static void PlaySE(int id){assert(id==SE_M_DIVE);}
'''
wrapper='\nstatic int IsFieldMoveUnlocked(enum FieldMove move){return HasBadgeForFieldMove(move);}\n'
tail=r'''
int main(void){struct MapPosition pos={10,11};
 for(badge=0;badge<2;badge++)for(receipt=0;receipt<2;receipt++)for(bag=0;bag<2;bag++)for(pc=0;pc<2;pc++){
  int expected=badge&&(bag||pc);assert(HasBadgeForFieldMove(FIELD_MOVE_DIVE)==expected);
  setupCalls=0;gFieldCallback2=gPostMenuFieldCallback=0;
  assert(SetUpFieldMove_Dive()==expected);assert(setupCalls==expected);assert((gFieldCallback2!=0)==expected);
  for(int underwater=0;underwater<2;underwater++){
   gMapHeader.mapType=underwater;warps=warpCalls=0;
   assert(TryDoDiveWarp(&pos,underwater?1:2)==expected);assert(warps==expected&&warpCalls==expected);
  }
 }
 badge=bag=1;pc=receipt=0;follower=0;setupCalls=0;assert(!SetUpFieldMove_Dive()&&!setupCalls);follower=1;validWarp=0;assert(!SetUpFieldMove_Dive());
 validWarp=2;gMapHeader.mapType=0;assert(!TryDoDiveWarp(&pos,0));gMapHeader.mapType=MAP_TYPE_UNDERWATER;assert(!TryDoDiveWarp(&pos,0));return 0;}
'''
with tempfile.TemporaryDirectory() as folder:
 p=Path(folder);test=p/'check.c';test.write_text(stub+function('src/field_move.c','HasBadgeForFieldMove')+wrapper+function('src/party_menu.c','SetUpFieldMove_Dive')+function('src/field_control_avatar.c','TryDoDiveWarp')+tail)
 subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(test),'-o',str(p/'check')],check=True)
 subprocess.run([str(p/'check')],check=True)
s=(R/'src/field_move.c').read_text();block=s.split('[FIELD_MOVE_DIVE] =',1)[1].split('\n    },',1)[0]
assert '.unlockType = BADGE_UNLOCK' in block and 'FLAG_TO_BADGE(FLAG_BADGE07_GET)' in block
control=(R/'src/field_control_avatar.c').read_text()
for name in ['TrySetupDiveDownScript','TrySetupDiveEmergeScript']:
 assert 'IsFieldMoveUnlocked(FIELD_MOVE_DIVE)' in function('src/field_control_avatar.c',name)
print('PASS: all 16 badge/receipt/Bag/PC combinations, menu setup, descent and surfacing; stale receipt-only saves stay locked. Follower and warp restrictions retained. Engine services are mocked.')
