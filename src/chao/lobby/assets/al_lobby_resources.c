#include "assets/ChaoStgLobby/al_lobby_resources.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable Chao lobby CHUNK models, polygon commands, lighting, sprites and collision resources. */
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/c_colli/ccl_info.h"
#define CNK_HEADER(words,type) (((Uint32)(words)<<16)|(type))
#define CNK_RANGE(count,first) (((Uint32)(count)<<16)|(first))
#define CNK_WORD(v) ((Sint16)(v))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} LobbyVertexStream35_25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} LobbyVertexStream35_50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[615];
    Uint32 end;
} LobbyVertexStream35_615;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[1221];
    Uint32 end;
} LobbyVertexStream35_1221;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[1349];
    Uint32 end;
} LobbyVertexStream35_1349;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[2236];
    Uint32 end;
} LobbyVertexStream35_2236;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} LobbyVertexStream41_25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} LobbyVertexStream41_26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} LobbyVertexStream41_80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[171];
    Uint32 end;
} LobbyVertexStream41_171;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[644];
    Uint32 end;
} LobbyVertexStream41_644;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[780];
    Uint32 end;
} LobbyVertexStream41_780;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[857];
    Uint32 end;
} LobbyVertexStream41_857;
extern LIGHT LobbySceneLights[2];
extern char ChaoStgLobbyPrologMessage[21];
extern char AL_LobbyMasterTaskName[15];
extern char ChaoStgLobbyEpilogMessage[21];
extern char Lobby000ModuleName[16];
extern char Lobby00KModuleName[16];
extern char LobbyH0KModuleName[16];
extern char Lobby0DKModuleName[16];
extern char LobbyHDKModuleName[16];
extern char texarchive_al_lobby_obj_tex[17];
extern char LobbyBgmStream[14];
extern NJS_TEXNAME texname_al_lobby_obj_tex[67];
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern Sint16 al_lobby_al_lobby_01_model_polygons[584];
extern LobbyVertexStream41_171 al_lobby_al_lobby_01_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_01_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_01;
extern Sint16 al_lobby_al_lobby_02_model_polygons[2098];
extern LobbyVertexStream41_644 al_lobby_al_lobby_02_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_02_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_02;
extern Sint16 al_lobby_al_lobby_03_model_polygons[2334];
extern LobbyVertexStream41_857 al_lobby_al_lobby_03_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_03_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_03;
extern Sint16 al_lobby_al_lobby_04_model_polygons[2788];
extern LobbyVertexStream41_780 al_lobby_al_lobby_04_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_04_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_04;
extern CCL_INFO al_lobby_al_lobby_collision_shapes_01[10];
extern NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_01[8];
extern NJS_POINT3 al_lobby_al_lobby_positions[4];
extern char ALO_LobbyExitExecutorTaskName[22];
extern Sint16 al_lobby_al_lobby_05_model_polygons[10620];
extern LobbyVertexStream35_2236 al_lobby_al_lobby_05_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_05_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_05;
extern Sint16 al_lobby_al_lobby_06_model_polygons[156];
extern LobbyVertexStream35_25 al_lobby_al_lobby_06_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_06_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_06;
extern CCL_INFO al_lobby_al_lobby_collision_shapes_02[9];
extern NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_02[16];
extern float chaostglobby_al_lobby_float_value;
extern char ALO_LobbyGateDarkExecutorTaskName[26];
extern Sint16 al_lobby_al_lobby_07_model_polygons[6306];
extern LobbyVertexStream35_1221 al_lobby_al_lobby_07_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_07_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_07;
extern Sint16 al_lobby_al_lobby_08_model_polygons[288];
extern LobbyVertexStream41_80 al_lobby_al_lobby_08_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_08_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_08;
extern Sint16 al_lobby_al_lobby_09_model_polygons[288];
extern LobbyVertexStream41_80 al_lobby_al_lobby_09_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_09_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_09;
extern Sint16 al_lobby_al_lobby_10_model_polygons[86];
extern LobbyVertexStream41_26 al_lobby_al_lobby_10_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_10_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_10;
extern Sint16 al_lobby_al_lobby_11_model_polygons[86];
extern LobbyVertexStream41_26 al_lobby_al_lobby_11_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_11_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_11;
extern Sint16 al_lobby_al_lobby_12_model_polygons[156];
extern LobbyVertexStream35_25 al_lobby_al_lobby_12_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_12_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_12;
extern char ALO_LobbyGateHeroExecutorTaskName[26];
extern Sint16 al_lobby_al_lobby_13_model_polygons[2790];
extern LobbyVertexStream35_615 al_lobby_al_lobby_13_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_13_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_13;
extern Sint16 al_lobby_al_lobby_14_model_polygons[82];
extern LobbyVertexStream41_25 al_lobby_al_lobby_14_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_14_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_14;
extern Sint16 al_lobby_al_lobby_15_model_polygons[82];
extern LobbyVertexStream41_25 al_lobby_al_lobby_15_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_15_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_15;
extern Sint16 al_lobby_al_lobby_16_model_polygons[320];
extern LobbyVertexStream35_50 al_lobby_al_lobby_16_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_16_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_16;
extern CCL_INFO al_lobby_al_lobby_collision_shapes_03[6];
extern char ALO_LobbyGateKinderExecutorTaskName[28];
extern Sint16 al_lobby_al_lobby_17_model_polygons[7462];
extern LobbyVertexStream35_1349 al_lobby_al_lobby_17_model_vertices;
extern NJS_CNK_MODEL al_lobby_al_lobby_17_model;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_17;
extern CCL_INFO al_lobby_al_lobby_collision_shapes_04[9];
extern int chaostglobby_al_lobby_signed_word;
extern char ALO_LobbyGateNeutExecutorTaskName[26];


