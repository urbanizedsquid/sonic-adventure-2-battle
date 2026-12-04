#include "assets/stg57D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114,1836);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
size_assert(CnkDiffuseStream121,1948);
extern char metal_harbor_2p_ninja_meshes_tx_sea002_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea003_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea004_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea005_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea006_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea007_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea008_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea009_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea010_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea011_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea012_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea013_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea014_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea015_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea016_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea017_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea018_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea019_name[10];
extern char metal_harbor_2p_ninja_meshes_tx_sea020_name[10];
extern NJS_TEXNAME metal_harbor_2p_ninja_meshes_01_texture_names[20];
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_01;
extern Sint16 metal_harbor_2p_ninja_meshes_01_model_polygons[683];
extern CnkDiffuseStream121 metal_harbor_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL metal_harbor_2p_ninja_meshes_01_model;
extern NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_01;
extern char metal_harbor_2p_ninja_meshes_prnbg8_1_name[9];
extern char metal_harbor_2p_ninja_meshes_prnbg_2_name[8];
extern NJS_TEXNAME metal_harbor_2p_ninja_meshes_02_texture_names[2];
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_02;
extern Sint16 metal_harbor_2p_ninja_meshes_02_model_polygons[831];
extern CnkDiffuseStream114 metal_harbor_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL metal_harbor_2p_ninja_meshes_02_model;
extern NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_02;
extern NJS_TEXNAME metal_harbor_2p_ninja_meshes_03_texture_names[22];
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_03;
extern char metal_harbor_2p_stage_paths_and_sea_texture_key_tx_sea001_name[10];

char metal_harbor_2p_ninja_meshes_tx_sea002_name[10] __attribute__((aligned(4))) = "tx_sea002";

char metal_harbor_2p_ninja_meshes_tx_sea003_name[10] __attribute__((aligned(4))) = "tx_sea003";

char metal_harbor_2p_ninja_meshes_tx_sea004_name[10] __attribute__((aligned(4))) = "tx_sea004";

char metal_harbor_2p_ninja_meshes_tx_sea005_name[10] __attribute__((aligned(4))) = "tx_sea005";

char metal_harbor_2p_ninja_meshes_tx_sea006_name[10] __attribute__((aligned(4))) = "tx_sea006";

char metal_harbor_2p_ninja_meshes_tx_sea007_name[10] __attribute__((aligned(4))) = "tx_sea007";

char metal_harbor_2p_ninja_meshes_tx_sea008_name[10] __attribute__((aligned(4))) = "tx_sea008";

char metal_harbor_2p_ninja_meshes_tx_sea009_name[10] __attribute__((aligned(4))) = "tx_sea009";

char metal_harbor_2p_ninja_meshes_tx_sea010_name[10] __attribute__((aligned(4))) = "tx_sea010";

char metal_harbor_2p_ninja_meshes_tx_sea011_name[10] __attribute__((aligned(4))) = "tx_sea011";

char metal_harbor_2p_ninja_meshes_tx_sea012_name[10] __attribute__((aligned(4))) = "tx_sea012";

char metal_harbor_2p_ninja_meshes_tx_sea013_name[10] __attribute__((aligned(4))) = "tx_sea013";

char metal_harbor_2p_ninja_meshes_tx_sea014_name[10] __attribute__((aligned(4))) = "tx_sea014";

char metal_harbor_2p_ninja_meshes_tx_sea015_name[10] __attribute__((aligned(4))) = "tx_sea015";

char metal_harbor_2p_ninja_meshes_tx_sea016_name[10] __attribute__((aligned(4))) = "tx_sea016";

char metal_harbor_2p_ninja_meshes_tx_sea017_name[10] __attribute__((aligned(4))) = "tx_sea017";

char metal_harbor_2p_ninja_meshes_tx_sea018_name[10] __attribute__((aligned(4))) = "tx_sea018";

char metal_harbor_2p_ninja_meshes_tx_sea019_name[10] __attribute__((aligned(4))) = "tx_sea019";

char metal_harbor_2p_ninja_meshes_tx_sea020_name[10] __attribute__((aligned(4))) = "tx_sea020";

