#include "assets/ChaoStgKinder/alg_kinder_name.inc"

#include <include/chao/shared/al_sqrt_refinement.h>
#include <chao/kindergarten/kindergarten.h>

size_assert(PreviewMotionPair, 8);
size_assert(KinderWindow, 108);
size_assert(MenuRectangle, 16);
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_21;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_22;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_25;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_26;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_23;
extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_24;

const PreviewMotionPair KinderNamingPreviewMotions[4] __attribute__((aligned(8))) = {
    {&chaostgkinder_al_lesson_motion_motion_21, &chaostgkinder_al_lesson_motion_motion_22},
    {&chaostgkinder_al_lesson_motion_motion_25, &chaostgkinder_al_lesson_motion_motion_26},
    {&chaostgkinder_al_lesson_motion_motion_23, &chaostgkinder_al_lesson_motion_motion_24},
    {&chaostgkinder_al_lesson_motion_motion_23, &chaostgkinder_al_lesson_motion_motion_24},
};

const KinderWindow KinderNamingChoiceWindows[2] = {
    {465.0f, 171.0f, -4.8f, 0xFFD69F78u, 121.0f, 26.0f, 1},
    {465.0f, 204.0f, -4.8f, 0xFFD69F78u, 121.0f, 26.0f, 1},
};

