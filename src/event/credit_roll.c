#include <common/credits.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <include/MAIN/save_data.h>
#include <stddef.h>

/* Existing sequence index name from chao/al_runtime_private.h. */
enum { MAIN_SEQUENCE_KIND = 0x20 };

/* These anonymous records match the maintained eventD_33.c declarations. */









size_assert(CreditState, 16);
size_assert(CreditRow, 24);
size_assert(ImageCue, 8);
size_assert(ScreenPosition, 12);
size_assert(EventMode, 4);
static_assert(offsetof(CreditState, image) == 4);
static_assert(offsetof(CreditState, fade) == 8);
static_assert(offsetof(CreditState, finish_ticks) == 12);
static_assert(offsetof(CreditRow, color) == 4);
static_assert(offsetof(CreditRow, text) == 20);
static_assert(offsetof(task, disp_last) == 0x28);
extern CreditState EventCreditScrollState;
extern CreditState CreditInitialScroll;
extern CreditRow *EventActiveCreditRows;
extern int EventActiveCreditRowCount;
extern int EventCreditRollActive;
extern EventMode EventCreditRollMode;
extern f32 EventCreditScrollSpeed;
extern f32 EventCreditRollFrame;
extern task *EventCreditRollTask;
extern ImageCue *CreditPictureCues[3];
extern char CreditRollTaskName[];
extern ScreenPosition CreditPicturePosition;

extern void constant_material_set(f32, f32, f32, f32);
extern void DrawCreditPicture(int, ScreenPosition *, int);
extern void DrawCreditTextRow(int, const NJS_ARGB *, const s8 *, f32);
extern void DrawCreditSpriteRow(int, f32);
extern int ApproachEventValue(f32 *, f32, f32);

void DrawCreditRoll(task *tp)
{
    int i;

    if (EventCreditRollMode.value && EventCreditScrollState.image >= 0) {
        constant_material_set(EventCreditScrollState.fade, EventCreditScrollState.fade,
                   EventCreditScrollState.fade, EventCreditScrollState.fade);
        DrawCreditPicture(EventCreditScrollState.image, &CreditPicturePosition, 0x22);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }

    for (i = 0; i < EventActiveCreditRowCount; i++) {
        CreditRow *row = &EventActiveCreditRows[i];

        switch (row->kind) {
        case 0:
            break;
        case 1:
        case 2:
            DrawCreditTextRow(row->kind, &row->color, (const s8 *)row->text,
                              40.0f * i + EventCreditScrollState.y);
            break;
        default:
            DrawCreditSpriteRow(row->kind, 40.0f * i + EventCreditScrollState.y);
            break;
        }
    }
}

void starffRollExec(task *tp)
{
    EventCreditScrollState.y -= EventCreditScrollSpeed;
    EventCreditRollFrame += 1.0f;
    tp->disp_last = DrawCreditRoll;

    if (EventCreditRollMode.value) {
        int *current_image;
        int image;
        ImageCue *cues = CreditPictureCues[EventCreditRollMode.value - 1];
        int i = 0;

        while (cues[i].frame < EventCreditRollFrame) {
            i++;
        }
        i--;
        image = cues[i].image;
        current_image = &EventCreditScrollState.image;
        if (image != *current_image) {
            if (!ApproachEventValue(&EventCreditScrollState.fade, 0.0f, 0.016666668f)) {
                *current_image = image;
            }
        } else {
            ApproachEventValue(&EventCreditScrollState.fade, 1.0f, 0.016666668f);
        }
    }

    if (40.0f * EventActiveCreditRowCount + EventCreditScrollState.y < -200.0f) {
        EventCreditScrollState.finish_ticks++;
    }

    if (EventCreditScrollState.finish_ticks > 60) {
        DestroyTask(tp);
        EventCreditRollActive = 0;
    }
}

void SetEventCreditScrollDuration(int duration)
{
    EventCreditScrollSpeed = (600.0f + 40.0f * EventActiveCreditRowCount) / duration;
}

void StartCreditRollTask(void)
{
    if (save_sequence_gc.bytes[MAIN_SEQUENCE_KIND] == 1) {
        EventCreditScrollSpeed = (600.0f + 40.0f * EventActiveCreditRowCount) / 9807.0f;
    } else {
        EventCreditScrollSpeed = (600.0f + 40.0f * EventActiveCreditRowCount) / 10392.0f;
    }

    EventCreditRollTask = CreateElementalTask(2, 2, starffRollExec, CreditRollTaskName);
    EventCreditRollActive = 1;
    EventCreditRollFrame = 0.0f;
    EventCreditScrollState = CreditInitialScroll;
}

#include <samt/sonic/player.h>
#include <MAIN/texture_list_load_api.h>
extern NJS_TEXANIM CreditSpriteFrames[117];
extern CreditRow CreditRollLines[], CreditAlternateRollLines[];
extern CreditRow *EventActiveCreditRows;
extern task *EventCreditRollTask;
extern int CreditRollLineCount;
extern int CreditAlternateRollLineCount;
extern int EventActiveCreditRowCount;
extern int EventCreditRollActive;
extern EventMode EventCreditRollMode;
extern char CreditStaffRollArchive[];
extern char CreditHeroPictureArchive[];
extern char CreditDarkPictureArchive[];
extern NJS_TEXLIST CreditStaffRollTextures;
extern NJS_TEXLIST CreditHeroPictureTextures;
extern NJS_TEXLIST CreditDarkPictureTextures;
void InitializeEndingCreditGlyphWidths(void);
s32 njReleaseTextureList(NJS_TEXLIST *);

void LoadCreditRollResources(int mode)
{
    int i;
    if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] == 0) {
        EventActiveCreditRows = CreditRollLines;
        EventActiveCreditRowCount = CreditRollLineCount;
    } else {
        EventActiveCreditRows = CreditAlternateRollLines;
        EventActiveCreditRowCount = CreditAlternateRollLineCount;
    }
    for (i = 0; i < 117; ++i) {
        if (i >= 109) {
            CreditSpriteFrames[i].cx = (short)(CreditSpriteFrames[i].sx / 2);
            CreditSpriteFrames[i].cy = (short)(CreditSpriteFrames[i].sy / 2);
        }
    }
    InitializeEndingCreditGlyphWidths();
    LoadNamedTextureList(CreditStaffRollArchive, &CreditStaffRollTextures);
    switch (mode) {
    case 1: LoadNamedTextureList(CreditHeroPictureArchive, &CreditHeroPictureTextures);
    break;
    case 2: LoadNamedTextureList(CreditDarkPictureArchive, &CreditDarkPictureTextures);
    break;
    }
    EventCreditRollMode.value = mode;
}

void ReleaseCreditRollResources(void)
{
    if (EventCreditRollActive && EventCreditRollTask) {
        DestroyTask(EventCreditRollTask);
        EventCreditRollTask = 0;
    }
    njReleaseTextureList(&CreditStaffRollTextures);
    switch (EventCreditRollMode.value) {
    case 1: njReleaseTextureList(&CreditHeroPictureTextures);
    break;
    case 2: njReleaseTextureList(&CreditDarkPictureTextures);
    break;
    }
}
