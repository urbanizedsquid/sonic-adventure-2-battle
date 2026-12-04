
#include <samt/core.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_basic_model_assembly_texture_list;
extern GJS_OBJECT metal_harbor_basic_model_assembly_geometry_object_2;

s32 CheckRangeOut(task *tp);
void RaderDestroy(task *tp);
void RaderUpdate(task *tp);
void RaderDisplay(task *tp);

void ObjectRader(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = RaderDisplay;
        tp->exec = RaderUpdate;
        tp->dest = RaderDestroy;
    }
}

void RaderDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

void RaderUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->wtimer += work->ang.y;
    }
}

void RaderDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&metal_harbor_basic_model_assembly_texture_list);
    object = &metal_harbor_basic_model_assembly_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    gjDrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, (u16)work->wtimer);
    gjDrawModel(object->model);
    njPopMatrix(1);
}

#include <samt/core.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_ginja_stage_models_texture_list;
extern GJS_OBJECT metal_harbor_ginja_stage_models_geometry_object_2;
extern CCL_INFO metal_harbor_ginja_stage_models_collision_shapes;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void SignalDestroy(task *tp);
void SignalUpdate(task *tp);
void SignalDisplay(task *tp);

void LightBarInit(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SignalDisplay;
        tp->exec = SignalUpdate;
        tp->dest = SignalDestroy;
        CCL_Init(tp, &metal_harbor_ginja_stage_models_collision_shapes, 1, CID_OBJECT);
    }
}

void SignalDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

void SignalUpdate(task *tp)
{

    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}

void SignalDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&metal_harbor_ginja_stage_models_texture_list);
    object = &metal_harbor_ginja_stage_models_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    late_DrawModelColor(object->model, sa2GameState.stageFrameCount % 40u < 20 ? 0xffffffffu : 0xff808080u);
    njPopMatrix(1);
}

#include "assets/stg10D/ginja_stage_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char metal_harbor_miu32_mh004_label_1[12];
extern char metal_harbor_pr128_28_label_2[9];
extern char metal_harbor_pr32_4_label_2[7];
extern char metal_harbor_pr64_11_label_3[8];
extern char metal_harbor_pr64_21_label_3[8];
extern char metal_harbor_pr_3kage32_label_4[11];
extern NJS_TEXNAME metal_harbor_ginja_stage_models_texture_list_names[6];
extern NJS_TEXLIST metal_harbor_ginja_stage_models_texture_list;
extern NJS_POINT3 metal_harbor_ginja_stage_models_points_1[4];
extern Uint32 metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays_2_components[4];
extern NJS_TEX metal_harbor_ginja_stage_models_textures_1[4];
extern GJS_ARRAY metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_1[10];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_1[1];
extern GJS_MODEL metal_harbor_ginja_stage_models_geometry_object_1_model;
extern GJS_OBJECT metal_harbor_ginja_stage_models_geometry_object_1;
extern NJS_POINT3 metal_harbor_ginja_stage_models_points_2[86];
extern Uint32 metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays_2_components[86];
extern NJS_TEX metal_harbor_ginja_stage_models_textures_2[90];
extern GJS_ARRAY metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_2[10];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_3[1];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_4[1];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_5[1];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_1_display_list[32];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_2_display_list[224];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_3_display_list[96];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_4_display_list[64];
extern GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_2[4];
extern GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_6[10];
extern Uint8 metal_harbor_ginja_stage_models_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_3[1];
extern GJS_MODEL metal_harbor_ginja_stage_models_geometry_object_2_model;
extern GJS_OBJECT metal_harbor_ginja_stage_models_geometry_object_2;

char metal_harbor_miu32_mh004_label_1[12] __attribute__((aligned(4))) = "miu32_mh004";

char metal_harbor_pr128_28_label_2[9] __attribute__((aligned(4))) = "pr128_28";

char metal_harbor_pr32_4_label_2[7] __attribute__((aligned(4))) = "pr32_4";

char metal_harbor_pr64_11_label_3[8] __attribute__((aligned(4))) = "pr64_11";

char metal_harbor_pr64_21_label_3[8] __attribute__((aligned(4))) = "pr64_21";

char metal_harbor_pr_3kage32_label_4[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME metal_harbor_ginja_stage_models_texture_list_names[6] = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_texture_list_names.inc"
    { metal_harbor_ginja_stage_models_texture_list_names_fields_0(metal_harbor_miu32_mh004_label_1) },
    { metal_harbor_ginja_stage_models_texture_list_names_fields_1(metal_harbor_pr128_28_label_2) },
    { metal_harbor_ginja_stage_models_texture_list_names_fields_2(metal_harbor_pr32_4_label_2) },
    { metal_harbor_ginja_stage_models_texture_list_names_fields_3(metal_harbor_pr64_11_label_3) },
    { metal_harbor_ginja_stage_models_texture_list_names_fields_4(metal_harbor_pr64_21_label_3) },
    { metal_harbor_ginja_stage_models_texture_list_names_fields_5(metal_harbor_pr_3kage32_label_4) },
};

