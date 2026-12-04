/** Classroom scene and roster tasks present the current lesson and the enrolled Chao. */
#include "assets/ChaoStgKinder/classroom.inc"
#include "chao/kindergarten/kindergarten.h"
extern const char chao_stg_kinder_chao_k_sing_hero1_adx_name[];
extern const char chao_stg_kinder_chao_k_sing_hero2_adx_name[];
extern const char chao_stg_kinder_chao_k_sing_hero3_adx_name[];
extern const char chao_stg_kinder_chao_k_sing_dark1_adx_name[];
extern const char chao_stg_kinder_chao_k_sing_dark2_adx_name[];
extern const char chao_stg_kinder_chao_k_sing_dark3_adx_name[];

char *ChaostgkinderClassroomCharactersPointers[6] = {
    (char *)chao_stg_kinder_chao_k_sing_hero1_adx_name, (char *)chao_stg_kinder_chao_k_sing_hero2_adx_name, (char *)chao_stg_kinder_chao_k_sing_hero3_adx_name,
    (char *)chao_stg_kinder_chao_k_sing_dark1_adx_name, (char *)chao_stg_kinder_chao_k_sing_dark2_adx_name, (char *)chao_stg_kinder_chao_k_sing_dark3_adx_name
};
KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_01 = {{6}, {0xFF000000}, 1.0f};
KinderWindow ChaostgkinderClassroomKinderWindow_01 = {
    328.0f, 112.0f, -13.0f, 0xFFF21C03, 288.0f, 72.0f, 3
};
KinderWindow ChaostgkinderClassroomKinderWindow_02 = {
    344.0f, 144.0f, -12.0f, 0xFFFFCE9D, 256.0f, 32.0f, 0
};
KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_02 = {{5}, {0xFFF21C03}, 1.0f};
KinderWindow ChaostgkinderClassroomKinderWindow_03 = {
    328.0f, 192.0f, -13.0f, 0xFFFFAE23, 288.0f, 152.0f, 3
};
KinderWindow ChaostgkinderClassroomKinderWindow_04 = {
    344.0f, 208.0f, -12.0f, 0xFFD9941E, 256.0f, 32.0f, 1
};
KinderSelection ChaostgkinderClassroomKinderSelection = {
#include "assets/ChaoStgKinder/ChaostgkinderClassroomKinderSelection.inc"
    ChaostgkinderClassroomKinderSelection_fields_0(NULL)
};
KinderTextDescription ChaostgkinderClassroomKinderTextDescription_01 = {
#include "assets/ChaoStgKinder/ChaostgkinderClassroomKinderTextDescription_01.inc"
    ChaostgkinderClassroomKinderTextDescription_01_fields_0(NULL, NULL)
};
s32 ChaostgkinderClassroomSignedWordValues_01[21] = {
ASSET_ChaostgkinderClassroomSignedWordValues_01
};

KinderTextDescription ChaostgkinderClassroomKinderTextDescription_02 = {
#include "assets/ChaoStgKinder/ChaostgkinderClassroomKinderTextDescription_02.inc"
    ChaostgkinderClassroomKinderTextDescription_02_fields_0(NULL, NULL)
};

NJS_TEXANIM ChaostgkinderClassroomTextureAnimationValues[15] = {
ASSET_ChaostgkinderClassroomTextureAnimationValues
};

s32 ChaostgkinderClassroomSignedWordValues_02[13] = {
ASSET_ChaostgkinderClassroomSignedWordValues_02
};

NJS_POINT3 ChaostgkinderClassroomPositions_01[4] = {
ASSET_ChaostgkinderClassroomPositions_01
};

KinderLessonState *ChaostgkinderClassroomKinderLessonStatePointer;

const char chao_stg_kinder_chao_k_sing_hero1_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_hero1_adx_name
};
const char chao_stg_kinder_chao_k_sing_hero2_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_hero2_adx_name
};
const char chao_stg_kinder_chao_k_sing_hero3_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_hero3_adx_name
};
const char chao_stg_kinder_chao_k_sing_dark1_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_dark1_adx_name
};
const char chao_stg_kinder_chao_k_sing_dark2_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_dark2_adx_name
};
const char chao_stg_kinder_chao_k_sing_dark3_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_sing_dark3_adx_name
};

