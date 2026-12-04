#include "assets/stg56D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern char eternal_engine_2p_chunk_sikake_01_128_name[14];
extern char eternal_engine_2p_chunk_sikake_02_128_name[14];
extern char eternal_engine_2p_chunk_sikake_03_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_chunk_scene_01_texture_names[3];
extern NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list_01;
extern Sint16 eternal_engine_2p_chunk_scene_01_model_polygons[326];
extern CnkNormalStream31 eternal_engine_2p_chunk_scene_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_01_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_01;
extern Sint16 eternal_engine_2p_chunk_scene_02_model_polygons[318];
extern CnkNormalStream31 eternal_engine_2p_chunk_scene_02_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_02_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_02;
extern Sint16 eternal_engine_2p_chunk_scene_03_model_polygons[312];
extern CnkNormalStream31 eternal_engine_2p_chunk_scene_03_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_03_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_03;
extern Sint16 eternal_engine_2p_chunk_scene_04_model_polygons[314];
extern CnkNormalStream31 eternal_engine_2p_chunk_scene_04_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_04_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_04;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_05;
extern Sint16 eternal_engine_2p_chunk_scene_06_model_polygons[216];
extern CnkNormalStream26 eternal_engine_2p_chunk_scene_05_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_06_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_06;
extern Sint16 eternal_engine_2p_chunk_scene_07_model_polygons[80];
extern CnkNormalStream8 eternal_engine_2p_chunk_scene_06_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_07_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_07;
extern Sint16 eternal_engine_2p_chunk_scene_08_model_polygons[204];
extern CnkNormalStream17 eternal_engine_2p_chunk_scene_07_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_08_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_08;
extern Sint16 eternal_engine_2p_chunk_scene_09_model_polygons[364];
extern CnkNormalStream33 eternal_engine_2p_chunk_scene_08_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_scene_09_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_09;
extern NJS_POINT3 eternal_engine_2p_chunk_scene_09_vertex_arrays_positions[6];
extern NJS_VECTOR eternal_engine_2p_chunk_scene_09_vertex_arrays_normals_01[6];
extern NJS_TEX eternal_engine_2p_chunk_scene_uvs_01[8];
extern GJS_ARRAY eternal_engine_2p_chunk_scene_09_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_01[10];

