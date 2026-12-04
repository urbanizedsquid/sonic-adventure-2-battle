/** Radical Highway's airship scenery, with two model variants and a swinging attachment. */

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_1;
extern NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_2;
extern GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_2;
extern GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_4;
void late_DrawModel(GJS_MODEL *);
void __njColorBlendingMode(s32, s32);

extern s32 CheckRangeOut(task *tp);
extern void ExecuteAirship(task *tp);
extern void DisplayAirship(task *tp);

void DestroyAirship(task *tp);

void ObjectAirship(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ExecuteAirship;
        tp->disp = DisplayAirship;
        tp->dest = DestroyAirship;
    }
}



void DestroyAirship(task *tp)
{
}


/** Draws the airship body in the stage fog and draws the swinging attachment with fog disabled. */
void DisplayAirship(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x >= 1.0f) {
        object = &radical_highway_miu_variant_assets_geometry_object_4;
        njSetTexture(&radical_highway_miu_variant_assets_texture_list_2);
    } else {
        object = &radical_highway_miu_variant_assets_geometry_object_2;
        njSetTexture(&radical_highway_miu_variant_assets_texture_list_1);
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);

    object = object->child;
    njTranslateEx(&object->pos);
    njRotateZ(NULL, object->ang[2] + NJM_DEG_ANG(30.0f * njSin(work->wtimer)));
    njDisableFog();
    gjSetFog();
    late_DrawModel(object->model);
    njEnableFog();
    gjSetFog();

    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void ExecuteAirship(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && sa2GameState.timeStopMask == 0)
        work->wtimer += (u32)work->ang.x;
}

#include "assets/stg14D/miu_variant_assets.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;

size_assert(NJS_MESHSET_GC24, 24);
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(CCL_INFO, 48);

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255



char radical_highway_miu128_rh007_label_1[13] __attribute__((aligned(32))) = "miu128_rh007";

char radical_highway_miu32_rh001_label_2[12] __attribute__((aligned(4))) = "miu32_rh001";

char radical_highway_miu64_rh016_label_1[12] __attribute__((aligned(4))) = "miu64_rh016";

NJS_TEXNAME radical_highway_miu_variant_assets_texture_list_1_names[3] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_1_names.inc"
    { radical_highway_miu_variant_assets_texture_list_1_names_fields_0(radical_highway_miu128_rh007_label_1) },
    { radical_highway_miu_variant_assets_texture_list_1_names_fields_1(radical_highway_miu32_rh001_label_2) },
    { radical_highway_miu_variant_assets_texture_list_1_names_fields_2(radical_highway_miu64_rh016_label_1) },
};

NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_1 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_1.inc"
    radical_highway_miu_variant_assets_texture_list_1_fields_0(radical_highway_miu_variant_assets_texture_list_1_names)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_1[25] = {
ASSET_radical_highway_miu_variant_assets_points_1
};

