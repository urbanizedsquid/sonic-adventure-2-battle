/** The Kindergarten doctor handles examinations, item checks, and the three-page Chao chart. */
#include "assets/ChaoStgKinder/alg_kinder_doctor.inc"
#include <chao/kindergarten/kindergarten.h>

size_assert(KinderSkillUV, 4);

size_assert(KinderWindow, 108);
size_assert(KinderTextDescription, 44);
size_assert(MenuRectangle, 16);
size_assert(LIGHT, 32);

const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindow_01 __attribute__((aligned(8))) = {
    192.0f, 136.0f, -10.0f, 0xFFFFFFFFu, 256.0f, 176.0f,
};

const KinderTextDescription ChaostgkinderAlgKinderDoctorKinderTextDescription = {
#include "assets/ChaoStgKinder/ChaostgkinderAlgKinderDoctorKinderTextDescription.inc"
    ChaostgkinderAlgKinderDoctorKinderTextDescription_fields_0(NULL, NULL)
};

const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindow_02 = {
    224.0f, 148.0f, -9.0f, 0xFF000000u, 192.0f, 120.0f,
};

const s8 ChaostgkinderAlgKinderDoctorSignedByteValues_01[10] = {
ASSET_ChaostgkinderAlgKinderDoctorSignedByteValues_01
};
const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_01[6] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorSignedShortValues_01
};
const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_02[6] = {
ASSET_ChaostgkinderAlgKinderDoctorSignedShortValues_02
};
const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_03[6] = {
ASSET_ChaostgkinderAlgKinderDoctorSignedShortValues_03
};
const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_04[4] = {
ASSET_ChaostgkinderAlgKinderDoctorSignedShortValues_04
};

const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_01[52] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorMenuRectangleValues_01
};

const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_02[5] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorMenuRectangleValues_02
};

const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_03[51] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorMenuRectangleValues_03
};

const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_04[44] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorMenuRectangleValues_04
};

const NJS_POINT3 ChaostgkinderAlgKinderDoctorPositions_01 = {
ASSET_ChaostgkinderAlgKinderDoctorPositions_01
};
const s8 ChaostgkinderAlgKinderDoctorSignedByteValues_02[5] = {
ASSET_ChaostgkinderAlgKinderDoctorSignedByteValues_02
};

const KinderSkillUV ChaostgkinderAlgKinderDoctorKinderSkillUvValues[6] __attribute__((aligned(4))) = {
ASSET_ChaostgkinderAlgKinderDoctorKinderSkillUvValues
};

const NJS_POINT3 ChaostgkinderAlgKinderDoctorPositions_02 = {
ASSET_ChaostgkinderAlgKinderDoctorPositions_02
};

const KinderWindowDecoration ChaostgkinderAlgKinderDoctorKinderWindowDecorationValues[1] = {
    {{5}, {0xFF3252C4u}, 1.0f},
};

const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindowValues_01[1] = {
    {400.0f, 112.0f, -20.0f, 0xFF14BADEu, 208.0f, 150.0f, 3},
};

const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindowValues_02[3] = {
    {416.0f, 128.0f, -4.8f, 0xFF1599B3u, 176.0f, 32.0f, 1},
    {416.0f, 170.0f, -4.8f, 0xFF1599B3u, 176.0f, 32.0f, 1},
    {416.0f, 212.0f, -4.8f, 0xFF1599B3u, 176.0f, 32.0f, 1},
};

const LIGHT ChaostgkinderAlgKinderDoctorLighting_01 = {
ASSET_ChaostgkinderAlgKinderDoctorLighting_01
};
const LIGHT ChaostgkinderAlgKinderDoctorLighting_02 = {
ASSET_ChaostgkinderAlgKinderDoctorLighting_02
};


#include "chao/kindergarten/kindergarten.h"

typedef void (*AwardWindowDraw)(task *);

typedef struct AwardGlobals {
    void *messages;
    task *window;
    AwardWindowDraw windowDraw;
} AwardGlobals;
size_assert(AwardGlobals, 12);

#define AWARD_SLOT(base, member, type) (*(type *)((base) + offsetof(AwardGlobals, member)))

/* CodeWarrior allocates these slots in reverse declaration order. */
AwardWindowDraw chao_stg_kinder_al_kinder_award_display_word_state;
task *ChaostgkinderAlgKinderDoctorTaskPointer;
void *chao_stg_kinder_al_kinder_update_doctor_room_word_state;

extern GJS_OBJECT chaostgkinder_al_lesson_models_object_82;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_84;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_83;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_85;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_86;
extern GJS_OBJECT chaostgkinder_al_lesson_models_object_87;

