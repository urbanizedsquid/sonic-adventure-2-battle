#include "assets/stg20D/arena_wall_polygon_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/ninja/ninja.h"
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[10];
    u32 end;
} CnkDiffuseStream10;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[9];
    u32 end;
} CnkDiffuseStream9;

extern char eggman_tails_miu128_wb002_label_4[13];
extern NJS_TEXLIST eggman_tails_breakable_gate_right_texture_list;
extern GJS_ARRAY eggman_tails_arena_wall_polygon_streams_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_breakable_gate_right_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_breakable_gate_right_geometry_materials_2[1];

Uint8 eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_2_display_list
};

GJS_MESHSET eggman_tails_arena_wall_polygon_streams_geometry_meshes_1[2] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_meshes_1.inc"
    { eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_fields_0(eggman_tails_breakable_gate_right_geometry_materials_1, eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_1_display_list) },
    { eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_fields_1(eggman_tails_breakable_gate_right_geometry_materials_2, eggman_tails_arena_wall_polygon_streams_geometry_meshes_1_2_display_list) },
};

GJS_MODEL eggman_tails_arena_wall_polygon_streams_geometry_object_1_model = {
#include "assets/stg20D/eggman/tails_arena_wall_polygon_streams_geometry_object_1_model.inc"
    tails_arena_wall_polygon_streams_geometry_object_1_model_fields_0(eggman_tails_arena_wall_polygon_streams_geometry_object_1_model_vertex_arrays, eggman_tails_arena_wall_polygon_streams_geometry_meshes_1)
};

GJS_OBJECT eggman_tails_arena_wall_polygon_streams_geometry_object_1 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_object_1.inc"
    eggman_tails_arena_wall_polygon_streams_geometry_object_1_fields_0(&eggman_tails_arena_wall_polygon_streams_geometry_object_1_model, NULL, NULL)
};

NJS_TEXNAME eggman_tails_arena_wall_polygon_streams_texture_list_1_names[1] = {
    { eggman_tails_miu128_wb002_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_arena_wall_polygon_streams_texture_list_1 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_texture_list_1.inc"
    eggman_tails_arena_wall_polygon_streams_texture_list_1_fields_0(eggman_tails_arena_wall_polygon_streams_texture_list_1_names)
};

Sint16 eggman_tails_arena_wall_polygon_streams_chunk_model_1_polygon_list[68] = {
ASSET_eggman_tails_arena_wall_polygon_streams_chunk_model_1_polygon_list
};

CnkDiffuseStream10 eggman_tails_arena_wall_polygon_streams_vertex_list_1 = {
ASSET_eggman_tails_arena_wall_polygon_streams_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_arena_wall_polygon_streams_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_chunk_model_1.inc"
    eggman_tails_arena_wall_polygon_streams_chunk_model_1_fields_0((Sint32 *)&eggman_tails_arena_wall_polygon_streams_vertex_list_1, eggman_tails_arena_wall_polygon_streams_chunk_model_1_polygon_list)
};

NJS_TEXNAME eggman_tails_arena_wall_polygon_streams_texture_list_2_names[1] = {
    { eggman_tails_miu128_wb002_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_arena_wall_polygon_streams_texture_list_2 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_texture_list_2.inc"
    eggman_tails_arena_wall_polygon_streams_texture_list_2_fields_0(eggman_tails_arena_wall_polygon_streams_texture_list_2_names)
};

Sint16 eggman_tails_arena_wall_polygon_streams_chunk_model_2_polygon_list[56] = {
ASSET_eggman_tails_arena_wall_polygon_streams_chunk_model_2_polygon_list
};

CnkDiffuseStream9 eggman_tails_arena_wall_polygon_streams_vertex_list_2 = {
ASSET_eggman_tails_arena_wall_polygon_streams_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_arena_wall_polygon_streams_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_chunk_model_2.inc"
    eggman_tails_arena_wall_polygon_streams_chunk_model_2_fields_0((Sint32 *)&eggman_tails_arena_wall_polygon_streams_vertex_list_2, eggman_tails_arena_wall_polygon_streams_chunk_model_2_polygon_list)
};

NJS_TEXLIST *eggman_tails_arena_wall_polygon_streams_texture_lists_1[4] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_texture_lists_1.inc"
    eggman_tails_arena_wall_polygon_streams_texture_lists_1_fields_0(&eggman_tails_breakable_gate_right_texture_list, &eggman_tails_arena_wall_polygon_streams_texture_list_1, &eggman_tails_arena_wall_polygon_streams_texture_list_2),
};

DebrisPiece eggman_tails_arena_wall_polygon_streams_debris_pieces[5] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_debris_pieces.inc"
eggman_tails_arena_wall_polygon_streams_debris_pieces_fields_0(&eggman_tails_arena_wall_polygon_streams_texture_list_2, &eggman_tails_arena_wall_polygon_streams_chunk_model_2, &eggman_tails_arena_wall_polygon_streams_texture_list_2, &eggman_tails_arena_wall_polygon_streams_chunk_model_2, &eggman_tails_arena_wall_polygon_streams_texture_list_2, &eggman_tails_arena_wall_polygon_streams_chunk_model_2, &eggman_tails_arena_wall_polygon_streams_texture_list_1, &eggman_tails_arena_wall_polygon_streams_chunk_model_1, &eggman_tails_arena_wall_polygon_streams_texture_list_1, &eggman_tails_arena_wall_polygon_streams_chunk_model_1)
};

CCL_INFO eggman_tails_arena_wall_polygon_streams_collision_shapes[1] = {
ASSET_eggman_tails_arena_wall_polygon_streams_collision_shapes
};

