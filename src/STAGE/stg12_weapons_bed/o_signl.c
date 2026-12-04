/** An animated Weapons Bed signal fixture using the shared scenery callbacks. */
#include "assets/stg12D/o_signl.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_miu128_wb006_label_1[13] __attribute__((aligned(4))) = "miu128_wb006";
char weapons_bed_miu64_ig017_label_1[12] __attribute__((aligned(4))) = "miu64_ig017";
char weapons_bed_miu64_mh001_label_2[12] __attribute__((aligned(4))) = "miu64_mh001";
char weapons_bed_miu64_mh005_label_5[12] __attribute__((aligned(4))) = "miu64_mh005";
char weapons_bed_miu64_wb003_label_1[12] __attribute__((aligned(4))) = "miu64_wb003";
char weapons_bed_pr64_12_label_2[8] __attribute__((aligned(4))) = "pr64_12";
char weapons_bed_pr64_20_label_4[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME weapons_bed_animated_model_texture_resources_texture_names[7] = {
#include "assets/stg12D/weapons_bed_animated_model_texture_resources_texture_names.inc"
    { weapons_bed_animated_model_texture_resources_texture_names_fields_0(weapons_bed_miu128_wb006_label_1) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_1(weapons_bed_miu64_ig017_label_1) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_2(weapons_bed_miu64_mh001_label_2) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_3(weapons_bed_miu64_mh005_label_5) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_4(weapons_bed_miu64_wb003_label_1) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_5(weapons_bed_pr64_12_label_2) },
    { weapons_bed_animated_model_texture_resources_texture_names_fields_6(weapons_bed_pr64_20_label_4) },
};

NJS_TEXLIST AnimatedModelTextures = {
#include "assets/stg12D/AnimatedModelTextures.inc"
    AnimatedModelTextures_fields_0(weapons_bed_animated_model_texture_resources_texture_names)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern NJS_TEXLIST shared_dust_texture_list;

NJS_POINT3 weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_1_components[87] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_1_components
};

Uint32 weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_2_components[87] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_3_components[94] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_animated/model_texture_resources_geometry_model_1_vertex_arrays.inc"
    model_texture_resources_geometry_model_1_vertex_arrays_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_1_components, weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_2_components, weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_materials[10] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_materials
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_materials[1] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_materials
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_display_list[416] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_display_list
};

GJS_MESHSET weapons_bed_animated_model_texture_resources_geometry_meshes_1[2] = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_meshes_1.inc"
    { bed_animated_model_texture_resources_geometry_meshes_1_fields_0(weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_1_1_display_list) },
    { bed_animated_model_texture_resources_geometry_meshes_1_fields_1(weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_1_2_display_list) },
};

GJS_MODEL weapons_bed_animated_model_texture_resources_geometry_model_1 = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_model_1.inc"
    bed_animated_model_texture_resources_geometry_model_1_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_1_vertex_arrays, weapons_bed_animated_model_texture_resources_geometry_meshes_1)
};

GJS_OBJECT AnimatedModelYawPart = {
#include "assets/stg12D/AnimatedModelYawPart.inc"
    AnimatedModelYawPart_fields_0(&weapons_bed_animated_model_texture_resources_geometry_model_1, NULL, NULL)
};

NJS_POINT3 weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_1_components[8] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_1_components
};

Uint32 weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_3_components[8] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_animated/model_texture_resources_geometry_model_2_vertex_arrays.inc"
    model_texture_resources_geometry_model_2_vertex_arrays_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_1_components, weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_2_components, weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_materials[10] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_materials
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_materials[1] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_materials
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_display_list
};

GJS_MESHSET weapons_bed_animated_model_texture_resources_geometry_meshes_2[2] = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_meshes_2.inc"
    { bed_animated_model_texture_resources_geometry_meshes_2_fields_0(weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_2_1_display_list) },
    { bed_animated_model_texture_resources_geometry_meshes_2_fields_1(weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_2_2_display_list) },
};

GJS_MODEL weapons_bed_animated_model_texture_resources_geometry_model_2 = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_model_2.inc"
    bed_animated_model_texture_resources_geometry_model_2_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_2_vertex_arrays, weapons_bed_animated_model_texture_resources_geometry_meshes_2)
};

GJS_OBJECT AnimatedModelRollPart = {
#include "assets/stg12D/AnimatedModelRollPart.inc"
    AnimatedModelRollPart_fields_0(&weapons_bed_animated_model_texture_resources_geometry_model_2, NULL, &AnimatedModelYawPart)
};

NJS_POINT3 weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_1_components[55] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_1_components
};