GJS_OBJECT *ChaostgkinderAlgKinderDoctorObjectPointers[6] = {
    &chaostgkinder_al_lesson_models_object_82, &chaostgkinder_al_lesson_models_object_84, &chaostgkinder_al_lesson_models_object_83,
    &chaostgkinder_al_lesson_models_object_85, &chaostgkinder_al_lesson_models_object_86, &chaostgkinder_al_lesson_models_object_87,
};
/** Open the treatment dialog and finish when the player dismisses it or its timer expires. */
void AL_KinderAwardExec(task *self) {
    AwardWork *w = ((AwardWork *)self->twp);
    /* The award callback addresses all three native slots from the first. */
    uintptr_t globals = (uintptr_t)&chao_stg_kinder_al_kinder_update_doctor_room_word_state;
    float width;
    if (sa2GameState.timeStopMask) return;
    switch (w->state) {
    case 0: {
        task *window;
        KinderWindow style = ChaostgkinderAlgKinderDoctorKinderWindow_01;
        if (sa2GameState.language) {
            width = style.width;
            style.width *= 1.5f;
            width = 0.5f * (style.width - width);
            style.x -= width;
        }
        AWARD_SLOT(globals, window, task *) = AL_KinderCreateWindow(self, 0, &style);
        window = AWARD_SLOT(globals, window, task *);
        AWARD_SLOT(globals, windowDraw, AwardWindowDraw) = window->disp_dely;
        window->disp = 0;
        w->state = 1;
        w->phase = 0;
        break;
    }
    case 1:
        if (!(w->flags & 0x100)) {
            w->scaleX = 0.2f;
            w->scaleX = 0.3f;
            w->flags |= 0x100;
        } else {
            if (w->scaleX < 1.0f) {
                w->scaleX += 0.08f;
                if (w->scaleX > 1.0f) w->scaleX = 1.0f;
            }
            if (w->scaleY < 1.0f) {
                w->scaleY += 0.04f;
                if (w->scaleY > 1.0f) w->scaleY = 1.0f;
            }
        }
        if (1.0f == w->scaleX && 1.0f == w->scaleY) {
            KinderTextDescription style;
            w->flags |= 0x200;
            style = ChaostgkinderAlgKinderDoctorKinderTextDescription;
            style.text = AL_KinderDoctorGetArchiveMessage(AWARD_SLOT(globals, messages, void *), 0x71);
            if (sa2GameState.language) style.maxWidth *= 1.5f;
            AL_KinderCreatePMessage(self, &style);
            w->timer = 180;
            w->state = 2;
            w->phase = 0;
        }
        break;
    case 2:
        if (w->timer) w->timer--;
        if ((playerPressedButtons & 0x406) || !w->timer) {
            w->state = 4;
            w->phase = 0;
        }
        break;
    case 4: break;
    }
    w->angleX += 0x100;
    w->angleY += 0x200;
}

int AL_KinderAwardIsFinished(task *self) {
    return ((AwardWork *)self->twp)->state == 4;
}

