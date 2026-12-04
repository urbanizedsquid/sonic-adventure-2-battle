#include "assets/stg14D/radical_highway_miu_sign.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern GJS_ARRAY radical_highway_stage_vertex_arrays[3];
extern GJS_MATERIAL radical_highway_stage_ginja_materials[7];
extern Uint8 radical_highway_stage_resource_bytes_bank[64];
extern GJS_MESHSET radical_highway_stage_ginja_mesh_sets[1];
extern GJS_MODEL radical_highway_stage_ginja_models;

#define GX_INDEX11(v0,v1) v0,v1
Uint8 radical_highway_stage_resource_bytes_bank[64] ATTRIBUTE_ALIGN(32) = {
ASSET_radical_highway_stage_resource_bytes_bank
};

GJS_MESHSET radical_highway_stage_ginja_mesh_sets[1] = {
#include "assets/stg14D/radical_highway_stage_ginja_mesh_sets.inc"
    { radical_highway_stage_ginja_mesh_sets_fields_0(radical_highway_stage_ginja_materials, radical_highway_stage_resource_bytes_bank) },
};

GJS_MODEL radical_highway_stage_ginja_models = {
#include "assets/stg14D/radical_highway_stage_ginja_models.inc"
    radical_highway_stage_ginja_models_fields_0(radical_highway_stage_vertex_arrays, NULL, NULL, radical_highway_stage_ginja_mesh_sets)
};

#include <samt/sonic/light.h>

LIGHT radical_highway_stage_lighting_1 = {
ASSET_radical_highway_stage_lighting_1
};
NJS_TEXLIST *radical_highway_stage_texture_list_table[1] = { NULL };

#include "assets/stg14D/radical_highway_miu_sign_collision_shapes.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO radical_highway_stage_collision_shapes = {
ASSET_radical_highway_stage_collision_shapes
};

#include "assets/stg14D/swing_data.inc"

#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"

NJS_POINT3 radical_highway_swing_data_points_1 = {
ASSET_radical_highway_swing_data_points_1
};
NJS_POINT3 radical_highway_swing_data_points_2 = {
ASSET_radical_highway_swing_data_points_2
};
NJS_POINT3 radical_highway_swing_data_points_3 = {
ASSET_radical_highway_swing_data_points_3
};
NJS_POINT3 radical_highway_swing_data_points_4 = {
ASSET_radical_highway_swing_data_points_4
};

u32 radical_highway_swing_data_unsigned_words_1 =
ASSET_radical_highway_swing_data_unsigned_words_1
;
u32 radical_highway_swing_data_unsigned_words_2 =
ASSET_radical_highway_swing_data_unsigned_words_2
;

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char TextureNameMiu32Rh001[12] __attribute__((aligned(4))) = "miu32_rh001";
NJS_TEXNAME radical_highway_swing_texture_binding_texture_list_names[1] = {
#include "assets/stg14D/radical_highway_swing_texture_binding_texture_list_names.inc"
    { radical_highway_swing_texture_binding_texture_list_names_fields_0(TextureNameMiu32Rh001) },
};
NJS_TEXLIST radical_highway_swing_texture_binding_texture_list = {
#include "assets/stg14D/radical_highway_swing_texture_binding_texture_list.inc"
    radical_highway_swing_texture_binding_texture_list_fields_0(radical_highway_swing_texture_binding_texture_list_names)
};

#include "assets/stg14D/miu_model.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

NJS_POINT3 radical_highway_miu_model_points[25] = {
ASSET_radical_highway_miu_model_points
};

