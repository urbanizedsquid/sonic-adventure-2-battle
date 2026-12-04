#include "assets/stg48D/hidden_base_2p_launcher_and_polygon_streams.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CheckSize_CnkNormalStream31[(sizeof(CnkNormalStream31) == 756) ? 1 : -1];

extern char hidden_base_2p_sikake_01_128_text[14];
extern char hidden_base_2p_launcher_and_ginja_scene_models_sikake_02_128_texture_name[14];
extern char hidden_base_2p_launcher_and_ginja_scene_models_sikake_03_64_texture_name[13];
extern NJS_TEXNAME hiddenbase_2p_hidden_base_2p_launcher_and_texture_names[3];
extern NJS_TEXLIST family_texture_list_01;
extern Sint16 hidden_base_2p_object_03_sibling_2_model_polygon_stream[326];
extern CnkNormalStream31 hidden_base_2p_object_03_sibling_2_model_vertex_stream;
extern NJS_CNK_MODEL hidden_base_2p_object_03_sibling_2_model;
extern NJS_CNK_OBJECT hidden_base_2p_object_03_sibling_2;
extern Sint16 hidden_base_2p_object_03_sibling_model_polygon_stream[318];
extern CnkNormalStream31 hidden_base_2p_object_03_sibling_model_vertex_stream;
extern NJS_CNK_MODEL hidden_base_2p_object_03_sibling_model;
extern NJS_CNK_OBJECT hidden_base_2p_object_03_sibling;
extern Sint16 hidden_base_2p_03_model_polygons[312];
extern CnkNormalStream31 hidden_base_2p_03_model_vertices;
extern NJS_CNK_MODEL hidden_base_2p_03_model;
extern NJS_CNK_OBJECT hidden_base_2p_object_03;
extern Sint16 hidden_base_2p_04_model_polygons[314];
extern CnkNormalStream31 hidden_base_2p_04_model_vertices;
extern NJS_CNK_MODEL hidden_base_2p_04_model;
extern NJS_CNK_OBJECT hidden_base_2p_object_04;
extern NJS_CNK_OBJECT hidden_base_2p_object_05;
extern Sint16 hidden_base_2p_launcher_and_ginja_scene_models_01_model_polygons[216];

char hidden_base_2p_sikake_01_128_text[14] __attribute__((aligned(32))) = "sikake_01_128";

char hidden_base_2p_launcher_and_ginja_scene_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char hidden_base_2p_launcher_and_ginja_scene_models_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME hiddenbase_2p_hidden_base_2p_launcher_and_texture_names[3] = {
    { hidden_base_2p_sikake_01_128_text, 0x0u, 0x0u },
    { hidden_base_2p_launcher_and_ginja_scene_models_sikake_02_128_texture_name, 0x0u, 0x0u },
    { hidden_base_2p_launcher_and_ginja_scene_models_sikake_03_64_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg48D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(hiddenbase_2p_hidden_base_2p_launcher_and_texture_names)
};

Sint16 hidden_base_2p_object_03_sibling_2_model_polygon_stream[326] = {
ASSET_lbl_48_data_135FBC
};

CnkNormalStream31 hidden_base_2p_object_03_sibling_2_model_vertex_stream = {
ASSET_lbl_48_data_136248
};

NJS_CNK_MODEL hidden_base_2p_object_03_sibling_2_model = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_01_model.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_01_model_fields_0((Sint32*)&hidden_base_2p_object_03_sibling_2_model_vertex_stream, hidden_base_2p_object_03_sibling_2_model_polygon_stream)
};

NJS_CNK_OBJECT hidden_base_2p_object_03_sibling_2 = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_object_01.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_object_01_fields_0(&hidden_base_2p_object_03_sibling_2_model)
};

Sint16 hidden_base_2p_object_03_sibling_model_polygon_stream[318] = {
ASSET_lbl_48_data_13658C
};

CnkNormalStream31 hidden_base_2p_object_03_sibling_model_vertex_stream = {
ASSET_lbl_48_data_136808
};

NJS_CNK_MODEL hidden_base_2p_object_03_sibling_model = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_02_model.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_02_model_fields_0((Sint32*)&hidden_base_2p_object_03_sibling_model_vertex_stream, hidden_base_2p_object_03_sibling_model_polygon_stream)
};

NJS_CNK_OBJECT hidden_base_2p_object_03_sibling = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_object_02.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_object_02_fields_0(&hidden_base_2p_object_03_sibling_model, &hidden_base_2p_object_03_sibling_2)
};

Sint16 hidden_base_2p_03_model_polygons[312] = {
ASSET_hidden_base_2p_03_model_polygons
};

CnkNormalStream31 hidden_base_2p_03_model_vertices = {
ASSET_lbl_48_data_136DBC
};

NJS_CNK_MODEL hidden_base_2p_03_model = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_03_model.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_03_model_fields_0((Sint32*)&hidden_base_2p_03_model_vertices, hidden_base_2p_03_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_object_03 = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_object_03.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_object_03_fields_0(&hidden_base_2p_03_model, &hidden_base_2p_object_03_sibling)
};

