/** Crazy Gadget solid object with gravity-driven break motion and an optional item drop. */
#include "assets/stg22D/normal_ginja_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char crazy_gadget_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char crazy_gadget_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME crazy_gadget_normal_ginja_model_texture_list_names[2] = {
#include "assets/stg22D/crazy_gadget_normal_ginja_model_texture_list_names.inc"
    { crazy_gadget_normal_ginja_model_texture_list_names_fields_0(crazy_gadget_sikake_46_128_label_1) },
    { crazy_gadget_normal_ginja_model_texture_list_names_fields_1(crazy_gadget_sikake_47_128_label_1) },
};

NJS_TEXLIST crazy_gadget_normal_ginja_model_texture_list = {
#include "assets/stg22D/crazy_gadget_normal_ginja_model_texture_list.inc"
    crazy_gadget_normal_ginja_model_texture_list_fields_0(crazy_gadget_normal_ginja_model_texture_list_names)
};

NJS_POINT3 crazy_gadget_normal_ginja_model_points[8] = {
ASSET_crazy_gadget_normal_ginja_model_points
};

NJS_VECTOR crazy_gadget_normal_ginja_model_vectors[8] = {
ASSET_crazy_gadget_normal_ginja_model_vectors
};

NJS_TEX crazy_gadget_normal_ginja_model_textures[24] = {
ASSET_crazy_gadget_normal_ginja_model_textures
};

GJS_ARRAY crazy_gadget_normal_ginja_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_normal_ginja_model_geometry_model_vertex_arrays.inc"
    gadget_normal_ginja_model_geometry_model_vertex_arrays_fields_0(crazy_gadget_normal_ginja_model_points, crazy_gadget_normal_ginja_model_vectors, crazy_gadget_normal_ginja_model_textures),
};

GJS_MATERIAL crazy_gadget_normal_ginja_model_geometry_materials_1[10] = {
ASSET_crazy_gadget_normal_ginja_model_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_normal_ginja_model_geometry_materials_2[1] = {
ASSET_crazy_gadget_normal_ginja_model_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 crazy_gadget_normal_ginja_model_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_normal_ginja_model_geometry_meshes_1_display_list
};

Uint8 crazy_gadget_normal_ginja_model_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_normal_ginja_model_geometry_meshes_2_display_list
};

GJS_MESHSET crazy_gadget_normal_ginja_model_geometry_meshes[2] = {
#include "assets/stg22D/crazy_gadget_normal_ginja_model_geometry_meshes.inc"
    { crazy_gadget_normal_ginja_model_geometry_meshes_fields_0(crazy_gadget_normal_ginja_model_geometry_materials_1, crazy_gadget_normal_ginja_model_geometry_meshes_1_display_list) },
    { crazy_gadget_normal_ginja_model_geometry_meshes_fields_1(crazy_gadget_normal_ginja_model_geometry_materials_2, crazy_gadget_normal_ginja_model_geometry_meshes_2_display_list) },
};

GJS_MODEL crazy_gadget_normal_ginja_model_geometry_model = {
#include "assets/stg22D/crazy_gadget_normal_ginja_model_geometry_model.inc"
    crazy_gadget_normal_ginja_model_geometry_model_fields_0(crazy_gadget_normal_ginja_model_geometry_model_vertex_arrays, NULL, crazy_gadget_normal_ginja_model_geometry_meshes, NULL)
};

extern NJS_TEXLIST crazy_gadget_normal_ginja_model_texture_list;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_3;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_4;

NJS_TEXLIST *crazy_gadget_normal_ginja_model_texture_lists[5] = {
#include "assets/stg22D/crazy_gadget_normal_ginja_model_texture_lists.inc"
    crazy_gadget_normal_ginja_model_texture_lists_fields_0(&crazy_gadget_normal_ginja_model_texture_list, &crazy_gadget_sikake_20_21_models_texture_list_2, &crazy_gadget_sikake_20_21_models_texture_list_3, &crazy_gadget_sikake_20_21_models_texture_list_4),
};

/* SGOLID moves with gravity and emits fragments when its break state is set. */
#include <include/STAGE/stg22_crazy_gadget/gravity_crate.h>
#include <common/fragment_collapse_spec.h>

extern FragmentCollapseSpec crazy_gadget_fragment_collapse_specs_fragment_spawn_settings[3];
extern CCL_INFO crazy_gadget_fragment_collapse_specs_collision_shapes;
extern NJS_TEXLIST crazy_gadget_normal_ginja_model_texture_list;
extern GJS_MODEL crazy_gadget_normal_ginja_model_geometry_model;

void ObjectSgolidDest(task *);
void ObjectSgolidExec(task *);
void ObjectSgolidDisp(task *);

void ObjectSgolid(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->awp = syCalloc(1, sizeof(BounceWork));
    if (!tp->awp)
        return;
    tp->disp = ObjectSgolidDisp;
    tp->exec = ObjectSgolidExec;
    tp->dest = ObjectSgolidDest;
    work->smode = 0;
    CCL_Init(tp, &crazy_gadget_fragment_collapse_specs_collision_shapes, 1, 4);
    BOUNCE_WORK(tp)->origin = work->pos;
    work->pos.x += 1000.0f * activeLandGravityVector.x;
    work->pos.y += 1000.0f * activeLandGravityVector.y;
    work->pos.z += 1000.0f * activeLandGravityVector.z;
    /* Restitution varies slightly from crate to crate. */
    tp->work.f = 0.1f + 0.02f * CRATE_RANDOM();
    BOUNCE_CLAMP_INITIAL(tp, work, y);
    BOUNCE_CLAMP_INITIAL(tp, work, x);
    BOUNCE_CLAMP_INITIAL(tp, work, z);
}