Uint32 radical_highway_miu_model_geometry_model_vertex_arrays_2_components[25] = {
ASSET_radical_highway_miu_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_model_textures[38] = {
ASSET_radical_highway_miu_model_textures
};

GJS_ARRAY radical_highway_miu_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_miu_model_geometry_model_vertex_arrays.inc"
    { radical_highway_miu_model_geometry_model_vertex_arrays_fields_0(radical_highway_miu_model_points) },
    { radical_highway_miu_model_geometry_model_vertex_arrays_fields_1(radical_highway_miu_model_geometry_model_vertex_arrays_2_components) },
    { radical_highway_miu_model_geometry_model_vertex_arrays_fields_2(radical_highway_miu_model_textures) },
    { radical_highway_miu_model_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_miu_model_geometry_materials[10] = {
ASSET_radical_highway_miu_model_geometry_materials
};

Uint8 radical_highway_miu_model_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_model_geometry_meshes_1_display_list
};

GJS_MESHSET radical_highway_miu_model_geometry_meshes[1] = {
#include "assets/stg14D/radical_highway_miu_model_geometry_meshes.inc"
    { radical_highway_miu_model_geometry_meshes_fields_0(radical_highway_miu_model_geometry_materials, radical_highway_miu_model_geometry_meshes_1_display_list) },
};

GJS_MODEL radical_highway_miu_model_geometry_model = {
#include "assets/stg14D/radical_highway_miu_model_geometry_model.inc"
    radical_highway_miu_model_geometry_model_fields_0(radical_highway_miu_model_geometry_model_vertex_arrays, NULL, radical_highway_miu_model_geometry_meshes, NULL)
};

extern NJS_TEXLIST radical_highway_swing_texture_binding_texture_list;

NJS_TEXLIST *radical_highway_miu_model_texture_lists[2] = {
#include "assets/stg14D/radical_highway_miu_model_texture_lists.inc"
    radical_highway_miu_model_texture_lists_fields_0(&radical_highway_swing_texture_binding_texture_list),
};
Uint32 radical_highway_miu_model_unsigned_words =
ASSET_radical_highway_miu_model_unsigned_words
;

#include "assets/stg14D/miu_sign_assets.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char radical_highway_miu128_rh002_label_2[13] __attribute__((aligned(4))) = "miu128_rh002";

char radical_highway_miu32_rh005_label_1[12] __attribute__((aligned(4))) = "miu32_rh005";

char radical_highway_miu64_rh012_label_1[12] __attribute__((aligned(4))) = "miu64_rh012";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_1_names[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_1_names.inc"
    { radical_highway_miu_sign_assets_texture_list_1_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_1_names_fields_1(radical_highway_miu32_rh005_label_1) },
    { radical_highway_miu_sign_assets_texture_list_1_names_fields_2(radical_highway_miu64_rh012_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_1 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_1.inc"
    radical_highway_miu_sign_assets_texture_list_1_fields_0(radical_highway_miu_sign_assets_texture_list_1_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_1[16] = {
ASSET_radical_highway_miu_sign_assets_points_1
};

Uint32 radical_highway_miu_sign_assets_geometry_object_1_model_vertex_arrays_2_components[16] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_1[16] = {
ASSET_radical_highway_miu_sign_assets_textures_1
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_1_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_1_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_1, radical_highway_miu_sign_assets_geometry_object_1_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_1),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_1[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_1
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_1[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_1.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_1_fields_0(radical_highway_miu_sign_assets_geometry_materials_1, radical_highway_miu_sign_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_1_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_1_model.inc"
    radical_highway_miu_sign_assets_geometry_object_1_model_fields_0(radical_highway_miu_sign_assets_geometry_object_1_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_1)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_1 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_1.inc"
    radical_highway_miu_sign_assets_geometry_object_1_fields_0(&radical_highway_miu_sign_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_2[12] = {
ASSET_radical_highway_miu_sign_assets_points_2
};

Uint32 radical_highway_miu_sign_assets_geometry_object_2_model_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_2[12] = {
ASSET_radical_highway_miu_sign_assets_textures_2
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_2_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_2_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_2, radical_highway_miu_sign_assets_geometry_object_2_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_2),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_2[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_2
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_2[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_2.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_2_fields_0(radical_highway_miu_sign_assets_geometry_materials_2, radical_highway_miu_sign_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_2_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_2_model.inc"
    radical_highway_miu_sign_assets_geometry_object_2_model_fields_0(radical_highway_miu_sign_assets_geometry_object_2_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_2)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_2 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_2.inc"
    radical_highway_miu_sign_assets_geometry_object_2_fields_0(&radical_highway_miu_sign_assets_geometry_object_2_model, NULL, &radical_highway_miu_sign_assets_geometry_object_1)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_3[126] = {
ASSET_radical_highway_miu_sign_assets_points_3
};

Uint32 radical_highway_miu_sign_assets_geometry_object_3_model_vertex_arrays_2_components[126] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_3[140] = {
ASSET_radical_highway_miu_sign_assets_textures_3
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_3_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_3_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_3, radical_highway_miu_sign_assets_geometry_object_3_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_3),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_3[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_3
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_4[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_4
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_3_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_3_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_3_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_3_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_3[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_3.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_3_fields_0(radical_highway_miu_sign_assets_geometry_materials_3, radical_highway_miu_sign_assets_geometry_meshes_3_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_3_fields_1(radical_highway_miu_sign_assets_geometry_materials_4, radical_highway_miu_sign_assets_geometry_meshes_3_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_3_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_3_model.inc"
    radical_highway_miu_sign_assets_geometry_object_3_model_fields_0(radical_highway_miu_sign_assets_geometry_object_3_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_3, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_3 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_3.inc"
    radical_highway_miu_sign_assets_geometry_object_3_fields_0(&radical_highway_miu_sign_assets_geometry_object_3_model, &radical_highway_miu_sign_assets_geometry_object_2, NULL)
};

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_2_names[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_2_names.inc"
    { radical_highway_miu_sign_assets_texture_list_2_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_2_names_fields_1(radical_highway_miu32_rh005_label_1) },
    { radical_highway_miu_sign_assets_texture_list_2_names_fields_2(radical_highway_miu64_rh012_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_2 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_2.inc"
    radical_highway_miu_sign_assets_texture_list_2_fields_0(radical_highway_miu_sign_assets_texture_list_2_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_4[16] = {
ASSET_radical_highway_miu_sign_assets_points_4
};

Uint32 radical_highway_miu_sign_assets_geometry_object_4_model_vertex_arrays_2_components[16] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_4[16] = {
ASSET_radical_highway_miu_sign_assets_textures_4
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_4_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_4_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_4, radical_highway_miu_sign_assets_geometry_object_4_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_4),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_5[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_5
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_4[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_4.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_4_fields_0(radical_highway_miu_sign_assets_geometry_materials_5, radical_highway_miu_sign_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_4_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_4_model.inc"
    radical_highway_miu_sign_assets_geometry_object_4_model_fields_0(radical_highway_miu_sign_assets_geometry_object_4_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_4)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_4 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_4.inc"
    radical_highway_miu_sign_assets_geometry_object_4_fields_0(&radical_highway_miu_sign_assets_geometry_object_4_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_5[12] = {
ASSET_radical_highway_miu_sign_assets_points_5
};

Uint32 radical_highway_miu_sign_assets_geometry_object_5_model_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_5[12] = {
ASSET_radical_highway_miu_sign_assets_textures_5
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_5_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_5_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_5, radical_highway_miu_sign_assets_geometry_object_5_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_5),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_6[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_6
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_5[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_5.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_5_fields_0(radical_highway_miu_sign_assets_geometry_materials_6, radical_highway_miu_sign_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_5_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_5_model.inc"
    radical_highway_miu_sign_assets_geometry_object_5_model_fields_0(radical_highway_miu_sign_assets_geometry_object_5_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_5)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_5 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_5.inc"
    radical_highway_miu_sign_assets_geometry_object_5_fields_0(&radical_highway_miu_sign_assets_geometry_object_5_model, NULL, &radical_highway_miu_sign_assets_geometry_object_4)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_6[126] = {
ASSET_radical_highway_miu_sign_assets_points_6
};

Uint32 radical_highway_miu_sign_assets_geometry_object_6_model_vertex_arrays_2_components[126] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_6[140] = {
ASSET_radical_highway_miu_sign_assets_textures_6
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_6_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_6_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_6, radical_highway_miu_sign_assets_geometry_object_6_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_6),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_7[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_7
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_8[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_8
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_6_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_6_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_6_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_6_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_6[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_6.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_6_fields_0(radical_highway_miu_sign_assets_geometry_materials_7, radical_highway_miu_sign_assets_geometry_meshes_6_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_6_fields_1(radical_highway_miu_sign_assets_geometry_materials_8, radical_highway_miu_sign_assets_geometry_meshes_6_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_6_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_6_model.inc"
    radical_highway_miu_sign_assets_geometry_object_6_model_fields_0(radical_highway_miu_sign_assets_geometry_object_6_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_6 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_6.inc"
    radical_highway_miu_sign_assets_geometry_object_6_fields_0(&radical_highway_miu_sign_assets_geometry_object_6_model, &radical_highway_miu_sign_assets_geometry_object_5, NULL)
};

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_3_names[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_3_names.inc"
    { radical_highway_miu_sign_assets_texture_list_3_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_3_names_fields_1(radical_highway_miu32_rh005_label_1) },
    { radical_highway_miu_sign_assets_texture_list_3_names_fields_2(radical_highway_miu64_rh012_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_3 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_3.inc"
    radical_highway_miu_sign_assets_texture_list_3_fields_0(radical_highway_miu_sign_assets_texture_list_3_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_7[16] = {
ASSET_radical_highway_miu_sign_assets_points_7
};

Uint32 radical_highway_miu_sign_assets_geometry_object_7_model_vertex_arrays_2_components[16] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_7[16] = {
ASSET_radical_highway_miu_sign_assets_textures_7
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_7_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_7_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_7, radical_highway_miu_sign_assets_geometry_object_7_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_7),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_9[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_9
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_7_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_7_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_7[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_7.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_7_fields_0(radical_highway_miu_sign_assets_geometry_materials_9, radical_highway_miu_sign_assets_geometry_meshes_7_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_7_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_7_model.inc"
    radical_highway_miu_sign_assets_geometry_object_7_model_fields_0(radical_highway_miu_sign_assets_geometry_object_7_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_7)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_7 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_7.inc"
    radical_highway_miu_sign_assets_geometry_object_7_fields_0(&radical_highway_miu_sign_assets_geometry_object_7_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_8[12] = {
ASSET_radical_highway_miu_sign_assets_points_8
};

Uint32 radical_highway_miu_sign_assets_geometry_object_8_model_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_8[12] = {
ASSET_radical_highway_miu_sign_assets_textures_8
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_8_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_8_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_8, radical_highway_miu_sign_assets_geometry_object_8_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_8),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_10[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_10
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_8_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_8_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_8[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_8.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_8_fields_0(radical_highway_miu_sign_assets_geometry_materials_10, radical_highway_miu_sign_assets_geometry_meshes_8_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_8_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_8_model.inc"
    radical_highway_miu_sign_assets_geometry_object_8_model_fields_0(radical_highway_miu_sign_assets_geometry_object_8_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_8)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_8 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_8.inc"
    radical_highway_miu_sign_assets_geometry_object_8_fields_0(&radical_highway_miu_sign_assets_geometry_object_8_model, NULL, &radical_highway_miu_sign_assets_geometry_object_7)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_9[126] = {
ASSET_radical_highway_miu_sign_assets_points_9
};

Uint32 radical_highway_miu_sign_assets_geometry_object_9_model_vertex_arrays_2_components[126] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_9[140] = {
ASSET_radical_highway_miu_sign_assets_textures_9
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_9_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_9_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_9, radical_highway_miu_sign_assets_geometry_object_9_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_9),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_11[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_11
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_12[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_12
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_9_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_9_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_9_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_9_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_9[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_9.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_9_fields_0(radical_highway_miu_sign_assets_geometry_materials_11, radical_highway_miu_sign_assets_geometry_meshes_9_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_9_fields_1(radical_highway_miu_sign_assets_geometry_materials_12, radical_highway_miu_sign_assets_geometry_meshes_9_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_9_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_9_model.inc"
    radical_highway_miu_sign_assets_geometry_object_9_model_fields_0(radical_highway_miu_sign_assets_geometry_object_9_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_9, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_9 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_9.inc"
    radical_highway_miu_sign_assets_geometry_object_9_fields_0(&radical_highway_miu_sign_assets_geometry_object_9_model, &radical_highway_miu_sign_assets_geometry_object_8, NULL)
};

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_4_names[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_4_names.inc"
    { radical_highway_miu_sign_assets_texture_list_4_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_4_names_fields_1(radical_highway_miu32_rh005_label_1) },
    { radical_highway_miu_sign_assets_texture_list_4_names_fields_2(radical_highway_miu64_rh012_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_4 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_4.inc"
    radical_highway_miu_sign_assets_texture_list_4_fields_0(radical_highway_miu_sign_assets_texture_list_4_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_10[16] = {
ASSET_radical_highway_miu_sign_assets_points_10
};

Uint32 radical_highway_miu_sign_assets_geometry_object_10_model_vertex_arrays_2_components[16] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_10[16] = {
ASSET_radical_highway_miu_sign_assets_textures_10
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_10_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_10_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_10, radical_highway_miu_sign_assets_geometry_object_10_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_10),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_13[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_13
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_10_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_10_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_10[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_10.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_10_fields_0(radical_highway_miu_sign_assets_geometry_materials_13, radical_highway_miu_sign_assets_geometry_meshes_10_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_10_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_10_model.inc"
    radical_highway_miu_sign_assets_geometry_object_10_model_fields_0(radical_highway_miu_sign_assets_geometry_object_10_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_10)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_10 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_10.inc"
    radical_highway_miu_sign_assets_geometry_object_10_fields_0(&radical_highway_miu_sign_assets_geometry_object_10_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_11[12] = {
ASSET_radical_highway_miu_sign_assets_points_11
};

Uint32 radical_highway_miu_sign_assets_geometry_object_11_model_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_11[12] = {
ASSET_radical_highway_miu_sign_assets_textures_11
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_11_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_11_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_11, radical_highway_miu_sign_assets_geometry_object_11_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_11),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_14[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_14
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_11_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_11_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_11[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_11.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_11_fields_0(radical_highway_miu_sign_assets_geometry_materials_14, radical_highway_miu_sign_assets_geometry_meshes_11_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_11_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_11_model.inc"
    radical_highway_miu_sign_assets_geometry_object_11_model_fields_0(radical_highway_miu_sign_assets_geometry_object_11_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_11)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_11 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_11.inc"
    radical_highway_miu_sign_assets_geometry_object_11_fields_0(&radical_highway_miu_sign_assets_geometry_object_11_model, NULL, &radical_highway_miu_sign_assets_geometry_object_10)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_12[126] = {
ASSET_radical_highway_miu_sign_assets_points_12
};

Uint32 radical_highway_miu_sign_assets_geometry_object_12_model_vertex_arrays_2_components[126] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_12_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_12[140] = {
ASSET_radical_highway_miu_sign_assets_textures_12
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_12_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_12_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_12_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_12, radical_highway_miu_sign_assets_geometry_object_12_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_12),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_15[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_15
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_16[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_16
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_12_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_12_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_12_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_12_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_12[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_12.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_12_fields_0(radical_highway_miu_sign_assets_geometry_materials_15, radical_highway_miu_sign_assets_geometry_meshes_12_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_12_fields_1(radical_highway_miu_sign_assets_geometry_materials_16, radical_highway_miu_sign_assets_geometry_meshes_12_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_12_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_12_model.inc"
    radical_highway_miu_sign_assets_geometry_object_12_model_fields_0(radical_highway_miu_sign_assets_geometry_object_12_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_12, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_12 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_12.inc"
    radical_highway_miu_sign_assets_geometry_object_12_fields_0(&radical_highway_miu_sign_assets_geometry_object_12_model, &radical_highway_miu_sign_assets_geometry_object_11, NULL)
};

char radical_highway_miu128_rh005_label_1[13] __attribute__((aligned(4))) = "miu128_rh005";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_5_names[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_5_names.inc"
    { radical_highway_miu_sign_assets_texture_list_5_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_5_names_fields_1(radical_highway_miu128_rh005_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_5 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_5.inc"
    radical_highway_miu_sign_assets_texture_list_5_fields_0(radical_highway_miu_sign_assets_texture_list_5_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_13[19] = {
ASSET_radical_highway_miu_sign_assets_points_13
};

Uint32 radical_highway_miu_sign_assets_geometry_object_13_model_vertex_arrays_2_components[19] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_13[20] = {
ASSET_radical_highway_miu_sign_assets_textures_13
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_13_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_13_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_13, radical_highway_miu_sign_assets_geometry_object_13_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_13),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_17[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_17
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_18[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_18
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_13_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_13_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_13_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_13_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_13[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_13.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_13_fields_0(radical_highway_miu_sign_assets_geometry_materials_17, radical_highway_miu_sign_assets_geometry_meshes_13_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_13_fields_1(radical_highway_miu_sign_assets_geometry_materials_18, radical_highway_miu_sign_assets_geometry_meshes_13_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_13_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_13_model.inc"
    radical_highway_miu_sign_assets_geometry_object_13_model_fields_0(radical_highway_miu_sign_assets_geometry_object_13_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_13, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_13 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_13.inc"
    radical_highway_miu_sign_assets_geometry_object_13_fields_0(&radical_highway_miu_sign_assets_geometry_object_13_model, NULL, NULL)
};

char radical_highway_miu128_rh006_label_1[13] __attribute__((aligned(4))) = "miu128_rh006";

char radical_highway_miu256_rh001_label_1[13] __attribute__((aligned(4))) = "miu256_rh001";

char radical_highway_miu32_rh006_label_1[12] __attribute__((aligned(4))) = "miu32_rh006";

char radical_highway_miu32_rh007_label_1[12] __attribute__((aligned(4))) = "miu32_rh007";

char radical_highway_miu32_rh008_label_1[12] __attribute__((aligned(4))) = "miu32_rh008";

char radical_highway_miu32_rh010_label_1[12] __attribute__((aligned(4))) = "miu32_rh010";

char radical_highway_miu64_rh014_label_1[12] __attribute__((aligned(4))) = "miu64_rh014";

char radical_highway_miu64_rh015_label_1[12] __attribute__((aligned(4))) = "miu64_rh015";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_6_names[9] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_6_names.inc"
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_1(radical_highway_miu128_rh006_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_2(radical_highway_miu256_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_3(radical_highway_miu32_rh006_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_4(radical_highway_miu32_rh007_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_5(radical_highway_miu32_rh008_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_6(radical_highway_miu32_rh010_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_7(radical_highway_miu64_rh014_label_1) },
    { radical_highway_miu_sign_assets_texture_list_6_names_fields_8(radical_highway_miu64_rh015_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_6 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_6.inc"
    radical_highway_miu_sign_assets_texture_list_6_fields_0(radical_highway_miu_sign_assets_texture_list_6_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_14[12] = {
ASSET_radical_highway_miu_sign_assets_points_14
};

Uint32 radical_highway_miu_sign_assets_geometry_object_14_model_vertex_arrays_2_components[12] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_14_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_14[20] = {
ASSET_radical_highway_miu_sign_assets_textures_14
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_14_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_14_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_14_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_14, radical_highway_miu_sign_assets_geometry_object_14_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_14),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_19[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_19
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_20[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_20
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_14_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_14_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_14_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_14_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_14[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_14.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_14_fields_0(radical_highway_miu_sign_assets_geometry_materials_19, radical_highway_miu_sign_assets_geometry_meshes_14_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_14_fields_1(radical_highway_miu_sign_assets_geometry_materials_20, radical_highway_miu_sign_assets_geometry_meshes_14_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_14_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_14_model.inc"
    radical_highway_miu_sign_assets_geometry_object_14_model_fields_0(radical_highway_miu_sign_assets_geometry_object_14_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_14)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_14 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_14.inc"
    radical_highway_miu_sign_assets_geometry_object_14_fields_0(&radical_highway_miu_sign_assets_geometry_object_14_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_15[163] = {
ASSET_radical_highway_miu_sign_assets_points_15
};

Uint32 radical_highway_miu_sign_assets_geometry_object_15_model_vertex_arrays_2_components[163] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_15_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_15[190] = {
ASSET_radical_highway_miu_sign_assets_textures_15
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_15_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_15_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_15_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_15, radical_highway_miu_sign_assets_geometry_object_15_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_15),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_21[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_21
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_22[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_22
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_23[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_23
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_24[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_24
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_25[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_25
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_26[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_26
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_3_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_4_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_5_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_15_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_15_6_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_15[6] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_15.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_0(radical_highway_miu_sign_assets_geometry_materials_21, radical_highway_miu_sign_assets_geometry_meshes_15_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_1(radical_highway_miu_sign_assets_geometry_materials_22, radical_highway_miu_sign_assets_geometry_meshes_15_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_2(radical_highway_miu_sign_assets_geometry_materials_23, radical_highway_miu_sign_assets_geometry_meshes_15_3_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_3(radical_highway_miu_sign_assets_geometry_materials_24, radical_highway_miu_sign_assets_geometry_meshes_15_4_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_4(radical_highway_miu_sign_assets_geometry_materials_25, radical_highway_miu_sign_assets_geometry_meshes_15_5_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_15_fields_5(radical_highway_miu_sign_assets_geometry_materials_26, radical_highway_miu_sign_assets_geometry_meshes_15_6_display_list) },
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_27[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_27
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_16_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_16_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_16[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_16.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_16_fields_0(radical_highway_miu_sign_assets_geometry_materials_27, radical_highway_miu_sign_assets_geometry_meshes_16_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_15_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_15_model.inc"
    radical_highway_miu_sign_assets_geometry_object_15_model_fields_0(radical_highway_miu_sign_assets_geometry_object_15_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_15, radical_highway_miu_sign_assets_geometry_meshes_16)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_15 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_15.inc"
    radical_highway_miu_sign_assets_geometry_object_15_fields_0(&radical_highway_miu_sign_assets_geometry_object_15_model, &radical_highway_miu_sign_assets_geometry_object_14, NULL)
};

char radical_highway_miu32_rh001_label_1[12] __attribute__((aligned(4))) = "miu32_rh001";

char radical_highway_miu64_rh002_label_1[12] __attribute__((aligned(4))) = "miu64_rh002";

char radical_highway_miu64_rh018_label_1[12] __attribute__((aligned(4))) = "miu64_rh018";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_7_names[4] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_7_names.inc"
    { radical_highway_miu_sign_assets_texture_list_7_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_7_names_fields_1(radical_highway_miu32_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_7_names_fields_2(radical_highway_miu64_rh002_label_1) },
    { radical_highway_miu_sign_assets_texture_list_7_names_fields_3(radical_highway_miu64_rh018_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_7 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_7.inc"
    radical_highway_miu_sign_assets_texture_list_7_fields_0(radical_highway_miu_sign_assets_texture_list_7_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_16[4] = {
ASSET_radical_highway_miu_sign_assets_points_16
};

Uint32 radical_highway_miu_sign_assets_geometry_object_16_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_16_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_16[4] = {
ASSET_radical_highway_miu_sign_assets_textures_16
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_16_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_16_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_16_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_16, radical_highway_miu_sign_assets_geometry_object_16_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_16),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_28[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_28
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_17_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_17_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_17[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_17.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_17_fields_0(radical_highway_miu_sign_assets_geometry_materials_28, radical_highway_miu_sign_assets_geometry_meshes_17_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_16_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_16_model.inc"
    radical_highway_miu_sign_assets_geometry_object_16_model_fields_0(radical_highway_miu_sign_assets_geometry_object_16_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_17)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_16 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_16.inc"
    radical_highway_miu_sign_assets_geometry_object_16_fields_0(&radical_highway_miu_sign_assets_geometry_object_16_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_17[4] = {
ASSET_radical_highway_miu_sign_assets_points_17
};

Uint32 radical_highway_miu_sign_assets_geometry_object_17_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_17_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_17[4] = {
ASSET_radical_highway_miu_sign_assets_textures_17
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_17_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_17_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_17_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_17, radical_highway_miu_sign_assets_geometry_object_17_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_17),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_29[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_29
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_18_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_18_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_18[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_18.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_18_fields_0(radical_highway_miu_sign_assets_geometry_materials_29, radical_highway_miu_sign_assets_geometry_meshes_18_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_17_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_17_model.inc"
    radical_highway_miu_sign_assets_geometry_object_17_model_fields_0(radical_highway_miu_sign_assets_geometry_object_17_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_18)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_17 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_17.inc"
    radical_highway_miu_sign_assets_geometry_object_17_fields_0(&radical_highway_miu_sign_assets_geometry_object_17_model, NULL, &radical_highway_miu_sign_assets_geometry_object_16)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_18[61] = {
ASSET_radical_highway_miu_sign_assets_points_18
};

Uint32 radical_highway_miu_sign_assets_geometry_object_18_model_vertex_arrays_2_components[61] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_18_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_18[66] = {
ASSET_radical_highway_miu_sign_assets_textures_18
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_18_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_18_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_18_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_18, radical_highway_miu_sign_assets_geometry_object_18_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_18),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_30[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_30
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_31[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_31
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_32[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_32
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_19_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_19_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_19_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_19_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_19_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_19_3_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_19[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_19.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_19_fields_0(radical_highway_miu_sign_assets_geometry_materials_30, radical_highway_miu_sign_assets_geometry_meshes_19_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_19_fields_1(radical_highway_miu_sign_assets_geometry_materials_31, radical_highway_miu_sign_assets_geometry_meshes_19_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_19_fields_2(radical_highway_miu_sign_assets_geometry_materials_32, radical_highway_miu_sign_assets_geometry_meshes_19_3_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_18_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_18_model.inc"
    radical_highway_miu_sign_assets_geometry_object_18_model_fields_0(radical_highway_miu_sign_assets_geometry_object_18_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_19, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_18 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_18.inc"
    radical_highway_miu_sign_assets_geometry_object_18_fields_0(&radical_highway_miu_sign_assets_geometry_object_18_model, &radical_highway_miu_sign_assets_geometry_object_17, NULL)
};

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_8_names[4] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_8_names.inc"
    { radical_highway_miu_sign_assets_texture_list_8_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_8_names_fields_1(radical_highway_miu32_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_8_names_fields_2(radical_highway_miu64_rh002_label_1) },
    { radical_highway_miu_sign_assets_texture_list_8_names_fields_3(radical_highway_miu64_rh018_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_8 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_8.inc"
    radical_highway_miu_sign_assets_texture_list_8_fields_0(radical_highway_miu_sign_assets_texture_list_8_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_19[4] = {
ASSET_radical_highway_miu_sign_assets_points_19
};

Uint32 radical_highway_miu_sign_assets_geometry_object_19_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_19_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_19[4] = {
ASSET_radical_highway_miu_sign_assets_textures_19
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_19_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_19_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_19_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_19, radical_highway_miu_sign_assets_geometry_object_19_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_19),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_33[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_33
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_20_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_20_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_20[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_20.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_20_fields_0(radical_highway_miu_sign_assets_geometry_materials_33, radical_highway_miu_sign_assets_geometry_meshes_20_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_19_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_19_model.inc"
    radical_highway_miu_sign_assets_geometry_object_19_model_fields_0(radical_highway_miu_sign_assets_geometry_object_19_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_20)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_19 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_19.inc"
    radical_highway_miu_sign_assets_geometry_object_19_fields_0(&radical_highway_miu_sign_assets_geometry_object_19_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_20[4] = {
ASSET_radical_highway_miu_sign_assets_points_20
};

Uint32 radical_highway_miu_sign_assets_geometry_object_20_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_20_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_20[4] = {
ASSET_radical_highway_miu_sign_assets_textures_20
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_20_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_20_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_20_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_20, radical_highway_miu_sign_assets_geometry_object_20_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_20),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_34[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_34
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_21_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_21_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_21[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_21.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_21_fields_0(radical_highway_miu_sign_assets_geometry_materials_34, radical_highway_miu_sign_assets_geometry_meshes_21_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_20_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_20_model.inc"
    radical_highway_miu_sign_assets_geometry_object_20_model_fields_0(radical_highway_miu_sign_assets_geometry_object_20_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_21)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_20 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_20.inc"
    radical_highway_miu_sign_assets_geometry_object_20_fields_0(&radical_highway_miu_sign_assets_geometry_object_20_model, NULL, &radical_highway_miu_sign_assets_geometry_object_19)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_21[94] = {
ASSET_radical_highway_miu_sign_assets_points_21
};

Uint32 radical_highway_miu_sign_assets_geometry_object_21_model_vertex_arrays_2_components[94] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_21_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_21[104] = {
ASSET_radical_highway_miu_sign_assets_textures_21
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_21_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_21_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_21_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_21, radical_highway_miu_sign_assets_geometry_object_21_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_21),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_35[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_35
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_36[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_36
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_37[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_37
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_22_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_22_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_22_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_22_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_22_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_22_3_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_22[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_22.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_22_fields_0(radical_highway_miu_sign_assets_geometry_materials_35, radical_highway_miu_sign_assets_geometry_meshes_22_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_22_fields_1(radical_highway_miu_sign_assets_geometry_materials_36, radical_highway_miu_sign_assets_geometry_meshes_22_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_22_fields_2(radical_highway_miu_sign_assets_geometry_materials_37, radical_highway_miu_sign_assets_geometry_meshes_22_3_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_21_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_21_model.inc"
    radical_highway_miu_sign_assets_geometry_object_21_model_fields_0(radical_highway_miu_sign_assets_geometry_object_21_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_22, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_21 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_21.inc"
    radical_highway_miu_sign_assets_geometry_object_21_fields_0(&radical_highway_miu_sign_assets_geometry_object_21_model, &radical_highway_miu_sign_assets_geometry_object_20, NULL)
};

char radical_highway_miu64_rh022_label_1[12] __attribute__((aligned(4))) = "miu64_rh022";

char radical_highway_shcity128_16_label_2[13] __attribute__((aligned(4))) = "shcity128_16";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_9_names[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_9_names.inc"
    { radical_highway_miu_sign_assets_texture_list_9_names_fields_0(radical_highway_miu64_rh022_label_1) },
    { radical_highway_miu_sign_assets_texture_list_9_names_fields_1(radical_highway_shcity128_16_label_2) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_9 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_9.inc"
    radical_highway_miu_sign_assets_texture_list_9_fields_0(radical_highway_miu_sign_assets_texture_list_9_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_22[78] = {
ASSET_radical_highway_miu_sign_assets_points_22
};

Uint32 radical_highway_miu_sign_assets_geometry_object_22_model_vertex_arrays_2_components[78] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_22_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_22[172] = {
ASSET_radical_highway_miu_sign_assets_textures_22
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_22_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_22_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_22_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_22, radical_highway_miu_sign_assets_geometry_object_22_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_22),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_38[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_38
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_39[2] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_39
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_23_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_23_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_23_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_23_2_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_23[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_23.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_23_fields_0(radical_highway_miu_sign_assets_geometry_materials_38, radical_highway_miu_sign_assets_geometry_meshes_23_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_23_fields_1(radical_highway_miu_sign_assets_geometry_materials_39, radical_highway_miu_sign_assets_geometry_meshes_23_2_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_22_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_22_model.inc"
    radical_highway_miu_sign_assets_geometry_object_22_model_fields_0(radical_highway_miu_sign_assets_geometry_object_22_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_23, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_22 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_22.inc"
    radical_highway_miu_sign_assets_geometry_object_22_fields_0(&radical_highway_miu_sign_assets_geometry_object_22_model, NULL, NULL)
};

char radical_highway_miu128_ce002_label_1[13] __attribute__((aligned(4))) = "miu128_ce002";

char radical_highway_miu128_rh003_label_1[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu128_rh008_label_1[13] __attribute__((aligned(4))) = "miu128_rh008";

char radical_highway_miu64_rh001_label_1[12] __attribute__((aligned(4))) = "miu64_rh001";

char radical_highway_miu64_rh020_label_1[12] __attribute__((aligned(4))) = "miu64_rh020";

char radical_highway_shcity128_8_label_2[12] __attribute__((aligned(4))) = "shcity128_8";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_10_names[7] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_10_names.inc"
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_0(radical_highway_miu128_ce002_label_1) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_1(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_2(radical_highway_miu128_rh003_label_1) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_3(radical_highway_miu128_rh008_label_1) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_4(radical_highway_miu64_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_5(radical_highway_miu64_rh020_label_1) },
    { radical_highway_miu_sign_assets_texture_list_10_names_fields_6(radical_highway_shcity128_8_label_2) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_10 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_10.inc"
    radical_highway_miu_sign_assets_texture_list_10_fields_0(radical_highway_miu_sign_assets_texture_list_10_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_23[166] = {
ASSET_radical_highway_miu_sign_assets_points_23
};

Uint32 radical_highway_miu_sign_assets_geometry_object_23_model_vertex_arrays_2_components[166] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_23_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_23[210] = {
ASSET_radical_highway_miu_sign_assets_textures_23
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_23_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_23_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_23_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_23, radical_highway_miu_sign_assets_geometry_object_23_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_23),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_40[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_40
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_41[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_41
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_42[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_42
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_43[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_43
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_44[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_44
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_45[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_45
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_46[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_46
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_3_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_4_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_4_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_5_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_6_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_6_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_24_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_24_7_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_24[7] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_24.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_0(radical_highway_miu_sign_assets_geometry_materials_40, radical_highway_miu_sign_assets_geometry_meshes_24_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_1(radical_highway_miu_sign_assets_geometry_materials_41, radical_highway_miu_sign_assets_geometry_meshes_24_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_2(radical_highway_miu_sign_assets_geometry_materials_42, radical_highway_miu_sign_assets_geometry_meshes_24_3_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_3(radical_highway_miu_sign_assets_geometry_materials_43, radical_highway_miu_sign_assets_geometry_meshes_24_4_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_4(radical_highway_miu_sign_assets_geometry_materials_44, radical_highway_miu_sign_assets_geometry_meshes_24_5_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_5(radical_highway_miu_sign_assets_geometry_materials_45, radical_highway_miu_sign_assets_geometry_meshes_24_6_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_24_fields_6(radical_highway_miu_sign_assets_geometry_materials_46, radical_highway_miu_sign_assets_geometry_meshes_24_7_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_23_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_23_model.inc"
    radical_highway_miu_sign_assets_geometry_object_23_model_fields_0(radical_highway_miu_sign_assets_geometry_object_23_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_24, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_23 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_23.inc"
    radical_highway_miu_sign_assets_geometry_object_23_fields_0(&radical_highway_miu_sign_assets_geometry_object_23_model, NULL, NULL)
};

char radical_highway_miu128_rh009_label_1[13] __attribute__((aligned(4))) = "miu128_rh009";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_11_names[8] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_11_names.inc"
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_0(radical_highway_miu128_rh009_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_1(radical_highway_miu128_ce002_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_2(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_3(radical_highway_miu128_rh003_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_4(radical_highway_miu128_rh008_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_5(radical_highway_miu64_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_6(radical_highway_miu64_rh020_label_1) },
    { radical_highway_miu_sign_assets_texture_list_11_names_fields_7(radical_highway_shcity128_8_label_2) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_11 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_11.inc"
    radical_highway_miu_sign_assets_texture_list_11_fields_0(radical_highway_miu_sign_assets_texture_list_11_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_24[208] = {
ASSET_radical_highway_miu_sign_assets_points_24
};

Uint32 radical_highway_miu_sign_assets_geometry_object_24_model_vertex_arrays_2_components[208] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_24_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_24[242] = {
ASSET_radical_highway_miu_sign_assets_textures_24
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_24_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_24_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_24_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_24, radical_highway_miu_sign_assets_geometry_object_24_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_24),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_47[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_47
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_48[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_48
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_49[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_49
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_50[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_50
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_51[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_51
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_52[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_52
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_53[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_53
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_54[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_54
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_3_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_4_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_5_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_6_display_list[384] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_6_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_7_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_25_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_25_8_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_25[8] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_25.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_0(radical_highway_miu_sign_assets_geometry_materials_47, radical_highway_miu_sign_assets_geometry_meshes_25_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_1(radical_highway_miu_sign_assets_geometry_materials_48, radical_highway_miu_sign_assets_geometry_meshes_25_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_2(radical_highway_miu_sign_assets_geometry_materials_49, radical_highway_miu_sign_assets_geometry_meshes_25_3_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_3(radical_highway_miu_sign_assets_geometry_materials_50, radical_highway_miu_sign_assets_geometry_meshes_25_4_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_4(radical_highway_miu_sign_assets_geometry_materials_51, radical_highway_miu_sign_assets_geometry_meshes_25_5_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_5(radical_highway_miu_sign_assets_geometry_materials_52, radical_highway_miu_sign_assets_geometry_meshes_25_6_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_6(radical_highway_miu_sign_assets_geometry_materials_53, radical_highway_miu_sign_assets_geometry_meshes_25_7_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_25_fields_7(radical_highway_miu_sign_assets_geometry_materials_54, radical_highway_miu_sign_assets_geometry_meshes_25_8_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_24_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_24_model.inc"
    radical_highway_miu_sign_assets_geometry_object_24_model_fields_0(radical_highway_miu_sign_assets_geometry_object_24_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_25, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_24 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_24.inc"
    radical_highway_miu_sign_assets_geometry_object_24_fields_0(&radical_highway_miu_sign_assets_geometry_object_24_model, NULL, NULL)
};

char radical_highway_miu128_rh010_label_1[13] __attribute__((aligned(4))) = "miu128_rh010";

char radical_highway_miu256_rh002_label_1[13] __attribute__((aligned(4))) = "miu256_rh002";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_12_names[7] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_12_names.inc"
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_0(radical_highway_miu128_rh002_label_2) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_1(radical_highway_miu128_rh003_label_1) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_2(radical_highway_miu128_rh010_label_1) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_3(radical_highway_miu256_rh002_label_1) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_4(radical_highway_miu64_rh001_label_1) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_5(radical_highway_miu64_rh020_label_1) },
    { radical_highway_miu_sign_assets_texture_list_12_names_fields_6(radical_highway_shcity128_8_label_2) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_12 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_12.inc"
    radical_highway_miu_sign_assets_texture_list_12_fields_0(radical_highway_miu_sign_assets_texture_list_12_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_25[4] = {
ASSET_radical_highway_miu_sign_assets_points_25
};

Uint32 radical_highway_miu_sign_assets_geometry_object_25_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_25_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_25[4] = {
ASSET_radical_highway_miu_sign_assets_textures_25
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_25_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_25_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_25_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_25, radical_highway_miu_sign_assets_geometry_object_25_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_25),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_55[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_55
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_26_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_26_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_26[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_26.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_26_fields_0(radical_highway_miu_sign_assets_geometry_materials_55, radical_highway_miu_sign_assets_geometry_meshes_26_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_25_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_25_model.inc"
    radical_highway_miu_sign_assets_geometry_object_25_model_fields_0(radical_highway_miu_sign_assets_geometry_object_25_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_26, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_25 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_25.inc"
    radical_highway_miu_sign_assets_geometry_object_25_fields_0(&radical_highway_miu_sign_assets_geometry_object_25_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_26[4] = {
ASSET_radical_highway_miu_sign_assets_points_26
};

Uint32 radical_highway_miu_sign_assets_geometry_object_26_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_26_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_26[4] = {
ASSET_radical_highway_miu_sign_assets_textures_26
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_26_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_26_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_26_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_26, radical_highway_miu_sign_assets_geometry_object_26_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_26),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_56[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_56
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_27_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_27_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_27[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_27.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_27_fields_0(radical_highway_miu_sign_assets_geometry_materials_56, radical_highway_miu_sign_assets_geometry_meshes_27_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_26_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_26_model.inc"
    radical_highway_miu_sign_assets_geometry_object_26_model_fields_0(radical_highway_miu_sign_assets_geometry_object_26_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_27, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_26 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_26.inc"
    radical_highway_miu_sign_assets_geometry_object_26_fields_0(&radical_highway_miu_sign_assets_geometry_object_26_model, NULL, &radical_highway_miu_sign_assets_geometry_object_25)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_27[168] = {
ASSET_radical_highway_miu_sign_assets_points_27
};

Uint32 radical_highway_miu_sign_assets_geometry_object_27_model_vertex_arrays_2_components[168] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_27_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_27[202] = {
ASSET_radical_highway_miu_sign_assets_textures_27
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_27_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_27_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_27_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_27, radical_highway_miu_sign_assets_geometry_object_27_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_27),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_57[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_57
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_58[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_58
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_59[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_59
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_60[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_60
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_61[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_61
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_62[1] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_62
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_1_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_2_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_3_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_4_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_5_display_list[288] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_5_display_list
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_28_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_28_6_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_28[6] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_28.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_0(radical_highway_miu_sign_assets_geometry_materials_57, radical_highway_miu_sign_assets_geometry_meshes_28_1_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_1(radical_highway_miu_sign_assets_geometry_materials_58, radical_highway_miu_sign_assets_geometry_meshes_28_2_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_2(radical_highway_miu_sign_assets_geometry_materials_59, radical_highway_miu_sign_assets_geometry_meshes_28_3_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_3(radical_highway_miu_sign_assets_geometry_materials_60, radical_highway_miu_sign_assets_geometry_meshes_28_4_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_4(radical_highway_miu_sign_assets_geometry_materials_61, radical_highway_miu_sign_assets_geometry_meshes_28_5_display_list) },
    { radical_highway_miu_sign_assets_geometry_meshes_28_fields_5(radical_highway_miu_sign_assets_geometry_materials_62, radical_highway_miu_sign_assets_geometry_meshes_28_6_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_27_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_27_model.inc"
    radical_highway_miu_sign_assets_geometry_object_27_model_fields_0(radical_highway_miu_sign_assets_geometry_object_27_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_28, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_27 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_27.inc"
    radical_highway_miu_sign_assets_geometry_object_27_fields_0(&radical_highway_miu_sign_assets_geometry_object_27_model, &radical_highway_miu_sign_assets_geometry_object_26, NULL)
};

char radical_highway_miu128_rh012_label_1[13] __attribute__((aligned(4))) = "miu128_rh012";

char radical_highway_miu64_rh021_label_1[12] __attribute__((aligned(4))) = "miu64_rh021";

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_13_names[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_13_names.inc"
    { radical_highway_miu_sign_assets_texture_list_13_names_fields_0(radical_highway_miu128_rh012_label_1) },
    { radical_highway_miu_sign_assets_texture_list_13_names_fields_1(radical_highway_miu64_rh021_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_13 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_13.inc"
    radical_highway_miu_sign_assets_texture_list_13_fields_0(radical_highway_miu_sign_assets_texture_list_13_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_28[4] = {
ASSET_radical_highway_miu_sign_assets_points_28
};

Uint32 radical_highway_miu_sign_assets_geometry_object_28_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_28_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_28[4] = {
ASSET_radical_highway_miu_sign_assets_textures_28
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_28_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_28_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_28_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_28, radical_highway_miu_sign_assets_geometry_object_28_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_28),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_63[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_63
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_29_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_29_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_29[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_29.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_29_fields_0(radical_highway_miu_sign_assets_geometry_materials_63, radical_highway_miu_sign_assets_geometry_meshes_29_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_28_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_28_model.inc"
    radical_highway_miu_sign_assets_geometry_object_28_model_fields_0(radical_highway_miu_sign_assets_geometry_object_28_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_29)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_28 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_28.inc"
    radical_highway_miu_sign_assets_geometry_object_28_fields_0(&radical_highway_miu_sign_assets_geometry_object_28_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_29[4] = {
ASSET_radical_highway_miu_sign_assets_points_29
};

Uint32 radical_highway_miu_sign_assets_geometry_object_29_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_29_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_29[4] = {
ASSET_radical_highway_miu_sign_assets_textures_29
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_29_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_29_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_29_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_29, radical_highway_miu_sign_assets_geometry_object_29_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_29),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_64[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_64
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_30_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_30_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_30[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_30.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_30_fields_0(radical_highway_miu_sign_assets_geometry_materials_64, radical_highway_miu_sign_assets_geometry_meshes_30_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_29_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_29_model.inc"
    radical_highway_miu_sign_assets_geometry_object_29_model_fields_0(radical_highway_miu_sign_assets_geometry_object_29_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_30)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_29 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_29.inc"
    radical_highway_miu_sign_assets_geometry_object_29_fields_0(&radical_highway_miu_sign_assets_geometry_object_29_model, NULL, &radical_highway_miu_sign_assets_geometry_object_28)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_30[4] = {
ASSET_radical_highway_miu_sign_assets_points_30
};

Uint32 radical_highway_miu_sign_assets_geometry_object_30_model_vertex_arrays_2_components[4] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_30_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_30[4] = {
ASSET_radical_highway_miu_sign_assets_textures_30
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_30_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_30_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_30_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_30, radical_highway_miu_sign_assets_geometry_object_30_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_30),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_65[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_65
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_31_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_31_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_31[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_31.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_31_fields_0(radical_highway_miu_sign_assets_geometry_materials_65, radical_highway_miu_sign_assets_geometry_meshes_31_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_30_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_30_model.inc"
    radical_highway_miu_sign_assets_geometry_object_30_model_fields_0(radical_highway_miu_sign_assets_geometry_object_30_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_31)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_30 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_30.inc"
    radical_highway_miu_sign_assets_geometry_object_30_fields_0(&radical_highway_miu_sign_assets_geometry_object_30_model, NULL, &radical_highway_miu_sign_assets_geometry_object_29)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_31[26] = {
ASSET_radical_highway_miu_sign_assets_points_31
};

Uint32 radical_highway_miu_sign_assets_geometry_object_31_model_vertex_arrays_2_components[26] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_31_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_31[32] = {
ASSET_radical_highway_miu_sign_assets_textures_31
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_31_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_31_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_31_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_31, radical_highway_miu_sign_assets_geometry_object_31_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_31),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_66[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_66
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_32_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_32_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_32[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_32.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_32_fields_0(radical_highway_miu_sign_assets_geometry_materials_66, radical_highway_miu_sign_assets_geometry_meshes_32_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_31_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_31_model.inc"
    radical_highway_miu_sign_assets_geometry_object_31_model_fields_0(radical_highway_miu_sign_assets_geometry_object_31_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_32, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_31 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_31.inc"
    radical_highway_miu_sign_assets_geometry_object_31_fields_0(&radical_highway_miu_sign_assets_geometry_object_31_model, &radical_highway_miu_sign_assets_geometry_object_30, NULL)
};

NJS_TEXNAME radical_highway_miu_sign_assets_texture_list_14_names[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_14_names.inc"
    { radical_highway_miu_sign_assets_texture_list_14_names_fields_0(radical_highway_miu128_rh012_label_1) },
    { radical_highway_miu_sign_assets_texture_list_14_names_fields_1(radical_highway_miu64_rh021_label_1) },
};

NJS_TEXLIST radical_highway_miu_sign_assets_texture_list_14 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_list_14.inc"
    radical_highway_miu_sign_assets_texture_list_14_fields_0(radical_highway_miu_sign_assets_texture_list_14_names)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_32[8] = {
ASSET_radical_highway_miu_sign_assets_points_32
};

Uint32 radical_highway_miu_sign_assets_geometry_object_32_model_vertex_arrays_2_components[8] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_32_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_32[8] = {
ASSET_radical_highway_miu_sign_assets_textures_32
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_32_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_32_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_32_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_32, radical_highway_miu_sign_assets_geometry_object_32_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_32),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_67[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_67
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_33_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_33_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_33[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_33.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_33_fields_0(radical_highway_miu_sign_assets_geometry_materials_67, radical_highway_miu_sign_assets_geometry_meshes_33_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_32_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_32_model.inc"
    radical_highway_miu_sign_assets_geometry_object_32_model_fields_0(radical_highway_miu_sign_assets_geometry_object_32_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_33)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_32 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_32.inc"
    radical_highway_miu_sign_assets_geometry_object_32_fields_0(&radical_highway_miu_sign_assets_geometry_object_32_model, NULL, NULL)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_33[8] = {
ASSET_radical_highway_miu_sign_assets_points_33
};

Uint32 radical_highway_miu_sign_assets_geometry_object_33_model_vertex_arrays_2_components[8] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_33_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_33[8] = {
ASSET_radical_highway_miu_sign_assets_textures_33
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_33_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_33_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_33_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_33, radical_highway_miu_sign_assets_geometry_object_33_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_33),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_68[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_68
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_34_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_34_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_34[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_34.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_34_fields_0(radical_highway_miu_sign_assets_geometry_materials_68, radical_highway_miu_sign_assets_geometry_meshes_34_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_33_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_33_model.inc"
    radical_highway_miu_sign_assets_geometry_object_33_model_fields_0(radical_highway_miu_sign_assets_geometry_object_33_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_34)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_33 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_33.inc"
    radical_highway_miu_sign_assets_geometry_object_33_fields_0(&radical_highway_miu_sign_assets_geometry_object_33_model, NULL, &radical_highway_miu_sign_assets_geometry_object_32)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_34[8] = {
ASSET_radical_highway_miu_sign_assets_points_34
};

Uint32 radical_highway_miu_sign_assets_geometry_object_34_model_vertex_arrays_2_components[8] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_34_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_34[8] = {
ASSET_radical_highway_miu_sign_assets_textures_34
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_34_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_34_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_34_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_34, radical_highway_miu_sign_assets_geometry_object_34_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_34),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_69[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_69
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_35_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_35_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_35[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_35.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_35_fields_0(radical_highway_miu_sign_assets_geometry_materials_69, radical_highway_miu_sign_assets_geometry_meshes_35_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_34_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_34_model.inc"
    radical_highway_miu_sign_assets_geometry_object_34_model_fields_0(radical_highway_miu_sign_assets_geometry_object_34_model_vertex_arrays, NULL, NULL, radical_highway_miu_sign_assets_geometry_meshes_35)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_34 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_34.inc"
    radical_highway_miu_sign_assets_geometry_object_34_fields_0(&radical_highway_miu_sign_assets_geometry_object_34_model, NULL, &radical_highway_miu_sign_assets_geometry_object_33)
};

NJS_POINT3 radical_highway_miu_sign_assets_points_35[52] = {
ASSET_radical_highway_miu_sign_assets_points_35
};

Uint32 radical_highway_miu_sign_assets_geometry_object_35_model_vertex_arrays_2_components[52] = {
ASSET_radical_highway_miu_sign_assets_geometry_object_35_model_vertex_arrays_2_components
};

NJS_TEX radical_highway_miu_sign_assets_textures_35[64] = {
ASSET_radical_highway_miu_sign_assets_textures_35
};

GJS_ARRAY radical_highway_miu_sign_assets_geometry_object_35_model_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway/miu_sign_assets_geometry_object_35_model_vertex_arrays.inc"
    miu_sign_assets_geometry_object_35_model_vertex_arrays_fields_0(radical_highway_miu_sign_assets_points_35, radical_highway_miu_sign_assets_geometry_object_35_model_vertex_arrays_2_components, radical_highway_miu_sign_assets_textures_35),
};

GJS_MATERIAL radical_highway_miu_sign_assets_geometry_materials_70[10] = {
ASSET_radical_highway_miu_sign_assets_geometry_materials_70
};

Uint8 radical_highway_miu_sign_assets_geometry_meshes_36_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_radical_highway_miu_sign_assets_geometry_meshes_36_1_display_list
};

GJS_MESHSET radical_highway_miu_sign_assets_geometry_meshes_36[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_meshes_36.inc"
    { radical_highway_miu_sign_assets_geometry_meshes_36_fields_0(radical_highway_miu_sign_assets_geometry_materials_70, radical_highway_miu_sign_assets_geometry_meshes_36_1_display_list) },
};

GJS_MODEL radical_highway_miu_sign_assets_geometry_object_35_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_35_model.inc"
    radical_highway_miu_sign_assets_geometry_object_35_model_fields_0(radical_highway_miu_sign_assets_geometry_object_35_model_vertex_arrays, NULL, radical_highway_miu_sign_assets_geometry_meshes_36, NULL)
};

GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_35 = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_object_35.inc"
    radical_highway_miu_sign_assets_geometry_object_35_fields_0(&radical_highway_miu_sign_assets_geometry_object_35_model, &radical_highway_miu_sign_assets_geometry_object_34, NULL)
};

NJS_MATERIAL radical_highway_miu_sign_assets_materials[1] = {
ASSET_radical_highway_miu_sign_assets_materials
};

Sint16 radical_highway_miu_sign_assets_object_model_meshes_1_indices[22] = {
ASSET_radical_highway_miu_sign_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_miu_sign_assets_object_model_meshes[1] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_object_model_meshes.inc"
    { radical_highway_miu_sign_assets_object_model_meshes_fields_0(radical_highway_miu_sign_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_miu_sign_assets_points_36[8] = {
ASSET_radical_highway_miu_sign_assets_points_36
};

NJS_VECTOR radical_highway_miu_sign_assets_vectors[8] = {
ASSET_radical_highway_miu_sign_assets_vectors
};

NJS_MODEL radical_highway_miu_sign_assets_object_model = {
#include "assets/stg14D/radical_highway_miu_sign_assets_object_model.inc"
    radical_highway_miu_sign_assets_object_model_fields_0(radical_highway_miu_sign_assets_points_36, radical_highway_miu_sign_assets_vectors, (NJS_MESHSET*)&radical_highway_miu_sign_assets_object_model_meshes, radical_highway_miu_sign_assets_materials)
};

NJS_OBJECT radical_highway_miu_sign_assets_object = {
#include "assets/stg14D/radical_highway_miu_sign_assets_object.inc"
    radical_highway_miu_sign_assets_object_fields_0(&radical_highway_miu_sign_assets_object_model, NULL, NULL)
};

size_assert(CCL_INFO, 0x30);

NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_1[11] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_lists_1.inc"
    radical_highway_miu_sign_assets_texture_lists_1_fields_0(&radical_highway_miu_sign_assets_texture_list_5, &radical_highway_miu_sign_assets_texture_list_2, &radical_highway_miu_sign_assets_texture_list_1, &radical_highway_miu_sign_assets_texture_list_4, &radical_highway_miu_sign_assets_texture_list_3, &radical_highway_miu_sign_assets_texture_list_6, &radical_highway_miu_sign_assets_texture_list_7, &radical_highway_miu_sign_assets_texture_list_8, &radical_highway_miu_sign_assets_texture_list_9, &radical_highway_miu_sign_assets_texture_list_9),
};

NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_2[4] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_lists_2.inc"
    radical_highway_miu_sign_assets_texture_lists_2_fields_0(&radical_highway_miu_sign_assets_texture_list_10, &radical_highway_miu_sign_assets_texture_list_11, &radical_highway_miu_sign_assets_texture_list_12),
};

NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_3[3] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_texture_lists_3.inc"
    radical_highway_miu_sign_assets_texture_lists_3_fields_0(&radical_highway_miu_sign_assets_texture_list_14, &radical_highway_miu_sign_assets_texture_list_13),
};

GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_1[10] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_geometry_objects_1.inc"
    radical_highway_miu_sign_assets_geometry_objects_1_fields_0(&radical_highway_miu_sign_assets_geometry_object_13, &radical_highway_miu_sign_assets_geometry_object_6, &radical_highway_miu_sign_assets_geometry_object_3, &radical_highway_miu_sign_assets_geometry_object_12, &radical_highway_miu_sign_assets_geometry_object_9, &radical_highway_miu_sign_assets_geometry_object_15, &radical_highway_miu_sign_assets_geometry_object_18, &radical_highway_miu_sign_assets_geometry_object_21, &radical_highway_miu_sign_assets_geometry_object_22),
};

GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_2[3] = {
    &radical_highway_miu_sign_assets_geometry_object_23, &radical_highway_miu_sign_assets_geometry_object_24, &radical_highway_miu_sign_assets_geometry_object_27,
};

GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_3[2] = {
    &radical_highway_miu_sign_assets_geometry_object_35, &radical_highway_miu_sign_assets_geometry_object_31,
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_1[1] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_1
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_2[7] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_2
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_3[7] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_3
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_4[4] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_4
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_5[1] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_5
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_6[2] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_6
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_7[1] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_7
};

CCL_INFO *radical_highway_miu_sign_assets_pointer_table_1[10] = {
    radical_highway_miu_sign_assets_collision_shapes_1, radical_highway_miu_sign_assets_collision_shapes_3, radical_highway_miu_sign_assets_collision_shapes_2,
    radical_highway_miu_sign_assets_collision_shapes_2, radical_highway_miu_sign_assets_collision_shapes_3, radical_highway_miu_sign_assets_collision_shapes_4,
    radical_highway_miu_sign_assets_collision_shapes_5, radical_highway_miu_sign_assets_collision_shapes_6, radical_highway_miu_sign_assets_collision_shapes_7,
    radical_highway_miu_sign_assets_collision_shapes_7,
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_8[4] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_8
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_9[5] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_9
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_10[5] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_10
};

CCL_INFO *radical_highway_miu_sign_assets_pointer_table_2[3] = {
    radical_highway_miu_sign_assets_collision_shapes_8, radical_highway_miu_sign_assets_collision_shapes_9, radical_highway_miu_sign_assets_collision_shapes_10,
};

CCL_INFO radical_highway_miu_sign_assets_collision_shapes_11[1] = {
ASSET_radical_highway_miu_sign_assets_collision_shapes_11
};

CCL_INFO *radical_highway_miu_sign_assets_collision_shapes[2] = {
#include "assets/stg14D/radical_highway_miu_sign_assets_resource_payload.inc"
    radical_highway_miu_sign_assets_resource_payload_fields_0(radical_highway_miu_sign_assets_collision_shapes_11),
};

Sint32 radical_highway_miu_sign_assets_signed_words_1[10] = {
ASSET_radical_highway_miu_sign_assets_signed_words_1
};
Sint32 radical_highway_miu_sign_assets_signed_words_2[3] = {
ASSET_radical_highway_miu_sign_assets_signed_words_2
};
Sint32 radical_highway_miu_sign_assets_signed_words_3[2] = {
ASSET_radical_highway_miu_sign_assets_signed_words_3
};