char eggman_tails_miu64_ig018_label_3[12] __attribute__((aligned(32))) = "miu64_ig018";

char eggman_tails_pr128_12_label_4[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME eggman_tails_arena_wall_polygon_streams_texture_list_3_names[2] = {
    { eggman_tails_miu64_ig018_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { eggman_tails_pr128_12_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST eggman_tails_arena_wall_polygon_streams_texture_list_3 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_texture_list_3.inc"
    eggman_tails_arena_wall_polygon_streams_texture_list_3_fields_0(eggman_tails_arena_wall_polygon_streams_texture_list_3_names)
};

NJS_POINT3 eggman_tails_arena_wall_polygon_streams_points_1[6] = {
ASSET_eggman_tails_arena_wall_polygon_streams_points_1
};

Uint32 eggman_tails_arena_wall_polygon_streams_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_arena_wall_polygon_streams_textures_1[6] = {
ASSET_eggman_tails_arena_wall_polygon_streams_textures_1
};

GJS_ARRAY eggman_tails_arena_wall_polygon_streams_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_arena/wall_polygon_streams_geometry_object_2_model_vertex_arrays.inc"
    wall_polygon_streams_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_arena_wall_polygon_streams_points_1, eggman_tails_arena_wall_polygon_streams_geometry_object_2_model_vertex_arrays_2_components, eggman_tails_arena_wall_polygon_streams_textures_1),
};

GJS_MATERIAL eggman_tails_arena_wall_polygon_streams_geometry_materials_1[10] = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_materials_1
};

Uint8 eggman_tails_arena_wall_polygon_streams_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_meshes_2_1_display_list
};

GJS_MESHSET eggman_tails_arena_wall_polygon_streams_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_meshes_2.inc"
    { eggman_tails_arena_wall_polygon_streams_geometry_meshes_2_fields_0(eggman_tails_arena_wall_polygon_streams_geometry_materials_1, eggman_tails_arena_wall_polygon_streams_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eggman_tails_arena_wall_polygon_streams_geometry_object_2_model = {
#include "assets/stg20D/eggman/tails_arena_wall_polygon_streams_geometry_object_2_model.inc"
    tails_arena_wall_polygon_streams_geometry_object_2_model_fields_0(eggman_tails_arena_wall_polygon_streams_geometry_object_2_model_vertex_arrays, eggman_tails_arena_wall_polygon_streams_geometry_meshes_2)
};

GJS_OBJECT eggman_tails_arena_wall_polygon_streams_geometry_object_2 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_object_2.inc"
    eggman_tails_arena_wall_polygon_streams_geometry_object_2_fields_0(&eggman_tails_arena_wall_polygon_streams_geometry_object_2_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_arena_wall_polygon_streams_points_2[12] = {
ASSET_eggman_tails_arena_wall_polygon_streams_points_2
};

Uint32 eggman_tails_arena_wall_polygon_streams_geometry_object_3_model_vertex_arrays_2_components[12] = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_arena_wall_polygon_streams_textures_2[24] = {
ASSET_eggman_tails_arena_wall_polygon_streams_textures_2
};

GJS_ARRAY eggman_tails_arena_wall_polygon_streams_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_arena/wall_polygon_streams_geometry_object_3_model_vertex_arrays.inc"
    wall_polygon_streams_geometry_object_3_model_vertex_arrays_fields_0(eggman_tails_arena_wall_polygon_streams_points_2, eggman_tails_arena_wall_polygon_streams_geometry_object_3_model_vertex_arrays_2_components, eggman_tails_arena_wall_polygon_streams_textures_2),
};

GJS_MATERIAL eggman_tails_arena_wall_polygon_streams_geometry_materials_2[10] = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_materials_2
};

Uint8 eggman_tails_arena_wall_polygon_streams_geometry_meshes_3_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_wall_polygon_streams_geometry_meshes_3_1_display_list
};

GJS_MESHSET eggman_tails_arena_wall_polygon_streams_geometry_meshes_3[1] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_meshes_3.inc"
    { eggman_tails_arena_wall_polygon_streams_geometry_meshes_3_fields_0(eggman_tails_arena_wall_polygon_streams_geometry_materials_2, eggman_tails_arena_wall_polygon_streams_geometry_meshes_3_1_display_list) },
};

GJS_MODEL eggman_tails_arena_wall_polygon_streams_geometry_object_3_model = {
#include "assets/stg20D/eggman/tails_arena_wall_polygon_streams_geometry_object_3_model.inc"
    tails_arena_wall_polygon_streams_geometry_object_3_model_fields_0(eggman_tails_arena_wall_polygon_streams_geometry_object_3_model_vertex_arrays, eggman_tails_arena_wall_polygon_streams_geometry_meshes_3)
};

GJS_OBJECT eggman_tails_arena_wall_polygon_streams_geometry_object_3 = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_geometry_object_3.inc"
    eggman_tails_arena_wall_polygon_streams_geometry_object_3_fields_0(&eggman_tails_arena_wall_polygon_streams_geometry_object_3_model, &eggman_tails_arena_wall_polygon_streams_geometry_object_2, NULL)
};

NJS_TEXLIST *eggman_tails_arena_wall_polygon_streams_texture_lists_2[] = {
#include "assets/stg20D/eggman_tails_arena_wall_polygon_streams_texture_lists_2.inc"
    eggman_tails_arena_wall_polygon_streams_texture_lists_2_fields_0(&eggman_tails_arena_wall_polygon_streams_texture_list_3),
};