Uint32 weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_2_components[55] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_3_components[65] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_animated/model_texture_resources_geometry_model_3_vertex_arrays.inc"
    model_texture_resources_geometry_model_3_vertex_arrays_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_1_components, weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_2_components, weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_materials[10] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_materials
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_materials[1] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_materials
};

GJS_MATERIAL weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_materials[1] = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_materials
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_display_list
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_display_list
};

Uint8 weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_display_list
};

GJS_MESHSET weapons_bed_animated_model_texture_resources_geometry_meshes_3[3] = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_meshes_3.inc"
    { bed_animated_model_texture_resources_geometry_meshes_3_fields_0(weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_3_1_display_list) },
    { bed_animated_model_texture_resources_geometry_meshes_3_fields_1(weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_3_2_display_list) },
    { bed_animated_model_texture_resources_geometry_meshes_3_fields_2(weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_materials, weapons_bed_animated_model_texture_resources_geometry_meshes_3_3_display_list) },
};

GJS_MODEL weapons_bed_animated_model_texture_resources_geometry_model_3 = {
#include "assets/stg12D/weapons/bed_animated_model_texture_resources_geometry_model_3.inc"
    bed_animated_model_texture_resources_geometry_model_3_fields_0(weapons_bed_animated_model_texture_resources_geometry_model_3_vertex_arrays, weapons_bed_animated_model_texture_resources_geometry_meshes_3)
};

GJS_OBJECT AnimatedModelBase = {
#include "assets/stg12D/AnimatedModelBase.inc"
    AnimatedModelBase_fields_0(&weapons_bed_animated_model_texture_resources_geometry_model_3, &AnimatedModelRollPart, NULL)
};