void AL_KinderAwardDisplay(task *self) {
    AwardWork *w = ((AwardWork *)self->twp);
    if (ChaostgkinderAlgKinderDoctorTaskPointer) {
        chao_stg_kinder_al_kinder_award_display_word_state(ChaostgkinderAlgKinderDoctorTaskPointer);
    }
    if (w->flags & 0x100) {
        NJS_SPRITE sprite;
        KinderWindow style = ChaostgkinderAlgKinderDoctorKinderWindow_02;
        sprite.sx = w->scaleX;
        sprite.sy = w->scaleY;
        sprite.tlist = 0;
        sprite.tanim = 0;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        AL_KinderSetWindowColor(0xFF000000);
        AL_KinderDrawWindowFrame(&sprite, &style, 0, -9.0f);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    if (w->flags & 0x200) {
        NJS_ANGLE3 angle;
        if (w->kind <= 2) {
            angle.x = w->angleX;
            angle.y = w->angleY;
            angle.z = -0x1000;
        }
        else {
            angle.x = -0x6000;
            angle.y = w->angleY;
            angle.z = w->angleX;
        }
        SaveControl3D();
        OffControl3D(0x200);
        njSetTexture(&texlist_al_stg_kinder_obj_tex);
        njPushMatrixEx();
        njTranslate(0, 0.0f, 6.65f, 7.5f);
        njRotateEx(&angle, 0);
        njScale(0, 0.8f, 0.8f, 0.8f);
        gjDrawObject(ChaostgkinderAlgKinderDoctorObjectPointers[w->kind]);
        njPopMatrixEx();
        LoadControl3D();
    }
}

void AL_KinderAwardDestroy(task *self) {
}

task *AL_KinderCreateAward(task *parent, int kind) {
    task *tp;
    AwardWork *work;
    if (!parent) return 0;
    tp = CreateChildTask(2, AL_KinderAwardExec, parent);
    if (!tp) return 0;
    tp->disp = AL_KinderAwardDisplay;
    tp->dest = AL_KinderAwardDestroy;
    work = ((AwardWork *)tp->twp);
    work->kind = kind;
    ChaostgkinderAlgKinderDoctorTaskPointer = 0;
    return tp;
}

void AL_KinderDoctorDrawText(void *context, const char *text, s32 flags, f32 x, f32 y, f32 width, f32 scale)
{
    FONT_LAYOUT layout;
    f32 cell = 0.041666668f * scale;
    AL_FontSetColor(0, 255);
    AL_FontLayoutText(&layout, text, sa2GameState.language == 0, (s32)(width / cell));
    if (flags & 1) x = __fnmsubs(cell * (f32)layout.width, 0.5f, x);
    else if (flags & 2) x = __fnmsubs(cell, (f32)layout.width, x);
    if (flags & 4) y = __fnmsubs(cell * (f32)layout.height, 0.5f, y);
    else if (flags & 8) y = __fnmsubs(cell, (f32)layout.height, y);
    AL_FontDrawScaled(&layout, x, y, -1.0f, cell);
    AL_FontReleaseLayoutGlyphs(&layout);
}

void AL_KinderDoctorDrawMessage(DoctorPanel *p, int flags, float message, float x, float y, float width, float scale) {
    AL_KinderDoctorDrawText(p, AL_KinderDoctorGetArchiveMessage(p->messages, (int)message), flags, x, y, width, scale);
}
/** Convert the saved Chao name to the encoding used by the localized chart. */
void AL_KinderDoctorEncodeSelectedChaoName(DoctorPanel *p, char *out) {
    char name[8];
    u16 converted[8];
    memcpy(name, AL_GetChaoName(p->selected), 7);
    name[7] = 0;
    AL_DecodeChaoFontText(converted, (const u8 *)name, sa2GameState.language == 0);
    AL_EncodeShiftedText(converted, (s8 *)out, sa2GameState.language == 0);
}
/** Copy the selected Chao into a stationary preview drawn by the chart. */
void AL_KinderDoctorCreateChoicePreview(DoctorPanel *p) {
    if (!p->choicePreview) {
        p->choicePreview = CreateChaoExtra(((chaowk *)p->selected->twp)->pParamGC, 1, 0, (NJS_POINT3 *)&ChaostgkinderAlgKinderDoctorPositions_01, 0);
        ((chaowk *)p->choicePreview->twp)->ChaoFlag &= ~8;
        ((chaowk *)p->choicePreview->twp)->ChaoFlag &= ~2;
        ((chaowk *)p->choicePreview->twp)->ChaoFlag &= ~16;
        ((chaowk *)p->choicePreview->twp)->ChaoFlag |= 0x2000;
        ((chaowk *)p->choicePreview->twp)->ChaoFlag &= ~0x20000;
        p->saved14 = p->choicePreview->disp;
        p->choicePreview->disp = 0;
        p->saved20 = p->choicePreview->disp_sort;
        p->choicePreview->disp_sort = 0;
    }
}

void AL_KinderDoctorFreeChoicePreview(DoctorPanel *p) {
    if (p->choicePreview) {
        KillChao(p->choicePreview);
        p->choicePreview = 0;
    }
}

void AL_KinderDoctorFinishChaoChoice(DoctorPanel *p) {
    p->choosing = 0;
}

void AL_KinderDoctorReleaseChaoChoicePreview(DoctorPanel *task)
{
    AL_KinderDoctorFreeChoicePreview(task);
}

void AL_KinderDoctorBeginChaoChoice(DoctorPanel *p) {
    p->choosing = 1;
    p->chaoChoice = 0;
    AL_KinderDoctorCreateChoicePreview(p);
}

void AL_KinderDoctorCloseChaoChoice(DoctorPanel *p) {
    AL_KinderDoctorFreeChoicePreview(p);
    p->choosing = 0;
}
/** Draw the stats, health, or record page. The health page consumes an active illness when shown. */
void AL_KinderDrawDoctorChart(DoctorPanel *choice)
{
    if (choice->choosing)
  {
        gjSetTranslucentDepthMode();
        switch (choice->chaoChoice)
    {
            s32 message;
        default:
      {
            char name[32];
            u32 i;
            MenuRectangle rectangle;
            AL_KinderBeginTexturedMenuDraw();
            AL_KinderSetMenuTexture();
            gjLoadContextTexture(7, 0, 0, 0);
            AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderDoctorMenuRectangleValues_01, 52, 0xFFFFFFFF);
            njSetTexture(&texlist_al_tex_common);
            gjLoadContextTexture(2, 0, 0, 0);
            AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderDoctorMenuRectangleValues_02, 5, 0xFFFFFFFF);
            AL_KinderFinishTexturedMenuDraw();
            AL_KinderDoctorDrawMessage(choice, 0, 3.0f, 288.0f, 126.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 4.0f, 288.0f, 172.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 5, 11.0f, 501.0f, 251.0f, 999.0f, 13.0f);
            AL_KinderDoctorDrawMessage(choice, 5, 9.0f, 565.0f, 251.0f, 999.0f, 13.0f);
            AL_KinderDoctorEncodeSelectedChaoName(choice, name);
            if (name[0])
        {
                AL_KinderDoctorDrawText(choice, name, 5, 440.0f, 90.0f, 999.0f, 24.0f);
            }
            message = -1;
            switch (AL_GetChaoAlignmentKind(choice->selected))
        {
            case 0:
                message = 16;
                break;

            case 1:
                message = 18;
                break;

            case 2:
                message = 17;
                break;

        }

            if (message >= 0)
        {
                AL_KinderDoctorDrawMessage(choice, 0, (f32)message, 288.0f, 147.0f, 999.0f, 20.0f);
            }
            message = -1;
            switch (AL_GetDoctorChaoType(choice->selected))
        {
            case 1:
                message = 19;
                break;

            case 2:
                message = 20;
                break;

            case 3:
                message = 21;
                break;

            case 4:
                message = 22;
                break;

            case 5:
                message = 23;
                break;

            case 6:
                message = 24;
                break;

            case 7:
                message = 25;
                break;

        }

            if (message >= 0)
        {
                AL_KinderDoctorDrawMessage(choice, 0, (f32)message, 288.0f, 193.0f, 999.0f, 20.0f);
            }
            for (i = 0; i < 5; i++)
        {
                u32 skill = AL_ParameterGetSkill(choice->selected, ChaostgkinderAlgKinderDoctorSignedByteValues_02[i]);
                AL_DrawParameterBar(skill, -1, -1, 380.0f, (f32)(s32)(265 + (i << 5)), 92.0f, 14.0f, 1.0f);
                AL_DrawParameterNumber(skill, -1, -1, 476.0f, (f32)(s32)(264 + (i << 5)), 1.0f);
            }

            AL_KinderSetMenuTexture();
            gjLoadContextTexture(7, 0, 0, 0);
            AL_KinderBeginTexturedMenuDraw();
            {
                u32 rankIndex;
                for (rankIndex = 0; rankIndex < 5; rankIndex++)
          {
                    const KinderSkillUV *uv = &ChaostgkinderAlgKinderDoctorKinderSkillUvValues[AL_GetChaoAbility( choice->selected, ChaostgkinderAlgKinderDoctorSignedByteValues_02[rankIndex])];
                    rectangle.u0 = uv->u;
                    rectangle.u1 = rectangle.u0 + 0x270;
                    rectangle.v0 = uv->v;
                    rectangle.v1 = rectangle.v0 + 0x270;
                    rectangle.left = 558;
                    rectangle.right = rectangle.left + 20;
                    rectangle.top = (rankIndex << 5) + 262;
                    rectangle.bottom = rectangle.top + 20;
                    AL_KinderDrawTexturedRectangle(&rectangle, 0xFFFFFFFF);
                }

        }
            AL_KinderFinishTexturedMenuDraw();
            GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
            GXSetZMode(GX_TRUE, GX_ALWAYS, GX_TRUE);
            AL_KinderBeginSolidMenuDraw();
            AL_KinderDrawSolidRectangle(0, 0.0f, 640.0f, 0.0f, 480.0f, -1000.0f);
            AL_KinderFinishSolidMenuDraw();
            gjRestoreDepthMode();
            ApplyIndexedLight(10);
            njPushMatrixEx();
            njUnitMatrix(0);
            AL_KinderTranslateToMenuPoint(548.0f, 232.0f, -26.0f);
            njRotateY(0, 0xE000);
            choice->saved14(choice->choicePreview);
            choice->saved20(choice->choicePreview);
            njPopMatrixEx();
            ApplyIndexedLight(defaultObjectLightIndex);
            return;
        }

        case 1:
      {
            char ageText[32];
            char reincarnationText[32];
            s32 alignment;
            s32 personalityMessage;
            AL_KinderBeginTexturedMenuDraw();
            AL_KinderSetMenuTexture();
            gjLoadContextTexture(7, 0, 0, 0);
            AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderDoctorMenuRectangleValues_03, 51, 0xFFFFFFFF);
            AL_KinderFinishTexturedMenuDraw();
            AL_KinderDoctorDrawMessage(choice, 0, 5.0f, 288.0f, 74.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 6.0f, 288.0f, 148.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 8.0f, 288.0f, 222.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 7.0f, 452.0f, 222.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 12.0f, 288.0f, 286.0f, 999.0f, 16.0f);
            message = -1;
            switch (choice->personality)
        {
            case 0:
                message = 26;
                break;

            case 1:
                message = 27;
                break;

            case 2:
                message = 28;
                break;

            case 3:
                message = 29;
                break;

            case 4:
                message = 30;
                break;

            case 5:
                message = 31;
                break;

            case 6:
                message = 32;
                break;

            case 7:
                message = 33;
                break;

            case 8:
                message = 34;
                break;

            case 9:
                message = 35;
                break;

            case 10:
                message = 36;
                break;

            case 11:
                message = 37;
                break;

            case 12:
                message = 38;
                break;

            case 13:
                message = 39;
                break;

            case 14:
                message = 41;
                break;

            case 15:
                message = 42;
                break;

            case 16:
                message = 40;
                break;

        }

            if (message >= 0)
        {
                AL_KinderDoctorDrawMessage(choice, 0, (f32)message, 288.0f, 95.0f, 312.0f, 20.0f);
            }
            personalityMessage = -1;
            switch (AL_GetTasteGroup(choice->selected))
        {
            case 0:
                personalityMessage = 43;
                break;

            case 1:
                personalityMessage = 45;
                break;

            case 2:
                personalityMessage = 47;
                break;

        }

            if (personalityMessage >= 0)
        {
                AL_KinderDoctorDrawMessage(choice, 0, (f32)personalityMessage, 288.0f, 169.0f, 312.0f, 20.0f);
            }
            sprintf(ageText, AL_KinderDoctorGetArchiveMessage(choice->messages, 65), AL_GetChaoDisplayAge(choice->selected));
            AL_KinderDoctorDrawText(choice, ageText, 0, 288.0f, 243.0f, 999.0f, 20.0f);
            sprintf(reincarnationText, AL_KinderDoctorGetArchiveMessage(choice->messages, 66), AL_GetChaoSuccessionCount(choice->selected));
            AL_KinderDoctorDrawText(choice, reincarnationText, 0, 452.0f, 243.0f, 999.0f, 20.0f);
            alignment = AL_ConsumeIllnessState(choice->selected);
            if (alignment == (-1))
        {
                AL_KinderDoctorDrawMessage( choice, 0, (f32)ChaostgkinderAlgKinderDoctorSignedShortValues_04[AL_GetDoctorLabelIndex(choice->selected)], 288.0f, 307.0f, 312.0f, 20.0f);
                return;
            }
            AL_KinderDoctorDrawMessage(choice, 0, (f32)ChaostgkinderAlgKinderDoctorSignedShortValues_02[alignment], 288.0f, 307.0f, 312.0f, 20.0f);
            return;
        }

        case 2:
      {
            MenuRectangle rectangle;
            CHAO_PARAM_GC *param;
            chaowk *work;
            char battleText[128];
            AL_KARATE_PERSONAL_INFO *karate;
            char rankText[128];
            s32 drawn;
            s32 i;
            s32 x;
            AL_KinderBeginTexturedMenuDraw();
            AL_KinderSetMenuTexture();
            gjLoadContextTexture(7, 0, 0, 0);
            AL_KinderDrawMenuRectangles(ChaostgkinderAlgKinderDoctorMenuRectangleValues_04, 44, 0xFFFFFFFF);
            AL_KinderFinishTexturedMenuDraw();
            AL_KinderDoctorDrawMessage(choice, 5, 13.0f, 444.0f, 84.0f, 999.0f, 20.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 15.0f, 288.0f, 110.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 10.0f, 288.0f, 276.0f, 999.0f, 16.0f);
            AL_KinderDoctorDrawMessage(choice, 0, 14.0f, 288.0f, 370.0f, 999.0f, 16.0f);
            AL_KinderSetMenuTexture();
            rectangle.v0 = 32;
            rectangle.u0 = 32;
            rectangle.v1 = 0xFE0;
            rectangle.u1 = 0xFE0;
            drawn = 0;
            for (i = 0; i < 10; i++)
        {
                if (AL_HasRaceMedal(choice->selected, i))
          {
                    s32 y;
                    if (!drawn)
            {
                        AL_KinderBeginTexturedMenuDraw();
                        drawn = 1;
                    }
                    x = (i >> 1) << 6;
                    y = (i & 1) << 6;
                    rectangle.left = x + 284;
                    rectangle.right = x + 348;
                    rectangle.top = 130 + y;
                    rectangle.bottom = y + 194;
                    gjLoadContextTexture(ChaostgkinderAlgKinderDoctorSignedByteValues_01[i], 0, 0, 0);
                    AL_KinderDrawTexturedRectangle(&rectangle, 0xFFFFFFFF);
                }
            }

            if (drawn)
        {
                AL_KinderFinishTexturedMenuDraw();
            }
            work = GET_CHAOWK(choice->selected);
            param = work->pParamGC;
            karate = &param->karate;
            sprintf(battleText, AL_KinderDoctorGetArchiveMessage(choice->messages, 67), karate->nbWin, karate->nbLose, karate->nbDraw);
            AL_KinderDoctorDrawText(choice, battleText, 0, 288.0f, 298.0f, 999.0f, 20.0f);
            i = karate->rank;
            if (i == 20)
        {
                strcpy(rankText, AL_KinderDoctorGetArchiveMessage(choice->messages, 71));
            }
        else
          if ((i >= 11) && (19 >= i))
        {
                sprintf(rankText, AL_KinderDoctorGetArchiveMessage(choice->messages, 69), i - 10);
            }
        else
          if ((i >= 1) && (i <= 10))
        {
                sprintf(rankText, AL_KinderDoctorGetArchiveMessage(choice->messages, 68), 11 - i);
            }
        else
        {
                strcpy(rankText, "-");
            }
            AL_KinderDoctorDrawText(choice, rankText, 0, 288.0f, 390.0f, 999.0f, 20.0f);
            break;
        }

    }

  }
}
/** Cycle the chart pages in either direction and close the preview on cancel. */
void AL_KinderUpdateDoctorChart(DoctorPanel *p) {
    if (p->choosing) {
        if ((playerPeripheralPorts[0]->press & 0x20000) || (playerPressedButtons & 0x40)) {
            if (--p->chaoChoice < 0) p->chaoChoice = 2;
            SE_Call(0x8000, 0, 0, 0);
        }
        if ((playerPeripheralPorts[0]->press & 0x10004) || (playerPressedButtons & 0x80)) {
            if (++p->chaoChoice == 3) p->chaoChoice = 0;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPeripheralPorts[0]->press & 0x402) {
            AL_KinderDoctorCloseChaoChoice(p);
            SE_Call(0x100a, 0, 0, 0);
        }
        p->timer += 16;
    }
}

