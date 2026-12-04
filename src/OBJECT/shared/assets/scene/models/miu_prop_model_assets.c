#include "assets/stg12D/miu_prop_model_assets.inc"
#include "assets/stg15D/miu_prop_model_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(GJS_ARRAY, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
size_assert(CnkDiffuseStream49, 796);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28, 460);

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255

extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;

char weapons_bed_2p_miu64_ig018_label_2[12] __attribute__((aligned(32))) = "miu64_ig018";

char weapons_bed_2p_pr64_19_label_5[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_1_names[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_1_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_1_names_fields_0(weapons_bed_2p_miu64_ig018_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_1_names_fields_1(weapons_bed_2p_pr64_19_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_1.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_1_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_1_names)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_1[4] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_1
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_1[4] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_1
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_1_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_1, weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_1),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_1
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_1, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_1_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_1_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_1)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_1.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_1_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_2[8] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_2
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_2[16] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_2
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_2_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_2, weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_2),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_2
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_2, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_2_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_2_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_2)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_2.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_2_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_2_model, &weapons_bed_2p_miu_prop_model_assets_geometry_object_1, NULL)
};

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_2_names[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_2_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_2_names_fields_0(weapons_bed_2p_miu64_ig018_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_2_names_fields_1(weapons_bed_2p_pr64_19_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_2.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_2_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_2_names)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_3[16] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_3
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model_vertex_arrays_2_components[16] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_3[16] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_3
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_3_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_3_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_3, weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_3),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_3
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_3, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_3_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_3_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_3)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_3 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_3.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_3_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_4[32] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_4
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model_vertex_arrays_2_components[32] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_4[64] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_4
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_4_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_4_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_4, weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_4),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_4[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_4
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_4, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_4_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_4_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_4)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_4 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_4.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_4_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_4_model, &weapons_bed_2p_miu_prop_model_assets_geometry_object_3, NULL)
};

NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_1[] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_lists_1.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_lists_1_fields_0(&weapons_bed_2p_miu_prop_model_assets_texture_list_1, &weapons_bed_2p_miu_prop_model_assets_texture_list_2),
};

s32 weapons_bed_2p_pulse_prop_phase_step =
ASSET_weapons_bed_2p_pulse_prop_phase_step
;
u32 weapons_bed_2p_pulse_prop_color_start =
ASSET_weapons_bed_2p_pulse_prop_color_start
;
u32 weapons_bed_2p_pulse_prop_color_end = 0xFFFFFFFFu;


char weapons_bed_2p_miu64_ig018_label_3[12] __attribute__((aligned(32))) = "miu64_ig018";