/* Name-entry glyph codes in the order drawn by the keyboard. */
const u8 KinderNamingKeyboardGlyphs[16][16] = {
ASSET_KinderNamingKeyboardGlyphs
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_01[48] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_01
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_02[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_02
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_03[2] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_03
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_04[1] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_04
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_05[3] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_05
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_06[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_06
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_07[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_07
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_08[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_08
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_09[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_09
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_10[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_10
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_11[4] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_11
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_12[3] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_12
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_13[1] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_13
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_14[3] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_14
};

const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_15[1] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderNameMenuRectangleValues_15
};

const char KinderNamingMessageArchive[] = {
ASSET_KinderNamingMessageArchive
};
const char KinderRandomNameArchive[] __attribute__((aligned(4))) = "MsgAlKinderFoName";

PreviewCamera KinderNamingPreviewCamera;

void AL_KinderNamingPanel(task *tp)
{
    NamingPanel *work = (NamingPanel *)tp->awp;
    if (!work) {
        work = syCalloc(1, sizeof(NamingPanel));
        tp->awp = (anywk *)work;
        work->preview.owner = tp;
        work->preview.state = 0;
        tp->dest = AL_KinderNamingPanelDestroy;
        tp->disp = AL_KinderNamingPanelDisplay;
        tp->disp_dely = AL_KinderNamingPanelDisplayDelayed;
    }
    AL_KinderNamingPanelUpdate(work);
}

void AL_KinderNamingPanelDisplayDelayed(struct task *self) {
    AL_KinderNamingDrawDelayed(self->awp);
}

void AL_KinderNamingPanelDisplay(struct task *self) {
    AL_KinderNamingDraw(self->awp);
}

void AL_KinderNamingPanelDestroy(task *tp) {
    NamingPanel *work = (NamingPanel *)tp->awp;
    AL_KinderNamingFreeResources(work);
    syFree(work);
    tp->awp = 0;
}

void AL_KinderNamingPanelUpdate(NamingPanel *panel)
{
    switch (panel->preview.state) {
    case 0:
        AL_HideItemIcons();
        panel->messages = (const char *)AL_LoadLocalizedMessageArchive(KinderNamingMessageArchive);
        panel->randomNames = (const char *)AL_LoadLanguageResource( KinderRandomNameArchive, (s8)sa2GameState.languageAndSystemBytes[1] == 0 ? 0 : 1);
        panel->nameCount = 0;
        while (((const u32 *)panel->randomNames)[panel->nameCount] != 0xFFFFFFFF) panel->nameCount++;
        LandInstallGinjaTable(&objLandTableKinderFo);
        AL_KinderNamingInitializePreviewCamera(panel);
        AL_KinderSuspendHeldChao();
        AL_KinderFinishNamingChoice((NamingPanel *)panel);
        panel->state = 0;
        AL_KinderNamingCreateMessageWindow(panel);
        panel->selected = KinderHeldChaoTask;
        AL_KinderInitNamingPreview((NamingPanel *)panel);
        AL_KinderSetMenuTitle(5, 0xBB17C4FF);
        panel->preview.state = 1;
        break;
    case 1:
        panel->visible = 1;
        AL_KinderNamingSelectMessage(panel, 0);
        AL_KinderQueueNamingButtonWait(panel);
        AL_KinderNamingSelectMessage(panel, 1);
        AL_KinderQueueNamingButtonWait(panel);
        AL_KinderNamingSelectMessage(panel, 2);
        AL_KinderQueueNamingButtonWait(panel);
        if (panel->selected) {
            s32 type = AL_GetDoctorChaoType(panel->selected);
            u8 *name = AL_GetChaoName(panel->selected);
            if (type == 0) {
                AL_KinderNamingSelectMessage(panel, 9);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 10);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 17;
            }
            else if (*name) {
                AL_KinderNamingSelectMessage(panel, 3);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 4);
                panel->preview.state = 2;
            }
            else if (type == 1) {
                AL_KinderNamingSelectMessage(panel, 5);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 6);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 4;
            }
            else {
                AL_KinderNamingSelectMessage(panel, 7);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 8);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 4;
            }
        } else {
            AL_KinderNamingSelectMessage(panel, 10);
            AL_KinderQueueNamingButtonWait(panel);
            panel->preview.state = 17;
        }
        break;
    case 2: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderCreateNamingChoice((NamingPanel *)panel);
            panel->preview.state = 3;
        }
        break;
    case 3:
        if (AL_KinderIsNamingChoiceFinished(panel)) {
            if (AL_KinderGetNamingChoice(panel) == 0)
                panel->preview.state = 4;
            else
                panel->preview.state = 18;
        }
        break;
    case 4:
        if (AL_KinderIsNamingMessageReady(panel)) {
            f32 random = (1.0f / 32768.0f) * (f32)rand();
            strcpy(panel->name, AL_KinderNamingMessageAt(panel->randomNames, (s32)((f32)panel->nameCount * random)));
            AL_KinderNamingSelectMessage(panel, 11);
            AL_KinderQueueNamingButtonWait(panel);
            AL_KinderNamingSelectMessage(panel, 12);
            AL_KinderQueueNamingButtonWait(panel);
            panel->preview.state = 5;
        }
        break;
    case 5: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderNamingSelectMessage(panel, 13);
            AL_KinderQueueNamingButtonWait(panel);
            panel->preview.state = 6;
        }
        break;
    case 6: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderNamingFormatMessage(panel, 14);
            panel->preview.state = 7;
        }
        break;
    case 7: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderCreateNamingChoice((NamingPanel *)panel);
            panel->preview.state = 8;
        }
        break;
    case 8:
        if (AL_KinderIsNamingChoiceFinished(panel)) {
            if (AL_KinderGetNamingChoice(panel) == 0) {
                AL_KinderSaveEditedName(panel);
                AL_KinderNamingFormatMessage(panel, 15);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 16);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 16;
            }
            else {
                AL_KinderNamingSelectMessage(panel, 17);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 18);
                panel->preview.state = 9;
            }
        }
        break;
    case 9: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderCreateNamingChoice((NamingPanel *)panel);
            panel->preview.state = 10;
        }
        break;
    case 10:
        if (AL_KinderIsNamingChoiceFinished(panel)) {
            if (AL_KinderGetNamingChoice(panel) == 0) {
                AL_KinderNamingSelectMessage(panel, 19);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 4;
            }
            else {
                AL_KinderNamingSelectMessage(panel, 20);
                panel->preview.state = 11;
            }
        }
        break;
    case 11: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderCreateNamingChoice((NamingPanel *)panel);
            panel->preview.state = 12;
        }
        break;
    case 12:
        if (AL_KinderIsNamingChoiceFinished(panel)) {
            if (AL_KinderGetNamingChoice(panel) == 0)
                panel->preview.state = 13;
            else
                panel->preview.state = 18;
        }
        break;
    case 13: AL_KinderClearNamingMessage(panel);
        AL_KinderInitNameEditor(panel);
        panel->preview.state = 14;
        break;
    case 14:
        switch (AL_KinderGetNameEditorResult(panel)) {
        case 1: AL_KinderNamingFormatMessage(panel, 21);
            AL_KinderCreateNamingChoice((NamingPanel *)panel);
            panel->preview.state = 15;
            break;
        case 2: AL_KinderNamingSelectMessage(panel, 29);
            AL_KinderQueueNamingButtonWait(panel);
            AL_KinderNamingSelectMessage(panel, 18);
            panel->preview.state = 9;
            break;
        }
        break;
    case 15:
        if (AL_KinderIsNamingChoiceFinished(panel)) {
            if (AL_KinderGetNamingChoice(panel) == 0) {
                AL_KinderSaveEditedName(panel);
                AL_KinderNamingSelectMessage(panel, 22);
                AL_KinderQueueNamingButtonWait(panel);
                panel->preview.state = 16;
            }
            else {
                AL_KinderNamingSelectMessage(panel, 29);
                AL_KinderQueueNamingButtonWait(panel);
                AL_KinderNamingSelectMessage(panel, 18);
                panel->preview.state = 9;
            }
        }
        break;
    case 16:
        switch ((s32)((3.0f) * ((1.0f / 32768.0f) * (f32)rand()))) {
        default: AL_KinderNamingFormatMessage(panel, 23);
            break;
        case 1: AL_KinderNamingFormatMessage(panel, 24);
            break;
        case 2: AL_KinderNamingFormatMessage(panel, 25);
            break;
        }
        AL_KinderQueueNamingButtonWait(panel);
        AL_KinderNamingSelectMessage(panel, 26);
        AL_KinderQueueNamingDismissal(panel);
        panel->preview.state = 19;
        break;
    case 17: AL_KinderNamingSelectMessage(panel, 27);
        AL_KinderQueueNamingButtonWait(panel);
        AL_KinderNamingSelectMessage(panel, 28);
        AL_KinderQueueNamingDismissal(panel);
        panel->preview.state = 19;
        break;
    case 18: AL_KinderNamingSelectMessage(panel, 29);
        AL_KinderQueueNamingButtonWait(panel);
        AL_KinderNamingSelectMessage(panel, 30);
        AL_KinderQueueNamingDismissal(panel);
        panel->preview.state = 19;
        break;
    case 19: if (AL_KinderIsNamingMessageReady(panel)) {
            AL_KinderChangeRoom(1, 6);
            panel->preview.state = 20;
        }
        break;
    case 20:
        break;
    }
    AL_KinderUpdateNamingPreviewCamera(&panel->preview);
    AL_KinderCycleNamingPreviewFrame(&panel->preview);
    AL_KinderUpdateNamingPreviewMotion(&panel->preview);
    AL_KinderNamingUpdateMessage(panel);
    AL_KinderUpdateNamingChoice((NamingPanel *)panel);
    AL_KinderNamingReadKeyboard(panel);
}

