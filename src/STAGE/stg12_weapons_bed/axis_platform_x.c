#include "assets/stg12D/miu_and_platform_models.inc"
#include "assets/stg15D/miu_and_platform_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);

extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_2;
extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_3;
extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_4;

char weapons_bed_miu128_wb003_label_2[13] __attribute__((aligned(4))) = "miu128_wb003";

char weapons_bed_miu64_mh005_label_3[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_miu64_wb004_label_3[12] __attribute__((aligned(4))) = "miu64_wb004";

char weapons_bed_pr128_7_label_2[8] __attribute__((aligned(4))) = "pr128_7";

char weapons_bed_pr256_2_label_2[8] __attribute__((aligned(4))) = "pr256_2";

char weapons_bed_pr64_17_label_2[8] __attribute__((aligned(4))) = "pr64_17";

char weapons_bed_pr64_3_label_4[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME weapons_bed_miu_and_platform_models_texture_list_names[7] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_list_names.inc"
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_0(weapons_bed_miu128_wb003_label_2) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_1(weapons_bed_miu64_mh005_label_3) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_2(weapons_bed_miu64_wb004_label_3) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_3(weapons_bed_pr128_7_label_2) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_4(weapons_bed_pr256_2_label_2) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_5(weapons_bed_pr64_17_label_2) },
    { weapons_bed_2p_miu_and_platform_models_texture_list_names_fields_6(weapons_bed_pr64_3_label_4) },
};

NJS_TEXLIST weapons_bed_scenery_model_texture_names_texture_lists = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_list.inc"
    weapons_bed_2p_miu_and_platform_models_texture_list_fields_0(weapons_bed_miu_and_platform_models_texture_list_names)
};

NJS_POINT3 weapons_bed_miu_and_platform_models_points_1[56] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_1
};

Uint32 weapons_bed_miu_and_platform_models_vertex_arrays_1_2_components[56] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_miu_and_platform_models_textures_1[68] = {
ASSET_weapons_bed_2p_miu_and_platform_models_textures_1
};

GJS_ARRAY weapons_bed_miu_and_platform_models_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_vertex_arrays_1.inc"
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_0(weapons_bed_miu_and_platform_models_points_1) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_1(weapons_bed_miu_and_platform_models_vertex_arrays_1_2_components) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_2(weapons_bed_miu_and_platform_models_textures_1) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_1
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_1_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET weapons_bed_miu_and_platform_models_geometry_meshes_1[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_meshes_1.inc"
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_fields_0(weapons_bed_miu_and_platform_models_geometry_materials_1, weapons_bed_miu_and_platform_models_geometry_meshes_1_1_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_1_fields_1(weapons_bed_miu_and_platform_models_geometry_materials_2, weapons_bed_miu_and_platform_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL weapons_bed_miu_and_platform_models_geometry_object_1_model = {
#include "assets/stg15D/weapons/bed_2p_miu_and_platform_models_geometry_object_1_model.inc"
    bed_2p_miu_and_platform_models_geometry_object_1_model_fields_0(weapons_bed_miu_and_platform_models_vertex_arrays_1, weapons_bed_miu_and_platform_models_geometry_meshes_1)
};

GJS_OBJECT weapons_bed_miu_and_platform_models_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_object_1.inc"
    weapons_bed_2p_miu_and_platform_models_geometry_object_1_fields_0(&weapons_bed_miu_and_platform_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_miu_and_platform_models_points_2[121] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_2
};

Uint32 weapons_bed_miu_and_platform_models_vertex_arrays_2_2_components[121] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_miu_and_platform_models_textures_2[150] = {
ASSET_weapons_bed_2p_miu_and_platform_models_textures_2
};

GJS_ARRAY weapons_bed_miu_and_platform_models_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_vertex_arrays_2.inc"
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_0(weapons_bed_miu_and_platform_models_points_2) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_1(weapons_bed_miu_and_platform_models_vertex_arrays_2_2_components) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_2(weapons_bed_miu_and_platform_models_textures_2) },
    { weapons_bed_2p_miu_and_platform_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_3
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_4
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_5
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_6
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_7
};

GJS_MATERIAL weapons_bed_miu_and_platform_models_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_materials_8
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_3_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_4_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_5_display_list
};

Uint8 weapons_bed_miu_and_platform_models_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_6_display_list
};

