#include "assets/stg50D/rotating_pickup_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "common/model_render_info.h"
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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_01_128_name[14];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_02_128_name[14];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_03_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_04_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_12_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_13_64_name[13];
extern char mad_space_2p_f022_textures_and_chunk_models_sikake_16_64_name[13];
extern NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 mad_space_2p_textures_and_chunk_models_model_polygons[519];
extern CnkNormalStream52 mad_space_2p_textures_and_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model;
extern NJS_CNK_OBJECT mad_space_2p_textures_and_chunk_models_object;
extern Sint16 mad_space_2p_f022_textures_and_chunk_models_model_01_polygon_commands[647];
extern CnkNormalStream71 mad_space_2p_textures_and_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_textures_and_chunk_models_model_01;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME mad_space_2p_textures_and_chunk_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 mad_space_2p_rotating_pickup_models_polygons[25];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL mad_space_2p_rotating_pickup_models_model_01;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 mad_space_2p_rotating_pickup_models_02_vertex_arrays_positions[52];
extern NJS_VECTOR mad_space_2p_rotating_pickup_models_02_vertex_arrays_normals_01[52];
extern NJS_TEX mad_space_2p_rotating_pickup_models_02_vertex_arrays_uvs_02[153];
extern GJS_ARRAY mad_space_2p_rotating_pickup_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list_01[608];
extern GJS_MESHSET mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_rotating_pickup_models_model;
extern GJS_OBJECT mad_space_2p_rotating_pickup_models_object;
extern NJS_POINT3 mad_space_2p_rotating_pickup_models_03_vertex_arrays_positions[71];
extern NJS_VECTOR mad_space_2p_rotating_pickup_models_03_vertex_arrays_normals_01[71];
extern NJS_TEX mad_space_2p_rotating_pickup_models_03_vertex_arrays_uvs_02[181];
extern GJS_ARRAY mad_space_2p_rotating_pickup_models_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_05[1];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list[160];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_02[256];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_04[160];
extern Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets[6];
extern GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_mesh_materials[9];
extern Uint8 mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_2p_rotating_pickup_models_model_02;
extern GJS_OBJECT rotating_pickup_object;

Sint16 mad_space_2p_rotating_pickup_models_polygons[25] = {
ASSET_mad_space_2p_rotating_pickup_models_polygons
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL mad_space_2p_rotating_pickup_models_model_01 = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_model_01.inc"
    mad_space_2p_rotating_pickup_models_model_01_fields_0((Sint32*)&rotating_pickup_unsigned_word, mad_space_2p_rotating_pickup_models_polygons)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg50D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&mad_space_2p_rotating_pickup_models_model_01, NULL, NULL)
};

NJS_POINT3 mad_space_2p_rotating_pickup_models_02_vertex_arrays_positions[52] = {
ASSET_mad_space_2p_rotating_pickup_models_02_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_rotating_pickup_models_02_vertex_arrays_normals_01[52] = {
ASSET_mad_space_2p_rotating_pickup_models_02_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_rotating_pickup_models_02_vertex_arrays_uvs_02[153] = {
ASSET_mad_space_2p_rotating_pickup_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_rotating_pickup_models_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_02_vertex_arrays.inc"
    { mad_space_2p_rotating_pickup_models_02_vertex_arrays_fields_0(mad_space_2p_rotating_pickup_models_02_vertex_arrays_positions) },
    { mad_space_2p_rotating_pickup_models_02_vertex_arrays_fields_1(mad_space_2p_rotating_pickup_models_02_vertex_arrays_normals_01) },
    { mad_space_2p_rotating_pickup_models_02_vertex_arrays_fields_2(mad_space_2p_rotating_pickup_models_02_vertex_arrays_uvs_02) },
    { mad_space_2p_rotating_pickup_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets.inc"
    { mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_fields_0(mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials, mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_fields_1(mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_rotating_pickup_models_model = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_model.inc"
    mad_space_2p_rotating_pickup_models_model_fields_0(mad_space_2p_rotating_pickup_models_02_vertex_arrays, NULL, mad_space_2p_rotating_pickup_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_rotating_pickup_models_object = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_object.inc"
    mad_space_2p_rotating_pickup_models_object_fields_0(&mad_space_2p_rotating_pickup_models_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_rotating_pickup_models_03_vertex_arrays_positions[71] = {
ASSET_mad_space_2p_rotating_pickup_models_03_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_rotating_pickup_models_03_vertex_arrays_normals_01[71] = {
ASSET_mad_space_2p_rotating_pickup_models_03_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_rotating_pickup_models_03_vertex_arrays_uvs_02[181] = {
ASSET_mad_space_2p_rotating_pickup_models_03_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_rotating_pickup_models_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_03_vertex_arrays.inc"
    { mad_space_2p_rotating_pickup_models_03_vertex_arrays_fields_0(mad_space_2p_rotating_pickup_models_03_vertex_arrays_positions) },
    { mad_space_2p_rotating_pickup_models_03_vertex_arrays_fields_1(mad_space_2p_rotating_pickup_models_03_vertex_arrays_normals_01) },
    { mad_space_2p_rotating_pickup_models_03_vertex_arrays_fields_2(mad_space_2p_rotating_pickup_models_03_vertex_arrays_uvs_02) },
    { mad_space_2p_rotating_pickup_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_05
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets[6] = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets.inc"
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_0(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list) },
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_1(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_01, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_2(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_02, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_3(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_03, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_4(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_04, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_fields_5(mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_mesh_materials_05, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_mesh_materials[9] = {
ASSET_mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_mesh_materials
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets[1] = {
#include "assets/stg50D/mad/space_2p_rotating_pickup_models_03_transparent_mesh_sets.inc"
    { space_2p_rotating_pickup_models_03_transparent_mesh_sets_fields_0(mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_mesh_materials, mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_rotating_pickup_models_model_02 = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_model_02.inc"
    mad_space_2p_rotating_pickup_models_model_02_fields_0(mad_space_2p_rotating_pickup_models_03_vertex_arrays, NULL, mad_space_2p_rotating_pickup_models_03_opaque_mesh_sets, mad_space_2p_rotating_pickup_models_03_transparent_mesh_sets)
};

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg50D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&mad_space_2p_rotating_pickup_models_model_02, &mad_space_2p_rotating_pickup_models_object, NULL)
};

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *mad_space_2p_rotating_pickup_models_texture_list_table[3] = {
#include "assets/stg50D/mad_space_2p_rotating_pickup_models_texture_list_table.inc"
    mad_space_2p_rotating_pickup_models_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg50D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg50D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";
