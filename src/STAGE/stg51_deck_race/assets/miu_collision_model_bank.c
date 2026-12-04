#include "assets/stg51D/miu_collision_model_bank.inc"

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
#include "sa2b_types.h"
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[20];
    u32 end;
} CnkDiffuseStream20;

extern char short_deck_2p_miu_radius_model_textures_miu128_wb002_name[13];
extern NJS_TEXLIST short_deck_2p_miu_radius_model_textures_texture_list;
extern GJS_ARRAY short_deck_2p_miu_collision_model_bank_01_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_mesh_materials_01[1];

Uint8 short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets.inc"
    { short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_fields_0(short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_fields_1(short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_miu_collision_model_bank_model = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_model.inc"
    short_deck_2p_miu_collision_model_bank_model_fields_0(short_deck_2p_miu_collision_model_bank_01_vertex_arrays, NULL, short_deck_2p_miu_collision_model_bank_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_collision_model_bank_object = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_object.inc"
    short_deck_2p_miu_collision_model_bank_object_fields_0(&short_deck_2p_miu_collision_model_bank_model, NULL, NULL)
};

NJS_TEXNAME short_deck_2p_miu_collision_model_bank_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_texture_names.inc"
    { short_deck_2p_miu_collision_model_bank_texture_names_fields_0(short_deck_2p_miu_radius_model_textures_miu128_wb002_name) },
};

NJS_TEXLIST short_deck_2p_miu_collision_model_bank_texture_list = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_texture_list.inc"
    short_deck_2p_miu_collision_model_bank_texture_list_fields_0(short_deck_2p_miu_collision_model_bank_texture_names)
};

Sint16 short_deck_2p_miu_collision_model_bank_polygons[90] = {
ASSET_short_deck_2p_miu_collision_model_bank_polygons
};

CnkDiffuseStream20 short_deck_2p_miu_collision_model_bank_02_vertices = {
ASSET_short_deck_2p_miu_collision_model_bank_02_vertices
};

NJS_CNK_MODEL short_deck_2p_miu_collision_model_bank_model_01 = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_model_01.inc"
    short_deck_2p_miu_collision_model_bank_model_01_fields_0((Sint32 *)&short_deck_2p_miu_collision_model_bank_02_vertices, short_deck_2p_miu_collision_model_bank_polygons)
};

NJS_TEXLIST *short_deck_2p_miu_collision_model_bank_texture_list_table[3] = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_texture_list_table.inc"
    short_deck_2p_miu_collision_model_bank_texture_list_table_fields_0(&short_deck_2p_miu_radius_model_textures_texture_list, &short_deck_2p_miu_collision_model_bank_texture_list),
};

DebrisPiece short_deck_2p_miu_collision_model_bank_debris_piece_values[5] = {
#include "assets/stg51D/short_deck_2p_miu_collision_model_bank_debris_piece_values.inc"
short_deck_2p_miu_collision_model_bank_debris_piece_values_fields_0(&short_deck_2p_miu_collision_model_bank_texture_list, &short_deck_2p_miu_collision_model_bank_model_01, &short_deck_2p_miu_collision_model_bank_texture_list, &short_deck_2p_miu_collision_model_bank_model_01, &short_deck_2p_miu_collision_model_bank_texture_list, &short_deck_2p_miu_collision_model_bank_model_01, &short_deck_2p_miu_collision_model_bank_texture_list, &short_deck_2p_miu_collision_model_bank_model_01, &short_deck_2p_miu_collision_model_bank_texture_list, &short_deck_2p_miu_collision_model_bank_model_01)
};

CCL_INFO short_deck_2p_miu_collision_model_bank_collision_shapes[1] = {
ASSET_short_deck_2p_miu_collision_model_bank_collision_shapes
};
