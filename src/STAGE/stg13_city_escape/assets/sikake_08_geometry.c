#include "assets/stg13D/sikake_08_geometry.inc"

#include "assets/stg13D/spring_head_and_suppo.inc"
#include "assets/stg13D/spring_head_display_l_display_lists.inc"
#include "assets/stg13D/triple_spring_head_texcoords.inc"
#include "assets/stg13D/spring_head_materials.inc"
#include "assets/stg13D/triple_spring_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_sikake_01_128_label_2[14];
extern char city_escape_sikake_02_128_label_2[14];
extern char city_escape_sikake_08_64_label_2[13];
extern char city_escape_sikake_15_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_08_geometry_texture_list_names[4];
extern NJS_TEXLIST city_escape_sikake_08_geometry_texture_list;
extern NJS_POINT3 city_escape_sikake_08_geometry_vertex_arrays_1_1_components[43];
extern NJS_VECTOR city_escape_sikake_08_geometry_vertex_arrays_1_2_components[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY city_escape_sikake_08_geometry_vertex_arrays_1[4];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_4_materials[1];
extern Uint8 city_escape_sikake_08_geometry_meshes_1_1_display_list[192];
extern Uint8 city_escape_sikake_08_geometry_meshes_1_2_display_list[96];
extern Uint8 city_escape_sikake_08_geometry_meshes_1_3_display_list[64];
extern Uint8 city_escape_sikake_08_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET city_escape_sikake_08_geometry_meshes_1[4];
extern GJS_MODEL city_escape_sikake_08_geometry_model_1;
extern NJS_POINT3 city_escape_sikake_08_geometry_vertex_arrays_2_1_components[38];
extern NJS_VECTOR city_escape_sikake_08_geometry_vertex_arrays_2_2_components[38];
extern NJS_TEX city_escape_sikake_08_geometry_vertex_arrays_2_3_components[80];
extern GJS_ARRAY city_escape_sikake_08_geometry_vertex_arrays_2[4];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_2_materials[1];
extern GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_3_materials[1];
extern Uint8 city_escape_sikake_08_geometry_meshes_2_1_display_list[288];
extern Uint8 city_escape_sikake_08_geometry_meshes_2_2_display_list[96];
extern Uint8 city_escape_sikake_08_geometry_meshes_2_3_display_list[32];
extern GJS_MESHSET city_escape_sikake_08_geometry_meshes_2[3];
extern GJS_MODEL city_escape_sikake_08_geometry_model_2;

char city_escape_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char city_escape_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char city_escape_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME city_escape_sikake_08_geometry_texture_list_names[4] = { { city_escape_sikake_01_128_label_2, 0x0u, 0x0u }, { city_escape_sikake_02_128_label_2, 0x0u, 0x0u }, { city_escape_sikake_08_64_label_2, 0x0u, 0x0u }, { city_escape_sikake_15_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_sikake_08_geometry_texture_list = { city_escape_sikake_08_geometry_texture_list_names, 4 };

NJS_POINT3 city_escape_sikake_08_geometry_vertex_arrays_1_1_components[43] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_1_1_components
};

NJS_VECTOR city_escape_sikake_08_geometry_vertex_arrays_1_2_components[43] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_1_2_components
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_triple_spring_head_texcoords
};

GJS_ARRAY city_escape_sikake_08_geometry_vertex_arrays_1[4] = {
#include "assets/stg13D/escape_sikake_08_geometry_vertex_arrays_1.inc"
    { escape_sikake_08_geometry_vertex_arrays_1_fields_0(city_escape_sikake_08_geometry_vertex_arrays_1_1_components) },
    { escape_sikake_08_geometry_vertex_arrays_1_fields_1(city_escape_sikake_08_geometry_vertex_arrays_1_2_components) },
    { escape_sikake_08_geometry_vertex_arrays_1_fields_2(triple_spring_head_texcoords) },
    { escape_sikake_08_geometry_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_materials
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_2_materials[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_materials
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_1_4_materials[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_materials
};

Uint8 city_escape_sikake_08_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_display_list
};

Uint8 city_escape_sikake_08_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_display_list
};

Uint8 city_escape_sikake_08_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_3_display_list
};

Uint8 city_escape_sikake_08_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_display_list
};

