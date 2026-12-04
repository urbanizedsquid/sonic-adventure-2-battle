#include "assets/stg26D/sikake_25_chunk_model_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

char egg_quarters_sikake_25_64_label_2[13] __attribute__((aligned(16))) = "sikake_25_64";

NJS_TEXNAME egg_quarters_sikake_25_chunk_model_texture_list_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_25_chunk_model_texture_list_names.inc"
    { egg_quarters_sikake_25_chunk_model_texture_list_names_fields_0(egg_quarters_sikake_25_64_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_25_chunk_model_texture_list = {
#include "assets/stg26D/egg_quarters_sikake_25_chunk_model_texture_list.inc"
    egg_quarters_sikake_25_chunk_model_texture_list_fields_0(egg_quarters_sikake_25_chunk_model_texture_list_names)
};

Sint16 egg_quarters_sikake_25_chunk_model_polygons[540] = {
ASSET_egg_quarters_sikake_25_chunk_model_polygons
};

CnkNormalStream51 egg_quarters_sikake_25_chunk_model_vertices = {
ASSET_egg_quarters_sikake_25_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_25_chunk_model = {
#include "assets/stg26D/egg_quarters_sikake_25_chunk_model.inc"
    egg_quarters_sikake_25_chunk_model_fields_0((Sint32*)&egg_quarters_sikake_25_chunk_model_vertices, egg_quarters_sikake_25_chunk_model_polygons)
};

#include "assets/stg26D/skull_runtime_resourc.inc"

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST egg_quarters_sikake_25_chunk_model_texture_list;

NJS_TEXLIST *egg_quarters_skull_runtime_resources_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_skull_runtime_resources_texture_lists.inc"
    egg_quarters_skull_runtime_resources_texture_lists_fields_0(&egg_quarters_sikake_25_chunk_model_texture_list),
};

CCL_INFO egg_quarters_skull_runtime_resources_collision_shapes_1[3] = {
ASSET_egg_quarters_skull_runtime_resources_collision_shapes_1
};

char ObjectSkullObjTaskName[15] __attribute__((aligned(4))) = "ObjectSkullObj";

CCL_INFO egg_quarters_skull_runtime_resources_collision_shapes_2 = {
ASSET_egg_quarters_skull_runtime_resources_collision_shapes_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

#include "assets/stg26D/sikake_25_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

char egg_quarters_sikake_01_128_label_11[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME egg_quarters_sikake_01_scene_models_texture_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_texture_names.inc"
    { egg_quarters_sikake_01_scene_models_texture_names_fields_0(egg_quarters_sikake_01_128_label_11) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg26D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(egg_quarters_sikake_01_scene_models_texture_names)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_1_polygons[170] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_1_polygons
};

CnkNormalStream17 egg_quarters_sikake_01_scene_models_chunk_model_1_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_1.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_1_vertices, egg_quarters_sikake_01_scene_models_chunk_model_1_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg26D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&egg_quarters_sikake_01_scene_models_chunk_model_1, NULL, NULL)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_2_polygons[120] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_2_polygons
};

CnkNormalStream16 egg_quarters_sikake_01_scene_models_chunk_model_2_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_2.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_2_vertices, egg_quarters_sikake_01_scene_models_chunk_model_2_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg26D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&egg_quarters_sikake_01_scene_models_chunk_model_2, &SpringObj1, NULL)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_3_polygons[280] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_3_polygons
};

CnkNormalStream18 egg_quarters_sikake_01_scene_models_chunk_model_3_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_3.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_3_vertices, egg_quarters_sikake_01_scene_models_chunk_model_3_polygons)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_4_polygons[214] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_4_polygons
};

CnkNormalStream18 egg_quarters_sikake_01_scene_models_chunk_model_4_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_4_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_4.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_4_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_4_vertices, egg_quarters_sikake_01_scene_models_chunk_model_4_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg26D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&egg_quarters_sikake_01_scene_models_chunk_model_4, NULL, NULL)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_5_polygons[120] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_5_polygons
};

CnkNormalStream16 egg_quarters_sikake_01_scene_models_chunk_model_5_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_5_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_5 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_5.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_5_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_5_vertices, egg_quarters_sikake_01_scene_models_chunk_model_5_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg26D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&egg_quarters_sikake_01_scene_models_chunk_model_5, &SpringObj4, NULL)
};

Sint16 egg_quarters_sikake_01_scene_models_chunk_model_6_polygons[214] = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_6_polygons
};

