#include "assets/ChaoStgLobby000/al_lobby_layout.inc"

/* GameCube draw and collision resources for the Chao lobby. */

#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/land.h"
/* The GameCube Basic model uses 24-byte meshset records. */
typedef struct {
    NJS_POINT3 *points;
    NJS_VECTOR *normals;
    Sint32 nbPoint;
    NJS_MESHSET_GC24 *meshsets;
    NJS_MATERIAL *mats;
    Uint16 nbMeshset;
    Uint16 nbMat;
    NJS_POINT3 center;
    Float r;
} LobbyBasicModel;

size_assert(LobbyBasicModel, 0x28);
typedef char LobbyBasicModelMeshsetsOffset[(offsetof(LobbyBasicModel, meshsets) == 0x0C) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255

extern const NJS_POINT3 positions_al_lobby_000_land_008[20];
extern const Uint32 colors0_al_lobby_000_land_008[20];
extern const NJS_TEX uv0_al_lobby_000_land_008[22];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_008[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_008_mesh0[10];
extern const Uint8 opaque_display_list_al_lobby_000_land_008_mesh0[96];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_008[1];
extern const GJS_MODEL model_al_lobby_000_land_008;
extern const GJS_OBJECT object_al_lobby_000_land_008;
extern const NJS_POINT3 positions_al_lobby_000_land_007[57];
extern const Uint32 colors0_al_lobby_000_land_007[57];
extern const NJS_TEX uv0_al_lobby_000_land_007[160];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_007[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh0[10];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh1[1];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh2[1];
extern const Uint8 opaque_display_list_al_lobby_000_land_007_mesh0[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_007_mesh1[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_007_mesh2[224];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_007[3];
extern const GJS_MODEL model_al_lobby_000_land_007;
extern const GJS_OBJECT object_al_lobby_000_land_007;
extern const NJS_POINT3 positions_al_lobby_000_land_006[97];
extern const Uint32 colors0_al_lobby_000_land_006[97];
extern const NJS_TEX uv0_al_lobby_000_land_006[368];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_006[4];
extern const GJS_MATERIAL transparent_materials_al_lobby_000_land_006_mesh0[10];
extern const Uint8 transparent_display_list_al_lobby_000_land_006_mesh0[2144];
extern const GJS_MESHSET transparent_meshes_al_lobby_000_land_006[1];
extern const GJS_MODEL model_al_lobby_000_land_006;
extern const GJS_OBJECT object_al_lobby_000_land_006;
extern const NJS_POINT3 positions_al_lobby_000_land_005[412];
extern const Uint32 colors0_al_lobby_000_land_005[412];
extern const NJS_TEX uv0_al_lobby_000_land_005[416];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_005[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_005_mesh0[10];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_005_mesh1[2];
extern const Uint8 opaque_display_list_al_lobby_000_land_005_mesh0[512];
extern const Uint8 opaque_display_list_al_lobby_000_land_005_mesh1[3200];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_005[2];
extern const GJS_MODEL model_al_lobby_000_land_005;
extern const GJS_OBJECT object_al_lobby_000_land_005;
extern const NJS_POINT3 positions_al_lobby_000_land_004[194];
extern const Uint32 colors0_al_lobby_000_land_004[194];
extern const NJS_TEX uv0_al_lobby_000_land_004[204];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_004[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_004_mesh0[10];
extern const Uint8 opaque_display_list_al_lobby_000_land_004_mesh0[672];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_004[1];
extern const GJS_MODEL model_al_lobby_000_land_004;
extern const GJS_OBJECT object_al_lobby_000_land_004;
extern const NJS_POINT3 positions_al_lobby_000_land_003[192];
extern const NJS_VECTOR normals_al_lobby_000_land_003[192];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_003[3];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_003_mesh0[9];
extern const Uint8 opaque_display_list_al_lobby_000_land_003_mesh0[480];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_003[1];
extern const GJS_MODEL model_al_lobby_000_land_003;
extern const GJS_OBJECT object_al_lobby_000_land_003;
extern const NJS_POINT3 positions_al_lobby_000_land_002[199];
extern const Uint32 colors0_al_lobby_000_land_002[199];
extern const NJS_TEX uv0_al_lobby_000_land_002[248];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_002[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh0[10];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh1[1];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh2[1];
extern const Uint8 opaque_display_list_al_lobby_000_land_002_mesh0[448];
extern const Uint8 opaque_display_list_al_lobby_000_land_002_mesh1[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_002_mesh2[256];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_002[3];
extern const GJS_MODEL model_al_lobby_000_land_002;
extern const GJS_OBJECT object_al_lobby_000_land_002;
extern const NJS_MATERIAL materials_al_lobby_000_land_009[1];
extern const Sint16 polygons_al_lobby_000_land_009_mesh0[40];
extern const NJS_MESHSET_GC24 meshsets_al_lobby_000_land_009[1];
extern const NJS_POINT3 vertices_al_lobby_000_land_009[20];
extern const LobbyBasicModel model_al_lobby_000_land_009;
extern const GJS_OBJECT object_al_lobby_000_land_009;
extern const NJS_MATERIAL materials_al_lobby_000_land_010[1];
extern const Sint16 polygons_al_lobby_000_land_010_mesh0[120];
extern const NJS_MESHSET_GC24 meshsets_al_lobby_000_land_010[1];
extern const NJS_POINT3 vertices_al_lobby_000_land_010[56];
extern const LobbyBasicModel model_al_lobby_000_land_010;
extern const GJS_OBJECT object_al_lobby_000_land_010;
extern const NJS_POINT3 positions_al_lobby_000_land_001[59];
extern const Uint32 colors0_al_lobby_000_land_001[59];
extern const NJS_TEX uv0_al_lobby_000_land_001[164];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_001[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh0[10];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh1[1];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh2[1];
extern const Uint8 opaque_display_list_al_lobby_000_land_001_mesh0[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_001_mesh1[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_001_mesh2[256];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_001[3];
extern const GJS_MODEL model_al_lobby_000_land_001;
extern const GJS_OBJECT object_al_lobby_000_land_001;
extern const NJS_POINT3 positions_al_lobby_000_land_000[63];
extern const Uint32 colors0_al_lobby_000_land_000[63];
extern const NJS_TEX uv0_al_lobby_000_land_000[168];
extern const GJS_ARRAY vertex_arrays_al_lobby_000_land_000[4];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh0[10];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh1[1];
extern const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh2[1];
extern const Uint8 opaque_display_list_al_lobby_000_land_000_mesh0[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_000_mesh1[224];
extern const Uint8 opaque_display_list_al_lobby_000_land_000_mesh2[256];
extern const GJS_MESHSET opaque_meshes_al_lobby_000_land_000[3];
extern const GJS_MODEL model_al_lobby_000_land_000;
extern const GJS_OBJECT object_al_lobby_000_land_000;

static const char robyE09[] = {
ASSET_robyE09
};
static const char environment02[] = {
ASSET_environment02
};
static const char environment04[] = {
ASSET_environment04
};
static const char environment05[] = {
ASSET_environment05
};
static const char environment06[] = {
ASSET_environment06
};
static const char environment07[] = {
ASSET_environment07
};
static const char environment09[] = {
ASSET_environment09
};
static const char environment10[] = {
ASSET_environment10
};
static const char environment11[] = {
ASSET_environment11
};
static const char environment12[] = {
ASSET_environment12
};
static const char environment13[] = {
ASSET_environment13
};
static const char environment14[] = {
ASSET_environment14
};
static const char environment15[] = {
ASSET_environment15
};
static const char environment16[] = {
ASSET_environment16
};
static const char environment03[] = {
ASSET_environment03
};

static const NJS_TEXNAME lobbyTextureNames[] = {
#include "assets/ChaoStgLobby000/lobbyTextureNames.inc"
    { lobbyTextureNames_fields_0((void *)robyE09) },
    { lobbyTextureNames_fields_1((void *)environment02) },
    { lobbyTextureNames_fields_2((void *)environment04) },
    { lobbyTextureNames_fields_3((void *)environment05) },
    { lobbyTextureNames_fields_4((void *)environment06) },
    { lobbyTextureNames_fields_5((void *)environment07) },
    { lobbyTextureNames_fields_6((void *)environment09) },
    { lobbyTextureNames_fields_7((void *)environment10) },
    { lobbyTextureNames_fields_8((void *)environment11) },
    { lobbyTextureNames_fields_9((void *)environment12) },
    { lobbyTextureNames_fields_10((void *)environment13) },
    { lobbyTextureNames_fields_11((void *)environment14) },
    { lobbyTextureNames_fields_12((void *)environment15) },
    { lobbyTextureNames_fields_13((void *)environment16) },
    { lobbyTextureNames_fields_14((void *)environment03) },
};

const NJS_TEXLIST lobbyStageTextures = {
#include "assets/ChaoStgLobby000/lobbyStageTextures.inc"
    lobbyStageTextures_fields_0((NJS_TEXNAME *)lobbyTextureNames)
};

const NJS_POINT3 positions_al_lobby_000_land_008[20] = {
ASSET_positions_al_lobby_000_land_008
};

const Uint32 colors0_al_lobby_000_land_008[20] = {
ASSET_colors0_al_lobby_000_land_008
};

const NJS_TEX uv0_al_lobby_000_land_008[22] = {
ASSET_uv0_al_lobby_000_land_008
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_008[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_008.inc"
    { vertex_arrays_al_lobby_000_land_008_fields_0((void*)positions_al_lobby_000_land_008) },
    { vertex_arrays_al_lobby_000_land_008_fields_1((void*)colors0_al_lobby_000_land_008) },
    { vertex_arrays_al_lobby_000_land_008_fields_2((void*)uv0_al_lobby_000_land_008) },
    { vertex_arrays_al_lobby_000_land_008_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_008_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_008_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_008_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_008_mesh0
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_008[1] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_008.inc"
    { opaque_meshes_al_lobby_000_land_008_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_008_mesh0, (void*)opaque_display_list_al_lobby_000_land_008_mesh0) },
};

const GJS_MODEL model_al_lobby_000_land_008 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_008.inc"
    model_al_lobby_000_land_008_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_008, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_008, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_008 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_008.inc"
    object_al_lobby_000_land_008_fields_0((GJS_MODEL*)&model_al_lobby_000_land_008, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_007[57] = {
ASSET_positions_al_lobby_000_land_007
};

const Uint32 colors0_al_lobby_000_land_007[57] = {
ASSET_colors0_al_lobby_000_land_007
};

const NJS_TEX uv0_al_lobby_000_land_007[160] = {
ASSET_uv0_al_lobby_000_land_007
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_007[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_007.inc"
    { vertex_arrays_al_lobby_000_land_007_fields_0((void*)positions_al_lobby_000_land_007) },
    { vertex_arrays_al_lobby_000_land_007_fields_1((void*)colors0_al_lobby_000_land_007) },
    { vertex_arrays_al_lobby_000_land_007_fields_2((void*)uv0_al_lobby_000_land_007) },
    { vertex_arrays_al_lobby_000_land_007_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_007_mesh0
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh1[1] = {
ASSET_opaque_materials_al_lobby_000_land_007_mesh1
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_007_mesh2[1] = {
ASSET_opaque_materials_al_lobby_000_land_007_mesh2
};

const Uint8 opaque_display_list_al_lobby_000_land_007_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_007_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_007_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_007_mesh1
};

const Uint8 opaque_display_list_al_lobby_000_land_007_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_007_mesh2
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_007[3] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_007.inc"
    { opaque_meshes_al_lobby_000_land_007_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_007_mesh0, (void*)opaque_display_list_al_lobby_000_land_007_mesh0) },
    { opaque_meshes_al_lobby_000_land_007_fields_1((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_007_mesh1, (void*)opaque_display_list_al_lobby_000_land_007_mesh1) },
    { opaque_meshes_al_lobby_000_land_007_fields_2((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_007_mesh2, (void*)opaque_display_list_al_lobby_000_land_007_mesh2) },
};

const GJS_MODEL model_al_lobby_000_land_007 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_007.inc"
    model_al_lobby_000_land_007_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_007, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_007, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_007 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_007.inc"
    object_al_lobby_000_land_007_fields_0((GJS_MODEL*)&model_al_lobby_000_land_007, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_006[97] = {
ASSET_positions_al_lobby_000_land_006
};

const Uint32 colors0_al_lobby_000_land_006[97] = {
ASSET_colors0_al_lobby_000_land_006
};

const NJS_TEX uv0_al_lobby_000_land_006[368] = {
ASSET_uv0_al_lobby_000_land_006
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_006[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_006.inc"
    { vertex_arrays_al_lobby_000_land_006_fields_0((void*)positions_al_lobby_000_land_006) },
    { vertex_arrays_al_lobby_000_land_006_fields_1((void*)colors0_al_lobby_000_land_006) },
    { vertex_arrays_al_lobby_000_land_006_fields_2((void*)uv0_al_lobby_000_land_006) },
    { vertex_arrays_al_lobby_000_land_006_fields_3(NULL) },
};

const GJS_MATERIAL transparent_materials_al_lobby_000_land_006_mesh0[10] = {
ASSET_transparent_materials_al_lobby_000_land_006_mesh0
};

const Uint8 transparent_display_list_al_lobby_000_land_006_mesh0[2144] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_lobby_000_land_006_mesh0
};

const GJS_MESHSET transparent_meshes_al_lobby_000_land_006[1] = {
#include "assets/ChaoStgLobby000/transparent_meshes_al_lobby_000_land_006.inc"
    { transparent_meshes_al_lobby_000_land_006_fields_0((GJS_MATERIAL*)transparent_materials_al_lobby_000_land_006_mesh0, (void*)transparent_display_list_al_lobby_000_land_006_mesh0) },
};

const GJS_MODEL model_al_lobby_000_land_006 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_006.inc"
    model_al_lobby_000_land_006_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_006, NULL, NULL, (GJS_MESHSET*)transparent_meshes_al_lobby_000_land_006)
};

const GJS_OBJECT object_al_lobby_000_land_006 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_006.inc"
    object_al_lobby_000_land_006_fields_0((GJS_MODEL*)&model_al_lobby_000_land_006, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_005[412] = {
ASSET_positions_al_lobby_000_land_005
};

const Uint32 colors0_al_lobby_000_land_005[412] = {
ASSET_colors0_al_lobby_000_land_005
};

const NJS_TEX uv0_al_lobby_000_land_005[416] = {
ASSET_uv0_al_lobby_000_land_005
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_005[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_005.inc"
    { vertex_arrays_al_lobby_000_land_005_fields_0((void*)positions_al_lobby_000_land_005) },
    { vertex_arrays_al_lobby_000_land_005_fields_1((void*)colors0_al_lobby_000_land_005) },
    { vertex_arrays_al_lobby_000_land_005_fields_2((void*)uv0_al_lobby_000_land_005) },
    { vertex_arrays_al_lobby_000_land_005_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_005_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_005_mesh0
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_005_mesh1[2] = {
ASSET_opaque_materials_al_lobby_000_land_005_mesh1
};

const Uint8 opaque_display_list_al_lobby_000_land_005_mesh0[512] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_005_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_005_mesh1[3200] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_005_mesh1
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_005[2] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_005.inc"
    { opaque_meshes_al_lobby_000_land_005_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_005_mesh0, (void*)opaque_display_list_al_lobby_000_land_005_mesh0) },
    { opaque_meshes_al_lobby_000_land_005_fields_1((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_005_mesh1, (void*)opaque_display_list_al_lobby_000_land_005_mesh1) },
};

const GJS_MODEL model_al_lobby_000_land_005 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_005.inc"
    model_al_lobby_000_land_005_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_005, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_005, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_005 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_005.inc"
    object_al_lobby_000_land_005_fields_0((GJS_MODEL*)&model_al_lobby_000_land_005, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_004[194] = {
ASSET_positions_al_lobby_000_land_004
};

const Uint32 colors0_al_lobby_000_land_004[194] = {
ASSET_colors0_al_lobby_000_land_004
};

const NJS_TEX uv0_al_lobby_000_land_004[204] = {
ASSET_uv0_al_lobby_000_land_004
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_004[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_004.inc"
    { vertex_arrays_al_lobby_000_land_004_fields_0((void*)positions_al_lobby_000_land_004) },
    { vertex_arrays_al_lobby_000_land_004_fields_1((void*)colors0_al_lobby_000_land_004) },
    { vertex_arrays_al_lobby_000_land_004_fields_2((void*)uv0_al_lobby_000_land_004) },
    { vertex_arrays_al_lobby_000_land_004_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_004_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_004_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_004_mesh0[672] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_004_mesh0
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_004[1] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_004.inc"
    { opaque_meshes_al_lobby_000_land_004_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_004_mesh0, (void*)opaque_display_list_al_lobby_000_land_004_mesh0) },
};

const GJS_MODEL model_al_lobby_000_land_004 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_004.inc"
    model_al_lobby_000_land_004_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_004, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_004, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_004 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_004.inc"
    object_al_lobby_000_land_004_fields_0((GJS_MODEL*)&model_al_lobby_000_land_004, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_003[192] = {
ASSET_positions_al_lobby_000_land_003
};

const NJS_VECTOR normals_al_lobby_000_land_003[192] = {
ASSET_normals_al_lobby_000_land_003
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_003[3] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_003.inc"
    { vertex_arrays_al_lobby_000_land_003_fields_0((void*)positions_al_lobby_000_land_003) },
    { vertex_arrays_al_lobby_000_land_003_fields_1((void*)normals_al_lobby_000_land_003) },
    { vertex_arrays_al_lobby_000_land_003_fields_2(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_003_mesh0[9] = {
ASSET_opaque_materials_al_lobby_000_land_003_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_003_mesh0[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_003_mesh0
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_003[1] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_003.inc"
    { opaque_meshes_al_lobby_000_land_003_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_003_mesh0, (void*)opaque_display_list_al_lobby_000_land_003_mesh0) },
};

const GJS_MODEL model_al_lobby_000_land_003 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_003.inc"
    model_al_lobby_000_land_003_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_003, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_003, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_003 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_003.inc"
    object_al_lobby_000_land_003_fields_0((GJS_MODEL*)&model_al_lobby_000_land_003, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_002[199] = {
ASSET_positions_al_lobby_000_land_002
};

const Uint32 colors0_al_lobby_000_land_002[199] = {
ASSET_colors0_al_lobby_000_land_002
};

const NJS_TEX uv0_al_lobby_000_land_002[248] = {
ASSET_uv0_al_lobby_000_land_002
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_002[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_002.inc"
    { vertex_arrays_al_lobby_000_land_002_fields_0((void*)positions_al_lobby_000_land_002) },
    { vertex_arrays_al_lobby_000_land_002_fields_1((void*)colors0_al_lobby_000_land_002) },
    { vertex_arrays_al_lobby_000_land_002_fields_2((void*)uv0_al_lobby_000_land_002) },
    { vertex_arrays_al_lobby_000_land_002_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_002_mesh0
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh1[1] = {
ASSET_opaque_materials_al_lobby_000_land_002_mesh1
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_002_mesh2[1] = {
ASSET_opaque_materials_al_lobby_000_land_002_mesh2
};

const Uint8 opaque_display_list_al_lobby_000_land_002_mesh0[448] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_002_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_002_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_002_mesh1
};

const Uint8 opaque_display_list_al_lobby_000_land_002_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_002_mesh2
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_002[3] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_002.inc"
    { opaque_meshes_al_lobby_000_land_002_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_002_mesh0, (void*)opaque_display_list_al_lobby_000_land_002_mesh0) },
    { opaque_meshes_al_lobby_000_land_002_fields_1((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_002_mesh1, (void*)opaque_display_list_al_lobby_000_land_002_mesh1) },
    { opaque_meshes_al_lobby_000_land_002_fields_2((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_002_mesh2, (void*)opaque_display_list_al_lobby_000_land_002_mesh2) },
};

const GJS_MODEL model_al_lobby_000_land_002 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_002.inc"
    model_al_lobby_000_land_002_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_002, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_002, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_002 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_002.inc"
    object_al_lobby_000_land_002_fields_0((GJS_MODEL*)&model_al_lobby_000_land_002, NULL, NULL)
};

const NJS_MATERIAL materials_al_lobby_000_land_009[1] = {
ASSET_materials_al_lobby_000_land_009
};

const Sint16 polygons_al_lobby_000_land_009_mesh0[40] = {
ASSET_polygons_al_lobby_000_land_009_mesh0
};

const NJS_MESHSET_GC24 meshsets_al_lobby_000_land_009[1] = {
#include "assets/ChaoStgLobby000/meshsets_al_lobby_000_land_009.inc"
    { meshsets_al_lobby_000_land_009_fields_0((Sint16*)polygons_al_lobby_000_land_009_mesh0, NULL, NULL, NULL, NULL) },
};

const NJS_POINT3 vertices_al_lobby_000_land_009[20] = {
ASSET_vertices_al_lobby_000_land_009
};

const LobbyBasicModel model_al_lobby_000_land_009 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_009.inc"
    model_al_lobby_000_land_009_fields_0((NJS_POINT3*)vertices_al_lobby_000_land_009, NULL, (NJS_MESHSET_GC24*)meshsets_al_lobby_000_land_009, (NJS_MATERIAL*)materials_al_lobby_000_land_009)
};

const GJS_OBJECT object_al_lobby_000_land_009 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_009.inc"
    object_al_lobby_000_land_009_fields_0((GJS_MODEL*)&model_al_lobby_000_land_009, NULL, NULL)
};

const NJS_MATERIAL materials_al_lobby_000_land_010[1] = {
ASSET_materials_al_lobby_000_land_010
};

const Sint16 polygons_al_lobby_000_land_010_mesh0[120] = {
ASSET_polygons_al_lobby_000_land_010_mesh0
};

const NJS_MESHSET_GC24 meshsets_al_lobby_000_land_010[1] = {
#include "assets/ChaoStgLobby000/meshsets_al_lobby_000_land_010.inc"
    { meshsets_al_lobby_000_land_010_fields_0((Sint16*)polygons_al_lobby_000_land_010_mesh0, NULL, NULL, NULL, NULL) },
};

const NJS_POINT3 vertices_al_lobby_000_land_010[56] = {
ASSET_vertices_al_lobby_000_land_010
};

const LobbyBasicModel model_al_lobby_000_land_010 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_010.inc"
    model_al_lobby_000_land_010_fields_0((NJS_POINT3*)vertices_al_lobby_000_land_010, NULL, (NJS_MESHSET_GC24*)meshsets_al_lobby_000_land_010, (NJS_MATERIAL*)materials_al_lobby_000_land_010)
};

const GJS_OBJECT object_al_lobby_000_land_010 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_010.inc"
    object_al_lobby_000_land_010_fields_0((GJS_MODEL*)&model_al_lobby_000_land_010, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_001[59] = {
ASSET_positions_al_lobby_000_land_001
};

const Uint32 colors0_al_lobby_000_land_001[59] = {
ASSET_colors0_al_lobby_000_land_001
};

const NJS_TEX uv0_al_lobby_000_land_001[164] = {
ASSET_uv0_al_lobby_000_land_001
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_001[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_001.inc"
    { vertex_arrays_al_lobby_000_land_001_fields_0((void*)positions_al_lobby_000_land_001) },
    { vertex_arrays_al_lobby_000_land_001_fields_1((void*)colors0_al_lobby_000_land_001) },
    { vertex_arrays_al_lobby_000_land_001_fields_2((void*)uv0_al_lobby_000_land_001) },
    { vertex_arrays_al_lobby_000_land_001_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_001_mesh0
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh1[1] = {
ASSET_opaque_materials_al_lobby_000_land_001_mesh1
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_001_mesh2[1] = {
ASSET_opaque_materials_al_lobby_000_land_001_mesh2
};

const Uint8 opaque_display_list_al_lobby_000_land_001_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_001_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_001_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_001_mesh1
};

const Uint8 opaque_display_list_al_lobby_000_land_001_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_001_mesh2
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_001[3] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_001.inc"
    { opaque_meshes_al_lobby_000_land_001_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_001_mesh0, (void*)opaque_display_list_al_lobby_000_land_001_mesh0) },
    { opaque_meshes_al_lobby_000_land_001_fields_1((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_001_mesh1, (void*)opaque_display_list_al_lobby_000_land_001_mesh1) },
    { opaque_meshes_al_lobby_000_land_001_fields_2((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_001_mesh2, (void*)opaque_display_list_al_lobby_000_land_001_mesh2) },
};

const GJS_MODEL model_al_lobby_000_land_001 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_001.inc"
    model_al_lobby_000_land_001_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_001, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_001, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_001 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_001.inc"
    object_al_lobby_000_land_001_fields_0((GJS_MODEL*)&model_al_lobby_000_land_001, NULL, NULL)
};

const NJS_POINT3 positions_al_lobby_000_land_000[63] = {
ASSET_positions_al_lobby_000_land_000
};

const Uint32 colors0_al_lobby_000_land_000[63] = {
ASSET_colors0_al_lobby_000_land_000
};

const NJS_TEX uv0_al_lobby_000_land_000[168] = {
ASSET_uv0_al_lobby_000_land_000
};

const GJS_ARRAY vertex_arrays_al_lobby_000_land_000[4] = {
#include "assets/ChaoStgLobby000/vertex_arrays_al_lobby_000_land_000.inc"
    { vertex_arrays_al_lobby_000_land_000_fields_0((void*)positions_al_lobby_000_land_000) },
    { vertex_arrays_al_lobby_000_land_000_fields_1((void*)colors0_al_lobby_000_land_000) },
    { vertex_arrays_al_lobby_000_land_000_fields_2((void*)uv0_al_lobby_000_land_000) },
    { vertex_arrays_al_lobby_000_land_000_fields_3(NULL) },
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh0[10] = {
ASSET_opaque_materials_al_lobby_000_land_000_mesh0
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh1[1] = {
ASSET_opaque_materials_al_lobby_000_land_000_mesh1
};

const GJS_MATERIAL opaque_materials_al_lobby_000_land_000_mesh2[1] = {
ASSET_opaque_materials_al_lobby_000_land_000_mesh2
};

const Uint8 opaque_display_list_al_lobby_000_land_000_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_000_mesh0
};

const Uint8 opaque_display_list_al_lobby_000_land_000_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_000_mesh1
};

const Uint8 opaque_display_list_al_lobby_000_land_000_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_lobby_000_land_000_mesh2
};

const GJS_MESHSET opaque_meshes_al_lobby_000_land_000[3] = {
#include "assets/ChaoStgLobby000/opaque_meshes_al_lobby_000_land_000.inc"
    { opaque_meshes_al_lobby_000_land_000_fields_0((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_000_mesh0, (void*)opaque_display_list_al_lobby_000_land_000_mesh0) },
    { opaque_meshes_al_lobby_000_land_000_fields_1((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_000_mesh1, (void*)opaque_display_list_al_lobby_000_land_000_mesh1) },
    { opaque_meshes_al_lobby_000_land_000_fields_2((GJS_MATERIAL*)opaque_materials_al_lobby_000_land_000_mesh2, (void*)opaque_display_list_al_lobby_000_land_000_mesh2) },
};

const GJS_MODEL model_al_lobby_000_land_000 = {
#include "assets/ChaoStgLobby000/model_al_lobby_000_land_000.inc"
    model_al_lobby_000_land_000_fields_0((GJS_ARRAY*)vertex_arrays_al_lobby_000_land_000, NULL, (GJS_MESHSET*)opaque_meshes_al_lobby_000_land_000, NULL)
};

const GJS_OBJECT object_al_lobby_000_land_000 = {
#include "assets/ChaoStgLobby000/object_al_lobby_000_land_000.inc"
    object_al_lobby_000_land_000_fields_0((GJS_MODEL*)&model_al_lobby_000_land_000, NULL, NULL)
};

const OBJ_LANDENTRY land_entries_al_lobby_000[] __attribute__((aligned(8))) = {
#include "assets/ChaoStgLobby000/land_entries_al_lobby_000.inc"
    { land_entries_al_lobby_000_fields_0((ANY_OBJECT *)&object_al_lobby_000_land_000, NULL) },
    { land_entries_al_lobby_000_fields_1((ANY_OBJECT *)&object_al_lobby_000_land_001, NULL) },
    { land_entries_al_lobby_000_fields_2((ANY_OBJECT *)&object_al_lobby_000_land_002, NULL) },
    { land_entries_al_lobby_000_fields_3((ANY_OBJECT *)&object_al_lobby_000_land_003, NULL) },
    { land_entries_al_lobby_000_fields_4((ANY_OBJECT *)&object_al_lobby_000_land_004, NULL) },
    { land_entries_al_lobby_000_fields_5((ANY_OBJECT *)&object_al_lobby_000_land_005, NULL) },
    { land_entries_al_lobby_000_fields_6((ANY_OBJECT *)&object_al_lobby_000_land_006, NULL) },
    { land_entries_al_lobby_000_fields_7((ANY_OBJECT *)&object_al_lobby_000_land_007, NULL) },
    { land_entries_al_lobby_000_fields_8((ANY_OBJECT *)&object_al_lobby_000_land_008, NULL) },
    { land_entries_al_lobby_000_fields_9((ANY_OBJECT *)&object_al_lobby_000_land_009, NULL) },
    { land_entries_al_lobby_000_fields_10((ANY_OBJECT *)&object_al_lobby_000_land_010, NULL) },
};

const char texture_archive_al_stg_lobby_000_tex[] = {
ASSET_texture_archive_al_stg_lobby_000_tex
};

const OBJ_LANDTABLE objLandTableLobby000 = {
#include "assets/ChaoStgLobby000/objLandTableLobby000.inc"
    objLandTableLobby000_fields_0((OBJ_LANDENTRY *)land_entries_al_lobby_000, NULL, (char *)texture_archive_al_stg_lobby_000_tex, (NJS_TEXLIST *)&lobbyStageTextures)
};
