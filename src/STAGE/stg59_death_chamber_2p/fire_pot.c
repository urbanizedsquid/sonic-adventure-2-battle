#include "assets/stg59D/fire_pot.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli.h>

#include <samt/sonic/task.h>
#include <stdlib.h>

s32 CheckRangeOut(task *tp);

extern CCL_INFO DeathChamber2pFirePotSetupCollisionShapes[2];
extern const f32 death_chamber_2p_fire_pot_base_scale;
extern const f32 death_chamber_2p_fire_pot_initial_flame_texture_phase_range;
extern const f32 death_chamber_2p_fire_pot_random_unit_scale;

void FirePotDestroy(task *tp);
void ObjectFirePotUpdate(task *tp);
void ObjectFirePotDisp(task *tp);
void ObjectFirePotDispDely(task *tp);

void ObjectFirePot(task *tp)
{
    taskwk *work = tp->twp;
    CCL_INFO collision[2];

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectFirePotDisp;
        tp->disp_dely = ObjectFirePotDispDely;
        tp->exec = ObjectFirePotUpdate;
        tp->dest = FirePotDestroy;
        collision[0] = DeathChamber2pFirePotSetupCollisionShapes[0];
        collision[1] = DeathChamber2pFirePotSetupCollisionShapes[1];
        collision[0].a *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.x;
        collision[0].b *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
        collision[0].center.y *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
        collision[1].a *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.x;
        collision[1].b *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
        collision[1].center.y *=
            death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
        CCL_Init(tp, collision, 2, 4);
        work->ang.x = work->ang.z = 0;
        tp->work.l =
            (s32)(death_chamber_2p_fire_pot_initial_flame_texture_phase_range *
                  (death_chamber_2p_fire_pot_random_unit_scale * (f32)rand()));
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
/* Empty task callbacks preserve the original no-op behavior. */


void FirePotDestroy(task *tp)
{
}


#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>

#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);

extern GJS_MODEL *stg59_object_fire_pot_disp_pointer_table_01[3];
extern NJS_CNK_MODEL *stg59_object_fire_pot_disp_dely_pointer_table_01[3];
extern NJS_TEXLIST *stg59_object_fire_pot_disp_pointer_table_02[4];
extern NJS_TEXLIST *stg59_object_fire_pot_disp_dely_pointer_table_02[3];
extern s32 death_chamber_2p_fire_pot_sound_volume;
extern f32 death_chamber_2p_fire_pot_sound_activation_distance;
extern const f32 death_chamber_2p_fire_pot_base_scale;
extern const f32 DeathChamber2pFirePotSetupFloatConstant_01;
extern const f32 DeathChamber2pFirePotSetupFloatConstant_02;
extern const f32 DeathChamber2pFirePotSetupFloatConstant_03;

void DrawScaledGinjaModel(GJS_MODEL *model, NJS_VECTOR *scale);
void DrawScaledChunkModel(NJS_CNK_MODEL *model, NJS_VECTOR *scale);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void __njColorBlendingMode(s32 side, s32 mode);
f32 fabsf(f32 value);

/** Cycles the flame and plays its sound from the raised brazier when player one approaches. */
void ObjectFirePotUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    if (CheckRangeOut(tp) == 0) {
        position = work->pos;
        position.y +=
            DeathChamber2pFirePotSetupFloatConstant_01 *
            (death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < death_chamber_2p_fire_pot_sound_activation_distance) {
            SE_CallV2_Timer(5, tp, 1, (s16)death_chamber_2p_fire_pot_sound_volume, 15,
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

    scale.x = scale.z =
        death_chamber_2p_fire_pot_base_scale + tp->twp->scl.x;
    scale.y = death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(stg59_object_fire_pot_disp_pointer_table_02[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledGinjaModel(
        stg59_object_fire_pot_disp_pointer_table_01[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}

void ObjectFirePotDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    s16 polygonParameter;
    NJS_VECTOR translation;

    scale.x = scale.z =
        death_chamber_2p_fire_pot_base_scale + tp->twp->scl.x;
    scale.y = death_chamber_2p_fire_pot_base_scale + tp->twp->scl.y;
    polygonParameter =
        stg59_object_fire_pot_disp_dely_pointer_table_01[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7];
    polygonParameter = (polygonParameter & 0xC000) | tp->work.l;
    stg59_object_fire_pot_disp_dely_pointer_table_01[(s32)fabsf(tp->twp->scl.z) % 3]->plist[7] =
        polygonParameter;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, DeathChamber2pFirePotSetupFloatConstant_02,
                DeathChamber2pFirePotSetupFloatConstant_03,
                DeathChamber2pFirePotSetupFloatConstant_02);
    njGetTranslation(NULL, &translation);

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&translation);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(stg59_object_fire_pot_disp_dely_pointer_table_02[(s32)fabsf(tp->twp->scl.z) % 3]);
    DrawScaledChunkModel(
        stg59_object_fire_pot_disp_dely_pointer_table_01[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
}

const f32 DeathChamber2pFirePotSetupFloatConstant_01 =
ASSET_DeathChamber2pFirePotSetupFloatConstant_01
;
const f32 DeathChamber2pFirePotSetupFloatConstant_02 =
ASSET_DeathChamber2pFirePotSetupFloatConstant_02
;
const f32 DeathChamber2pFirePotSetupFloatConstant_03 =
ASSET_DeathChamber2pFirePotSetupFloatConstant_03
;

#include "src/STAGE/stg59_death_chamber_2p/assets/firepot_models.inc"
