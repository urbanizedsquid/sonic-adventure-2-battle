/** Prison Lane's cage variant with shared opening and collision behavior. */
#include "assets/stg09D/ginja_ig001_pr128_8_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_miu128_ig001_label_2[13];
extern char prison_lane_miu64_ig019_label_3[12];
extern char prison_lane_miu64_pl001_label_2[12];
extern char prison_lane_pr128_7_label_3[8];
extern char prison_lane_pr128_8_label_4[8];
extern char prison_lane_pr64_6_label_5[7];
extern NJS_TEXNAME prison_lane_ginja_ig001_pr128_8_models_texture_list_names[6];
extern NJS_TEXLIST prison_lane_ginja_ig001_pr128_8_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_ig001_pr128_8_models_points_1[128];
extern Uint32 prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components[128];
extern NJS_TEX prison_lane_ginja_ig001_pr128_8_models_textures_1[144];
extern GJS_ARRAY prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_3[1];
extern Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_1_display_list[128];
extern Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_2_display_list[96];
extern Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_3_display_list[416];
extern GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1[3];
extern GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_4[10];
extern Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2_1_display_list[96];
extern GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2[1];
extern GJS_MODEL prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_ig001_pr128_8_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_ig001_pr128_8_models_points_2[8];
extern Uint32 prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components[8];
extern NJS_TEX prison_lane_ginja_ig001_pr128_8_models_textures_2[12];
extern GJS_ARRAY prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_5[10];
extern Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3_1_display_list[64];
extern GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3[1];
extern GJS_MODEL prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_ig001_pr128_8_models_geometry_object_2;

char prison_lane_miu128_ig001_label_2[13] __attribute__((aligned(4))) = "miu128_ig001";

char prison_lane_miu64_ig019_label_3[12] __attribute__((aligned(4))) = "miu64_ig019";

char prison_lane_miu64_pl001_label_2[12] __attribute__((aligned(4))) = "miu64_pl001";

char prison_lane_pr128_7_label_3[8] __attribute__((aligned(4))) = "pr128_7";

char prison_lane_pr128_8_label_4[8] __attribute__((aligned(4))) = "pr128_8";

char prison_lane_pr64_6_label_5[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME prison_lane_ginja_ig001_pr128_8_models_texture_list_names[6] = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_texture_list_names.inc"
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_0(prison_lane_miu128_ig001_label_2) },
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_1(prison_lane_miu64_ig019_label_3) },
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_2(prison_lane_miu64_pl001_label_2) },
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_3(prison_lane_pr128_7_label_3) },
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_4(prison_lane_pr128_8_label_4) },
    { prison_lane_ginja_ig001_pr128_8_models_texture_list_names_fields_5(prison_lane_pr64_6_label_5) },
};

NJS_TEXLIST prison_lane_ginja_ig001_pr128_8_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_texture_list.inc"
    prison_lane_ginja_ig001_pr128_8_models_texture_list_fields_0(prison_lane_ginja_ig001_pr128_8_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_ig001_pr128_8_models_points_1[128] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_points_1
};

Uint32 prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components[128] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig001_pr128_8_models_textures_1[144] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_textures_1
};

GJS_ARRAY prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig001_pr128_8_models_geometry_object_1_model_vertex_arrays.inc"
    ig001_pr128_8_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_ig001_pr128_8_models_points_1, prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_ig001_pr128_8_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1[3] = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1.inc"
    { prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_fields_0(prison_lane_ginja_ig001_pr128_8_models_geometry_materials_1, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_fields_1(prison_lane_ginja_ig001_pr128_8_models_geometry_materials_2, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_fields_2(prison_lane_ginja_ig001_pr128_8_models_geometry_materials_3, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1_3_display_list) },
};

GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_4[10] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_materials_4
};

Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2[1] = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2.inc"
    { prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2_fields_0(prison_lane_ginja_ig001_pr128_8_models_geometry_materials_4, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model = {
#include "assets/stg09D/prison/lane_ginja_ig001_pr128_8_models_geometry_object_1_model.inc"
    lane_ginja_ig001_pr128_8_models_geometry_object_1_model_fields_0(prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model_vertex_arrays, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_1, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_2)
};

GJS_OBJECT prison_lane_ginja_ig001_pr128_8_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_geometry_object_1.inc"
    prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_fields_0(&prison_lane_ginja_ig001_pr128_8_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_ig001_pr128_8_models_points_2[8] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_points_2
};

Uint32 prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig001_pr128_8_models_textures_2[12] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_textures_2
};

GJS_ARRAY prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig001_pr128_8_models_geometry_object_2_model_vertex_arrays.inc"
    ig001_pr128_8_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_ig001_pr128_8_models_points_2, prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_ig001_pr128_8_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_ig001_pr128_8_models_geometry_materials_5[10] = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_materials_5
};

