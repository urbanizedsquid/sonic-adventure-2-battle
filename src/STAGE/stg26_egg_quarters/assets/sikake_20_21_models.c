#include "assets/stg26D/sikake_20_21_models.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char egg_quarters_sikake_20_128e_label_2[15];
extern char egg_quarters_sikake_21_128_label_2[14];
extern NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_1_names[2];
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_1;
extern NJS_POINT3 egg_quarters_sikake_20_21_models_vertex_arrays_1_components[8];
extern NJS_VECTOR egg_quarters_sikake_20_21_models_vertex_arrays_2_components[8];
extern NJS_TEX egg_quarters_sikake_20_21_models_vertex_arrays_3_components[20];
extern GJS_ARRAY egg_quarters_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_sikake_20_21_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_quarters_sikake_20_21_models_geometry_meshes_2_materials[1];
extern Uint8 egg_quarters_sikake_20_21_models_geometry_meshes_1_display_list[32];
extern Uint8 egg_quarters_sikake_20_21_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET egg_quarters_sikake_20_21_models_geometry_meshes[2];
extern GJS_MODEL egg_quarters_sikake_20_21_models_geometry_model;
extern NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_2_names[1];
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_2;
extern Sint16 egg_quarters_sikake_20_21_models_chunk_model_1_polygons[150];
extern CnkNormalStream16 egg_quarters_sikake_20_21_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_3_names[2];
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_3;
extern Sint16 egg_quarters_sikake_20_21_models_chunk_model_2_polygons[182];
extern CnkNormalStream19 egg_quarters_sikake_20_21_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_4_names[1];
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_4;
extern Sint16 egg_quarters_sikake_20_21_models_chunk_model_3_polygons[156];
extern CnkNormalStream18 egg_quarters_sikake_20_21_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_3;

char egg_quarters_sikake_20_128e_label_2[15] __attribute__((aligned(4))) = "sikake_20_128e";

char egg_quarters_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_1_names.inc"
    { egg_quarters_sikake_20_21_models_texture_list_1_names_fields_0(egg_quarters_sikake_20_128e_label_2) },
    { egg_quarters_sikake_20_21_models_texture_list_1_names_fields_1(egg_quarters_sikake_21_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_1.inc"
    egg_quarters_sikake_20_21_models_texture_list_1_fields_0(egg_quarters_sikake_20_21_models_texture_list_1_names)
};

NJS_POINT3 egg_quarters_sikake_20_21_models_vertex_arrays_1_components[8] = {
ASSET_egg_quarters_sikake_20_21_models_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_20_21_models_vertex_arrays_2_components[8] = {
ASSET_egg_quarters_sikake_20_21_models_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_20_21_models_vertex_arrays_3_components[20] = {
ASSET_egg_quarters_sikake_20_21_models_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_vertex_arrays.inc"
    { egg_quarters_sikake_20_21_models_vertex_arrays_fields_0(egg_quarters_sikake_20_21_models_vertex_arrays_1_components) },
    { egg_quarters_sikake_20_21_models_vertex_arrays_fields_1(egg_quarters_sikake_20_21_models_vertex_arrays_2_components) },
    { egg_quarters_sikake_20_21_models_vertex_arrays_fields_2(egg_quarters_sikake_20_21_models_vertex_arrays_3_components) },
    { egg_quarters_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_sikake_20_21_models_geometry_meshes_1_materials[10] = {
ASSET_egg_quarters_sikake_20_21_models_geometry_meshes_1_materials
};

GJS_MATERIAL egg_quarters_sikake_20_21_models_geometry_meshes_2_materials[1] = {
ASSET_egg_quarters_sikake_20_21_models_geometry_meshes_2_materials
};

Uint8 egg_quarters_sikake_20_21_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_20_21_models_geometry_meshes_1_display_list
};

Uint8 egg_quarters_sikake_20_21_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_20_21_models_geometry_meshes_2_display_list
};

GJS_MESHSET egg_quarters_sikake_20_21_models_geometry_meshes[2] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_geometry_meshes.inc"
    { egg_quarters_sikake_20_21_models_geometry_meshes_fields_0(egg_quarters_sikake_20_21_models_geometry_meshes_1_materials, egg_quarters_sikake_20_21_models_geometry_meshes_1_display_list) },
    { egg_quarters_sikake_20_21_models_geometry_meshes_fields_1(egg_quarters_sikake_20_21_models_geometry_meshes_2_materials, egg_quarters_sikake_20_21_models_geometry_meshes_2_display_list) },
};

GJS_MODEL egg_quarters_sikake_20_21_models_geometry_model = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_geometry_model.inc"
    egg_quarters_sikake_20_21_models_geometry_model_fields_0(egg_quarters_sikake_20_21_models_vertex_arrays, NULL, egg_quarters_sikake_20_21_models_geometry_meshes, NULL)
};

NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_2_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_2_names.inc"
    { egg_quarters_sikake_20_21_models_texture_list_2_names_fields_0(egg_quarters_sikake_21_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_2.inc"
    egg_quarters_sikake_20_21_models_texture_list_2_fields_0(egg_quarters_sikake_20_21_models_texture_list_2_names)
};

Sint16 egg_quarters_sikake_20_21_models_chunk_model_1_polygons[150] = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_1_polygons
};

CnkNormalStream16 egg_quarters_sikake_20_21_models_chunk_model_1_vertices = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_chunk_model_1.inc"
    egg_quarters_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_sikake_20_21_models_chunk_model_1_vertices, egg_quarters_sikake_20_21_models_chunk_model_1_polygons)
};

NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_3_names[2] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_3_names.inc"
    { egg_quarters_sikake_20_21_models_texture_list_3_names_fields_0(egg_quarters_sikake_20_128e_label_2) },
    { egg_quarters_sikake_20_21_models_texture_list_3_names_fields_1(egg_quarters_sikake_21_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_3.inc"
    egg_quarters_sikake_20_21_models_texture_list_3_fields_0(egg_quarters_sikake_20_21_models_texture_list_3_names)
};

Sint16 egg_quarters_sikake_20_21_models_chunk_model_2_polygons[182] = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_2_polygons
};

CnkNormalStream19 egg_quarters_sikake_20_21_models_chunk_model_2_vertices = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_chunk_model_2.inc"
    egg_quarters_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_sikake_20_21_models_chunk_model_2_vertices, egg_quarters_sikake_20_21_models_chunk_model_2_polygons)
};

NJS_TEXNAME egg_quarters_sikake_20_21_models_texture_list_4_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_4_names.inc"
    { egg_quarters_sikake_20_21_models_texture_list_4_names_fields_0(egg_quarters_sikake_20_128e_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_4 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_texture_list_4.inc"
    egg_quarters_sikake_20_21_models_texture_list_4_fields_0(egg_quarters_sikake_20_21_models_texture_list_4_names)
};

Sint16 egg_quarters_sikake_20_21_models_chunk_model_3_polygons[156] = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_3_polygons
};

CnkNormalStream18 egg_quarters_sikake_20_21_models_chunk_model_3_vertices = {
ASSET_egg_quarters_sikake_20_21_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_sikake_20_21_models_chunk_model_3.inc"
    egg_quarters_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_sikake_20_21_models_chunk_model_3_vertices, egg_quarters_sikake_20_21_models_chunk_model_3_polygons)
};

#include "assets/stg26D/sikake_20_21_collisio.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_3;
extern NJS_TEXLIST egg_quarters_sikake_20_21_models_texture_list_4;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_sikake_20_21_models_chunk_model_3;

NJS_TEXLIST *egg_quarters_sikake_20_21_collision_controls_texture_lists[5] = {
#include "assets/stg26D/egg_quarters_sikake_20_21_collision_controls_texture_lists.inc"
    egg_quarters_sikake_20_21_collision_controls_texture_lists_fields_0(&egg_quarters_sikake_20_21_models_texture_list_1, &egg_quarters_sikake_20_21_models_texture_list_2, &egg_quarters_sikake_20_21_models_texture_list_3, &egg_quarters_sikake_20_21_models_texture_list_4),
};

IronFragmentSpec egg_quarters_sikake_20_21_collision_controls_iron_fragment_spec_records[3] = {
    { &egg_quarters_sikake_20_21_models_texture_list_2, &egg_quarters_sikake_20_21_models_chunk_model_1, 16 },
    { &egg_quarters_sikake_20_21_models_texture_list_3, &egg_quarters_sikake_20_21_models_chunk_model_2, 4 },
    { &egg_quarters_sikake_20_21_models_texture_list_4, &egg_quarters_sikake_20_21_models_chunk_model_3, 4 },
};

CCL_INFO egg_quarters_sikake_20_21_collision_controls_collision_shapes = {
ASSET_egg_quarters_sikake_20_21_collision_controls_collision_shapes
};