const KinderTextDescription ChaostgkinderClassroomKinderTextDescription_03 = {
#include "assets/ChaoStgKinder/ChaostgkinderClassroomKinderTextDescription_03.inc"
    ChaostgkinderClassroomKinderTextDescription_03_fields_0(NULL, NULL)
};
const NJS_POINT3 ChaostgkinderClassroomPositions_02 = {
ASSET_ChaostgkinderClassroomPositions_02
};
const AL_PARAMETER_COLOR ChaostgkinderClassroomAlParameterColor = {
ASSET_ChaostgkinderClassroomAlParameterColor
};

static inline task *buildLessonDialog(task *tp, s16 message, const char *text, s8 *style, s8 *selection,
                                    task **messageTask, const char **okText,
                                      const char **yesText)
{
    const char *secondaryText;
    s8 buttonStyle;
    KinderSelection control;
    KinderWindow button;
    KinderWindow window;
    s16 height;
    s16 width;
    KinderTextDescription description;
    f32 windowHeight;
    f32 halfHeight;
    f32 windowWidth;
    f32 windowTop;
    f32 windowLeft;
    description.messageBank = 0;
    description.selectionId = 0;
    description.normalColor = 0xFF000000;
    description.selection = 0;
    description.x = 320.0f;
    description.y = 240.0f;
    description.z = -1.2f;
    description.scale = 1.0f;
    description.maxWidth = 336.0f;
    if (message < 0) {
        description.flags = 14;
        description.messageId = 0;
        description.text = text;
    }
    else {
        description.flags = 10;
        description.messageId = message;
        description.text = 0;
    }
    *messageTask = AL_KinderCreatePMessage(tp, &description);
    if (*messageTask) {
        AL_KinderGetPMessageSize(*messageTask, &width, &height);
    } else {
        DestroyTask(tp);
        return NULL;
    }
    switch ((s8)*style) {
    case 0:
        if ((f32)height > 88.0f) {
            s32 remainder = height % 8;
            if (remainder) {
                windowHeight = (f32)(height + (8 - remainder));
            } else {
                windowHeight = (f32)height;
            }
            windowHeight += chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen;
        } else windowHeight = kinderLessonDialogStyleZeroMinHeight;
        *style = 0;
        break;
    case 1:
        if ((f32)height > 64.0f) {
            s32 remainder = height % 8;
            if (remainder) {
                windowHeight = (f32)(height + (8 - remainder));
            } else {
                windowHeight = (f32)height;
            }
            windowHeight += 64.0f;
        } else windowHeight = kinderLessonDialogChoiceMinHeight;
        *style = 1;
        break;
    case 2: {
        s32 remainder;
        height = (s16)(kinderLessonDialogStyleZeroMinHeight + (f32)height);
        remainder = height % 64;
        if (remainder) {
            windowHeight = (f32)(height + (64 - remainder));
        } else {
            windowHeight = (f32)height;
        }
        *style = 2;
        break;
    }
    }
    window.x = kinderLessonDialogLeftX;
    window.y = 240.0f - (halfHeight = kindergartenLessonLayoutCenterFactor * windowHeight);
    window.z = -1.8f;
    window.flags = 0;
    window.width = 352.0f;
    window.height = windowHeight;
    AL_KinderCreateWindow(tp, *style, &window);
    windowLeft = window.x;
    windowTop = window.y;
    windowWidth = window.width;
    FreeTask(*messageTask);
    *messageTask = AL_KinderCreatePMessage(tp, &description);
    buttonStyle = (s8)*style;
    switch (buttonStyle) {
    case 2: ((MessageWork *)(*messageTask)->twp)->y = chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen + (64.0f + windowTop);
        break;
    case 0: ((MessageWork *)(*messageTask)->twp)->y = __fnmsubs(kindergartenLessonLayoutCenterFactor, (f32)height, windowTop + halfHeight);
        break;
    case 1:
        if (windowHeight <= kinderLessonDialogChoiceMinHeight) ((MessageWork *)(*messageTask)->twp)->y = chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen + ((windowTop + halfHeight) - (f32)height);
        else ((MessageWork *)(*messageTask)->twp)->y = chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen + windowTop;
        break;
    }
    if (buttonStyle == 0) {
        return tp;
    }
    button.flags = 1;
    button.z = -1.7f;
    button.color = 0;
    button.width = kinderLessonDialogButtonWidth;
    button.height = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    control.selection = selection;
    switch ((s8)*style) {
    case 2:
        button.x = __fnmsubs(kindergartenLessonLayoutCenterFactor, button.width, 320.0f);
        *okText = "OK";
        button.y = (windowTop + windowHeight) - kinderLessonDialogButtonBottomInset;
        control.color = 0xFF988E00;
        AL_KinderCreateLabeledButton(tp, 0, &button, &control, *okText);
        break;
    case 1:
        button.x = kinderLessonDialogLeftButtonInset + windowLeft;
        halfHeight = (windowTop + windowHeight) - kinderLessonDialogButtonBottomInset;
        button.y = halfHeight;
        control.color = 0xFF0050A7;
        *yesText = "YES";
        AL_KinderCreateLabeledButton(tp, 0, &button, &control, *yesText);
        button.x = (windowLeft + windowWidth) - 120.0f;
        button.y = halfHeight;
        control.color = 0xFF0050A7;
        secondaryText = "NO";
        AL_KinderCreateLabeledButton(tp, 1, &button, &control, secondaryText);
        break;
    }
    return tp;
}