NJS_TEXNAME metal_harbor_2p_ninja_meshes_01_texture_names[20] = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_01_texture_names.inc"
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_tx_sea001_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_1(metal_harbor_2p_ninja_meshes_tx_sea002_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_2(metal_harbor_2p_ninja_meshes_tx_sea003_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_3(metal_harbor_2p_ninja_meshes_tx_sea004_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_4(metal_harbor_2p_ninja_meshes_tx_sea005_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_5(metal_harbor_2p_ninja_meshes_tx_sea006_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_6(metal_harbor_2p_ninja_meshes_tx_sea007_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_7(metal_harbor_2p_ninja_meshes_tx_sea008_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_8(metal_harbor_2p_ninja_meshes_tx_sea009_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_9(metal_harbor_2p_ninja_meshes_tx_sea010_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_10(metal_harbor_2p_ninja_meshes_tx_sea011_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_11(metal_harbor_2p_ninja_meshes_tx_sea012_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_12(metal_harbor_2p_ninja_meshes_tx_sea013_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_13(metal_harbor_2p_ninja_meshes_tx_sea014_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_14(metal_harbor_2p_ninja_meshes_tx_sea015_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_15(metal_harbor_2p_ninja_meshes_tx_sea016_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_16(metal_harbor_2p_ninja_meshes_tx_sea017_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_17(metal_harbor_2p_ninja_meshes_tx_sea018_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_18(metal_harbor_2p_ninja_meshes_tx_sea019_name) },
    { metal_harbor_2p_ninja_meshes_01_texture_names_fields_19(metal_harbor_2p_ninja_meshes_tx_sea020_name) },
};

NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_list_01.inc"
    metal_harbor_2p_ninja_meshes_texture_list_01_fields_0(metal_harbor_2p_ninja_meshes_01_texture_names)
};

Sint16 metal_harbor_2p_ninja_meshes_01_model_polygons[683] = {
ASSET_metal_harbor_2p_ninja_meshes_01_model_polygons
};

CnkDiffuseStream121 metal_harbor_2p_ninja_meshes_01_vertices = {
ASSET_metal_harbor_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL metal_harbor_2p_ninja_meshes_01_model = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_01_model.inc"
    metal_harbor_2p_ninja_meshes_01_model_fields_0((Sint32*)&metal_harbor_2p_ninja_meshes_01_vertices, metal_harbor_2p_ninja_meshes_01_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_object_01.inc"
    metal_harbor_2p_ninja_meshes_object_01_fields_0(&metal_harbor_2p_ninja_meshes_01_model, NULL, NULL)
};

char metal_harbor_2p_ninja_meshes_prnbg8_1_name[9] __attribute__((aligned(4))) = "prnbg8_1";

char metal_harbor_2p_ninja_meshes_prnbg_2_name[8] __attribute__((aligned(4))) = "prnbg_2";

NJS_TEXNAME metal_harbor_2p_ninja_meshes_02_texture_names[2] = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_02_texture_names.inc"
    { metal_harbor_2p_ninja_meshes_02_texture_names_fields_0(metal_harbor_2p_ninja_meshes_prnbg8_1_name) },
    { metal_harbor_2p_ninja_meshes_02_texture_names_fields_1(metal_harbor_2p_ninja_meshes_prnbg_2_name) },
};

NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_list_02.inc"
    metal_harbor_2p_ninja_meshes_texture_list_02_fields_0(metal_harbor_2p_ninja_meshes_02_texture_names)
};

Sint16 metal_harbor_2p_ninja_meshes_02_model_polygons[831] = {
ASSET_metal_harbor_2p_ninja_meshes_02_model_polygons
};

CnkDiffuseStream114 metal_harbor_2p_ninja_meshes_02_vertices = {
ASSET_metal_harbor_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL metal_harbor_2p_ninja_meshes_02_model = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_02_model.inc"
    metal_harbor_2p_ninja_meshes_02_model_fields_0((Sint32*)&metal_harbor_2p_ninja_meshes_02_vertices, metal_harbor_2p_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_object_02.inc"
    metal_harbor_2p_ninja_meshes_object_02_fields_0(&metal_harbor_2p_ninja_meshes_02_model, NULL, NULL)
};

NJS_TEXNAME metal_harbor_2p_ninja_meshes_03_texture_names[22] = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_03_texture_names.inc"
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_0(metal_harbor_2p_ninja_meshes_prnbg8_1_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_1(metal_harbor_2p_ninja_meshes_prnbg_2_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_2(metal_harbor_2p_stage_paths_and_sea_texture_key_tx_sea001_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_3(metal_harbor_2p_ninja_meshes_tx_sea002_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_4(metal_harbor_2p_ninja_meshes_tx_sea003_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_5(metal_harbor_2p_ninja_meshes_tx_sea004_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_6(metal_harbor_2p_ninja_meshes_tx_sea005_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_7(metal_harbor_2p_ninja_meshes_tx_sea006_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_8(metal_harbor_2p_ninja_meshes_tx_sea007_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_9(metal_harbor_2p_ninja_meshes_tx_sea008_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_10(metal_harbor_2p_ninja_meshes_tx_sea009_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_11(metal_harbor_2p_ninja_meshes_tx_sea010_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_12(metal_harbor_2p_ninja_meshes_tx_sea011_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_13(metal_harbor_2p_ninja_meshes_tx_sea012_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_14(metal_harbor_2p_ninja_meshes_tx_sea013_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_15(metal_harbor_2p_ninja_meshes_tx_sea014_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_16(metal_harbor_2p_ninja_meshes_tx_sea015_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_17(metal_harbor_2p_ninja_meshes_tx_sea016_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_18(metal_harbor_2p_ninja_meshes_tx_sea017_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_19(metal_harbor_2p_ninja_meshes_tx_sea018_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_20(metal_harbor_2p_ninja_meshes_tx_sea019_name) },
    { metal_harbor_2p_ninja_meshes_03_texture_names_fields_21(metal_harbor_2p_ninja_meshes_tx_sea020_name) },
};

NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_list_03.inc"
    metal_harbor_2p_ninja_meshes_texture_list_03_fields_0(metal_harbor_2p_ninja_meshes_03_texture_names)
};

#include "assets/stg57D/background_configurat.inc"

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_02;
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_03;

NJS_TEXLIST *metal_harbor_2p_background_configuration_texture_list_table_01[3] = {
    &metal_harbor_2p_ninja_meshes_texture_list_01, &metal_harbor_2p_ninja_meshes_texture_list_02, NULL,
};

NJS_TEXLIST **metal_harbor_2p_background_configuration_texture_list_table_02[2] = {
    metal_harbor_2p_background_configuration_texture_list_table_01, NULL,
};

char metal_harbor_2p_background_configuration_byte_stream[8] = {
ASSET_metal_harbor_2p_background_configuration_byte_stream
};

TEX_PVMTABLE metal_harbor_2p_background_configuration_texture_archives[2] = {
    { metal_harbor_2p_background_configuration_byte_stream, &metal_harbor_2p_ninja_meshes_texture_list_03 },
    { NULL, NULL },
};

NJS_MATERIAL metal_harbor_2p_basic_object_model_materials[1] = {
ASSET_metal_harbor_2p_basic_object_model_materials
};

#include "assets/stg57D/basic_object_model.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
    offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
    offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
    offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];
extern NJS_MATERIAL metal_harbor_2p_basic_object_model_materials[1];
extern Sint16 metal_harbor_2p_basic_object_model_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 metal_harbor_2p_basic_object_model_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_basic_object_model_points[4];
extern NJS_VECTOR metal_harbor_2p_basic_object_model_vectors[4];
extern NJS_MODEL metal_harbor_2p_basic_object_model_model;
extern NJS_OBJECT metal_harbor_2p_basic_object_model_object;

Sint16 metal_harbor_2p_basic_object_model_model_mesh_sets_polygon_indices[6] = {
ASSET_metal_harbor_2p_basic_object_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_basic_object_model_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_basic_object_model_model_mesh_sets.inc"
    { metal_harbor_2p_basic_object_model_model_mesh_sets_fields_0(metal_harbor_2p_basic_object_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_basic_object_model_points[4] = {
ASSET_metal_harbor_2p_basic_object_model_points
};

NJS_VECTOR metal_harbor_2p_basic_object_model_vectors[4] = {
ASSET_metal_harbor_2p_basic_object_model_vectors
};

NJS_MODEL metal_harbor_2p_basic_object_model_model = {
#include "assets/stg57D/metal_harbor_2p_basic_object_model_model.inc"
    metal_harbor_2p_basic_object_model_model_fields_0(metal_harbor_2p_basic_object_model_points, metal_harbor_2p_basic_object_model_vectors, (NJS_MESHSET*)&metal_harbor_2p_basic_object_model_model_mesh_sets, metal_harbor_2p_basic_object_model_materials)
};

NJS_OBJECT metal_harbor_2p_basic_object_model_object = {
#include "assets/stg57D/metal_harbor_2p_basic_object_model_object.inc"
    metal_harbor_2p_basic_object_model_object_fields_0(&metal_harbor_2p_basic_object_model_model, NULL, NULL)
};

#include "MAIN/land_palette.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

size_assert(SUBPRG_HEADER, 24);

extern void StageStart(void);
extern void StageFinish(void);
extern void StageSequenceCamera(task *);

PL_KILLCOLLI MetalHarbor2pStagePlayerBounds[2] = {
#include "assets/stg57D/MetalHarbor2pStagePlayerBounds.inc"
    { MetalHarbor2pStagePlayerBounds_fields_0(&metal_harbor_2p_basic_object_model_object) },
    { MetalHarbor2pStagePlayerBounds_fields_1(NULL) },
};

LIGHT metal_harbor_2p_basic_object_model_lighting_values[2] = {
ASSET_metal_harbor_2p_basic_object_model_lighting_values
};

SUBPRG_HEADER StageSubprogram = {
    "STG57   ", 0, { StageStart, StageFinish, StageSequenceCamera },
};

LandPaletteRow MetalHarbor2pStageLandPalette[14] = {
ASSET_MetalHarbor2pStageLandPalette
};

NJS_POINT3 metal_harbor_2p_basic_object_model_positions_01 = {
ASSET_metal_harbor_2p_basic_object_model_positions_01
};
NJS_POINT3 metal_harbor_2p_basic_object_model_positions_02 = {
ASSET_metal_harbor_2p_basic_object_model_positions_02
};

char metal_harbor_2p_basic_object_model_bgmstart_name[9] __attribute__((aligned(4))) = "BgmStart";
char metal_harbor_2p_basic_object_model_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char metal_harbor_2p_basic_object_model_metal_2p_bmp_name[13] __attribute__((aligned(4))) = "METAL_2P.BMP";
char metal_harbor_2p_basic_object_model_stg10_light_bin_name[16] __attribute__((aligned(4))) = "stg10_light.bin";
char metal_harbor_2p_basic_object_model_stg10_fog_bin_name[14] __attribute__((aligned(4))) = "stg10_fog.bin";
char metal_harbor_2p_basic_object_model_stg10_fogb_bin_name[15] __attribute__((aligned(4))) = "stg10_fogB.bin";
char metal_harbor_2p_basic_object_model_mh0010_name[7] __attribute__((aligned(4))) = "mh0010";
char metal_harbor_2p_basic_object_model_se_ac_mh_mlt_name[13] __attribute__((aligned(4))) = "se_ac_mh.mlt";
char metal_harbor_2p_basic_object_model_btl_mh_adx_name[11] __attribute__((aligned(4))) = "btl_mh.adx";

f32 metal_harbor_2p_stage_speed_base =
ASSET_lbl_57_data_13C52C
;
f32 metal_harbor_2p_stage_speed_variation =
ASSET_lbl_57_data_13C530
;
char metal_harbor_2p_basic_object_model_m_harb1_adx_name[12] __attribute__((aligned(4))) = "m_harb1.adx";

#include "assets/stg57D/lighting_zone_contact.inc"

#include "sa2b_types.h"

s32 LightingZoneContact[2] = {
ASSET_LightingZoneContact
};
s32 LightingZoneWasContact[2] = {
ASSET_LightingZoneWasContact
};

#include "assets/stg57D/lighting_zone_collisi.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO LightingZoneShapes[4] = {
ASSET_LightingZoneShapes
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char LightingZoneManagerName[25];

char LightingZoneManagerName[25] ATTRIBUTE_ALIGN(4) = "ObjectGlobalLightManager";