const char *AL_KinderNamingMessageAt(const char *archive, int index)
{
    return archive + ((const int *)archive)[index];
}

void AL_KinderNamingDrawDelayed(void *work)
{
    NamingPanel *panel = work;
    AL_KinderNamingDrawPreviewModel();
    GXSetZMode(0, 7, 0);
    AL_KinderDrawMenuTitle();
    AL_KinderNamingDrawMessage(panel);
    AL_KinderDrawNameEditor(panel);
    gjRestoreDepthMode();
}

void AL_KinderNamingDraw(void *work)
{
    AL_KinderDrawNamingPreview(work);
    AL_KinderDrawNamingChoice(work);
}

void AL_KinderNamingFreeResources(NamingPanel *work) {
    AL_KinderNamingFreeMessageWindow(work);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    DestroyLandManagerTask();
    AL_FreeLanguageResource((void *)work->randomNames);
    AL_FreeLanguageResource((void *)work->messages);
}

void AL_KinderNamingReadKeyboard(NamingPanel *panel)
{
    if (panel->state) {
        if (++panel->selection == 40) panel->selection = 0;
        if (++panel->page == 40) panel->page = 0;
        if (playerPressedButtons & 0x10) {
            if (panel->limit < 16) {
                if (--panel->columns < 0) panel->columns = 14;
            }
            else {
                if (--panel->rows < 0) panel->rows = 2;
            }
            panel->selection = 0;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if (playerPressedButtons & 0x20) {
            if (panel->limit < 16) {
                if (++panel->columns == 15) panel->columns = 0;
            }
            else {
                if (++panel->rows == 3) panel->rows = 0;
            }
            panel->selection = 0;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if (playerPressedButtons & 0x40) {
            if (--panel->limit < 0) panel->limit = 17;
            if (panel->limit == 16 && panel->rows != 0) panel->limit = 15;
            panel->selection = 0;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if (playerPressedButtons & 0x80) {
            if (++panel->limit == 18) panel->limit = 0;
            if (panel->limit == 17 && panel->rows != 0) panel->limit = 0;
            panel->selection = 0;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if (playerPressedButtons & 4) {
            s32 valid = 1;
            if (panel->limit < 16) {
                u8 key = KinderNamingKeyboardGlyphs[panel->columns][panel->limit];
                switch (key) {
                default:
                    if (panel->length < 7) {
                        panel->name[panel->length++] = key;
                        if (panel->cursor < panel->length) panel->cursor = panel->length;
                    }
                    break;
                case 0xEF:
                    if (panel->length > 0) {
                        u8 value = panel->nameBytes[panel->length - 1];
                        switch (value) {
                        case 0xAA: case 0xAC: case 0xAE: case 0xB0: case 0xB2: case 0xB4: case 0xB6: case 0xB8: case 0xBA: case 0xBC:
                        case 0xBE: case 0xC0: case 0xC5: case 0xC7: case 0xCE: case 0xD1: case 0xD4: case 0xD7: case 0xDA: panel->nameBytes[panel->length - 1] = value + 1;
                            break;
                        case 0xC2: panel->nameBytes[panel->length - 1] = 0xC4;
                            break;
                        case 0xA5: panel->nameBytes[panel->length - 1] = 0xFE;
                            break;
                        default: valid = 0;
                            break;
                        }
                    }
                    break;
                case 0xF0:
                    if (panel->length > 0) {
                        u8 value = panel->nameBytes[panel->length - 1];
                        switch (value) {
                        case 0xCE: case 0xD1: case 0xD4: case 0xD7: case 0xDA: panel->nameBytes[panel->length - 1] = value + 2;
                            break;
                        default: valid = 0;
                            break;
                        }
                    }
                    break;
                }
            } else {
                if (panel->rows == 1) {
                    while (panel->cursor > 0 && (u8)panel->name[panel->cursor - 1] == 0x5F) panel->cursor--;
                    panel->name[panel->cursor] = 0;
                    if (panel->cursor == 0)
                        panel->phase = 2;
                    else
                        panel->phase = 1;
                    panel->state = 0;
                } else if (panel->rows == 2) {
                    panel->phase = 2;
                    panel->state = 0;
                }
                else if (panel->limit == 16) {
                    if (panel->length > 0) {
                        panel->length--;
                        panel->page = 0;
                    }
                }
                else if (panel->length < 7) {
                    panel->length++;
                    while (panel->cursor < panel->length) panel->name[panel->cursor++] = 0x5F;
                    panel->page = 0;
                }
            }
            if (valid) SE_Call(0x1007, 0, 0, 0);
            else SE_Call(0x8009, 0, 0, 0);
            return;
        }
        if (playerPressedButtons & 2) {
            if (panel->length > 0) panel->length--;
            if (panel->cursor > 0) {
                s32 i;
                panel->cursor--;
                for (i = panel->length; i < panel->cursor; i++) panel->name[i] = panel->name[i + 1];
                SE_Call(0x100A, 0, 0, 0);
                return;
            }
            SE_Call(0x8009, 0, 0, 0);
        }
    }
}

void AL_KinderDrawNameEditor(NamingPanel *panel)
{
    MenuRectangle highlight;
    MenuRectangle keyRectangle;
    MenuRectangle nameRectangle;
    MenuRectangle cursor;
    s32 left;
    s32 row;
    s32 column;
    if (panel->state) {
        AL_KinderBeginTexturedMenuDraw();
        AL_KinderSetMenuTexture();
        gjLoadContextTexture(1, 0, 0, 0);
        AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_01, 48, 0xFFFFFFFF);
        AL_KinderDrawMenuRectangleGrid(ChaostgkinderAlgKinderNameMenuRectangleValues_02, 4, 0xFFFFFFFF, 20, 1);
        AL_KinderDrawMenuRectangleGrid(ChaostgkinderAlgKinderNameMenuRectangleValues_03, 2, 0xFFFFFFFF, 1, 12);
        AL_KinderDrawMenuRectangleGrid(ChaostgkinderAlgKinderNameMenuRectangleValues_04, 1, 0xFFFFFFFF, 16, 15);
        if (sa2GameState.language == 0)
            gjLoadContextTexture(4, 0, 0, 0);
        else
            gjLoadContextTexture(5, 0, 0, 0);
        AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_05, 3, 0xFFFFFFFF);
        gjLoadContextTexture(1, 0, 0, 0);
        if (panel->selection < 20 && panel->limit < 16) {
            highlight.left = panel->limit * 22 + 57;
            highlight.right = highlight.left + 21;
            highlight.top = panel->columns * 22 + 76;
            highlight.bottom = highlight.top + 21;
            highlight.u0 = highlight.u1 = 0x488;
            highlight.v0 = highlight.v1 = 0x588;
            AL_KinderDrawTexturedRectangle(&highlight, 0xFFFFFFFF);
        }
        if (panel->selection < 20 && panel->limit == 16 && panel->rows == 0) AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_07, 4, 0xFFFFFFFF);
        else AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_06, 4, 0xFFFFFFFF);
        if (panel->selection < 20 && panel->limit == 17 && panel->rows == 0) AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_09, 4, 0xFFFFFFFF);
        else AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_08, 4, 0xFFFFFFFF);
        if (panel->selection < 20 && (panel->limit == 16 || panel->limit == 17) && panel->rows == 1) AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_11, 4, 0xFFFFFFFF);
        else AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_10, 4, 0xFFFFFFFF);
        if (panel->selection < 20 && (panel->limit == 16 || panel->limit == 17) && panel->rows == 2) AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_14, 3, 0xFFFFFFFF);
        else AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_12, 3, 0xFFFFFFFF);
        AL_KinderSetMenuTexture();
        if (sa2GameState.language == 0)
            gjLoadContextTexture(4, 0, 0, 0);
        else
            gjLoadContextTexture(5, 0, 0, 0);
        if (panel->selection < 20 && (panel->limit == 16 || panel->limit == 17) && panel->rows == 2) AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_15, 1, 0xFFFFFFFF);
        else AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderNameMenuRectangleValues_13, 1, 0xFFFFFFFF);
        njSetTexture(&texlist_al_tex_common);
        gjLoadContextTexture(1, 0, 0, 0);
        row = 0;
        for (; row < 15; row++) {
            keyRectangle.top = 76 + row * 22;
            keyRectangle.bottom = 98 + row * 22;
            column = 0;
            for (; column < 16; column++) {
                u32 color = 0xFFFFFFFF;
                keyRectangle.left = 57 + column * 22;
                keyRectangle.right = 79 + column * 22;
                AL_KinderNamingSetGlyphUV((PreviewGlyph *)&keyRectangle, KinderNamingKeyboardGlyphs[row][column]);
                if (row == panel->columns && column == panel->limit) color = 0xFFFF00FF;
                AL_KinderDrawTexturedRectangle(&keyRectangle, color);
            }
        }
        {
            s32 i;
            nameRectangle.top = 131;
            nameRectangle.bottom = nameRectangle.top + 22;
            i = 0;
            left = 433;
            for (; i < panel->cursor; i++) {
                nameRectangle.left = left;
                nameRectangle.right = nameRectangle.left + 22;
                AL_KinderNamingSetGlyphUV((PreviewGlyph *)&nameRectangle, panel->nameBytes[i]);
                AL_KinderDrawTexturedRectangle(&nameRectangle, 0xFFFFFFFF);
                left += 22;
            }
        }
        if (panel->page < 20) {
            AL_KinderSetMenuTexture();
            gjLoadContextTexture(1, 0, 0, 0);
            cursor.left = panel->length * 22 + 431;
            cursor.right = cursor.left + 4;
            cursor.top = 130;
            cursor.bottom = cursor.top + 26;
            cursor.u0 = cursor.u1 = 0x488;
            cursor.v0 = cursor.v1 = 0x588;
            AL_KinderDrawTexturedRectangle(&cursor, 0xFFFFFFFF);
        }
        AL_KinderFinishTexturedMenuDraw();
    }
}

