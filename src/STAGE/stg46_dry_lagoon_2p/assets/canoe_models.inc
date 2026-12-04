#include "assets/stg46D/canoe_models.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

/* Canoe texture list, Ginja render model and Basic collision mesh. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char dry_lagoon_2p_canoe_models_dz_dl_kanoe_blueline64_name[23];
extern char dry_lagoon_2p_canoe_models_dz_dl_kanoe_deck64_name[19];
extern char dry_lagoon_2p_canoe_models_dz_dl_kanoe_rokkaku64_name[22];
extern char dry_lagoon_2p_canoe_models_dz_dl_kanoe_tri128_name[19];
extern NJS_TEXNAME dry_lagoon_2p_canoe_models_texture_names[4];
extern NJS_TEXLIST dry_lagoon_2p_canoe_models_texture_list;
extern NJS_POINT3 dry_lagoon_2p_canoe_models_positions[75];
extern Uint32 dry_lagoon_2p_canoe_models_01_vertex_arrays_colors_01[75];
extern NJS_TEX dry_lagoon_2p_canoe_models_uvs[166];
extern GJS_ARRAY dry_lagoon_2p_canoe_models_01_vertex_arrays[4];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_01[10];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_02[1];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_03[1];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_04[1];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_05[1];
extern GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_06[1];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list[96];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_03[160];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_04[64];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_05[64];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_06[128];
extern Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_07[64];
extern GJS_MESHSET dry_lagoon_2p_canoe_models_01_opaque_mesh_sets[8];
extern GJS_MODEL dry_lagoon_2p_canoe_models_model_01;
extern NJS_MATERIAL dry_lagoon_2p_canoe_models_02_materials[1];
extern Sint16 dry_lagoon_2p_canoe_models_model_mesh_sets_polygon_indices[190];
extern NJS_MESHSET_GC24 dry_lagoon_2p_canoe_models_model_mesh_sets[1];
extern NJS_POINT3 dry_lagoon_2p_canoe_models_02_positions[49];
extern NJS_VECTOR dry_lagoon_2p_canoe_models_02_normals[49];
extern NJS_MODEL dry_lagoon_2p_canoe_models_model;
extern NJS_OBJECT dry_lagoon_2p_canoe_models_object;

char dry_lagoon_2p_canoe_models_dz_dl_kanoe_blueline64_name[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char dry_lagoon_2p_canoe_models_dz_dl_kanoe_deck64_name[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_2p_canoe_models_dz_dl_kanoe_rokkaku64_name[22] __attribute__((aligned(4))) = "dz_dl_kanoe_rokkaku64";

char dry_lagoon_2p_canoe_models_dz_dl_kanoe_tri128_name[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

NJS_TEXNAME dry_lagoon_2p_canoe_models_texture_names[4] = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_texture_names.inc"
    { dry_lagoon_2p_canoe_models_texture_names_fields_0(dry_lagoon_2p_canoe_models_dz_dl_kanoe_blueline64_name) },
    { dry_lagoon_2p_canoe_models_texture_names_fields_1(dry_lagoon_2p_canoe_models_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_2p_canoe_models_texture_names_fields_2(dry_lagoon_2p_canoe_models_dz_dl_kanoe_rokkaku64_name) },
    { dry_lagoon_2p_canoe_models_texture_names_fields_3(dry_lagoon_2p_canoe_models_dz_dl_kanoe_tri128_name) },
};

NJS_TEXLIST dry_lagoon_2p_canoe_models_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_texture_list.inc"
    dry_lagoon_2p_canoe_models_texture_list_fields_0(dry_lagoon_2p_canoe_models_texture_names)
};

NJS_POINT3 dry_lagoon_2p_canoe_models_positions[75] = {
ASSET_dry_lagoon_2p_canoe_models_positions
};

Uint32 dry_lagoon_2p_canoe_models_01_vertex_arrays_colors_01[75] = {
ASSET_dry_lagoon_2p_canoe_models_01_vertex_arrays_colors_01
};

NJS_TEX dry_lagoon_2p_canoe_models_uvs[166] = {
ASSET_dry_lagoon_2p_canoe_models_uvs
};

GJS_ARRAY dry_lagoon_2p_canoe_models_01_vertex_arrays[4] = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_01_vertex_arrays.inc"
    { dry_lagoon_2p_canoe_models_01_vertex_arrays_fields_0(dry_lagoon_2p_canoe_models_positions) },
    { dry_lagoon_2p_canoe_models_01_vertex_arrays_fields_1(dry_lagoon_2p_canoe_models_01_vertex_arrays_colors_01) },
    { dry_lagoon_2p_canoe_models_01_vertex_arrays_fields_2(dry_lagoon_2p_canoe_models_uvs) },
    { dry_lagoon_2p_canoe_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_01[10] = {
ASSET_dry_lagoon_2p_canoe_models_materials_01
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_02[1] = {
ASSET_dry_lagoon_2p_canoe_models_materials_02
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_03[1] = {
ASSET_dry_lagoon_2p_canoe_models_materials_03
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_04[1] = {
ASSET_dry_lagoon_2p_canoe_models_materials_04
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_05[1] = {
ASSET_dry_lagoon_2p_canoe_models_materials_05
};

GJS_MATERIAL dry_lagoon_2p_canoe_models_materials_06[1] = {
ASSET_dry_lagoon_2p_canoe_models_materials_06
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_01
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_02
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_03
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_04
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_05
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_06
};

Uint8 dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET dry_lagoon_2p_canoe_models_01_opaque_mesh_sets[8] = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_01_opaque_mesh_sets.inc"
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_0(dry_lagoon_2p_canoe_models_materials_01, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_1(dry_lagoon_2p_canoe_models_materials_02, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_01) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_2(NULL, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_02) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_3(dry_lagoon_2p_canoe_models_materials_03, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_03) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_4(dry_lagoon_2p_canoe_models_materials_04, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_04) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_5(NULL, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_05) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_6(dry_lagoon_2p_canoe_models_materials_05, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_06) },
    { dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_fields_7(dry_lagoon_2p_canoe_models_materials_06, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets_display_list_07) },
};

GJS_MODEL dry_lagoon_2p_canoe_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_model_01.inc"
    dry_lagoon_2p_canoe_models_model_01_fields_0(dry_lagoon_2p_canoe_models_01_vertex_arrays, NULL, dry_lagoon_2p_canoe_models_01_opaque_mesh_sets, NULL)
};

NJS_MATERIAL dry_lagoon_2p_canoe_models_02_materials[1] = {
ASSET_dry_lagoon_2p_canoe_models_02_materials
};

Sint16 dry_lagoon_2p_canoe_models_model_mesh_sets_polygon_indices[190] = {
ASSET_dry_lagoon_2p_canoe_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 dry_lagoon_2p_canoe_models_model_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_model_mesh_sets.inc"
    { dry_lagoon_2p_canoe_models_model_mesh_sets_fields_0(dry_lagoon_2p_canoe_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_2p_canoe_models_02_positions[49] = {
ASSET_dry_lagoon_2p_canoe_models_02_positions
};

NJS_VECTOR dry_lagoon_2p_canoe_models_02_normals[49] = {
ASSET_dry_lagoon_2p_canoe_models_02_normals
};

NJS_MODEL dry_lagoon_2p_canoe_models_model = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_model.inc"
    dry_lagoon_2p_canoe_models_model_fields_0(dry_lagoon_2p_canoe_models_02_positions, dry_lagoon_2p_canoe_models_02_normals, (NJS_MESHSET*)&dry_lagoon_2p_canoe_models_model_mesh_sets, dry_lagoon_2p_canoe_models_02_materials)
};

NJS_OBJECT dry_lagoon_2p_canoe_models_object = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_object.inc"
    dry_lagoon_2p_canoe_models_object_fields_0(&dry_lagoon_2p_canoe_models_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_2p_canoe_models_texture_list_table[3] = {
#include "assets/stg46D/dry_lagoon_2p_canoe_models_texture_list_table.inc"
    dry_lagoon_2p_canoe_models_texture_list_table_fields_0(&dry_lagoon_2p_canoe_models_texture_list),
};

#include "assets/stg46D/stone_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/pad_clip_record_gc.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[40];
    u32 end;
} CnkDiffuseStream40;

size_assert(CnkDiffuseStream40, 652);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char TextureNameKdDlHasira3VQ[17] __attribute__((aligned(4))) = "kd_dl_hasira3_VQ";

char dry_lagoon_2p_stone_prop_models_kd_dl_ido2_vq_name[14] __attribute__((aligned(4))) = "kd_dl_ido2_VQ";

NJS_TEXNAME dry_lagoon_2p_stone_prop_models_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_texture_names.inc"
    { dry_lagoon_2p_stone_prop_models_texture_names_fields_0(TextureNameKdDlHasira3VQ) },
    { dry_lagoon_2p_stone_prop_models_texture_names_fields_1(dry_lagoon_2p_stone_prop_models_kd_dl_ido2_vq_name) },
};

NJS_TEXLIST dry_lagoon_2p_stone_prop_models_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_texture_list.inc"
    dry_lagoon_2p_stone_prop_models_texture_list_fields_0(dry_lagoon_2p_stone_prop_models_texture_names)
};

Sint16 dry_lagoon_2p_stone_prop_models_polygons[178] = {
ASSET_dry_lagoon_2p_stone_prop_models_polygons
};

CnkDiffuseStream40 dry_lagoon_2p_stone_prop_models_01_vertices = {
ASSET_dry_lagoon_2p_stone_prop_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_stone_prop_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_model_01.inc"
    dry_lagoon_2p_stone_prop_models_model_01_fields_0((Sint32 *)&dry_lagoon_2p_stone_prop_models_01_vertices, dry_lagoon_2p_stone_prop_models_polygons)
};

NJS_MATERIAL dry_lagoon_2p_stone_prop_models_02_materials[1] = {
ASSET_dry_lagoon_2p_stone_prop_models_02_materials
};

Sint16 dry_lagoon_2p_stone_prop_models_model_mesh_sets_polygon_indices[54] = {
ASSET_dry_lagoon_2p_stone_prop_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 dry_lagoon_2p_stone_prop_models_model_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_model_mesh_sets.inc"
    { dry_lagoon_2p_stone_prop_models_model_mesh_sets_fields_0(dry_lagoon_2p_stone_prop_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_2p_stone_prop_models_02_positions[12] = {
ASSET_dry_lagoon_2p_stone_prop_models_02_positions
};

NJS_VECTOR dry_lagoon_2p_stone_prop_models_02_normals[12] = {
ASSET_dry_lagoon_2p_stone_prop_models_02_normals
};

NJS_MODEL dry_lagoon_2p_stone_prop_models_model = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_model.inc"
    dry_lagoon_2p_stone_prop_models_model_fields_0(dry_lagoon_2p_stone_prop_models_02_positions, dry_lagoon_2p_stone_prop_models_02_normals, (NJS_MESHSET *)&dry_lagoon_2p_stone_prop_models_model_mesh_sets, dry_lagoon_2p_stone_prop_models_02_materials)
};

NJS_OBJECT dry_lagoon_2p_stone_prop_models_object = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_object.inc"
    dry_lagoon_2p_stone_prop_models_object_fields_0(&dry_lagoon_2p_stone_prop_models_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_2p_stone_prop_models_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_texture_list_table.inc"
    dry_lagoon_2p_stone_prop_models_texture_list_table_fields_0(&dry_lagoon_2p_stone_prop_models_texture_list),
};

PadClipRecordGC dry_lagoon_2p_stone_prop_models_pad_clip_record_gc = {
#include "assets/stg46D/dry_lagoon_2p_stone_prop_models_pad_clip_record_gc.inc"
    dry_lagoon_2p_stone_prop_models_pad_clip_record_gc_fields_0(&dry_lagoon_2p_stone_prop_models_texture_list, NULL)
};