GJS_MESHSET city_escape_sikake_08_geometry_meshes_1[4] = {
#include "assets/stg13D/city_escape_sikake_08_geometry_meshes_1.inc"
    { city_escape_sikake_08_geometry_meshes_1_fields_0(city_escape_sikake_08_geometry_meshes_1_1_materials, city_escape_sikake_08_geometry_meshes_1_1_display_list) },
    { city_escape_sikake_08_geometry_meshes_1_fields_1(city_escape_sikake_08_geometry_meshes_1_2_materials, city_escape_sikake_08_geometry_meshes_1_2_display_list) },
    { city_escape_sikake_08_geometry_meshes_1_fields_2(NULL, city_escape_sikake_08_geometry_meshes_1_3_display_list) },
    { city_escape_sikake_08_geometry_meshes_1_fields_3(city_escape_sikake_08_geometry_meshes_1_4_materials, city_escape_sikake_08_geometry_meshes_1_4_display_list) },
};

GJS_MODEL city_escape_sikake_08_geometry_model_1 = {
#include "assets/stg13D/city_escape_sikake_08_geometry_model_1.inc"
    city_escape_sikake_08_geometry_model_1_fields_0(city_escape_sikake_08_geometry_vertex_arrays_1, NULL, city_escape_sikake_08_geometry_meshes_1, NULL)
};

NJS_POINT3 city_escape_sikake_08_geometry_vertex_arrays_2_1_components[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_1_components
};

NJS_VECTOR city_escape_sikake_08_geometry_vertex_arrays_2_2_components[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_2_components
};

NJS_TEX city_escape_sikake_08_geometry_vertex_arrays_2_3_components[80] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_3_components
};

GJS_ARRAY city_escape_sikake_08_geometry_vertex_arrays_2[4] = {
#include "assets/stg13D/escape_sikake_08_geometry_vertex_arrays_2.inc"
    { escape_sikake_08_geometry_vertex_arrays_2_fields_0(city_escape_sikake_08_geometry_vertex_arrays_2_1_components) },
    { escape_sikake_08_geometry_vertex_arrays_2_fields_1(city_escape_sikake_08_geometry_vertex_arrays_2_2_components) },
    { escape_sikake_08_geometry_vertex_arrays_2_fields_2(city_escape_sikake_08_geometry_vertex_arrays_2_3_components) },
    { escape_sikake_08_geometry_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_materials
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_2_materials[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_materials
};

GJS_MATERIAL city_escape_sikake_08_geometry_meshes_2_3_materials[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_materials
};

Uint8 city_escape_sikake_08_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_display_list
};

Uint8 city_escape_sikake_08_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_display_list
};

Uint8 city_escape_sikake_08_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_display_list
};

GJS_MESHSET city_escape_sikake_08_geometry_meshes_2[3] = {
#include "assets/stg13D/city_escape_sikake_08_geometry_meshes_2.inc"
    { city_escape_sikake_08_geometry_meshes_2_fields_0(city_escape_sikake_08_geometry_meshes_2_1_materials, city_escape_sikake_08_geometry_meshes_2_1_display_list) },
    { city_escape_sikake_08_geometry_meshes_2_fields_1(city_escape_sikake_08_geometry_meshes_2_2_materials, city_escape_sikake_08_geometry_meshes_2_2_display_list) },
    { city_escape_sikake_08_geometry_meshes_2_fields_2(city_escape_sikake_08_geometry_meshes_2_3_materials, city_escape_sikake_08_geometry_meshes_2_3_display_list) },
};

GJS_MODEL city_escape_sikake_08_geometry_model_2 = {
#include "assets/stg13D/city_escape_sikake_08_geometry_model_2.inc"
    city_escape_sikake_08_geometry_model_2_fields_0(city_escape_sikake_08_geometry_vertex_arrays_2, NULL, city_escape_sikake_08_geometry_meshes_2, NULL)
};

NJS_TEXLIST *city_escape_sikake_08_geometry_texture_lists[2] = {
#include "assets/stg13D/city_escape_sikake_08_geometry_texture_lists.inc"
    city_escape_sikake_08_geometry_texture_lists_fields_0(&city_escape_sikake_08_geometry_texture_list),
};