Uint8 prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3[1] = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3.inc"
    { prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3_fields_0(prison_lane_ginja_ig001_pr128_8_models_geometry_materials_5, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model = {
#include "assets/stg09D/prison/lane_ginja_ig001_pr128_8_models_geometry_object_2_model.inc"
    lane_ginja_ig001_pr128_8_models_geometry_object_2_model_fields_0(prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model_vertex_arrays, prison_lane_ginja_ig001_pr128_8_models_geometry_meshes_3)
};

GJS_OBJECT prison_lane_ginja_ig001_pr128_8_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_geometry_object_2.inc"
    prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_fields_0(&prison_lane_ginja_ig001_pr128_8_models_geometry_object_2_model, &prison_lane_ginja_ig001_pr128_8_models_geometry_object_1, NULL)
};

extern NJS_TEXLIST prison_lane_ginja_ig001_pr128_8_models_texture_list;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_ig001_pr128_8_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_ig001_pr128_8_models_texture_lists.inc"
    prison_lane_ginja_ig001_pr128_8_models_texture_lists_fields_0(&prison_lane_ginja_ig001_pr128_8_models_texture_list, &shared_dust_texture_list),
};

#define CAGE_PLACED_DISTANCE 39.0f
#define CAGE_STOP 39.0f
#define CAGE_DUST_WIDTH 73.5f

#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <set.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <stddef.h>

typedef struct CageMotion {
    f32 distance;
    f32 velocity;
} CageMotion;

size_assert(CageMotion, 8);
static_assert(offsetof(CageMotion, velocity) == 4);
extern CCL_INFO prison_lane_ginja_prison_settings_collision_shapes[4];
extern NJS_TEXLIST prison_lane_ginja_ig001_pr128_8_models_texture_list;
extern GJS_OBJECT prison_lane_ginja_ig001_pr128_8_models_geometry_object_2;
s32 EnemyIsGroupEmpty(u8 group);
void SetConditionFlag(task *tp, s8 flag);
void EmitRectangularDust(const NJS_POINT3 *position, f32 width, f32 height, const Angle3 *angle,
                         f32 size, f32 speed, f32 lifetime);
void late_DrawModel(GJS_MODEL *model);
f32 fabsf(f32 value);
void CageCExec(task *tp);
void CageCDest(task *tp);
void CageCDisp(task *tp);

#define CAGE_MOTION(tp) ((CageMotion *)(tp)->mwp)

void ObjectCagec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(CageMotion));
        if (tp->mwp) {
            tp->disp = CageCDisp;
            tp->exec = CageCExec;
            tp->dest = CageCDest;
            CAGE_MOTION(tp)->distance = 0.0f;
            CCL_Init(tp, prison_lane_ginja_prison_settings_collision_shapes, 4, 4);
            if (tp->ocp && GetSetObjectUserFlag(tp)) {
                work->mode = 2;
                CAGE_MOTION(tp)->distance = CAGE_PLACED_DISTANCE;
            }
        }
    }
}

void CageCDest(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 2)
        SetConditionFlag(tp, 1);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void CageCExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    Angle3 angle;
    f32 reboundVelocity;

    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            if (EnemyIsGroupEmpty(work->ang.x & 255)) {
                work->mode = 1;
                work->wtimer = 0;
            }
            break;
        case 1:
            CAGE_MOTION(tp)->distance += work->scl.x;
            if (CAGE_MOTION(tp)->distance >= CAGE_STOP) {
                point.x = 0.0f;
                point.y = 0.0f;
                point.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &point, &point);
                njPopMatrix(1);
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                EmitRectangularDust(&point, CAGE_DUST_WIDTH, 5.0f, &angle, 6.0f, 1.0f, 0.5f);
                SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                work->mode = 2;
                CAGE_MOTION(tp)->velocity += 0.5f;
                work->wtimer = 0;
            } else {
                SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->pos);
            }
            break;
        case 2:
            CAGE_MOTION(tp)->distance += CAGE_MOTION(tp)->velocity;
            reboundVelocity = 0.4f * -(CAGE_MOTION(tp)->distance - CAGE_STOP) +
                              0.96f * CAGE_MOTION(tp)->velocity;
            CAGE_MOTION(tp)->velocity = reboundVelocity;
            if (CAGE_MOTION(tp)->distance >= CAGE_STOP) {
                CAGE_MOTION(tp)->distance = CAGE_STOP;
                CAGE_MOTION(tp)->velocity = -fabsf(CAGE_MOTION(tp)->velocity);
            }
            break;
        }
        if (work->mode && !EnemyIsGroupEmpty(work->ang.x & 255)) {
            work->mode = 0;
            CAGE_MOTION(tp)->velocity = 0.0f;
            CAGE_MOTION(tp)->distance = 0.0f;
            work->wtimer = 0;
        }
        if (work->cwp && work->mode != 2) {
            work->cwp->info[1].center.y = prison_lane_ginja_prison_settings_collision_shapes[1].center.y - CAGE_MOTION(tp)->distance;
            CCL_Entry(tp);
        }
    }
}

void CageCDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&prison_lane_ginja_ig001_pr128_8_models_texture_list);
    object = &prison_lane_ginja_ig001_pr128_8_models_geometry_object_2;
    late_DrawModel(object->model);
    object = object->child;
    njTranslate(NULL, 0.0f, -CAGE_MOTION(tp)->distance, 0.0f);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
#undef CAGE_DUST_WIDTH
#undef CAGE_STOP
#undef CAGE_PLACED_DISTANCE

/* Model settings before the prison MIU models. */

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "stddef.h"

CCL_INFO prison_lane_ginja_prison_settings_collision_shapes[4] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, -7.0f, 0.0f }, 78.5f, 5.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 19.5f, 0.0f }, 78.5f, 19.5f, 5.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 80.5f, 19.5f, 0.0f }, 5.0f, 24.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -80.5f, 19.5f, 0.0f }, 5.0f, 24.5f, 10.0f, 0.0f, 0, 0, 0 },
};