char eternal_engine_2p_chunk_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_2p_chunk_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char eternal_engine_2p_chunk_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME eternal_engine_2p_chunk_scene_01_texture_names[3] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_01_texture_names.inc"
    { eternal_engine_2p_chunk_scene_01_texture_names_fields_0(eternal_engine_2p_chunk_sikake_01_128_name) },
    { eternal_engine_2p_chunk_scene_01_texture_names_fields_1(eternal_engine_2p_chunk_sikake_02_128_name) },
    { eternal_engine_2p_chunk_scene_01_texture_names_fields_2(eternal_engine_2p_chunk_sikake_03_64_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_texture_list_01.inc"
    eternal_engine_2p_chunk_scene_texture_list_01_fields_0(eternal_engine_2p_chunk_scene_01_texture_names)
};

Sint16 eternal_engine_2p_chunk_scene_01_model_polygons[326] = {
ASSET_eternal_engine_2p_chunk_scene_01_model_polygons
};

CnkNormalStream31 eternal_engine_2p_chunk_scene_01_vertices = {
ASSET_eternal_engine_2p_chunk_scene_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_01_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_01_model.inc"
    eternal_engine_2p_chunk_scene_01_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_01_vertices, eternal_engine_2p_chunk_scene_01_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_01 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_01.inc"
    eternal_engine_2p_chunk_scene_object_01_fields_0(&eternal_engine_2p_chunk_scene_01_model, NULL, NULL)
};

Sint16 eternal_engine_2p_chunk_scene_02_model_polygons[318] = {
ASSET_eternal_engine_2p_chunk_scene_02_model_polygons
};

CnkNormalStream31 eternal_engine_2p_chunk_scene_02_vertices = {
ASSET_eternal_engine_2p_chunk_scene_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_02_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_02_model.inc"
    eternal_engine_2p_chunk_scene_02_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_02_vertices, eternal_engine_2p_chunk_scene_02_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_02 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_02.inc"
    eternal_engine_2p_chunk_scene_object_02_fields_0(&eternal_engine_2p_chunk_scene_02_model, NULL, &eternal_engine_2p_chunk_scene_object_01)
};

Sint16 eternal_engine_2p_chunk_scene_03_model_polygons[312] = {
ASSET_eternal_engine_2p_chunk_scene_03_model_polygons
};

CnkNormalStream31 eternal_engine_2p_chunk_scene_03_vertices = {
ASSET_eternal_engine_2p_chunk_scene_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_03_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_03_model.inc"
    eternal_engine_2p_chunk_scene_03_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_03_vertices, eternal_engine_2p_chunk_scene_03_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_03 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_03.inc"
    eternal_engine_2p_chunk_scene_object_03_fields_0(&eternal_engine_2p_chunk_scene_03_model, NULL, &eternal_engine_2p_chunk_scene_object_02)
};

Sint16 eternal_engine_2p_chunk_scene_04_model_polygons[314] = {
ASSET_eternal_engine_2p_chunk_scene_04_model_polygons
};

CnkNormalStream31 eternal_engine_2p_chunk_scene_04_vertices = {
ASSET_eternal_engine_2p_chunk_scene_04_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_04_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_04_model.inc"
    eternal_engine_2p_chunk_scene_04_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_04_vertices, eternal_engine_2p_chunk_scene_04_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_04 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_04.inc"
    eternal_engine_2p_chunk_scene_object_04_fields_0(&eternal_engine_2p_chunk_scene_04_model, NULL, &eternal_engine_2p_chunk_scene_object_03)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_05 = {
ASSET_eternal_engine_2p_chunk_scene_object_05
};

Sint16 eternal_engine_2p_chunk_scene_06_model_polygons[216] = {
ASSET_eternal_engine_2p_chunk_scene_06_model_polygons
};

CnkNormalStream26 eternal_engine_2p_chunk_scene_05_vertices = {
ASSET_eternal_engine_2p_chunk_scene_05_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_06_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_06_model.inc"
    eternal_engine_2p_chunk_scene_06_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_05_vertices, eternal_engine_2p_chunk_scene_06_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_06 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_06.inc"
    eternal_engine_2p_chunk_scene_object_06_fields_0(&eternal_engine_2p_chunk_scene_06_model, &eternal_engine_2p_chunk_scene_object_05, NULL)
};

Sint16 eternal_engine_2p_chunk_scene_07_model_polygons[80] = {
ASSET_eternal_engine_2p_chunk_scene_07_model_polygons
};

CnkNormalStream8 eternal_engine_2p_chunk_scene_06_vertices = {
ASSET_eternal_engine_2p_chunk_scene_06_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_07_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_07_model.inc"
    eternal_engine_2p_chunk_scene_07_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_06_vertices, eternal_engine_2p_chunk_scene_07_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_07 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_07.inc"
    eternal_engine_2p_chunk_scene_object_07_fields_0(&eternal_engine_2p_chunk_scene_07_model, &eternal_engine_2p_chunk_scene_object_06, &eternal_engine_2p_chunk_scene_object_04)
};

Sint16 eternal_engine_2p_chunk_scene_08_model_polygons[204] = {
ASSET_eternal_engine_2p_chunk_scene_08_model_polygons
};

CnkNormalStream17 eternal_engine_2p_chunk_scene_07_vertices = {
ASSET_eternal_engine_2p_chunk_scene_07_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_08_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_08_model.inc"
    eternal_engine_2p_chunk_scene_08_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_07_vertices, eternal_engine_2p_chunk_scene_08_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_08 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_08.inc"
    eternal_engine_2p_chunk_scene_object_08_fields_0(&eternal_engine_2p_chunk_scene_08_model, NULL, &eternal_engine_2p_chunk_scene_object_07)
};

Sint16 eternal_engine_2p_chunk_scene_09_model_polygons[364] = {
ASSET_eternal_engine_2p_chunk_scene_09_model_polygons
};

CnkNormalStream33 eternal_engine_2p_chunk_scene_08_vertices = {
ASSET_eternal_engine_2p_chunk_scene_08_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_scene_09_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_09_model.inc"
    eternal_engine_2p_chunk_scene_09_model_fields_0((Sint32*)&eternal_engine_2p_chunk_scene_08_vertices, eternal_engine_2p_chunk_scene_09_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_scene_object_09 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_09.inc"
    eternal_engine_2p_chunk_scene_object_09_fields_0(&eternal_engine_2p_chunk_scene_09_model, &eternal_engine_2p_chunk_scene_object_08, NULL)
};

NJS_POINT3 eternal_engine_2p_chunk_scene_09_vertex_arrays_positions[6] = {
ASSET_eternal_engine_2p_chunk_scene_09_vertex_arrays_positions
};

NJS_VECTOR eternal_engine_2p_chunk_scene_09_vertex_arrays_normals_01[6] = {
ASSET_eternal_engine_2p_chunk_scene_09_vertex_arrays_normals_01
};

NJS_TEX eternal_engine_2p_chunk_scene_uvs_01[8] = {
ASSET_eternal_engine_2p_chunk_scene_uvs_01
};

GJS_ARRAY eternal_engine_2p_chunk_scene_09_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_09_vertex_arrays.inc"
    { eternal_engine_2p_chunk_scene_09_vertex_arrays_fields_0(eternal_engine_2p_chunk_scene_09_vertex_arrays_positions) },
    { eternal_engine_2p_chunk_scene_09_vertex_arrays_fields_1(eternal_engine_2p_chunk_scene_09_vertex_arrays_normals_01) },
    { eternal_engine_2p_chunk_scene_09_vertex_arrays_fields_2(eternal_engine_2p_chunk_scene_uvs_01) },
    { eternal_engine_2p_chunk_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_01[10] = {
ASSET_eternal_engine_2p_chunk_scene_materials_01
};

/* The adjacent Ginja model belongs to this exported geometry group.
 * Its real display list requires the original 32-byte GPU alignment. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(position,normal,uv) position,normal,uv

Uint8 eternal_engine_2p_chunk_scene_09_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_scene_09_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_chunk_scene_09_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_09_opaque_mesh_sets.inc"
    { eternal_engine_2p_chunk_scene_09_opaque_mesh_sets_fields_0(eternal_engine_2p_chunk_scene_materials_01, eternal_engine_2p_chunk_scene_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_chunk_scene_10_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_10_model.inc"
    eternal_engine_2p_chunk_scene_10_model_fields_0(eternal_engine_2p_chunk_scene_09_vertex_arrays, NULL, eternal_engine_2p_chunk_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_chunk_scene_object_10 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_10.inc"
    eternal_engine_2p_chunk_scene_object_10_fields_0(&eternal_engine_2p_chunk_scene_10_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"


extern NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_POINT3 eternal_engine_2p_chunk_scene_10_vertex_arrays_positions[6] = {
ASSET_eternal_engine_2p_chunk_scene_10_vertex_arrays_positions
};

NJS_VECTOR eternal_engine_2p_chunk_scene_10_vertex_arrays_normals_01[6] = {
ASSET_eternal_engine_2p_chunk_scene_10_vertex_arrays_normals_01
};

NJS_TEX eternal_engine_2p_chunk_scene_uvs_02[8] = {
ASSET_eternal_engine_2p_chunk_scene_uvs_02
};

GJS_ARRAY eternal_engine_2p_chunk_scene_10_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_10_vertex_arrays.inc"
    { eternal_engine_2p_chunk_scene_10_vertex_arrays_fields_0(eternal_engine_2p_chunk_scene_10_vertex_arrays_positions) },
    { eternal_engine_2p_chunk_scene_10_vertex_arrays_fields_1(eternal_engine_2p_chunk_scene_10_vertex_arrays_normals_01) },
    { eternal_engine_2p_chunk_scene_10_vertex_arrays_fields_2(eternal_engine_2p_chunk_scene_uvs_02) },
    { eternal_engine_2p_chunk_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_02[10] = {
ASSET_eternal_engine_2p_chunk_scene_materials_02
};

Uint8 eternal_engine_2p_chunk_scene_10_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_chunk_scene_10_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_10_opaque_mesh_sets.inc"
    { eternal_engine_2p_chunk_scene_10_opaque_mesh_sets_fields_0(eternal_engine_2p_chunk_scene_materials_02, eternal_engine_2p_chunk_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_chunk_scene_11_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_11_model.inc"
    eternal_engine_2p_chunk_scene_11_model_fields_0(eternal_engine_2p_chunk_scene_10_vertex_arrays, NULL, eternal_engine_2p_chunk_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_chunk_scene_object_11 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_11.inc"
    eternal_engine_2p_chunk_scene_object_11_fields_0(&eternal_engine_2p_chunk_scene_11_model, NULL, &eternal_engine_2p_chunk_scene_object_10)
};

NJS_POINT3 eternal_engine_2p_chunk_scene_11_vertex_arrays_positions[36] = {
ASSET_eternal_engine_2p_chunk_scene_11_vertex_arrays_positions
};

NJS_VECTOR eternal_engine_2p_chunk_scene_11_vertex_arrays_normals_01[36] = {
ASSET_eternal_engine_2p_chunk_scene_11_vertex_arrays_normals_01
};

NJS_TEX eternal_engine_2p_chunk_scene_uvs_03[112] = {
ASSET_eternal_engine_2p_chunk_scene_uvs_03
};

GJS_ARRAY eternal_engine_2p_chunk_scene_11_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_11_vertex_arrays.inc"
    { eternal_engine_2p_chunk_scene_11_vertex_arrays_fields_0(eternal_engine_2p_chunk_scene_11_vertex_arrays_positions) },
    { eternal_engine_2p_chunk_scene_11_vertex_arrays_fields_1(eternal_engine_2p_chunk_scene_11_vertex_arrays_normals_01) },
    { eternal_engine_2p_chunk_scene_11_vertex_arrays_fields_2(eternal_engine_2p_chunk_scene_uvs_03) },
    { eternal_engine_2p_chunk_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_03[10] = {
ASSET_eternal_engine_2p_chunk_scene_materials_03
};

GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_04[1] = {
ASSET_eternal_engine_2p_chunk_scene_materials_04
};

GJS_MATERIAL eternal_engine_2p_chunk_scene_materials_05[1] = {
ASSET_eternal_engine_2p_chunk_scene_materials_05
};

Uint8 eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_02
};

GJS_MESHSET eternal_engine_2p_chunk_scene_11_opaque_mesh_sets[3] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_11_opaque_mesh_sets.inc"
    { eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_fields_0(eternal_engine_2p_chunk_scene_materials_03, eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_fields_1(eternal_engine_2p_chunk_scene_materials_04, eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_fields_2(eternal_engine_2p_chunk_scene_materials_05, eternal_engine_2p_chunk_scene_11_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL eternal_engine_2p_chunk_scene_12_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_12_model.inc"
    eternal_engine_2p_chunk_scene_12_model_fields_0(eternal_engine_2p_chunk_scene_11_vertex_arrays, NULL, eternal_engine_2p_chunk_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_chunk_scene_object_12 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_12.inc"
    eternal_engine_2p_chunk_scene_object_12_fields_0(&eternal_engine_2p_chunk_scene_12_model, &eternal_engine_2p_chunk_scene_object_11, NULL)
};

NJS_TEXNAME eternal_engine_2p_chunk_scene_02_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_02_texture_names.inc"
    { eternal_engine_2p_chunk_scene_02_texture_names_fields_0(eternal_engine_2p_chunk_sikake_02_128_name) },
    { eternal_engine_2p_chunk_scene_02_texture_names_fields_1(eternal_engine_2p_chunk_sikake_03_64_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_scene_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_texture_list_02.inc"
    eternal_engine_2p_chunk_scene_texture_list_02_fields_0(eternal_engine_2p_chunk_scene_02_texture_names)
};

NJS_MATERIAL eternal_engine_2p_chunk_scene_12_materials[1] = {
ASSET_eternal_engine_2p_chunk_scene_12_materials
};

Sint16 eternal_engine_2p_chunk_scene_13_model_mesh_sets_polygon_indices[42] = {
ASSET_eternal_engine_2p_chunk_scene_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 eternal_engine_2p_chunk_scene_13_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_13_model_mesh_sets.inc"
    { eternal_engine_2p_chunk_scene_13_model_mesh_sets_fields_0(eternal_engine_2p_chunk_scene_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_2p_chunk_scene_13_model_positions[17] = {
ASSET_eternal_engine_2p_chunk_scene_13_model_positions
};

NJS_VECTOR eternal_engine_2p_chunk_scene_13_model_normals[17] = {
ASSET_eternal_engine_2p_chunk_scene_13_model_normals
};

NJS_MODEL eternal_engine_2p_chunk_scene_13_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_13_model.inc"
    eternal_engine_2p_chunk_scene_13_model_fields_0(eternal_engine_2p_chunk_scene_13_model_positions, eternal_engine_2p_chunk_scene_13_model_normals, (NJS_MESHSET*)&eternal_engine_2p_chunk_scene_13_model_mesh_sets, eternal_engine_2p_chunk_scene_12_materials)
};

NJS_OBJECT eternal_engine_2p_chunk_scene_object_13 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_object_13.inc"
    eternal_engine_2p_chunk_scene_object_13_fields_0(&eternal_engine_2p_chunk_scene_13_model, NULL, NULL)
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_01[6] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_01
};

NJS_MKEY_A eternal_engine_2p_chunk_scene_angle_keys_01[4] = {
ASSET_eternal_engine_2p_chunk_scene_angle_keys_01
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_02[7] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_02
};

NJS_MKEY_A eternal_engine_2p_chunk_scene_angle_keys_02[7] = {
ASSET_eternal_engine_2p_chunk_scene_angle_keys_02
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_03[7] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_03
};

NJS_MKEY_A eternal_engine_2p_chunk_scene_angle_keys_03[7] = {
ASSET_eternal_engine_2p_chunk_scene_angle_keys_03
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_04[7] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_04
};

NJS_MKEY_A eternal_engine_2p_chunk_scene_angle_keys_04[7] = {
ASSET_eternal_engine_2p_chunk_scene_angle_keys_04
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_05[7] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_05
};

NJS_MKEY_A eternal_engine_2p_chunk_scene_angle_keys_05[7] = {
ASSET_eternal_engine_2p_chunk_scene_angle_keys_05
};

NJS_MDATA2 eternal_engine_2p_chunk_scene_01_motion_tracks[9] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_01_motion_tracks.inc"
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_0(NULL, NULL) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_1(eternal_engine_2p_chunk_scene_vector_keys_01, NULL) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_2(NULL, NULL) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_3(NULL, eternal_engine_2p_chunk_scene_angle_keys_01) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_4(NULL, NULL) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_5(eternal_engine_2p_chunk_scene_vector_keys_02, eternal_engine_2p_chunk_scene_angle_keys_02) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_6(eternal_engine_2p_chunk_scene_vector_keys_03, eternal_engine_2p_chunk_scene_angle_keys_03) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_7(eternal_engine_2p_chunk_scene_vector_keys_04, eternal_engine_2p_chunk_scene_angle_keys_04) },
    { eternal_engine_2p_chunk_scene_01_motion_tracks_fields_8(eternal_engine_2p_chunk_scene_vector_keys_05, eternal_engine_2p_chunk_scene_angle_keys_05) },
};

NJS_MOTION eternal_engine_2p_chunk_scene_motion_01 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_motion_01.inc"
    eternal_engine_2p_chunk_scene_motion_01_fields_0(eternal_engine_2p_chunk_scene_01_motion_tracks)
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_06[2] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_06
};

NJS_MKEY_F eternal_engine_2p_chunk_scene_vector_keys_07[2] = {
ASSET_eternal_engine_2p_chunk_scene_vector_keys_07
};

NJS_MDATA2 eternal_engine_2p_chunk_scene_02_motion_tracks[3] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_02_motion_tracks.inc"
    { eternal_engine_2p_chunk_scene_02_motion_tracks_fields_0(NULL, NULL) },
    { eternal_engine_2p_chunk_scene_02_motion_tracks_fields_1(eternal_engine_2p_chunk_scene_vector_keys_06, NULL) },
    { eternal_engine_2p_chunk_scene_02_motion_tracks_fields_2(eternal_engine_2p_chunk_scene_vector_keys_07, NULL) },
};

NJS_MOTION eternal_engine_2p_chunk_scene_motion_02 = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_motion_02.inc"
    eternal_engine_2p_chunk_scene_motion_02_fields_0(eternal_engine_2p_chunk_scene_02_motion_tracks)
};

f32 eternal_engine_2p_trajectory_launcher_child_travel_limit_y =
ASSET_lbl_56_data_439DC
;

NJS_POINT3 eternal_engine_2p_chunk_scene_positions_01 = {
ASSET_eternal_engine_2p_chunk_scene_positions_01
};

NJS_POINT3 eternal_engine_2p_chunk_scene_positions_02 = {
ASSET_eternal_engine_2p_chunk_scene_positions_02
};

NJS_VECTOR eternal_engine_2p_chunk_scene_vectors = {
ASSET_eternal_engine_2p_chunk_scene_vectors
};

f32 eternal_engine_2p_trajectory_launcher_drift_particle_velocity_jitter =
ASSET_lbl_56_data_43A04
;

f32 eternal_engine_2p_trajectory_launcher_drift_particle_floor_y_offset =
ASSET_lbl_56_data_43A08
;

f32 eternal_engine_2p_trajectory_launcher_drift_particle_base_size =
ASSET_lbl_56_data_43A0C
;

f32 eternal_engine_2p_trajectory_launcher_drift_particle_size_variation =
ASSET_lbl_56_data_43A10
;

NJS_TEXLIST *eternal_engine_2p_chunk_scene_texture_list_table[5] = {
#include "assets/stg56D/eternal_engine_2p_chunk_scene_texture_list_table.inc"
    eternal_engine_2p_chunk_scene_texture_list_table_fields_0(&eternal_engine_2p_chunk_scene_texture_list_01, &eternal_engine_2p_chunk_scene_texture_list_02, &eternal_engine_2p_chunk_scene_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO eternal_engine_2p_chunk_scene_collision_shapes[2] = {
ASSET_eternal_engine_2p_chunk_scene_collision_shapes
};