s32 AL_KinderGetNameEditorResult(const void *state) {
    return *(const s8 *)((const u8 *)state + 81);
}

void AL_KinderInitNameEditor(NamingPanel *p) {
    p->state = 1;
    p->phase = 0;
    AL_KinderLoadEditedName(p);
    p->cursor = p->length = (signed char)strlen(p->name);
    p->rows = 2;
    p->columns = 7;
    p->limit = 16;
    p->selection = 0;
    p->page = 0;
}

int AL_KinderIsNamingMessageReady(NamingPanel *p) {
    return AL_MessageWindowIsBusy(p->window) == 0;
}

void AL_KinderNamingDrawMessage(NamingPanel *p) {
    if (p->visible) {
        AL_KinderBeginSolidMenuDraw();
        AL_KinderDrawSolidRectangle(128, 0.0f, 640.0f, 368.0f, 438.0f, -1.0f);
        AL_KinderFinishSolidMenuDraw();
        AL_MessageWindowDraw(p->window);
    }
}

void AL_KinderNamingUpdateMessage(NamingPanel *p) {
    if (p->visible) AL_MessageWindowUpdate(p->window);
}

void AL_KinderNamingFreeMessageWindow(NamingPanel *p) {
    if (p->window) {
        AL_MessageWindowFree(p->window);
        syFree(p->window);
        p->window = 0;
    }
}