task *AL_KinderCreateLessonPupil(task *parent, task *chao, s32 index)
{
    task *tp;
    LessonIndicatorWork *work;
    chaowk *chaoWork;

    if (!parent) {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KinderLessonPupilExecutor, parent);
    if (!tp) {
        return NULL;
    }

    tp->dest = AL_KinderLessonPupilDestroy;
    work = (LessonIndicatorWork *)tp->twp;
    work->id = index;
    {
        f32 minYaw = -8192.0f;
        f32 yawRange = 16384.0f;
        work->angle = (Angle)(minYaw + yawRange * ((1.0f / 32768.0f) * (f32)rand()));
    }

    if (!chao) {
        chao = CreateChaoExtra(NULL, 1, NULL, &ChaostgkinderClassroomPositions_01[work->id], work->angle);
    }
    if (!chao) {
        work->chao = NULL;
        DestroyTask(tp);
        return NULL;
    }

    chaoWork = GET_CHAOWK(chao);
    chaoWork->ChaoFlag &= ~CHAO_FLAGS_HaveCollision;
    GET_CHAOWK(chao)->ChaoFlag &= ~CHAO_FLAGS_UseMove;
    GET_CHAOWK(chao)->ChaoFlag &= ~CHAO_FLAGS_RunBehaviourHandler;
    GET_CHAOWK(chao)->ChaoFlag &= ~CHAO_FLAGS_CanJiggle;
    GET_CHAOWK(chao)->ChaoFlag &= ~CHAO_FLAGS_Timescale;
    {
        s32 motionIndex = (s32)(13.0f * ((1.0f / 32768.0f) * (f32)rand()));
        AL_SetMotionLinkStep(chao, ChaostgkinderClassroomSignedWordValues_02[motionIndex], 0);
    }

    work->chao = chao;
    return tp;
}

void AL_KinderLessonPupilDestroy(task *tp) {
    PreviewWork *work = (PreviewWork *)tp->twp;
    task *child = work->chao;
    if (child) {
        FreeTask(child);
        work->chao = 0;
    }
}

void AL_KinderLessonPupilExecutor(task *tp)
{
    LessonIndicatorWork *work = (LessonIndicatorWork *)tp->twp;
    task *chao = work->chao;
    if (!sa2GameState.timeStopMask) {
        if (work->timer) {
            work->timer--;
            return;
        }
        AL_SetMotionLinkStep(chao, ChaostgkinderClassroomSignedWordValues_02[(s32)(13.0f * ((1.0f / 32768.0f) * (f32)rand()))], 30);
        work->timer = (s32)(60.0f * __fmadds(40.0f, (1.0f / 32768.0f) * (f32)rand(), 60.0f));
    }
}

