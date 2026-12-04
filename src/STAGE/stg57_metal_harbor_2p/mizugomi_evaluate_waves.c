/** Metal Harbor 2P water motion and the rocket sequence's camera, boarding timer and departure. */
#include <MAIN/chunk_texture_animation.h>
#include "assets/stg57D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkNormalStream146 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[146];
    Uint32 end;
} CnkNormalStream146;
size_assert(CnkNormalStream146, 3516);

typedef struct CnkNormalStream46 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
size_assert(CnkNormalStream46, 1116);

extern char metal_harbor_2p_vertex_miu128_mh001_name[13];
extern char metal_harbor_2p_vertex_miu256_mh001_name[13];
extern char metal_harbor_2p_vertex_miu256_mh002_name[13];
extern char metal_harbor_2p_vertex_miu32_mh001_name[12];
extern char metal_harbor_2p_vertex_miu64_ig019_name[12];
extern char metal_harbor_2p_vertex_miu64_mh001_name[12];
extern char metal_harbor_2p_vertex_miu64_mh002_name[12];
extern char metal_harbor_2p_vertex_miu64_mh003_name[12];
extern char metal_harbor_2p_vertex_miu64_mh004_name[12];
extern char metal_harbor_2p_vertex_miu64_mh007_name[12];
extern NJS_TEXNAME metal_harbor_2p_vertex_01_texture_names[10];
extern NJS_TEXLIST metal_harbor_2p_vertex_texture_list_01;
extern Sint16 metal_harbor_2p_vertex_01_model_polygon_commands[316];
extern CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_01_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_01;
extern Sint16 metal_harbor_2p_vertex_02_model_polygon_commands[316];
extern CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_02_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_02;
extern Sint16 metal_harbor_2p_vertex_03_model_polygon_commands[988];
extern CnkNormalStream146 metal_harbor_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_03_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_03;
extern char metal_harbor_2p_vertex_miu128_mh002_name[13];
extern NJS_TEXNAME metal_harbor_2p_vertex_02_texture_names[11];
extern NJS_TEXLIST metal_harbor_2p_vertex_texture_list_02;
extern Sint16 metal_harbor_2p_vertex_04_model_polygon_commands[310];
extern CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_04;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_04_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_04;
extern Sint16 metal_harbor_2p_vertex_05_model_polygon_commands[316];
extern CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_05;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_05_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_05;
extern Sint16 metal_harbor_2p_vertex_06_model_polygon_commands[1658];
extern CnkNormalStream146 metal_harbor_2p_vertex_vertex_commands_06;
extern NJS_CNK_MODEL metal_harbor_2p_vertex_06_model;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_06;

char metal_harbor_2p_vertex_miu128_mh001_name[13] __attribute__((aligned(16))) = "miu128_mh001";