/* .data+0x428: polygons, 1168 typed bytes. */
Sint16 al_lobby_al_lobby_01_model_polygons[584] __attribute__((aligned(8))) = {
ASSET_al_lobby_al_lobby_01_model_polygons
};

/* .data+0x8B8: vertices, 4116 typed bytes. */
LobbyVertexStream41_171 al_lobby_al_lobby_01_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_01_model_vertices
};

/* .data+0x18CC: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_01_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_01_model.inc"
    al_lobby_al_lobby_01_model_fields_0((Sint32*)&al_lobby_al_lobby_01_model_vertices, (Sint16*)al_lobby_al_lobby_01_model_polygons)
};

/* .data+0x18E4: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_01 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_01.inc"
    al_lobby_al_lobby_object_01_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_01_model)
};

/* .data+0x191C: polygons, 4196 typed bytes. */
Sint16 al_lobby_al_lobby_02_model_polygons[2098] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_02_model_polygons
};

/* .data+0x2980: vertices, 15468 typed bytes. */
LobbyVertexStream41_644 al_lobby_al_lobby_02_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_02_model_vertices
};

/* .data+0x65EC: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_02_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_02_model.inc"
    al_lobby_al_lobby_02_model_fields_0((Sint32*)&al_lobby_al_lobby_02_model_vertices, (Sint16*)al_lobby_al_lobby_02_model_polygons)
};

/* .data+0x6604: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_02 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_02.inc"
    al_lobby_al_lobby_object_02_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_02_model)
};

/* .data+0x663C: polygons, 4668 typed bytes. */
Sint16 al_lobby_al_lobby_03_model_polygons[2334] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_03_model_polygons
};

/* .data+0x7878: vertices, 20580 typed bytes. */
LobbyVertexStream41_857 al_lobby_al_lobby_03_model_vertices __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/lobby_resources_typed_geometry/lbl_65_data_7878.inc"
};

/* .data+0xC8DC: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_03_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_03_model.inc"
    al_lobby_al_lobby_03_model_fields_0((Sint32*)&al_lobby_al_lobby_03_model_vertices, (Sint16*)al_lobby_al_lobby_03_model_polygons)
};

/* .data+0xC8F4: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_03 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_03.inc"
    al_lobby_al_lobby_object_03_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_03_model)
};

/* .data+0xC92C: polygons, 5576 typed bytes. */
Sint16 al_lobby_al_lobby_04_model_polygons[2788] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_04_model_polygons
};

/* .data+0xDEF4: vertices, 18732 typed bytes. */
LobbyVertexStream41_780 al_lobby_al_lobby_04_model_vertices __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/lobby_resources_typed_geometry/lbl_65_data_DEF4.inc"
};