task *AL_KinderCreateLessonRow(task *parent, KinderLessonEntry *entry, s8 *state, int index, const NJS_POINT3 *position) {
    task *tp;
    LessonRowWork *w;
    KinderTextDescription element;
    if (!entry) return 0;
    if (entry->lesson < 0) return 0;
    if (!parent) return 0;
    tp = CreateChildTask(2, AL_KinderLessonRowExecutor, parent);
    if (!tp) return 0;
    tp->disp_dely = AL_KinderLessonRowDisplay;
    tp->dest = AL_KinderLessonRowDestroy;
    w = (LessonRowWork *)tp->twp;
    w->pos = *position;
    w->pos.z += 0.01f;
    w->entry = entry;
    if (state) w->selection = state;
    else w->selection = &w->smode;
    w->kind = entry->ready;
    w->id = index;
    element = ChaostgkinderClassroomKinderTextDescription_01;
    element.flags = 10;
    element.normalColor = -1;
    element.selectedColor = -1;
    if (entry->lesson >= 30) element.messageId = 115;
    else if (entry->lesson >= 20) element.messageId = 114;
    else element.messageId = entry->lesson + 99;
    element.x = 136.0f;
    element.y = 14.0f + w->pos.y;
    element.z = 0.03f + w->pos.z;
    element.scale = 0.9f;
    element.maxWidth = 176.0f;
    AL_KinderCreatePMessage(tp, &element);
    w->scl.x = 1.0f;
    return tp;
}

void AL_KinderLessonRowDestroy(task *self)
{
    FreeTaskC(self);
}

static inline void drawLessonRowName(LessonRowWork *work, const AL_PARAMETER_COLOR *color)
{
    CHAO_PARAM_GC *parameter;

    parameter = ((chaowk *)work->entry->chao->twp)->pParamGC;
    AL_DrawParameterName(parameter->name, kinderLessonRowChaoNameX, chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two + work->pos.y, kinderLessonRowChaoNameGlyphSize, kinderLessonRowChaoNameGlyphSize, -1, -1, *color);
}

static inline void drawLessonRow(LessonRowWork *work)
{
    AL_PARAMETER_COLOR color;
    f32 left;
    f32 top;
    NJS_SPRITE sprite;
    f32 width;
    f32 halfWidth;
    f32 depth;
    s32 animation;
    f32 *rowY = &sprite.p.y;

    sprite.p.x = 0.0f;
    *rowY = 0.0f;
    sprite.p.z = 0.0f;
    sprite.sx = work->scl.x;
    sprite.sy = work->scl.x;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderClassroomTextureAnimationValues;
    depth = 0.01f + work->pos.z;
    width = 208.0f * work->scl.x;
    left = 136.0f - (halfWidth = kindergartenLessonLayoutCenterFactor * width);
    sprite.p.x = left;
    top = ChaostgkinderClassroomFloatConstant_02 + work->pos.y;
    *rowY = top;
    animation = 9;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = __fnmsubs(chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two, work->scl.x, 136.0f + halfWidth);
    animation = 11;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = __fmadds(chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two, work->scl.x, left) - chao_stg_kinder_al_kinder_lesson_row_display_float_two;
    sprite.sx = __fnmsubs(kinderLessonRosterRowSpacing, work->scl.x, width);
    animation = 10;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    if (work->flag & 0x100) {
        sprite.p.x = kinderLessonDialogButtonBottomInset;
        *rowY = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two + work->pos.y;
        constant_material_set(1.0f, 1.0f, 1.0f, kinderLessonSelectedRowTintAlpha);
        sprite.sx = 176.0f;
        sprite.sy = kinderLessonDialogLeftButtonInset;
        animation = 12;
        gjDrawScreenBillboard(&sprite, animation, depth - 0.01f, sprite.tanim[animation].attr);
    }
    depth += kinderLessonRowIconDepthOffset;
    sprite.p.x = kinderLessonRosterInteriorX;
    *rowY = chao_stg_kinder_al_kinder_lesson_row_display_float_two + (chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two + work->pos.y);
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    animation = work->kind == 1 ? 13 : 14;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);

    color = ChaostgkinderClassroomAlParameterColor;
    drawLessonRowName(work, &color);
}


