#!/usr/bin/env python3
"""Compile production base access/warp helpers against mocked field services."""
from pathlib import Path
import re,subprocess,tempfile
root=Path(__file__).resolve().parents[1];source=(root/'src/secret_base.c').read_text()
def function(name):
 start=source.index(name+'(');start=source.rfind('\n',0,start)+1;begin=source.index('{',start);depth=0
 for i in range(begin,len(source)):
  depth+=(source[i]=='{')-(source[i]=='}')
  if not depth:return source[start:i+1]
 raise AssertionError(name)
stub=r'''
#include <assert.h>
#include <string.h>
typedef int bool32;typedef short s16;
#define TRUE 1
#define FALSE 0
#define FLAG_AFTERLIGHT_BASE_TRAINING 1
#define FLAG_RECEIVED_SECRET_POWER 2
#define VAR_CURRENT_SECRET_BASE 0
#define VAR_INIT_SECRET_BASE 1
#define VAR_SECRET_BASE_INITIALIZED 2
#define FLAG_HIDE_SECRET_BASE_TRAINER 4
#define PLAYER_AVATAR_FLAG_SURFING 1
#define PLAYER_AVATAR_FLAG_UNDERWATER 2
#define MAP_TYPE_TOWN 1
#define MAP_TYPE_CITY 2
#define MAP_TYPE_ROUTE 3
#define MAP_TYPE_UNDERGROUND 4
#define MAP_OFFSET 7
#define WARP_ID_NONE -1
static struct {struct {int secretBaseId;} secretBases[1];struct {int mapGroup,mapNum;} location;} save,*gSaveBlock1Ptr=&save;
static struct {int mapType;} gMapHeader;
static int isBase,current,flags,avatar,warp,stored,destination,sCurSecretBaseId,sx,sy,initBase,baseInitialized,storedGroup,storedMap;
static int posx=17,posy=27;
static int CurMapIsSecretBase(void){return isBase;}
static int VarGet(int n){(void)n;return current;}
static void VarSet(int n,int v){if(n==VAR_CURRENT_SECRET_BASE)current=v;else if(n==VAR_INIT_SECRET_BASE)initBase=v;else if(n==VAR_SECRET_BASE_INITIALIZED)baseInitialized=v;else assert(0);}
static void FlagSet(int f){flags|=f;}
static int FlagGet(int f){return flags&f;}
static int TestPlayerAvatarFlags(int f){return avatar&f;}
static void PlayerGetDestCoords(s16 *x,s16 *y){*x=posx;*y=posy;}
static void SetWarpDestinationToDynamicWarp(int n){(void)n;destination=1;}
static void SetDynamicWarpWithCoords(int n,int a,int b,int w,int x,int y){assert(n==0&&w==WARP_ID_NONE);storedGroup=a;storedMap=b;stored++;sx=x;sy=y;}
static void SetSecretBaseWarpDestination(void){destination=2;}
static void DoWarp(void){warp++;}
'''
tail=r'''
int main(void){
 save.secretBases[0].secretBaseId=5;flags=3;baseInitialized=1;gMapHeader.mapType=MAP_TYPE_ROUTE;
 assert(AfterlightCanBaseWarp());assert(!AfterlightCanTrainAtBase());AfterlightBaseWarp();assert(stored==1&&destination==2&&sx==10&&sy==20&&warp==1&&sCurSecretBaseId==5);assert(initBase==1&&baseInitialized==0&&(flags&FLAG_HIDE_SECRET_BASE_TRAINER));
 isBase=1;assert(AfterlightCanTrainAtBase());AfterlightBaseWarp();assert(destination==1&&warp==2);
 current=1;assert(!AfterlightCanTrainAtBase()&&!AfterlightCanBaseWarp());AfterlightBaseWarp();assert(warp==2);
 current=0;isBase=0;gMapHeader.mapType=MAP_TYPE_UNDERGROUND;save.location.mapGroup=24;save.location.mapNum=5;
 assert(AfterlightCanBaseWarp());AfterlightBaseWarp();assert(stored==2&&destination==2&&storedGroup==24&&storedMap==5&&sx==10&&sy==20&&warp==3);
 isBase=1;AfterlightBaseWarp();assert(destination==1&&warp==4);
 current=0;isBase=0;avatar=1;assert(!AfterlightCanBaseWarp());avatar=2;assert(!AfterlightCanBaseWarp());avatar=0;gMapHeader.mapType=0;assert(!AfterlightCanBaseWarp());
 gMapHeader.mapType=MAP_TYPE_TOWN;posx=0;assert(!AfterlightCanBaseWarp());posx=200;assert(!AfterlightCanBaseWarp());posx=17;flags=0;assert(!AfterlightCanBaseWarp());flags=3;save.secretBases[0].secretBaseId=0;assert(!AfterlightCanBaseWarp());return 0;}
'''
with tempfile.TemporaryDirectory() as t:
 p=Path(t);(p/'test.c').write_text(stub+'\n'.join(function(n) for n in ['AfterlightCanTrainAtBase','AfterlightCanBaseWarp','AfterlightBaseWarp'])+tail)
 subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(p/'test.c'),'-o',str(p/'test')],check=True);subprocess.run([str(p/'test')],check=True)
