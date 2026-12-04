#include "assets/CartD/localized_menu_glyphs.inc"

#include <MAIN/game_state.h>
#include <MAIN/hud_local.h>

extern HUD_WORK cart_race_hud_work_hud_work_values[2];
extern char cart_starting_grid_and_boost_label_characters[];
extern const f32 CartLocalizedMenuGlyphsFloatValues[2];

void InitCartHudText(void)
{
    HUD_TEXT *glyph = CreateColoredMessageTextWindow(cart_starting_grid_and_boost_label_characters, sa2GameState.language, -1, 3, -1);
    int i;
    /* DEV: original bug - the HUD uses the glyph record without checking allocation. */
    for (i = 0; i < 2; ++i) {
        cart_race_hud_work_hud_work_values[i].text = glyph;
        MeasureMessageText(cart_race_hud_work_hud_work_values[i].text, cart_starting_grid_and_boost_label_characters, sa2GameState.language,
                           &cart_race_hud_work_hud_work_values[i].texture_width, &cart_race_hud_work_hud_work_values[i].texture_height);
        cart_race_hud_work_hud_work_values[i].text->scaleX = CartLocalizedMenuGlyphsFloatValues[0];
        cart_race_hud_work_hud_work_values[i].text->scaleY = CartLocalizedMenuGlyphsFloatValues[0];
        cart_race_hud_work_hud_work_values[i].text->color = 0xFF000000;
        cart_race_hud_work_hud_work_values[i].text->shadowColor = 0x00404000;
        cart_race_hud_work_hud_work_values[i].visible = 0;
    }
}

const float CartLocalizedMenuGlyphsFloatValues[2] = {
ASSET_CartLocalizedMenuGlyphsFloatValues
};

#include <MAIN/hud_local.h>

extern HUD_WORK cart_race_hud_work_hud_work_values[2];

void FreeCartHudText(void)
{
    FreeMessageTextWindow(cart_race_hud_work_hud_work_values[0].text);
}

void SetCartHudTextVisible(s32 player, s32 visible)
{
    cart_race_hud_work_hud_work_values[player].visible = (s8)visible;
}

#include "assets/CartD/o_baloon.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */



CCL_INFO CartOBaloonCollisionShapes[1] = {
ASSET_CartOBaloonCollisionShapes
};

#include <MAIN/game_state.h>
#include <STAGE/kart/cart_work_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

extern CCL_INFO CartOBaloonCollisionShapes[1];
s32 CartOBaloonSignedWordValues[3] = {
ASSET_CartOBaloonSignedWordValues
};
extern NJS_TEXLIST cart_rocket_thrust_texture_list_04;
extern NJS_CNK_OBJECT cart_rocket_thrust_object;

s32 IsCartOutsideAllCameraRanges(NJS_POINT3 *position);
s32 IsCartOutsideCameraRange(NJS_POINT3 *position);
s32 IsCartRacerTask(task *tp);
void StartCartInvincibility(task *tp);
void CartBalloonDestroy(task *tp);
void CartBalloonDisplay(task *tp);
void DeadOut(task *tp);
void AddNumRing(s32 player, s16 amount);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadControl3D(void);
void LoadConstantAttr(void);
void gjSetRenderControlMask(s32 first, s32 second);
void constant_material_set(f32 alpha, f32 red, f32 green, f32 blue);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);

void CartBalloonExecute(task *tp)
{
    taskwk *work = tp->twp;

    if (IsCartOutsideAllCameraRanges(&work->pos) && work->mode != 4) {
        return;
    }
    tp->disp = NULL;
    tp->disp_dely = CartBalloonDisplay;

    switch (work->mode) {
    case 0:
        CCL_Init(tp, CartOBaloonCollisionShapes, 1, 5);
        tp->dest = CartBalloonDestroy;
        tp->disp = CartBalloonDisplay;
        /* Start the grow animation immediately after installing the task. */
    case 1:
        work->scl.x = 0.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        work->mode = 2;
    case 2:
        work->scl.x += 1.0f / 30.0f;
        work->scl.y += 1.0f / 30.0f;
        work->scl.z += 1.0f / 30.0f;
        if (work->scl.x >= 1.0f) {
            work->mode = 3;
        }
        CCL_Entry(tp);
        break;
    case 3:
        if (work->cwp->flag & 1) {
            s32 i;
            for (i = 0; i < work->cwp->nbHit; ++i) {
                task *other = work->cwp->hit_info[i].hit_tp;
                if (IsCartRacerTask(other)) {
                    CartWorkGC *kart = (CartWorkGC *)other->mwp;
                    work->mode = 4;
                    work->wtimer = 0;
                    if (kart->target70 >= 0) {
                        s32 choice = sa2GameState.stageFrameCount % 3;
                        if (kart->configuration.mode) {
                            SetPlayerRumble(kart->character78, 1, 48, 0);
                            switch (work->ang.x) {
                            case 1:
                                AddNumRing(kart->target70, (s16)CartOBaloonSignedWordValues[choice]);
                                kart->stateD8 += 5;
                                AddNumRing(kart->target70, 5);
                                break;
                            case 2:
                                AddNumRing(kart->target70, (s16)CartOBaloonSignedWordValues[choice]);
                                kart->stateD8 += 10;
                                AddNumRing(kart->target70, 10);
                                break;
                            case 3:
                                AddNumRing(kart->target70, (s16)CartOBaloonSignedWordValues[choice]);
                                kart->stateD8 += 20;
                                AddNumRing(kart->target70, 20);
                                break;
                            case 4:
                                StartCartInvincibility(other);
                                break;
                            default:
                                choice = (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand()));
                                if (choice == 3) {
                                    StartCartInvincibility(other);
                                } else {
                                    AddNumRing(kart->target70, (s16)CartOBaloonSignedWordValues[choice]);
                                    kart->stateD8 += CartOBaloonSignedWordValues[choice];
                                }
                                break;
                            }
                        }
                        SE_Call(0x800D, NULL, 0, 0);
                    }
                }
            }
        }
        work->scl.x = 1.0f + 0.02f *
            njSin((Angle)((65536.0f / 360.0f) * ((360.0f / 256.0f) * work->btimer)));
        work->scl.y = 1.0f;
        work->scl.z = 1.0f + 0.02f *
            njCos((Angle)((65536.0f / 360.0f) * ((360.0f / 256.0f) * work->btimer)));
        ++work->btimer;
        CCL_Entry(tp);
        break;
    case 4:
        work->scl.x += 0.03f;
        work->scl.y += 0.03f;
        work->scl.z += 0.03f;
        ++work->wtimer;
        if (work->wtimer > 60) {
            work->mode = 5;
            work->wtimer = 3600;
        }
        break;
    case 5:
        if (--work->wtimer == 0) {
            work->mode = 1;
        }
        break;
    case 6:
        if (tp->ocp) {
            DeadOut(tp);
        } else {
            DestroyTask(tp);
        }
        break;
    }
}

void CartBalloonDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos) && work->mode != 5) {
        if (work->mode == 4) {
            f32 alpha;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            alpha = (f32)(60 - work->wtimer) / 60.0f;
            constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
        } else {
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(-2049, 0);
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        }
        njPushMatrixEx();
        njSetTexture(&cart_rocket_thrust_texture_list_04);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        gjScaleCurrentMatrix(&work->scl);
        njCnkDrawCachedObject(&cart_rocket_thrust_object);
        njPopMatrixEx();
        if (work->mode == 4) {
            LoadControl3D();
            LoadConstantAttr();
        } else {
            LoadControl3D();
            LoadConstantAttr();
        }
    }
}