char weapons_bed_2p_pr128_12_label_4[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_names_3[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_names_3.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_names_3_fields_0(weapons_bed_2p_miu64_ig018_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_3_fields_1(weapons_bed_2p_pr128_12_label_4) },
};

NJS_TEXLIST RadiusCulledChildTextures = {
#include "assets/stg15D/RadiusCulledChildTextures.inc"
    RadiusCulledChildTextures_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_names_3)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_5[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_5
};

Uint32 weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_2_components[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_5[6] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_5
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1.inc"
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_0(weapons_bed_2p_miu_prop_model_assets_points_5) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_1(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_2_components) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_2(weapons_bed_2p_miu_prop_model_assets_textures_5) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_5[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_5
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_5, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_5_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_5_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_5_model_fields_0(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_1, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_5)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_5 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_5.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_5_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_5_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_6[12] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_6
};

Uint32 weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_2_components[12] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_6[24] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_6
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2.inc"
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_0(weapons_bed_2p_miu_prop_model_assets_points_6) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_1(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_2_components) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_2(weapons_bed_2p_miu_prop_model_assets_textures_6) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_6[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_6
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_6, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_model_6 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_6.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_6_fields_0(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_2, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_6, NULL)
};

GJS_OBJECT RadiusCulledChildObject = {
#include "assets/stg15D/RadiusCulledChildObject.inc"
    RadiusCulledChildObject_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_model_6, &weapons_bed_2p_miu_prop_model_assets_geometry_object_5, NULL)
};

NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_2[] = { &RadiusCulledChildTextures, NULL };

char weapons_bed_2p_miu128_wb002_label_4[13] __attribute__((aligned(32))) = "miu128_wb002";

char weapons_bed_2p_miu64_wb007_label_3[12] __attribute__((aligned(4))) = "miu64_wb007";

char weapons_bed_2p_miu64_wb008_label_2[12] __attribute__((aligned(4))) = "miu64_wb008";

char weapons_bed_2p_miu64_wb009_label_2[12] __attribute__((aligned(4))) = "miu64_wb009";

char weapons_bed_2p_miu64_wb011_label_2[12] __attribute__((aligned(4))) = "miu64_wb011";

char weapons_bed_2p_pr128_5_label_2[8] __attribute__((aligned(4))) = "pr128_5";

char weapons_bed_2p_pr64_15_label_4[8] __attribute__((aligned(4))) = "pr64_15";

char weapons_bed_2p_pr64_20_label_5[8] __attribute__((aligned(4))) = "pr64_20";

char weapons_bed_2p_pr64_3_label_7[7] __attribute__((aligned(4))) = "pr64_3";

char weapons_bed_2p_pr_3kage32_label_6[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_3_names[10] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_3_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_0(weapons_bed_2p_miu128_wb002_label_4) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_1(weapons_bed_2p_miu64_wb007_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_2(weapons_bed_2p_miu64_wb008_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_3(weapons_bed_2p_miu64_wb009_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_4(weapons_bed_2p_miu64_wb011_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_5(weapons_bed_2p_pr128_5_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_6(weapons_bed_2p_pr64_15_label_4) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_7(weapons_bed_2p_pr64_20_label_5) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_8(weapons_bed_2p_pr64_3_label_7) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_3_names_fields_9(weapons_bed_2p_pr_3kage32_label_6) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_3 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_3.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_3_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_3_names)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_7[89] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_7
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model_vertex_arrays_2_components[89] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_7[137] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_7
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_6_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_6_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_7, weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_7),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_7[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_7
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_8
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_9[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_9
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_10[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_10
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_11[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_11
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_12[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_12
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_2_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_3_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_4_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_5_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_6_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7[6] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_7, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_8, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_2_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_2(weapons_bed_2p_miu_prop_model_assets_geometry_materials_9, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_3_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_3(weapons_bed_2p_miu_prop_model_assets_geometry_materials_10, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_4_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_4(weapons_bed_2p_miu_prop_model_assets_geometry_materials_11, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_5_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_fields_5(weapons_bed_2p_miu_prop_model_assets_geometry_materials_12, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7_6_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_6_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_6_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_7)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_6 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_6.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_6_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_6_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_8[76] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_8
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model_vertex_arrays_2_components[76] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_8[104] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_8
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_object_7_model_vertex_arrays.inc"
    miu_prop_model_assets_geometry_object_7_model_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_8, weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_8),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_13[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_13
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_14[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_14
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_15[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_15
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_16[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_16
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_17[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_17
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_18[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_18
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_2_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_3_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_4_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_5_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_6_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8[6] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_13, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_14, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_2_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_2(weapons_bed_2p_miu_prop_model_assets_geometry_materials_15, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_3_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_3(weapons_bed_2p_miu_prop_model_assets_geometry_materials_16, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_4_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_4(weapons_bed_2p_miu_prop_model_assets_geometry_materials_17, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_5_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_fields_5(weapons_bed_2p_miu_prop_model_assets_geometry_materials_18, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8_6_display_list) },
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_19[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_19
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_19, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model = {
#include "assets/stg15D/weapons/bed_2p_miu_prop_model_assets_geometry_object_7_model.inc"
    bed_2p_miu_prop_model_assets_geometry_object_7_model_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model_vertex_arrays, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_8, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_9)
};

GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_7 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_object_7.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_object_7_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_object_7_model, &weapons_bed_2p_miu_prop_model_assets_geometry_object_6, NULL)
};

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_4_names[6] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_4_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_0(weapons_bed_2p_miu64_wb007_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_1(weapons_bed_2p_miu64_wb008_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_2(weapons_bed_2p_miu64_wb009_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_3(weapons_bed_2p_pr64_20_label_5) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_4(weapons_bed_2p_pr64_3_label_7) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_4_names_fields_5(weapons_bed_2p_pr_3kage32_label_6) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_4 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_4.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_4_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_4_names)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_9[51] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_9
};

Uint32 weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_2_components[51] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_9[70] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_9
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3.inc"
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_fields_0(weapons_bed_2p_miu_prop_model_assets_points_9) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_fields_1(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_2_components) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_fields_2(weapons_bed_2p_miu_prop_model_assets_textures_9) },
    { weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_20[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_20
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_21[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_21
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_22[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_22
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_23[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_23
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_24[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_24
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_2_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_3_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_4_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_5_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10[5] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_20, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_21, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_2_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_fields_2(weapons_bed_2p_miu_prop_model_assets_geometry_materials_22, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_3_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_fields_3(weapons_bed_2p_miu_prop_model_assets_geometry_materials_23, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_4_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_fields_4(weapons_bed_2p_miu_prop_model_assets_geometry_materials_24, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10_5_display_list) },
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_25[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_25
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11_1_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11[1] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_25, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11_1_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_model_9 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_9.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_9_fields_0(weapons_bed_2p_miu_prop_model_assets_vertex_arrays_3, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_10, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_11)
};

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_5_names[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_5_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_5_names_fields_0(weapons_bed_2p_miu128_wb002_label_4) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_5_names_fields_1(weapons_bed_2p_miu64_wb008_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_5_names_fields_2(weapons_bed_2p_miu64_wb011_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_5_names_fields_3(weapons_bed_2p_pr64_20_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_5 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_5.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_5_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_5_names)
};

Sint16 weapons_bed_2p_miu_prop_model_assets_chunk_model_1_polygon_list[298] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream49 weapons_bed_2p_miu_prop_model_assets_vertex_list_1 = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_2p_miu_prop_model_assets_chunk_model_1 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_chunk_model_1.inc"
    weapons_bed_2p_miu_prop_model_assets_chunk_model_1_fields_0((Sint32*)&weapons_bed_2p_miu_prop_model_assets_vertex_list_1, weapons_bed_2p_miu_prop_model_assets_chunk_model_1_polygon_list)
};

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_6_names[3] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_6_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_6_names_fields_0(weapons_bed_2p_miu64_wb009_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_6_names_fields_1(weapons_bed_2p_pr64_15_label_4) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_6_names_fields_2(weapons_bed_2p_pr64_20_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_6 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_6.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_6_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_6_names)
};

Sint16 weapons_bed_2p_miu_prop_model_assets_chunk_model_2_polygon_list[192] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream44 weapons_bed_2p_miu_prop_model_assets_vertex_list_2 = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_2p_miu_prop_model_assets_chunk_model_2 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_chunk_model_2.inc"
    weapons_bed_2p_miu_prop_model_assets_chunk_model_2_fields_0((Sint32*)&weapons_bed_2p_miu_prop_model_assets_vertex_list_2, weapons_bed_2p_miu_prop_model_assets_chunk_model_2_polygon_list)
};

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_list_7_names[4] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_7_names.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_list_7_names_fields_0(weapons_bed_2p_miu64_wb007_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_7_names_fields_1(weapons_bed_2p_miu64_wb009_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_7_names_fields_2(weapons_bed_2p_pr128_5_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_list_7_names_fields_3(weapons_bed_2p_pr64_20_label_5) },
};

NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_7 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_list_7.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_list_7_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_list_7_names)
};

Sint16 weapons_bed_2p_miu_prop_model_assets_chunk_model_3_polygon_list[150] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream28 weapons_bed_2p_miu_prop_model_assets_vertex_list_3 = {
ASSET_weapons_bed_2p_miu_prop_model_assets_vertex_list_3
};

NJS_CNK_MODEL weapons_bed_2p_miu_prop_model_assets_chunk_model_3 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_chunk_model_3.inc"
    weapons_bed_2p_miu_prop_model_assets_chunk_model_3_fields_0((Sint32*)&weapons_bed_2p_miu_prop_model_assets_vertex_list_3, weapons_bed_2p_miu_prop_model_assets_chunk_model_3_polygon_list)
};

NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_3[] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_lists_3.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_lists_3_fields_0(&weapons_bed_2p_miu_prop_model_assets_texture_list_3, &weapons_bed_2p_miu_prop_model_assets_texture_list_5, &weapons_bed_2p_miu_prop_model_assets_texture_list_6, &weapons_bed_2p_miu_prop_model_assets_texture_list_7, &weapons_bed_2p_miu_prop_model_assets_texture_list_4),
};

CCL_INFO weapons_bed_2p_miu_prop_model_assets_collision_shapes[2] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_collision_shapes
};

DebrisPiece weapons_bed_2p_miu_prop_model_assets_debris_pieces[3] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_debris_pieces.inc"
weapons_bed_2p_miu_prop_model_assets_debris_pieces_fields_0(&weapons_bed_2p_miu_prop_model_assets_texture_list_7, &weapons_bed_2p_miu_prop_model_assets_chunk_model_3, &weapons_bed_2p_miu_prop_model_assets_texture_list_6, &weapons_bed_2p_miu_prop_model_assets_chunk_model_2, &weapons_bed_2p_miu_prop_model_assets_texture_list_5, &weapons_bed_2p_miu_prop_model_assets_chunk_model_1)
};
s32 weapons_bed_2p_miu_prop_model_assets_signed_words = 0x100;

char weapons_bed_2p_miu128_wb006_label_2[13] __attribute__((aligned(32))) = "miu128_wb006";

char weapons_bed_2p_miu64_ig017_label_2[12] __attribute__((aligned(4))) = "miu64_ig017";

char weapons_bed_2p_miu64_mh001_label_3[12] __attribute__((aligned(4))) = "miu64_mh001";

char weapons_bed_2p_miu64_mh005_label_6[12] __attribute__((aligned(4))) = "miu64_mh005";

char weapons_bed_2p_miu64_wb003_label_4[12] __attribute__((aligned(4))) = "miu64_wb003";

char weapons_bed_2p_pr64_12_label_3[8] __attribute__((aligned(4))) = "pr64_12";

char weapons_bed_2p_pr64_20_label_6[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME weapons_bed_2p_miu_prop_model_assets_texture_names_9[7] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_names_9.inc"
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_0(weapons_bed_2p_miu128_wb006_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_1(weapons_bed_2p_miu64_ig017_label_2) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_2(weapons_bed_2p_miu64_mh001_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_3(weapons_bed_2p_miu64_mh005_label_6) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_4(weapons_bed_2p_miu64_wb003_label_4) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_5(weapons_bed_2p_pr64_12_label_3) },
    { weapons_bed_2p_miu_prop_model_assets_texture_names_9_fields_6(weapons_bed_2p_pr64_20_label_6) },
};

NJS_TEXLIST AnimatedModelTextures = {
#include "assets/stg15D/AnimatedModelTextures.inc"
    AnimatedModelTextures_fields_0(weapons_bed_2p_miu_prop_model_assets_texture_names_9)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_10[87] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_10
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_model_10_vertex_arrays_2_components[87] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_model_10_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_10[94] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_10
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_model_10_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_model_10_vertex_arrays.inc"
    miu_prop_model_assets_geometry_model_10_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_10, weapons_bed_2p_miu_prop_model_assets_geometry_model_10_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_10),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_26[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_26
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_27[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_27
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_2_display_list[416] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_2_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_26, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_27, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12_2_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_model_10 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_10.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_10_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_model_10_vertex_arrays, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_12, NULL)
};

GJS_OBJECT AnimatedModelYawPart = {
#include "assets/stg15D/AnimatedModelYawPart.inc"
    AnimatedModelYawPart_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_model_10, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_11[8] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_11
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_model_11_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_model_11_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_11[8] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_11
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_model_11_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_model_11_vertex_arrays.inc"
    miu_prop_model_assets_geometry_model_11_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_11, weapons_bed_2p_miu_prop_model_assets_geometry_model_11_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_11),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_28[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_28
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_29[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_29
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_2_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13[2] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_28, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_29, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13_2_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_model_11 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_11.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_11_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_model_11_vertex_arrays, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_13, NULL)
};

GJS_OBJECT AnimatedModelRollPart = {
#include "assets/stg15D/AnimatedModelRollPart.inc"
    AnimatedModelRollPart_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_model_11, NULL, &AnimatedModelYawPart)
};

NJS_POINT3 weapons_bed_2p_miu_prop_model_assets_points_12[55] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_points_12
};

Uint32 weapons_bed_2p_miu_prop_model_assets_geometry_model_12_vertex_arrays_2_components[55] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_model_12_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_miu_prop_model_assets_textures_12[65] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_textures_12
};

GJS_ARRAY weapons_bed_2p_miu_prop_model_assets_geometry_model_12_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p/miu_prop_model_assets_geometry_model_12_vertex_arrays.inc"
    miu_prop_model_assets_geometry_model_12_vertex_arrays_fields_0(weapons_bed_2p_miu_prop_model_assets_points_12, weapons_bed_2p_miu_prop_model_assets_geometry_model_12_vertex_arrays_2_components, weapons_bed_2p_miu_prop_model_assets_textures_12),
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_30[10] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_30
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_31[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_31
};

GJS_MATERIAL weapons_bed_2p_miu_prop_model_assets_geometry_materials_32[1] = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_materials_32
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_1_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_2_display_list
};

Uint8 weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_3_display_list
};

GJS_MESHSET weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14[3] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14.inc"
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_materials_30, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_1_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_fields_1(weapons_bed_2p_miu_prop_model_assets_geometry_materials_31, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_2_display_list) },
    { weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_fields_2(weapons_bed_2p_miu_prop_model_assets_geometry_materials_32, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14_3_display_list) },
};

GJS_MODEL weapons_bed_2p_miu_prop_model_assets_geometry_model_12 = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_geometry_model_12.inc"
    weapons_bed_2p_miu_prop_model_assets_geometry_model_12_fields_0(weapons_bed_2p_miu_prop_model_assets_geometry_model_12_vertex_arrays, NULL, weapons_bed_2p_miu_prop_model_assets_geometry_meshes_14, NULL)
};

GJS_OBJECT AnimatedModelBase = {
#include "assets/stg15D/AnimatedModelBase.inc"
    AnimatedModelBase_fields_0(&weapons_bed_2p_miu_prop_model_assets_geometry_model_12, &AnimatedModelRollPart, NULL)
};

NJS_TEXLIST *weapons_bed_2p_miu_prop_model_assets_texture_lists_4[] = {
#include "assets/stg15D/weapons_bed_2p_miu_prop_model_assets_texture_lists_4.inc"
    weapons_bed_2p_miu_prop_model_assets_texture_lists_4_fields_0(&AnimatedModelTextures, &weapons_bed_2p_phase_particle_resources_texture_list),
};

CCL_INFO animated_fixture_root_collision_shapes[2] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_1
};
CCL_INFO animated_fixture_object_child_collision_shape[1] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_2
};
CCL_INFO animated_fixture_yaw_child_collision_shape[1] = {
ASSET_shared_animated_fixture_collision_collision_shapes_copy_3
};
f32 weapons_bed_o_signl_float_value =
ASSET_lbl_12_data_48A18
;
f32 AnimatedModelAngularSpeed =
ASSET_AnimatedModelAngularSpeed
;