/* .data+0x12820: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_04_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_04_model.inc"
    al_lobby_al_lobby_04_model_fields_0((Sint32*)&al_lobby_al_lobby_04_model_vertices, (Sint16*)al_lobby_al_lobby_04_model_polygons)
};

/* .data+0x12838: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_04 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_04.inc"
    al_lobby_al_lobby_object_04_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_04_model)
};

/* .data+0x12870: collision, 480 typed bytes. */
CCL_INFO al_lobby_al_lobby_collision_shapes_01[10] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_collision_shapes_01
};

/* .data+0x12A50: sprite_frames, 160 typed bytes. */
NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_01[8] __attribute__((aligned(4))) = {
ASSET_chaostglobby_al_lobby_texture_animation_values_01
};

/* .data+0x12AF0: positions, 48 typed bytes. */
NJS_POINT3 al_lobby_al_lobby_positions[4] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_positions
};

/* .data+0x12B20: string, 22 typed bytes. */
char ALO_LobbyExitExecutorTaskName[22] __attribute__((aligned(4))) = "ALO_LobbyExitExecutor";

/* .data+0x12B38: polygons, 21240 typed bytes. */
Sint16 al_lobby_al_lobby_05_model_polygons[10620] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_05_model_polygons
};

/* .data+0x17E30: vertices, 35788 typed bytes. */
LobbyVertexStream35_2236 al_lobby_al_lobby_05_model_vertices __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/lobby_resources_typed_geometry/lbl_65_data_17E30.inc"
};

/* .data+0x209FC: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_05_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_05_model.inc"
    al_lobby_al_lobby_05_model_fields_0((Sint32*)&al_lobby_al_lobby_05_model_vertices, (Sint16*)al_lobby_al_lobby_05_model_polygons)
};

/* .data+0x20A14: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_05 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_05.inc"
    al_lobby_al_lobby_object_05_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_05_model)
};

/* .data+0x20A4C: polygons, 312 typed bytes. */
Sint16 al_lobby_al_lobby_06_model_polygons[156] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_06_model_polygons
};

/* .data+0x20B84: vertices, 412 typed bytes. */
LobbyVertexStream35_25 al_lobby_al_lobby_06_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_06_model_vertices
};

/* .data+0x20D20: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_06_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_06_model.inc"
    al_lobby_al_lobby_06_model_fields_0((Sint32*)&al_lobby_al_lobby_06_model_vertices, (Sint16*)al_lobby_al_lobby_06_model_polygons)
};

/* .data+0x20D38: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_06 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_06.inc"
    al_lobby_al_lobby_object_06_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_06_model)
};

/* .data+0x20D70: collision, 432 typed bytes. */
CCL_INFO al_lobby_al_lobby_collision_shapes_02[9] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_collision_shapes_02
};

/* .data+0x20F20: sprite_frames, 320 typed bytes. */
NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_02[16] __attribute__((aligned(4))) = {
ASSET_chaostglobby_al_lobby_texture_animation_values_02
};

/* .data+0x21060: float, 4 typed bytes. */
float chaostglobby_al_lobby_float_value __attribute__((aligned(4))) = 0.400000006f;

/* .data+0x21064: string, 26 typed bytes. */
char ALO_LobbyGateDarkExecutorTaskName[26] __attribute__((aligned(4))) = "ALO_LobbyGateDarkExecutor";

/* .data+0x21080: polygons, 12612 typed bytes. */
Sint16 al_lobby_al_lobby_07_model_polygons[6306] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_07_model_polygons
};

/* .data+0x241C4: vertices, 19548 typed bytes. */
LobbyVertexStream35_1221 al_lobby_al_lobby_07_model_vertices __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/lobby_resources_typed_geometry/lbl_65_data_241C4.inc"
};

/* .data+0x28E20: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_07_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_07_model.inc"
    al_lobby_al_lobby_07_model_fields_0((Sint32*)&al_lobby_al_lobby_07_model_vertices, (Sint16*)al_lobby_al_lobby_07_model_polygons)
};

/* .data+0x28E38: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_07 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_07.inc"
    al_lobby_al_lobby_object_07_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_07_model)
};

/* .data+0x28E70: polygons, 576 typed bytes. */
Sint16 al_lobby_al_lobby_08_model_polygons[288] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_08_model_polygons
};