CnkNormalStream14 egg_quarters_sikake_01_scene_models_chunk_model_6_vertices = {
ASSET_egg_quarters_sikake_01_scene_models_chunk_model_6_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_01_scene_models_chunk_model_6 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_chunk_model_6.inc"
    egg_quarters_sikake_01_scene_models_chunk_model_6_fields_0((Sint32*)&egg_quarters_sikake_01_scene_models_chunk_model_6_vertices, egg_quarters_sikake_01_scene_models_chunk_model_6_polygons)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_1_components[17] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_2_components[17] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_3_components[46] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters/sikake_01_scene_models_geometry_model_1_vertex_arrays.inc"
    sikake_01_scene_models_geometry_model_1_vertex_arrays_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_1_components, egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_2_components, egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_materials[1] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_display_list
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_1[2] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_1.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_1_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_1_1_display_list) },
    { egg_quarters_sikake_01_scene_models_geometry_meshes_1_fields_1(egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL egg_quarters_sikake_01_scene_models_geometry_model_1 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_model_1.inc"
    egg_quarters_sikake_01_scene_models_geometry_model_1_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_1_vertex_arrays, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg26D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&egg_quarters_sikake_01_scene_models_geometry_model_1, NULL, NULL)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_1_components[16] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_2_components[16] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_3_components[32] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters/sikake_01_scene_models_geometry_model_2_vertex_arrays.inc"
    sikake_01_scene_models_geometry_model_2_vertex_arrays_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_1_components, egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_2_components, egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_2[1] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_2.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_2_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_sikake_01_scene_models_geometry_model_2 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_model_2.inc"
    egg_quarters_sikake_01_scene_models_geometry_model_2_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_2_vertex_arrays, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg26D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&egg_quarters_sikake_01_scene_models_geometry_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_vertex_arrays_1_1_components[18] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_1_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_vertex_arrays_1_2_components[18] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_1_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_vertex_arrays_1_3_components[80] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_1_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_vertex_arrays_1[4] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_vertex_arrays_1.inc"
    { egg_quarters_sikake_01_scene_models_vertex_arrays_1_fields_0(egg_quarters_sikake_01_scene_models_vertex_arrays_1_1_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_1_fields_1(egg_quarters_sikake_01_scene_models_vertex_arrays_1_2_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_1_fields_2(egg_quarters_sikake_01_scene_models_vertex_arrays_1_3_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_3[1] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_3.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_3_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg26D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(egg_quarters_sikake_01_scene_models_vertex_arrays_1, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_3, NULL)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_1_components[18] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_2_components[18] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_3_components[60] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters/sikake_01_scene_models_geometry_model_3_vertex_arrays.inc"
    sikake_01_scene_models_geometry_model_3_vertex_arrays_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_1_components, egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_2_components, egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_materials
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_materials[1] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_display_list
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_4[2] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_4.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_4_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_4_1_display_list) },
    { egg_quarters_sikake_01_scene_models_geometry_meshes_4_fields_1(egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_4_2_display_list) },
};

GJS_MODEL egg_quarters_sikake_01_scene_models_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_model_3.inc"
    egg_quarters_sikake_01_scene_models_geometry_model_3_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_3_vertex_arrays, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg26D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&egg_quarters_sikake_01_scene_models_geometry_model_3, NULL, NULL)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_1_components[16] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_2_components[16] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_3_components[32] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters/sikake_01_scene_models_geometry_model_4_vertex_arrays.inc"
    sikake_01_scene_models_geometry_model_4_vertex_arrays_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_1_components, egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_2_components, egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_5[1] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_5.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_5_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL egg_quarters_sikake_01_scene_models_geometry_model_4 = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_model_4.inc"
    egg_quarters_sikake_01_scene_models_geometry_model_4_fields_0(egg_quarters_sikake_01_scene_models_geometry_model_4_vertex_arrays, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg26D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&egg_quarters_sikake_01_scene_models_geometry_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 egg_quarters_sikake_01_scene_models_vertex_arrays_2_1_components[14] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_2_1_components
};

NJS_VECTOR egg_quarters_sikake_01_scene_models_vertex_arrays_2_2_components[14] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_2_2_components
};

NJS_TEX egg_quarters_sikake_01_scene_models_vertex_arrays_2_3_components[60] = {
ASSET_egg_quarters_sikake_01_scene_models_vertex_arrays_2_3_components
};

GJS_ARRAY egg_quarters_sikake_01_scene_models_vertex_arrays_2[4] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_vertex_arrays_2.inc"
    { egg_quarters_sikake_01_scene_models_vertex_arrays_2_fields_0(egg_quarters_sikake_01_scene_models_vertex_arrays_2_1_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_2_fields_1(egg_quarters_sikake_01_scene_models_vertex_arrays_2_2_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_2_fields_2(egg_quarters_sikake_01_scene_models_vertex_arrays_2_3_components) },
    { egg_quarters_sikake_01_scene_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_materials[10] = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_materials
};

Uint8 egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET egg_quarters_sikake_01_scene_models_geometry_meshes_6[1] = {
#include "assets/stg26D/egg_quarters_sikake_01_scene_models_geometry_meshes_6.inc"
    { egg_quarters_sikake_01_scene_models_geometry_meshes_6_fields_0(egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_materials, egg_quarters_sikake_01_scene_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg26D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(egg_quarters_sikake_01_scene_models_vertex_arrays_2, NULL, egg_quarters_sikake_01_scene_models_geometry_meshes_6, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg26D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};