int AL_KinderDoctorIsChaoChoiceDone(DoctorPanel *p) {
    return !p->choosing;
}
/** Create a separate copy of the selected Chao for the doctor's examination. */
void AL_KinderDoctorCreateDiagnosisPreview(DoctorPanel *p) {
    if (!p->preview) {
        p->preview = CreateChaoExtra(((chaowk *)p->selected->twp)->pParamGC, 1, 0, (NJS_POINT3 *)&ChaostgkinderAlgKinderDoctorPositions_02, 0xEE39);
        if (p->preview && AL_GetDoctorChaoType(p->preview)) {
            ((chaowk *)p->preview->twp)->ChaoFlag &= ~8;
            ((chaowk *)p->preview->twp)->ChaoFlag &= ~2;
            ((chaowk *)p->preview->twp)->ChaoFlag &= ~16;
            ((chaowk *)p->preview->twp)->ChaoFlag |= 0x2000;
            ((chaowk *)p->preview->twp)->ChaoFlag &= ~0x20000;
            AL_SetMotionLinkStep(p->preview, 0x2f, 1);
        }
    }
}

void AL_KinderDoctorFreeChildChao(DoctorPanel *p) {
    if (p->child) {
        KillChao(p->child);
        p->child = 0;
    }
}

void AL_KinderDoctorEnableMessage(DoctorPanel *p) {
    p->active = 1;
}