void AL_KinderNamingCreateMessageWindow(NamingPanel *p) {
    p->window = MAlloc(sizeof(MESSAGE_WINDOW));
    AL_MessageWindowInit(p->window);
    AL_MessageWindowSetPosition(p->window, 64.0f, 373.0f, -5.8f);
    AL_MessageWindowSetSize(p->window, 512.0f, 52.0f);
    AL_MessageWindowQueueShow(p->window);
}

void AL_KinderClearNamingMessage(NamingPanel *p) {
    AL_MessageWindowQueueClear(p->window);
}

void AL_KinderQueueNamingDismissal(NamingPanel *p) {
    AL_MessageWindowQueueSquareButtonWait(p->window);
    AL_MessageWindowQueueHide(p->window);
}

void AL_KinderQueueNamingButtonWait(NamingPanel *p) {
    AL_MessageWindowQueueButtonWait(p->window);
}

void AL_KinderNamingFormatMessage(NamingPanel *p, int index) {
    static const char japaneseNameFormat[8] = "\377\021%s\377\020";
    static const char internationalNameFormat[12] = "\016\377\021\017%s\016\377\020\017";
    char name[128];
    char quoted[128];
    AL_KinderEncodeNameForMessage(p, name);
    if (((s8)sa2GameState.languageAndSystemBytes[1]) == 0) sprintf(quoted, japaneseNameFormat, name);
    else sprintf(quoted, internationalNameFormat, name);
    sprintf(name, AL_KinderNamingMessageAt(p->messages, index), quoted);
    AL_FontSetColor(1, 0xFFFFFF);
    AL_KinderNamingSetMessage(p, name);
}

