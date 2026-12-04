#include <common/credits.h>
#include <include/MAIN/save_data.h>
enum { MAIN_SEQUENCE_KIND = 0x20 };
extern s32 creditRollActive;
extern s32 activeCreditRowCount;
extern float creditScrollSpeed;
extern float creditRollFrame;
extern task *creditRollTask;
extern CreditRow *activeCreditRows;
extern CreditState creditScrollState;
extern CreditState CreditInitialScroll;
extern ImageCue *CreditPictureCues[];
extern ScreenPosition CreditPicturePosition;
extern char CreditRollTaskName[];
extern EndingMode creditRollMode;
void constant_material_set(f32, f32, f32, f32);
void DrawCreditPicture(int, ScreenPosition *, int);
void DrawCreditTextRow(int, const NJS_ARGB *, const char *, f32);
void DrawCreditSpriteRow(int, f32);
int StepCreditFade(f32 *, f32, f32);

void DrawCreditRoll(task *tp)
{
    int i;
    if (creditRollMode.value && creditScrollState.image >= 0) {
        constant_material_set(creditScrollState.fade, creditScrollState.fade,
                              creditScrollState.fade, creditScrollState.fade);
        DrawCreditPicture(creditScrollState.image, &CreditPicturePosition, 34);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    for (i = 0; i < activeCreditRowCount; i++) {
        CreditRow *line = &activeCreditRows[i];
        switch (line->kind) {
        case 0:
            break;
        case 1:
        case 2:
            DrawCreditTextRow(line->kind, &line->color, line->text,
                              40.0f * (float)i + creditScrollState.y);
            break;
        default:
            DrawCreditSpriteRow(line->kind, 40.0f * (float)i + creditScrollState.y);
            break;
        }
    }
}

void starffRollExec(task *tp)
{
    creditScrollState.y -= creditScrollSpeed;
    creditRollFrame += 1.0f;
    tp->disp_last = DrawCreditRoll;
    if (creditRollMode.value) {
        int *pictureField;
        ImageCue *table = CreditPictureCues[creditRollMode.value - 1];
        int n = 0;
        int picture;
        while ((float)table[n].frame < creditRollFrame)
            n++;
        n--;
        picture = table[n].image;
        pictureField = &creditScrollState.image;
        if (picture != *pictureField) {
            if (!StepCreditFade(&creditScrollState.fade, 0.0f, 0.016666668f))
                *pictureField = picture;
        } else
            StepCreditFade(&creditScrollState.fade, 1.0f, 0.016666668f);
    }
    if (40.0f * (float)activeCreditRowCount + creditScrollState.y < -200.0f)
        creditScrollState.finish_ticks++;
    if (creditScrollState.finish_ticks > 60) {
        DestroyTask(tp);
        creditRollActive = 0;
    }
}

void StartCreditRollTask(void)
{
    if (save_sequence_gc.bytes[MAIN_SEQUENCE_KIND] == 1)
        creditScrollSpeed = (600.0f + 40.0f * (float)activeCreditRowCount) / 9807.0f;
    else
        creditScrollSpeed = (600.0f + 40.0f * (float)activeCreditRowCount) / 10392.0f;
    creditRollTask = CreateElementalTask(2, 2, starffRollExec, CreditRollTaskName);
    creditRollActive = 1;
    creditRollFrame = 0.0f;
    creditScrollState = CreditInitialScroll;
}

#include <samt/sonic/player.h>
#include <MAIN/texture_list_load_api.h>
extern NJS_TEXANIM CreditSpriteFrames[117];
extern CreditRow CreditRollLines[], CreditAlternateRollLines[];
extern CreditRow *activeCreditRows;
extern task *creditRollTask;
extern int CreditRollLineCount;
extern int CreditAlternateRollLineCount;
extern s32 activeCreditRowCount;
extern s32 creditRollActive;
extern EndingMode creditRollMode;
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
        activeCreditRows = CreditRollLines;
        activeCreditRowCount = CreditRollLineCount;
    } else {
        activeCreditRows = CreditAlternateRollLines;
        activeCreditRowCount = CreditAlternateRollLineCount;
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
    case 1:
        LoadNamedTextureList(CreditHeroPictureArchive, &CreditHeroPictureTextures);
        break;
    case 2:
        LoadNamedTextureList(CreditDarkPictureArchive, &CreditDarkPictureTextures);
        break;
    }
    creditRollMode.value = mode;
}

void ReleaseCreditRollResources(void)
{
    if (creditRollActive && creditRollTask) {
        DestroyTask(creditRollTask);
        creditRollTask = 0;
    }
    njReleaseTextureList(&CreditStaffRollTextures);
    switch (creditRollMode.value) {
    case 1:
        njReleaseTextureList(&CreditHeroPictureTextures);
        break;
    case 2:
        njReleaseTextureList(&CreditDarkPictureTextures);
        break;
    }
}

EndingMode creditRollMode;
CreditState creditScrollState;
s32 activeCreditRowCount;
CreditRow *activeCreditRows;
task *creditRollTask;
f32 creditRollFrame;
f32 creditScrollSpeed;
s32 creditRollActive;