#pragma push
#pragma opt_common_subs off
void AL_KinderLessonRowDisplay(task *tp)
{
    NJS_ARGB material;
    u8 framePadding[8]; // stack padding
    LessonRowWork *work = (LessonRowWork *)tp->twp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    material.a = material.b = material.g = material.r = 0.0f;
    constant_material_set(material.a, material.r, material.g, material.b);
    drawLessonRow(work);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}
#pragma pop

void AL_KinderLessonRowExecutor(task *tp) {
    f32 sine;
    taskwk *w = tp->twp;
    s8 *selected = (s8 *)w->ang.z;
    if ((s8)sa2GameState.timeStopMask) return;
    if (w->flag & 256) {
        if (w->scl.y > 0.0f) {
            w->ang.x += 8192;
            sine = njSin(w->ang.x);
            w->scl.x = __fmadds(w->scl.y, sine, 1.0f);
            w->scl.y *= 0.9f;
            if (w->scl.y < 0.01f) {
                w->scl.y = 0.0f;
                w->scl.x = 1.0f;
                w->ang.x = 0;
            }
        }
        if (*selected != w->id) {
            w->scl.x = 1.0f;
            w->ang.x = 0;
            w->flag &= ~256;
        }
    } else if (*selected == w->id) {
        w->scl.y = kinderLessonSelectionPulseAmplitude;
        w->flag |= 256;
    }
}

task *AL_KinderCreateLessonRoster(task *parent, KinderLessonEntry *entries, s32 count, s8 *selection)
{
    task *tp;
    LessonRowWork *work;
    void *aux;
    KinderTextDescription text;
    NJS_POINT3 position;
    s32 rowIndex;
    KinderLessonEntry *rowEntry;
    if (!parent) {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KinderLessonRosterExecutor, parent);
    if (!tp) {
        return NULL;
    }
    tp->disp_dely = AL_KinderLessonRosterDisplay;
    tp->dest = AL_KinderLessonRosterDestroy;
    work = (LessonRowWork *)tp->twp;
    aux = syCalloc(1, 16);
    if (!aux) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = aux;
    work->kind = count;
    work->pos.x = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    if (work->kind == 4) {
        work->pos.y = kinderLessonDialogButtonWidth;
    } else {
        work->pos.y = kinderLessonDialogStyleZeroMinHeight;
    }
    if (selection) {
        work->selection = selection;
    } else {
        work->selection = &work->smode;
    }
    text = ChaostgkinderClassroomKinderTextDescription_01;
    text.flags = 10;
    text.normalColor = 0xFFFFFFFF;
    text.selectedColor = 0xFFFFFFFF;
    text.messageId = 120;
    text.x = 136.0f;
    text.y = chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen + work->pos.y;
    text.z = kindergartenLessonRosterDepth;
    text.maxWidth = ChaostgkinderClassroomFloatConstant_18;
    AL_KinderCreatePMessage(tp, &text);
    position.x = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    if (work->kind == 4) {
        position.y = kinderLessonDialogChoiceMinHeight;
    } else {
        position.y = kinderLessonDialogLeftX;
    }
    position.z = kindergartenLessonRosterDepth;
    rowEntry = entries;
    for (rowIndex = 0; (s8)rowIndex < work->kind; rowIndex++) {
        AL_KinderCreateLessonRow(tp, rowEntry, selection, rowIndex, &position);
        rowEntry++;
        position.y += kinderLessonRosterRowSpacing;
    }
    return tp;
}

/* task noop; ordinary typed source, no instruction payload. */

void AL_KinderLessonRosterDestroy(task *tp)
{
}

