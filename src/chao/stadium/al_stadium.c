#include "assets/ChaoStgStadium/al_stadium.inc"
#include "assets/ChaoStgStadium/stadium_displ.inc"

/* Initialize the stadium room, event resources, lights, camera, and player entry. */
#include <MAIN/ginja_land_api.h>
#include <Dolphin/OS/OSError.h>
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>
#include <samt/sonic/task.h>

extern signed long ALW_Create(void);
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef task Task;
typedef struct ChaoState {
    char unused[17];
    signed char event;
} ChaoState;
extern ChaoState sa2GameState;
extern taskwk *playertwp[];
extern OBJ_LANDTABLE objLandTableStadium;
extern LIGHT StadiumSceneLights[2];
extern char StadiumObjectTextureArchive[];
extern char CaveMenuJapaneseTextureArchive[];
extern char CaveMenuEnglishTextureArchive[];
extern char StadiumMusicFilename[];
extern char StadiumMessageResource[];
extern NJS_TEXLIST StadiumObjectTextureList;
extern NJS_TEXLIST ChaostgstadiumAlStadiumEventTexturesTextureList;
extern void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);
extern void SetLightRecord(u32, LIGHT *);
extern void BGM_Stop(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void ApplyPlayerLight(int);
extern void BGM_SetVolume(int);
extern void BGM_ReplaceAndRestart(void *);
extern void AL_CreateCaveOmochao(f32, f32, f32, s32);
extern void AL_CreateCaveMenu(void);
extern void ALCAM_CreateCameraManager(void);
extern void ALCAM_SetFallbackView(Vector *, Vector *);
extern void AL_LoadSelectedResourcePath(void *);
extern void SaveAndDisablePlayerTaskCallbacks(int);
extern char ChaoStgStadiumPrologMessage[];
extern char AL_StadiumMasterTaskName[];
extern char ChaoStgStadiumEpilogMessage[];

void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void SE_Stop_All(void);
void AL_FreeMessageResource(void);
void AL_FreeStageTextureCategory(u16 category);
void RestorePlayerTaskCallbacks(s32 player);
void DestroyLandManagerTask(void);
void AL_StadiumMaster(Task *task);

#pragma optimization_level 0

void _prolog(void)
{
    OSReport(ChaoStgStadiumPrologMessage);
    CreateElementalTask(IM_TWK, LEV_3, AL_StadiumMaster, AL_StadiumMasterTaskName);
}

void _epilog(void)
{
    OSReport(ChaoStgStadiumEpilogMessage);
    EnableStagePauseInput();
}

void AL_StadiumMasterExecutor(task *task)
{
    register taskwk *work = task->twp;

    DisableStagePauseInput();
    switch ((s8)work->mode) {
    case 0:
        work->mode++;
        break;
    case 1:
        playertwp[0]->ang.y = -0x4000;
        playertwp[0]->ang.x = 0;
        playertwp[0]->ang.z = 0;
        break;
    }
}

void AL_StadiumMasterDisplay(task *task)
{
}

void AL_StadiumMasterDest(task *task)
{
    SE_Stop_All();
    BGM_Stop();
    AL_FreeMessageResource();
    AL_FreeStageTextureCategory(1);
    RestorePlayerTaskCallbacks(0);
    DestroyLandManagerTask();
}

void AL_StadiumMaster(Task *task)
{
    BGM_Stop();
    LandInstallGinjaTable(&objLandTableStadium);
    AL_LoadStageTextureArchive(StadiumObjectTextureArchive, &StadiumObjectTextureList, 1);
    switch (sa2GameState.event) {
    case 0: AL_LoadStageTextureArchive(CaveMenuJapaneseTextureArchive, &ChaostgstadiumAlStadiumEventTexturesTextureList, 1);
    break;
    case 1: case 2: case 3: case 4: AL_LoadStageTextureArchive(CaveMenuEnglishTextureArchive, &ChaostgstadiumAlStadiumEventTexturesTextureList, 1);
    break;
    }
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &StadiumSceneLights[0]);
    SetLightRecord(1, &StadiumSceneLights[1]);
    SetLightRecord(2, &StadiumSceneLights[0]);
    SetLightRecord(3, &StadiumSceneLights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(StadiumMusicFilename);
    ALW_Create();
    task->exec = AL_StadiumMasterExecutor;
    task->disp = AL_StadiumMasterDisplay;
    task->dest = AL_StadiumMasterDest;
    AL_CreateCaveOmochao(0.0f, 0.0f, 3.0f, 0);
    AL_CreateCaveMenu();
    ALCAM_CreateCameraManager();
    {
        Vector eye = {0.0f, 5.0f, 28.0f};
        Vector target = {0.0f, 5.0f, 0.0f};
        ALCAM_SetFallbackView(&eye, &target);
    }
    AL_LoadSelectedResourcePath(StadiumMessageResource);
    SaveAndDisablePlayerTaskCallbacks(0);
    playertwp[0]->pos.x = 1000.0f;
    playertwp[0]->pos.y = -1000.0f;
    playertwp[0]->pos.z = 1000.0f;
}


#include <samt/core.h>
#include <samt/sonic/light.h>

char WelcomeTaskName[] = {
ASSET_WelcomeTaskName
};

LIGHT StadiumSceneLights[2] = {
ASSET_StadiumSceneLights
};

char ChaoStgStadiumPrologMessage[] = {
ASSET_ChaoStgStadiumPrologMessage
};
char AL_StadiumMasterTaskName[] = {
ASSET_AL_StadiumMasterTaskName
};
char ChaoStgStadiumEpilogMessage[] = {
ASSET_ChaoStgStadiumEpilogMessage
};

char StadiumObjectTextureArchive[] = {
ASSET_StadiumObjectTextureArchive
};
char CaveMenuJapaneseTextureArchive[] = {
ASSET_CaveMenuJapaneseTextureArchive
};
char CaveMenuEnglishTextureArchive[] = {
ASSET_CaveMenuEnglishTextureArchive
};

/* Editable Chao lobby Ginja/basic model resources. Original labels retain addresses. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "samt/sonic/light.h"
#define __cdecl /* GC has no x86 calling convention annotation. */
#include "samt/sonic/set.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli.h"
/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */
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
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
#include "samt/ninja/njmotion.h"
#include "samt/sonic/motion.h"
typedef struct {
    s32 texture_index;
    f32 width;
    f32 height;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    NJS_TEXLIST *texture_list;
    u32 attributes;
} StadiumMenuImage;
typedef struct {
    ANY_OBJECT *object;
    NJS_TEXLIST *textures;
    s32 startFrame;
    s32 frameCount;
    f32 initialFrame;
    f32 currentFrame;
    f32 rate;
    s32 scrollEnabled;
    f32 scrollU;
    f32 scrollV;
} GardenTextureAnimation;
typedef struct {
    u16 count;
    u16 reserved;
    OBJ_ITEMENTRY *entries;
} GardenObjectRegistry;
#define CNK_VERTEX_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_VERTEX_RANGE(count,first) (((Uint32)(count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
extern char StadiumMusicFilename[13];
extern char StadiumMessageResource[15];

/* Original global resource root, no incoming DATA pointer. */
char StadiumMusicFilename[13] __attribute__((aligned(4))) = "chao_l_m.adx";

/* Original global resource root, no incoming DATA pointer. */
char StadiumMessageResource[15] __attribute__((aligned(4))) = "msgChaoStadium";

Sint16 polygon_stream_al_cave_omochao_node_10[26] = {
ASSET_polygon_stream_al_cave_omochao_node_10
};

CnkDiffuseStream4 vertex_stream_al_cave_omochao_node_10 = {
ASSET_vertex_stream_al_cave_omochao_node_10
};

NJS_CNK_MODEL model_al_cave_omochao_node_10 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_10.inc"
    model_al_cave_omochao_node_10_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_10, (Sint16 *)polygon_stream_al_cave_omochao_node_10)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_10 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_10.inc"
    object_al_cave_omochao_node_10_fields_0((void *)&model_al_cave_omochao_node_10, NULL, NULL)
};