/* .data+0x290B0: vertices, 1932 typed bytes. */
LobbyVertexStream41_80 al_lobby_al_lobby_08_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_08_model_vertices
};

/* .data+0x2983C: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_08_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_08_model.inc"
    al_lobby_al_lobby_08_model_fields_0((Sint32*)&al_lobby_al_lobby_08_model_vertices, (Sint16*)al_lobby_al_lobby_08_model_polygons)
};

/* .data+0x29854: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_08 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_08.inc"
    al_lobby_al_lobby_object_08_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_08_model)
};

/* .data+0x2988C: polygons, 576 typed bytes. */
Sint16 al_lobby_al_lobby_09_model_polygons[288] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_09_model_polygons
};

/* .data+0x29ACC: vertices, 1932 typed bytes. */
LobbyVertexStream41_80 al_lobby_al_lobby_09_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_09_model_vertices
};

/* .data+0x2A258: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_09_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_09_model.inc"
    al_lobby_al_lobby_09_model_fields_0((Sint32*)&al_lobby_al_lobby_09_model_vertices, (Sint16*)al_lobby_al_lobby_09_model_polygons)
};

/* .data+0x2A270: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_09 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_09.inc"
    al_lobby_al_lobby_object_09_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_09_model)
};

/* .data+0x2A2A8: polygons, 172 typed bytes. */
Sint16 al_lobby_al_lobby_10_model_polygons[86] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_10_model_polygons
};

/* .data+0x2A354: vertices, 636 typed bytes. */
LobbyVertexStream41_26 al_lobby_al_lobby_10_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_10_model_vertices
};

/* .data+0x2A5D0: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_10_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_10_model.inc"
    al_lobby_al_lobby_10_model_fields_0((Sint32*)&al_lobby_al_lobby_10_model_vertices, (Sint16*)al_lobby_al_lobby_10_model_polygons)
};

/* .data+0x2A5E8: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_10 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_10.inc"
    al_lobby_al_lobby_object_10_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_10_model)
};

/* .data+0x2A620: polygons, 172 typed bytes. */
Sint16 al_lobby_al_lobby_11_model_polygons[86] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_11_model_polygons
};

/* .data+0x2A6CC: vertices, 636 typed bytes. */
LobbyVertexStream41_26 al_lobby_al_lobby_11_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_11_model_vertices
};

/* .data+0x2A948: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_11_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_11_model.inc"
    al_lobby_al_lobby_11_model_fields_0((Sint32*)&al_lobby_al_lobby_11_model_vertices, (Sint16*)al_lobby_al_lobby_11_model_polygons)
};

/* .data+0x2A960: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_11 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_11.inc"
    al_lobby_al_lobby_object_11_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_11_model)
};

/* .data+0x2A998: polygons, 312 typed bytes. */
Sint16 al_lobby_al_lobby_12_model_polygons[156] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_12_model_polygons
};

/* .data+0x2AAD0: vertices, 412 typed bytes. */
LobbyVertexStream35_25 al_lobby_al_lobby_12_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_12_model_vertices
};

/* .data+0x2AC6C: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_12_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_12_model.inc"
    al_lobby_al_lobby_12_model_fields_0((Sint32*)&al_lobby_al_lobby_12_model_vertices, (Sint16*)al_lobby_al_lobby_12_model_polygons)
};

/* .data+0x2AC84: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_12 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_12.inc"
    al_lobby_al_lobby_object_12_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_12_model)
};

/* .data+0x2ACBC: string, 26 typed bytes. */
char ALO_LobbyGateHeroExecutorTaskName[26] __attribute__((aligned(4))) = "ALO_LobbyGateHeroExecutor";

/* .data+0x2ACD8: polygons, 5580 typed bytes. */
Sint16 al_lobby_al_lobby_13_model_polygons[2790] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_13_model_polygons
};

/* .data+0x2C2A4: vertices, 9852 typed bytes. */
LobbyVertexStream35_615 al_lobby_al_lobby_13_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_13_model_vertices
};

/* .data+0x2E920: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_13_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_13_model.inc"
    al_lobby_al_lobby_13_model_fields_0((Sint32*)&al_lobby_al_lobby_13_model_vertices, (Sint16*)al_lobby_al_lobby_13_model_polygons)
};

/* .data+0x2E938: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_13 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_13.inc"
    al_lobby_al_lobby_object_13_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_13_model)
};

/* .data+0x2E970: polygons, 164 typed bytes. */
Sint16 al_lobby_al_lobby_14_model_polygons[82] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_14_model_polygons
};