int AL_KinderDoctorIsMessageDone(DoctorPanel *p)
{
    return AL_MessageWindowIsBusy( p -> display ) == 0;
}


void AL_KinderDoctorQueueText(DoctorPanel *p, char *selection) {
    AL_FontSetColor(0, -1);
    AL_MessageWindowQueueText(p->display, selection, sa2GameState.language == 0);
}

void AL_KinderDoctorQueueMessage(DoctorPanel *p, int message) {
    AL_KinderDoctorQueueText(p, AL_KinderDoctorGetArchiveMessage(p->selection, message));
}

void AL_KinderDoctorQueueMessageWait(DoctorPanel *p)
{
    AL_MessageWindowQueueButtonWait( p -> display );
}


void AL_KinderDoctorQueueMessageClose(DoctorPanel *p) {
    AL_MessageWindowQueueSquareButtonWait(p->display);
    AL_MessageWindowQueueHide(p->display);
}

void AL_KinderDoctorCreateMessageWindow(DoctorPanel *p) {
    if ((p->display = syCalloc(1, 0x30))) {
        AL_MessageWindowInit(p->display);
        AL_MessageWindowSetPosition(p->display, 64.0f, 373.0f, -5.8f);
        AL_MessageWindowSetSize(p->display, 512.0f, 52.0f);
        AL_MessageWindowQueueShow(p->display);
    }
}