GJS_OBJECT object_al_cave_omochao_node_09 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_09.inc"
    object_al_cave_omochao_node_09_fields_0(NULL, NULL, NULL)
};

#undef __cdecl
#undef GX_PRIMITIVE
#undef GX_INDEX3_16
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef GX_INDEX8
#undef GX_INDEX16

/* Stadium Omochao model and motion keys. */

#define __cdecl /* GC has no x86 calling convention annotation. */

/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */

#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255

#define CNK_VERTEX_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_VERTEX_RANGE(count,first) (((Uint32)(count)<<16)|(first))

#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255

Sint16 polygon_stream_al_cave_omochao_node_08[146] = {
ASSET_polygon_stream_al_cave_omochao_node_08
};

CnkDiffuseStream16 vertex_stream_al_cave_omochao_node_08 = {
ASSET_vertex_stream_al_cave_omochao_node_08
};

NJS_CNK_MODEL model_al_cave_omochao_node_08 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_08.inc"
    model_al_cave_omochao_node_08_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_08, (Sint16 *)polygon_stream_al_cave_omochao_node_08)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_08 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_08.inc"
    object_al_cave_omochao_node_08_fields_0((void *)&model_al_cave_omochao_node_08, (void *)&object_al_cave_omochao_node_09, (void *)&object_al_cave_omochao_node_10)
};