static inline void drawLessonWindow(taskwk *work)
{
    NJS_SPRITE sprite;
    f32 height;
    f32 y;
    f32 topDepth;
    f32 sideDepth;
    f32 fillDepth;
    f32 bottom;
    s32 animation;
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    /* p.z is not consumed by the screen-space sprite renderer. */
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderClassroomTextureAnimationValues;
    y = work->pos.y;
    if (work->btimer == 0) height = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    else height = kinderLessonRosterRowSpacing * (f32)work->btimer;
    sprite.p.x = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    sprite.p.y = y;
    topDepth = kinderLessonRosterTopBorderDepth;
    animation = 0;
    gjDrawScreenBillboard(&sprite, animation, topDepth, sprite.tanim[animation].attr);
    sprite.p.x = kinderLessonRosterTopCenterX;
    sprite.sx = kinderLessonRosterTopCenterScaleX;
    animation = 1;
    gjDrawScreenBillboard(&sprite, animation, topDepth, sprite.tanim[animation].attr);
    sprite.p.x = ChaostgkinderClassroomFloatConstant_24;
    sprite.sx = 1.0f;
    animation = 2;
    gjDrawScreenBillboard(&sprite, animation, topDepth, sprite.tanim[animation].attr);
    sideDepth = kinderLessonRosterSideBorderDepth;
    sprite.p.x = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    bottom = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two + y;
    sprite.p.y = bottom - chao_stg_kinder_al_kinder_lesson_roster_display_float_eight;
    sprite.sx = 1.0f;
    sprite.sy = 10.0f + height;
    animation = 3;
    gjDrawScreenBillboard(&sprite, animation, sideDepth, sprite.tanim[animation].attr);
    sprite.p.x = ChaostgkinderClassroomFloatConstant_24;
    sprite.sx = 1.0f;
    animation = 5;
    gjDrawScreenBillboard(&sprite, animation, sideDepth, sprite.tanim[animation].attr);
    sprite.p.x = chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;
    sprite.p.y = (bottom + height) - chao_stg_kinder_al_kinder_lesson_row_display_float_two;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    animation = 6;
    gjDrawScreenBillboard(&sprite, animation, sideDepth, sprite.tanim[animation].attr);
    sprite.p.x = kinderLessonRosterInteriorX;
    sprite.sx = 180.0f;
    animation = 7;
    gjDrawScreenBillboard(&sprite, animation, sideDepth, sprite.tanim[animation].attr);
    sprite.p.x = ChaostgkinderClassroomFloatConstant_24;
    sprite.sx = 1.0f;
    animation = 8;
    gjDrawScreenBillboard(&sprite, animation, sideDepth, sprite.tanim[animation].attr);
    fillDepth = -2.99f;
    sprite.p.x = 40.0f;
    sprite.p.y = bottom;
    sprite.sx = ChaostgkinderClassroomFloatConstant_18;
    sprite.sy = height;
    animation = 12;
    constant_material_set(1.0f, 0.80784315f, 0.9529412f, 0.83137256f);
    gjDrawScreenBillboard(&sprite, animation, fillDepth, sprite.tanim[animation].attr);
}

#include "src/chao/kindergarten/classroom_state.inc"

const f32 kindergartenLessonLayoutCenterFactor =
ASSET_kindergartenLessonLayoutCenterFactor
;
const f32 ChaostgkinderClassroomFloatConstant_02 =
ASSET_ChaostgkinderClassroomFloatConstant_02
;
const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two = 32.0f;
const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_two =
ASSET_chao_stg_kinder_al_kinder_lesson_row_display_float_two
;
const f32 kinderLessonRosterRowSpacing = 56.0f;
const f32 kinderLessonDialogButtonBottomInset = 48.0f;
const f32 kinderLessonSelectedRowTintAlpha = 0.49803922f;
const f32 kinderLessonDialogLeftButtonInset = 24.0f;
const f32 kinderLessonRowIconDepthOffset = 0.02f;
const f32 kinderLessonRosterInteriorX = 46.0f;
const f32 kinderLessonRowChaoNameX = 66.0f;
const f32 kinderLessonRowChaoNameGlyphSize = 22.0f;
const f32 chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen = 16.0f;
const f32 kinderLessonSelectionPulseAmplitude = 0.1f;
const f32 kinderLessonDialogButtonWidth = 96.0f;
const f32 kinderLessonDialogStyleZeroMinHeight = 112.0f;
const f32 kindergartenLessonRosterDepth = -2.0f;
const f32 ChaostgkinderClassroomFloatConstant_18 =
ASSET_ChaostgkinderClassroomFloatConstant_18
;
const f32 kinderLessonDialogChoiceMinHeight = 128.0f;
const f32 kinderLessonDialogLeftX = 144.0f;
const f32 kinderLessonRosterTopBorderDepth = -2.4f;
const f32 kinderLessonRosterTopCenterX = 44.0f;
const f32 kinderLessonRosterTopCenterScaleX = 184.0f;
const f32 ChaostgkinderClassroomFloatConstant_24 =
ASSET_ChaostgkinderClassroomFloatConstant_24
;
const f32 kinderLessonRosterSideBorderDepth = -2.42f;
const f32 chao_stg_kinder_al_kinder_lesson_roster_display_float_eight =
ASSET_chao_stg_kinder_al_kinder_lesson_roster_display_float_eight
;

