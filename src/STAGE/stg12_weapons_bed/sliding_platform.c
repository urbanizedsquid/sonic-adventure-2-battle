#include "assets/stg12D/weapons_bed_platform_collision_assets.inc"
#include "assets/stg15D/weapons_bed_platform_collision_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char weapons_bed_miu128_mh001_label_2[13] __attribute__((aligned(4))) = "miu128_mh001";

char weapons_bed_miu64_mh005_label_2[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_miu64_wb004_label_2[12] __attribute__((aligned(4))) = "miu64_wb004";

char weapons_bed_pr64_15_label_3[8] __attribute__((aligned(4))) = "pr64_15";

char weapons_bed_pr64_3_label_3[7] __attribute__((aligned(4))) = "pr64_3";

char weapons_bed_pr_kage32_label_4[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME weapons_bed_weapons_bed_platform_collision_assets_texture_list_names[6] = {
    { weapons_bed_miu128_mh001_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_miu64_mh005_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_miu64_wb004_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr64_15_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr64_3_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr_kage32_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_platform_textures = { weapons_bed_weapons_bed_platform_collision_assets_texture_list_names, 6 };

NJS_POINT3 weapons_bed_weapons_bed_platform_collision_assets_points_1[88] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_points_1
};

Uint32 weapons_bed_weapons_bed_platform_collision_assets_vertex_arrays_2_components[88] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_vertex_arrays_2_components
};

NJS_TEX weapons_bed_weapons_bed_platform_collision_assets_textures[108] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_textures
};

GJS_ARRAY weapons_bed_weapons_bed_platform_collision_assets_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_weapons_bed_platform_collision_assets_vertex_arrays.inc"
    bed_2p_weapons_bed_platform_collision_assets_vertex_arrays_fields_0(weapons_bed_weapons_bed_platform_collision_assets_points_1, weapons_bed_weapons_bed_platform_collision_assets_vertex_arrays_2_components, weapons_bed_weapons_bed_platform_collision_assets_textures),
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_1
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_2
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_3
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_4
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_1_2_display_list
};

Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_1_3_display_list
};

Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_1_4_display_list
};

Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_1_5_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1[5] = {
#include "assets/stg15D/weapons_bed_2p/weapons_bed_platform_collision_assets_geometry_meshes_1.inc"
    { weapons_bed_platform_collision_assets_geometry_meshes_1_fields_0(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_1, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_1_display_list) },
    { weapons_bed_platform_collision_assets_geometry_meshes_1_fields_1(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_2, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_2_display_list) },
    { weapons_bed_platform_collision_assets_geometry_meshes_1_fields_2(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_3, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_3_display_list) },
    { weapons_bed_platform_collision_assets_geometry_meshes_1_fields_3(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_4, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_4_display_list) },
    { weapons_bed_platform_collision_assets_geometry_meshes_1_fields_4(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_5, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1_5_display_list) },
};

GJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_materials_6
};