void AL_KinderDoctorFreeMessageWindow(DoctorPanel *p)
{
    if ( p -> display ) {
        AL_MessageWindowFree( p -> display );
        syFree( p -> display );
         p -> display  = 0;
    }
}


void AL_KinderDoctorUpdateMessageWindow(DoctorPanel *p) {
    if (p->active) AL_MessageWindowUpdate(p->display);
}

void AL_KinderDoctorDrawMessageWindow(DoctorPanel *p) {
    if (p->active) {
        AL_KinderBeginSolidMenuDraw();
        AL_KinderDrawSolidRectangle(0x80, 0.0f, 640.0f, 368.0f, 438.0f, -1.0f);
        AL_KinderFinishSolidMenuDraw();
        AL_MessageWindowDraw(p->display);
    }
}

void AL_KinderDoctorFinishMenu(DoctorPanel *p)
{
     p -> finished = 1;
}


void AL_KinderReleaseDoctorMenu(DoctorPanel *p) {
}

char *AL_KinderDoctorGetArchiveMessage(const void *selection, int message)
{
    return (char *) selection  + ((int *) selection )[ message ];
}


void AL_KinderCreateDoctorMenu(DoctorPanel *p) {
    KinderSelection buttons;
    KinderTextDescription text;
    p->finished = 0;
    p->choice = -1;
    p->buttons[0] = AL_KinderCreateDecoratedWindow(p->parent, ChaostgkinderAlgKinderDoctorKinderWindowValues_01, ChaostgkinderAlgKinderDoctorKinderWindowDecorationValues);
    buttons.color = 0xFF3252C4;
    buttons.selection = &p->choice;
    p->buttons[1] = AL_KinderCreateSelectionButton(p->parent, 0, &ChaostgkinderAlgKinderDoctorKinderWindowValues_02[0], &buttons);
    p->buttons[2] = AL_KinderCreateSelectionButton(p->parent, 1, &ChaostgkinderAlgKinderDoctorKinderWindowValues_02[1], &buttons);
    p->buttons[3] = AL_KinderCreateSelectionButton(p->parent, 2, &ChaostgkinderAlgKinderDoctorKinderWindowValues_02[2], &buttons);
    text.messageBank = 0;
    text.flags = 15;
    text.normalColor = 0xFF000000;
    text.selectedColor = 0xFFFFFFFF;
    text.messageId = 0;
    text.scale = 1.0f;
    text.maxWidth = 160.0f;
    text.x = 504.0f;
    text.z = -4.7f;
    text.selection = &p->choice;
    text.selectionId = 0;
    text.y = 144.0f;
    text.text = AL_KinderDoctorGetArchiveMessage(p->selection, 1);
    p->buttons[4] = AL_KinderCreatePMessage(p->parent, &text);
    text.selectionId = 1;
    text.y = 186.0f;
    text.text = AL_KinderDoctorGetArchiveMessage(p->selection, 0);
    p->buttons[5] = AL_KinderCreatePMessage(p->parent, &text);
    text.selectionId = 2;
    text.y = 228.0f;
    text.text = AL_KinderDoctorGetArchiveMessage(p->selection, 2);
    p->buttons[6] = AL_KinderCreatePMessage(p->parent, &text);
}
/** Use cancel to select Leave, or confirm the choice if Leave is already selected. */
void AL_KinderDoctorUpdateOptionChoice(DoctorPanel *p) {
    if (!p->finished) {
        if (p->choice < 0) p->choice = 0;
        if ((playerPressedButtons & 0x10) && p->choice > 0) {
            p->choice--;
            SE_Call(0x8000, 0, 0, 0);
        }
        if ((playerPressedButtons & 0x20) && p->choice < 2) {
            p->choice++;
            SE_Call(0x8000, 0, 0, 0);
        }
        if (playerPeripheralPorts[0]->press & 4) {
            p->finished = 1;
            SE_Call(0x1007, 0, 0, 0);
        }
        else if (playerPeripheralPorts[0]->press & 0x402) {
            if (p->choice == 2) p->finished = 1;
            else p->choice = 2;
            SE_Call(0x100A, 0, 0, 0);
        }
        if (p->finished) {
            FreeTask(p->buttons[0]);
            FreeTask(p->buttons[1]);
            FreeTask(p->buttons[2]);
            FreeTask(p->buttons[3]);
            FreeTask(p->buttons[4]);
            FreeTask(p->buttons[5]);
            FreeTask(p->buttons[6]);
        }
    }
}

