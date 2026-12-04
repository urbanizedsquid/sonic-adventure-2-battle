#include "assets/stg18D/lagoon_breakable_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[41];
    Uint32 end;
} CnkDiffuseStream41;
size_assert(CnkDiffuseStream41, 668);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30, 492);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
size_assert(CnkDiffuseStream23, 380);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38, 620);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

char dry_lagoon_dz_dl_kanoe_deck64_label_3[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_dz_dl_palmetto_leaf128_label_1[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

NJS_TEXNAME dry_lagoon_lagoon_breakable_assets_texture_list_1_names[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_1_names.inc"
    { dry_lagoon_lagoon_breakable_assets_texture_list_1_names_fields_0(dry_lagoon_dz_dl_kanoe_deck64_label_3) },
    { dry_lagoon_lagoon_breakable_assets_texture_list_1_names_fields_1(dry_lagoon_dz_dl_palmetto_leaf128_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_breakable_assets_texture_list_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_1.inc"
    dry_lagoon_lagoon_breakable_assets_texture_list_1_fields_0(dry_lagoon_lagoon_breakable_assets_texture_list_1_names)
};

NJS_POINT3 dry_lagoon_lagoon_breakable_assets_points[96] = {
ASSET_dry_lagoon_lagoon_breakable_assets_points
};

Uint32 dry_lagoon_lagoon_breakable_assets_vertex_arrays_2_components[96] = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_arrays_2_components
};

NJS_TEX dry_lagoon_lagoon_breakable_assets_textures[162] = {
ASSET_dry_lagoon_lagoon_breakable_assets_textures
};

GJS_ARRAY dry_lagoon_lagoon_breakable_assets_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_vertex_arrays.inc"
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_0(dry_lagoon_lagoon_breakable_assets_points) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_1(dry_lagoon_lagoon_breakable_assets_vertex_arrays_2_components) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_2(dry_lagoon_lagoon_breakable_assets_textures) },
    { dry_lagoon_lagoon_breakable_assets_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_lagoon_breakable_assets_geometry_materials_1[10] = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_materials_1
};

GJS_MATERIAL dry_lagoon_lagoon_breakable_assets_geometry_materials_2[1] = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_materials_2
};

Uint8 dry_lagoon_lagoon_breakable_assets_geometry_meshes_1_display_list[576] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_meshes_1_display_list
};

Uint8 dry_lagoon_lagoon_breakable_assets_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_lagoon_breakable_assets_geometry_meshes_2_display_list
};

GJS_MESHSET dry_lagoon_lagoon_breakable_assets_geometry_meshes[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_geometry_meshes.inc"
    { dry_lagoon_lagoon_breakable_assets_geometry_meshes_fields_0(dry_lagoon_lagoon_breakable_assets_geometry_materials_1, dry_lagoon_lagoon_breakable_assets_geometry_meshes_1_display_list) },
    { dry_lagoon_lagoon_breakable_assets_geometry_meshes_fields_1(dry_lagoon_lagoon_breakable_assets_geometry_materials_2, dry_lagoon_lagoon_breakable_assets_geometry_meshes_2_display_list) },
};

GJS_MODEL dry_lagoon_lagoon_breakable_assets_geometry_model = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_geometry_model.inc"
    dry_lagoon_lagoon_breakable_assets_geometry_model_fields_0(dry_lagoon_lagoon_breakable_assets_vertex_arrays, NULL, dry_lagoon_lagoon_breakable_assets_geometry_meshes, NULL)
};

NJS_TEXNAME dry_lagoon_lagoon_breakable_assets_texture_list_2_names[2] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_2_names.inc"
    { dry_lagoon_lagoon_breakable_assets_texture_list_2_names_fields_0(dry_lagoon_dz_dl_kanoe_deck64_label_3) },
    { dry_lagoon_lagoon_breakable_assets_texture_list_2_names_fields_1(dry_lagoon_dz_dl_palmetto_leaf128_label_1) },
};

