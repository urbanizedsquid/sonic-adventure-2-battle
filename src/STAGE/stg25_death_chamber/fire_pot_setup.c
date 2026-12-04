#include "src/STAGE/shared/assets/effects/explosions/firepot_models.inc"

/** Death Chamber fire pots with flame collision and a localized loop. */
#include "assets/stg25D/fire_pot_setup_runtime_records.inc"

#include "samt/core.h"

s32 death_chamber_fire_pot_sound_settings_signed_words =
ASSET_death_chamber_fire_pot_sound_settings_signed_words
;
f32 death_chamber_fire_pot_sound_range =
ASSET_lbl_25_data_93154
;

#include "assets/stg25D/fire_pot_setup.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli.h>

#include <samt/sonic/task.h>
#include <stdlib.h>

s32 CheckRangeOut(task *tp);

extern CCL_INFO death_chamber_firepot_models_collision_shapes[2];
extern const f32 death_chamber_stg25_d_11_float_one;
extern const f32 deathchamber_fire_pot_constants_float_value;
extern const f32 deathchamber_fire_pot_constants_float_value_2;

void ObjectFirePotDest(task *tp);
void ObjectFirePotExec(task *tp);
void ObjectFirePotDisp(task *tp);
void ObjectFirePotDispDely(task *tp);

void ObjectFirePot(task *tp)
{
    taskwk *work = tp->twp;
    CCL_INFO collision[2];

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectFirePotDisp;
        tp->disp_dely = ObjectFirePotDispDely;
        tp->exec = ObjectFirePotExec;
        tp->dest = ObjectFirePotDest;
        collision[0] = death_chamber_firepot_models_collision_shapes[0];
        collision[1] = death_chamber_firepot_models_collision_shapes[1];
        collision[0].a *= death_chamber_stg25_d_11_float_one + tp->twp->scl.x;
        collision[0].b *= death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
        collision[0].center.y *= death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
        collision[1].a *= death_chamber_stg25_d_11_float_one + tp->twp->scl.x;
        collision[1].b *= death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
        collision[1].center.y *= death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
        CCL_Init(tp, collision, 2, 4);
        work->ang.x = work->ang.z = 0;
        tp->work.l =
            (s32)(deathchamber_fire_pot_constants_float_value *
                  (deathchamber_fire_pot_constants_float_value_2 * (f32)rand()));
    }
}




/* Empty task callbacks preserve the original no-op behavior. */


void ObjectFirePotDest(task *tp)
{
}



#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>

#include <samt/sonic/sound.h>


s32 CheckRangeOut(task *tp);

extern GJS_MODEL *death_chamber_firepot_models_ginja_model_table[3];
extern NJS_CNK_MODEL *death_chamber_firepot_models_chunk_model_table[3];
extern NJS_TEXLIST *death_chamber_firepot_models_texture_lists_1[4];
extern NJS_TEXLIST *death_chamber_firepot_models_texture_lists_2[3];
extern s32 death_chamber_fire_pot_sound_settings_signed_words;
extern f32 death_chamber_fire_pot_sound_range;
extern const f32 death_chamber_stg25_d_11_float_one;
extern const f32 death_chamber_fire_pot_sound_height_scale;
extern const f32 death_chamber_object_fire_pot_disp_dely_float_zero;
extern const f32 deathchamber_fire_pot_setup_float_value;

void DrawScaledGinjaModel(GJS_MODEL *model, NJS_VECTOR *scale);
void DrawScaledChunkModel(NJS_CNK_MODEL *model, NJS_VECTOR *scale);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void __njColorBlendingMode(s32 side, s32 mode);
f32 fabsf(f32 value);

/** Keeps the pot hazardous while its flame animation and sound loop run. */
void ObjectFirePotExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if (CheckRangeOut(tp) == 0) {
        position = work->pos;
        position.y += death_chamber_fire_pot_sound_height_scale *
                      (death_chamber_stg25_d_11_float_one + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) <
            death_chamber_fire_pot_sound_range) {
            SE_CallV2_Timer(5, tp, 1, (s16)death_chamber_fire_pot_sound_settings_signed_words, 15,
                            &position);
        }
        CCL_Entry(tp);
        if (++tp->work.l >= 16) {
            tp->work.l = 0;
        }
    }
}

void ObjectFirePotDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    scale.x = scale.z = death_chamber_stg25_d_11_float_one + tp->twp->scl.x;
    scale.y = death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_firepot_models_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledGinjaModel(
        death_chamber_firepot_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}

void ObjectFirePotDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    s16 polygonParameter;
    NJS_VECTOR translation;

    scale.x = scale.z = death_chamber_stg25_d_11_float_one + tp->twp->scl.x;
    scale.y = death_chamber_stg25_d_11_float_one + tp->twp->scl.y;
    polygonParameter =
        death_chamber_firepot_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7];
    polygonParameter = (polygonParameter & 0xC000) | tp->work.l;
    death_chamber_firepot_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7] =
        polygonParameter;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, death_chamber_object_fire_pot_disp_dely_float_zero,
                deathchamber_fire_pot_setup_float_value,
                death_chamber_object_fire_pot_disp_dely_float_zero);
    njGetTranslation(NULL, &translation);

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&translation);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(death_chamber_firepot_models_texture_lists_2[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledChunkModel(
        death_chamber_firepot_models_chunk_model_table[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
}

const f32 death_chamber_fire_pot_sound_height_scale =
ASSET_lbl_25_rodata_1F0
;
const f32 death_chamber_object_fire_pot_disp_dely_float_zero =
ASSET_death_chamber_object_fire_pot_disp_dely_float_zero
;
const f32 deathchamber_fire_pot_setup_float_value =
ASSET_lbl_25_rodata_1F8
;