void AL_KinderNamingSelectMessage(NamingPanel *p, int index) {
    AL_KinderNamingSetMessage(p, AL_KinderNamingMessageAt(p->messages, index));
}

void AL_KinderNamingSetMessage(NamingPanel *p, const char *text) {
    AL_FontSetColor(0, 0xFFFFFFFF);
    AL_MessageWindowQueueText(p->window, text, ((s8)sa2GameState.languageAndSystemBytes[1]) == 0);
}

void AL_KinderEncodeNameForMessage(NamingPanel *p, char *output) {
    unsigned short converted[8];
    signed char *language = (s8 *)&sa2GameState.languageAndSystemBytes[1];
    AL_DecodeChaoFontText(converted, (const unsigned char *)p->name, *language == 0);
    AL_EncodeShiftedText(converted, (signed char *)output, *language == 0);
}

void AL_KinderLoadEditedName(NamingPanel *p) {
    memcpy(p->name, AL_GetChaoName(p->selected), 7);
    p->name[7] = 0;
}

void AL_KinderSaveEditedName(NamingPanel *p) {
    unsigned char *name = AL_GetChaoName(p->selected);
    memset(name, 0, 7);
    memcpy(name, p->name, strlen(p->name));
}

int AL_KinderGetNamingChoice(NamingPanel *p) {
    return p->accepted;
}

int AL_KinderIsNamingChoiceFinished(NamingPanel *p) {
    return p->result;
}

void AL_KinderDrawNamingChoice(NamingPanel *p) {
}

void AL_KinderUpdateNamingChoice(NamingPanel *panel)
{
    if (panel->result == 0) {
        if (panel->accepted < 0) panel->accepted = 0;
        if ((playerPressedButtons & 0x10) && panel->accepted > 0) {
            --panel->accepted;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if ((playerPressedButtons & 0x20) && panel->accepted < 1) {
            ++panel->accepted;
            SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50);
        }
        if (playerPeripheralPorts[0]->press & 4) {
            FreeTask(panel->controls[0]);
            FreeTask(panel->controls[1]);
            FreeTask(panel->controls[2]);
            FreeTask(panel->controls[3]);
            panel->result = 1;
            SE_Call(0x1007, 0, 0, 0);
        }
    }
}

