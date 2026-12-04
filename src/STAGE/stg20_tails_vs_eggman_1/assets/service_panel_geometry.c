#include "assets/stg20D/service_panel_geometry.inc"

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
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[20];
    u32 end;
} CnkDiffuseStream20;

extern char eggman_tails_miu128_wb002_label_3[13];
extern NJS_TEXLIST eggman_tails_breakable_gate_left_texture_list;
extern GJS_ARRAY eggman_tails_service_panel_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_breakable_gate_left_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_breakable_gate_left_geometry_materials_2[1];

Uint8 eggman_tails_service_panel_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_service_panel_geometry_meshes_1_display_list
};

Uint8 eggman_tails_service_panel_geometry_meshes_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_service_panel_geometry_meshes_2_display_list
};

GJS_MESHSET eggman_tails_service_panel_geometry_meshes[2] = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_meshes.inc"
    { eggman_tails_service_panel_geometry_meshes_fields_0(eggman_tails_breakable_gate_left_geometry_materials_1, eggman_tails_service_panel_geometry_meshes_1_display_list) },
    { eggman_tails_service_panel_geometry_meshes_fields_1(eggman_tails_breakable_gate_left_geometry_materials_2, eggman_tails_service_panel_geometry_meshes_2_display_list) },
};

GJS_MODEL eggman_tails_service_panel_geometry_object_model = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_object_model.inc"
    eggman_tails_service_panel_geometry_object_model_fields_0(eggman_tails_service_panel_geometry_object_model_vertex_arrays, NULL, eggman_tails_service_panel_geometry_meshes, NULL)
};

GJS_OBJECT eggman_tails_service_panel_geometry_object = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_object.inc"
    eggman_tails_service_panel_geometry_object_fields_0(&eggman_tails_service_panel_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME eggman_tails_service_panel_geometry_texture_list_names[1] = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_texture_list_names.inc"
    { eggman_tails_service_panel_geometry_texture_list_names_fields_0(eggman_tails_miu128_wb002_label_3) },
};

NJS_TEXLIST eggman_tails_service_panel_geometry_texture_list = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_texture_list.inc"
    eggman_tails_service_panel_geometry_texture_list_fields_0(eggman_tails_service_panel_geometry_texture_list_names)
};

Sint16 eggman_tails_service_panel_geometry_chunk_model_polygon_list[90] = {
ASSET_eggman_tails_service_panel_geometry_chunk_model_polygon_list
};

CnkDiffuseStream20 eggman_tails_service_panel_geometry_vertex_list = {
ASSET_eggman_tails_service_panel_geometry_vertex_list
};

NJS_CNK_MODEL eggman_tails_service_panel_geometry_chunk_model = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_chunk_model.inc"
    eggman_tails_service_panel_geometry_chunk_model_fields_0((Sint32 *)&eggman_tails_service_panel_geometry_vertex_list, eggman_tails_service_panel_geometry_chunk_model_polygon_list)
};

NJS_TEXLIST *eggman_tails_service_panel_geometry_texture_lists[3] = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_texture_lists.inc"
    eggman_tails_service_panel_geometry_texture_lists_fields_0(&eggman_tails_breakable_gate_left_texture_list, &eggman_tails_service_panel_geometry_texture_list),
};

DebrisPiece eggman_tails_service_panel_geometry_debris_pieces[5] = {
#include "assets/stg20D/eggman_tails_service_panel_geometry_debris_pieces.inc"
eggman_tails_service_panel_geometry_debris_pieces_fields_0(&eggman_tails_service_panel_geometry_texture_list, &eggman_tails_service_panel_geometry_chunk_model, &eggman_tails_service_panel_geometry_texture_list, &eggman_tails_service_panel_geometry_chunk_model, &eggman_tails_service_panel_geometry_texture_list, &eggman_tails_service_panel_geometry_chunk_model, &eggman_tails_service_panel_geometry_texture_list, &eggman_tails_service_panel_geometry_chunk_model, &eggman_tails_service_panel_geometry_texture_list, &eggman_tails_service_panel_geometry_chunk_model)
};

CCL_INFO eggman_tails_service_panel_geometry_collision_shapes[1] = {
ASSET_eggman_tails_service_panel_geometry_collision_shapes
};