int AL_KinderDoctorIsOptionChoiceDone(DoctorPanel *p) {
    return p->finished;
}

int AL_KinderDoctorGetOptionChoice(DoctorPanel *p) {
    return p->choice;
}

void AL_KinderDoctorReleaseRoomWork(DoctorPanel *p) {
    AL_KinderDoctorFreeChildChao(p);
    AL_KinderReleaseDoctorMenu(p);
    AL_KinderDoctorFreeMessageWindow(p);
    AL_KinderDoctorReleaseChaoChoicePreview(p);
    AL_KinderDoctorFreeMessageWindow(p);
    syFree(p->selection);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    DestroyLandManagerTask();
}

void AL_KinderDrawDoctorHeldItem(DoctorPanel *p) {
    if (p->animateItem) {
        int category = AL_GetHoldingItemCategory();
        int kind = AL_GetHoldingItemKind();
        njPushMatrixEx();
        njTranslate(0, 0.343882f, 3.284631f + p->itemY, -2.164542f);
        switch (category) {
        case 2:
            if (kind < 21) {
                njSetTexture(&texlist_al_minimal_tex);
                njDrawChunkMotionDirect(alMinimalObjectsByKind[kind], pMotionMinimalWait[kind], p->itemFrame);
            }
            else {
                njScale(0, 1.2f, 1.2f, 1.2f);
                njTranslate(0, 0.0f, 1.4f, 0.0f);
                njSetTexture(&chaosDriveTextures);
                gjDrawChunkObjectTree(chaosDriveModels[kind - 21]);
            }
            break;
        case 7: njSetTexture(&texlist_al_object);
            njScale(0, 1.5f, 1.5f, 1.5f);
            gjDrawClippedChunkModel(al_seed_objects[kind]->model);
            break;
        case 3: njSetTexture(&texlist_al_object);
            njTranslate(0, 0.0f, 1.3f, 0.0f);
            gjDrawChunkObjectTree(al_fruit_objects[kind]);
            break;
        case 9:
            if (kind < 16) {
                switch (kind) {
                case 4: case 6: case 7: case 8: case 9: njTranslate(0, 0.0f, 2.8f, 0.0f);
                    njRotateX(0, 0x8000);
                    break;
                }
                njSetTexture(&texlist_al_body);
                switch (kind) {
                default: saCnkDrawObject(MaskObjObjectList[kind]);
                    break;
                case 4: case 5: case 7: case 9: case 15: gjDrawChunkObjectTree(MaskObjObjectList[kind]);
                    break;
                }
            } else {
                njSetTexture(&texlist_al_body);
                AL_DrawChaoModelWithMaterial(MaskObjObjectList[16]->model, kind - 16);
            }
            break;
        }
        njPopMatrixEx();
    }
}

