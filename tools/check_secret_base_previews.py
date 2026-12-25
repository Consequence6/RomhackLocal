#!/usr/bin/env python3
"""Check generated rooms and compile the production preview UI with mocked services."""
from pathlib import Path
import re
import subprocess
import tempfile
from generate_secret_base_previews import generate

ROOT = Path(__file__).resolve().parents[1]
assert (ROOT / 'src/data/secret_base_previews.h').read_text() == generate(ROOT)
source = (ROOT / 'src/secret_base.c').read_text()
getter = re.search(r'u8 GetSecretBasePreviewIndex\(void\)\n\{.*?\n\}', source, re.S).group()
ui = (ROOT / 'src/secret_base_preview.c').read_text()
ui = '\n'.join(line for line in ui.splitlines() if not line.startswith('#include'))
# Compile the real frame helpers: they fill the window, not just its border.
menu = (ROOT / 'src/menu.c').read_text()
frame_helpers = '\n'.join(re.search(r'void ' + name + r'\([^\n]*\)\n\{.*?\n\}', menu, re.S).group()
                         for name in ['DrawStdFrameWithCustomTileAndPalette', 'SetStandardWindowBorderStyle'])
# Keep the actual generated pixel arrays in the compiled production UI.
stub = r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
typedef uint8_t u8; typedef uint16_t u16; typedef int16_t s16; typedef uint8_t bool8;
#define EWRAM_DATA
#define ALIGNED(x) __attribute__((aligned(x)))
#define _(s) s
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(a) (sizeof(a)/sizeof((a)[0]))
#define BG_PLTT_ID(n) ((n)*16)
#define A_BUTTON 1
#define B_BUTTON 2
#define JOY_HELD(b) (held & (b))
#define JOY_NEW(b) (pressed & (b))
#define NUM_TASKS 16
#define WINDOW_NONE 255
#define FONT_SMALL 0
#define TEXT_SKIP_DRAW 255
#define COPYWIN_FULL 3
#define STD_WINDOW_BASE_TILE_NUM 0x214
#define STD_WINDOW_PALETTE_NUM 15
#define PIXEL_FILL(c) ((c) * 0x11)
struct WindowTemplate {u8 bg,tilemapLeft,tilemapTop,width,height,paletteNum;u16 baseBlock;};
struct Task {void (*func)(u8);u8 isActive;s16 data[16];};
static struct Task gTasks[16];
static u16 gSpecialVar_Result, gPlttBufferUnfaded[256];
static u8 sCurSecretBaseId, held, pressed;
static int nextWindow, failWindow, removed, cleared, resumed, copies;
static struct WindowTemplate windows[2];
static u8 windowPixels[2][6144], windowVram[2][6144];
static const u8 *expectedImage;
static u16 sTileNum;
static u8 sPaletteNum;
static int FuncIsActiveTask(void (*func)(u8)) {
 for(int i=0;i<16;i++) if(gTasks[i].isActive && gTasks[i].func==func)return 1;
 return 0;
}
static struct WindowTemplate CreateWindowTemplate(u8 bg,u8 x,u8 y,u8 w,u8 h,u8 pal,u16 base) {
 return (struct WindowTemplate){bg,x,y,w,h,pal,base};
}
static u8 AddWindow(const struct WindowTemplate *t) {
 if(++nextWindow==failWindow)return WINDOW_NONE;
 assert(nextWindow<=2);windows[nextWindow-1]=*t;return nextWindow;
}
static void RemoveWindow(u8 w){assert(w==1||w==2);removed++;}
static void ClearToTransparentAndRemoveWindow(u8 w){cleared++;RemoveWindow(w);}
static void LoadPalette(const u16 *p,int start,int size){assert(start==208&&size==32);memcpy(gPlttBufferUnfaded+start,p,size);}
static void CopyToWindowPixelBuffer(u8 w,const u8 *pixels,int size,int offset){
 assert(w==1&&size==6144&&offset==0);for(int i=0;i<size;i++)assert((pixels[i]&15)&&(pixels[i]>>4));
 expectedImage=pixels;memcpy(windowPixels[w-1],pixels,size);copies++;
}
static void PutWindowTilemap(u8 w){assert(w==1||w==2);}
static void WindowFunc_DrawStandardFrame(u8 bg,u8 x,u8 y,u8 width,u8 height,u8 palette){
 (void)bg;(void)x;(void)y;(void)width;(void)height;(void)palette;
}
static void CallWindowFunction(u8 w,void (*func)(u8,u8,u8,u8,u8,u8)){
 assert((w==1||w==2)&&func==WindowFunc_DrawStandardFrame);
 assert(sTileNum==STD_WINDOW_BASE_TILE_NUM&&sPaletteNum==STD_WINDOW_PALETTE_NUM);
}
static void CopyWindowToVram(u8 w,int mode){
 assert((w==1||w==2)&&mode==COPYWIN_FULL);
 int size=windows[w-1].width*windows[w-1].height*32;
 memcpy(windowVram[w-1],windowPixels[w-1],size);
 if(w==1)assert(expectedImage&&memcmp(windowVram[0],expectedImage,size)==0);
 else assert(windowVram[1][0]==0x23); // Printed controls must survive frame setup.
}
static void ScheduleBgCopyTilemapToVram(int bg){assert(bg==0);}
static void FillWindowPixelBuffer(u8 w,int color){
 assert((w==1||w==2)&&color==0x11);
 memset(windowPixels[w-1],color,windows[w-1].width*windows[w-1].height*32);
}
static void AddTextPrinterParameterized3(u8 w,int font,int x,int y,const u8 *colors,int speed,const u8 *text){
 assert(w==2&&font==FONT_SMALL&&x==8&&y==1&&colors[0]==1&&speed==TEXT_SKIP_DRAW&&strlen((const char *)text)>0);
 windowPixels[w-1][0]=0x23;
}
static u8 CreateTask(void (*func)(u8),int priority){
 assert(priority==80);for(int i=0;i<16;i++)if(!gTasks[i].isActive){memset(&gTasks[i],0,sizeof(gTasks[i]));gTasks[i].func=func;gTasks[i].isActive=1;return i;}assert(0);return 0;
}
static void DestroyTask(u8 id){gTasks[id].isActive=0;}
static void ScriptContext_Enable(void){resumed++;}
'''
tail = r'''
static void reset(void){
 memset(gTasks,0,sizeof(gTasks));nextWindow=failWindow=removed=cleared=resumed=copies=held=pressed=0;
 memset(windowPixels,0,sizeof(windowPixels));memset(windowVram,0,sizeof(windowVram));expectedImage=NULL;
 for(int i=0;i<256;i++)gPlttBufferUnfaded[i]=i;
 sCurSecretBaseId=1;
}
int main(void){
 for(int group=0;group<24;group++)for(int choice=0;choice<2;choice++){
  reset();sCurSecretBaseId=group*10+1;assert(GetSecretBasePreviewIndex()==group);
  held=pressed=A_BUTTON;ShowSecretBasePreview();assert(gSpecialVar_Result&&copies==1);
  assert(gTasks[0].isActive&&windows[0].paletteNum==13&&windows[0].width==16&&windows[0].height==12);
  assert(windows[0].baseBlock+windows[0].width*windows[0].height<=windows[1].baseBlock);
  assert(windows[1].baseBlock+windows[1].width*windows[1].height<0x214);
  for(int frame=0;frame<3;frame++)Task_SecretBasePreview(0);
  assert(gTasks[0].isActive&&!resumed); // opening A press cannot accept
  held=pressed=0;Task_SecretBasePreview(0);assert(gTasks[0].isActive);
  pressed=choice?A_BUTTON:B_BUTTON;Task_SecretBasePreview(0);
  assert(gSpecialVar_Result==choice&&removed==2&&cleared==2&&resumed==1&&!gTasks[0].isActive);
  for(int i=208;i<224;i++)assert(gPlttBufferUnfaded[i]==i);
 }
 for(int fail=1;fail<=2;fail++){
  reset();failWindow=fail;ShowSecretBasePreview();assert(!gSpecialVar_Result&&!copies&&!resumed&&!gTasks[0].isActive);
  assert(removed==fail-1);for(int i=208;i<224;i++)assert(gPlttBufferUnfaded[i]==i);
 }
 reset();for(int i=0;i<16;i++)gTasks[i].isActive=1;ShowSecretBasePreview();assert(!gSpecialVar_Result&&!nextWindow);
 reset();sCurSecretBaseId=0;ShowSecretBasePreview();assert(!gSpecialVar_Result&&!nextWindow);
 sCurSecretBaseId=240;ShowSecretBasePreview();assert(!gSpecialVar_Result&&!nextWindow);
 reset();ShowSecretBasePreview();int before=nextWindow;ShowSecretBasePreview();assert(!gSpecialVar_Result&&nextWindow==before);
 return 0;
}
'''
with tempfile.TemporaryDirectory() as folder:
    path = Path(folder)
    test = path / 'test.c'
    test.write_text(stub + frame_helpers + getter + '\n#include "data/secret_base_previews.h"\n' + ui + tail)
    subprocess.run(['gcc', '-std=c11', '-Wall', '-Wextra', '-Werror', '-I', str(ROOT / 'src'), str(test), '-o', str(path / 'test')], check=True)
    subprocess.run([str(path / 'test')], check=True)

script = (ROOT / 'data/scripts/secret_base.inc').read_text()
entry = script.split('SecretBase_EventScript_CheckEntrance::\n', 1)[1].split('\nSecretBase_EventScript_Cave::', 1)[0]
assert entry.index('special ShowSecretBasePreview') < entry.index('special CheckPlayerHasSecretBase')
assert entry.count('goto_if_eq VAR_RESULT, FALSE, SecretBase_EventScript_CancelOnEntrance') == 2
assert entry.index('special ShowSecretBasePreview') < entry.index('\twaitstate\n')
assert 'MoveOutOfSecretBase' not in entry and 'SetPlayerSecretBase' not in entry
assert script.count('special ShowSecretBasePreview') == 1
relocate = script.split('SecretBase_EventScript_AlreadyHasSecretBase::\n', 1)[1].split('\nSecretBase_EventScript_NoSecretPower::', 1)[0]
assert relocate.index('SecretBase_Text_WouldYouLikeToMoveBases') < relocate.index('special MoveOutOfSecretBaseFromOutside')
assert '\tdef_special ShowSecretBasePreview\n' in (ROOT / 'data/specials.inc').read_text()
assert 'src/data/secret_base_previews.h:' in (ROOT / 'map_data_rules.mk').read_text()
print('PASS: all 24 rooms and printed controls survive production frame setup and VRAM copying; 48 A/B paths, opening-button guard, palette restoration, window/task failures, and preview before relocation prompts. Engine services are mocked.')