NJS_TEXLIST dry_lagoon_lagoon_breakable_assets_texture_list_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_list_2.inc"
    dry_lagoon_lagoon_breakable_assets_texture_list_2_fields_0(dry_lagoon_lagoon_breakable_assets_texture_list_2_names)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_1_polygon_list[208] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream41 dry_lagoon_lagoon_breakable_assets_vertex_list_1 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_1.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_1_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_1, dry_lagoon_lagoon_breakable_assets_chunk_model_1_polygon_list)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_2_polygon_list[64] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream12 dry_lagoon_lagoon_breakable_assets_vertex_list_2 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_2.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_2_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_2, dry_lagoon_lagoon_breakable_assets_chunk_model_2_polygon_list)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_3_polygon_list[148] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream30 dry_lagoon_lagoon_breakable_assets_vertex_list_3 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_3.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_3_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_3, dry_lagoon_lagoon_breakable_assets_chunk_model_3_polygon_list)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_4_polygon_list[122] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_4_polygon_list
};

CnkDiffuseStream23 dry_lagoon_lagoon_breakable_assets_vertex_list_4 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_4.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_4_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_4, dry_lagoon_lagoon_breakable_assets_chunk_model_4_polygon_list)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_5_polygon_list[78] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_5_polygon_list
};

CnkDiffuseStream13 dry_lagoon_lagoon_breakable_assets_vertex_list_5 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_5.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_5_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_5, dry_lagoon_lagoon_breakable_assets_chunk_model_5_polygon_list)
};

Sint16 dry_lagoon_lagoon_breakable_assets_chunk_model_6_polygon_list[198] = {
ASSET_dry_lagoon_lagoon_breakable_assets_chunk_model_6_polygon_list
};

CnkDiffuseStream38 dry_lagoon_lagoon_breakable_assets_vertex_list_6 = {
ASSET_dry_lagoon_lagoon_breakable_assets_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_lagoon_breakable_assets_chunk_model_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_chunk_model_6.inc"
    dry_lagoon_lagoon_breakable_assets_chunk_model_6_fields_0((Sint32*)&dry_lagoon_lagoon_breakable_assets_vertex_list_6, dry_lagoon_lagoon_breakable_assets_chunk_model_6_polygon_list)
};

size_assert(ExplosionPiece_t, 32);
size_assert(CCL_INFO, 48);

void BreakablePotWaitForHit(task *);
void BreakablePotBroken(task *);

ExplosionPiece_t dry_lagoon_lagoon_breakable_assets_explosion_pieces[6] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_explosion_pieces.inc"
dry_lagoon_lagoon_breakable_assets_explosion_pieces_fields_0(&dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_5, &dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_4, &dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_6, &dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_3, &dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_2, &dry_lagoon_lagoon_breakable_assets_texture_list_2, &dry_lagoon_lagoon_breakable_assets_chunk_model_1)
};

NJS_TEXLIST *dry_lagoon_lagoon_breakable_assets_texture_lists[3] = {
#include "assets/stg18D/dry_lagoon_lagoon_breakable_assets_texture_lists.inc"
    dry_lagoon_lagoon_breakable_assets_texture_lists_fields_0(&dry_lagoon_lagoon_breakable_assets_texture_list_1, &dry_lagoon_lagoon_breakable_assets_texture_list_2),
};

CCL_INFO dry_lagoon_lagoon_breakable_assets_collision_shapes[2] = {
ASSET_dry_lagoon_lagoon_breakable_assets_collision_shapes
};

int dry_lagoon_lagoon_breakable_assets_signed_words =
ASSET_dry_lagoon_lagoon_breakable_assets_signed_words
;
void (*dry_lagoon_lagoon_breakable_assets_pointer_table[2])(task *) = { BreakablePotWaitForHit, BreakablePotBroken };
float dry_lagoon_break_fragment_launch_speed =
ASSET_lbl_18_data_8D5E8
;
float dry_lagoon_break_fragment_dispersion =
ASSET_lbl_18_data_8D5EC
;
float dry_lagoon_breakable_pot_create_debris_velocity_y =
ASSET_dry_lagoon_breakable_pot_create_debris_velocity_y
;