Sint16 hidden_base_2p_04_model_polygons[314] = {
ASSET_hidden_base_2p_04_model_polygons
};

CnkNormalStream31 hidden_base_2p_04_model_vertices = {
ASSET_lbl_48_data_137374
};

NJS_CNK_MODEL hidden_base_2p_04_model = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_04_model.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_04_model_fields_0((Sint32*)&hidden_base_2p_04_model_vertices, hidden_base_2p_04_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_object_04 = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_135f60_1378a0_aligned32_object_04.inc"
    runtime_consumer_records_135f60_1378a0_aligned32_object_04_fields_0(&hidden_base_2p_04_model, &hidden_base_2p_object_03)
};

NJS_CNK_OBJECT hidden_base_2p_object_05 = {
ASSET_hidden_base_2p_object_05
};

Sint16 hidden_base_2p_launcher_and_ginja_scene_models_01_model_polygons[216] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_01_model_polygons
};

#include "assets/stg48D/hidden_base_2p_launcher_and.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_switch_launcher_local_effects;
extern char hidden_base_2p_launcher_and_ginja_scene_models_sikake_02_128_texture_name[];
extern char hidden_base_2p_launcher_and_ginja_scene_models_sikake_03_64_texture_name[];
extern NJS_CNK_OBJECT hidden_base_2p_object_04;
extern NJS_CNK_OBJECT hidden_base_2p_object_05;
extern Sint16 hidden_base_2p_launcher_and_ginja_scene_models_01_model_polygons[216];
#include <MAIN/particle_textures_api.h>

CnkNormalStream26 hidden_base_2p_launcher_and_ginja_scene_models_01_vertices = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_launcher_and_ginja_scene_models_01_model = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_01_model.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_01_model_fields_0((Sint32*)&hidden_base_2p_launcher_and_ginja_scene_models_01_vertices, hidden_base_2p_launcher_and_ginja_scene_models_01_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_launcher_and_ginja_scene_models_object_01 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_object_01.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_object_01_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_01_model, &hidden_base_2p_object_05, NULL)
};

Sint16 hidden_base_2p_launcher_and_ginja_scene_models_02_model_polygons[80] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_02_model_polygons
};

CnkNormalStream8 hidden_base_2p_launcher_and_ginja_scene_models_02_vertices = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_launcher_and_ginja_scene_models_02_model = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_02_model.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_02_model_fields_0((Sint32*)&hidden_base_2p_launcher_and_ginja_scene_models_02_vertices, hidden_base_2p_launcher_and_ginja_scene_models_02_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_launcher_and_ginja_scene_models_object_02 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_object_02.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_object_02_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_02_model, &hidden_base_2p_launcher_and_ginja_scene_models_object_01, &hidden_base_2p_object_04)
};

Sint16 hidden_base_2p_launcher_and_ginja_scene_models_03_model_polygons[204] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_03_model_polygons
};

CnkNormalStream17 hidden_base_2p_launcher_and_ginja_scene_models_03_vertices = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_launcher_and_ginja_scene_models_03_model = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_03_model.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_03_model_fields_0((Sint32*)&hidden_base_2p_launcher_and_ginja_scene_models_03_vertices, hidden_base_2p_launcher_and_ginja_scene_models_03_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_launcher_and_ginja_scene_models_object_03 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_object_03.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_object_03_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_03_model, NULL, &hidden_base_2p_launcher_and_ginja_scene_models_object_02)
};

Sint16 hidden_base_2p_launcher_and_ginja_scene_models_polygons[364] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_polygons
};

CnkNormalStream33 hidden_base_2p_launcher_and_ginja_scene_models_04_vertices = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_launcher_and_ginja_scene_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_model_01.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_model_01_fields_0((Sint32*)&hidden_base_2p_launcher_and_ginja_scene_models_04_vertices, hidden_base_2p_launcher_and_ginja_scene_models_polygons)
};

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg48D/family_chunk_object.inc"
    family_chunk_object_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_model_01, &hidden_base_2p_launcher_and_ginja_scene_models_object_03, NULL)
};

NJS_POINT3 hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_positions[6] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_normals_01[6] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_uvs_02[8] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_05_vertex_arrays.inc"
    base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_positions, hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_normals_01, hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays_uvs_02),
};

GJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_mesh_materials
};

Uint8 hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_display_list
};

GJS_MESHSET hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets[1] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets.inc"
    { base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_mesh_materials, hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL hidden_base_2p_launcher_and_ginja_scene_models_04_model = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_04_model.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_04_model_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_05_vertex_arrays, NULL, hidden_base_2p_launcher_and_ginja_scene_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT hidden_base_2p_launcher_and_ginja_scene_models_object_04 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_object_04.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_object_04_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_04_model, NULL, NULL)
};

NJS_POINT3 hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_positions[6] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_normals_01[6] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_uvs_02[8] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_06_vertex_arrays.inc"
    base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_positions, hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_normals_01, hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays_uvs_02),
};

GJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_mesh_materials
};

Uint8 hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_display_list
};

GJS_MESHSET hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets[1] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets.inc"
    { base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_mesh_materials, hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL hidden_base_2p_launcher_and_ginja_scene_models_05_model = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_05_model.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_05_model_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_06_vertex_arrays, NULL, hidden_base_2p_launcher_and_ginja_scene_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT hidden_base_2p_launcher_and_ginja_scene_models_object_05 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_object_05.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_object_05_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_05_model, NULL, &hidden_base_2p_launcher_and_ginja_scene_models_object_04)
};

NJS_POINT3 hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_positions[36] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_normals_01[36] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_uvs_02[112] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_07_vertex_arrays.inc"
    base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_positions, hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_normals_01, hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays_uvs_02),
};

GJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_02
};

Uint8 hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_01
};

Uint8 hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_02
};

GJS_MESHSET hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets.inc"
    { base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials, hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list) },
    { base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_fields_1(hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_01) },
    { base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_fields_2(hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_launcher_and_ginja_scene_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_model_02.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_model_02_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_07_vertex_arrays, NULL, hidden_base_2p_launcher_and_ginja_scene_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg48D/family_object_01.inc"
    family_object_01_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_model_02, &hidden_base_2p_launcher_and_ginja_scene_models_object_05, NULL)
};

NJS_TEXNAME hidden_base_2p_launcher_and_ginja_scene_models_texture_names[2] = { { hidden_base_2p_launcher_and_ginja_scene_models_sikake_02_128_texture_name, 0x0u, 0x0u }, { hidden_base_2p_launcher_and_ginja_scene_models_sikake_03_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg48D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_texture_names)
};

NJS_MATERIAL hidden_base_2p_launcher_and_ginja_scene_models_08_materials[1] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_08_materials
};

Sint16 hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets_polygon_indices[42] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets.inc"
    { hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_launcher_and_ginja_scene_models_08_positions[17] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_08_positions
};

NJS_VECTOR hidden_base_2p_launcher_and_ginja_scene_models_08_normals[17] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_08_normals
};

NJS_MODEL hidden_base_2p_launcher_and_ginja_scene_models_model_03 = {
#include "assets/stg48D/hidden_base_2p_launcher_and_ginja_scene_models_model_03.inc"
    hidden_base_2p_launcher_and_ginja_scene_models_model_03_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_08_positions, hidden_base_2p_launcher_and_ginja_scene_models_08_normals, (NJS_MESHSET*)&hidden_base_2p_launcher_and_ginja_scene_models_mesh_sets, hidden_base_2p_launcher_and_ginja_scene_models_08_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg48D/family_object_02.inc"
    family_object_02_fields_0(&hidden_base_2p_launcher_and_ginja_scene_models_model_03, NULL, NULL)
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_01[6] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_01
};

NJS_MKEY_A hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_01[4] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_01
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_02[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_02
};

NJS_MKEY_A hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_02[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_02
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_03[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_03
};

NJS_MKEY_A hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_03[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_03
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_04[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_04
};

NJS_MKEY_A hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_04[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_04
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_05[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_05
};

NJS_MKEY_A hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_05[7] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_05
};

NJS_MDATA2 hidden_base_2p_launcher_and_ginja_scene_models_motion_tracks_01[9] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_motion_tracks_01.inc"
    base_2p_launcher_and_ginja_scene_models_motion_tracks_01_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_01, hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_01, hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_02, hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_02, hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_03, hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_03, hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_04, hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_04, hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_05, hidden_base_2p_launcher_and_ginja_scene_models_angle_keys_05),
};

NJS_MOTION family_motion_01 = {
#include "assets/stg48D/family_motion_01.inc"
    family_motion_01_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_motion_tracks_01)
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_06[2] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_06
};

NJS_MKEY_F hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_07[2] = {
ASSET_hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_07
};

NJS_MDATA2 hidden_base_2p_launcher_and_ginja_scene_models_motion_tracks_02[3] = {
#include "assets/stg48D/hidden/base_2p_launcher_and_ginja_scene_models_motion_tracks_02.inc"
    base_2p_launcher_and_ginja_scene_models_motion_tracks_02_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_06, hidden_base_2p_launcher_and_ginja_scene_models_vector_keys_07),
};

NJS_MOTION family_motion_02 = {
#include "assets/stg48D/family_motion_02.inc"
    family_motion_02_fields_0(hidden_base_2p_launcher_and_ginja_scene_models_motion_tracks_02)
};

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;

NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};

NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};

NJS_VECTOR family_vectors = {
ASSET_family_vectors
};

f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;

f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;

f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;

f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *hidden_base_2p_launcher_and_ginja_scene_models_texture_list_table[5] = {
    &family_texture_list_01, &family_texture_list_02, &hidden_base_2p_switch_launcher_local_effects, &al_fast_animated_particle_textures, NULL,
};
