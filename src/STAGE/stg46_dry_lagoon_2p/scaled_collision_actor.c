
#include <MAIN/collision_range_api.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/reuse/owned_mobile_land_destroy.h>
#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO dry_lagoon_2p_well_and_floor_models_collision_shapes[4];
extern NJS_TEXLIST dry_lagoon_2p_well_and_floor_models_texture_list;
extern NJS_TEXLIST dry_lagoon_2p_water_surface_textures_texture_list;
extern NJS_CNK_MODEL dry_lagoon_2p_well_and_floor_models_model_01;
extern NJS_CNK_MODEL dry_lagoon_2p_well_and_floor_models_model_02;
extern void *DryLagoon2pScaledActorModelChoices[5];
extern NJS_OBJECT dry_lagoon_2p_well_and_floor_models_object;
extern s32 DryLagoon2pScaledActorDrawVariant;
extern void DrawDirectScaled(NJS_DIRECT_HEAD *model, const NJS_VECTOR *scale);
extern void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
extern s32 CCL_Entry(task *tp);
extern u32 ScaledActorMobileFlags(f32 radius);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

void ScaledActorDestroy(task *tp);
void ScaledActorUpdate(task *tp);
void ScaledActorDisplay(task *tp);
void ScaledActorDisplayOverlay(task *tp);
void ScaledActorChildInit(task *tp);
void ReleaseTaskMobileLandObject(task *tp);
void ScaledActorChildUpdate(task *tp);
void ObjectPoolChildDisp(task *tp);

void ObjectPool(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (!CreateChildTask(2, ScaledActorChildInit, tp)) {
        return;
    }
    tp->disp = ScaledActorDisplay;
    tp->disp_dely = ScaledActorDisplayOverlay;
    tp->exec = ScaledActorUpdate;
    tp->dest = ScaledActorDestroy;
    CCL_Init(tp, dry_lagoon_2p_well_and_floor_models_collision_shapes, 4, 4);
    for (i = 0; i < 4; ++i) {
        work->cwp->info[i].center.x *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].center.z *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].a *= 1.0f + tp->twp->scl.x;
        work->cwp->info[i].c *= 1.0f + tp->twp->scl.x;
    }
    CCL_CalcRange(tp);
}

void ScaledActorDestroy(task *tp)
{
}

void ScaledActorUpdate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void ScaledActorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 width;
    NJS_VECTOR scale;

    width = 1.0f + work->scl.x;
    scale.x = scale.z = width;
    scale.y = 1.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&dry_lagoon_2p_well_and_floor_models_texture_list);
    if (DryLagoon2pScaledActorDrawVariant) {
        DrawDirectScaled(DryLagoon2pScaledActorModelChoices[3], &scale);
    } else {
        VectorScaledDraw(&dry_lagoon_2p_well_and_floor_models_model_01, &scale);
    }
    njPopMatrixEx();
}

void ScaledActorDisplayOverlay(task *tp)
{
    taskwk *work = tp->twp;
    s16 *texture;
    NJS_VECTOR scale;

    texture = &dry_lagoon_2p_well_and_floor_models_model_02.plist[7];
    *texture = (*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14u) + 15u);
    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
    njCnkDrawDirectModel(&dry_lagoon_2p_well_and_floor_models_model_02);
    njPopMatrixEx();
}

void ScaledActorChildInit(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *model;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    tp->disp = ObjectPoolChildDisp;
    tp->exec = ScaledActorChildUpdate;
    tp->dest = ReleaseTaskMobileLandObject;
    model = LandAllocMobileObject();
    tp->awp = (anywk *)model;
    *model = dry_lagoon_2p_well_and_floor_models_object;
    model->evalflags &= ~7u;
    model->scl[0] = model->scl[2] = 1.0f + tp->twp->scl.x;
    model->scl[1] = 1.0f;
    model->ang.x = work->ang.x;
    model->ang.y = work->ang.y;
    model->ang.z = work->ang.z;
    model->pos.x = work->pos.x;
    model->pos.y = work->pos.y;
    model->pos.z = work->pos.z;
    LandAddMobileEntry(ScaledActorMobileFlags(50.0f * (1.0f + tp->twp->scl.x)) | 3, tp, model);
}

void ReleaseTaskMobileLandObject(task *object)
{
    if (object->awp) {
        LandRemoveMobileEntry(object, object->awp);
        LandFreeMobileObject(object->awp);
    }
    object->awp = NULL;
}

void ScaledActorChildUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *model;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    model = (NJS_OBJECT *)tp->awp;
    if (EitherPlayerWithinSphere(&model->pos, 10.0f + 50.0f * (1.0f + tp->twp->scl.x))) {
        f32 y = playertwp[0]->pos.y;
        if (y - 20.0f < model->pos.y && model->pos.y < y + 20.0f) {
            work->flag |= 0x100;
            return;
        }
    }
    work->flag &= ~0x100;
}

s32 DryLagoon2pScaledActorDrawVariant;

#include "src/OBJECT/shared/assets/dry_lagoon_2p/geometry/dry_lagoon_2p_render_objects.inc"

NJS_MDATA2 dry_lagoon_2p_render_objects_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_motion_tracks.inc"
    { dry_lagoon_2p_render_objects_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_render_objects_motion = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_motion.inc"
    dry_lagoon_2p_render_objects_motion_fields_0(dry_lagoon_2p_render_objects_motion_tracks)
};

#include "assets/stg46D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_01[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_02[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_03[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_04[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_05[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_06[88];
extern NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_07[88];

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_01[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_01
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_02[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_02
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_03[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_03
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_04[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_04
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_05[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_05
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_06[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_06
};

NJS_VECTOR dry_lagoon_2p_ninja_meshes_vectors_07[88] = {
ASSET_dry_lagoon_2p_ninja_meshes_vectors_07
};

extern char dry_lagoon_2p_ninja_meshes_dz_dl_palmetto_leaf128_texture_name[23];

NJS_MKEY_P dry_lagoon_2p_ninja_meshes_shape_keys[7] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_meshes_shape_keys.inc"
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_0(dry_lagoon_2p_ninja_meshes_vectors_01) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_1(dry_lagoon_2p_ninja_meshes_vectors_02) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_2(dry_lagoon_2p_ninja_meshes_vectors_03) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_3(dry_lagoon_2p_ninja_meshes_vectors_04) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_4(dry_lagoon_2p_ninja_meshes_vectors_05) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_5(dry_lagoon_2p_ninja_meshes_vectors_06) },
    { dry_lagoon_2p_ninja_meshes_shape_keys_fields_6(dry_lagoon_2p_ninja_meshes_vectors_07) },
};

NJS_MDATA2 dry_lagoon_2p_ninja_meshes_01_motion_tracks[1] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_meshes_01_motion_tracks.inc"
    { dry_lagoon_2p_ninja_meshes_01_motion_tracks_fields_0(dry_lagoon_2p_ninja_meshes_shape_keys, NULL) },
};
NJS_MOTION dry_lagoon_2p_ninja_meshes_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_meshes_motion_01.inc"
    dry_lagoon_2p_ninja_meshes_motion_01_fields_0(dry_lagoon_2p_ninja_meshes_01_motion_tracks)
};

NJS_TEXNAME dry_lagoon_2p_palmetto_leaf_model_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_palmetto_leaf_model_texture_names.inc"
    { dry_lagoon_2p_palmetto_leaf_model_texture_names_fields_0(dry_lagoon_2p_ninja_meshes_dz_dl_palmetto_leaf128_texture_name) },
};