GJS_MESHSET weapons_bed_miu_and_platform_models_geometry_meshes_2[6] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_meshes_2.inc"
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_0(weapons_bed_miu_and_platform_models_geometry_materials_3, weapons_bed_miu_and_platform_models_geometry_meshes_2_1_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_1(weapons_bed_miu_and_platform_models_geometry_materials_4, weapons_bed_miu_and_platform_models_geometry_meshes_2_2_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_2(weapons_bed_miu_and_platform_models_geometry_materials_5, weapons_bed_miu_and_platform_models_geometry_meshes_2_3_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_3(weapons_bed_miu_and_platform_models_geometry_materials_6, weapons_bed_miu_and_platform_models_geometry_meshes_2_4_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_4(weapons_bed_miu_and_platform_models_geometry_materials_7, weapons_bed_miu_and_platform_models_geometry_meshes_2_5_display_list) },
    { weapons_bed_2p_miu_and_platform_models_geometry_meshes_2_fields_5(weapons_bed_miu_and_platform_models_geometry_materials_8, weapons_bed_miu_and_platform_models_geometry_meshes_2_6_display_list) },
};

GJS_MODEL weapons_bed_miu_and_platform_models_geometry_object_2_model = {
#include "assets/stg15D/weapons/bed_2p_miu_and_platform_models_geometry_object_2_model.inc"
    bed_2p_miu_and_platform_models_geometry_object_2_model_fields_0(weapons_bed_miu_and_platform_models_vertex_arrays_2, weapons_bed_miu_and_platform_models_geometry_meshes_2)
};

GJS_OBJECT weapons_bed_scenery_model_texture_names_ginja_objects = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_geometry_object_2.inc"
    weapons_bed_2p_miu_and_platform_models_geometry_object_2_fields_0(&weapons_bed_miu_and_platform_models_geometry_object_2_model, &weapons_bed_miu_and_platform_models_geometry_object_1, NULL)
};

NJS_MATERIAL weapons_bed_miu_and_platform_models_materials_1[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_materials_1
};

Sint16 weapons_bed_miu_and_platform_models_object_1_model_meshes_1_indices[34] = {
ASSET_weapons_bed_2p_miu_and_platform_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_miu_and_platform_models_object_1_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_objec_1_model_meshes.inc"
weapons_bed_2p_miu_and_platform_models_objec_1_model_meshes_fields_0(weapons_bed_miu_and_platform_models_object_1_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_miu_and_platform_models_points_3[16] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_3
};

NJS_VECTOR weapons_bed_miu_and_platform_models_vectors_1[16] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vectors_1
};

NJS_MODEL weapons_bed_miu_and_platform_models_object_1_model = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_1_model.inc"
    weapons_bed_2p_miu_and_platform_models_object_1_model_fields_0(weapons_bed_miu_and_platform_models_points_3, weapons_bed_miu_and_platform_models_vectors_1, (NJS_MESHSET*)&weapons_bed_miu_and_platform_models_object_1_model_meshes, weapons_bed_miu_and_platform_models_materials_1)
};