script=(root/'data/scripts/shared_secret_base.inc').read_text();assert 'AfterlightBaseServices:\n\tgoto_if_ne VAR_CURRENT_SECRET_BASE, 0, SecretBase_EventScript_PCShowMainMenu' in script
nurse=(root/'data/scripts/pkmn_center_nurse.inc').read_text();assert 'clearflag FLAG_AFTERLIGHT_BASE_REST_USED' in nurse
summary=(root/'src/pokemon_summary_screen.c').read_text();assert 'CheckBagHasItem(ITEM_AFTERLIGHT_TRAINING_KIT, 1)' not in summary
print('PASS: production base access/warp helpers, own/other bases, outdoor/cave access, water restrictions, cave return map/coordinates and service/reset guards. Engine services are mocked.')

# Compile the production delivery and placement helpers, including a full-category retry.
furniture_stub = r'''
#include <assert.h>
#include <string.h>
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;
#define ARRAY_COUNT(a) (sizeof(a) / sizeof((a)[0]))
#define FLAG_AFTERLIGHT_BASE_TRAINING 1
#define FLAG_AFTERLIGHT_BASE_PC 2
#define FLAG_AFTERLIGHT_BASE_BED 4
#define DECOR_NONE 0
#define DECOR_AFTERLIGHT_TRAINING 121
#define DECOR_AFTERLIGHT_PC 122
#define DECOR_AFTERLIGHT_BED 123
#define DECOR_MAX_SECRET_BASE 16
#define MAP_OFFSET 7
#define VAR_CURRENT_SECRET_BASE 0
static struct {struct {int secretBaseId; u8 decorations[16], decorationPositions[16];} secretBases[1];} save,*gSaveBlock1Ptr=&save;
static int flags,isBase,current,full,adds;
static u8 inventory[256];
static int FlagGet(int f){return flags&f;}
static int CurMapIsSecretBase(void){return isBase;}
static int VarGet(int n){(void)n;return current;}
static int CheckHasDecoration(int d){return inventory[d];}
static int DecorationAdd(int d){if(full)return 0;inventory[d]=1;adds++;return 1;}
'''
furniture_tail = r'''
int main(void){
 AfterlightSyncBaseFurniture();assert(adds==0);
 flags=7;full=1;AfterlightSyncBaseFurniture();assert(adds==0);
 full=0;AfterlightSyncBaseFurniture();assert(adds==3);
 AfterlightSyncBaseFurniture();assert(adds==3);
 save.secretBases[0].secretBaseId=5;isBase=1;
 for(int i=0;i<3;i++){
  save.secretBases[0].decorations[i]=121+i;
  save.secretBases[0].decorationPositions[i]=((2+i)<<4)|3;
  assert(AfterlightFurnitureAt(9+i,10)==121+i);
  assert(AfterlightFurnitureAt(9+i,11)==DECOR_NONE);
  flags &= ~(1<<i);assert(AfterlightFurnitureAt(9+i,10)==DECOR_NONE);flags |= 1<<i;
 }
 assert(AfterlightFurnitureAt(-1,-1)==DECOR_NONE);
 assert(AfterlightFurnitureAt(100,100)==DECOR_NONE);
 current=1;assert(AfterlightFurnitureAt(9,10)==DECOR_NONE);
 current=0;isBase=0;assert(AfterlightFurnitureAt(9,10)==DECOR_NONE);
 isBase=1;save.secretBases[0].secretBaseId=0;assert(AfterlightFurnitureAt(9,10)==DECOR_NONE);
 return 0;
}
'''
with tempfile.TemporaryDirectory() as t:
 p=Path(t);(p/'test.c').write_text(furniture_stub+'\n'.join(function(n) for n in ['AfterlightSyncBaseFurniture','AfterlightFurnitureAt'])+furniture_tail)
 subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(p/'test.c'),'-o',str(p/'test')],check=True)
 subprocess.run([str(p/'test')],check=True)
assert 'goto_if_ge VAR_0x8004, PARTY_SIZE, AfterlightFurnitureTrainEnd' in script
assert 'callnative AfterlightSyncBaseFurniture' in script
assert 'gParties[B_TRAINER_PLAYER]' in function('Task_AfterlightFurnitureTraining')
assert 'gPartiesCount[B_TRAINER_PLAYER]' in function('Task_AfterlightFurnitureTraining')
print('PASS: production furniture delivery, repeat delivery, full-inventory retry, own-base placement coordinates and purchase gates. Engine services are mocked.')