char metal_harbor_2p_vertex_miu256_mh001_name[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_2p_vertex_miu256_mh002_name[13] __attribute__((aligned(4))) = "miu256_mh002";

char metal_harbor_2p_vertex_miu32_mh001_name[12] __attribute__((aligned(4))) = "miu32_mh001";

char metal_harbor_2p_vertex_miu64_ig019_name[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_2p_vertex_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_vertex_miu64_mh002_name[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_2p_vertex_miu64_mh003_name[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_2p_vertex_miu64_mh004_name[12] __attribute__((aligned(4))) = "miu64_mh004";

char metal_harbor_2p_vertex_miu64_mh007_name[12] __attribute__((aligned(4))) = "miu64_mh007";

NJS_TEXNAME metal_harbor_2p_vertex_01_texture_names[10] = {
#include "assets/stg57D/metal_harbor_2p_vertex_01_texture_names.inc"
    { metal_harbor_2p_vertex_01_texture_names_fields_0(metal_harbor_2p_vertex_miu128_mh001_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_1(metal_harbor_2p_vertex_miu256_mh001_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_2(metal_harbor_2p_vertex_miu256_mh002_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_3(metal_harbor_2p_vertex_miu32_mh001_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_4(metal_harbor_2p_vertex_miu64_ig019_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_5(metal_harbor_2p_vertex_miu64_mh001_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_6(metal_harbor_2p_vertex_miu64_mh002_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_7(metal_harbor_2p_vertex_miu64_mh003_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_8(metal_harbor_2p_vertex_miu64_mh004_name) },
    { metal_harbor_2p_vertex_01_texture_names_fields_9(metal_harbor_2p_vertex_miu64_mh007_name) },
};

NJS_TEXLIST metal_harbor_2p_vertex_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_vertex_texture_list_01.inc"
    metal_harbor_2p_vertex_texture_list_01_fields_0(metal_harbor_2p_vertex_01_texture_names)
};

Sint16 metal_harbor_2p_vertex_01_model_polygon_commands[316] = {
ASSET_metal_harbor_2p_vertex_01_model_polygon_commands
};

CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_01 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL metal_harbor_2p_vertex_01_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_01_model.inc"
    metal_harbor_2p_vertex_01_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_01, metal_harbor_2p_vertex_01_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_01 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_01.inc"
    metal_harbor_2p_vertex_object_01_fields_0(&metal_harbor_2p_vertex_01_model, NULL, NULL)
};

Sint16 metal_harbor_2p_vertex_02_model_polygon_commands[316] = {
ASSET_metal_harbor_2p_vertex_02_model_polygon_commands
};

CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_02 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL metal_harbor_2p_vertex_02_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_02_model.inc"
    metal_harbor_2p_vertex_02_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_02, metal_harbor_2p_vertex_02_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_02 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_02.inc"
    metal_harbor_2p_vertex_object_02_fields_0(&metal_harbor_2p_vertex_02_model, NULL, &metal_harbor_2p_vertex_object_01)
};

Sint16 metal_harbor_2p_vertex_03_model_polygon_commands[988] = {
ASSET_metal_harbor_2p_vertex_03_model_polygon_commands
};

CnkNormalStream146 metal_harbor_2p_vertex_vertex_commands_03 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL metal_harbor_2p_vertex_03_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_03_model.inc"
    metal_harbor_2p_vertex_03_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_03, metal_harbor_2p_vertex_03_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_03 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_03.inc"
    metal_harbor_2p_vertex_object_03_fields_0(&metal_harbor_2p_vertex_03_model, &metal_harbor_2p_vertex_object_02, NULL)
};

char metal_harbor_2p_vertex_miu128_mh002_name[13] __attribute__((aligned(4))) = "miu128_mh002";

NJS_TEXNAME metal_harbor_2p_vertex_02_texture_names[11] = {
#include "assets/stg57D/metal_harbor_2p_vertex_02_texture_names.inc"
    { metal_harbor_2p_vertex_02_texture_names_fields_0(metal_harbor_2p_vertex_miu32_mh001_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_1(metal_harbor_2p_vertex_miu256_mh001_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_2(metal_harbor_2p_vertex_miu64_mh001_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_3(metal_harbor_2p_vertex_miu64_mh002_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_4(metal_harbor_2p_vertex_miu256_mh002_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_5(metal_harbor_2p_vertex_miu64_mh003_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_6(metal_harbor_2p_vertex_miu64_mh004_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_7(metal_harbor_2p_vertex_miu128_mh001_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_8(metal_harbor_2p_vertex_miu64_ig019_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_9(metal_harbor_2p_vertex_miu128_mh002_name) },
    { metal_harbor_2p_vertex_02_texture_names_fields_10(metal_harbor_2p_vertex_miu64_mh007_name) },
};

NJS_TEXLIST metal_harbor_2p_vertex_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_vertex_texture_list_02.inc"
    metal_harbor_2p_vertex_texture_list_02_fields_0(metal_harbor_2p_vertex_02_texture_names)
};

Sint16 metal_harbor_2p_vertex_04_model_polygon_commands[310] = {
ASSET_metal_harbor_2p_vertex_04_model_polygon_commands
};

CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_04 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_04
};

NJS_CNK_MODEL metal_harbor_2p_vertex_04_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_04_model.inc"
    metal_harbor_2p_vertex_04_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_04, metal_harbor_2p_vertex_04_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_04 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_04.inc"
    metal_harbor_2p_vertex_object_04_fields_0(&metal_harbor_2p_vertex_04_model, NULL, NULL)
};

Sint16 metal_harbor_2p_vertex_05_model_polygon_commands[316] = {
ASSET_metal_harbor_2p_vertex_05_model_polygon_commands
};

CnkNormalStream46 metal_harbor_2p_vertex_vertex_commands_05 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_05
};

NJS_CNK_MODEL metal_harbor_2p_vertex_05_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_05_model.inc"
    metal_harbor_2p_vertex_05_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_05, metal_harbor_2p_vertex_05_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_05 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_05.inc"
    metal_harbor_2p_vertex_object_05_fields_0(&metal_harbor_2p_vertex_05_model, NULL, &metal_harbor_2p_vertex_object_04)
};

Sint16 metal_harbor_2p_vertex_06_model_polygon_commands[1658] = {
ASSET_metal_harbor_2p_vertex_06_model_polygon_commands
};

CnkNormalStream146 metal_harbor_2p_vertex_vertex_commands_06 = {
ASSET_metal_harbor_2p_vertex_vertex_commands_06
};

NJS_CNK_MODEL metal_harbor_2p_vertex_06_model = {
#include "assets/stg57D/metal_harbor_2p_vertex_06_model.inc"
    metal_harbor_2p_vertex_06_model_fields_0((Sint32*)&metal_harbor_2p_vertex_vertex_commands_06, metal_harbor_2p_vertex_06_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_vertex_object_06 = {
#include "assets/stg57D/metal_harbor_2p_vertex_object_06.inc"
    metal_harbor_2p_vertex_object_06_fields_0(&metal_harbor_2p_vertex_06_model, &metal_harbor_2p_vertex_object_05, NULL)
};

#include "assets/stg57D/vertex_resources_part_02.inc"

#include "samt/core.h"
#include "samt/sonic/uvcng.h"

Sint16 metalharbor_2p_mizugomi_evaluate_waves_halfwords[432] = {
ASSET_lbl_57_data_FA88
};

ChunkMaterialAnimationGC metal_harbor_2p_early_chunk_model_and_names_uv_change_info = {
#include "assets/stg57D/metal_harbor_2p_early_chunk_model_and_names_uv_change_info.inc"
    metal_harbor_2p_early_chunk_model_and_names_uv_change_info_fields_0(NULL, (const ChunkAnimationKeys *)metalharbor_2p_mizugomi_evaluate_waves_halfwords, NULL, NULL, NULL)
};

char metal_harbor_2p_early_chunk_model_and_names_miu64_mh006_name[12] = "miu64_mh006";

char metal_harbor_2p_early_chunk_model_and_names_pr128_8_name[8] = {
ASSET_metal_harbor_2p_early_chunk_model_and_names_pr128_8_name
};

#include "assets/stg57D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char metal_harbor_2p_render_objects_pr32_1_name[7];
extern char metal_harbor_2p_render_objects_pr32_3_name[7];
extern char metal_harbor_2p_render_objects_pr64_14_name[8];
extern NJS_TEXNAME metal_harbor_2p_render_objects_01_texture_names[8];
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_01;
extern NJS_POINT3 metal_harbor_2p_render_objects_positions_01[124];
extern Uint32 metal_harbor_2p_render_objects_01_vertex_arrays_colors_01[124];
extern NJS_TEX metal_harbor_2p_render_objects_uvs_01[136];
extern GJS_ARRAY metal_harbor_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_01[10];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_02[2];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_05[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_06[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_07[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_08[1];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list[32];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_01[64];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_03[96];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_04[96];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_05[160];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_06[160];
extern Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_07[64];
extern GJS_MESHSET metal_harbor_2p_render_objects_01_opaque_mesh_sets[8];
extern GJS_MODEL metal_harbor_2p_render_objects_model_01;
extern NJS_TEXNAME metal_harbor_2p_render_objects_02_texture_names[3];
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_02;
extern NJS_POINT3 metal_harbor_2p_render_objects_positions_02[104];
extern Uint32 metal_harbor_2p_render_objects_02_vertex_arrays_colors_01[104];
extern NJS_TEX metal_harbor_2p_render_objects_uvs_02[116];
extern GJS_ARRAY metal_harbor_2p_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_09[10];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_10[2];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_11[1];
extern Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list[160];
extern Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_01[224];
extern Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_02[128];
extern GJS_MESHSET metal_harbor_2p_render_objects_02_opaque_mesh_sets[3];
extern GJS_MODEL metal_harbor_2p_render_objects_model_02;
extern char metal_harbor_2p_render_objects_pr128_22_name[9];
extern char metal_harbor_2p_render_objects_pr128_5_name[8];
extern char metal_harbor_2p_render_objects_pr64_15_name[8];
extern char metal_harbor_2p_render_objects_pr64_20_name[8];
extern NJS_TEXNAME metal_harbor_2p_render_objects_03_texture_names[4];
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_03;
extern NJS_POINT3 metal_harbor_2p_render_objects_positions_03[94];
extern Uint32 metal_harbor_2p_render_objects_03_vertex_arrays_colors_01[94];
extern NJS_TEX metal_harbor_2p_render_objects_uvs_03[102];
extern GJS_ARRAY metal_harbor_2p_render_objects_03_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_12[10];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_13[2];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_14[1];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_15[1];
extern Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list[64];
extern Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_01[160];
extern Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_03[256];
extern GJS_MESHSET metal_harbor_2p_render_objects_03_opaque_mesh_sets[4];
extern GJS_MODEL metal_harbor_2p_render_objects_model_03;
extern char metal_harbor_2p_render_objects_pr64_12_name[8];
extern char metal_harbor_2p_render_objects_pr64_19_name[8];
extern NJS_TEXNAME metal_harbor_2p_render_objects_04_texture_names[2];
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_04;
extern NJS_POINT3 metal_harbor_2p_render_objects_positions_04[58];
extern Uint32 metal_harbor_2p_render_objects_04_vertex_arrays_colors_01[58];
extern NJS_TEX metal_harbor_2p_render_objects_uvs_04[62];
extern GJS_ARRAY metal_harbor_2p_render_objects_04_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_16[10];
extern GJS_MATERIAL metal_harbor_2p_render_objects_materials_17[1];
extern Uint8 metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list[96];
extern Uint8 metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list_01[192];
extern GJS_MESHSET metal_harbor_2p_render_objects_04_opaque_mesh_sets[2];
extern GJS_MODEL metal_harbor_2p_render_objects_model_04;
extern char metal_harbor_2p_vertex_miu128_mh001_name[13];
extern char metal_harbor_2p_vertex_miu64_mh002_name[12];
extern char metal_harbor_2p_vertex_miu64_mh003_name[12];
extern char metal_harbor_2p_early_chunk_model_and_names_miu64_mh006_name[12];
extern char metal_harbor_2p_early_chunk_model_and_names_pr128_8_name[8];

char metal_harbor_2p_render_objects_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char metal_harbor_2p_render_objects_pr32_3_name[7] __attribute__((aligned(4))) = "pr32_3";

char metal_harbor_2p_render_objects_pr64_14_name[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_2p_render_objects_01_texture_names[8] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_01_texture_names.inc"
    { metal_harbor_2p_render_objects_01_texture_names_fields_0(metal_harbor_2p_vertex_miu128_mh001_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_1(metal_harbor_2p_vertex_miu64_mh002_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_2(metal_harbor_2p_vertex_miu64_mh003_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_3(metal_harbor_2p_early_chunk_model_and_names_miu64_mh006_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_4(metal_harbor_2p_early_chunk_model_and_names_pr128_8_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_5(metal_harbor_2p_render_objects_pr32_1_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_6(metal_harbor_2p_render_objects_pr32_3_name) },
    { metal_harbor_2p_render_objects_01_texture_names_fields_7(metal_harbor_2p_render_objects_pr64_14_name) },
};

NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_texture_list_01.inc"
    metal_harbor_2p_render_objects_texture_list_01_fields_0(metal_harbor_2p_render_objects_01_texture_names)
};

NJS_POINT3 metal_harbor_2p_render_objects_positions_01[124] = {
ASSET_metal_harbor_2p_render_objects_positions_01
};

Uint32 metal_harbor_2p_render_objects_01_vertex_arrays_colors_01[124] = {
ASSET_metal_harbor_2p_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_render_objects_uvs_01[136] = {
ASSET_metal_harbor_2p_render_objects_uvs_01
};

GJS_ARRAY metal_harbor_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_01_vertex_arrays.inc"
    { metal_harbor_2p_render_objects_01_vertex_arrays_fields_0(metal_harbor_2p_render_objects_positions_01) },
    { metal_harbor_2p_render_objects_01_vertex_arrays_fields_1(metal_harbor_2p_render_objects_01_vertex_arrays_colors_01) },
    { metal_harbor_2p_render_objects_01_vertex_arrays_fields_2(metal_harbor_2p_render_objects_uvs_01) },
    { metal_harbor_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_01[10] = {
ASSET_metal_harbor_2p_render_objects_materials_01
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_02[2] = {
ASSET_metal_harbor_2p_render_objects_materials_02
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_03[1] = {
ASSET_metal_harbor_2p_render_objects_materials_03
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_04[1] = {
ASSET_metal_harbor_2p_render_objects_materials_04
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_05[1] = {
ASSET_metal_harbor_2p_render_objects_materials_05
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_06[1] = {
ASSET_metal_harbor_2p_render_objects_materials_06
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_07[1] = {
ASSET_metal_harbor_2p_render_objects_materials_07
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_08[1] = {
ASSET_metal_harbor_2p_render_objects_materials_08
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_04
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_05
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_06[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_06
};

Uint8 metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET metal_harbor_2p_render_objects_01_opaque_mesh_sets[8] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_01_opaque_mesh_sets.inc"
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_0(metal_harbor_2p_render_objects_materials_01, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_1(metal_harbor_2p_render_objects_materials_02, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_2(metal_harbor_2p_render_objects_materials_03, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_3(metal_harbor_2p_render_objects_materials_04, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_4(metal_harbor_2p_render_objects_materials_05, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_04) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_5(metal_harbor_2p_render_objects_materials_06, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_05) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_6(metal_harbor_2p_render_objects_materials_07, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_06) },
    { metal_harbor_2p_render_objects_01_opaque_mesh_sets_fields_7(metal_harbor_2p_render_objects_materials_08, metal_harbor_2p_render_objects_01_opaque_mesh_sets_display_list_07) },
};

GJS_MODEL metal_harbor_2p_render_objects_model_01 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_model_01.inc"
    metal_harbor_2p_render_objects_model_01_fields_0(metal_harbor_2p_render_objects_01_vertex_arrays, NULL, metal_harbor_2p_render_objects_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME metal_harbor_2p_render_objects_02_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_02_texture_names.inc"
    { metal_harbor_2p_render_objects_02_texture_names_fields_0(metal_harbor_2p_vertex_miu128_mh001_name) },
    { metal_harbor_2p_render_objects_02_texture_names_fields_1(metal_harbor_2p_vertex_miu64_mh003_name) },
    { metal_harbor_2p_render_objects_02_texture_names_fields_2(metal_harbor_2p_early_chunk_model_and_names_miu64_mh006_name) },
};

NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_texture_list_02.inc"
    metal_harbor_2p_render_objects_texture_list_02_fields_0(metal_harbor_2p_render_objects_02_texture_names)
};

NJS_POINT3 metal_harbor_2p_render_objects_positions_02[104] = {
ASSET_metal_harbor_2p_render_objects_positions_02
};

Uint32 metal_harbor_2p_render_objects_02_vertex_arrays_colors_01[104] = {
ASSET_metal_harbor_2p_render_objects_02_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_render_objects_uvs_02[116] = {
ASSET_metal_harbor_2p_render_objects_uvs_02
};

GJS_ARRAY metal_harbor_2p_render_objects_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_02_vertex_arrays.inc"
    { metal_harbor_2p_render_objects_02_vertex_arrays_fields_0(metal_harbor_2p_render_objects_positions_02) },
    { metal_harbor_2p_render_objects_02_vertex_arrays_fields_1(metal_harbor_2p_render_objects_02_vertex_arrays_colors_01) },
    { metal_harbor_2p_render_objects_02_vertex_arrays_fields_2(metal_harbor_2p_render_objects_uvs_02) },
    { metal_harbor_2p_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_09[10] = {
ASSET_metal_harbor_2p_render_objects_materials_09
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_10[2] = {
ASSET_metal_harbor_2p_render_objects_materials_10
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_11[1] = {
ASSET_metal_harbor_2p_render_objects_materials_11
};

Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET metal_harbor_2p_render_objects_02_opaque_mesh_sets[3] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_render_objects_02_opaque_mesh_sets_fields_0(metal_harbor_2p_render_objects_materials_09, metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_render_objects_02_opaque_mesh_sets_fields_1(metal_harbor_2p_render_objects_materials_10, metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_render_objects_02_opaque_mesh_sets_fields_2(metal_harbor_2p_render_objects_materials_11, metal_harbor_2p_render_objects_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL metal_harbor_2p_render_objects_model_02 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_model_02.inc"
    metal_harbor_2p_render_objects_model_02_fields_0(metal_harbor_2p_render_objects_02_vertex_arrays, NULL, metal_harbor_2p_render_objects_02_opaque_mesh_sets, NULL)
};

char metal_harbor_2p_render_objects_pr128_22_name[9] __attribute__((aligned(4))) = "pr128_22";

char metal_harbor_2p_render_objects_pr128_5_name[8] __attribute__((aligned(4))) = "pr128_5";

char metal_harbor_2p_render_objects_pr64_15_name[8] __attribute__((aligned(4))) = "pr64_15";

char metal_harbor_2p_render_objects_pr64_20_name[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME metal_harbor_2p_render_objects_03_texture_names[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_03_texture_names.inc"
    { metal_harbor_2p_render_objects_03_texture_names_fields_0(metal_harbor_2p_render_objects_pr128_22_name) },
    { metal_harbor_2p_render_objects_03_texture_names_fields_1(metal_harbor_2p_render_objects_pr128_5_name) },
    { metal_harbor_2p_render_objects_03_texture_names_fields_2(metal_harbor_2p_render_objects_pr64_15_name) },
    { metal_harbor_2p_render_objects_03_texture_names_fields_3(metal_harbor_2p_render_objects_pr64_20_name) },
};

NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_texture_list_03.inc"
    metal_harbor_2p_render_objects_texture_list_03_fields_0(metal_harbor_2p_render_objects_03_texture_names)
};

NJS_POINT3 metal_harbor_2p_render_objects_positions_03[94] = {
ASSET_metal_harbor_2p_render_objects_positions_03
};

Uint32 metal_harbor_2p_render_objects_03_vertex_arrays_colors_01[94] = {
ASSET_metal_harbor_2p_render_objects_03_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_render_objects_uvs_03[102] = {
ASSET_metal_harbor_2p_render_objects_uvs_03
};

GJS_ARRAY metal_harbor_2p_render_objects_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_03_vertex_arrays.inc"
    { metal_harbor_2p_render_objects_03_vertex_arrays_fields_0(metal_harbor_2p_render_objects_positions_03) },
    { metal_harbor_2p_render_objects_03_vertex_arrays_fields_1(metal_harbor_2p_render_objects_03_vertex_arrays_colors_01) },
    { metal_harbor_2p_render_objects_03_vertex_arrays_fields_2(metal_harbor_2p_render_objects_uvs_03) },
    { metal_harbor_2p_render_objects_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_12[10] = {
ASSET_metal_harbor_2p_render_objects_materials_12
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_13[2] = {
ASSET_metal_harbor_2p_render_objects_materials_13
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_14[1] = {
ASSET_metal_harbor_2p_render_objects_materials_14
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_15[1] = {
ASSET_metal_harbor_2p_render_objects_materials_15
};

Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_03[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET metal_harbor_2p_render_objects_03_opaque_mesh_sets[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_03_opaque_mesh_sets.inc"
    { metal_harbor_2p_render_objects_03_opaque_mesh_sets_fields_0(metal_harbor_2p_render_objects_materials_12, metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_render_objects_03_opaque_mesh_sets_fields_1(metal_harbor_2p_render_objects_materials_13, metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_render_objects_03_opaque_mesh_sets_fields_2(metal_harbor_2p_render_objects_materials_14, metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_render_objects_03_opaque_mesh_sets_fields_3(metal_harbor_2p_render_objects_materials_15, metal_harbor_2p_render_objects_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL metal_harbor_2p_render_objects_model_03 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_model_03.inc"
    metal_harbor_2p_render_objects_model_03_fields_0(metal_harbor_2p_render_objects_03_vertex_arrays, NULL, metal_harbor_2p_render_objects_03_opaque_mesh_sets, NULL)
};

char metal_harbor_2p_render_objects_pr64_12_name[8] __attribute__((aligned(4))) = "pr64_12";

char metal_harbor_2p_render_objects_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME metal_harbor_2p_render_objects_04_texture_names[2] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_04_texture_names.inc"
    { metal_harbor_2p_render_objects_04_texture_names_fields_0(metal_harbor_2p_render_objects_pr64_12_name) },
    { metal_harbor_2p_render_objects_04_texture_names_fields_1(metal_harbor_2p_render_objects_pr64_19_name) },
};

NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_04 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_texture_list_04.inc"
    metal_harbor_2p_render_objects_texture_list_04_fields_0(metal_harbor_2p_render_objects_04_texture_names)
};

NJS_POINT3 metal_harbor_2p_render_objects_positions_04[58] = {
ASSET_metal_harbor_2p_render_objects_positions_04
};

Uint32 metal_harbor_2p_render_objects_04_vertex_arrays_colors_01[58] = {
ASSET_metal_harbor_2p_render_objects_04_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_render_objects_uvs_04[62] = {
ASSET_metal_harbor_2p_render_objects_uvs_04
};

GJS_ARRAY metal_harbor_2p_render_objects_04_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_04_vertex_arrays.inc"
    { metal_harbor_2p_render_objects_04_vertex_arrays_fields_0(metal_harbor_2p_render_objects_positions_04) },
    { metal_harbor_2p_render_objects_04_vertex_arrays_fields_1(metal_harbor_2p_render_objects_04_vertex_arrays_colors_01) },
    { metal_harbor_2p_render_objects_04_vertex_arrays_fields_2(metal_harbor_2p_render_objects_uvs_04) },
    { metal_harbor_2p_render_objects_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_16[10] = {
ASSET_metal_harbor_2p_render_objects_materials_16
};

GJS_MATERIAL metal_harbor_2p_render_objects_materials_17[1] = {
ASSET_metal_harbor_2p_render_objects_materials_17
};

Uint8 metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET metal_harbor_2p_render_objects_04_opaque_mesh_sets[2] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_04_opaque_mesh_sets.inc"
    { metal_harbor_2p_render_objects_04_opaque_mesh_sets_fields_0(metal_harbor_2p_render_objects_materials_16, metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_render_objects_04_opaque_mesh_sets_fields_1(metal_harbor_2p_render_objects_materials_17, metal_harbor_2p_render_objects_04_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL metal_harbor_2p_render_objects_model_04 = {
#include "assets/stg57D/metal_harbor_2p_render_objects_model_04.inc"
    metal_harbor_2p_render_objects_model_04_fields_0(metal_harbor_2p_render_objects_04_vertex_arrays, NULL, metal_harbor_2p_render_objects_04_opaque_mesh_sets, NULL)
};

#include "STAGE/sequence_private.h"

extern NJS_TEXLIST metal_harbor_2p_stage_hud_texture_list;

NJS_TEXLIST *metal_harbor_2p_render_objects_texture_list_table[8] = {
#include "assets/stg57D/metal_harbor_2p_render_objects_texture_list_table.inc"
    metal_harbor_2p_render_objects_texture_list_table_fields_0(&metal_harbor_2p_vertex_texture_list_01, &metal_harbor_2p_vertex_texture_list_02, &metal_harbor_2p_stage_hud_texture_list, &metal_harbor_2p_render_objects_texture_list_01, &metal_harbor_2p_render_objects_texture_list_02, &metal_harbor_2p_render_objects_texture_list_03, &metal_harbor_2p_render_objects_texture_list_04),
};

u32 metal_harbor_2p_object_mhmissile_exec_background_color_top =
ASSET_lbl_57_data_12A84
;
u32 metal_harbor_2p_object_mhmissile_exec_background_color_middle =
ASSET_lbl_57_data_12A88
;
u32 metal_harbor_2p_object_mhmissile_exec_background_color_bottom =
ASSET_lbl_57_data_12A8C
;
f32 metal_harbor_2p_rocket_maximum_ascent_speed =
ASSET_lbl_57_data_12A90
;

Stage57CameraVector metal_harbor_2p_render_objects_values = {{
ASSET_metal_harbor_2p_render_objects_values
}};

f32 metal_harbor_2p_rocket_rider_horizontal_launch_speed =
ASSET_lbl_57_data_12AA0
;
f32 metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale =
ASSET_lbl_57_data_12AA4
;
f32 metal_harbor_2p_rocket_exhaust_vertical_velocity_range =
ASSET_lbl_57_data_12AA8
;
f32 metal_harbor_2p_rocket_exhaust_downward_velocity_bias =
ASSET_lbl_57_data_12AAC
;
f32 metal_harbor_2p_rocket_exhaust_particle_base_size =
ASSET_lbl_57_data_12AB0
;
f32 metal_harbor_2p_rocket_exhaust_particle_size_range =
ASSET_lbl_57_data_12AB4
;

#include "assets/stg57D/collision_triplet.inc"



#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO metal_harbor_2p_collision_triplet_collision_shapes[3] = {
ASSET_metal_harbor_2p_collision_triplet_collision_shapes
};

#include "assets/stg57D/metal_harbor_sequence.inc"

#include "STAGE/sequence_private.h"
#include "samt/ninja/gjmodel.h"

size_assert(ExplosionPiece_t, 32);

extern GJS_MODEL metal_harbor_2p_render_objects_model_01;
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_02;
extern GJS_MODEL metal_harbor_2p_render_objects_model_02;
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_03;
extern GJS_MODEL metal_harbor_2p_render_objects_model_03;
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_04;
extern GJS_MODEL metal_harbor_2p_render_objects_model_04;
extern NJS_TEXLIST metal_harbor_2p_render_objects_texture_list_01;

/* The sequence enables the Ginja fragment renderer for these models. */
ExplosionPiece_t metal_harbor_2p_metal_harbor_sequence_explosion_piece_t_values[45] = {
#include "assets/stg57D/metal_harbor_2p_metal_harbor_sequence_explos_piece_t_values.inc"
    metal_harbor_2p_metal_harbor_sequence_explos_piece_t_values_fields_0(
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,
        &metal_harbor_2p_render_objects_texture_list_01,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_01,

        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,
        &metal_harbor_2p_render_objects_texture_list_02,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_02,

        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,
        &metal_harbor_2p_render_objects_texture_list_03,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_03,

        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04
    )
    metal_harbor_2p_metal_harbor_sequence_explos_piece_t_values_fields_0_part1(
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04,
        &metal_harbor_2p_render_objects_texture_list_04,
        (NJS_CNK_MODEL *)&metal_harbor_2p_render_objects_model_04
    )
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_01[4] = {
    { 11261, 0.300000012f },
    { 3728, 0.189999998f },
    { 485, 0.300000012f },
    { 137, 0.200000003f },
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_02[4] = {
    { 11261, 0.400000006f },
    { 2048, 0.189999998f },
    { 408, 0.300000012f },
    { 105, 0.200000003f },
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_03[4] = {
    { 4674, 0.310000002f },
    { 3728, 0.300000012f },
    { 306, 0.300000012f },
    { 121, 0.100000001f },
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_04[4] = {
    { 5630, 0.300000012f },
    { 1864, 0.189999998f },
    { 242, 0.300000012f },
    { 68, 0.200000003f },
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_05[4] = {
    { 5630, 0.400000006f },
    { 1024, 0.189999998f },
    { 204, 0.300000012f },
    { 52, 0.200000003f },
};

Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_06[4] = {
    { 2337, 0.310000002f },
    { 1864, 0.300000012f },
    { 153, 0.300000012f },
    { 60, 0.100000001f },
};

Stage57CameraVector metal_harbor_2p_metal_harbor_sequence_vectors_01 = {{
ASSET_metal_harbor_2p_metal_harbor_sequence_vectors_01
}};

Stage57CameraVector metal_harbor_2p_metal_harbor_sequence_vectors_02 = {{
ASSET_metal_harbor_2p_metal_harbor_sequence_vectors_02
}};

Angle metal_harbor_2p_metal_harbor_sequence_angles =
ASSET_metal_harbor_2p_metal_harbor_sequence_angles
;

f32 metal_harbor_2p_rocket_orbit_camera_target_rise_rate =
ASSET_lbl_57_data_131C4
;

Stage57CameraKey metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_01[4] = {
ASSET_metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_01
};

Stage57CameraKey metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_02[1] = {
ASSET_metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_02
};

f32 metal_harbor_2p_rocket_keyed_camera_player_sample_height_offset =
ASSET_lbl_57_data_132A4
;

f32 metal_harbor_2p_rocket_exhaust_particle_floor_minimum_y =
ASSET_lbl_57_data_132A8
;

char metal_harbor_2p_metal_harbor_sequence_m_harb1_adx_name[12] __attribute__((aligned(4))) = "m_harb1.adx";

#include "assets/stg57D/sequence_timer_settin.inc"

#include "STAGE/sequence_private.h"

f32 metal_harbor_2p_rocket_countdown_digit_scale =
ASSET_lbl_57_data_132B8
;
f32 metal_harbor_2p_rocket_countdown_separator_x_step =
ASSET_lbl_57_data_132BC
;
f32 metal_harbor_2p_rocket_countdown_hundredths_x_step =
ASSET_lbl_57_data_132C0
;
u32 metal_harbor_2p_sequence_timer_settings_unsigned_word =
ASSET_metal_harbor_2p_sequence_timer_settings_unsigned_word
;

NJS_POINT3 metal_harbor_2p_sequence_timer_settings_positions = {
ASSET_metal_harbor_2p_sequence_timer_settings_positions
};
s32 metal_harbor_2p_sequence_timer_settings_signed_word =
ASSET_metal_harbor_2p_sequence_timer_settings_signed_word
;

#include "assets/stg57D/mizugomi_evaluate_waves.inc"

#include <STAGE/sequence_private.h>

Float MizugomiEvaluateWaves(Stage57Wave *waves, Sint32 count, Uint32 time)
{
    Float value = SEQUENCE_ZERO;
    time &= 0xFFFF;
    while (count--) {
        value += waves->amplitude * njSin(waves->rate * time);
        ++waves;
    }
    return value;
}

void UpdateOrbitSequenceCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    /* The original initializes this genuine ABI-field pointer even though its
     * stored value is not subsequently consumed. */
    camposwk *history = &system->campos[0];
    Stage57CameraWork *work = (Stage57CameraWork *)parameter->work;
    Sint32 time = work->timer;
    NJS_POINT3 target = metal_harbor_2p_metal_harbor_sequence_vectors_01.point;
    Stage57CameraVector position;
    Stage57CameraVector offset;

    target.y += (Float)time * metal_harbor_2p_rocket_orbit_camera_target_rise_rate;
    {
        register f32 *output = offset.component;
        register const f32 *first = metal_harbor_2p_metal_harbor_sequence_vectors_02.component;
        register const f32 *second = metal_harbor_2p_metal_harbor_sequence_vectors_01.component;

        *output++ = *first++ - *second++;
        *output++ = *first++ - *second++;
        *output = *first - *second;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, (Angle)((u32)time * (u32)metal_harbor_2p_metal_harbor_sequence_angles - (u32)metal_harbor_2p_metal_harbor_sequence_angles * 120u));
    njCalcVector(0, &offset.point, &offset.point);
    njPopMatrix(1);
    {
        register f32 *output = position.component;
        register const f32 *first = offset.component;
        register const f32 *second = metal_harbor_2p_metal_harbor_sequence_vectors_01.component;

        *output++ = *first++ + *second++;
        *output++ = *first++ + *second++;
        *output = *first + *second;
    }
    currentCameraControlWork.tgt = target;
    currentCameraControlWork.pos = position.point;
    work->timer = (s32)((u32)work->timer + 1u);
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}

void UpdateKeyedSequenceCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter, Stage57CameraKey *keys, s32 count)
{
    camposwk *history = &system->campos[0];
    Stage57CameraWork *cameraWork = (Stage57CameraWork *)(void *)parameter->work;
    s32 time = cameraWork->timer;
    NJS_POINT3 sample;
    NJS_POINT3 target;
    NJS_POINT3 eye;
    s32 selected;
    s32 heading;
    s32 i;
    f32 factor;
    f32 height;
    Stage57CameraKey *key;
    const NJS_POINT3 *lower;
    const NJS_POINT3 *upper;
    u8 pad[12]; // stack padding
    sample = playertwp[CurrentCameraNumber]->cwp->info->center;
    sample.y += metal_harbor_2p_rocket_keyed_camera_player_sample_height_offset;
    height = sample.y;
    selected = 0;
    factor = 0.0f;
    for (i = 0; i < count; ++i) {
        if (keys[i].lowerHeight <= height && keys[i].upperHeight >= height) {
            selected = i;
            factor = (height - keys[i].lowerHeight) / (keys[i].upperHeight - keys[i].lowerHeight);
            break;
        }
    }
    key = &keys[selected];
    if (PlayerInputTriggerController) {
        heading = (Angle)((u32)PlayerInputTriggerController->twp->ang.y +
                    (u32)metal_harbor_2p_collision_triplet_collision_shapes[(s8)PlayerInputTriggerController->twp->smode + 1].angy +
                    (u32)metal_harbor_2p_player_trigger_state_angles_01);
        metal_harbor_2p_player_trigger_state_angles_02 = heading;
    } else heading = metal_harbor_2p_player_trigger_state_angles_02;
    lower = key->lowerTarget ? key->lowerTarget : &sample;
    upper = key->upperTarget ? key->upperTarget : &sample;
    eye.x = key->upperOffset.x * factor + key->lowerOffset.x * (1.0f - factor);
    eye.y = key->upperOffset.y * factor + key->lowerOffset.y * (1.0f - factor);
    eye.z = key->upperOffset.z * factor + key->lowerOffset.z * (1.0f - factor);
    target.x = upper->x * factor + lower->x * (1.0f - factor);
    target.y = upper->y * factor + lower->y * (1.0f - factor);
    target.z = upper->z * factor + lower->z * (1.0f - factor);
    switch (key->mode) {
    case 0:
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslate(NULL, sample.x, 0.0f, sample.z);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
        break;
    case 1: default:
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &sample);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
        break;
    }
    if (metalharbor_2p_trigger_mobile_land_initialize_word_values) {
        if (metalharbor_2p_trigger_mobile_land_initialize_word_values == 1) target = sample; else target = metal_harbor_2p_render_objects_values.point;
        eye = keys[0].lowerOffset;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &sample);
        njRotateY(NULL, heading);
        njCalcPoint(NULL, &eye, &eye);
        njPopMatrix(1);
    }
    currentCameraControlWork.tgt = target;
    currentCameraControlWork.pos = eye;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}

void UpdateFourKeySequenceCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    UpdateKeyedSequenceCamera(system, parameter, metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_01, 4);
}

void UpdateSingleKeySequenceCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    UpdateKeyedSequenceCamera(system, parameter, metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_02, 1);
}

void ObjectMhmissile(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(Stage57Sequence));
        if (tp->mwp) {
            tp->disp = ObjectMhmissileDisp;
            tp->disp_late = ObjectMhmissileDispLate;
            tp->exec = ObjectMhmissileExec;
            tp->dest = ObjectMhmissileDest;
            CCL_Init(tp, metal_harbor_2p_collision_triplet_collision_shapes, 3, 4);
            if (PlayerInputTriggerController == 0)
                PlayerInputTriggerController = tp;
            SEQUENCE(tp)->startY = work->pos.y;
            SEQUENCE(tp)->cameraLevel = -1;
            SEQUENCE(tp)->sound = -1;
        }
    }
}

void ObjectMhmissileDest(task *tp)
{
    taskwk *work = tp->twp;
    if (SEQUENCE(tp)->cameraLevel >= 0)
        ClearCameraTaskLevel(work->btimer, SEQUENCE(tp)->cameraLevel);
    if (work->mode == 3 || work->mode == 4 || work->mode == 5 ||
        work->mode == 2 || work->mode == 1) {
        gjSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        ClearCameraShake(work->btimer);
    }
    if (work->mode == 3 || work->mode == 2)
        SetInputP(work->btimer, 15, 0);
    if (SEQUENCE(tp)->effect)
        DestroyTask(SEQUENCE(tp)->effect);
    syFree(tp->mwp);
    tp->mwp = 0;
    if (PlayerInputTriggerController == tp)
        PlayerInputTriggerController = 0;
    WaterWaveReset();
    if (playertwp[1] == 0) {
        if (work->mode == 3 || work->mode == 5 ||
            (work->mode == 6 && work->wtimer == 0)) {
            BGM_SetVolume(0);
            BGM_ReplaceAndRestart(metal_harbor_2p_metal_harbor_sequence_m_harb1_adx_name);
        } else {
            BGM_Play(metal_harbor_2p_metal_harbor_sequence_m_harb1_adx_name);
        }
    }
}

Sint32 CheckSequencePlayerCollision(task *tp)
{
    taskwk *work = tp->twp;
    Sint32 player;
    if ((work->cwp->flag & 1) && work->cwp->my_num > 0) {
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        if (player >= 0) {
            work->smode = work->cwp->my_num - 1;
            work->btimer = (Uint8)player;
            return 1;
        }
    }
    return 0;
}

void DrawCountdownDigits(Sint32 seconds, Sint32 hundredths, const NJS_POINT2 *position)
{
    Stage57Number number;
    number.flags = 0x49;
    number.style = 0;
    number.reservedHalfword = 0;
    number.maximum = 99;
    number.value = seconds;
    number.position.x = position->x;
    number.position.y = position->y;
    number.position.z = SEQUENCE_ZERO;
    number.scale = metal_harbor_2p_rocket_countdown_digit_scale;
    number.color = metal_harbor_2p_sequence_timer_settings_unsigned_word;
    njDisableFog();
    gjSetFog();
    DrawStageNumber((const NumberDraw *)(const void *)&number);
    number.position.x += metal_harbor_2p_rocket_countdown_separator_x_step;
    number.maximum = 0;
    number.value = 0;
    number.flags = 0x21;
    DrawStageNumber((const NumberDraw *)(const void *)&number);
    number.position.x += metal_harbor_2p_rocket_countdown_hundredths_x_step;
    number.flags = 0x49;
    number.maximum = 99;
    number.value = hundredths;
    DrawStageNumber((const NumberDraw *)(const void *)&number);
    njEnableFog();
    gjSetFog();
}

/** Shows the fifteen-second boarding countdown and holds the reading once the player is aboard. */
void DrawSequenceCountdown(task *tp)
{
    taskwk *work = tp->twp;
    Sint32 remaining;
    Sint32 seconds;
    Sint32 hundredths;
    Float fraction;
    if (work->mode == 1)
        remaining = work->wtimer;
    else
        remaining = SEQUENCE(tp)->timer;
    remaining = 900 - remaining;
    if (remaining < 0)
        remaining = 0;
    if (remaining > 900)
        remaining = 900;
    seconds = remaining / 60;
    hundredths = remaining % 60;
    fraction = SEQUENCE_HUNDREDTHS_PER_TICK * (Float)hundredths;
    hundredths = (Sint32)fraction;
    DrawCountdownDigits(seconds, hundredths, (const NJS_POINT2 *)(const void *)&metal_harbor_2p_sequence_timer_settings_positions);
}

typedef struct Stage57SequenceMotion {
    Stage57CameraVector fragmentVelocity;
    NJS_VECTOR particlePosition;
    NJS_VECTOR particleVelocity;
    u32 idlePhase;
    NJS_VECTOR idleShake;
    Stage57CameraVector activeShake;
    NJS_POINT3 midpoint5;
    NJS_POINT3 playerPoint5;
    Stage57CameraVector launch;
    NJS_POINT3 midpoint3;
    Stage57CameraVector playerPoint3;
    s32 nearest;
    NJS_POINT3 playerPoint2;
    s32 nearby;
} Stage57SequenceMotion;
size_assert(Stage57SequenceMotion, 0x90);

static_assert(offsetof(Stage57SequenceMotion, particlePosition) == 0xC);
static_assert(offsetof(Stage57SequenceMotion, particleVelocity) == 0x18);
static_assert(offsetof(Stage57SequenceMotion, idlePhase) == 0x24);
static_assert(offsetof(Stage57SequenceMotion, idleShake) == 0x28);
static_assert(offsetof(Stage57SequenceMotion, activeShake) == 0x34);
static_assert(offsetof(Stage57SequenceMotion, midpoint5) == 0x40);
static_assert(offsetof(Stage57SequenceMotion, playerPoint5) == 0x4C);
static_assert(offsetof(Stage57SequenceMotion, launch) == 0x58);
static_assert(offsetof(Stage57SequenceMotion, midpoint3) == 0x64);
static_assert(offsetof(Stage57SequenceMotion, playerPoint3) == 0x70);
static_assert(offsetof(Stage57SequenceMotion, nearest) == 0x7C);
static_assert(offsetof(Stage57SequenceMotion, playerPoint2) == 0x80);
static_assert(offsetof(Stage57SequenceMotion, nearby) == 0x8C);

typedef struct Stage57CameraResult {
    Stage57CameraWork *work;
    OBJ_CAMERAPARAM *camera;
} Stage57CameraResult;
size_assert(Stage57CameraResult, 8);

typedef struct Stage57RideCameraState {
    s16 yaw;
    Stage57CameraVector direction;
    Stage57CameraResult allocation;
} Stage57RideCameraState;
size_assert(Stage57RideCameraState, 0x18);
static_assert(offsetof(Stage57RideCameraState, direction) == 4);
static_assert(offsetof(Stage57RideCameraState, allocation) == 0x10);

char stg57_m_harb2_adx_name[12] = {
ASSET_stg57_m_harb2_adx_name
};

/** Runs the rocket countdown, rewards a quick boarding and launches the rider toward the next platform. */
void ObjectMhmissileExec(task *tp)
{
    taskwk *work = tp->twp;
    u8 conversionGap[16]; // stack padding
    Stage57SequenceMotion motion;
    u8 effectsGap[12]; // stack padding
    s32 score;
    Stage57Sample *sample2, *sample3;
    s32 particleCount;
    s32 i;
    s32 angle;
    u32 activePhase;
    s16 turn;
    f32 length;
    f32 scale;
    f32 shakeIntensity;
    f32 floor;
    f32 cameraDistance;
    AL_PARTICLE_GC *particle;

    if ((work->mode == 0 && CheckRangeOut(tp)) || (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4] != 0))
        return;

    switch (work->mode) {
    case 0:
        if ((motion.nearby = EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.x)) != 0) {
            work->mode = 1;
            work->wtimer = 0;
            work->btimer = (u8)(motion.nearby - 1);
            voice_play(0x780, 1);
        }
        break;
    case 1:
        if (CheckSequencePlayerCollision(tp)) {
            SEQUENCE(tp)->verticalVelocity = 0.0f;
            score = 0;
            if (work->smode != 1) {
                if (work->wtimer < 540) score = 800;
                else if (work->wtimer < 660) score = 400;
                else if (work->wtimer < 780) score = 200;
            } else score = 1500;
            if (score) CreateTechniqueScoreDisplay(score);
            if (playerpwp[work->btimer]->htp) {
                StopHoldingTaskP(work->btimer);
                SetInputP(work->btimer, 15, 0);
            }
            SetInputP(work->btimer, 9, 190);
            work->mode = 2;
            SEQUENCE(tp)->timer = work->wtimer;
            tp->work.l = 0;
            if (SEQUENCE(tp)->sound != -1) {
                Serif_StopNum(SEQUENCE(tp)->sound);
                SEQUENCE(tp)->sound = -1;
            }
            voice_play(0x782, 0);
        } else {
            if (work->wtimer == 240) {
                if (SEQUENCE(tp)->sound != -1) {
                    Serif_StopNum(SEQUENCE(tp)->sound);
                    SEQUENCE(tp)->sound = -1;
                }
                SEQUENCE(tp)->sound = voice_play(0x781, 0);
            }
            ++work->wtimer;
            if (work->wtimer > 900) {
                if (SEQUENCE(tp)->sound != -1) {
                    Serif_StopNum(SEQUENCE(tp)->sound);
                    SEQUENCE(tp)->sound = -1;
                }
                voice_play(0x782, 0);
                work->mode = 4;
                work->wtimer = 0;
                SEQUENCE(tp)->verticalVelocity = 0.0f;
            }
        }
        break;
    case 2:
        ++work->wtimer;
        if (work->wtimer % 30 == 0) {
            if (SEQUENCE_RANDOM < 0.1f && metal_harbor_2p_water_wave_count < 3) {
                sample2 = WaterWaveAllocate();
                if (sample2) {
                    sample2->center.x = 1000.0f * (SEQUENCE_RANDOM - 0.5f);
                    sample2->center.y = 1000.0f * (SEQUENCE_RANDOM - 0.5f);
                    sample2->amplitude = 150.0f;
                    sample2->phaseRate = (s32)(768.0f * SEQUENCE_RANDOM) + 0x280;
                    sample2->duration = (s32)(60.0f * SEQUENCE_RANDOM) + 160;
                }
            }
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint2);
        njPopMatrix(1);
        motion.playerPoint2.y -= 10.0f;
        SetPlayerPositionWithHistory(work->btimer, motion.playerPoint2.x, motion.playerPoint2.y, motion.playerPoint2.z);
        playertwp[work->btimer]->ang.y = (Angle)(0x8000u -
                    ((u32)work->ang.y + (u32)metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].angy));
        playertwp[work->btimer]->ang.z = 0;
        playertwp[work->btimer]->ang.x = 0;
        if (tp->work.l > 30) {
            if (work->mode == 2) {
                BGM_FadeOut();
                work->mode = 3;
                SetInputP(work->btimer, 15, 0);
                SetInputP(work->btimer, 9, 190);
            }
            work->wtimer = 0;
            SEQUENCE(tp)->verticalVelocity = 0.0f;
        }
        break;
    case 4:
        work->pos.y += SEQUENCE(tp)->verticalVelocity;
        SEQUENCE(tp)->verticalVelocity += 0.02f;
        if (SEQUENCE(tp)->verticalVelocity > metal_harbor_2p_rocket_maximum_ascent_speed)
            SEQUENCE(tp)->verticalVelocity = metal_harbor_2p_rocket_maximum_ascent_speed;
        if (work->wtimer > 600) {
            work->mode = 6;
            work->wtimer = 0;
        } else {
            SE_CallTimed(11, work, 1, 0, 10);
            if (SEQUENCE_RANDOM < 0.05f)
                SE_Call((s32)(100.0f * SEQUENCE_RANDOM) % 3 + 7, NULL, 0, 0);
            if (work->wtimer == 120) {
                motion.nearest = FindNearestPlayerIndex(&work->pos);
                if (!playerMissedTaskParent->ctp && !(playerpwp[motion.nearest]->item & 0x4000))
                    KillPlayer(motion.nearest);
            }
            ++work->wtimer;
        }
        break;
    case 3:
        if (!metalharbor_2p_trigger_mobile_land_initialize_word_values) {
            work->pos.y += SEQUENCE(tp)->verticalVelocity;
            SEQUENCE(tp)->verticalVelocity += 0.02f;
            if (SEQUENCE(tp)->verticalVelocity > metal_harbor_2p_rocket_maximum_ascent_speed)
                SEQUENCE(tp)->verticalVelocity = metal_harbor_2p_rocket_maximum_ascent_speed;
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint3.point);
        njPopMatrix(1);
        if (work->wtimer < 240) {
            SE_CallTimed(11, work, 1, 0, 10);
            if (SEQUENCE_RANDOM < 0.05f)
                SE_Call((s32)(100.0f * SEQUENCE_RANDOM) % 3 + 7, NULL, 0, 0);
        } else {
            /* The original forms a midpoint before updating the work sound. */
            motion.midpoint3 = motion.playerPoint3.point;
            motion.midpoint3.y = 0.5f * (motion.playerPoint3.point.y + work->pos.y);
            SE_CallTimed(11, work, 1, 0, 10);
        }
        motion.playerPoint3.point.y -= 10.0f;
        SetPlayerPositionWithHistory(work->btimer, motion.playerPoint3.point.x, motion.playerPoint3.point.y, motion.playerPoint3.point.z);
        playertwp[work->btimer]->ang.y = (Angle)(0x8000u -
                    ((u32)work->ang.y + (u32)metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].angy));
        playertwp[work->btimer]->ang.z = 0;
        playertwp[work->btimer]->ang.x = 0;
        if (motion.playerPoint3.point.y > 1100.0f + metal_harbor_2p_render_objects_values.point.y ||
            (motion.playerPoint3.point.y > 2800.0f && (pds_peripheral_table[work->btimer].press & 4))) {
            {
                f32 *output = motion.launch.component;
                const f32 *travel = metal_harbor_2p_render_objects_values.component;
                const f32 *rider = motion.playerPoint3.component;
                *output++ = *travel++ - *rider++;
                *output++ = *travel++ - *rider++;
                *output = *travel - *rider;
            }
            motion.launch.point.y = 0.0f;
            length = njScalor(&motion.launch.point);
            {
                f32 *component = motion.launch.component;
                *component++ *= metal_harbor_2p_rocket_rider_horizontal_launch_speed / length;
                *component++ *= metal_harbor_2p_rocket_rider_horizontal_launch_speed / length;
                *component *= metal_harbor_2p_rocket_rider_horizontal_launch_speed / length;
            }
            motion.launch.point.y = SEQUENCE(tp)->verticalVelocity;
            length = njUnitVector(&motion.launch.point);
            SetInputP(work->btimer, 15, 0);
            SetPlayerDirectedLaunch(work->btimer, length, &motion.launch.point);
            if (SEQUENCE(tp)->cameraLevel >= 0) {
                ClearCameraTaskLevel(work->btimer, SEQUENCE(tp)->cameraLevel);
                SEQUENCE(tp)->cameraLevel = -1;
            }
            work->mode = 5;
        } else ++work->wtimer;
        break;
    case 5:
        work->pos.y += SEQUENCE(tp)->verticalVelocity;
        SEQUENCE(tp)->verticalVelocity += 0.02f;
        if (SEQUENCE(tp)->verticalVelocity > metal_harbor_2p_rocket_maximum_ascent_speed)
            SEQUENCE(tp)->verticalVelocity = metal_harbor_2p_rocket_maximum_ascent_speed;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].center, &motion.playerPoint5);
        njPopMatrix(1);
        motion.midpoint5 = motion.playerPoint5;
        motion.midpoint5.y = 0.5f * (motion.playerPoint5.y + work->pos.y);
        {
            SE_CallV2_Timer(11, work, 1, (s16)metal_harbor_2p_sequence_timer_settings_signed_word, 10, &motion.midpoint5);
        }
        motion.playerPoint5.y -= 10.0f;
        if (motion.playerPoint5.y > 2000.0f + metal_harbor_2p_render_objects_values.point.y) {
            work->mode = 6;
            work->wtimer = 0;
        } else ++work->wtimer;
        break;
    case 6:
        if (work->wtimer == 0) {
            BGM_Stop();
            BGM_SetVolume(0);
            BGM_ReplaceAndRestart(stg57_m_harb2_adx_name);
        }
        if (work->wtimer++ > 30)
            FreeTask(tp);
        break;
    }

    if (work->mode == 3 || work->mode == 4) {
        activePhase = work->wtimer;
        if (work->wtimer < 240) activePhase *= 2;
        motion.activeShake.point.x = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_02, 4, activePhase);
        motion.activeShake.point.y = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_01, 4, activePhase);
        motion.activeShake.point.z = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_03, 4, activePhase);
        if (work->wtimer < 240) {
            f32 *component = motion.activeShake.component;
            *component++ *= 3.0f;
            *component++ *= 3.0f;
            *component *= 3.0f;
        }
        SetCameraShakeVector(work->btimer, &motion.activeShake.point);
        if (sa2GameState.stageFrameCount % 25 == 0) {
            cameraDistance = njDistanceP2P(&pCameraLocations[0]->pos, &playertwp[0]->pos);
            shakeIntensity = (cameraDistance - 80.0f) / 500.0f;
            if (shakeIntensity > 1.0f) shakeIntensity = 1.0f;
            if (shakeIntensity < 0.0f) shakeIntensity = 0.0f;
            shakeIntensity = 5.0f * (1.0f - shakeIntensity);
            if (shakeIntensity > 1.0f && 100.0f + pCameraLocations[0]->pos.y > playertwp[0]->pos.y)
                SetPlayerRumble(0, (s32)shakeIntensity, (s32)(5.0f * SEQUENCE_RANDOM) + 15, 1);
        }
    }
    if (work->mode == 2 || work->mode == 1) {
        motion.idlePhase = work->wtimer;
        motion.idleShake.x = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_05, 4, motion.idlePhase);
        motion.idleShake.y = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_04, 4, motion.idlePhase);
        motion.idleShake.z = MizugomiEvaluateWaves(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_06, 4, motion.idlePhase);
        SetCameraShakeVector(work->btimer, &motion.idleShake);
        SE_CallTimed(10, tp, 1, 0, 10);
        if (sa2GameState.stageFrameCount % 18 == 0)
            SetPlayerRumble(0, 1, (s32)(5.0f * SEQUENCE_RANDOM) + 20, 1);
    }
    if (work->mode == 3 || work->mode == 2)
        tp->work.l = (s32)((u32)tp->work.l + 1u);

    if (work->mode == 3 || work->mode == 4 || work->mode == 5) {
        particleCount = work->wtimer < 240 ? 3 : 1;
        for (i = 0; i < particleCount; ++i) {
            motion.particlePosition = work->pos;
            motion.particlePosition.y += 50.0f;
            angle = (s32)(182.04445f * (360.0f * SEQUENCE_RANDOM));
            motion.particleVelocity.x = njSin(angle);
            motion.particleVelocity.z = njCos(angle);
            motion.particlePosition.x += 20.0f * motion.particleVelocity.x;
            motion.particlePosition.z += 20.0f * motion.particleVelocity.z;
            motion.particleVelocity.x *= 0.5f * metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale;
            motion.particleVelocity.z *= 0.5f * metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale;
            motion.particleVelocity.x += 0.5f * (2.0f * (metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale * (SEQUENCE_RANDOM - 0.5f)));
            motion.particleVelocity.z += 0.5f * (2.0f * (metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale * (SEQUENCE_RANDOM - 0.5f)));
            motion.particleVelocity.y = 0.6f * SEQUENCE(tp)->verticalVelocity +
                (metal_harbor_2p_rocket_exhaust_vertical_velocity_range * (SEQUENCE_RANDOM - 0.5f) - metal_harbor_2p_rocket_exhaust_downward_velocity_bias);
            floor = 40.0f + SEQUENCE(tp)->startY;
            if (floor < metal_harbor_2p_rocket_exhaust_particle_floor_minimum_y) floor = metal_harbor_2p_rocket_exhaust_particle_floor_minimum_y;
            if (work->wtimer < 240) {
                particle = CreateHighGroundDriftParticle(&motion.particlePosition, &motion.particleVelocity,
                    metal_harbor_2p_rocket_exhaust_particle_base_size + metal_harbor_2p_rocket_exhaust_particle_size_range * SEQUENCE_RANDOM, floor);
                if (particle) particle->color = 0xA0FFFFFF;
            } else {
                CreateFloorDriftParticle(&motion.particlePosition, &motion.particleVelocity,
                                         metal_harbor_2p_rocket_exhaust_particle_base_size + metal_harbor_2p_rocket_exhaust_particle_size_range * SEQUENCE_RANDOM, floor);
            }
            motion.particlePosition = work->pos;
            motion.particlePosition.y += 30.0f;
            angle = (s32)(182.04445f * (360.0f * SEQUENCE_RANDOM));
            motion.particlePosition.x += 60.0f * njSin(angle);
            motion.particlePosition.z += 60.0f * njCos(angle);
            motion.particleVelocity.y *= 0.7f;
            CircleEmitParticle(&motion.particlePosition, &motion.particleVelocity,
                               metal_harbor_2p_rocket_exhaust_particle_base_size + metal_harbor_2p_rocket_exhaust_particle_size_range * SEQUENCE_RANDOM);
        }
        if (work->wtimer == 38) {
            {
                f32 *output = motion.fragmentVelocity.component;
                const f32 *first = metal_harbor_2p_metal_harbor_sequence_vectors_02.component;
                const f32 *second = work->posComponent;
                *output++ = *first++ - *second++;
                *output++ = *first++ - *second++;
                *output = *first - *second;
            }
            motion.fragmentVelocity.point.y = 0.0f;
            scale = njScalor(&motion.fragmentVelocity.point);
            scale = 3.2f / scale;
            motion.fragmentVelocity.point.x *= scale;
            motion.fragmentVelocity.point.y *= scale;
            motion.fragmentVelocity.point.z *= scale;
            motion.fragmentVelocity.point.y += 0.35f;
            EfCrash3DCreateFragmentsWithRadius(&work->pos, work->ang.y, metal_harbor_2p_metal_harbor_sequence_explosion_piece_t_values, 45,
                0.0f, 1.3f, -330.0f, &motion.fragmentVelocity.point, (work->mode == 4 ? 0u : 0x10u) | 0x1800u | 0x8000u, 45.0f);
        }
        if (work->mode == 3 || work->mode == 5) {
            if (work->wtimer > 240 && !SEQUENCE(tp)->effect)
                CreateAmbientCloudPool(0, &work->pos, &SEQUENCE(tp)->effect);
            if (work->wtimer > 240) {
                Stage57RideCameraState aim;
                gjSetBackColor(metal_harbor_2p_object_mhmissile_exec_background_color_top, metal_harbor_2p_object_mhmissile_exec_background_color_middle, metal_harbor_2p_object_mhmissile_exec_background_color_bottom);
                if (SEQUENCE(tp)->cameraLevel == -1) {
                    SEQUENCE(tp)->cameraLevel = GetActiveCameraTaskLevel(work->btimer) + 1;
                    aim.allocation.camera = SetCameraTaskLevelFunc(work->btimer, SEQUENCE(tp)->cameraLevel,
                                               work->mode == 5 ? UpdateSingleKeySequenceCamera : UpdateFourKeySequenceCamera);
                    if (aim.allocation.camera) {
                        aim.allocation.work = (Stage57CameraWork *)(void *)aim.allocation.camera->work;
                        aim.allocation.work->timer = 0;
                        aim.allocation.work->origin = work->pos;
                        SetCameraAdjustMode(work->btimer, SEQUENCE(tp)->cameraLevel, 0);
                    } else SEQUENCE(tp)->cameraLevel = -1;
                }
                {
                    f32 *output = aim.direction.component;
                    const f32 *first = metal_harbor_2p_render_objects_values.component;
                    const f32 *second = work->posComponent;
                    *output++ = *first++ - *second++;
                    *output++ = *first++ - *second++;
                    *output = *first - *second;
                }
                aim.yaw = (s16)((u32)(s32)(10430.38043493439 * atan2f(aim.direction.point.z, aim.direction.point.x)) -
                                (u32)metal_harbor_2p_collision_triplet_collision_shapes[(s8)work->smode + 1].angy);
                turn = (s16)((u32)(s32)aim.yaw - (u32)work->ang.y);
                if (turn > 18) turn = 18;
                if (turn < -18) turn = -18;
                work->ang.y = (Angle)((u32)work->ang.y + (u32)(s32)turn);
            }
        }
        if (work->wtimer < 240) {
            if (SEQUENCE(tp)->cameraLevel == -1) {
                Stage57CameraResult orbitCamera;
                SEQUENCE(tp)->cameraLevel = GetActiveCameraTaskLevel(work->btimer) + 1;
                orbitCamera.camera = SetCameraTaskLevelFunc(work->btimer, SEQUENCE(tp)->cameraLevel, UpdateOrbitSequenceCamera);
                if (orbitCamera.camera) {
                    orbitCamera.work = (Stage57CameraWork *)(void *)orbitCamera.camera->work;
                    orbitCamera.work->timer = 0;
                    SetCameraAdjustMode(work->btimer, SEQUENCE(tp)->cameraLevel, 0);
                } else SEQUENCE(tp)->cameraLevel = -1;
            }
        } else if (work->wtimer == 240 && SEQUENCE(tp)->cameraLevel >= 0) {
            ClearCameraTaskLevel(work->btimer, SEQUENCE(tp)->cameraLevel);
            SEQUENCE(tp)->cameraLevel = -1;
        }
        if ((work->wtimer > 255 || SEQUENCE_RANDOM < 0.1f) &&
           metal_harbor_2p_water_wave_count < 3 && sa2GameState.stageFrameCount % 50 == 0) {
            sample3 = WaterWaveAllocate();
            if (sample3) {
                sample3->center.x = 1000.0f * (SEQUENCE_RANDOM - 0.5f);
                sample3->center.y = 1000.0f * (SEQUENCE_RANDOM - 0.5f);
                sample3->amplitude = 800.0f;
                sample3->phaseRate = (s32)(512.0f * SEQUENCE_RANDOM) + 0x200;
                sample3->duration = (s32)(60.0f * SEQUENCE_RANDOM) + 160;
            }
        }
    }
    if (work->mode != 3 && work->mode != 5) CCL_Entry(tp);
}

void DrawFullScreenColor(u32 color)
{
    NJS_COLOR colors[4];
    NJS_POINT2 points[4];
    NJS_POINT2COL polygon;
    points[0].x = points[1].x = 0.0f;
    points[2].x = points[3].x = 640.0f;
    points[0].y = points[2].y = 0.0f;
    points[1].y = points[3].y = 480.0f;
    colors[0].color = colors[1].color = colors[2].color = colors[3].color = color;
    polygon.p = points;
    polygon.col = colors;
    polygon.tex = 0;
    polygon.num = 4;
    late_DrawPolygon2D(&polygon, 4, -10000.0f, 0x20);
}

void ObjectMhmissileDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &metal_harbor_2p_vertex_object_03;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    if ((work->mode == 3 || work->mode == 4 || work->mode == 5) && work->wtimer > 240) {
        DrawFullScreenColor(metal_harbor_2p_object_mhmissile_exec_background_color_top);
        njSetTexture(&metal_harbor_2p_vertex_texture_list_02);
        AnimateChunkMaterial(metal_harbor_2p_vertex_object_06.model, &metal_harbor_2p_early_chunk_model_and_names_uv_change_info, sa2GameState.stageFrameCount);
        njCnkDrawCachedObject(&metal_harbor_2p_vertex_object_06);
    } else {
        njSetTexture(&metal_harbor_2p_vertex_texture_list_01);
        njCnkDrawCachedObject(object);
    }
    njPopMatrix(1);
}

void ObjectMhmissileDispLate(task *tp)
{
    taskwk *work = tp->twp;
    /* Real original object-pointer initialization at8324..832C. */
    NJS_CNK_OBJECT *object = &metal_harbor_2p_vertex_object_03;
    if (work->mode == 4) {
        Float fraction = (Float)work->wtimer / 240.0f;
        Sint32 alpha = (Sint32)(255.0f * fraction);
        Stage57FadeColor color;
        if (alpha < 0) alpha = 0;
        if (alpha > 255) alpha = 255;
        color.bytes[0] = (u8)alpha;
        color.bytes[1] = 255;
        color.bytes[2] = 255;
        color.bytes[3] = 255;
        CaptureDrawColorOverlay(&color.word);
    }
    if (work->mode == 2 || work->mode == 1 ||
        (work->mode == 3 && tp->work.l < 180 && tp->work.l % 30 < 15))
        DrawSequenceCountdown(tp);
}