void AL_KinderCreateNamingChoice(NamingPanel *panel)
{
    KinderSelection selection;
    KinderTextDescription message;
    panel->result = 0;
    panel->accepted = -1;
    selection.color = 0xFFEE6400;
    selection.selection = &panel->accepted;
    panel->controls[0] = AL_KinderCreateSelectionButton(panel->owner, 0, &KinderNamingChoiceWindows[0], &selection);
    panel->controls[1] = AL_KinderCreateSelectionButton(panel->owner, 1, &KinderNamingChoiceWindows[1], &selection);
    message.messageBank = 0;
    message.flags = 7;
    message.normalColor = 0xFF000000;
    message.selectedColor = -1;
    message.messageId = 0;
    message.scale = 1.0f;
    message.maxWidth = 121.0f;
    message.x = 525.0f;
    message.z = -4.7f;
    message.selection = &panel->accepted;
    message.selectionId = 0;
    message.y = 183.0f;
    message.text = AL_KinderNamingMessageAt(panel->messages, 31);
    panel->controls[2] = AL_KinderCreatePMessage(panel->owner, &message);
    message.selectionId = 1;
    message.y = 216.0f;
    message.text = AL_KinderNamingMessageAt(panel->messages, 32);
    panel->controls[3] = AL_KinderCreatePMessage(panel->owner, &message);
}

void AL_KinderFinishNamingChoice(NamingPanel *panel) {
    panel->result = 1;
}

void AL_KinderInitNamingPreview(NamingPanel *item)
{
    item->preview.state9 = 0;
    item->preview.phase = 0;
    item->preview.blending = 0;
    item->preview.from = 0;
    item->preview.fromFrame = 0.0f;
}

void AL_KinderDrawNamingPreview(PreviewMotion *p) {
    NJS_MOTION_LINK motion;
    NJS_MOTION_LINK shape;
    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    njPushMatrixEx();
    njTranslate(0, 0.0f, 3.61f, -6.0f);
    if (p->blending) {
        const PreviewMotionPair *from = &KinderNamingPreviewMotions[p->from];
        const PreviewMotionPair *to = &KinderNamingPreviewMotions[p->to];
        motion.motion[0] = from->motion;
        motion.motion[1] = to->motion;
        motion.frame[0] = p->fromFrame;
        motion.frame[1] = p->toFrame;
        shape.motion[0] = from->shape;
        shape.motion[1] = to->shape;
        shape.frame[0] = p->fromFrame;
        shape.frame[1] = p->toFrame;
        njCnkDrawDirectShapeMotionLink(&chaostgkinder_al_lesson_models_object_104, &motion, &shape, p->ratio);
    } else {
        const PreviewMotionPair *from = &KinderNamingPreviewMotions[p->from];
        njCnkDrawDirectShapeMotion(&chaostgkinder_al_lesson_models_object_104, from->motion, from->shape, p->fromFrame);
    }
    njPopMatrixEx();
}

void AL_KinderUpdateNamingPreviewMotion(PreviewMotion *p) {
    if (p->blending) {
        switch (p->to) {
        case 0: switch (p->from) {
            case 1: p->ratio -= 0.2f;
                break;
            case 2: p->ratio -= 0.2f;
                break;
            }
            break;
        case 1: switch (p->from) {
            case 0: p->ratio -= 0.2f;
                break;
            case 2: p->ratio -= 0.2f;
                break;
            }
            break;
        case 2: switch (p->from) {
            case 0: p->ratio -= 0.2f;
                break;
            case 3: p->ratio -= 0.1f;
                break;
            }
            break;
        case 3: switch (p->from) {
            case 0: p->ratio -= 0.05f;
                break;
            }
            break;
        }
        if (p->ratio <= 0.0f) p->blending = 0;
    } else {
        switch (p->state) {
        default:
            switch (p->from) {
            case 0: if ((p->fromFrame += 0.15f) >= 12.0f) {
                    p->fromFrame = 0.0f;
                    if ((1.0f / 32768.0f) * (float)rand() < 0.1f) {
                        AL_KinderBeginNamingPreviewBlend(p);
                        p->from = 1;
                    }
                }
                break;
            case 1: if ((p->fromFrame += 0.12f) >= 20.0f) {
                    AL_KinderBeginNamingPreviewBlend(p);
                    p->from = 0;
                }
                break;
            case 3: if ((p->fromFrame += 0.1f) >= 19.0f) {
                    AL_KinderBeginNamingPreviewBlend(p);
                    p->from = 0;
                }
                break;
            case 2: default: AL_KinderBeginNamingPreviewBlend(p);
                p->from = 0;
                break;
            }
            break;
        case 5:
            switch (p->from) {
            case 2: if (p->phase == 0) {
                    if ((p->fromFrame += 0.15f) >= 11.0f) p->phase = 1;
                } else {
                    if ((p->fromFrame -= 0.15f) < 2.0f) p->phase = 0;
                }
                break;
            default: AL_KinderBeginNamingPreviewBlend(p);
                p->from = 2;
                p->phase = 0;
                break;
            }
            break;
        case 6:
            switch (p->from) {
            case 3: if (p->phase == 0) {
                    if ((p->fromFrame += 0.1f) >= 14.0f) p->phase = 1;
                } else {
                    if ((p->fromFrame -= 0.1f) < 12.0f) p->phase = 0;
                }
                break;
            default: AL_KinderBeginNamingPreviewBlend(p);
                p->from = 3;
                p->fromFrame = 12.0f;
                p->phase = 0;
                break;
            }
            break;
        }
    }
}