NJS_TEXLIST metal_harbor_ginja_stage_models_texture_list = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_texture_list.inc"
    metal_harbor_ginja_stage_models_texture_list_fields_0(metal_harbor_ginja_stage_models_texture_list_names)
};

NJS_POINT3 metal_harbor_ginja_stage_models_points_1[4] = {
ASSET_metal_harbor_ginja_stage_models_points_1
};

Uint32 metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_stage_models_textures_1[4] = {
ASSET_metal_harbor_ginja_stage_models_textures_1
};

GJS_ARRAY metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor/ginja_stage_models_geometry_object_1_model_vertex_arrays.inc"
    ginja_stage_models_geometry_object_1_model_vertex_arrays_fields_0(metal_harbor_ginja_stage_models_points_1, metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays_2_components, metal_harbor_ginja_stage_models_textures_1),
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_1[10] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 metal_harbor_ginja_stage_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_1[1] = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_meshes_1.inc"
    { metal_harbor_ginja_stage_models_geometry_meshes_1_fields_0(metal_harbor_ginja_stage_models_geometry_materials_1, metal_harbor_ginja_stage_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_stage_models_geometry_object_1_model = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_object_1_model.inc"
    metal_harbor_ginja_stage_models_geometry_object_1_model_fields_0(metal_harbor_ginja_stage_models_geometry_object_1_model_vertex_arrays, NULL, NULL, metal_harbor_ginja_stage_models_geometry_meshes_1)
};

GJS_OBJECT metal_harbor_ginja_stage_models_geometry_object_1 = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_object_1.inc"
    metal_harbor_ginja_stage_models_geometry_object_1_fields_0(&metal_harbor_ginja_stage_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_ginja_stage_models_points_2[86] = {
ASSET_metal_harbor_ginja_stage_models_points_2
};

Uint32 metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays_2_components[86] = {
ASSET_metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_stage_models_textures_2[90] = {
ASSET_metal_harbor_ginja_stage_models_textures_2
};

GJS_ARRAY metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor/ginja_stage_models_geometry_object_2_model_vertex_arrays.inc"
    ginja_stage_models_geometry_object_2_model_vertex_arrays_fields_0(metal_harbor_ginja_stage_models_points_2, metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays_2_components, metal_harbor_ginja_stage_models_textures_2),
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_2[10] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_2
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_3[1] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_3
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_4[1] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_4
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_5[1] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_5
};

Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_2_1_display_list
};

Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_2_2_display_list
};

Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_2_3_display_list
};

Uint8 metal_harbor_ginja_stage_models_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_2_4_display_list
};

GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_2[4] = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_meshes_2.inc"
    { metal_harbor_ginja_stage_models_geometry_meshes_2_fields_0(metal_harbor_ginja_stage_models_geometry_materials_2, metal_harbor_ginja_stage_models_geometry_meshes_2_1_display_list) },
    { metal_harbor_ginja_stage_models_geometry_meshes_2_fields_1(metal_harbor_ginja_stage_models_geometry_materials_3, metal_harbor_ginja_stage_models_geometry_meshes_2_2_display_list) },
    { metal_harbor_ginja_stage_models_geometry_meshes_2_fields_2(metal_harbor_ginja_stage_models_geometry_materials_4, metal_harbor_ginja_stage_models_geometry_meshes_2_3_display_list) },
    { metal_harbor_ginja_stage_models_geometry_meshes_2_fields_3(metal_harbor_ginja_stage_models_geometry_materials_5, metal_harbor_ginja_stage_models_geometry_meshes_2_4_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_stage_models_geometry_materials_6[10] = {
ASSET_metal_harbor_ginja_stage_models_geometry_materials_6
};

Uint8 metal_harbor_ginja_stage_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_stage_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET metal_harbor_ginja_stage_models_geometry_meshes_3[1] = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_meshes_3.inc"
    { metal_harbor_ginja_stage_models_geometry_meshes_3_fields_0(metal_harbor_ginja_stage_models_geometry_materials_6, metal_harbor_ginja_stage_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_stage_models_geometry_object_2_model = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_object_2_model.inc"
    metal_harbor_ginja_stage_models_geometry_object_2_model_fields_0(metal_harbor_ginja_stage_models_geometry_object_2_model_vertex_arrays, NULL, metal_harbor_ginja_stage_models_geometry_meshes_2, metal_harbor_ginja_stage_models_geometry_meshes_3)
};

GJS_OBJECT metal_harbor_ginja_stage_models_geometry_object_2 = {
#include "assets/stg10D/metal_harbor_ginja_stage_models_geometry_object_2.inc"
    metal_harbor_ginja_stage_models_geometry_object_2_fields_0(&metal_harbor_ginja_stage_models_geometry_object_2_model, &metal_harbor_ginja_stage_models_geometry_object_1, NULL)
};

NJS_TEXLIST* metal_harbor_ginja_stage_models_texture_lists[2] = { &metal_harbor_ginja_stage_models_texture_list, NULL };

CCL_INFO metal_harbor_ginja_stage_models_collision_shapes = {
ASSET_metal_harbor_ginja_stage_models_collision_shapes
};
