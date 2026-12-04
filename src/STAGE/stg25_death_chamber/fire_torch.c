/** Torch fixtures pair scaled collision and a nearby flame loop with a camera-facing animated flame. */
#include <MAIN/camera_position_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>
extern GJS_MODEL *death_chamber_torch_shadow_models_ginja_model_table[3];
extern NJS_CNK_MODEL *death_chamber_torch_shadow_models_chunk_model_table[3];
extern NJS_TEXLIST *death_chamber_torch_shadow_models_texture_lists_1[4];
extern NJS_TEXLIST *death_chamber_torch_shadow_models_texture_lists_2[3];
extern CCL_INFO death_chamber_torch_shadow_models_collision_shapes[2];
extern s32 death_chamber_torch_shadow_models_signed_words;
extern f32 death_chamber_fire_torch_update_float_100;

s32 CheckRangeOut(task *);
f32 fabsf(f32);
void ScaledPropDrawModel(GJS_MODEL *, f32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);
void FireTorchDestroy(task *);
void FireTorchUpdate(task *);
void FireTorchDisplay(task *);
void FireTorchDisplayDelayed(task *);

void ObjectTorch2(task *tp)
{
    taskwk *work = tp->twp;
    CCL_INFO info[2];

    if (!CheckRangeOut(tp)) {
        tp->disp = FireTorchDisplay;
        tp->disp_dely = FireTorchDisplayDelayed;
        tp->exec = FireTorchUpdate;
        tp->dest = FireTorchDestroy;
        info[0] = death_chamber_torch_shadow_models_collision_shapes[0];
        info[1] = death_chamber_torch_shadow_models_collision_shapes[1];
        info[0].a *= 1.0f + tp->twp->scl.x;
        info[0].b *= 1.0f + tp->twp->scl.x;
        info[0].center.y *= 1.0f + tp->twp->scl.x;
        info[0].center.z *= 1.0f + tp->twp->scl.x;
        info[1].a *= 1.0f + tp->twp->scl.x;
        info[1].b *= 1.0f + tp->twp->scl.x;
        info[1].center.y *= 1.0f + tp->twp->scl.x;
        CCL_Init(tp, info, 2, 4);
        work->ang.x = work->ang.z = 0;
        tp->work.l = (s32)(16.0f * ((1.0f / 32768.0f) * (f32)rand()));
    }
}



void FireTorchDestroy(task *tp)
{
}

/** Play the flame loop when player one is near and advance the flame animation. */
void FireTorchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if (!CheckRangeOut(tp)) {
        position = work->pos;
        position.y += 8.0f * (1.0f + tp->twp->scl.x);
        if (njDistanceP2P(&playertwp[0]->pos, &position) <
            death_chamber_fire_torch_update_float_100) {
            SE_CallV2_Timer(5, tp, 1, (s16)death_chamber_torch_shadow_models_signed_words, 15,
                            &position);
        }
        CCL_Entry(tp);
        if (++tp->work.l >= 16) {
            tp->work.l = 0;
        }
    }
}

void FireTorchDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_torch_shadow_models_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
    ScaledPropDrawModel(
        death_chamber_torch_shadow_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3],
        1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
/** Draw the current flame frame facing the viewport, after the solid torch model. */
void FireTorchDisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    s16 parameter;

    parameter = death_chamber_torch_shadow_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]
                    ->plist[7];
    parameter = (parameter & 0xC000) | tp->work.l;
    death_chamber_torch_shadow_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7] =
        parameter;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, 6.8318f, 5.1163f);
    njRotateY(NULL, -work->ang.y + pCameraLocations[CurrentCameraNumber]->ang.y);

    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(death_chamber_torch_shadow_models_texture_lists_2[(s32)fabsf(tp->twp->scl.z) % 3]);
    njCnkDrawDirectModel(
        death_chamber_torch_shadow_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