CCL_INFO city_escape_sikake_08_geometry_collision_shapes = {
ASSET_city_escape_sikake_08_geometry_collision_shapes
};
f32 city_escape_update_triple_spring_float_quarter =
ASSET_city_escape_update_triple_spring_float_quarter
;
f32 city_escape_update_triple_spring_float_one =
ASSET_city_escape_update_triple_spring_float_one
;
f32 city_escape_triple_spring_damping =
ASSET_lbl_13_data_210514
;

#include "assets/stg13D/sikake_08_geometry_runtime_records.inc"

#include "assets/stg13D/dash_pad_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream10[(sizeof(CnkNormalStream10)==252)?1:-1];
extern char city_escape_sikake_02_128_label_3[14];
extern NJS_TEXNAME city_escape_sikake_06_models_texture_list_1_names[1];
extern NJS_TEXLIST city_escape_sikake_06_models_texture_list_1;
extern Sint16 city_escape_sikake_06_models_polygons_1[334];
extern CnkNormalStream34 city_escape_sikake_06_models_vertices_1;
extern NJS_CNK_MODEL city_escape_sikake_06_models_chunk_model_1;
extern char city_escape_sikake_06_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_06_models_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_sikake_06_models_texture_list_2;
extern Sint16 city_escape_sikake_06_models_polygons_2[44];
extern CnkNormalStream10 city_escape_sikake_06_models_vertices_2;
extern NJS_CNK_MODEL city_escape_sikake_06_models_chunk_model_2;

char city_escape_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME city_escape_sikake_06_models_texture_list_1_names[1] = { { city_escape_sikake_02_128_label_3, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_sikake_06_models_texture_list_1 = { city_escape_sikake_06_models_texture_list_1_names, 1 };

Sint16 city_escape_sikake_06_models_polygons_1[334] = {
ASSET_city_escape_sikake_06_models_polygons_1
};

CnkNormalStream34 city_escape_sikake_06_models_vertices_1 = {
ASSET_city_escape_sikake_06_models_vertices_1
};

NJS_CNK_MODEL city_escape_sikake_06_models_chunk_model_1 = {
#include "assets/stg13D/city_escape_sikake_06_models_chunk_model_1.inc"
    city_escape_sikake_06_models_chunk_model_1_fields_0((Sint32*)&city_escape_sikake_06_models_vertices_1, city_escape_sikake_06_models_polygons_1)
};

char city_escape_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME city_escape_sikake_06_models_texture_list_2_names[1] = { { city_escape_sikake_06_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_sikake_06_models_texture_list_2 = { city_escape_sikake_06_models_texture_list_2_names, 1 };

Sint16 city_escape_sikake_06_models_polygons_2[44] = {
ASSET_city_escape_sikake_06_models_polygons_2
};

CnkNormalStream10 city_escape_sikake_06_models_vertices_2 = {
ASSET_city_escape_sikake_06_models_vertices_2
};

NJS_CNK_MODEL city_escape_sikake_06_models_chunk_model_2 = {
#include "assets/stg13D/city_escape_sikake_06_models_chunk_model_2.inc"
    city_escape_sikake_06_models_chunk_model_2_fields_0((Sint32*)&city_escape_sikake_06_models_vertices_2, city_escape_sikake_06_models_polygons_2)
};

#include <common/model_render_info.h>
#include <include/MAIN/chunk_texture_animation.h>

ChunkAnimationKeys city_escape_sikake_06_models_chunk_animation_keys_records = {
ASSET_city_escape_sikake_06_models_chunk_animation_keys_records
};

ChunkMaterialAnimationGC city_escape_dash_pad_material_animation = {
#include "assets/stg13D/city_escape_dash_pad_material_animation.inc"
    city_escape_dash_pad_material_animation_fields_0(NULL, &city_escape_sikake_06_models_chunk_animation_keys_records, NULL, NULL, NULL)
};

ModelRenderInfo city_escape_dash_pad_cached_model = {
#include "assets/stg13D/city_escape_dash_pad_cached_model.inc"
    city_escape_dash_pad_cached_model_fields_0(&city_escape_sikake_06_models_texture_list_1, NULL)
};

CCL_INFO city_escape_sikake_06_models_collision_shapes = {
ASSET_city_escape_sikake_06_models_collision_shapes
};

char city_escape_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";
