#include "assets/stg11D/miu_ginja_basic_models.inc"
#include "assets/stg58D/miu_ginja_basic_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_miu_ginja_basic_models_miu64_ig002_texture_name[12];
extern char shared_miu_ginja_basic_models_miu64_ig014_texture_name[12];
extern char shared_miu_ginja_basic_models_miu64_ig016_texture_name[12];
extern char shared_miu_ginja_basic_models_pr128_15_texture_name[9];
extern char shared_miu_ginja_basic_models_pr128_5_texture_name[8];
extern char shared_miu_ginja_basic_models_pr64_1_texture_name[7];
extern char shared_miu_ginja_basic_models_pr64_3_texture_name[7];
extern NJS_TEXNAME shared_miu_ginja_basic_models_texture_names[7];
extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern NJS_POINT3 shared_miu_ginja_basic_models_points_1[61];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_1[61];
extern NJS_TEX shared_miu_ginja_basic_models_texcoords_1[108];
extern GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_3[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_4[1];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_5[1];
extern Uint8 MiuBasicGinjaMeshSet1Entry0DisplayList[32];
extern Uint8 MiuBasicGinjaMeshSet1Entry1DisplayList[128];
extern Uint8 MiuBasicGinjaMeshSet1Entry2DisplayList[64];
extern Uint8 MiuBasicGinjaMeshSet1Entry3DisplayList[160];
extern Uint8 MiuBasicGinjaMeshSet1Entry4DisplayList[128];
extern GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_1[5];
extern GJS_MODEL shared_miu_ginja_basic_models_ginja_models_1;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_1;
extern NJS_POINT3 shared_miu_ginja_basic_models_points_2[12];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_2[12];
extern NJS_TEX shared_miu_ginja_basic_models_texcoords_2[28];
extern GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_6[10];
extern GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_7[1];
extern Uint8 MiuBasicGinjaMeshSet2Entry0DisplayList[128];
extern Uint8 MiuBasicGinjaMeshSet2Entry1DisplayList[32];
extern GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_2[2];
extern GJS_MODEL shared_miu_ginja_basic_models_ginja_models_2;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2;
extern NJS_MATERIAL shared_miu_ginja_basic_models_ninja_materials[1];
extern Sint16 shared_miu_ginja_basic_models_indices[20];
extern NJS_MESHSET_GC24 shared_miu_ginja_basic_models_mesh_sets_3[1];
extern NJS_POINT3 shared_miu_ginja_basic_models_points_3[8];
extern NJS_VECTOR shared_miu_ginja_basic_models_vectors_3[8];
extern NJS_MODEL shared_miu_ginja_basic_models_ninja_models;
extern NJS_OBJECT shared_miu_ginja_basic_models_objects;

char shared_miu_ginja_basic_models_miu64_ig002_texture_name[12] __attribute__((aligned(4))) = "miu64_ig002";

char shared_miu_ginja_basic_models_miu64_ig014_texture_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char shared_miu_ginja_basic_models_miu64_ig016_texture_name[12] __attribute__((aligned(4))) = "miu64_ig016";

char shared_miu_ginja_basic_models_pr128_15_texture_name[9] __attribute__((aligned(4))) = "pr128_15";

char shared_miu_ginja_basic_models_pr128_5_texture_name[8] __attribute__((aligned(4))) = "pr128_5";

char shared_miu_ginja_basic_models_pr64_1_texture_name[7] __attribute__((aligned(4))) = "pr64_1";

char shared_miu_ginja_basic_models_pr64_3_texture_name[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME shared_miu_ginja_basic_models_texture_names[7] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_texture_names.inc"
    { shared_miu_ginja_basic_models_texture_names_fields_0(shared_miu_ginja_basic_models_miu64_ig002_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_1(shared_miu_ginja_basic_models_miu64_ig014_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_2(shared_miu_ginja_basic_models_miu64_ig016_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_3(shared_miu_ginja_basic_models_pr128_15_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_4(shared_miu_ginja_basic_models_pr128_5_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_5(shared_miu_ginja_basic_models_pr64_1_texture_name) },
    { shared_miu_ginja_basic_models_texture_names_fields_6(shared_miu_ginja_basic_models_pr64_3_texture_name) },
};

NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists = {
#include "assets/stg11D/shared_miu_ginja_basic_models_texture_lists.inc"
    shared_miu_ginja_basic_models_texture_lists_fields_0(shared_miu_ginja_basic_models_texture_names)
};

NJS_POINT3 shared_miu_ginja_basic_models_points_1[61] = {
ASSET_shared_miu_ginja_basic_models_points_1
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_1[61] = {
ASSET_shared_miu_ginja_basic_models_vectors_1
};

NJS_TEX shared_miu_ginja_basic_models_texcoords_1[108] = {
ASSET_shared_miu_ginja_basic_models_texcoords_1
};

GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_1[4] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_vertex_arrays_1.inc"
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_0(shared_miu_ginja_basic_models_points_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_1(shared_miu_ginja_basic_models_vectors_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_2(shared_miu_ginja_basic_models_texcoords_1) },
    { shared_miu_ginja_basic_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_1[10] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_1
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_2[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_2
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_3[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_3
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_4[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_4
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_5[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 MiuBasicGinjaMeshSet1Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_1
};

Uint8 MiuBasicGinjaMeshSet1Entry1DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_2
};

Uint8 MiuBasicGinjaMeshSet1Entry2DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_3
};

Uint8 MiuBasicGinjaMeshSet1Entry3DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_4
};

Uint8 MiuBasicGinjaMeshSet1Entry4DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_5
};

GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_1[5] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_1.inc"
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_0(shared_miu_ginja_basic_models_ginja_materials_1, MiuBasicGinjaMeshSet1Entry0DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_1(shared_miu_ginja_basic_models_ginja_materials_2, MiuBasicGinjaMeshSet1Entry1DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_2(shared_miu_ginja_basic_models_ginja_materials_3, MiuBasicGinjaMeshSet1Entry2DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_3(shared_miu_ginja_basic_models_ginja_materials_4, MiuBasicGinjaMeshSet1Entry3DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_1_fields_4(shared_miu_ginja_basic_models_ginja_materials_5, MiuBasicGinjaMeshSet1Entry4DisplayList) },
};

GJS_MODEL shared_miu_ginja_basic_models_ginja_models_1 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_models_1.inc"
    shared_miu_ginja_basic_models_ginja_models_1_fields_0(shared_miu_ginja_basic_models_vertex_arrays_1, NULL, shared_miu_ginja_basic_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_1 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_objects_1.inc"
    shared_miu_ginja_basic_models_ginja_objects_1_fields_0(&shared_miu_ginja_basic_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_miu_ginja_basic_models_points_2[12] = {
ASSET_shared_miu_ginja_basic_models_points_2
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_2[12] = {
ASSET_shared_miu_ginja_basic_models_vectors_2
};

NJS_TEX shared_miu_ginja_basic_models_texcoords_2[28] = {
ASSET_shared_miu_ginja_basic_models_texcoords_2
};

GJS_ARRAY shared_miu_ginja_basic_models_vertex_arrays_2[4] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_vertex_arrays_2.inc"
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_0(shared_miu_ginja_basic_models_points_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_1(shared_miu_ginja_basic_models_vectors_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_2(shared_miu_ginja_basic_models_texcoords_2) },
    { shared_miu_ginja_basic_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_6[10] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_6
};

GJS_MATERIAL shared_miu_ginja_basic_models_ginja_materials_7[1] = {
ASSET_shared_miu_ginja_basic_models_ginja_materials_7
};

Uint8 MiuBasicGinjaMeshSet2Entry0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_6
};

Uint8 MiuBasicGinjaMeshSet2Entry1DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_miu_ginja_basic_models_display_list_copy_7
};

GJS_MESHSET shared_miu_ginja_basic_models_mesh_sets_2[2] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_2.inc"
    { shared_miu_ginja_basic_models_mesh_sets_2_fields_0(shared_miu_ginja_basic_models_ginja_materials_6, MiuBasicGinjaMeshSet2Entry0DisplayList) },
    { shared_miu_ginja_basic_models_mesh_sets_2_fields_1(shared_miu_ginja_basic_models_ginja_materials_7, MiuBasicGinjaMeshSet2Entry1DisplayList) },
};

GJS_MODEL shared_miu_ginja_basic_models_ginja_models_2 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_models_2.inc"
    shared_miu_ginja_basic_models_ginja_models_2_fields_0(shared_miu_ginja_basic_models_vertex_arrays_2, NULL, shared_miu_ginja_basic_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2 = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ginja_objects_2.inc"
    shared_miu_ginja_basic_models_ginja_objects_2_fields_0(&shared_miu_ginja_basic_models_ginja_models_2, &shared_miu_ginja_basic_models_ginja_objects_1, NULL)
};

NJS_MATERIAL shared_miu_ginja_basic_models_ninja_materials[1] = {
ASSET_shared_miu_ginja_basic_models_ninja_materials
};

Sint16 shared_miu_ginja_basic_models_indices[20] = {
ASSET_shared_miu_ginja_basic_models_indices
};

NJS_MESHSET_GC24 shared_miu_ginja_basic_models_mesh_sets_3[1] = {
#include "assets/stg11D/shared_miu_ginja_basic_models_mesh_sets_3.inc"
    { shared_miu_ginja_basic_models_mesh_sets_3_fields_0(shared_miu_ginja_basic_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_miu_ginja_basic_models_points_3[8] = {
ASSET_shared_miu_ginja_basic_models_points_3
};

NJS_VECTOR shared_miu_ginja_basic_models_vectors_3[8] = {
ASSET_shared_miu_ginja_basic_models_vectors_3
};

NJS_MODEL shared_miu_ginja_basic_models_ninja_models = {
#include "assets/stg11D/shared_miu_ginja_basic_models_ninja_models.inc"
    shared_miu_ginja_basic_models_ninja_models_fields_0(shared_miu_ginja_basic_models_points_3, shared_miu_ginja_basic_models_vectors_3, (NJS_MESHSET*)&shared_miu_ginja_basic_models_mesh_sets_3, shared_miu_ginja_basic_models_ninja_materials)
};

NJS_OBJECT shared_miu_ginja_basic_models_objects = {
#include "assets/stg11D/shared_miu_ginja_basic_models_objects.inc"
    shared_miu_ginja_basic_models_objects_fields_0(&shared_miu_ginja_basic_models_ninja_models, NULL, NULL)
};

#include "assets/stg11D/lift_harmonic_and_textures.inc"

#include "common/lift_platform.h"

extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;

NJS_TEXLIST *iron_gate_lift_harmonic_and_textures_texture_lists[3] = {
#include "assets/stg11D/iron_gate_lift_harmonic_and_textures_texture_lists.inc"
    iron_gate_lift_harmonic_and_textures_texture_lists_fields_0(&shared_miu_ginja_basic_models_texture_lists, &iron_gate_dust_textures_texture_list_bank),
};

LiftPlatformHarmonic shared_lift_harmonic_and_textures_lift_platform_harmonic_records[4] = {
    { 12432, 0.1f }, { 3728, 0.14f }, { 240, 0.15f }, { 19, 0.3f }
};

f32 iron_gate_lift_motion_effects_float_value =
ASSET_lbl_11_data_4E4BC
;

#include <common/lift_platform.h>



extern const f32 iron_gate_object_mlift_float_zero;
extern const f32 iron_gate_mlift_display_float_three;
extern const f32 iron_gate_lift_motion_effects_float_value_2;
extern const f32 lift_dust_speed;

#define LIFT_MOTION_ZERO_RELOAD (*(const f32 *)&iron_gate_object_mlift_float_zero)
#define LIFT_DUST_EXTENT_READ (*(const f32 *)&iron_gate_lift_motion_effects_float_value_2)

void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);

f32 GetLiftWaveOffset(LiftPlatformHarmonic *waves, s32 count, u16 phase)
{
    f32 offset = iron_gate_object_mlift_float_zero;

    while (count--) {
        offset += waves->amplitude * njSin(waves->frequency * phase);
        ++waves;
    }
    return offset;
}

void EmitLiftDust(task *tp, f32 size, f32 strength)
{
    taskwk *work = tp->twp;
    Angle3 angles;
    NJS_POINT3 position;


    position.x = iron_gate_object_mlift_float_zero;
    position.y = iron_gate_mlift_display_float_three;
    position.z = LIFT_MOTION_ZERO_RELOAD;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &position, &position);
    njPopMatrix(1);

    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;

    EmitRectangularDust(&position, LIFT_DUST_EXTENT_READ, iron_gate_lift_motion_effects_float_value_2, &angles, size,
                        strength, lift_dust_speed);
}

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO lift_motion_collision_shapes[1] = {
    { 0, 3, 119, 0, 0x00000400u, { 0.0f, 0.5f, 0.0f }, 19.0f, 0.5f, 19.0f, 0.0f, 0, 0, 0 },
};

#include <common/lift_platform.h>

#include <samt/shinobi/sg_maloc.h>

#include <MAIN/set_user_flag.h>
#include <OBJECT/gc_mobile_land_api.h>

extern NJS_OBJECT shared_miu_ginja_basic_models_objects;
extern const f32 iron_gate_object_mlift_float_zero;
extern const f32 iron_gate_lift_motion_effects_float_value_3;
extern const f32 lift_range_margin;
extern const f32 lift_mobile_collision_large_radius_threshold;
extern const f32 lift_mobile_collision_medium_radius_threshold;
extern const f32 lift_mobile_collision_small_radius_threshold;
void LiftPlatformDestructor(task *tp);
void MLiftDisplay(task *tp);

#pragma push
#pragma optimization_level 2
void ObjectMlift(task *tp)
{
    taskwk *work = tp->twp;
    LiftPlatformMotion *motion;
    NJS_OBJECT *object;
    NJS_POINT3 offset;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->mwp = (motionwk *)syCalloc(1, sizeof(LiftPlatformMotion));
    if (tp->mwp == NULL) {
        return;
    }

    tp->disp = MLiftDisplay;
    tp->exec = LiftPlatformExec;
    tp->dest = LiftPlatformDestructor;
    work->mode = 1;
    motion = (LiftPlatformMotion *)tp->mwp;
    motion->base = work->pos;
    work->btimer = 90;
    ((LiftPlatformMotion *)tp->mwp)->occupied = 0;

    offset.x = iron_gate_object_mlift_float_zero;
    offset.y = iron_gate_lift_motion_effects_float_value_3 + work->scl.x;

    offset.z = *(const f32 *)&iron_gate_object_mlift_float_zero;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &((LiftPlatformMotion *)tp->mwp)->base);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &offset, &((LiftPlatformMotion *)tp->mwp)->raised);
    njPopMatrix(1);

    if (tp->ocp) {
        s8 saved = GetSetObjectUserFlag(tp);

        if (saved & 1) {
            work->mode = 2;
        } else {
            work->mode = 1;
        }
        if (saved & 2) {
            work->smode = 2;
        }
    } else {
        work->mode = 1;
    }

    if (work->mode == 2) {
        motion = (LiftPlatformMotion *)tp->mwp;
        work->pos = motion->raised;
    } else {
        motion = (LiftPlatformMotion *)tp->mwp;
        work->pos = motion->base;
    }

    object = &((LiftPlatformMotion *)tp->mwp)->object;
    *object = shared_miu_ginja_basic_models_objects;
    object->evalflags &= ~3u;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = 0x08000001;
    radius = lift_range_margin + object->model->r;
    if (!(radius > lift_mobile_collision_large_radius_threshold)) {
        if (radius > lift_mobile_collision_medium_radius_threshold) {
            flags |= 0x20000000;
        } else if (radius > lift_mobile_collision_small_radius_threshold) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
    }
    LandAddMobileEntry(flags, tp, object);
    work->ang.x = 0;
    work->ang.z = 0;
    CCL_Init(tp, lift_motion_collision_shapes, 1, 4);
}
#pragma pop

/* Iron Gate defines the callback alias when it includes the shared platform. */
#include <common/lift_platform.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2;
void SetConditionFlag(task *, s8);



extern const f32 iron_gate_mlift_display_float_three;
extern const f32 lift_range_margin;
extern const f32 iron_gate_lift_platform_float_one;
extern const f32 iron_gate_lift_motion_effects_float_value_4;
extern const f32 lift_dust_strength;
extern const f32 lift_arrival_velocity;
extern const f32 lift_occupied_velocity;
extern const f32 lift_departure_velocity;
extern const f32 iron_gate_lift_platform_float_half;
extern const f32 lift_spring_damping;
extern const f32 lift_collision_height_bias;


void LiftPlatformDestructor(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp) {
        s32 modeFlag = work->mode == 1 ? 1 : 0;
        s32 submodeFlag = work->smode == 2 ? 2 : 0;
        SetConditionFlag(tp, submodeFlag | modeFlag);
    }

    if (((LiftPlatformMotion *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void LiftPlatformExec(task *tp)
{
    u8 frameGap[24]; // stack padding
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 previous = work->pos;
        f32 previousBob = ((LiftPlatformMotion *)tp->mwp)->bob;
        if (work->smode == 1) {
            switch (work->mode) {
            case 1: {
                NJS_VECTOR delta;
                f32 factor;
                delta.x = ((LiftPlatformMotion *)tp->mwp)->raised.x - work->pos.x;
                delta.y = ((LiftPlatformMotion *)tp->mwp)->raised.y - work->pos.y;
                delta.z = ((LiftPlatformMotion *)tp->mwp)->raised.z - work->pos.z;
                factor = njScalor(&delta);
                factor = factor > iron_gate_lift_motion_effects_float_value ? iron_gate_lift_motion_effects_float_value / factor : iron_gate_lift_platform_float_one;
                delta.x *= factor;
                delta.y *= factor;
                delta.z *= factor;
                work->pos.x += delta.x;
                work->pos.y += delta.y;
                work->pos.z += delta.z;
                if (iron_gate_lift_platform_float_one == factor) {
                    EmitLiftDust(tp, iron_gate_lift_motion_effects_float_value_4, lift_dust_strength);
                    work->smode = 0;
                    work->mode = 2;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = lift_arrival_velocity;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->pos);
                }
                break;
            }
            case 2: {
                NJS_VECTOR delta;
                f32 distance;
                f32 factor;
                delta.x = ((LiftPlatformMotion *)tp->mwp)->base.x - work->pos.x;
                delta.y = ((LiftPlatformMotion *)tp->mwp)->base.y - work->pos.y;
                delta.z = ((LiftPlatformMotion *)tp->mwp)->base.z - work->pos.z;
                distance = njScalor(&delta);
                factor = distance > iron_gate_lift_motion_effects_float_value ? iron_gate_lift_motion_effects_float_value / distance : iron_gate_lift_platform_float_one;
                delta.x *= factor;
                delta.y *= factor;
                delta.z *= factor;
                work->pos.x += delta.x;
                work->pos.y += delta.y;
                work->pos.z += delta.z;
                if (iron_gate_lift_platform_float_one == factor) {
                    EmitLiftDust(tp, iron_gate_lift_motion_effects_float_value_4, lift_dust_strength);
                    work->smode = 0;
                    work->mode = 1;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = lift_arrival_velocity;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 60, &work->pos);
                }
                break;
            }
            }
        } else if (work->smode == 0) {
            s32 i;
            s32 occupied = 0;
            for (i = 0; i < 2 && playertwp[i]; ++i) {
                if (IsPlayerOnMobileLandTask(i, tp)) {
                    occupied = 1;
                    break;
                }
            }
            if (occupied) {
                s32 *count = &((LiftPlatformMotion *)tp->mwp)->occupied;
                if (*count < 10000)
                    ++*count;
                if (((LiftPlatformMotion *)tp->mwp)->occupied == 1 && work->btimer > 30 && work->mode == 1) {
                    EmitLiftDust(tp, iron_gate_mlift_display_float_three, lift_dust_strength);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = lift_occupied_velocity;
                }
                work->btimer = 0;
            } else {
                ((LiftPlatformMotion *)tp->mwp)->occupied = 0;
                ++work->btimer;
            }
            if ((work->mode != 1 && work->btimer > 90) ||
                (work->mode == 1 && ((LiftPlatformMotion *)tp->mwp)->occupied > 30)) {
                EmitLiftDust(tp, iron_gate_lift_motion_effects_float_value_4, lift_dust_strength);
                work->smode = 1;
                ((LiftPlatformMotion *)tp->mwp)->velocity = lift_departure_velocity;
                if (work->mode == 1)
                    SetPlayerRumble(0, 2, 15, 2);
                ((LiftPlatformMotion *)tp->mwp)->occupied = 0;
                work->btimer = 0;
            }
        }
        if (work->smode)
            ++work->wtimer;
        ((LiftPlatformMotion *)tp->mwp)->bob = GetLiftWaveOffset(shared_lift_harmonic_and_textures_lift_platform_harmonic_records, 4, work->wtimer);
        {
            f32 *velocity = &((LiftPlatformMotion *)tp->mwp)->velocity;
            *velocity = iron_gate_lift_platform_float_half * -((LiftPlatformMotion *)tp->mwp)->offset + lift_spring_damping * *velocity;
        }
        ((LiftPlatformMotion *)tp->mwp)->offset += ((LiftPlatformMotion *)tp->mwp)->velocity;
        ((LiftPlatformMotion *)tp->mwp)->bob += ((LiftPlatformMotion *)tp->mwp)->offset;
        {
            s32 i;
            for (i = 0; i < 2 && playertwp[i]; ++i) {
                tp->fwp[i].pos_spd.x = work->pos.x - previous.x;
                tp->fwp[i].pos_spd.y = ((LiftPlatformMotion *)tp->mwp)->bob + (work->pos.y - previous.y) - previousBob;
                tp->fwp[i].pos_spd.z = work->pos.z - previous.z;
            }
        }
        ((LiftPlatformMotion *)tp->mwp)->object.pos.x = work->pos.x;
        ((LiftPlatformMotion *)tp->mwp)->object.pos.y = iron_gate_mlift_display_float_three + (work->pos.y + ((LiftPlatformMotion *)tp->mwp)->bob);
        ((LiftPlatformMotion *)tp->mwp)->object.pos.z = work->pos.z;
        if (((LiftPlatformMotion *)tp->mwp)->object.model) {
            NJS_POINT3 center;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &((LiftPlatformMotion *)tp->mwp)->object.pos);
            njRotateY(NULL, ((LiftPlatformMotion *)tp->mwp)->object.ang.y);
            njCalcPoint(NULL, &((LiftPlatformMotion *)tp->mwp)->object.model->center, &center);
            njPopMatrix(1);
            if (EitherPlayerWithinSphere(&center, lift_range_margin + ((LiftPlatformMotion *)tp->mwp)->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
            if (work->cwp) {
                work->cwp->info->center.y = iron_gate_lift_platform_float_half * (lift_collision_height_bias + ((LiftPlatformMotion *)tp->mwp)->bob);
                work->cwp->info->b = iron_gate_lift_platform_float_half * (lift_collision_height_bias + ((LiftPlatformMotion *)tp->mwp)->bob);
                CCL_CalcRange(tp);
            }
            CCL_Entry(tp);
        }
    }
}

void MLiftDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&shared_miu_ginja_basic_models_texture_lists);
    object = &shared_miu_ginja_basic_models_ginja_objects_2;
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    {
        const LiftPlatformMotion *motion = (const LiftPlatformMotion *)tp->mwp;
        njTranslate(NULL, motion->base.x, motion->base.y, motion->base.z);
    }
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);

    object = object->child;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x,
                iron_gate_mlift_display_float_three + (work->pos.y + ((LiftPlatformMotion *)tp->mwp)->bob),
                work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

const f32 iron_gate_object_mlift_float_zero = 0.0f;
const f32 iron_gate_mlift_display_float_three = 3.0f;
const f32 iron_gate_lift_motion_effects_float_value_2 = 18.0f;
const f32 lift_dust_speed = 0.1f;
const f32 iron_gate_lift_motion_effects_float_value_3 = 20.0f;
const f32 lift_range_margin = 15.0f;
const f32 lift_mobile_collision_large_radius_threshold = 200.0f;
const f32 lift_mobile_collision_medium_radius_threshold = 100.0f;
const f32 lift_mobile_collision_small_radius_threshold = 30.0f;
const f32 iron_gate_lift_platform_float_one = 1.0f;
const f32 iron_gate_lift_motion_effects_float_value_4 = 7.0f;
const f32 lift_dust_strength = 0.7f;
const f32 lift_arrival_velocity = 0.3f;
const f32 lift_occupied_velocity = -0.08f;
const f32 lift_departure_velocity = -0.15f;
const f32 iron_gate_lift_platform_float_half = 0.5f;
const f32 lift_spring_damping = 0.94f;
const f32 lift_collision_height_bias = 1.5f;