void AL_KinderBeginNamingPreviewBlend(PreviewMotion *p) {
    p->blending = 1;
    p->ratio = 1.0f;
    p->to = p->from;
    p->toFrame = p->fromFrame;
    p->fromFrame = 0.0f;
}

void AL_KinderCycleNamingPreviewFrame(PreviewMotion *preview)
{
    preview->previewFrameIndex = (preview->previewFrameIndex + 1) & 7;
    chaostgkinder_al_lesson_models_polygons_24[9] = (signed char)preview->previewFrameIndex | 0x4000;
}

void AL_KinderNamingDrawPreviewModel(void) {
    njPushMatrixEx();
    njTranslate(0, -2.8f, 3.6f, -3.17f);
    njSetTexture(&texlist_al_stg_kinder_obj_tex);
    gjDrawChunkObjectTree(&chaostgkinder_al_lesson_models_object_112);
    njPopMatrixEx();
}

void AL_KinderUpdateNamingPreviewCamera(PreviewMotion *p) {
    float target;
    float delta;
    float speed;
    float *distance;
    switch (p->state) {
    default: target = 18.0f;
        break;
    case 5: target = 14.0f;
        break;
    case 6: target = 10.0f;
        break;
    }
    distance = &KinderNamingPreviewCamera.distance;
    delta = target - *distance;
    if (delta < 0.0f) speed = -0.1f * sqrtf(-delta);
    else speed = 0.1f * sqrtf(delta);
    if (speed < KinderNamingPreviewCamera.speed - 0.01f) speed = KinderNamingPreviewCamera.speed - 0.01f;
    if (speed > 0.01f + KinderNamingPreviewCamera.speed) speed = 0.01f + KinderNamingPreviewCamera.speed;
    if (speed < -0.5f) speed = -0.5f;
    if (speed > 0.5f) speed = 0.5f;
    KinderNamingPreviewCamera.speed = speed;
    *distance += speed;
}

float sqrtf(float value) {
    if (value > 0.0f) {
        double estimate = __frsqrte(value);
        volatile float rounded;
        estimate = AL_SQRT_REFINE(value, estimate, 0.5, 3.0);
        estimate = AL_SQRT_REFINE(value, estimate, 0.5, 3.0);
        estimate = AL_SQRT_REFINE(value, estimate, 0.5, 3.0);
        /* The original explicitly stores and reloads the single-precision result. */
        rounded = value * estimate;
        return rounded;
    }
    return value;
}

#pragma push
#pragma pool_data on
void AL_KinderNamingInitializePreviewCamera(NamingPanel *panel)
{
    PreviewCamera *camera = &KinderNamingPreviewCamera;
    CameraSetCollisionCameraFunc(0, AL_KinderNamingPreviewCamera);
    camera->initialized = 0;
    camera->distance = 18.0f;
    camera->speed = 0.0f;
}
#pragma pop

void AL_KinderNamingPreviewCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *params) {
    PreviewCamera *camera = &KinderNamingPreviewCamera;
    switch (camera->initialized) {
    case 0: currentCameraControlWork.tgtmode = 1;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
        currentCameraControlWork.pos.x = 0.0f;
        currentCameraControlWork.pos.y = 6.0f;
        currentCameraControlWork.ang.x = 0;
        currentCameraControlWork.ang.y = 0;
        currentCameraControlWork.ang.z = 0;
        camera->initialized = 1;
        break;
    }
    currentCameraControlWork.pos.z = camera->distance;
}

void AL_KinderNamingSetGlyphUV(PreviewGlyph *glyph, int character) {
    if (character <= 0 || character == 95 || character >= 255) {
        glyph->u0 = glyph->u1 = glyph->v0 = glyph->v1 = 0;
        return;
    }
    if (character >= 96) --character;
    glyph->u0 = ((character - 1) % 23) * 176 + 4;
    glyph->u1 = glyph->u0 + 168;
    glyph->v0 = ((character - 1) / 23) * 352 + 8;
    glyph->v1 = glyph->v0 + 336;
}