NJS_TEXLIST *weapons_bed_animated_model_texture_resources_texture_lists[] = {
#include "assets/stg12D/weapons_bed_animated_model_texture_resources_texture_lists.inc"
    weapons_bed_animated_model_texture_resources_texture_lists_fields_0(&AnimatedModelTextures, &shared_dust_texture_list),
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO animated_fixture_root_collision_shapes[2] = {
    { 0, 6, 119, 0, 0, { 0.0f, 30.0f, 0.0f }, 5.0f, 30.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 119, 0, 0, { -35.0f, 60.0f, 0.0f }, 5.0f, 35.0f, 0.0f, 0.0f, 0, 0, 16384 },
};

CCL_INFO animated_fixture_object_child_collision_shape[1] = {
    { 0, 3, 119, 0, 0, { -33.0f, 55.0f, 0.0f }, 15.0f, 15.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO animated_fixture_yaw_child_collision_shape[1] = {
    { 0, 0, 119, 0, 0, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

f32 weapons_bed_o_signl_float_value = 0.008f;
f32 AnimatedModelAngularSpeed = 20.0f;

#include <common/animated_fixture.h>

void AnimatedFixtureInit(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    if (CheckRangeOut(tp))
        return;
    tp->disp = AnimatedModelDisplay;
    tp->exec = AnimatedFixtureExec;
    tp->dest = AnimatedFixtureDestroy;
    if (tp->ocp) {
        if ((s8)GetSetObjectUserFlag(tp) & 1)
            work->btimer = 100;
        if ((s8)GetSetObjectUserFlag(tp) & 2)
            work->mode = 60;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, &AnimatedModelYawPart.pos, &point);
    njPopMatrix(1);
    CCL_Init(tp, animated_fixture_root_collision_shapes, 2, 4);
    CreateObjectCollisionChildTask(tp, 0, 0, animated_fixture_object_child_collision_shape, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    if (work->btimer == 0)
        CreateChildCollisionTask(tp, 0, &point, animated_fixture_yaw_child_collision_shape, 1);
    tp->fwp_float = 0.0f;
    tp->awp_value = 0.0f;
}

void AnimatedFixtureDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, (work->btimer ? 1 : 0) | (work->mode ? 2 : 0));
    tp->fwp = 0;
    tp->awp = 0;
}

void AnimatedFixtureExec(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 groundPosition;
    f32 probeZ;
    if (CheckRangeOut(tp))
        return;
    if (work->btimer == 0) {
        s32 player = EitherPlayerWithinSphere(&work->pos, 300.0f);
        if (player) {
            NJS_POINT3 target;
            s32 difference;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &AnimatedModelYawPart.pos, &target);
            njPopMatrix(1);
            --player;
            difference = (s16)((s32)(10430.38043493439 *
                               atan2f(playertwp[player]->pos.x - target.x,
                                                       playertwp[player]->pos.z - target.z)) -
                      work->wtimer);
            if (difference > 0) {
                if (difference > 160)
                    difference = 160;
            } else if (difference < -160)
                difference = -160;
            work->wtimer += difference;
        }
        if (work->smode) {
            NJS_POINT3 center;
            Angle3 angle;
            Angle3 normal;
            NJS_VECTOR velocity;
            f32 floor;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &AnimatedModelYawPart.pos, &center);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->wtimer;
            angle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->btimer = 1;
            groundPosition.x = center.x;
            groundPosition.y = center.y;
            groundPosition.z = center.z;
      // The floor probe snapshots Z before passing scalar XYZ.
            probeZ = groundPosition.z;
            floor = GetShadowPos(groundPosition.x, groundPosition.y, probeZ, &normal);
            EfCrash3DExplicitDefault(&center, &angle, floor, &velocity, AnimatedModelYawPart.model,
                                     &AnimatedModelTextures, 0x8070);
            AddScore(20);
            SE_CallAtPoint(5, 0, 0, 0, &work->pos);
        }
    } else if (work->btimer < 100)
        ++work->btimer;
    if (work->mode == 0) {
        if (tp->ctp) {
            task *child = tp->ctp;
            do {
                if (CCL_GetBulletHitTask(child)) {
                    work->mode = 1;
                    tp->awp_value = 0.1f;
                }
                child = child->next;
            } while (child != tp->ctp);
        }
        if (work->mode) {
            AddScore(20);
            SE_CallAtPoint(5, 0, 0, 0, &work->pos);
        }
    } else {
        tp->awp_value = 0.99f * tp->awp_value + weapons_bed_o_signl_float_value;
        tp->fwp_float += tp->awp_value;
        if (tp->fwp_float > 1.0f) {
            tp->fwp_float = 1.0f;
            tp->awp_value = 0.7f * (-fabsf(tp->awp_value));
        }
        if (tp->fwp_float < 0.0f) {
            tp->fwp_float = 0.0f;
            tp->awp_value = 0.7f * fabsf(tp->awp_value);
        }
        if (work->mode < 60) {
            if (0.000030517578125f * (f32)rand() < 0.5f) {
                NJS_VECTOR velocity;
                NJS_POINT3 point;
                f32 phase;
                point.x = -47.0f;
                point.y = 45.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateV(0, &work->pos);
                njRotateY(0, work->ang.y);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                phase = 2.0f + 6.0f * (0.000030517578125f * (f32)rand());
                CreateVerticalGravitySmokeParticle(&point, &velocity, phase, 3.0f);
            }
            ++work->mode;
        }
    }
    CCL_Entry(tp);
}

extern GJS_OBJECT AnimatedModelBase;
extern GJS_OBJECT AnimatedModelRollPart;
extern f32 AnimatedModelAngularSpeed;
extern const f32 AnimatedModelAngleScale;
void late_DrawModel(GJS_MODEL *model);

void AnimatedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *model;
    f32 angle;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&AnimatedModelTextures);
    late_DrawModel(AnimatedModelBase.model);
    if (work->btimer < 3) {
        njPushMatrixEx();
        njTranslateV(NULL, &(model = &AnimatedModelYawPart)->pos);
        njRotateY(NULL, (Angle)((u32)work->wtimer - (u32)work->ang.y));
        late_DrawModel(model->model);
        njPopMatrix(1);
    }
    njTranslateV(NULL, &AnimatedModelRollPart.pos);
    if (work->mode) {
        angle = tp->fwp_float * AnimatedModelAngularSpeed;
        njRotateZ(NULL, (Angle)(AnimatedModelAngleScale * angle));
    }
    late_DrawModel(AnimatedModelRollPart.model);
    njPopMatrix(1);
}
const f32 AnimatedModelAngleScale = 182.04445f;

#include "assets/stg12D/weapons_bed_rotating_prop_assets.inc"
#include "assets/stg15D/weapons_bed_rotating_prop_assets.inc"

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

char weapons_bed_miu64_wb003_label_2[12] __attribute__((aligned(4))) = "miu64_wb003";

char weapons_bed_pr128_20_label_2[9] __attribute__((aligned(4))) = "pr128_20";

char weapons_bed_pr64_18_label_2[8] __attribute__((aligned(4))) = "pr64_18";

