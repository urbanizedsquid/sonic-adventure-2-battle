#include "assets/stg28D/hasira_wall_models.inc"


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

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[352];
    Uint32 end;
} CnkDiffuseStream352;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream352[(sizeof(CnkDiffuseStream352)==5644)?1:-1];
extern char pyramid_cave_dc_pc_shadow64_label_1[15];
extern char pyramid_cave_dz_pc_hasira128_label_1[16];
extern char pyramid_cave_kd_pc_kabe4_label_3[12];
extern NJS_TEXNAME pyramid_cave_hasira_wall_models_texture_list_names[3];
extern NJS_TEXLIST pyramid_cave_hasira_wall_models_texture_list;
extern Sint16 pyramid_cave_hasira_wall_models_chunk_model_polygons[2096];
extern CnkDiffuseStream352 pyramid_cave_hasira_wall_models_chunk_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_hasira_wall_models_chunk_model;
extern NJS_MATERIAL pyramid_cave_hasira_wall_models_ninja_materials[1];
extern Sint16 pyramid_cave_hasira_wall_models_object_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 pyramid_cave_hasira_wall_models_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_hasira_wall_models_object_model_points[8];
extern NJS_VECTOR pyramid_cave_hasira_wall_models_object_model_normals[8];
extern NJS_MODEL pyramid_cave_hasira_wall_models_object_model;
extern NJS_OBJECT pyramid_cave_hasira_wall_models_object;

char pyramid_cave_dz_pc_hasira128_label_1[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_kd_pc_kabe4_label_3[12] __attribute__((aligned(4))) = "kd_pc_kabe4";

NJS_TEXNAME pyramid_cave_hasira_wall_models_texture_list_names[3] = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_texture_list_names.inc"
    { pyramid_cave_hasira_wall_models_texture_list_names_fields_0(pyramid_cave_dc_pc_shadow64_label_1) },
    { pyramid_cave_hasira_wall_models_texture_list_names_fields_1(pyramid_cave_dz_pc_hasira128_label_1) },
    { pyramid_cave_hasira_wall_models_texture_list_names_fields_2(pyramid_cave_kd_pc_kabe4_label_3) },
};

NJS_TEXLIST pyramid_cave_hasira_wall_models_texture_list = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_texture_list.inc"
    pyramid_cave_hasira_wall_models_texture_list_fields_0(pyramid_cave_hasira_wall_models_texture_list_names)
};

Sint16 pyramid_cave_hasira_wall_models_chunk_model_polygons[2096] = {
ASSET_pyramid_cave_hasira_wall_models_chunk_model_polygons
};

CnkDiffuseStream352 pyramid_cave_hasira_wall_models_chunk_model_vertices = {
ASSET_pyramid_cave_hasira_wall_models_chunk_model_vertices
};

NJS_CNK_MODEL pyramid_cave_hasira_wall_models_chunk_model = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_chunk_model.inc"
    pyramid_cave_hasira_wall_models_chunk_model_fields_0((Sint32*)&pyramid_cave_hasira_wall_models_chunk_model_vertices, pyramid_cave_hasira_wall_models_chunk_model_polygons)
};

NJS_MATERIAL pyramid_cave_hasira_wall_models_ninja_materials[1] = {
ASSET_pyramid_cave_hasira_wall_models_ninja_materials
};