#pragma push

#pragma opt_common_subs off
void AL_KinderLessonRosterDisplay(task *tp)
{
    taskwk *work = tp->twp;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    drawLessonWindow(work);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}
#pragma pop

void AL_KinderLessonRosterExecutor(task *tp)
{
    if ((s8)sa2GameState.timeStopMask) {
        return;
    }
}


void AL_KinderCloseLessonDialog(task *tp)
{
    taskwk *work;

    if (tp == NULL || (work = tp->twp) == NULL) {
        return;
    }
    work->flag |= 0x100;
    work->wtimer = 15;
}

task *AL_KinderCreateLessonDialog(task *parent, s16 message, const char *text, s8 style, s8 *selection, s16 timer)
{
    task *tp;
    task *messageTask;
    const char *okCaption;
    const char *yesCaption;
    taskwk *work;

    if (parent == NULL) {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KinderLessonDialogExecutor, parent);
    if (tp == NULL) {
        return NULL;
    }
    tp->dest = AL_KinderLessonDialogDestroy;
    work = tp->twp;
    work->btimer = style;
    work->wtimer = timer;
    work->flag |= 0x200;
    return buildLessonDialog(tp, message, text, &style, selection, &messageTask, &okCaption, &yesCaption);
}

void AL_KinderLessonDialogDestroy(task *self)
{
    FreeTaskC(self);
}
/** Handle the timed dialog transitions and release its child controls before closing. */
void AL_KinderLessonDialogExecutor(task *tp) {
    taskwk *work = tp->twp;
    if (work->flag & 0x100) {
        --work->wtimer;
        if (work->wtimer == 5) {
            FreeTaskC(tp);
            return;
        }
        if (work->wtimer == 0) {
            FreeTask(tp);
            return;
        }
    }
    if (work->flag & 0x200) {
        --work->wtimer;
        if (work->wtimer == 0) work->flag &= ~0x200;
    }
}
/** Open the classroom, restore enrolled Chao, and mark completed lessons from save time. */
task *AL_KinderCreateLessonSession(task *parent)
{
    KinderLessonState **active = &ChaostgkinderClassroomKinderLessonStatePointer;
    task *tp;
    KinderLessonState *state;
    KINDER_SAVE_INFO *save;
    s8 i;
    KinderLessonEntry *entry;
    u8 count;
    const s8 *lessonNumbers;
    if (!parent) {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KinderLessonSessionExecutor, parent);
    if (!tp) {
        return NULL;
    }
    tp->dest = AL_KinderLessonSessionDestroy;
    LandInstallGinjaTable(&objLandTableKinderCl);
    KinderCameraRequest.x = 0.0f;
    KinderCameraRequest.y = 10.0f;
    KinderCameraRequest.z = 45.0f;
    KinderCameraRequest.angleX = 0;
    KinderCameraRequest.angleZ = 0;
    KinderCameraRequest.angleY = 0x31C7;
    KinderCameraRequest.flags = 1;
    CameraSetCollisionCameraFunc(0, AL_KinderCameraApplyRequest);
    playertwp[0]->pos.y = 100.0f;
    AL_KinderSuspendHeldChao();
    AL_KinderSetMenuTitle(4, 0xF21C03FF);
    (*active) = syCalloc(1, sizeof(KinderLessonState));
    if (!(*active)) {
        DestroyTask(tp);
        return NULL;
    }
    (*active)->owner = tp;
    (*active)->mode = 0;
    (*active)->held = KinderHeldChaoTask;
    (*active)->save = AL_GetKinderSaveInfo();
    if (!(*active)->save) {
        DestroyTask(tp);
        return NULL;
    }
    (*active)->time = AL_GetClassroomClock();
    state = *active;
    save = state->save;
    entry = state->entries;
    lessonNumbers = save->LessonNum;
    count = save->free[0];
    state->count = count;
    for (i = 0; i < 4; entry++, i++) {
        if (i < count) {
            NJS_POINT3 position = ChaostgkinderClassroomPositions_02;
            entry->chao = AL_CreateClassroomChao(i, 0, 0);
            if (entry->chao) {
                task *chao = entry->chao;
                ((chaowk *)chao->twp)->ChaoFlag &= ~8;
                ((chaowk *)chao->twp)->ChaoFlag &= ~2;
                ((chaowk *)chao->twp)->ChaoFlag &= ~16;
                ((chaowk *)chao->twp)->ChaoFlag &= ~32;
                ((chaowk *)chao->twp)->ChaoFlag |= 0x2000;
                ((chaowk *)chao->twp)->ChaoFlag &= ~0x20000;
                ((chaowk *)chao->twp)->ChaoFlag &= ~0x200;
                ((chaowk *)chao->twp)->ChaoFlag &= ~0x80000;
                chao->twp->pos = position;
                {
                    s32 lesson = lessonNumbers[i];
                    if (lesson >= 20) {
                        entry->lesson = (lesson / 10) * 10;
                        entry->stage = lesson % 10;
                    }
                    else {
                        entry->lesson = lesson;
                        entry->stage = 0;
                    }
                }
                if ((save->free + 1)[i] & 1) entry->ready = 1;
                else {
                    s32 elapsed = (*active)->time - save->LessonStartTime[i];
                    if (elapsed < 0) save->LessonStartTime[i] = (*active)->time;
                    if (elapsed > 36000) {
                        entry->ready = 1;
                        (save->free + 1)[i] |= 1;
                    } else entry->ready = 0;
                }
            } else {
                entry->lesson = -1;
                entry->stage = -1;
                entry->chao = 0;
                entry->ready = 0;
            }
        } else {
            entry->lesson = -1;
            entry->stage = -1;
            entry->chao = 0;
            entry->ready = 0;
        }
        (*active)->indicators[i] = AL_KinderCreateLessonPupil(tp, 0, i);
    }
    BGM_Stop();
    return tp;
}
/** Release the classroom tasks, write the enrollment count, and hand the carried Chao back. */
void AL_KinderLessonSessionDestroy(task *tp)
{
    KinderLessonState **active = &ChaostgkinderClassroomKinderLessonStatePointer;
    task *held;

    FreeTaskC(tp);
    held = (*active)->held;
    if (held) {
        NJS_POINT3 *position;

        KinderHeldChaoTask = held;
        position = &held->twp->pos;
        position->x = playertwp[0]->pos.x;
        position->y = playertwp[0]->pos.y;
        position->z = playertwp[0]->pos.z;
        (*active)->held = NULL;
    }

    {
        KinderLessonState *state = *active;
        KinderLessonEntry *entry = state->entries;
        s8 row;
        u8 count = state->count;
        KINDER_SAVE_INFO *save = state->save;

        save->free[0] = count;
        for (row = 0; row < 4; entry++, row++) {
            if (entry->chao) {
                FreeTask(entry->chao);
                entry->chao = NULL;
            }
        }
    }

    (*active)->held = NULL;
    (*active)->dialog = NULL;
    (*active)->selector = NULL;
    (*active)->owner = NULL;
    (*active)->save = NULL;

    {
        s8 indicator;

        for (indicator = 0; indicator < 4; indicator++) {
            if ((*active)->indicators[indicator]) {
                FreeTask((*active)->indicators[indicator]);
                (*active)->indicators[indicator] = NULL;
            }
        }
    }

    syFree((*active));
    *active = NULL;
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
}

const f32 chao_stg_kinder_al_kinder_lesson_session_executor_float_constant = 6.0f;
const char chao_stg_kinder_exit_name_01[] = {
ASSET_chao_stg_kinder_exit_name_01
};
const char ChaostgkinderClassroomCharacters_08[] = {
ASSET_ChaostgkinderClassroomCharacters_08
};
const char chao_stg_kinder_chao_k_m_adx_name[] = {
ASSET_chao_stg_kinder_chao_k_m_adx_name
};
