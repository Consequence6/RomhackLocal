#include "global.h"
#include "event_data.h"
#include "main.h"
#include "menu.h"
#include "palette.h"
#include "script.h"
#include "script_menu.h"
#include "secret_base.h"
#include "task.h"
#include "text.h"
#include "window.h"

#include "data/secret_base_previews.h"

#define PREVIEW_PALETTE 13
#define PREVIEW_WIDTH 16
#define PREVIEW_HEIGHT 12

static EWRAM_DATA u16 sSavedPreviewPalette[16] = {0};
static const u8 sText_PreviewControls[] = _("A: Continue   B: Cancel");
static const u8 sPreviewTextColors[] = {1, 2, 3};

static void Task_SecretBasePreview(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    // The A press that inspected the entrance must not also accept its preview.
    if (task->data[0] == 0)
    {
        if (!JOY_HELD(A_BUTTON | B_BUTTON))
            task->data[0] = 1;
        return;
    }
    if (!JOY_NEW(A_BUTTON | B_BUTTON))
        return;

    gSpecialVar_Result = JOY_NEW(B_BUTTON) ? FALSE : TRUE;
    ClearToTransparentAndRemoveWindow(task->data[1]);
    ClearToTransparentAndRemoveWindow(task->data[2]);
    LoadPalette(sSavedPreviewPalette, BG_PLTT_ID(PREVIEW_PALETTE), sizeof(sSavedPreviewPalette));
    ScheduleBgCopyTilemapToVram(0);
    DestroyTask(taskId);
    ScriptContext_Enable();
}

void ShowSecretBasePreview(void)
{
    struct WindowTemplate template;
    u8 imageWindow, controlsWindow, taskId, i;
    u8 index = GetSecretBasePreviewIndex();

    // The script only waits when setup succeeds. Never leave it waiting on a
    // missing task or change the saved base while handling allocation failures.
    gSpecialVar_Result = FALSE;
    if (index >= ARRAY_COUNT(sSecretBasePreviewTiles) || FuncIsActiveTask(Task_SecretBasePreview))
        return;
    for (i = 0; i < NUM_TASKS; i++)
        if (!gTasks[i].isActive)
            break;
    if (i == NUM_TASKS)
        return;

    template = CreateWindowTemplate(0, 6, 1, PREVIEW_WIDTH, PREVIEW_HEIGHT, PREVIEW_PALETTE, 100);
    imageWindow = AddWindow(&template);
    if (imageWindow == WINDOW_NONE)
        return;
    template = CreateWindowTemplate(0, 2, 15, 26, 2, 15, 300);
    controlsWindow = AddWindow(&template);
    if (controlsWindow == WINDOW_NONE)
    {
        RemoveWindow(imageWindow);
        return;
    }

    memcpy(sSavedPreviewPalette, &gPlttBufferUnfaded[BG_PLTT_ID(PREVIEW_PALETTE)], sizeof(sSavedPreviewPalette));
    LoadPalette(sSecretBasePreviewPalettes[index], BG_PLTT_ID(PREVIEW_PALETTE), sizeof(sSavedPreviewPalette));
    // Drawing the standard frame also fills the window: do it before its contents.
    SetStandardWindowBorderStyle(imageWindow, FALSE);
    CopyToWindowPixelBuffer(imageWindow, sSecretBasePreviewTiles[index], sizeof(sSecretBasePreviewTiles[index]), 0);
    CopyWindowToVram(imageWindow, COPYWIN_FULL);

    SetStandardWindowBorderStyle(controlsWindow, FALSE);
    FillWindowPixelBuffer(controlsWindow, 0x11);
    AddTextPrinterParameterized3(controlsWindow, FONT_SMALL, 8, 1, sPreviewTextColors, TEXT_SKIP_DRAW, sText_PreviewControls);
    CopyWindowToVram(controlsWindow, COPYWIN_FULL);
    ScheduleBgCopyTilemapToVram(0);

    taskId = CreateTask(Task_SecretBasePreview, 80);
    gTasks[taskId].data[1] = imageWindow;
    gTasks[taskId].data[2] = controlsWindow;
    gSpecialVar_Result = TRUE;
}