Sint16 pyramid_cave_hasira_wall_models_object_model_meshes_1_indices[20] = {
ASSET_pyramid_cave_hasira_wall_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_hasira_wall_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_object_model_meshes.inc"
    { pyramid_cave_hasira_wall_models_object_model_meshes_fields_0(pyramid_cave_hasira_wall_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_hasira_wall_models_object_model_points[8] = {
ASSET_pyramid_cave_hasira_wall_models_object_model_points
};

NJS_VECTOR pyramid_cave_hasira_wall_models_object_model_normals[8] = {
ASSET_pyramid_cave_hasira_wall_models_object_model_normals
};

NJS_MODEL pyramid_cave_hasira_wall_models_object_model = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_object_model.inc"
    pyramid_cave_hasira_wall_models_object_model_fields_0(pyramid_cave_hasira_wall_models_object_model_points, pyramid_cave_hasira_wall_models_object_model_normals, (NJS_MESHSET*)&pyramid_cave_hasira_wall_models_object_model_meshes, pyramid_cave_hasira_wall_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_hasira_wall_models_object = {
#include "assets/stg28D/pyramid_cave_hasira_wall_models_object.inc"
    pyramid_cave_hasira_wall_models_object_fields_0(&pyramid_cave_hasira_wall_models_object_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST pyramid_cave_hasira_wall_models_texture_list;
extern NJS_CNK_MODEL pyramid_cave_hasira_wall_models_chunk_model;

NJS_CNK_MODEL * pyramid_cave_movable_wall_model_variants_chunk_model_table[1] = { &pyramid_cave_hasira_wall_models_chunk_model };

NJS_TEXLIST *pyramid_cave_movable_wall_model_variants_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_movable_wall_model_variants_texture_lists.inc"
    pyramid_cave_movable_wall_model_variants_texture_lists_fields_0(&pyramid_cave_hasira_wall_models_texture_list),
};

#include "assets/stg28D/neon_wall_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6)==108)?1:-1];
typedef char CheckSize_CnkDiffuseStream37[(sizeof(CnkDiffuseStream37)==604)?1:-1];
extern char pyramid_cave_dc_pc_crouchwall_pillar256_label_1[27];
extern char pyramid_cave_dz_pc_doorkey_neon64_label_1[21];
extern NJS_TEXNAME pyramid_cave_neon_wall_models_texture_list_1_names[2];
extern NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_1;
extern Sint16 pyramid_cave_neon_wall_models_chunk_model_1_polygons[32];
extern CnkDiffuseStream6 pyramid_cave_neon_wall_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_1;
extern Sint16 pyramid_cave_neon_wall_models_chunk_model_2_polygons[206];
extern CnkDiffuseStream37 pyramid_cave_neon_wall_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_neon_wall_models_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_2;
extern Sint16 pyramid_cave_neon_wall_models_chunk_model_3_polygons[32];
extern CnkDiffuseStream6 pyramid_cave_neon_wall_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_3;
extern Sint16 pyramid_cave_neon_wall_models_chunk_model_4_polygons[212];
extern CnkDiffuseStream37 pyramid_cave_neon_wall_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_4;

char pyramid_cave_dc_pc_crouchwall_pillar256_label_1[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_dz_pc_doorkey_neon64_label_1[21] __attribute__((aligned(4))) = "dz_pc_doorkey_neon64";

NJS_TEXNAME pyramid_cave_neon_wall_models_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_texture_list_1_names.inc"
    { pyramid_cave_neon_wall_models_texture_list_1_names_fields_0(pyramid_cave_dc_pc_crouchwall_pillar256_label_1) },
    { pyramid_cave_neon_wall_models_texture_list_1_names_fields_1(pyramid_cave_dz_pc_doorkey_neon64_label_1) },
};

NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_texture_list_1.inc"
    pyramid_cave_neon_wall_models_texture_list_1_fields_0(pyramid_cave_neon_wall_models_texture_list_1_names)
};

Sint16 pyramid_cave_neon_wall_models_chunk_model_1_polygons[32] = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_1_polygons
};

CnkDiffuseStream6 pyramid_cave_neon_wall_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_chunk_model_1.inc"
    pyramid_cave_neon_wall_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_neon_wall_models_chunk_model_1_vertices, pyramid_cave_neon_wall_models_chunk_model_1_polygons)
};

Sint16 pyramid_cave_neon_wall_models_chunk_model_2_polygons[206] = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_2_polygons
};

CnkDiffuseStream37 pyramid_cave_neon_wall_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_chunk_model_2.inc"
    pyramid_cave_neon_wall_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_neon_wall_models_chunk_model_2_vertices, pyramid_cave_neon_wall_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_neon_wall_models_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_texture_list_2_names.inc"
    { pyramid_cave_neon_wall_models_texture_list_2_names_fields_0(pyramid_cave_dc_pc_crouchwall_pillar256_label_1) },
    { pyramid_cave_neon_wall_models_texture_list_2_names_fields_1(pyramid_cave_dz_pc_doorkey_neon64_label_1) },
};

NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_texture_list_2.inc"
    pyramid_cave_neon_wall_models_texture_list_2_fields_0(pyramid_cave_neon_wall_models_texture_list_2_names)
};

Sint16 pyramid_cave_neon_wall_models_chunk_model_3_polygons[32] = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_3_polygons
};

CnkDiffuseStream6 pyramid_cave_neon_wall_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_chunk_model_3.inc"
    pyramid_cave_neon_wall_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_neon_wall_models_chunk_model_3_vertices, pyramid_cave_neon_wall_models_chunk_model_3_polygons)
};

Sint16 pyramid_cave_neon_wall_models_chunk_model_4_polygons[212] = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_4_polygons
};

CnkDiffuseStream37 pyramid_cave_neon_wall_models_chunk_model_4_vertices = {
ASSET_pyramid_cave_neon_wall_models_chunk_model_4_vertices
};

NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_neon_wall_models_chunk_model_4.inc"
    pyramid_cave_neon_wall_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_neon_wall_models_chunk_model_4_vertices, pyramid_cave_neon_wall_models_chunk_model_4_polygons)
};

#include "assets/stg28D/movable_model_variant.inc"

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_neon_wall_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_neon_wall_models_chunk_model_4;

NJS_CNK_MODEL *pyramid_cave_movable_model_variants_chunk_model_table_1[2] = { &pyramid_cave_neon_wall_models_chunk_model_2, &pyramid_cave_neon_wall_models_chunk_model_4 };

NJS_CNK_MODEL *pyramid_cave_movable_model_variants_chunk_model_table_2[2] = { &pyramid_cave_neon_wall_models_chunk_model_1, &pyramid_cave_neon_wall_models_chunk_model_3 };

NJS_TEXLIST *pyramid_cave_movable_model_variants_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_movable_model_variants_texture_lists.inc"
    pyramid_cave_movable_model_variants_texture_lists_fields_0(&pyramid_cave_neon_wall_models_texture_list_1, &pyramid_cave_neon_wall_models_texture_list_2),
};

s32 pyramid_cave_movable_model_variants_signed_words =
ASSET_pyramid_cave_movable_model_variants_signed_words
;

char pyramid_cave_kd_pc_eggentotu1_label_2[17] __attribute__((aligned(4))) = "kd_pc_eggentotu1";

char pyramid_cave_kd_pc_eggentotu2_label_1[17] __attribute__((aligned(4))) = "kd_pc_eggentotu2";