Uint32 radical_highway_miu_variant_assets_geometry_object_1_model_vertex_arrays_2_components[25] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_1[38] = {
ASSET_radical_highway_miu_variant_assets_textures_1
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_1_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_1_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_1, radical_highway_miu_variant_assets_geometry_object_1_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_1),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_1[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_1
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_1[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_1.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_1_fields_0(radical_highway_miu_variant_assets_geometry_materials_1, radical_highway_miu_variant_assets_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_2[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_2
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_2[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_2.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_2_fields_0(radical_highway_miu_variant_assets_geometry_materials_2, radical_highway_miu_variant_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_1_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_1_model.inc"
    radical_highway_miu_variant_assets_geometry_object_1_model_fields_0(radical_highway_miu_variant_assets_geometry_object_1_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_1, radical_highway_miu_variant_assets_geometry_meshes_2)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_1 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_1.inc"
    radical_highway_miu_variant_assets_geometry_object_1_fields_0(&radical_highway_miu_variant_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_2[102] = {
ASSET_radical_highway_miu_variant_assets_points_2
};

Uint32 radical_highway_miu_variant_assets_geometry_object_2_model_vertex_arrays_2_components[102] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_2[236] = {
ASSET_radical_highway_miu_variant_assets_textures_2
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_2_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_2_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_2, radical_highway_miu_variant_assets_geometry_object_2_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_2),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_3[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_3
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_3_1_display_list[928] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_3[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_3.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_3_fields_0(radical_highway_miu_variant_assets_geometry_materials_3, radical_highway_miu_variant_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_2_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_2_model.inc"
    radical_highway_miu_variant_assets_geometry_object_2_model_fields_0(radical_highway_miu_variant_assets_geometry_object_2_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_3, NULL)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_2 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_2.inc"
    radical_highway_miu_variant_assets_geometry_object_2_fields_0(&radical_highway_miu_variant_assets_geometry_object_2_model, &radical_highway_miu_variant_assets_geometry_object_1, NULL)
};

char radical_highway_miu128_rh014_label_1[13] __attribute__((aligned(4))) = "miu128_rh014";

NJS_TEXNAME radical_highway_miu_variant_assets_texture_list_2_names[3] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_2_names.inc"
    { radical_highway_miu_variant_assets_texture_list_2_names_fields_0(radical_highway_miu128_rh014_label_1) },
    { radical_highway_miu_variant_assets_texture_list_2_names_fields_1(radical_highway_miu32_rh001_label_2) },
    { radical_highway_miu_variant_assets_texture_list_2_names_fields_2(radical_highway_miu64_rh016_label_1) },
};

NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_2 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_2.inc"
    radical_highway_miu_variant_assets_texture_list_2_fields_0(radical_highway_miu_variant_assets_texture_list_2_names)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_3[25] = {
ASSET_radical_highway_miu_variant_assets_points_3
};

Uint32 radical_highway_miu_variant_assets_geometry_object_3_model_vertex_arrays_2_components[25] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_3[38] = {
ASSET_radical_highway_miu_variant_assets_textures_3
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_3_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_3_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_3, radical_highway_miu_variant_assets_geometry_object_3_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_3),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_4[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_4
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_4[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_4.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_4_fields_0(radical_highway_miu_variant_assets_geometry_materials_4, radical_highway_miu_variant_assets_geometry_meshes_4_1_display_list) },
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_5[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_5
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_5[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_5.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_5_fields_0(radical_highway_miu_variant_assets_geometry_materials_5, radical_highway_miu_variant_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_3_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_3_model.inc"
    radical_highway_miu_variant_assets_geometry_object_3_model_fields_0(radical_highway_miu_variant_assets_geometry_object_3_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_4, radical_highway_miu_variant_assets_geometry_meshes_5)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_3 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_3.inc"
    radical_highway_miu_variant_assets_geometry_object_3_fields_0(&radical_highway_miu_variant_assets_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_4[102] = {
ASSET_radical_highway_miu_variant_assets_points_4
};

Uint32 radical_highway_miu_variant_assets_geometry_object_4_model_vertex_arrays_2_components[102] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_4[236] = {
ASSET_radical_highway_miu_variant_assets_textures_4
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_4_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_4_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_4, radical_highway_miu_variant_assets_geometry_object_4_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_4),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_6[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_6
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_6_1_display_list[928] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_6[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_6.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_6_fields_0(radical_highway_miu_variant_assets_geometry_materials_6, radical_highway_miu_variant_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_4_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_4_model.inc"
    radical_highway_miu_variant_assets_geometry_object_4_model_fields_0(radical_highway_miu_variant_assets_geometry_object_4_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_4 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_4.inc"
    radical_highway_miu_variant_assets_geometry_object_4_fields_0(&radical_highway_miu_variant_assets_geometry_object_4_model, &radical_highway_miu_variant_assets_geometry_object_3, NULL)
};

NJS_TEXLIST *radical_highway_miu_variant_assets_texture_lists_1[3] = {
    &radical_highway_miu_variant_assets_texture_list_1, &radical_highway_miu_variant_assets_texture_list_2, NULL,
};

char radical_highway_miu128_rh002_label_3[13] __attribute__((aligned(32))) = "miu128_rh002";

char radical_highway_miu128_rh003_label_2[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu128_rh010_label_2[13] __attribute__((aligned(4))) = "miu128_rh010";

NJS_TEXNAME radical_highway_miu_variant_assets_texture_list_3_names[3] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_3_names.inc"
    { radical_highway_miu_variant_assets_texture_list_3_names_fields_0(radical_highway_miu128_rh002_label_3) },
    { radical_highway_miu_variant_assets_texture_list_3_names_fields_1(radical_highway_miu128_rh003_label_2) },
    { radical_highway_miu_variant_assets_texture_list_3_names_fields_2(radical_highway_miu128_rh010_label_2) },
};

NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_3 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_3.inc"
    radical_highway_miu_variant_assets_texture_list_3_fields_0(radical_highway_miu_variant_assets_texture_list_3_names)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_5[32] = {
ASSET_radical_highway_miu_variant_assets_points_5
};

Uint32 radical_highway_miu_variant_assets_geometry_object_5_model_vertex_arrays_2_components[32] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_5[42] = {
ASSET_radical_highway_miu_variant_assets_textures_5
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_5_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_5_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_5, radical_highway_miu_variant_assets_geometry_object_5_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_5),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_7[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_7
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_7_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_7_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_7[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_7.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_7_fields_0(radical_highway_miu_variant_assets_geometry_materials_7, radical_highway_miu_variant_assets_geometry_meshes_7_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_5_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_5_model.inc"
    radical_highway_miu_variant_assets_geometry_object_5_model_fields_0(radical_highway_miu_variant_assets_geometry_object_5_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_7, NULL)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_5 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_5.inc"
    radical_highway_miu_variant_assets_geometry_object_5_fields_0(&radical_highway_miu_variant_assets_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_6[35] = {
ASSET_radical_highway_miu_variant_assets_points_6
};

Uint32 radical_highway_miu_variant_assets_geometry_object_6_model_vertex_arrays_2_components[35] = {
ASSET_radical_highway_miu_variant_assets_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_6[60] = {
ASSET_radical_highway_miu_variant_assets_textures_6
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_variant_assets_geometry_object_6_model_vertex_arrays.inc"
    miu_variant_assets_geometry_object_6_model_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_6, radical_highway_miu_variant_assets_geometry_object_6_model_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_6),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_8[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_8
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_9[1] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_9
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_8_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_8_1_display_list
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_8_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_8_2_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_8[2] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_8.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_8_fields_0(radical_highway_miu_variant_assets_geometry_materials_8, radical_highway_miu_variant_assets_geometry_meshes_8_1_display_list) },
    { radical_highway_miu_variant_assets_geometry_meshes_8_fields_1(radical_highway_miu_variant_assets_geometry_materials_9, radical_highway_miu_variant_assets_geometry_meshes_8_2_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_object_6_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_6_model.inc"
    radical_highway_miu_variant_assets_geometry_object_6_model_fields_0(radical_highway_miu_variant_assets_geometry_object_6_model_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_8, NULL)
};

GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_6 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_object_6.inc"
    radical_highway_miu_variant_assets_geometry_object_6_fields_0(&radical_highway_miu_variant_assets_geometry_object_6_model, &radical_highway_miu_variant_assets_geometry_object_5, NULL)
};

NJS_TEXLIST *radical_highway_miu_variant_assets_texture_lists_2[2] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_lists_2.inc"
    radical_highway_miu_variant_assets_texture_lists_2_fields_0(&radical_highway_miu_variant_assets_texture_list_3),
};

CCL_INFO radical_highway_miu_variant_assets_collision_shapes = {
ASSET_radical_highway_miu_variant_assets_collision_shapes
};

s32 radical_highway_prop_rotation_step[1] = { 0x180 };

char radical_highway_miu128_ce002_label_2[13] __attribute__((aligned(32))) = "miu128_ce002";

char radical_highway_miu32_rh001_label_3[12] __attribute__((aligned(4))) = "miu32_rh001";

char radical_highway_miu32_rh005_label_2[12] __attribute__((aligned(4))) = "miu32_rh005";

char radical_highway_miu64_rh012_label_2[12] __attribute__((aligned(4))) = "miu64_rh012";

NJS_TEXNAME radical_highway_miu_variant_assets_texture_list_4_names[4] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_4_names.inc"
    { radical_highway_miu_variant_assets_texture_list_4_names_fields_0(radical_highway_miu128_ce002_label_2) },
    { radical_highway_miu_variant_assets_texture_list_4_names_fields_1(radical_highway_miu32_rh001_label_3) },
    { radical_highway_miu_variant_assets_texture_list_4_names_fields_2(radical_highway_miu32_rh005_label_2) },
    { radical_highway_miu_variant_assets_texture_list_4_names_fields_3(radical_highway_miu64_rh012_label_2) },
};

NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_4 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_4.inc"
    radical_highway_miu_variant_assets_texture_list_4_fields_0(radical_highway_miu_variant_assets_texture_list_4_names)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_7[12] = {
ASSET_radical_highway_miu_variant_assets_points_7
};

Uint32 radical_highway_miu_variant_assets_geometry_model_7_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_variant_assets_geometry_model_7_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_7[24] = {
ASSET_radical_highway_miu_variant_assets_textures_7
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_miu_variant_assets_geometry_model_7_vertex_arrays.inc"
    highway_miu_variant_assets_geometry_model_7_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_7, radical_highway_miu_variant_assets_geometry_model_7_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_7),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_10[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_10
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_9_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_9_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_9[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_9.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_9_fields_0(radical_highway_miu_variant_assets_geometry_materials_10, radical_highway_miu_variant_assets_geometry_meshes_9_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_model_7 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_model_7.inc"
    radical_highway_miu_variant_assets_geometry_model_7_fields_0(radical_highway_miu_variant_assets_geometry_model_7_vertex_arrays, NULL, NULL, radical_highway_miu_variant_assets_geometry_meshes_9)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_8[73] = {
ASSET_radical_highway_miu_variant_assets_points_8
};

Uint32 radical_highway_miu_variant_assets_geometry_model_8_vertex_arrays_2_components[73] = {
ASSET_radical_highway_miu_variant_assets_geometry_model_8_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_8[112] = {
ASSET_radical_highway_miu_variant_assets_textures_8
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_model_8_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_miu_variant_assets_geometry_model_8_vertex_arrays.inc"
    highway_miu_variant_assets_geometry_model_8_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_8, radical_highway_miu_variant_assets_geometry_model_8_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_8),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_11[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_11
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_12[1] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_12
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_13[1] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_13
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_10_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_10_1_display_list
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_10_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_10_2_display_list
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_10_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_10_3_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_10[3] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_10.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_10_fields_0(radical_highway_miu_variant_assets_geometry_materials_11, radical_highway_miu_variant_assets_geometry_meshes_10_1_display_list) },
    { radical_highway_miu_variant_assets_geometry_meshes_10_fields_1(radical_highway_miu_variant_assets_geometry_materials_12, radical_highway_miu_variant_assets_geometry_meshes_10_2_display_list) },
    { radical_highway_miu_variant_assets_geometry_meshes_10_fields_2(radical_highway_miu_variant_assets_geometry_materials_13, radical_highway_miu_variant_assets_geometry_meshes_10_3_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_model_8 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_model_8.inc"
    radical_highway_miu_variant_assets_geometry_model_8_fields_0(radical_highway_miu_variant_assets_geometry_model_8_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_10, NULL)
};

NJS_MATERIAL radical_highway_miu_variant_assets_materials_1[1] = {
ASSET_radical_highway_miu_variant_assets_materials_1
};

Sint16 radical_highway_miu_variant_assets_object_1_model_meshes_1_indices[36] = {
ASSET_radical_highway_miu_variant_assets_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_miu_variant_assets_object_1_model_meshes[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_1_model_meshes.inc"
    { radical_highway_miu_variant_assets_object_1_model_meshes_fields_0(radical_highway_miu_variant_assets_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_miu_variant_assets_points_9[12] = {
ASSET_radical_highway_miu_variant_assets_points_9
};

NJS_VECTOR radical_highway_miu_variant_assets_vectors_1[12] = {
ASSET_radical_highway_miu_variant_assets_vectors_1
};

NJS_MODEL radical_highway_miu_variant_assets_object_1_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_1_model.inc"
    radical_highway_miu_variant_assets_object_1_model_fields_0(radical_highway_miu_variant_assets_points_9, radical_highway_miu_variant_assets_vectors_1, (NJS_MESHSET*)&radical_highway_miu_variant_assets_object_1_model_meshes, radical_highway_miu_variant_assets_materials_1)
};

NJS_OBJECT radical_highway_miu_variant_assets_object_1 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_1.inc"
    radical_highway_miu_variant_assets_object_1_fields_0(&radical_highway_miu_variant_assets_object_1_model, NULL, NULL)
};

NJS_TEXLIST *radical_highway_miu_variant_assets_texture_lists_3[2] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_lists_3.inc"
    radical_highway_miu_variant_assets_texture_lists_3_fields_0(&radical_highway_miu_variant_assets_texture_list_4),
};

Uint32 radical_highway_miu_variant_assets_unsigned_words = 0xFFFFFFFFu;

char radical_highway_miu128_ce002_label_3[13] __attribute__((aligned(32))) = "miu128_ce002";

char radical_highway_miu32_rh001_label_4[12] __attribute__((aligned(4))) = "miu32_rh001";

char radical_highway_miu32_rh005_label_3[12] __attribute__((aligned(4))) = "miu32_rh005";

char radical_highway_miu64_rh012_label_3[12] __attribute__((aligned(4))) = "miu64_rh012";

NJS_TEXNAME radical_highway_miu_variant_assets_texture_list_5_names[4] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_5_names.inc"
    { radical_highway_miu_variant_assets_texture_list_5_names_fields_0(radical_highway_miu128_ce002_label_3) },
    { radical_highway_miu_variant_assets_texture_list_5_names_fields_1(radical_highway_miu32_rh001_label_4) },
    { radical_highway_miu_variant_assets_texture_list_5_names_fields_2(radical_highway_miu32_rh005_label_3) },
    { radical_highway_miu_variant_assets_texture_list_5_names_fields_3(radical_highway_miu64_rh012_label_3) },
};

NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_5 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_texture_list_5.inc"
    radical_highway_miu_variant_assets_texture_list_5_fields_0(radical_highway_miu_variant_assets_texture_list_5_names)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_10[24] = {
ASSET_radical_highway_miu_variant_assets_points_10
};

Uint32 radical_highway_miu_variant_assets_geometry_model_9_vertex_arrays_2_components[24] = {
ASSET_radical_highway_miu_variant_assets_geometry_model_9_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_9[24] = {
ASSET_radical_highway_miu_variant_assets_textures_9
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_model_9_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_miu_variant_assets_geometry_model_9_vertex_arrays.inc"
    highway_miu_variant_assets_geometry_model_9_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_10, radical_highway_miu_variant_assets_geometry_model_9_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_9),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_14[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_14
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_11_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_11_1_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_11[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_11.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_11_fields_0(radical_highway_miu_variant_assets_geometry_materials_14, radical_highway_miu_variant_assets_geometry_meshes_11_1_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_model_9 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_model_9.inc"
    radical_highway_miu_variant_assets_geometry_model_9_fields_0(radical_highway_miu_variant_assets_geometry_model_9_vertex_arrays, NULL, NULL, radical_highway_miu_variant_assets_geometry_meshes_11)
};

NJS_POINT3 radical_highway_miu_variant_assets_points_11[86] = {
ASSET_radical_highway_miu_variant_assets_points_11
};

Uint32 radical_highway_miu_variant_assets_geometry_model_10_vertex_arrays_2_components[86] = {
ASSET_radical_highway_miu_variant_assets_geometry_model_10_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_variant_assets_textures_10[136] = {
ASSET_radical_highway_miu_variant_assets_textures_10
};

GJS_ARRAY radical_highway_miu_variant_assets_geometry_model_10_vertex_arrays[4] = {
#include "assets/stg14D/radical/highway_miu_variant_assets_geometry_model_10_vertex_arrays.inc"
    highway_miu_variant_assets_geometry_model_10_vertex_arrays_fields_0(radical_highway_miu_variant_assets_points_11, radical_highway_miu_variant_assets_geometry_model_10_vertex_arrays_2_components, radical_highway_miu_variant_assets_textures_10),
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_15[10] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_15
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_16[1] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_16
};

GJS_MATERIAL radical_highway_miu_variant_assets_geometry_materials_17[1] = {
ASSET_radical_highway_miu_variant_assets_geometry_materials_17
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_12_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_12_1_display_list
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_12_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_12_2_display_list
};

Uint8 radical_highway_miu_variant_assets_geometry_meshes_12_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_variant_assets_geometry_meshes_12_3_display_list
};

GJS_MESHSET radical_highway_miu_variant_assets_geometry_meshes_12[3] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_meshes_12.inc"
    { radical_highway_miu_variant_assets_geometry_meshes_12_fields_0(radical_highway_miu_variant_assets_geometry_materials_15, radical_highway_miu_variant_assets_geometry_meshes_12_1_display_list) },
    { radical_highway_miu_variant_assets_geometry_meshes_12_fields_1(radical_highway_miu_variant_assets_geometry_materials_16, radical_highway_miu_variant_assets_geometry_meshes_12_2_display_list) },
    { radical_highway_miu_variant_assets_geometry_meshes_12_fields_2(radical_highway_miu_variant_assets_geometry_materials_17, radical_highway_miu_variant_assets_geometry_meshes_12_3_display_list) },
};

GJS_MODEL radical_highway_miu_variant_assets_geometry_model_10 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_geometry_model_10.inc"
    radical_highway_miu_variant_assets_geometry_model_10_fields_0(radical_highway_miu_variant_assets_geometry_model_10_vertex_arrays, NULL, radical_highway_miu_variant_assets_geometry_meshes_12, NULL)
};

NJS_MATERIAL radical_highway_miu_variant_assets_materials_2[1] = {
ASSET_radical_highway_miu_variant_assets_materials_2
};

Sint16 radical_highway_miu_variant_assets_object_2_model_meshes_1_indices[36] = {
ASSET_radical_highway_miu_variant_assets_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_miu_variant_assets_object_2_model_meshes[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_2_model_meshes.inc"
    { radical_highway_miu_variant_assets_object_2_model_meshes_fields_0(radical_highway_miu_variant_assets_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_miu_variant_assets_points_12[12] = {
ASSET_radical_highway_miu_variant_assets_points_12
};

NJS_VECTOR radical_highway_miu_variant_assets_vectors_2[12] = {
ASSET_radical_highway_miu_variant_assets_vectors_2
};

NJS_MODEL radical_highway_miu_variant_assets_object_2_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_2_model.inc"
    radical_highway_miu_variant_assets_object_2_model_fields_0(radical_highway_miu_variant_assets_points_12, radical_highway_miu_variant_assets_vectors_2, (NJS_MESHSET*)&radical_highway_miu_variant_assets_object_2_model_meshes, radical_highway_miu_variant_assets_materials_2)
};

NJS_OBJECT radical_highway_miu_variant_assets_object_2 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_2.inc"
    radical_highway_miu_variant_assets_object_2_fields_0(&radical_highway_miu_variant_assets_object_2_model, NULL, NULL)
};

NJS_MATERIAL radical_highway_miu_variant_assets_materials_3[1] = {
ASSET_radical_highway_miu_variant_assets_materials_3
};

Sint16 radical_highway_miu_variant_assets_object_3_model_meshes_1_indices[22] = {
ASSET_radical_highway_miu_variant_assets_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_miu_variant_assets_object_3_model_meshes[1] = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_3_model_meshes.inc"
    { radical_highway_miu_variant_assets_object_3_model_meshes_fields_0(radical_highway_miu_variant_assets_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_miu_variant_assets_points_13[8] = {
ASSET_radical_highway_miu_variant_assets_points_13
};

NJS_VECTOR radical_highway_miu_variant_assets_vectors_3[8] = {
ASSET_radical_highway_miu_variant_assets_vectors_3
};

NJS_MODEL radical_highway_miu_variant_assets_object_3_model = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_3_model.inc"
    radical_highway_miu_variant_assets_object_3_model_fields_0(radical_highway_miu_variant_assets_points_13, radical_highway_miu_variant_assets_vectors_3, (NJS_MESHSET*)&radical_highway_miu_variant_assets_object_3_model_meshes, radical_highway_miu_variant_assets_materials_3)
};

NJS_OBJECT radical_highway_miu_variant_assets_object_3 = {
#include "assets/stg14D/radical_highway_miu_variant_assets_object_3.inc"
    radical_highway_miu_variant_assets_object_3_fields_0(&radical_highway_miu_variant_assets_object_3_model, NULL, NULL)
};


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/sound.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>

extern CCL_INFO radical_highway_miu_variant_assets_collision_shapes;
extern NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_3;
extern GJS_OBJECT radical_highway_miu_variant_assets_geometry_object_6;
extern s32 radical_highway_prop_rotation_step[1];
void late_DrawModel(GJS_MODEL *model);
void PropDestroy(task *tp);
void PropDraw(task *tp);
void RotatingSoundPropExec(task *tp);

void ObjectFun(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = RotatingSoundPropExec;
        tp->disp = PropDraw;
        tp->dest = PropDestroy;
        CCL_Init(tp, &radical_highway_miu_variant_assets_collision_shapes, 1, 4);
    }
}

void PropDestroy(task *tp)
{
}


void PropDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;

    njSetTexture(&radical_highway_miu_variant_assets_texture_list_3);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    node = &radical_highway_miu_variant_assets_geometry_object_6;
    late_DrawModel(node->model);
    node = node->child;
    njTranslateEx(&node->pos);
    njRotateY(NULL, work->wtimer);
    late_DrawModel(node->model);
    njPopMatrixEx();
}

void RotatingSoundPropExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (sa2GameState.timeStopMask)
            return;
        work->wtimer += radical_highway_prop_rotation_step[0];
        SE_CallV2_Timer(6, work, 1, 0, 5, &work->pos);
    }
}

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST radical_highway_miu_variant_assets_texture_list_5;
NJS_TEXLIST *radical_highway_rotating_prop_color_and_textures_texture_lists[2] = { &radical_highway_miu_variant_assets_texture_list_5, NULL };
u32 radical_highway_rotating_prop_color_and_textures_unsigned_words = 0xFFFFFFFFu;