Sint16 polygon_stream_al_cave_omochao_node_07[382] = {
ASSET_polygon_stream_al_cave_omochao_node_07
};

CnkDiffuseStream38 vertex_stream_al_cave_omochao_node_07 = {
ASSET_vertex_stream_al_cave_omochao_node_07
};

NJS_CNK_MODEL model_al_cave_omochao_node_07 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_07.inc"
    model_al_cave_omochao_node_07_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_07, (Sint16 *)polygon_stream_al_cave_omochao_node_07)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_07 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_07.inc"
    object_al_cave_omochao_node_07_fields_0((void *)&model_al_cave_omochao_node_07, NULL, NULL)
};

GJS_OBJECT object_al_cave_omochao_node_06 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_06.inc"
    object_al_cave_omochao_node_06_fields_0(NULL, (void *)&object_al_cave_omochao_node_07, NULL)
};

Sint16 polygon_stream_al_cave_omochao_node_05[146] = {
ASSET_polygon_stream_al_cave_omochao_node_05
};

CnkDiffuseStream16 vertex_stream_al_cave_omochao_node_05 = {
ASSET_vertex_stream_al_cave_omochao_node_05
};

NJS_CNK_MODEL model_al_cave_omochao_node_05 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_05.inc"
    model_al_cave_omochao_node_05_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_05, (Sint16 *)polygon_stream_al_cave_omochao_node_05)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_05 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_05.inc"
    object_al_cave_omochao_node_05_fields_0((void *)&model_al_cave_omochao_node_05, (void *)&object_al_cave_omochao_node_06, (void *)&object_al_cave_omochao_node_08)
};

Sint16 polygon_stream_al_cave_omochao_node_04[210] = {
ASSET_polygon_stream_al_cave_omochao_node_04
};

CnkDiffuseStream23 vertex_stream_al_cave_omochao_node_04 = {
ASSET_vertex_stream_al_cave_omochao_node_04
};

NJS_CNK_MODEL model_al_cave_omochao_node_04 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_04.inc"
    model_al_cave_omochao_node_04_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_04, (Sint16 *)polygon_stream_al_cave_omochao_node_04)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_04 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_04.inc"
    object_al_cave_omochao_node_04_fields_0((void *)&model_al_cave_omochao_node_04, NULL, NULL)
};

Sint16 polygon_stream_al_cave_omochao_node_03[492] = {
ASSET_polygon_stream_al_cave_omochao_node_03
};

CnkDiffuseStream65 vertex_stream_al_cave_omochao_node_03 = {
ASSET_vertex_stream_al_cave_omochao_node_03
};

NJS_CNK_MODEL model_al_cave_omochao_node_03 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_03.inc"
    model_al_cave_omochao_node_03_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_03, (Sint16 *)polygon_stream_al_cave_omochao_node_03)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_03 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_03.inc"
    object_al_cave_omochao_node_03_fields_0((void *)&model_al_cave_omochao_node_03, (void *)&object_al_cave_omochao_node_04, (void *)&object_al_cave_omochao_node_05)
};

Sint16 polygon_stream_al_cave_omochao_node_02[150] = {
ASSET_polygon_stream_al_cave_omochao_node_02
};

CnkDiffuseStream13 vertex_stream_al_cave_omochao_node_02 = {
ASSET_vertex_stream_al_cave_omochao_node_02
};

NJS_CNK_MODEL model_al_cave_omochao_node_02 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_02.inc"
    model_al_cave_omochao_node_02_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_02, (Sint16 *)polygon_stream_al_cave_omochao_node_02)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_02 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_02.inc"
    object_al_cave_omochao_node_02_fields_0((void *)&model_al_cave_omochao_node_02, NULL, (void *)&object_al_cave_omochao_node_03)
};