NJS_TEXNAME weapons_bed_weapons_bed_rotating_prop_assets_texture_names[3] = {
    { weapons_bed_miu64_wb003_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr128_20_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_pr64_18_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST StageModelTextures = { weapons_bed_weapons_bed_rotating_prop_assets_texture_names, 3 };

NJS_POINT3 weapons_bed_weapons_bed_rotating_prop_assets_points_1[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_1
};

Uint32 weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_weapons_bed_rotating_prop_assets_textures_1[9] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_1
};

GJS_ARRAY weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/bed_rotating_prop_assets_vertex_arrays_1.inc"
    { bed_rotating_prop_assets_vertex_arrays_1_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_points_1) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_1(weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_1_2_components) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_2(weapons_bed_weapons_bed_rotating_prop_assets_textures_1) },
    { bed_rotating_prop_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_1[1] = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_meshes_1.inc"
    { bed_rotating_prop_assets_geometry_meshes_1_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_1, weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_weapons_bed_rotating_prop_assets_geometry_object_model = {
#include "assets/stg15D/rotating_prop_assets_geometry_object_model.inc"
    rotating_prop_assets_geometry_object_model_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_1, NULL, weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_weapons_bed_rotating_prop_assets_geometry_object = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_object.inc"
    bed_rotating_prop_assets_geometry_object_fields_0(&weapons_bed_weapons_bed_rotating_prop_assets_geometry_object_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_weapons_bed_rotating_prop_assets_points_2[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_2
};

Uint32 weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_weapons_bed_rotating_prop_assets_textures_2[28] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_textures_2
};

GJS_ARRAY weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/bed_rotating_prop_assets_vertex_arrays_2.inc"
    { bed_rotating_prop_assets_vertex_arrays_2_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_points_2) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_1(weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_2_2_components) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_2(weapons_bed_weapons_bed_rotating_prop_assets_textures_2) },
    { bed_rotating_prop_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_2
};

GJS_MATERIAL weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_materials_3
};

Uint8 weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list
};

GJS_MESHSET weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2[2] = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_meshes_2.inc"
    { bed_rotating_prop_assets_geometry_meshes_2_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_2, weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2_1_display_list) },
    { bed_rotating_prop_assets_geometry_meshes_2_fields_1(weapons_bed_weapons_bed_rotating_prop_assets_geometry_materials_3, weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2_2_display_list) },
};

GJS_MODEL weapons_bed_weapons_bed_rotating_prop_assets_geometry_model_2 = {
#include "assets/stg15D/bed_rotating_prop_assets_geometry_model_2.inc"
    bed_rotating_prop_assets_geometry_model_2_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_vertex_arrays_2, NULL, weapons_bed_weapons_bed_rotating_prop_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT StageModelDisplayObject = {
#include "assets/stg15D/StageModelDisplayObject.inc"
    StageModelDisplayObject_fields_0(&weapons_bed_weapons_bed_rotating_prop_assets_geometry_model_2, &weapons_bed_weapons_bed_rotating_prop_assets_geometry_object, NULL)
};

NJS_MATERIAL weapons_bed_weapons_bed_rotating_prop_assets_materials[1] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_materials
};

Sint16 weapons_bed_weapons_bed_rotating_prop_assets_model_meshes_1_indices[26] = { 4, 3, 2, 1, 0, 4, 7, 3, 5, 1, 4, 6, 7, 4, 5, 4, 2, 6, 0, 4, 4, 7, 6, 3, 2, 0 };

NJS_MESHSET_GC24 weapons_bed_weapons_bed_rotating_prop_assets_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_rotating_prop_assets_model_meshes.inc"
    { weapons_bed_rotating_prop_assets_model_meshes_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 weapons_bed_weapons_bed_rotating_prop_assets_points_3[8] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_points_3
};

NJS_VECTOR weapons_bed_weapons_bed_rotating_prop_assets_vectors[8] = {
ASSET_weapons_bed_2p_weapons_bed_rotating_prop_assets_vectors
};

NJS_MODEL weapons_bed_weapons_bed_rotating_prop_assets_model = {
#include "assets/stg15D/bed_2p_weapons_bed_rotating_prop_assets_model.inc"
    bed_2p_weapons_bed_rotating_prop_assets_model_fields_0(weapons_bed_weapons_bed_rotating_prop_assets_points_3, weapons_bed_weapons_bed_rotating_prop_assets_vectors, (NJS_MESHSET *)&weapons_bed_weapons_bed_rotating_prop_assets_model_meshes, weapons_bed_weapons_bed_rotating_prop_assets_materials)
};

NJS_OBJECT StageModelCollisionObject = {
#include "assets/stg15D/StageModelCollisionObject.inc"
    StageModelCollisionObject_fields_0(&weapons_bed_weapons_bed_rotating_prop_assets_model, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_stage_model_textures_texture_lists[2] = {
#include "assets/stg12D/weapons_bed_stage_model_textures_texture_lists.inc"
    weapons_bed_stage_model_textures_texture_lists_fields_0(&StageModelTextures),
};
