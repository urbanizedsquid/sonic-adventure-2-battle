#include "assets/stg12D/weapons_bed_breakable_column_assets.inc"
#include "assets/stg15D/weapons_bed_breakable_column_assets_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/debris_piece_canonical_types.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[20];
    u32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

char weapons_bed_2p_miu128_wb002_label_2[13] __attribute__((aligned(4))) = "miu128_wb002";

char weapons_bed_2p_miu64_wb002_label_2[12] __attribute__((aligned(4))) = "miu64_wb002";

NJS_TEXNAME weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1_names[2] = {
    { weapons_bed_2p_miu128_wb002_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_2p_miu64_wb002_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1 = { weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1_names, 2 };

NJS_POINT3 weapons_bed_2p_weapons_bed_breakable_column_assets_points[12] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_points
};

Uint32 weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_arrays_2_components[12] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_weapons_bed_breakable_column_assets_textures[16] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_textures
};

GJS_ARRAY weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_arrays[4] = {
#include "assets/stg15D/bed_breakable_column_assets_vertex_arrays.inc"
    { bed_breakable_column_assets_vertex_arrays_fields_0(weapons_bed_2p_weapons_bed_breakable_column_assets_points) },
    { bed_breakable_column_assets_vertex_arrays_fields_1(weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_arrays_2_components) },
    { bed_breakable_column_assets_vertex_arrays_fields_2(weapons_bed_2p_weapons_bed_breakable_column_assets_textures) },
    { bed_breakable_column_assets_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_1
};

GJS_MATERIAL weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_1_display_list
};

Uint8 weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_2_display_list
};

GJS_MESHSET weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes[2] = {
#include "assets/stg15D/bed_breakable_column_assets_geometry_meshes.inc"
    { bed_breakable_column_assets_geometry_meshes_fields_0(weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_1, weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_1_display_list) },
    { bed_breakable_column_assets_geometry_meshes_fields_1(weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_materials_2, weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes_2_display_list) },
};

GJS_MODEL weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_object_model = {
#include "assets/stg15D/breakable_column_assets_geometry_object_model.inc"
    breakable_column_assets_geometry_object_model_fields_0(weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_arrays, NULL, weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_meshes, NULL)
};

GJS_OBJECT weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_object = {
#include "assets/stg15D/bed_breakable_column_assets_geometry_object.inc"
    bed_breakable_column_assets_geometry_object_fields_0(&weapons_bed_2p_weapons_bed_breakable_column_assets_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2_names[1] = {
    { weapons_bed_2p_miu128_wb002_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2 = { weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2_names, 1 };

Sint16 weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model_polygon_list[90] = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model_polygon_list
};

CnkDiffuseStream20 weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_list = {
ASSET_weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_list
};

NJS_CNK_MODEL weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model = {
#include "assets/stg15D/bed_breakable_column_assets_chunk_model.inc"
    bed_breakable_column_assets_chunk_model_fields_0((Sint32 *)&weapons_bed_2p_weapons_bed_breakable_column_assets_vertex_list, weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model_polygon_list)
};

NJS_TEXLIST *weapons_bed_2p_weapons_bed_breakable_column_assets_texture_lists[3] = {
    &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_1, &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, NULL,
};

DebrisPiece weapons_bed_2p_weapons_bed_breakable_column_assets_debris_pieces[5] = {
    { &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, &weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model, { 0.0f, 38.5000038f, 0.0f }, { 0, 0, 0 } },
    { &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, &weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model, { -0.200000003f, 17.4999981f, 0.0f }, { 0, 0, 32768 } },
    { &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, &weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model, { 0.0f, 5.89999914f, 0.0f }, { 0, 0, 0 } },
    { &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, &weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model, { 0.0f, 50.8000069f, 0.0f }, { 0, 0, 32768 } },
    { &weapons_bed_2p_weapons_bed_breakable_column_assets_texture_list_2, &weapons_bed_2p_weapons_bed_breakable_column_assets_chunk_model, { -0.699999988f, 27.2000008f, 0.0f }, { 0, 0, 0 } },
};