void AL_KinderDrawDoctorOverlay(DoctorPanel *p) {
    AL_KinderDrawMenuTitle();
    AL_KinderDoctorDrawMessageWindow(p);
    AL_KinderDrawDoctorChart(p);
}
/** Run the doctor's conversation, diagnosis and treatment, chart viewing, and room exit. */
void AL_KinderUpdateDoctorRoom(DoctorPanel *p) {
    switch (p->state) {
    case 0: {
        task *marker;
        AL_HideItemIcons();
        LandInstallGinjaTable(&objLandTableKinderHe);
        KinderCameraRequest.x = 0.0f;
        KinderCameraRequest.y = 6.0f;
        KinderCameraRequest.z = 16.0f;
        KinderCameraRequest.angleX = 0;
        KinderCameraRequest.angleZ = 0;
        KinderCameraRequest.angleY = 0x31C7;
        KinderCameraRequest.flags = 1;
        CameraSetCollisionCameraFunc(0, AL_KinderCameraApplyRequest);
        SetLightRecord(10, (LIGHT *)&ChaostgkinderAlgKinderDoctorLighting_01);
        SetLightRecord(11, (LIGHT *)&ChaostgkinderAlgKinderDoctorLighting_02);
        AL_KinderSuspendHeldChao();
        p->selection = (void *)AL_LoadLocalizedMessageArchive("MsgAlKinderHe");
        p->chao = KinderHeldChaoTask;
        if (p->chao) p->chaoData = AL_GetDoctorPersonality(p->chao);
        AL_KinderDoctorFinishChaoChoice(p);
        AL_KinderDoctorCreateMessageWindow(p);
        AL_KinderDoctorFinishMenu(p);
        AL_KinderSetMenuTitle(1, 0x3252C4FF);
        marker = CreateChildTask(2, AL_KinderDoctorMarkerExecutor, p->parent);
        if (marker) {
            ((MarkerWork *)marker->twp)->angle = 0x11C7;
            ((MarkerWork *)marker->twp)->x = -5.75f;
            ((MarkerWork *)marker->twp)->z = -2.5f;
        }
        AL_KinderDoctorEnableMessage(p);
        AL_KinderDoctorQueueMessage(p, 0x6B);
        AL_KinderDoctorQueueMessageWait(p);
        AL_KinderDoctorQueueMessage(p, 0x6C);
        p->state = 1;
        break;
    }
    case 1: if (AL_KinderDoctorIsMessageDone(p)) {
            AL_KinderCreateDoctorMenu(p);
            p->state = 2;
        }
        break;
    case 2:
        if (AL_KinderDoctorIsOptionChoiceDone(p)) switch (AL_KinderDoctorGetOptionChoice(p)) {
            case 0:
                if (p->chao) {
                    if (AL_GetDoctorChaoType(p->chao)) p->state = 5;
                    else p->state = 8;
                }
            else if (AL_GetHoldingItemCategory() >= 0) p->state = 9;
                else {
                    AL_KinderDoctorQueueMessage(p, 0x6D);
                    p->state = 1;
                }
                break;
            case 1:
                if (p->chao && AL_GetDoctorChaoType(p->chao)) {
                    AL_KinderDoctorQueueMessage(p, 0x84);
                    AL_KinderDoctorQueueMessageWait(p);
                    p->state = 3;
                }
            else {
                    AL_KinderDoctorQueueMessage(p, 0x6D);
                    p->state = 1;
                }
                break;
            case 2: AL_KinderDoctorQueueMessage(p, 0x70);
                AL_KinderDoctorQueueMessageClose(p);
                p->state = 10;
                break;
            }
        break;
    case 3: if (AL_KinderDoctorIsMessageDone(p)) {
            AL_KinderDoctorBeginChaoChoice(p);
            p->state = 4;
        }
        break;
    case 4: if (AL_KinderDoctorIsChaoChoiceDone(p)) p->state = 1;
        break;
    case 5:
        AL_KinderDoctorCreateDiagnosisPreview(p);
        AL_KinderDoctorQueueMessage(p, ChaostgkinderAlgKinderDoctorSignedShortValues_01[(int)(6.0f * (3.0517578e-05f * rand()))]);
        AL_KinderDoctorQueueMessageWait(p);
        p->award = AL_ConsumeIllnessState(p->chao);
        if (p->award == -1) {
            AL_KinderDoctorQueueMessage(p, ChaostgkinderAlgKinderDoctorSignedShortValues_04[AL_GetDoctorLabelIndex(p->chao)]);
            p->state = 1;
        }
        else {
            AL_KinderDoctorQueueMessage(p, ChaostgkinderAlgKinderDoctorSignedShortValues_02[p->award]);
            AL_KinderDoctorQueueMessageWait(p);
            AL_KinderDoctorQueueMessage(p, ChaostgkinderAlgKinderDoctorSignedShortValues_03[p->award]);
            AL_KinderDoctorQueueMessageWait(p);
            p->state = 6;
        }
        break;
    case 6: if (AL_KinderDoctorIsMessageDone(p)) {
            chao_stg_kinder_al_kinder_update_doctor_room_word_state = p->selection;
            p->awardTask = AL_KinderCreateAward(p->parent, (s8)p->award);
            p->state = 7;
        }
        break;
    case 7: if (AL_KinderAwardIsFinished(p->awardTask)) {
            FreeTask(p->awardTask);
            p->awardTask = 0;
            p->state = 1;
        }
        break;
    case 8: AL_KinderDoctorCreateDiagnosisPreview(p);
        AL_KinderDoctorQueueMessage(p, 0x6E);
        AL_KinderDoctorQueueMessageWait(p);
        p->state = 1;
        break;
    case 9:
        if (!p->animateItem) {
            p->animateItem = 1;
            p->itemY = 1.0f;
            p->itemVelocity = 0.0f;
            p->itemFrame = 0.0f;
        }
        AL_KinderDoctorQueueMessage(p, 0x6F);
        AL_KinderDoctorQueueMessageWait(p);
        p->state = 1;
        break;
    case 10: if (AL_KinderDoctorIsMessageDone(p)) {
            AL_KinderChangeRoom(1, 5);
            p->state = 11;
        }
        break;
    case 11: break;
    }
    AL_KinderUpdateDoctorChart(p);
    AL_KinderDoctorUpdateMessageWindow(p);
    AL_KinderDoctorUpdateOptionChoice(p);
    if (p->animateItem) {
        int category;
        int kind;
        float y;
        p->itemVelocity -= 0.01f;
        y = p->itemY + p->itemVelocity;
        p->itemY = y;
        if (y < 0.0f) {
            p->itemY = 0.0f;
            if (p->itemVelocity < 0.0f) p->itemVelocity *= -0.5f;
        }
        category = AL_GetHoldingItemCategory();
        kind = AL_GetHoldingItemKind();
        switch (category) {
        case 2:
            if (kind < 21) {
                float frame = (p->itemFrame += 0.07f);
                if (frame >= pMotionMinimalWait[kind]->nbFrame) p->itemFrame = 0.0f;
            }
            break;
        }
    }
}

void AL_KinderDoctorDestroy(task *tp) {
    DoctorPanel *p = (DoctorPanel *)tp->awp;
    AL_KinderDoctorReleaseRoomWork(p);
    syFree(p);
    tp->awp = 0;
}

void AL_KinderDoctorDisplay(struct task *self) {
    AL_KinderDrawDoctorHeldItem((DoctorPanel *)self->awp);
}

void AL_KinderDoctorDisplayDelayed(struct task *self) {
    AL_KinderDrawDoctorOverlay((DoctorPanel *)self->awp);
}

void AL_KinderDoctorExecutor(task *tp)
{
    DoctorPanel *work = (DoctorPanel *)tp->awp;
    if (!work) {
        work = syCalloc(1, sizeof(DoctorPanel));
        tp->awp = (anywk *)work;
        work->parent = tp;
        work->state = 0;
        tp->dest = AL_KinderDoctorDestroy;
        tp->disp = AL_KinderDoctorDisplay;
        tp->disp_dely = AL_KinderDoctorDisplayDelayed;
    }
    AL_KinderUpdateDoctorRoom(work);
}