void ObjectSgolidDest(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void SgolidImpact(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    NJS_VECTOR gravityOffset;
    Angle3 angle;
    s32 player;

    position.y += 10.0f;
    gravityOffset = activeLandGravityVector;
    BOUNCE_IMPACT_SCALE(&gravityOffset, 10.0f);
    BOUNCE_IMPACT_ADD(&position, &gravityOffset);

    angle.x = activeGravityPitch;
    angle.z = activeGravityYaw;
    angle.y = work->ang.y;

    SE_CallV2_Timer(0x10, tp, 1, 50, 80, &position);
    EmitRectangularDust(&position, 10.0f, 10.0f, &angle, 8.0f, 1.2f, 0.5f);

    player = EitherPlayerWithinSphere(&work->pos, 150.0f);
    if (player != 0)
        SetPlayerRumble(player - 1, 3, 25, 0);
}

/** Retires the broken object after its debris phase and may leave a reward. */
void ObjectSgolidExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 rewardPosition;
    NJS_POINT3 position;
    NJS_VECTOR extent;
    s32 type;
    s32 piece;
    s32 chance;
    f32 rewardHeight;
    f32 spawnHeight;
    if (CheckRangeOut(tp))
        return;
    switch (work->smode) {
    case 0:
        work->wtimer++;
        CCL_Entry(tp);
        break;
    case 1:
        if (work->wtimer++ > 2) {
            position = work->pos;
            spawnHeight = 10.0f;
            position.y += spawnHeight;
            extent.x = 10.0f;
            extent.y = 10.0f;
            extent.z = 10.0f;
            for (type = 0; type < 3; type++) {
                for (piece = 0; piece < crazy_gadget_fragment_collapse_specs_fragment_spawn_settings[type].count; piece++) {
                    EfCrash3DWithFlags(&position, 1, &extent, work->ang.y, 0.7f + 1.2f * CRATE_RANDOM(),
                                -1000000.0f, crazy_gadget_fragment_collapse_specs_fragment_spawn_settings[type].model,
                                       crazy_gadget_fragment_collapse_specs_fragment_spawn_settings[type].textures, 0x4000);
                }
            }
            work->smode = 2;
        }
        CCL_Entry(tp);
        break;
    case 2:
        /* The high nibble controls the drop chance, the low nibble selects the animal. */
        chance = (work->btimer & 0xf0) >> 4;
        chance &= 15;
        if (chance) {
            f32 threshold = 0.1f * (f32)chance;
            threshold *= 0.1f;
            if (CRATE_RANDOM() < threshold || chance >= 10) {
                rewardPosition.x = work->pos.x;
                rewardHeight = 10.0f + work->pos.y;
                rewardPosition.y = rewardHeight;
                rewardPosition.z = work->pos.z;
                CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z,
                                          (work->btimer & 15) % 3);
            }
        }
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }
    BOUNCE_IMPACT_ADD(&work->pos, &BOUNCE_WORK(tp)->velocity);
    BOUNCE_AT_LIMIT(tp, work, y, SgolidImpact);
    BOUNCE_AT_LIMIT(tp, work, x, SgolidImpact);
    BOUNCE_AT_LIMIT(tp, work, z, SgolidImpact);
    BOUNCE_WORK(tp)->velocity.x = 0.055f * activeLandGravityVector.x + 0.99f * BOUNCE_WORK(tp)->velocity.x;
    BOUNCE_WORK(tp)->velocity.y = 0.055f * activeLandGravityVector.y + 0.99f * BOUNCE_WORK(tp)->velocity.y;
    BOUNCE_WORK(tp)->velocity.z = 0.055f * activeLandGravityVector.z + 0.99f * BOUNCE_WORK(tp)->velocity.z;
}

void ObjectSgolidDisp(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angle;
    Angle pitch, yaw, roll;
    pitch = 0;
    angle.x = pitch;
    yaw = work->ang.y;
    angle.y = yaw;
    roll = 0;
    angle.z = roll;
    if (!IsObjectInCameraRegion(&work->pos))
        return;
    njSetTexture(&crazy_gadget_normal_ginja_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    SelectShadowTextures(255, &work->pos, crazy_gadget_normal_ginja_model_geometry_model.r);
    gjSetTexMtx(&work->pos, &angle);
    gjDrawModel(&crazy_gadget_normal_ginja_model_geometry_model);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include "assets/stg22D/sgolid.inc"

#include "common/fragment_collapse_spec.h"

extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_1;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_3;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_2;
extern NJS_TEXLIST crazy_gadget_sikake_20_21_models_texture_list_4;
extern NJS_CNK_MODEL crazy_gadget_sikake_20_21_models_chunk_model_3;

FragmentCollapseSpec crazy_gadget_fragment_collapse_specs_fragment_spawn_settings[3] = {
#include "assets/stg22D/crazy_gadget_fragment_collapse_specs_resource_payload.inc"
    { crazy_gadget_fragment_collapse_specs_resource_payload_fields_0(&crazy_gadget_sikake_20_21_models_texture_list_2, &crazy_gadget_sikake_20_21_models_chunk_model_1) },
    { crazy_gadget_fragment_collapse_specs_resource_payload_fields_1(&crazy_gadget_sikake_20_21_models_texture_list_3, &crazy_gadget_sikake_20_21_models_chunk_model_2) },
    { crazy_gadget_fragment_collapse_specs_resource_payload_fields_2(&crazy_gadget_sikake_20_21_models_texture_list_4, &crazy_gadget_sikake_20_21_models_chunk_model_3) },
};

#include <samt/sonic/c_colli/ccl_info.h>
CCL_INFO crazy_gadget_fragment_collapse_specs_collision_shapes = {
ASSET_crazy_gadget_fragment_collapse_specs_collision_shapes
};
