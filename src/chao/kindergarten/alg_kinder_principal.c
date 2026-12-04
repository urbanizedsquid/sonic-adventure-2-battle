#include "assets/ChaoStgKinder/alg_kinder_principal.inc"

#include <chao/kindergarten/kinder_lobby.h>
#include <chao/kindergarten/kinder_window.h>

size_assert(KinderWindowDecoration, 0x1C);
size_assert(MenuRectangle, 0x10);

const s16 ChaostgkinderAlgKinderPrincipalSignedShortValues[40] __attribute__((aligned(8))) = {
ASSET_ChaostgkinderAlgKinderPrincipalSignedShortValues
};

const KinderWindowDecoration ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_01[1] = {
    {{5}, {0xFF00922Du}, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_01[1] = {
    {328.0f, 112.0f, -13.0f, 0xFF61DD33u, 288.0f, 104.0f, 3},
};

const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_02[2] = {
    {344.0f, 128.0f, -12.0f, 0xFF4BAB27u, 256.0f, 32.0f, 1},
    {344.0f, 170.0f, -12.0f, 0xFF4BAB27u, 256.0f, 32.0f, 1},
};

const s32 ChaostgkinderAlgKinderPrincipalSignedWordValues[2] = {
ASSET_ChaostgkinderAlgKinderPrincipalSignedWordValues
};

const KinderWindowDecoration ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_02[1] = {
    {{5}, {0xFF00922Du}, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f},
};

const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_03[1] = {
    {324.0f, 106.0f, -10.0f, 0xFF61DD33u, 300.0f, 250.0f, 3},
};

const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindow = {340.0f, 121.0f, -9.5f, 0xFF4BAB27u, 268.0f, 32.0f, 1};

const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_01[9] = {
ASSET_ChaostgkinderAlgKinderPrincipalMenuRectangleValues_01
};

const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_02[1] = {
ASSET_ChaostgkinderAlgKinderPrincipalMenuRectangleValues_02
};

const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_03[7] = {
ASSET_ChaostgkinderAlgKinderPrincipalMenuRectangleValues_03
};

const char chao_stg_kinder_back_name[5] __attribute__((aligned(4))) = "BACK";
const char chao_stg_kinder_next_name[5] __attribute__((aligned(4))) = "NEXT";
const char chao_stg_kinder_exit_name_02[5] __attribute__((aligned(4))) = "EXIT";

const f32 ChaostgkinderAlgKinderPrincipalFloatValues[3] = {
ASSET_ChaostgkinderAlgKinderPrincipalFloatValues
};

#include "chao/kindergarten/kindergarten.h"

extern const char chao_stg_kinder_back_name[];
extern const char chao_stg_kinder_next_name[];
extern const char chao_stg_kinder_exit_name_02[];

char *ChaostgkinderAlgKinderPrincipalCharactersPointers[3] = {
    (char *)chao_stg_kinder_back_name, (char *)chao_stg_kinder_next_name, (char *)chao_stg_kinder_exit_name_02,
};

void AL_KinderPrincipalQueueText(MenuWork *work, const char *text)
{
    AL_FontSetColor(0, -1);
    AL_MessageWindowQueueText(work->messageBuffer, text, ((s8)sa2GameState.languageAndSystemBytes[1]) == 0);
}

void AL_KinderPrincipalQueueMessage(MenuWork *work, int message) {
    AL_KinderPrincipalQueueText(work, AL_KinderPrincipalGetArchiveMessage(work->resource, message));
}

void AL_KinderPrincipalQueueMessageWait(MenuWork *work) {
    AL_MessageWindowQueueButtonWait(work->messageBuffer);
}

void AL_KinderPrincipalCreateMessageWindow(MenuWork *work)
{
    work->messageBuffer = MAlloc(0x30);
    AL_MessageWindowInit(work->messageBuffer);
    AL_MessageWindowSetPosition(work->messageBuffer, 64.0f, 373.0f, (-5.8f));
    AL_MessageWindowSetSize(work->messageBuffer, 512.0f, 52.0f);
    AL_MessageWindowQueueShow(work->messageBuffer);
}

void AL_KinderPrincipalFreeMessageWindow(MenuWork *work)
{
    if (work->messageBuffer) {
        AL_MessageWindowFree(work->messageBuffer);
        syFree(work->messageBuffer);
        work->messageBuffer = 0;
    }
}

void AL_KinderPrincipalResetMessageWindow(MenuWork *work)
{
    AL_MessageWindowFree(work->messageBuffer);
    AL_MessageWindowInit(work->messageBuffer);
    AL_MessageWindowSetPosition(work->messageBuffer, 64.0f, 373.0f, (-5.8f));
    AL_MessageWindowSetSize(work->messageBuffer, 512.0f, 52.0f);
    AL_MessageWindowQueueShow(work->messageBuffer);
}

void AL_KinderPrincipalUpdateMessageWindow(MenuWork *work) {
    if (work->active) AL_MessageWindowUpdate(work->messageBuffer);
}

void AL_KinderPrincipalDrawMessageWindow(MenuWork *work)
{
    if (work->active) {
        gjSetTranslucentDepthMode();
        AL_KinderBeginSolidMenuDraw();
        AL_KinderDrawSolidRectangle(0x80, 0.0f, 640.0f, 368.0f, 438.0f, -1.0f);
        AL_KinderFinishSolidMenuDraw();
        AL_MessageWindowDraw(work->messageBuffer);
    }
}

int AL_KinderPrincipalIsMessageDone(MenuWork *work) {
    return AL_MessageWindowIsBusy(work->messageBuffer) == 0;
}

void AL_KinderPrincipalFinishChoice(MenuWork *work) {
    work->choiceDone = 1;
}

void AL_KinderReleasePrincipalChoice(MenuWork *work) {
}

void AL_KinderCreatePrincipalChoice(MenuWork *work)
{
    KinderSelection selection;
    KinderTextDescription message;
    work->choiceDone = 0;
    work->choice = -1;
    work->choicePanel = AL_KinderCreateDecoratedWindow(work->owner, ChaostgkinderAlgKinderPrincipalKinderWindowValues_01, ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_01);
    selection.color = 0xFF00922D;
    selection.selection = &work->choice;
    work->choiceButtons[0] = AL_KinderCreateSelectionButton(work->owner, 0, &ChaostgkinderAlgKinderPrincipalKinderWindowValues_02[0], &selection);
    work->choiceButtons[1] = AL_KinderCreateSelectionButton(work->owner, 1, &ChaostgkinderAlgKinderPrincipalKinderWindowValues_02[1], &selection);
    message.messageBank = 0;
    message.flags = 15;
    message.normalColor = 0xFF000000;
    message.selectedColor = 0xFFFFFFFF;
    message.messageId = 0;
    message.scale = 1.0f;
    message.maxWidth = 254.0f;
    message.x = 472.0f;
    message.z = -10.0f;
    message.selection = &work->choice;
    message.selectionId = 0;
    message.y = 144.0f;
    message.text = AL_KinderPrincipalGetArchiveMessage(work->resource, 0xB7);
    work->choiceLabels[0] = AL_KinderCreatePMessage(work->owner, &message);
    message.selectionId = 1;
    message.y = 186.0f;
    message.text = AL_KinderPrincipalGetArchiveMessage(work->resource, 0xB8);
    work->choiceLabels[1] = AL_KinderCreatePMessage(work->owner, &message);
}

void AL_KinderRefreshPrincipalChoiceText(MenuWork *work)
{
    AL_KinderPrincipalResetMessageWindow(work);
    AL_KinderPrincipalQueueMessage(work, ChaostgkinderAlgKinderPrincipalSignedWordValues[work->choice]);
}

void AL_KinderUpdatePrincipalChoice(MenuWork *work)
{
    unsigned int pressed;
    if (!work->choiceDone) {
        if (work->choice < 0) {
            work->choice = 0;
            AL_KinderRefreshPrincipalChoiceText(work);
        }
        if ((playerPressedButtons & 0x10) && work->choice > 0) {
            work->choice--;
            AL_KinderRefreshPrincipalChoiceText(work);
            SE_Call(0x8000, 0, 0, 0);
        }
        if ((playerPressedButtons & 0x20) && work->choice < 1) {
            work->choice++;
            AL_KinderRefreshPrincipalChoiceText(work);
            SE_Call(0x8000, 0, 0, 0);
        }
        pressed = playerPeripheralPorts[0]->press;
        if (pressed & 4) {
            work->choiceDone = 1;
            SE_Call(0x1007, 0, 0, 0);
        }
        else if (pressed & 0x402) {
            if (work->choice == 1) work->choiceDone = 1;
            else {
                work->choice = 1;
                AL_KinderRefreshPrincipalChoiceText(work);
            }
            SE_Call(0x100A, 0, 0, 0);
        }
        if (work->choiceDone) {
            FreeTask(work->choicePanel);
            FreeTask(work->choiceButtons[0]);
            FreeTask(work->choiceButtons[1]);
            FreeTask(work->choiceLabels[0]);
            FreeTask(work->choiceLabels[1]);
        }
    }
}

int AL_KinderIsPrincipalChoiceDone(MenuWork *work) {
    return work->choiceDone;
}

int AL_KinderGetPrincipalChoice(MenuWork *work) {
    return work->choice;
}

void AL_KinderResetPrincipalTopicSelection(MenuWork *work) {
    work->previousCursor = 0;
    work->page = 0;
    work->selectionDone = 1;
}

void AL_KinderReleasePrincipalTopicSelection(MenuWork *work) {
}

void AL_KinderCreatePrincipalTopicLabels(MenuWork *work)
{
    KinderTextDescription message;
    int i;
    message.messageBank = 0;
    message.flags = 15;
    message.normalColor = 0xFF000000;
    message.selectedColor = 0xFFFFFFFF;
    message.messageId = 0;
    message.scale = 1.0f;
    message.maxWidth = 264.0f;
    message.x = 472.0f;
    message.z = -10.0f;
    message.selection = &work->cursor;
    for (i = 0; i < 5; i++) {
        message.selectionId = i;
        message.y = 137 + 42 * i;
        message.text = AL_KinderPrincipalGetArchiveMessage(work->resource, ChaostgkinderAlgKinderPrincipalSignedShortValues[work->page + i]);
        work->labels[i] = AL_KinderCreatePMessage(work->owner, &message);
    }
}

void AL_KinderReleasePrincipalTopicLabels(MenuWork *work)
{
    int i;
    for (i = 0; i < 5; i++) FreeTask(work->labels[i]);
}

void AL_KinderRefreshPrincipalTopicLabels(MenuWork *work)
{
    if (!work->selectionDone) {
        AL_KinderReleasePrincipalTopicLabels(work);
        AL_KinderCreatePrincipalTopicLabels(work);
    }
}

int AL_KinderSelectPreviousPrincipalTopic(MenuWork *work)
{
    int changed = 1;
    if (work->cursor > 0) work->cursor--;
    else if (work->page > 0) {
        work->page--;
        AL_KinderRefreshPrincipalTopicLabels(work);
    }
    else changed = 0;
    return changed;
}

int AL_KinderSelectNextPrincipalTopic(MenuWork *work)
{
    int changed = 1;
    if (work->cursor < 4) work->cursor++;
    else if ((unsigned int)work->page < 0x22) {
        work->page++;
        AL_KinderRefreshPrincipalTopicLabels(work);
    }
    else changed = 0;
    return changed;
}

void AL_KinderCreatePrincipalTopicList(MenuWork *work)
{
    int i;
    KinderWindow entry;
    KinderSelection selection;
    work->selectionDone = 0;
    work->previousCursor = work->cursor;
    work->cursor = -1;
    work->selectionTask = AL_KinderCreateDecoratedWindow(work->owner, ChaostgkinderAlgKinderPrincipalKinderWindowValues_03, ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_02);
    entry = ChaostgkinderAlgKinderPrincipalKinderWindow;
    selection.color = 0xFF00922D;
    selection.selection = &work->cursor;
    for (i = 0; i < 5; i++) {
        work->entries[i] = AL_KinderCreateSelectionButton(work->owner, i, &entry, &selection);
        entry.y += 42.0f;
    }
    AL_KinderCreatePrincipalTopicLabels(work);
}

int AL_KinderIsPrincipalTopicSelectionDone(MenuWork *work) {
    return work->selectionDone;
}

int AL_KinderGetPrincipalTopicIndex(MenuWork *work) {
    return work->page + work->cursor;
}

void AL_KinderUpdatePrincipalTopicList(MenuWork *work)
{
    int i;
    unsigned int pressed;
    if (!work->selectionDone) {
        if (work->cursor < 0) work->cursor = work->previousCursor;
        if ((playerPressedButtons & 0x10) && AL_KinderSelectPreviousPrincipalTopic(work)) SE_Call(0x8000, 0, 0, 0);
        if ((playerPressedButtons & 0x20) && AL_KinderSelectNextPrincipalTopic(work)) SE_Call(0x8000, 0, 0, 0);
        pressed = playerPeripheralPorts[0]->press;
        if (pressed & 4) {
            work->selectionDone = 1;
            SE_Call(0x1007, 0, 0, 0);
        }
        else if (pressed & 0x402) {
            if ((unsigned int)work->page < 0x22) {
                work->page = 0x22;
                work->cursor = 4;
                AL_KinderRefreshPrincipalTopicLabels(work);
            }
            else if (work->cursor < 4) work->cursor = 4;
            else work->selectionDone = 1;
            SE_Call(0x100A, 0, 0, 0);
        }
        if (work->selectionDone) {
            AL_KinderReleasePrincipalTopicLabels(work);
            for (i = 0; i < 5; i++) FreeTask(work->entries[i]);
            FreeTask(work->selectionTask);
        }
    }
}

void AL_KinderInitPrincipalDetailPanel(MenuWork *work)
{
    work->detailTask = CreateChildTask(0, 0, work->owner);
    work->detailDone = 1;
}

void AL_KinderPrincipalFreeDetailWindows(MenuWork *work)
{
    if (work->primaryText) {
        AL_MessageWindowFree(work->primaryText);
        syFree(work->primaryText);
        work->primaryText = 0;
    }
    if (work->secondaryText) {
        AL_MessageWindowFree(work->secondaryText);
        syFree(work->secondaryText);
        work->secondaryText = 0;
    }
}

void AL_KinderPrincipalResetDetailState(MenuWork *work) {
    work->detailDone = 0;
    work->detailState = 0;
}

int AL_KinderPrincipalIsDetailDone(MenuWork *work) {
    return work->detailDone;
}

void AL_KinderPrincipalDrawDetailPanel(MenuWork *work)
{
    if (!work->detailDone) {
        AL_KinderSetMenuTexture();
        AL_KinderBeginTexturedMenuDraw();
        gjLoadContextTexture(1, 0, 0, 0);
        AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderPrincipalMenuRectangleValues_01, 9, 0xFFFFFFFF);
        gjLoadContextTexture(0, 0, 0, 0);
        AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderPrincipalMenuRectangleValues_02, 1, 0xFFFFFFFF);
        AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderPrincipalMenuRectangleValues_03, 7, 0xF96D1CFF);
        AL_KinderFinishTexturedMenuDraw();
        if (work->primaryText) AL_MessageWindowDraw(work->primaryText);
        if (work->secondaryText) AL_MessageWindowDraw(work->secondaryText);
    }
}