Uint8 weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_2[1] = {
#include "assets/stg15D/weapons_bed_2p/weapons_bed_platform_collision_assets_geometry_meshes_2.inc"
    { weapons_bed_platform_collision_assets_geometry_meshes_2_fields_0(weapons_bed_weapons_bed_platform_collision_assets_geometry_materials_6, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL weapons_bed_platform_model = {
#include "assets/stg15D/weapons/bed_2p_weapons_bed_platform_collision_assets_geometry_model.inc"
    bed_2p_weapons_bed_platform_collision_assets_geometry_model_fields_0(weapons_bed_weapons_bed_platform_collision_assets_vertex_arrays, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_1, weapons_bed_weapons_bed_platform_collision_assets_geometry_meshes_2)
};

NJS_MATERIAL weapons_bed_weapons_bed_platform_collision_assets_materials[1] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_materials
};

Sint16 weapons_bed_weapons_bed_platform_collision_assets_object_model_meshes_1_indices[20] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_weapons_bed_platform_collision_assets_object_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_weapons_bed_platform_collisio_t_model_meshes.inc"
weapons_bed_2p_weapons_bed_platform_collisio_t_model_meshes_fields_0(weapons_bed_weapons_bed_platform_collision_assets_object_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_weapons_bed_platform_collision_assets_points_2[8] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_points_2
};

NJS_VECTOR weapons_bed_weapons_bed_platform_collision_assets_vectors[8] = {
ASSET_weapons_bed_2p_weapons_bed_platform_collision_assets_vectors
};

NJS_MODEL weapons_bed_weapons_bed_platform_collision_assets_object_model = {
#include "assets/stg15D/weapons/bed_2p_weapons_bed_platform_collision_assets_object_model.inc"
    bed_2p_weapons_bed_platform_collision_assets_object_model_fields_0(weapons_bed_weapons_bed_platform_collision_assets_points_2, weapons_bed_weapons_bed_platform_collision_assets_vectors, (NJS_MESHSET *)&weapons_bed_weapons_bed_platform_collision_assets_object_model_meshes, weapons_bed_weapons_bed_platform_collision_assets_materials)
};

NJS_OBJECT weapons_bed_scenery_shadow_texture_names_objects = {
#include "assets/stg15D/weapons_bed_2p_weapons_bed_platform_collision_assets_object.inc"
    weapons_bed_2p_weapons_bed_platform_collision_assets_object_fields_0(&weapons_bed_weapons_bed_platform_collision_assets_object_model, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_scenery_shadow_texture_names_texture_list_table[2] = { &weapons_bed_platform_textures, NULL };

/** A Weapons Bed platform that slides along its local forward axis. */
#include "assets/stg12D/sliding_platform.inc"

#include <common/sliding_platform.h>
#include <MAIN/sound_runtime_local.h>

extern NJS_OBJECT weapons_bed_scenery_shadow_texture_names_objects;
CCL_INFO weapons_bed_sliding_platform_collision_shapes[1] = {
ASSET_weapons_bed_sliding_platform_collision_shapes
};

void DisplaySlidingPlatform(task *tp);
void ObjectContbDest(task *tp);
void ObjectContbUpdate(task *tp);

void ObjectContb(task *tp)
{
    taskwk *work = tp->twp;
    AxisPlatformWork *platform;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
    if (!tp->mwp)
        return;

    tp->disp = DisplaySlidingPlatform;
    tp->exec = ObjectContbUpdate;
    tp->dest = ObjectContbDest;
    work->mode = 0;
    platform = (AxisPlatformWork *)tp->mwp;
    platform->object = weapons_bed_scenery_shadow_texture_names_objects;
    platform->object.evalflags &= ~3U;
    platform->object.ang.y = work->ang.y;
    platform->object.ang.z = 0;
    platform->object.ang.x = 0;
    platform->object.pos.x = work->pos.x;
    platform->object.pos.y = work->pos.y;
    platform->object.pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + platform->object.model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f) {
        flags |= 0x20000000;
    } else if (radius > 30.0f) {
        flags |= 0x40000000;
    } else {
        flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, &platform->object);
    CreateObjectCollisionChildTask(tp, NULL, NULL, weapons_bed_sliding_platform_collision_shapes, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    tp->awp_value = 0.0f;
}

void ObjectContbDest(task *tp)
{
    if (((AxisPlatformWork *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, &((AxisPlatformWork *)tp->mwp)->object);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Moves the platform between its end stops and passes its displacement to riders. */
void ObjectContbUpdate(task *tp)
{
    taskwk *work = tp->twp;
    AxisPlatformWork *platform;
    Stage15Vector previous;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *dst;
    f32 *a;
    f32 *b;

    if (CheckRangeOut(tp))
        return;
    previous = ((AxisPlatformWork *)tp->mwp)->local;
    switch (work->mode) {
    default:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
        if (((AxisPlatformWork *)tp->mwp)->local.vector.z > work->scl.x) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z = work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
        if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -work->scl.x) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z = -work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }

    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &tp->ctp->twp->pos);
        njPopMatrix(1);
    }

    platform = (AxisPlatformWork *)tp->mwp;
    if (platform->object.model) {
        dst = displacement.components;
        a = platform->local.components;
        b = previous.components;
        *dst++ = *a++ - *b++;
        *dst++ = *a++ - *b++;
        *dst = *a - *b;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &platform->object.pos);
        njCalcVector(NULL, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(NULL, &platform->object.model->center);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 5.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <common/axis_platform_work.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>


extern NJS_TEXLIST weapons_bed_platform_textures;
extern GJS_MODEL weapons_bed_platform_model;
extern void late_DrawModel(GJS_MODEL *model);

void DisplaySlidingPlatform(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&weapons_bed_platform_textures);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)(void *)tp->mwp)->local.vector);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel(&weapons_bed_platform_model);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrix(1);
}