NJS_OBJECT weapons_bed_miu_and_platform_models_object_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_1.inc"
    weapons_bed_2p_miu_and_platform_models_object_1_fields_0(&weapons_bed_miu_and_platform_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL weapons_bed_miu_and_platform_models_materials_2[1] = {
ASSET_weapons_bed_2p_miu_and_platform_models_materials_2
};

Sint16 weapons_bed_miu_and_platform_models_object_2_model_meshes_1_indices[14] = {
ASSET_weapons_bed_2p_miu_and_platform_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_miu_and_platform_models_object_2_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_objec_2_model_meshes.inc"
weapons_bed_2p_miu_and_platform_models_objec_2_model_meshes_fields_0(weapons_bed_miu_and_platform_models_object_2_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_miu_and_platform_models_points_4[8] = {
ASSET_weapons_bed_2p_miu_and_platform_models_points_4
};

NJS_VECTOR weapons_bed_miu_and_platform_models_vectors_2[8] = {
ASSET_weapons_bed_2p_miu_and_platform_models_vectors_2
};

NJS_MODEL weapons_bed_miu_and_platform_models_object_2_model = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_2_model.inc"
    weapons_bed_2p_miu_and_platform_models_object_2_model_fields_0(weapons_bed_miu_and_platform_models_points_4, weapons_bed_miu_and_platform_models_vectors_2, (NJS_MESHSET*)&weapons_bed_miu_and_platform_models_object_2_model_meshes, weapons_bed_miu_and_platform_models_materials_2)
};

NJS_OBJECT weapons_bed_miu_and_platform_models_object_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_object_2.inc"
    weapons_bed_2p_miu_and_platform_models_object_2_fields_0(&weapons_bed_miu_and_platform_models_object_2_model, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_scenery_model_texture_names_texture_list_table[5] = {
#include "assets/stg15D/weapons_bed_2p_miu_and_platform_models_texture_lists.inc"
    weapons_bed_2p_miu_and_platform_models_texture_lists_fields_0(&weapons_bed_scenery_model_texture_names_texture_lists, &weapons_bed_scenery_texture_resources_texture_lists_2, &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_texture_lists_4),
};

/** Weapons Bed containers that shuttle sideways and carry players on their collision models. */
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO weapons_bed_axis_platform_collision_collision_shapes[2] = {
    {0, 3, 119, 0, 0, {0.0f, 1.0f, -10.0f}, 18.0f, 1.0f, 8.0f, 0.0f, 0, 0, 0},
    {0, 3, 119, 0, 0, {14.75f, 12.0f, -10.75f}, 9.0f, 9.0f, 9.0f, 0.0f, 0, 0, 0},
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/debris_piece_gc.h>
#include <MAIN/set_user_flag.h>
/* Complete Original 68-byte allocation: copied Ninja object and local travel. */
#include <common/axis_platform_work.h>
#define PLATFORM(tp) ((AxisPlatformWork *)(tp)->mwp)
#define SPEED(tp) ((tp)->awp_value)
extern NJS_OBJECT weapons_bed_miu_and_platform_models_object_1;
extern NJS_OBJECT weapons_bed_miu_and_platform_models_object_2;
extern NJS_TEXLIST weapons_bed_scenery_model_texture_names_texture_lists;
extern GJS_OBJECT weapons_bed_scenery_model_texture_names_ginja_objects;
void late_DrawModel(GJS_MODEL *model);
extern CCL_INFO weapons_bed_axis_platform_collision_collision_shapes[2];
extern DebrisPiece weapons_bed_axis_platform_debris_debris_pieces[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SetConditionFlag(task *tp, s8 mode);
task *CCL_GetBulletHitTask(task *);
void AddScore(s32);
void CreateSandDebris(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float, NJS_POINT3 *,
                      int);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
void AxisPlatformXDestructor(task *);
void ObjectContcExec(task *);
void ObjectContcDisp(task *);
void ObjectContc(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    NJS_OBJECT *object;
    u32 flags;
    float radius;
    if (CheckRangeOut(tp))
        return;
    view->mwp = (motionwk *)syCalloc(1, sizeof(AxisPlatformWork));
    if (!view->mwp)
        return;
    view->disp = ObjectContcDisp;
    view->exec = ObjectContcExec;
    view->dest = AxisPlatformXDestructor;
    work->mode = 0;
    object = &PLATFORM(view)->object;
    *object = weapons_bed_miu_and_platform_models_object_1;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.x = object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        flags |= 0x20000000;
    else if (radius > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CreateObjectCollisionChildTask(tp, 0, 0, weapons_bed_axis_platform_collision_collision_shapes,
                                   2, 0);
    if (view->ctp) {
        view->ctp->twp->pos = work->pos;
        view->ctp->twp->ang = work->ang;
        if (view->ocp && GetSetObjectUserFlag(tp) != 0) {
            work->smode |= 1;
            work->btimer = 10;
            view->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    SPEED(view) = 0.0f;
}

void AxisPlatformXDestructor(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    if (view->ocp && work->btimer)
        SetConditionFlag(tp, 1);
    if (PLATFORM(view)->object.model)
        LandRemoveMobileEntry(tp, view->mwp);
    view->awp = 0;
    syFree(view->mwp);
    view->mwp = 0;
}

/** Drives the container between its lateral stops and carries riders with its collision. */
void ObjectContcExec(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    AxisPlatformWork *platform;
    Stage15Vector previous;
    NJS_POINT3 particlePosition;
    struct {
        float speed;
        float spread;
        float floor;
    } emission;
    NJS_POINT3 particleVelocity;
    NJS_POINT3 childPosition;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *destination;
    f32 *current;
    f32 *old;
    float speed;
    if (CheckRangeOut(tp))
        return;
    previous.vector = PLATFORM(view)->local.vector;
    switch (work->mode) {
    default:
        if (work->wtimer) {
            PLATFORM(view)->local.vector.x += SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                float position = *offset;
                float limit = work->scl.x;
                if (position > limit) {
                    *offset = limit;
                    SPEED(view) = 0.6f * -SPEED(view);
                } else {
                    SPEED(view) = 0.92f * SPEED(view) + 0.6f * (limit - position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
                SPEED(view) = 0.0f;
            }
        } else {
            speed = SPEED(view);
            SPEED(view) = speed + 0.1f * (0.1f + work->scl.y);
            if (SPEED(view) > 0.1f + work->scl.y)
                SPEED(view) = 0.1f + work->scl.y;
            PLATFORM(view)->local.vector.x += SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                if (*offset > work->scl.x) {
                    *offset = work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        if (work->wtimer) {
            PLATFORM(view)->local.vector.x -= SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                float position = *offset;
                if (position < -work->scl.x) {
                    *offset = -work->scl.x;
                    SPEED(view) = 0.6f * -SPEED(view);
                } else {
                    SPEED(view) = 0.92f * SPEED(view) + 0.6f * (work->scl.x + position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
                SPEED(view) = 0.0f;
            }
        } else {
            speed = SPEED(view);
            SPEED(view) = speed + 0.1f * (0.1f + work->scl.y);
            if (SPEED(view) > 0.1f + work->scl.y)
                SPEED(view) = 0.1f + work->scl.y;
            PLATFORM(view)->local.vector.x -= SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }
    if (work->smode && !work->btimer) {
        if (PLATFORM(view)->object.model) {
            particlePosition.x = PLATFORM(view)->object.pos.x;
            particlePosition.y = PLATFORM(view)->object.pos.y;
            particlePosition.z = PLATFORM(view)->object.pos.z;
            particleVelocity.x = 0.0f;
            particleVelocity.y = 0.8f;
            particleVelocity.z = 0.0f;
            emission.floor = !(work->ang.x & 1) ? -100000.0f : work->pos.y;
            CreateSandDebris(&particlePosition, work->ang.y,
                             weapons_bed_axis_platform_debris_debris_pieces, 12,
                             emission.speed = 0.7f, emission.spread = 0.5f, emission.floor,
                             &particleVelocity, 0x2030);
            AddScore(20);
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
        }
        work->btimer = 1;
    }
    if (work->btimer && work->btimer < 60)
        work->btimer++;
    if (view->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &childPosition);
        njPopMatrix(1);
        view->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(view->ctp)) {
            work->smode |= 1;
            view->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    platform = PLATFORM(view);
    if (platform->object.model) {
        if (work->smode)
            platform->object.model = weapons_bed_miu_and_platform_models_object_2.model;
        destination = displacement.components;
        current = PLATFORM(view)->local.components;
        old = previous.components;
        *destination++ = *current++ - *old++;
        *destination++ = *current++ - *old++;
        *destination = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &platform->object.pos);
        njCalcVector(0, &displacement.vector, &view->fwp[0].pos_spd);
        njTranslateV(0, &platform->object.model->center);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &center);
        njPopMatrix(1);
        view->fwp[1].pos_spd = view->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectContcDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &weapons_bed_scenery_model_texture_names_ginja_objects;

    njSetTexture(&weapons_bed_scenery_model_texture_names_texture_lists);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &PLATFORM(tp)->local.vector);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    if (work->btimer < 5)
        late_DrawModel(object->child->model);
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include "src/OBJECT/shared/assets/platform/motion/axis_platform_debris.inc"