void *AL_KinderPrincipalGetArchiveMessage(void *blob, int index)
{
    return (char *) blob  + ((int *) blob )[ index ];
}


void AL_KinderUpdatePrincipalDetail(MenuWork *work)
{
    if (!work->detailDone) {
        switch (work->detailState) {
        case 0: {
            KinderWindow button;
            KinderSelection selection;
            s32 i;
            work->primaryText = syCalloc(1, sizeof(MESSAGE_WINDOW));
            AL_MessageWindowInit(work->primaryText);
            AL_MessageWindowSetPosition(work->primaryText, 166.0f, 82.0f, -1.0f);
            AL_MessageWindowSetSize(work->primaryText, 418.0f, 22.0f);
            AL_MessageWindowQueueShow(work->primaryText);
            AL_FontSetColor(0, 0xFFFFFFFF);
            AL_MessageWindowQueueAlignedText(work->primaryText, AL_KinderPrincipalGetArchiveMessage(work->resource, ChaostgkinderAlgKinderPrincipalSignedShortValues[AL_KinderGetPrincipalTopicIndex(work)]),
                sa2GameState.language == 0, 0.0f, 0.0f, (5.0f / 6.0f), (5.0f / 6.0f), 13);
            work->detailSelection = -1;
            button.y = 314.0f;
            button.z = -1.3f;
            button.color = 0;
            button.width = 88.0f;
            button.height = 28.0f;
            button.flags = 1;
            selection.color = 0xFFF96D1C;
            selection.selection = &work->detailSelection;
            for (i = 0; i < 3; i++) {
                if ((i == 0 && AL_KinderGetPrincipalTopicIndex(work) > 0) ||
                    (i == 1 && (u32)AL_KinderGetPrincipalTopicIndex(work) < 0x25) || i == 2) {
                    button.x = ChaostgkinderAlgKinderPrincipalFloatValues[i];
                    AL_KinderCreateLabeledButton(work->detailTask, i, &button, &selection, ChaostgkinderAlgKinderPrincipalCharactersPointers[i]);
                }
            }
            work->detailState = 1;
            break;
        }
        case 1:
            if (AL_MessageWindowIsBusy(work->primaryText) == 0) {
                s32 line;
                s32 last;
                const s16 *range;
                work->secondaryText = syCalloc(1, sizeof(MESSAGE_WINDOW));
                AL_MessageWindowInit(work->secondaryText);
                AL_MessageWindowSetPosition(work->secondaryText, 166.0f, 112.0f, -1.0f);
                AL_MessageWindowSetSize(work->secondaryText, 418.0f, 168.0f);
                AL_MessageWindowQueueShow(work->secondaryText);
                AL_MessageWindowSetColor(work->secondaryText, 0xFFC00000);
                AL_FontSetColor(0, 255);
                range = &ChaostgkinderAlgKinderPrincipalSignedShortValues[AL_KinderGetPrincipalTopicIndex(work)];

                last = range[1];
                line = (s32)range[0] + 1;
                AL_MessageWindowQueueText(work->secondaryText, AL_KinderPrincipalGetArchiveMessage(work->resource, line), sa2GameState.language == 0);
                while (++line < last) {
                    const char *text = AL_KinderPrincipalGetArchiveMessage(work->resource, line);
                    if (*text) {
                        AL_MessageWindowQueueCustomButtonWait(work->secondaryText, 4, 0x402);
                        AL_MessageWindowQueueText(work->secondaryText, text, sa2GameState.language == 0);
                    }
                }
                work->detailState = 2;
            }
            break;
        case 2:
            if (AL_MessageWindowIsBusy(work->secondaryText) == 0) {
                work->detailSelection = 2;
                work->detailState = 3;
            }
            break;
        case 3: {
            u32 pressed;
            if (playerPressedButtons & 0x40) {
                if (AL_KinderGetPrincipalTopicIndex(work) == 0) {
                    if (work->detailSelection > 1) {
                        work->detailSelection--;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                } else if ((u32)AL_KinderGetPrincipalTopicIndex(work) == 0x25) {
                    if (work->detailSelection > 0) {
                        work->detailSelection = 0;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                } else {
                    if (work->detailSelection > 0) {
                        work->detailSelection--;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                }
            }
            if (playerPressedButtons & 0x80) {
                if (AL_KinderGetPrincipalTopicIndex(work) == 0) {
                    if (work->detailSelection < 2) {
                        work->detailSelection++;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                } else if ((u32)AL_KinderGetPrincipalTopicIndex(work) == 0x25) {
                    if (work->detailSelection < 2) {
                        work->detailSelection = 2;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                } else {
                    if (work->detailSelection < 2) {
                        work->detailSelection++;
                        SE_Call(0x8000, 0, 0, 0);
                    }
                }
            }
            pressed = playerPeripheralPorts[0]->press;
            if (pressed & 4) {
                switch ((s32)work->detailSelection) {
                case 0: if (AL_KinderGetPrincipalTopicIndex(work) > 0) {
                        AL_KinderSelectPreviousPrincipalTopic(work);
                        work->detailState = 4;
                    }
                    break;
                case 1: if ((u32)AL_KinderGetPrincipalTopicIndex(work) < 0x25) {
                        AL_KinderSelectNextPrincipalTopic(work);
                        work->detailState = 4;
                    }
                    break;
                case 2: work->detailDone = 1;
                    break;
                }
                SE_Call(0x1007, 0, 0, 0);
            } else if (pressed & 0x402) {
                if (work->detailSelection != 2) work->detailSelection = 2;
                else work->detailDone = 1;
                SE_Call(0x100A, 0, 0, 0);
            }
            break;
        }
        case 4:
            FreeTaskC(work->detailTask);
            AL_MessageWindowFree(work->primaryText);
            syFree(work->primaryText);
            work->primaryText = 0;
            AL_MessageWindowFree(work->secondaryText);
            syFree(work->secondaryText);
            work->secondaryText = 0;
            work->detailState = 0;
            break;
        }
        if (work->detailDone) {
            FreeTaskC(work->detailTask);
            AL_MessageWindowFree(work->primaryText);
            syFree(work->primaryText);
            work->primaryText = 0;
            AL_MessageWindowFree(work->secondaryText);
            syFree(work->secondaryText);
            work->secondaryText = 0;
            return;
        }
        if (work->primaryText) AL_MessageWindowUpdate(work->primaryText);
        if (work->secondaryText) AL_MessageWindowUpdate(work->secondaryText);
    }
}

void AL_KinderPrincipalReleaseRoomWork(MenuWork *work)
{
    AL_KinderPrincipalFreeDetailWindows(work);
    AL_KinderReleasePrincipalTopicSelection(work);
    AL_KinderReleasePrincipalChoice(work);
    AL_KinderPrincipalFreeMessageWindow(work);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    DestroyLandManagerTask();
    AL_FreeLanguageResource((void *)work->resource);
}

void AL_KinderDrawPrincipalRoom(MenuWork *work) {
}

void AL_KinderPrincipalDrawRoomUI(MenuWork *work)
{
    AL_KinderDrawMenuTitle();
    AL_KinderPrincipalDrawMessageWindow(work);
    AL_KinderPrincipalDrawDetailPanel(work);
}

void AL_KinderPrincipalUpdateRoom(MenuWork *work)
{
    task *child;
    switch (work->state) {
    case 0:
        AL_HideItemIcons();
        LandInstallGinjaTable(&objLandTableKinderPr);
        KinderCameraRequest.x = 2.5f;
        KinderCameraRequest.y = 7.0f;
        KinderCameraRequest.z = 16.0f;
        KinderCameraRequest.angleX = 0;
        KinderCameraRequest.angleZ = 0;
        KinderCameraRequest.angleY = 0x31C7;
        KinderCameraRequest.flags = 1;
        CameraSetCollisionCameraFunc(0, AL_KinderCameraApplyRequest);
        AL_KinderSuspendHeldChao();
        AL_KinderSetMenuTitle(0, 0x00922DFF);
        work->resource = (void *)AL_LoadLocalizedMessageArchive("MsgAlKinderPr");
        child = CreateChildTask(2, AL_KinderPrincipalMarkerExecutor, work->owner);
        if (child) {
            ((MarkerWork *)child->twp)->x = -13.9f;
            ((MarkerWork *)child->twp)->y = 7.6f;
            ((MarkerWork *)child->twp)->z = -20.0f;
            ((MarkerWork *)child->twp)->angle = 0x1111;
        }
        CreateChildTask(2, AL_KinderPrincipalActorExecutor, work->owner);
        AL_KinderPrincipalCreateMessageWindow(work);
        AL_KinderPrincipalFinishChoice(work);
        AL_KinderResetPrincipalTopicSelection(work);
        AL_KinderInitPrincipalDetailPanel(work);
        work->state = 1;
        break;
    case 1:
        work->active = 1;
        AL_KinderPrincipalQueueMessage(work, 0xBB);
        AL_KinderPrincipalQueueMessageWait(work);
        AL_KinderPrincipalQueueMessage(work, 0xBC);
        AL_KinderPrincipalQueueMessageWait(work);
        work->state = 2;
        break;
    case 2:
        if (AL_KinderPrincipalIsMessageDone(work)) {
            AL_KinderCreatePrincipalChoice(work);
            work->state = 3;
        }
        break;
    case 3:
        if (AL_KinderIsPrincipalChoiceDone(work)) {
            switch (AL_KinderGetPrincipalChoice(work)) {
            case 0: AL_KinderPrincipalResetMessageWindow(work);
                AL_KinderPrincipalQueueMessage(work, 0xBD);
                work->state = 4;
                break;
            case 1: work->state = 7;
                break;
            }
        }
        break;
    case 4:
        if (AL_KinderPrincipalIsMessageDone(work)) {
            AL_KinderCreatePrincipalTopicList(work);
            work->state = 5;
        }
        break;
    case 5:
        if (AL_KinderIsPrincipalTopicSelectionDone(work)) {
            if (AL_KinderGetPrincipalTopicIndex(work) == 0x26U) work->state = 2;
            else {
                AL_KinderPrincipalResetDetailState(work);
                work->state = 6;
            }
        }
        break;
    case 6: if (AL_KinderPrincipalIsDetailDone(work)) work->state = 4;
        break;
    case 7: if (AL_KinderPrincipalIsMessageDone(work)) {
            AL_KinderChangeRoom(1, 4);
            work->state = 8;
        }
        break;
    case 8: break;
    }
    AL_KinderPrincipalUpdateMessageWindow(work);
    AL_KinderUpdatePrincipalChoice(work);
    AL_KinderUpdatePrincipalTopicList(work);
    AL_KinderUpdatePrincipalDetail(work);
}

void AL_KinderPrincipalDestroy(task *self)
{
    MenuWork *work = ((MenuWork *)self->awp);
    AL_KinderPrincipalReleaseRoomWork(work);
    syFree(work);
    self->awp = 0;
}

void AL_KinderPrincipalDisplay(task *self) {
    AL_KinderDrawPrincipalRoom((MenuWork *)self->awp);
}

void AL_KinderPrincipalDisplayDelayed(task *self) {
    AL_KinderPrincipalDrawRoomUI((MenuWork *)self->awp);
}

void AL_KinderPrincipalExecutor(task *self) {
    MenuWork *work = ((MenuWork *)self->awp);
    if (!work) {
        work = syCalloc(1, sizeof(MenuWork));
        self->awp = (anywk *)work;
        work->owner = self;
        work->state = 0;
        self->dest = AL_KinderPrincipalDestroy;
        self->disp = AL_KinderPrincipalDisplay;
        self->disp_dely = AL_KinderPrincipalDisplayDelayed;
    }
    AL_KinderPrincipalUpdateRoom(work);
}