Sint16 polygon_stream_al_cave_omochao_node_01[142] = {
ASSET_polygon_stream_al_cave_omochao_node_01
};

CnkDiffuseStream13 vertex_stream_al_cave_omochao_node_01 = {
ASSET_vertex_stream_al_cave_omochao_node_01
};

NJS_CNK_MODEL model_al_cave_omochao_node_01 = {
#include "assets/ChaoStgStadium/model_al_cave_omochao_node_01.inc"
    model_al_cave_omochao_node_01_fields_0((Sint32 *)&vertex_stream_al_cave_omochao_node_01, (Sint16 *)polygon_stream_al_cave_omochao_node_01)
};

NJS_CNK_OBJECT object_al_cave_omochao_node_01 = {
#include "assets/ChaoStgStadium/object_al_cave_omochao_node_01.inc"
    object_al_cave_omochao_node_01_fields_0((void *)&model_al_cave_omochao_node_01, NULL, (void *)&object_al_cave_omochao_node_02)
};

Sint16 polygon_stream_al_cave_omochao[188] = {
ASSET_polygon_stream_al_cave_omochao
};

CnkDiffuseStream23 vertex_stream_al_cave_omochao = {
ASSET_vertex_stream_al_cave_omochao
};

NJS_CNK_MODEL model_al_cave_omochao = {
#include "assets/ChaoStgStadium/model_al_cave_omochao.inc"
    model_al_cave_omochao_fields_0((Sint32 *)&vertex_stream_al_cave_omochao, (Sint16 *)polygon_stream_al_cave_omochao)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT object_al_cave_omochao = {
#include "assets/ChaoStgStadium/object_al_cave_omochao.inc"
    object_al_cave_omochao_fields_0((void *)&model_al_cave_omochao, (void *)&object_al_cave_omochao_node_01, NULL)
};

NJS_MKEY_F position_keys_al_cave_omochao_node_00[9] = {
ASSET_position_keys_al_cave_omochao_node_00
};

NJS_MKEY_F position_keys_al_cave_omochao_node_01[2] = {
ASSET_position_keys_al_cave_omochao_node_01
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_01[9] = {
ASSET_angle_keys_al_cave_omochao_node_01
};

NJS_MKEY_F position_keys_al_cave_omochao_node_02[2] = {
ASSET_position_keys_al_cave_omochao_node_02
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_02[9] = {
ASSET_angle_keys_al_cave_omochao_node_02
};

NJS_MKEY_F position_keys_al_cave_omochao_node_03[2] = {
ASSET_position_keys_al_cave_omochao_node_03
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_03[9] = {
ASSET_angle_keys_al_cave_omochao_node_03
};

NJS_MKEY_F position_keys_al_cave_omochao_node_04[2] = {
ASSET_position_keys_al_cave_omochao_node_04
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_04[9] = {
ASSET_angle_keys_al_cave_omochao_node_04
};

NJS_MKEY_F position_keys_al_cave_omochao_node_05[9] = {
ASSET_position_keys_al_cave_omochao_node_05
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_05[9] = {
ASSET_angle_keys_al_cave_omochao_node_05
};

NJS_MKEY_F position_keys_al_cave_omochao_node_06[2] = {
ASSET_position_keys_al_cave_omochao_node_06
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_06[2] = {
ASSET_angle_keys_al_cave_omochao_node_06
};

NJS_MKEY_F position_keys_al_cave_omochao_node_07[2] = {
ASSET_position_keys_al_cave_omochao_node_07
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_07[2] = {
ASSET_angle_keys_al_cave_omochao_node_07
};

NJS_MKEY_F position_keys_al_cave_omochao_node_08[2] = {
ASSET_position_keys_al_cave_omochao_node_08
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_08[9] = {
ASSET_angle_keys_al_cave_omochao_node_08
};

NJS_MKEY_F position_keys_al_cave_omochao_node_09[2] = {
ASSET_position_keys_al_cave_omochao_node_09
};

NJS_MKEY_A angle_keys_al_cave_omochao_node_09[2] = {
ASSET_angle_keys_al_cave_omochao_node_09
};

NJS_MKEY_F position_keys_al_cave_omochao_node_10[9] = {
ASSET_position_keys_al_cave_omochao_node_10
};

NJS_MKEY_F scale_keys_al_cave_omochao_node_10[9] = {
ASSET_scale_keys_al_cave_omochao_node_10
};

NJS_MDATA3 motion_tracks_al_cave_omochao_idle[11] = {
#include "assets/ChaoStgStadium/motion_tracks_al_cave_omochao_idle.inc"
    { motion_tracks_al_cave_omochao_idle_fields_0((void *)position_keys_al_cave_omochao_node_00, NULL, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_1((void *)position_keys_al_cave_omochao_node_01, (void *)angle_keys_al_cave_omochao_node_01, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_2((void *)position_keys_al_cave_omochao_node_02, (void *)angle_keys_al_cave_omochao_node_02, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_3((void *)position_keys_al_cave_omochao_node_03, (void *)angle_keys_al_cave_omochao_node_03, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_4((void *)position_keys_al_cave_omochao_node_04, (void *)angle_keys_al_cave_omochao_node_04, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_5((void *)position_keys_al_cave_omochao_node_05, (void *)angle_keys_al_cave_omochao_node_05, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_6((void *)position_keys_al_cave_omochao_node_06, (void *)angle_keys_al_cave_omochao_node_06, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_7((void *)position_keys_al_cave_omochao_node_07, (void *)angle_keys_al_cave_omochao_node_07, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_8((void *)position_keys_al_cave_omochao_node_08, (void *)angle_keys_al_cave_omochao_node_08, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_9((void *)position_keys_al_cave_omochao_node_09, (void *)angle_keys_al_cave_omochao_node_09, NULL) },
    { motion_tracks_al_cave_omochao_idle_fields_10((void *)position_keys_al_cave_omochao_node_10, NULL, (void *)scale_keys_al_cave_omochao_node_10) },
};

#undef __cdecl
#undef GX_PRIMITIVE
#undef GX_INDEX3_16
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef GX_INDEX8
#undef GX_INDEX16

#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/motion.h>


NJS_MOTION motion_al_cave_omochao_idle = {
#include "assets/ChaoStgStadium/motion_al_cave_omochao_idle.inc"
    motion_al_cave_omochao_idle_fields_0(motion_tracks_al_cave_omochao_idle)
};

static NJS_TEXNAME stadiumSceneTextureNames[9] = {{NULL, 0, 0}};
NJS_TEXLIST StadiumObjectTextureList = {
#include "assets/ChaoStgStadium/StadiumObjectTextureList.inc"
    StadiumObjectTextureList_fields_0(stadiumSceneTextureNames)
};

MOTION_TABLE CaveOmochaoMotionTable = {
#include "assets/ChaoStgStadium/CaveOmochaoMotionTable.inc"
    CaveOmochaoMotionTable_fields_0(&motion_al_cave_omochao_idle)
};

char CaveOmochaoExecTaskName[] = {
ASSET_CaveOmochaoExecTaskName
};

#include <MAIN/lighting_local.h>
#include <include/MAIN/motion.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST StadiumObjectTextureList;

void ApplyIndexedLight(s32 index);

void CaveOmochaoExec(register task *tp)
{

    taskwk *work = tp->twp;
    MotionControl((MOTION_CTRL *)tp->awp);
}

void CaveOmochaoDisplay(register task *tp)
{

    taskwk *work = tp->twp;
    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    njSetTexture(&StadiumObjectTextureList);
    DrawChunkMotionControl(&object_al_cave_omochao, (MOTION_CTRL *)tp->awp);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void CaveOmochaoDest(register task *tp)
{

    taskwk *work = tp->twp;
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void AL_CreateCaveOmochao(f32 x, f32 y, f32 z, s32 angle)
{
    register task *tp = CreateElementalTask(IM_TWK, LEV_3, CaveOmochaoExec, CaveOmochaoExecTaskName);
    // DEV: original bug - The constructor installs callbacks without checking the task allocation.
    tp->disp = CaveOmochaoDisplay;
    tp->dest = CaveOmochaoDest;
    tp->awp = syCalloc(1, sizeof(MOTION_CTRL));
    // DEV: original bug - The constructor initializes motion without checking the work allocation.
    MotionInit((MOTION_CTRL *)tp->awp, &CaveOmochaoMotionTable);
    tp->twp->pos.x = x;
    tp->twp->pos.y = y;
    tp->twp->pos.z = z;
    tp->twp->ang.y = angle;
}