/* .data+0x2EA14: vertices, 612 typed bytes. */
LobbyVertexStream41_25 al_lobby_al_lobby_14_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_14_model_vertices
};

/* .data+0x2EC78: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_14_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_14_model.inc"
    al_lobby_al_lobby_14_model_fields_0((Sint32*)&al_lobby_al_lobby_14_model_vertices, (Sint16*)al_lobby_al_lobby_14_model_polygons)
};

/* .data+0x2EC90: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_14 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_14.inc"
    al_lobby_al_lobby_object_14_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_14_model)
};

/* .data+0x2ECC8: polygons, 164 typed bytes. */
Sint16 al_lobby_al_lobby_15_model_polygons[82] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_15_model_polygons
};

/* .data+0x2ED6C: vertices, 612 typed bytes. */
LobbyVertexStream41_25 al_lobby_al_lobby_15_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_15_model_vertices
};

/* .data+0x2EFD0: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_15_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_15_model.inc"
    al_lobby_al_lobby_15_model_fields_0((Sint32*)&al_lobby_al_lobby_15_model_vertices, (Sint16*)al_lobby_al_lobby_15_model_polygons)
};

/* .data+0x2EFE8: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_15 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_15.inc"
    al_lobby_al_lobby_object_15_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_15_model)
};

/* .data+0x2F020: polygons, 640 typed bytes. */
Sint16 al_lobby_al_lobby_16_model_polygons[320] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_16_model_polygons
};

/* .data+0x2F2A0: vertices, 812 typed bytes. */
LobbyVertexStream35_50 al_lobby_al_lobby_16_model_vertices __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_16_model_vertices
};

/* .data+0x2F5CC: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_16_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_16_model.inc"
    al_lobby_al_lobby_16_model_fields_0((Sint32*)&al_lobby_al_lobby_16_model_vertices, (Sint16*)al_lobby_al_lobby_16_model_polygons)
};

/* .data+0x2F5E4: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_16 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_16.inc"
    al_lobby_al_lobby_object_16_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_16_model)
};

/* .data+0x2F61C: collision, 288 typed bytes. */
CCL_INFO al_lobby_al_lobby_collision_shapes_03[6] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_collision_shapes_03
};

/* .data+0x2F73C: string, 28 typed bytes. */
char ALO_LobbyGateKinderExecutorTaskName[28] __attribute__((aligned(4))) = "ALO_LobbyGateKinderExecutor";

/* .data+0x2F758: polygons, 14924 typed bytes. */
Sint16 al_lobby_al_lobby_17_model_polygons[7462] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_17_model_polygons
};

/* .data+0x331A4: vertices, 21596 typed bytes. */
LobbyVertexStream35_1349 al_lobby_al_lobby_17_model_vertices __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/lobby_resources_typed_geometry/lbl_65_data_331A4.inc"
};

/* .data+0x38600: model, 24 typed bytes. */
NJS_CNK_MODEL al_lobby_al_lobby_17_model __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_17_model.inc"
    al_lobby_al_lobby_17_model_fields_0((Sint32*)&al_lobby_al_lobby_17_model_vertices, (Sint16*)al_lobby_al_lobby_17_model_polygons)
};

/* .data+0x38618: object, 56 typed bytes. */
NJS_CNK_OBJECT al_lobby_al_lobby_object_17 __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/al_lobby_al_lobby_object_17.inc"
    al_lobby_al_lobby_object_17_fields_0((NJS_CNK_MODEL*)&al_lobby_al_lobby_17_model)
};

/* .data+0x38650: collision, 432 typed bytes. */
CCL_INFO al_lobby_al_lobby_collision_shapes_04[9] __attribute__((aligned(4))) = {
ASSET_al_lobby_al_lobby_collision_shapes_04
};

/* .data+0x38800: int, 4 typed bytes. */
int chaostglobby_al_lobby_signed_word __attribute__((aligned(4))) = 9;

/* .data+0x38804: string, 26 typed bytes. */
char ALO_LobbyGateNeutExecutorTaskName[26] __attribute__((aligned(4))) = "ALO_LobbyGateNeutExecutor";
