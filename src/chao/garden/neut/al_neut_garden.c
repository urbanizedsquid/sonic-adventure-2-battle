#include "assets/ChaoStgNeut/al_neut_garden.inc"
#include "assets/ChaoStgNeut/al_neut_garden_materials.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>
#include <include/chao/shared/al_draw.h>

extern char ChaoStgNeutPrologMessage[];
extern char AL_NeutGardenMasterTaskName[];
extern char ChaoStgNeutEpilogMessage[];
void AL_NeutGardenMaster(task *tp);
void AL_NeutGardenStartupStub(void);

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgNeutPrologMessage, IM_TWK, LEV_3, AL_NeutGardenMaster, AL_NeutGardenMasterTaskName, AL_NeutGardenStartupStub(); al_draw_6())

AL_DEFINE_STAGE_EPILOG(ChaoStgNeutEpilogMessage, (void)0)


#include <MAIN/ginja_land_api.h>
#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_minimal.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_texanim.h>
#include <MAIN/stage_setup_api.h>
#include <Dolphin/gx.h>
#include <Dolphin/os.h>
#include <stdlib.h>
extern const camposwk *pCameraLocations[4];
OBJ_EDITTABLE *al_neut_garden_word_state;
extern OBJ_LANDTABLE objLandTableNeut;
extern OBJ_ITEMTABLE ChaostgneutAlNeutLandPlacementCatalog;
extern char ChaostgneutAlNeutGardenCharacters_01[];
extern char chao_stg_neut_set_chao_neut_bin_name[];
extern char texarchive_al_neut_obj_tex[];
extern char chao_stg_neut_stg13_light_bin_name[];
extern char chao_stg_neut_chao_g_bgm_n_adx_name[];
extern LIGHT al_neut_garden_resource_data[2];
extern NJS_TEXLIST ChaostgneutAlNeutGardenTextureList;
extern NJS_TEXLIST texlist_al_neut_obj_tex;
extern GinjaTextureAnimation ChaostgneutAlNeutGardenGinjaTextureAnimationValues[4];
void ApplyPlayerLight(s32);
void BGM_ReplaceAndRestart(const char *);
void gjSetBackColor(u32, u32, u32);
void SetCameraFovTarget(s32, s32, s32);
void AL_RestoreGardenObjects(void);
void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);

int LoadStageLightFile(const char *);
s8 SE_CallLoopAtPoint(s32, const void *, s32, s32, const NJS_POINT3 *);
void ALO_OdekakeMachineCreateAt(NJS_POINT3 *, Angle);
void ALO_BallCreate(const NJS_POINT3 *, const NJS_VECTOR *);
s32 ALO_TVCreateAt(NJS_POINT3 *, Angle);
s32 ALO_BoxCreateAt(const NJS_POINT3 *, Angle);
void AL_NeutGardenMasterExecutor(task *);
void AL_NeutGardenMasterDisplay(task *);
void AL_NeutGardenMaster(task *);
void AL_NeutGardenMasterDest(task *);
size_assert(GXLightObj, 0x40);
size_assert(LIGHT, 0x20);
void AL_NeutGardenMasterExecutor(task *tp)
{
    taskwk *const work = tp->twp;
    NJS_POINT3 waterfall;
    NJS_POINT3 sound_position;
    waterfall.x = -100.0f;
    waterfall.y = 0.0f;
    waterfall.z = -100.0f;
    if (AL_IsStageChanging() == 0) SE_CallLoopAtPoint(1, tp, 1, 10, &waterfall);
    if (work->wtimer++ % 900 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.4f)
        {
            sound_position.x = 25.0f + 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            sound_position.y = 0.0f;
            sound_position.z = -75.0f + 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            if (AL_IsStageChanging() == 0) SE_CallV2_Timer(3, tp, 1, 0, (int)(120.0f + 300.0f * ((1.0f / 32768.0f) * (float)rand())), &sound_position);
        }
    }
}

void AL_NeutGardenMasterDisplay(task *tp)
{
    NJS_POINT3 position = pCameraLocations[0]->pos;
    position.y *= 0.15f;
    njSetTexture(&ChaostgneutAlNeutGardenTextureList);
    njPushMatrixEx();
    njTranslateEx(&position);
    njTranslate(0, 0.0f, 10.0f, 0.0f);
    njScale(0, 2.0f, 2.0f, 2.0f);
    njPopMatrixEx();
}

void AL_NeutGardenMaster(task *tp)
{
    GXLightObj light;
    OSReport(ChaostgneutAlNeutGardenCharacters_01);
    tp->exec = AL_NeutGardenMasterExecutor;
    tp->dest = AL_NeutGardenMasterDest;
    tp->disp = (void (*)(task *))AL_NeutGardenMasterDisplay;
    LandInstallGinjaTable(&objLandTableNeut);
    al_neut_garden_word_state = AL_misc_3(chao_stg_neut_set_chao_neut_bin_name);
    set_start(&ChaostgneutAlNeutLandPlacementCatalog, al_neut_garden_word_state);
    AL_LoadStageTextureArchive(texarchive_al_neut_obj_tex, &texlist_al_neut_obj_tex, 1);
    LoadTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, al_neut_garden_resource_data);
    SetLightRecord(1, &al_neut_garden_resource_data[1]);
    SetLightRecord(2, al_neut_garden_resource_data);
    SetLightRecord(3, al_neut_garden_resource_data);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    GXInitLightPos(&light, -10.0f, 100.0f, 100.0f);
    GXLoadLightObjImm(&light, 1);
    LoadStageLightFile(chao_stg_neut_stg13_light_bin_name);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(chao_stg_neut_chao_g_bgm_n_adx_name);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    SetCameraFovTarget(0, 9466, 0);
    ALCAM_CreateCameraManager();
    AL_CreateNormalCameraTask();
    AL_CreateMinimalCreateManager();
    ALW_Create();
    AL_SetChaoOnTheGarden();
    AL_RestoreGardenObjects();
    AL_CreateHoldingChao();
    AL_CreateHoldingItem();
    AL_OnGardenFlag(2);
    AL_OnGardenFlag(4);
    {
        NJS_POINT3 position =
        {
            72.0f, 10.0f, 28.0f
        };
        int angle = 24576;
        ALO_OdekakeMachineCreateAt(&position, angle);
    }
    if (AL_CheckGardenFlagIndex(3))
    {
        NJS_POINT3 position =
        {
            -8.0f, 5.0f, -46.0f
        };
        NJS_POINT3 rotation =
        {
            0.0f, 0.0f, 0.0f
        };
        ALO_BallCreate(&position, &rotation);
    }
    if (AL_CheckGardenFlagIndex(0))
    {
        NJS_POINT3 position =
        {
            30.0f, 1.5f, -83.0f
        };
        ALO_TVCreateAt(&position, 32768);
    }
    if (AL_CheckGardenFlagIndex(2))
    {
        NJS_POINT3 position =
        {
            9.0f, 0.0f, -116.0f
        };
        ALO_BoxCreateAt(&position, 16384);
    }
    AL_CreateGinjaWaterManagers(ChaostgneutAlNeutGardenGinjaTextureAnimationValues);
}


#include <samt/core.h>
#include <samt/sonic/light.h>
#include <include/chao/shared/al_texanim.h>

LIGHT al_neut_garden_resource_data[2] = {
ASSET_al_neut_garden_resource_data
};

char ChaoStgNeutPrologMessage[20] = {
ASSET_ChaoStgNeutPrologMessage
};
char AL_NeutGardenMasterTaskName[20] = {
ASSET_AL_NeutGardenMasterTaskName
};
char ChaoStgNeutEpilogMessage[20] = {
ASSET_ChaoStgNeutEpilogMessage
};

extern GJS_OBJECT object_al_garden_neut_land_008;
extern GJS_OBJECT object_al_garden_neut_land_019;
extern GJS_OBJECT object_al_garden_neut_land_018;
extern NJS_TEXLIST ChaostgneutAlNeutGardenTextureList;

GinjaTextureAnimation ChaostgneutAlNeutGardenGinjaTextureAnimationValues[4] = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenGinjaTextureAnimationValues.inc"
    { ChaostgneutAlNeutGardenGinjaTextureAnimationValues_fields_0(&object_al_garden_neut_land_008, &ChaostgneutAlNeutGardenTextureList) },
    { ChaostgneutAlNeutGardenGinjaTextureAnimationValues_fields_1(&object_al_garden_neut_land_019, &ChaostgneutAlNeutGardenTextureList) },
    { ChaostgneutAlNeutGardenGinjaTextureAnimationValues_fields_2(&object_al_garden_neut_land_018, &ChaostgneutAlNeutGardenTextureList) },
    { ChaostgneutAlNeutGardenGinjaTextureAnimationValues_fields_3(0, 0) },
};

char ChaostgneutAlNeutGardenCharacters_01[] = {
ASSET_ChaostgneutAlNeutGardenCharacters_01
};
char chao_stg_neut_set_chao_neut_bin_name[] = {
ASSET_chao_stg_neut_set_chao_neut_bin_name
};
char texarchive_al_neut_obj_tex[] = {
ASSET_texarchive_al_neut_obj_tex
};
char chao_stg_neut_stg13_light_bin_name[] = {
ASSET_chao_stg_neut_stg13_light_bin_name
};
char chao_stg_neut_chao_g_bgm_n_adx_name[] = {
ASSET_chao_stg_neut_chao_g_bgm_n_adx_name
};
char ChaostgneutAlNeutGardenCharacters_05[] = {
ASSET_ChaostgneutAlNeutGardenCharacters_05
};

/* Neutral Garden chunk models. */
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
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
extern void AL_StadiumEntranceFieldExec(task *);
extern void AL_LobbyEntranceFieldExec(task *);
extern void AL_ObjectFieldExec(task *);
extern void ALO_NeutPlantAInit(task *);
extern void ALO_NeutPlantBInit(task *);
extern void ALO_NeutPlantC00Init(task *);
extern void ALO_NeutPlantC01Init(task *);
extern void ALO_NeutPlantC02Init(task *);
#include <chao/shared/al_collision_resize.h>



#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255

Sint16 chaostgneut_al_neut_garden_polygons_01[144] = {
ASSET_chaostgneut_al_neut_garden_polygons_01
};

CnkDiffuseStream25 chaostgneut_al_neut_garden_vertices_01 = {
ASSET_chaostgneut_al_neut_garden_vertices_01
};

NJS_CNK_MODEL ChaostgneutAlNeutGardenModel_01 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenModel_01.inc"
    ChaostgneutAlNeutGardenModel_01_fields_0((Sint32 *)&chaostgneut_al_neut_garden_vertices_01, (Sint16 *)chaostgneut_al_neut_garden_polygons_01)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_01 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenObject_01.inc"
    ChaostgneutAlNeutGardenObject_01_fields_0((void *)&ChaostgneutAlNeutGardenModel_01, NULL, NULL)
};

Sint16 chaostgneut_al_neut_garden_polygons_02[292] = {
ASSET_chaostgneut_al_neut_garden_polygons_02
};

CnkDiffuseStream48 chaostgneut_al_neut_garden_vertices_02 = {
ASSET_chaostgneut_al_neut_garden_vertices_02
};

NJS_CNK_MODEL ChaostgneutAlNeutGardenModel_02 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenModel_02.inc"
    ChaostgneutAlNeutGardenModel_02_fields_0((Sint32 *)&chaostgneut_al_neut_garden_vertices_02, (Sint16 *)chaostgneut_al_neut_garden_polygons_02)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_02 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenObject_02.inc"
    ChaostgneutAlNeutGardenObject_02_fields_0((void *)&ChaostgneutAlNeutGardenModel_02, NULL, NULL)
};

Sint16 chaostgneut_al_neut_garden_polygons_03[278] = {
ASSET_chaostgneut_al_neut_garden_polygons_03
};

CnkDiffuseStream38 chaostgneut_al_neut_garden_vertices_03 = {
ASSET_chaostgneut_al_neut_garden_vertices_03
};

NJS_CNK_MODEL ChaostgneutAlNeutGardenModel_03 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenModel_03.inc"
    ChaostgneutAlNeutGardenModel_03_fields_0((Sint32 *)&chaostgneut_al_neut_garden_vertices_03, (Sint16 *)chaostgneut_al_neut_garden_polygons_03)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_03 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenObject_03.inc"
    ChaostgneutAlNeutGardenObject_03_fields_0((void *)&ChaostgneutAlNeutGardenModel_03, NULL, NULL)
};

Sint16 chaostgneut_al_neut_garden_polygons_04[278] = {
ASSET_chaostgneut_al_neut_garden_polygons_04
};

CnkDiffuseStream38 chaostgneut_al_neut_garden_vertices_04 = {
ASSET_chaostgneut_al_neut_garden_vertices_04
};

NJS_CNK_MODEL ChaostgneutAlNeutGardenModel_04 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenModel_04.inc"
    ChaostgneutAlNeutGardenModel_04_fields_0((Sint32 *)&chaostgneut_al_neut_garden_vertices_04, (Sint16 *)chaostgneut_al_neut_garden_polygons_04)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_04 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenObject_04.inc"
    ChaostgneutAlNeutGardenObject_04_fields_0((void *)&ChaostgneutAlNeutGardenModel_04, NULL, NULL)
};

Sint16 chaostgneut_al_neut_garden_polygons_05[278] = {
ASSET_chaostgneut_al_neut_garden_polygons_05
};

CnkDiffuseStream38 chaostgneut_al_neut_garden_vertices_05 = {
ASSET_chaostgneut_al_neut_garden_vertices_05
};

NJS_CNK_MODEL ChaostgneutAlNeutGardenModel_05 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenModel_05.inc"
    ChaostgneutAlNeutGardenModel_05_fields_0((Sint32 *)&chaostgneut_al_neut_garden_vertices_05, (Sint16 *)chaostgneut_al_neut_garden_polygons_05)
};

/* Original global resource root, no incoming DATA pointer. */
NJS_CNK_OBJECT ChaostgneutAlNeutGardenObject_05 = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenObject_05.inc"
    ChaostgneutAlNeutGardenObject_05_fields_0((void *)&ChaostgneutAlNeutGardenModel_05, NULL, NULL)
};

#undef __cdecl
#undef GX_PRIMITIVE
#undef GX_INDEX3_16
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef GX_INDEX8
#undef GX_INDEX16

/* Neutral Garden land textures and model resources. */

#define __cdecl /* GC has no x86 calling convention annotation. */

/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */

#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255

#define CNK_VERTEX_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_VERTEX_RANGE(count,first) (((Uint32)(count)<<16)|(first))

extern void AL_StadiumEntranceFieldExec(task *);
extern void AL_LobbyEntranceFieldExec(task *);
extern void AL_ObjectFieldExec(task *);
extern void ALO_NeutPlantAInit(task *);
extern void ALO_NeutPlantBInit(task *);
extern void ALO_NeutPlantC00Init(task *);
extern void ALO_NeutPlantC01Init(task *);
extern void ALO_NeutPlantC02Init(task *);




#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
extern NJS_TEXLIST ChaostgneutAlNeutGardenTextureList;
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh0[128];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh2[256];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh3[96];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh4[32];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh5[96];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh6[64];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh7[64];
extern Uint8 opaque_display_list_al_garden_neut_land_024_mesh8[96];
extern Uint8 opaque_display_list_al_garden_neut_land_023_mesh0[32];
extern Uint8 opaque_display_list_al_garden_neut_land_023_mesh1[32];
extern Uint8 opaque_display_list_al_garden_neut_land_022_mesh0[32];
extern Uint8 opaque_display_list_al_garden_neut_land_022_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_021_mesh0[64];
extern Uint8 opaque_display_list_al_garden_neut_land_021_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_020_mesh0[96];
extern Uint8 opaque_display_list_al_garden_neut_land_020_mesh1[64];
extern Uint8 transparent_display_list_al_garden_neut_land_019_mesh0[64];
extern Uint8 transparent_display_list_al_garden_neut_land_019_mesh1[64];
extern Uint8 transparent_display_list_al_garden_neut_land_019_mesh2[96];
extern GJS_OBJECT object_al_garden_neut_land_019;
extern Uint8 transparent_display_list_al_garden_neut_land_018_mesh0[32];
extern Uint8 transparent_display_list_al_garden_neut_land_018_mesh1[96];
extern Uint8 transparent_display_list_al_garden_neut_land_018_mesh2[64];
extern Uint8 transparent_display_list_al_garden_neut_land_018_mesh3[160];
extern GJS_OBJECT object_al_garden_neut_land_018;
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh0[96];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh1[128];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh2[32];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh3[64];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh4[96];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh5[128];
extern Uint8 opaque_display_list_al_garden_neut_land_017_mesh6[32];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh0[480];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh2[32];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh3[96];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh4[32];
extern Uint8 opaque_display_list_al_garden_neut_land_016_mesh5[32];
extern Uint8 opaque_display_list_al_garden_neut_land_015_mesh0[160];
extern Uint8 opaque_display_list_al_garden_neut_land_015_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_014_mesh0[96];
extern Uint8 opaque_display_list_al_garden_neut_land_014_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_014_mesh2[96];
extern Uint8 opaque_display_list_al_garden_neut_land_013_mesh0[128];
extern Uint8 opaque_display_list_al_garden_neut_land_013_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_013_mesh2[64];
extern Uint8 opaque_display_list_al_garden_neut_land_012_mesh0[416];
extern Uint8 opaque_display_list_al_garden_neut_land_012_mesh1[32];
extern Uint8 opaque_display_list_al_garden_neut_land_012_mesh2[96];
extern Uint8 opaque_display_list_al_garden_neut_land_012_mesh3[64];
extern Uint8 opaque_display_list_al_garden_neut_land_012_mesh4[64];
extern Uint8 opaque_display_list_al_garden_neut_land_011_mesh0[192];
extern Uint8 opaque_display_list_al_garden_neut_land_010_mesh0[192];
extern Uint8 opaque_display_list_al_garden_neut_land_010_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_009_mesh0[32];
extern Uint8 opaque_display_list_al_garden_neut_land_009_mesh1[32];
extern Uint8 opaque_display_list_al_garden_neut_land_009_mesh2[96];
extern Uint8 transparent_display_list_al_garden_neut_land_008_mesh0[288];
extern GJS_OBJECT object_al_garden_neut_land_008;
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh0[128];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh2[256];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh3[96];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh4[32];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh5[96];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh6[64];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh7[64];
extern Uint8 opaque_display_list_al_garden_neut_land_007_mesh8[96];
extern Uint8 opaque_display_list_al_garden_neut_land_006_mesh0[64];
extern Uint8 opaque_display_list_al_garden_neut_land_006_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_006_mesh2[32];
extern Uint8 opaque_display_list_al_garden_neut_land_006_mesh3[64];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh0[64];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh1[320];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh2[64];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh3[64];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh4[32];
extern Uint8 opaque_display_list_al_garden_neut_land_005_mesh5[32];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh0[32];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh2[32];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh3[96];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh4[64];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh5[32];
extern Uint8 opaque_display_list_al_garden_neut_land_004_mesh6[64];
extern Uint8 opaque_display_list_al_garden_neut_land_003_mesh0[64];
extern Uint8 opaque_display_list_al_garden_neut_land_003_mesh1[96];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh0[128];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh1[32];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh2[64];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh3[96];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh4[128];
extern Uint8 opaque_display_list_al_garden_neut_land_002_mesh5[32];
extern Uint8 opaque_display_list_al_garden_neut_land_001_mesh0[64];
extern Uint8 opaque_display_list_al_garden_neut_land_001_mesh1[64];
extern Uint8 opaque_display_list_al_garden_neut_land_001_mesh2[96];
extern Uint8 opaque_display_list_al_garden_neut_land_000_mesh0[32];
extern Uint8 opaque_display_list_al_garden_neut_land_000_mesh1[32];
extern Uint8 opaque_display_list_al_garden_neut_land_000_mesh2[96];

char texname_al_neut_gneut00[] = {
ASSET_texname_al_neut_gneut00
};
char texname_al_neut_gneut01[] = {
ASSET_texname_al_neut_gneut01
};
char texname_al_neut_gneut03[] = {
ASSET_texname_al_neut_gneut03
};
char texname_al_neut_gneut04[] = {
ASSET_texname_al_neut_gneut04
};
char texname_al_neut_gneut05[] = {
ASSET_texname_al_neut_gneut05
};
char texname_al_neut_gneut06[] = {
ASSET_texname_al_neut_gneut06
};
char texname_al_neut_gneut08[] = {
ASSET_texname_al_neut_gneut08
};
char texname_al_neut_gneut_sky00[] = {
ASSET_texname_al_neut_gneut_sky00
};
char texname_al_neut_gneut_sky01[] = {
ASSET_texname_al_neut_gneut_sky01
};
char texname_al_neut_water_a00[] = {
ASSET_texname_al_neut_water_a00
};
char texname_al_neut_water_b00[] = {
ASSET_texname_al_neut_water_b00
};
char texname_al_neut_gneut07[] = {
ASSET_texname_al_neut_gneut07
};

NJS_TEXNAME chaostgneut_al_neut_garden_texture_descriptors[] = {
#include "assets/ChaoStgNeut/chaostgneut_al_neut_garden_texture_descriptors.inc"
    { chaostgneut_al_neut_garden_texture_descriptors_fields_0(texname_al_neut_gneut00) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_1(texname_al_neut_gneut01) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_2(texname_al_neut_gneut03) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_3(texname_al_neut_gneut04) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_4(texname_al_neut_gneut05) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_5(texname_al_neut_gneut06) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_6(texname_al_neut_gneut08) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_7(texname_al_neut_gneut_sky00) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_8(texname_al_neut_gneut_sky01) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_9(texname_al_neut_water_a00) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_10(texname_al_neut_water_b00) },
    { chaostgneut_al_neut_garden_texture_descriptors_fields_11(texname_al_neut_gneut07) },
};

NJS_TEXLIST ChaostgneutAlNeutGardenTextureList = {
#include "assets/ChaoStgNeut/ChaostgneutAlNeutGardenTextureList.inc"
    ChaostgneutAlNeutGardenTextureList_fields_0(chaostgneut_al_neut_garden_texture_descriptors)
};

NJS_MATERIAL materials_al_garden_neut_land_025[1] = {
ASSET_materials_al_garden_neut_land_025
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_01[16] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_01
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_025[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_025.inc"
    { meshsets_al_garden_neut_land_025_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_01, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_025[11] = {
ASSET_vertices_al_garden_neut_land_025
};

LobbyBasicModel model_al_garden_neut_land_025 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_025.inc"
    model_al_garden_neut_land_025_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_025, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_025, (NJS_MATERIAL *)materials_al_garden_neut_land_025)
};

NJS_OBJECT object_al_garden_neut_land_025 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_025.inc"
    object_al_garden_neut_land_025_fields_0((void *)&model_al_garden_neut_land_025, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_026[1] = {
ASSET_materials_al_garden_neut_land_026
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_02[30] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_02
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_026[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_026.inc"
    { meshsets_al_garden_neut_land_026_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_02, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_026[23] = {
ASSET_vertices_al_garden_neut_land_026
};

LobbyBasicModel model_al_garden_neut_land_026 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_026.inc"
    model_al_garden_neut_land_026_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_026, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_026, (NJS_MATERIAL *)materials_al_garden_neut_land_026)
};

NJS_OBJECT object_al_garden_neut_land_026 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_026.inc"
    object_al_garden_neut_land_026_fields_0((void *)&model_al_garden_neut_land_026, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_027[1] = {
ASSET_materials_al_garden_neut_land_027
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_03[20] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_03
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_027[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_027.inc"
    { meshsets_al_garden_neut_land_027_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_03, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_027[12] = {
ASSET_vertices_al_garden_neut_land_027
};

LobbyBasicModel model_al_garden_neut_land_027 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_027.inc"
    model_al_garden_neut_land_027_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_027, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_027, (NJS_MATERIAL *)materials_al_garden_neut_land_027)
};

NJS_OBJECT object_al_garden_neut_land_027 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_027.inc"
    object_al_garden_neut_land_027_fields_0((void *)&model_al_garden_neut_land_027, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_028[1] = {
ASSET_materials_al_garden_neut_land_028
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_04[348] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_04
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_028[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_028.inc"
    { meshsets_al_garden_neut_land_028_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_04, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_028[135] = {
ASSET_vertices_al_garden_neut_land_028
};

LobbyBasicModel model_al_garden_neut_land_028 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_028.inc"
    model_al_garden_neut_land_028_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_028, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_028, (NJS_MATERIAL *)materials_al_garden_neut_land_028)
};

NJS_OBJECT object_al_garden_neut_land_028 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_028.inc"
    object_al_garden_neut_land_028_fields_0((void *)&model_al_garden_neut_land_028, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_029[1] = {
ASSET_materials_al_garden_neut_land_029
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_05[30] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_05
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_029[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_029.inc"
    { meshsets_al_garden_neut_land_029_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_05, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_029[22] = {
ASSET_vertices_al_garden_neut_land_029
};

LobbyBasicModel model_al_garden_neut_land_029 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_029.inc"
    model_al_garden_neut_land_029_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_029, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_029, (NJS_MATERIAL *)materials_al_garden_neut_land_029)
};

NJS_OBJECT object_al_garden_neut_land_029 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_029.inc"
    object_al_garden_neut_land_029_fields_0((void *)&model_al_garden_neut_land_029, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_030[1] = {
ASSET_materials_al_garden_neut_land_030
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_06[130] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_06
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_030[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_030.inc"
    { meshsets_al_garden_neut_land_030_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_06, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_030[77] = {
ASSET_vertices_al_garden_neut_land_030
};

LobbyBasicModel model_al_garden_neut_land_030 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_030.inc"
    model_al_garden_neut_land_030_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_030, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_030, (NJS_MATERIAL *)materials_al_garden_neut_land_030)
};

NJS_OBJECT object_al_garden_neut_land_030 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_030.inc"
    object_al_garden_neut_land_030_fields_0((void *)&model_al_garden_neut_land_030, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_031[1] = {
ASSET_materials_al_garden_neut_land_031
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_07[138] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_07
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_031[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_031.inc"
    { meshsets_al_garden_neut_land_031_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_07, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_031[88] = {
ASSET_vertices_al_garden_neut_land_031
};

LobbyBasicModel model_al_garden_neut_land_031 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_031.inc"
    model_al_garden_neut_land_031_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_031, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_031, (NJS_MATERIAL *)materials_al_garden_neut_land_031)
};

NJS_OBJECT object_al_garden_neut_land_031 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_031.inc"
    object_al_garden_neut_land_031_fields_0((void *)&model_al_garden_neut_land_031, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_032[1] = {
ASSET_materials_al_garden_neut_land_032
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_08[32] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_08
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_032[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_032.inc"
    { meshsets_al_garden_neut_land_032_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_08, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_032[19] = {
ASSET_vertices_al_garden_neut_land_032
};

LobbyBasicModel model_al_garden_neut_land_032 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_032.inc"
    model_al_garden_neut_land_032_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_032, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_032, (NJS_MATERIAL *)materials_al_garden_neut_land_032)
};

NJS_OBJECT object_al_garden_neut_land_032 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_032.inc"
    object_al_garden_neut_land_032_fields_0((void *)&model_al_garden_neut_land_032, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_033[1] = {
ASSET_materials_al_garden_neut_land_033
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_09[112] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_09
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_033[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_033.inc"
    { meshsets_al_garden_neut_land_033_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_09, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_033[59] = {
ASSET_vertices_al_garden_neut_land_033
};

LobbyBasicModel model_al_garden_neut_land_033 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_033.inc"
    model_al_garden_neut_land_033_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_033, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_033, (NJS_MATERIAL *)materials_al_garden_neut_land_033)
};

NJS_OBJECT object_al_garden_neut_land_033 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_033.inc"
    object_al_garden_neut_land_033_fields_0((void *)&model_al_garden_neut_land_033, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_034[1] = {
ASSET_materials_al_garden_neut_land_034
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_10[40] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_10
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_034[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_034.inc"
    { meshsets_al_garden_neut_land_034_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_10, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_034[18] = {
ASSET_vertices_al_garden_neut_land_034
};

LobbyBasicModel model_al_garden_neut_land_034 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_034.inc"
    model_al_garden_neut_land_034_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_034, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_034, (NJS_MATERIAL *)materials_al_garden_neut_land_034)
};

NJS_OBJECT object_al_garden_neut_land_034 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_034.inc"
    object_al_garden_neut_land_034_fields_0((void *)&model_al_garden_neut_land_034, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_035[1] = {
ASSET_materials_al_garden_neut_land_035
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_11[18] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_11
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_035[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_035.inc"
    { meshsets_al_garden_neut_land_035_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_11, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_035[9] = {
ASSET_vertices_al_garden_neut_land_035
};

LobbyBasicModel model_al_garden_neut_land_035 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_035.inc"
    model_al_garden_neut_land_035_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_035, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_035, (NJS_MATERIAL *)materials_al_garden_neut_land_035)
};

NJS_OBJECT object_al_garden_neut_land_035 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_035.inc"
    object_al_garden_neut_land_035_fields_0((void *)&model_al_garden_neut_land_035, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_036[1] = {
ASSET_materials_al_garden_neut_land_036
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_12[20] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_12
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_036[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_036.inc"
    { meshsets_al_garden_neut_land_036_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_12, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_036[10] = {
ASSET_vertices_al_garden_neut_land_036
};

LobbyBasicModel model_al_garden_neut_land_036 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_036.inc"
    model_al_garden_neut_land_036_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_036, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_036, (NJS_MATERIAL *)materials_al_garden_neut_land_036)
};

NJS_OBJECT object_al_garden_neut_land_036 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_036.inc"
    object_al_garden_neut_land_036_fields_0((void *)&model_al_garden_neut_land_036, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_037[1] = {
ASSET_materials_al_garden_neut_land_037
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_13[174] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_13
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_037[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_037.inc"
    { meshsets_al_garden_neut_land_037_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_13, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_037[102] = {
ASSET_vertices_al_garden_neut_land_037
};

LobbyBasicModel model_al_garden_neut_land_037 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_037.inc"
    model_al_garden_neut_land_037_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_037, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_037, (NJS_MATERIAL *)materials_al_garden_neut_land_037)
};

NJS_OBJECT object_al_garden_neut_land_037 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_037.inc"
    object_al_garden_neut_land_037_fields_0((void *)&model_al_garden_neut_land_037, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_024[96] = {
ASSET_positions_al_garden_neut_land_024
};

Uint32 colors0_al_garden_neut_land_024[96] = {
ASSET_colors0_al_garden_neut_land_024
};

NJS_TEX uv0_al_garden_neut_land_024[193] = {
ASSET_uv0_al_garden_neut_land_024
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_024[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_024.inc"
    { vertex_arrays_al_garden_neut_land_024_fields_0((void *)positions_al_garden_neut_land_024) },
    { vertex_arrays_al_garden_neut_land_024_fields_1((void *)colors0_al_garden_neut_land_024) },
    { vertex_arrays_al_garden_neut_land_024_fields_2((void *)uv0_al_garden_neut_land_024) },
    { vertex_arrays_al_garden_neut_land_024_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh5[2] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh6[1] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh6
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_024_mesh8[1] = {
ASSET_opaque_materials_al_garden_neut_land_024_mesh8
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh5[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh6
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh7
};

Uint8 opaque_display_list_al_garden_neut_land_024_mesh8[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_024_mesh8
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_024[9] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_024.inc"
    { opaque_meshes_al_garden_neut_land_024_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh0, (void *)opaque_display_list_al_garden_neut_land_024_mesh0) },
    { opaque_meshes_al_garden_neut_land_024_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh1, (void *)opaque_display_list_al_garden_neut_land_024_mesh1) },
    { opaque_meshes_al_garden_neut_land_024_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh2, (void *)opaque_display_list_al_garden_neut_land_024_mesh2) },
    { opaque_meshes_al_garden_neut_land_024_fields_3(NULL, (void *)opaque_display_list_al_garden_neut_land_024_mesh3) },
    { opaque_meshes_al_garden_neut_land_024_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh4, (void *)opaque_display_list_al_garden_neut_land_024_mesh4) },
    { opaque_meshes_al_garden_neut_land_024_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh5, (void *)opaque_display_list_al_garden_neut_land_024_mesh5) },
    { opaque_meshes_al_garden_neut_land_024_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh6, (void *)opaque_display_list_al_garden_neut_land_024_mesh6) },
    { opaque_meshes_al_garden_neut_land_024_fields_7(NULL, (void *)opaque_display_list_al_garden_neut_land_024_mesh7) },
    { opaque_meshes_al_garden_neut_land_024_fields_8((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_024_mesh8, (void *)opaque_display_list_al_garden_neut_land_024_mesh8) },
};

GJS_MODEL model_al_garden_neut_land_024 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_024.inc"
    model_al_garden_neut_land_024_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_024, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_024, NULL)
};

GJS_OBJECT object_al_garden_neut_land_024 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_024.inc"
    object_al_garden_neut_land_024_fields_0((void *)&model_al_garden_neut_land_024, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_023[9] = {
ASSET_positions_al_garden_neut_land_023
};

Uint32 colors0_al_garden_neut_land_023[9] = {
ASSET_colors0_al_garden_neut_land_023
};

NJS_TEX uv0_al_garden_neut_land_023[12] = {
ASSET_uv0_al_garden_neut_land_023
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_023[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_023.inc"
    { vertex_arrays_al_garden_neut_land_023_fields_0((void *)positions_al_garden_neut_land_023) },
    { vertex_arrays_al_garden_neut_land_023_fields_1((void *)colors0_al_garden_neut_land_023) },
    { vertex_arrays_al_garden_neut_land_023_fields_2((void *)uv0_al_garden_neut_land_023) },
    { vertex_arrays_al_garden_neut_land_023_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_023_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_023_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_023_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_023_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_023_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_023_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_023_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_023_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_023[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_023.inc"
    { opaque_meshes_al_garden_neut_land_023_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_023_mesh0, (void *)opaque_display_list_al_garden_neut_land_023_mesh0) },
    { opaque_meshes_al_garden_neut_land_023_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_023_mesh1, (void *)opaque_display_list_al_garden_neut_land_023_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_023 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_023.inc"
    model_al_garden_neut_land_023_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_023, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_023, NULL)
};

GJS_OBJECT object_al_garden_neut_land_023 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_023.inc"
    object_al_garden_neut_land_023_fields_0((void *)&model_al_garden_neut_land_023, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_022[24] = {
ASSET_positions_al_garden_neut_land_022
};

Uint32 colors0_al_garden_neut_land_022[24] = {
ASSET_colors0_al_garden_neut_land_022
};

NJS_TEX uv0_al_garden_neut_land_022[30] = {
ASSET_uv0_al_garden_neut_land_022
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_022[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_022.inc"
    { vertex_arrays_al_garden_neut_land_022_fields_0((void *)positions_al_garden_neut_land_022) },
    { vertex_arrays_al_garden_neut_land_022_fields_1((void *)colors0_al_garden_neut_land_022) },
    { vertex_arrays_al_garden_neut_land_022_fields_2((void *)uv0_al_garden_neut_land_022) },
    { vertex_arrays_al_garden_neut_land_022_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_022_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_022_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_022_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_022_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_022_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_022_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_022_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_022_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_022[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_022.inc"
    { opaque_meshes_al_garden_neut_land_022_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_022_mesh0, (void *)opaque_display_list_al_garden_neut_land_022_mesh0) },
    { opaque_meshes_al_garden_neut_land_022_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_022_mesh1, (void *)opaque_display_list_al_garden_neut_land_022_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_022 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_022.inc"
    model_al_garden_neut_land_022_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_022, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_022, NULL)
};

GJS_OBJECT object_al_garden_neut_land_022 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_022.inc"
    object_al_garden_neut_land_022_fields_0((void *)&model_al_garden_neut_land_022, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_021[22] = {
ASSET_positions_al_garden_neut_land_021
};

Uint32 colors0_al_garden_neut_land_021[22] = {
ASSET_colors0_al_garden_neut_land_021
};

NJS_TEX uv0_al_garden_neut_land_021[26] = {
ASSET_uv0_al_garden_neut_land_021
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_021[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_021.inc"
    { vertex_arrays_al_garden_neut_land_021_fields_0((void *)positions_al_garden_neut_land_021) },
    { vertex_arrays_al_garden_neut_land_021_fields_1((void *)colors0_al_garden_neut_land_021) },
    { vertex_arrays_al_garden_neut_land_021_fields_2((void *)uv0_al_garden_neut_land_021) },
    { vertex_arrays_al_garden_neut_land_021_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_021_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_021_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_021_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_021_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_021_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_021_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_021_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_021_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_021[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_021.inc"
    { opaque_meshes_al_garden_neut_land_021_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_021_mesh0, (void *)opaque_display_list_al_garden_neut_land_021_mesh0) },
    { opaque_meshes_al_garden_neut_land_021_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_021_mesh1, (void *)opaque_display_list_al_garden_neut_land_021_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_021 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_021.inc"
    model_al_garden_neut_land_021_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_021, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_021, NULL)
};

GJS_OBJECT object_al_garden_neut_land_021 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_021.inc"
    object_al_garden_neut_land_021_fields_0((void *)&model_al_garden_neut_land_021, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_020[20] = {
ASSET_positions_al_garden_neut_land_020
};

Uint32 colors0_al_garden_neut_land_020[20] = {
ASSET_colors0_al_garden_neut_land_020
};

NJS_TEX uv0_al_garden_neut_land_020[27] = {
ASSET_uv0_al_garden_neut_land_020
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_020[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_020.inc"
    { vertex_arrays_al_garden_neut_land_020_fields_0((void *)positions_al_garden_neut_land_020) },
    { vertex_arrays_al_garden_neut_land_020_fields_1((void *)colors0_al_garden_neut_land_020) },
    { vertex_arrays_al_garden_neut_land_020_fields_2((void *)uv0_al_garden_neut_land_020) },
    { vertex_arrays_al_garden_neut_land_020_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_020_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_020_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_020_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_020_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_020_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_020_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_020_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_020_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_020[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_020.inc"
    { opaque_meshes_al_garden_neut_land_020_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_020_mesh0, (void *)opaque_display_list_al_garden_neut_land_020_mesh0) },
    { opaque_meshes_al_garden_neut_land_020_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_020_mesh1, (void *)opaque_display_list_al_garden_neut_land_020_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_020 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_020.inc"
    model_al_garden_neut_land_020_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_020, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_020, NULL)
};

GJS_OBJECT object_al_garden_neut_land_020 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_020.inc"
    object_al_garden_neut_land_020_fields_0((void *)&model_al_garden_neut_land_020, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_019[29] = {
ASSET_positions_al_garden_neut_land_019
};

Uint32 colors0_al_garden_neut_land_019[29] = {
ASSET_colors0_al_garden_neut_land_019
};

NJS_TEX uv0_al_garden_neut_land_019[46] = {
ASSET_uv0_al_garden_neut_land_019
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_019[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_019.inc"
    { vertex_arrays_al_garden_neut_land_019_fields_0((void *)positions_al_garden_neut_land_019) },
    { vertex_arrays_al_garden_neut_land_019_fields_1((void *)colors0_al_garden_neut_land_019) },
    { vertex_arrays_al_garden_neut_land_019_fields_2((void *)uv0_al_garden_neut_land_019) },
    { vertex_arrays_al_garden_neut_land_019_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_019_mesh0[10] = {
ASSET_transparent_materials_al_garden_neut_land_019_mesh0
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_019_mesh1[1] = {
ASSET_transparent_materials_al_garden_neut_land_019_mesh1
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_019_mesh2[2] = {
ASSET_transparent_materials_al_garden_neut_land_019_mesh2
};

Uint8 transparent_display_list_al_garden_neut_land_019_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_019_mesh0
};

Uint8 transparent_display_list_al_garden_neut_land_019_mesh1[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_019_mesh1
};

Uint8 transparent_display_list_al_garden_neut_land_019_mesh2[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_019_mesh2
};

GJS_MESHSET transparent_meshes_al_garden_neut_land_019[3] = {
#include "assets/ChaoStgNeut/transparent_meshes_al_garden_neut_land_019.inc"
    { transparent_meshes_al_garden_neut_land_019_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_019_mesh0, (void *)transparent_display_list_al_garden_neut_land_019_mesh0) },
    { transparent_meshes_al_garden_neut_land_019_fields_1((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_019_mesh1, (void *)transparent_display_list_al_garden_neut_land_019_mesh1) },
    { transparent_meshes_al_garden_neut_land_019_fields_2((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_019_mesh2, (void *)transparent_display_list_al_garden_neut_land_019_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_019 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_019.inc"
    model_al_garden_neut_land_019_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_019, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_neut_land_019)
};

GJS_OBJECT object_al_garden_neut_land_019 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_019.inc"
    object_al_garden_neut_land_019_fields_0((void *)&model_al_garden_neut_land_019, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_018[54] = {
ASSET_positions_al_garden_neut_land_018
};

Uint32 colors0_al_garden_neut_land_018[54] = {
ASSET_colors0_al_garden_neut_land_018
};

NJS_TEX uv0_al_garden_neut_land_018[85] = {
ASSET_uv0_al_garden_neut_land_018
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_018[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_018.inc"
    { vertex_arrays_al_garden_neut_land_018_fields_0((void *)positions_al_garden_neut_land_018) },
    { vertex_arrays_al_garden_neut_land_018_fields_1((void *)colors0_al_garden_neut_land_018) },
    { vertex_arrays_al_garden_neut_land_018_fields_2((void *)uv0_al_garden_neut_land_018) },
    { vertex_arrays_al_garden_neut_land_018_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_018_mesh0[10] = {
ASSET_transparent_materials_al_garden_neut_land_018_mesh0
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_018_mesh2[1] = {
ASSET_transparent_materials_al_garden_neut_land_018_mesh2
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_018_mesh3[2] = {
ASSET_transparent_materials_al_garden_neut_land_018_mesh3
};

Uint8 transparent_display_list_al_garden_neut_land_018_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_018_mesh0
};

Uint8 transparent_display_list_al_garden_neut_land_018_mesh1[96] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_018_mesh1
};

Uint8 transparent_display_list_al_garden_neut_land_018_mesh2[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_018_mesh2
};

Uint8 transparent_display_list_al_garden_neut_land_018_mesh3[160] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_018_mesh3
};

GJS_MESHSET transparent_meshes_al_garden_neut_land_018[4] = {
#include "assets/ChaoStgNeut/transparent_meshes_al_garden_neut_land_018.inc"
    { transparent_meshes_al_garden_neut_land_018_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_018_mesh0, (void *)transparent_display_list_al_garden_neut_land_018_mesh0) },
    { transparent_meshes_al_garden_neut_land_018_fields_1(NULL, (void *)transparent_display_list_al_garden_neut_land_018_mesh1) },
    { transparent_meshes_al_garden_neut_land_018_fields_2((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_018_mesh2, (void *)transparent_display_list_al_garden_neut_land_018_mesh2) },
    { transparent_meshes_al_garden_neut_land_018_fields_3((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_018_mesh3, (void *)transparent_display_list_al_garden_neut_land_018_mesh3) },
};

GJS_MODEL model_al_garden_neut_land_018 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_018.inc"
    model_al_garden_neut_land_018_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_018, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_neut_land_018)
};

GJS_OBJECT object_al_garden_neut_land_018 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_018.inc"
    object_al_garden_neut_land_018_fields_0((void *)&model_al_garden_neut_land_018, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_017[66] = {
ASSET_positions_al_garden_neut_land_017
};

Uint32 colors0_al_garden_neut_land_017[66] = {
ASSET_colors0_al_garden_neut_land_017
};

NJS_TEX uv0_al_garden_neut_land_017[126] = {
ASSET_uv0_al_garden_neut_land_017
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_017[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_017.inc"
    { vertex_arrays_al_garden_neut_land_017_fields_0((void *)positions_al_garden_neut_land_017) },
    { vertex_arrays_al_garden_neut_land_017_fields_1((void *)colors0_al_garden_neut_land_017) },
    { vertex_arrays_al_garden_neut_land_017_fields_2((void *)uv0_al_garden_neut_land_017) },
    { vertex_arrays_al_garden_neut_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh5[1] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_017_mesh6[1] = {
ASSET_opaque_materials_al_garden_neut_land_017_mesh6
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh1[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh5[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_017_mesh6[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_017_mesh6
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_017[7] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_017.inc"
    { opaque_meshes_al_garden_neut_land_017_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh0, (void *)opaque_display_list_al_garden_neut_land_017_mesh0) },
    { opaque_meshes_al_garden_neut_land_017_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh1, (void *)opaque_display_list_al_garden_neut_land_017_mesh1) },
    { opaque_meshes_al_garden_neut_land_017_fields_2(NULL, (void *)opaque_display_list_al_garden_neut_land_017_mesh2) },
    { opaque_meshes_al_garden_neut_land_017_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh3, (void *)opaque_display_list_al_garden_neut_land_017_mesh3) },
    { opaque_meshes_al_garden_neut_land_017_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh4, (void *)opaque_display_list_al_garden_neut_land_017_mesh4) },
    { opaque_meshes_al_garden_neut_land_017_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh5, (void *)opaque_display_list_al_garden_neut_land_017_mesh5) },
    { opaque_meshes_al_garden_neut_land_017_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_017_mesh6, (void *)opaque_display_list_al_garden_neut_land_017_mesh6) },
};

GJS_MODEL model_al_garden_neut_land_017 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_017.inc"
    model_al_garden_neut_land_017_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_017, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_017, NULL)
};

GJS_OBJECT object_al_garden_neut_land_017 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_017.inc"
    object_al_garden_neut_land_017_fields_0((void *)&model_al_garden_neut_land_017, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_016[82] = {
ASSET_positions_al_garden_neut_land_016
};

Uint32 colors0_al_garden_neut_land_016[82] = {
ASSET_colors0_al_garden_neut_land_016
};

NJS_TEX uv0_al_garden_neut_land_016[178] = {
ASSET_uv0_al_garden_neut_land_016
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_016[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_016.inc"
    { vertex_arrays_al_garden_neut_land_016_fields_0((void *)positions_al_garden_neut_land_016) },
    { vertex_arrays_al_garden_neut_land_016_fields_1((void *)colors0_al_garden_neut_land_016) },
    { vertex_arrays_al_garden_neut_land_016_fields_2((void *)uv0_al_garden_neut_land_016) },
    { vertex_arrays_al_garden_neut_land_016_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh4[2] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_016_mesh5[2] = {
ASSET_opaque_materials_al_garden_neut_land_016_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh0[480] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_016_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_016_mesh5
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_016[6] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_016.inc"
    { opaque_meshes_al_garden_neut_land_016_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh0, (void *)opaque_display_list_al_garden_neut_land_016_mesh0) },
    { opaque_meshes_al_garden_neut_land_016_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh1, (void *)opaque_display_list_al_garden_neut_land_016_mesh1) },
    { opaque_meshes_al_garden_neut_land_016_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh2, (void *)opaque_display_list_al_garden_neut_land_016_mesh2) },
    { opaque_meshes_al_garden_neut_land_016_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh3, (void *)opaque_display_list_al_garden_neut_land_016_mesh3) },
    { opaque_meshes_al_garden_neut_land_016_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh4, (void *)opaque_display_list_al_garden_neut_land_016_mesh4) },
    { opaque_meshes_al_garden_neut_land_016_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_016_mesh5, (void *)opaque_display_list_al_garden_neut_land_016_mesh5) },
};

GJS_MODEL model_al_garden_neut_land_016 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_016.inc"
    model_al_garden_neut_land_016_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_016, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_016, NULL)
};

GJS_OBJECT object_al_garden_neut_land_016 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_016.inc"
    object_al_garden_neut_land_016_fields_0((void *)&model_al_garden_neut_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_015[31] = {
ASSET_positions_al_garden_neut_land_015
};

Uint32 colors0_al_garden_neut_land_015[31] = {
ASSET_colors0_al_garden_neut_land_015
};

NJS_TEX uv0_al_garden_neut_land_015[45] = {
ASSET_uv0_al_garden_neut_land_015
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_015[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_015.inc"
    { vertex_arrays_al_garden_neut_land_015_fields_0((void *)positions_al_garden_neut_land_015) },
    { vertex_arrays_al_garden_neut_land_015_fields_1((void *)colors0_al_garden_neut_land_015) },
    { vertex_arrays_al_garden_neut_land_015_fields_2((void *)uv0_al_garden_neut_land_015) },
    { vertex_arrays_al_garden_neut_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_015_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_015_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_015_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_015_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_015_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_015_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_015_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_015_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_015[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_015.inc"
    { opaque_meshes_al_garden_neut_land_015_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_015_mesh0, (void *)opaque_display_list_al_garden_neut_land_015_mesh0) },
    { opaque_meshes_al_garden_neut_land_015_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_015_mesh1, (void *)opaque_display_list_al_garden_neut_land_015_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_015 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_015.inc"
    model_al_garden_neut_land_015_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_015, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_015, NULL)
};

GJS_OBJECT object_al_garden_neut_land_015 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_015.inc"
    object_al_garden_neut_land_015_fields_0((void *)&model_al_garden_neut_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_014[34] = {
ASSET_positions_al_garden_neut_land_014
};

Uint32 colors0_al_garden_neut_land_014[34] = {
ASSET_colors0_al_garden_neut_land_014
};

NJS_TEX uv0_al_garden_neut_land_014[60] = {
ASSET_uv0_al_garden_neut_land_014
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_014[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_014.inc"
    { vertex_arrays_al_garden_neut_land_014_fields_0((void *)positions_al_garden_neut_land_014) },
    { vertex_arrays_al_garden_neut_land_014_fields_1((void *)colors0_al_garden_neut_land_014) },
    { vertex_arrays_al_garden_neut_land_014_fields_2((void *)uv0_al_garden_neut_land_014) },
    { vertex_arrays_al_garden_neut_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_014_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_014_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_014_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_014_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_014_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_014_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_014_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_014_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_014_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_014_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_014_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_014[3] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_014.inc"
    { opaque_meshes_al_garden_neut_land_014_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_014_mesh0, (void *)opaque_display_list_al_garden_neut_land_014_mesh0) },
    { opaque_meshes_al_garden_neut_land_014_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_014_mesh1, (void *)opaque_display_list_al_garden_neut_land_014_mesh1) },
    { opaque_meshes_al_garden_neut_land_014_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_014_mesh2, (void *)opaque_display_list_al_garden_neut_land_014_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_014 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_014.inc"
    model_al_garden_neut_land_014_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_014, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_014, NULL)
};

GJS_OBJECT object_al_garden_neut_land_014 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_014.inc"
    object_al_garden_neut_land_014_fields_0((void *)&model_al_garden_neut_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_013[42] = {
ASSET_positions_al_garden_neut_land_013
};

Uint32 colors0_al_garden_neut_land_013[42] = {
ASSET_colors0_al_garden_neut_land_013
};

NJS_TEX uv0_al_garden_neut_land_013[63] = {
ASSET_uv0_al_garden_neut_land_013
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_013[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_013.inc"
    { vertex_arrays_al_garden_neut_land_013_fields_0((void *)positions_al_garden_neut_land_013) },
    { vertex_arrays_al_garden_neut_land_013_fields_1((void *)colors0_al_garden_neut_land_013) },
    { vertex_arrays_al_garden_neut_land_013_fields_2((void *)uv0_al_garden_neut_land_013) },
    { vertex_arrays_al_garden_neut_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_013_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_013_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_013_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_013_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_013_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_013_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_013_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_013_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_013_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_013_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_013_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_013_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_013[3] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_013.inc"
    { opaque_meshes_al_garden_neut_land_013_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_013_mesh0, (void *)opaque_display_list_al_garden_neut_land_013_mesh0) },
    { opaque_meshes_al_garden_neut_land_013_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_013_mesh1, (void *)opaque_display_list_al_garden_neut_land_013_mesh1) },
    { opaque_meshes_al_garden_neut_land_013_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_013_mesh2, (void *)opaque_display_list_al_garden_neut_land_013_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_013 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_013.inc"
    model_al_garden_neut_land_013_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_013, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_013, NULL)
};

GJS_OBJECT object_al_garden_neut_land_013 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_013.inc"
    object_al_garden_neut_land_013_fields_0((void *)&model_al_garden_neut_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_012[85] = {
ASSET_positions_al_garden_neut_land_012
};

Uint32 colors0_al_garden_neut_land_012[85] = {
ASSET_colors0_al_garden_neut_land_012
};

NJS_TEX uv0_al_garden_neut_land_012[169] = {
ASSET_uv0_al_garden_neut_land_012
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_012[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_012.inc"
    { vertex_arrays_al_garden_neut_land_012_fields_0((void *)positions_al_garden_neut_land_012) },
    { vertex_arrays_al_garden_neut_land_012_fields_1((void *)colors0_al_garden_neut_land_012) },
    { vertex_arrays_al_garden_neut_land_012_fields_2((void *)uv0_al_garden_neut_land_012) },
    { vertex_arrays_al_garden_neut_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_012_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_012_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_012_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_012_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_012_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_012_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_012_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_012_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_012_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_012_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_012_mesh0[416] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_012_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_012_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_012_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_012_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_012_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_012_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_012_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_012_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_012_mesh4
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_012[5] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_012.inc"
    { opaque_meshes_al_garden_neut_land_012_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_012_mesh0, (void *)opaque_display_list_al_garden_neut_land_012_mesh0) },
    { opaque_meshes_al_garden_neut_land_012_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_012_mesh1, (void *)opaque_display_list_al_garden_neut_land_012_mesh1) },
    { opaque_meshes_al_garden_neut_land_012_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_012_mesh2, (void *)opaque_display_list_al_garden_neut_land_012_mesh2) },
    { opaque_meshes_al_garden_neut_land_012_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_012_mesh3, (void *)opaque_display_list_al_garden_neut_land_012_mesh3) },
    { opaque_meshes_al_garden_neut_land_012_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_012_mesh4, (void *)opaque_display_list_al_garden_neut_land_012_mesh4) },
};

GJS_MODEL model_al_garden_neut_land_012 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_012.inc"
    model_al_garden_neut_land_012_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_012, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_012, NULL)
};

GJS_OBJECT object_al_garden_neut_land_012 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_012.inc"
    object_al_garden_neut_land_012_fields_0((void *)&model_al_garden_neut_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_011[27] = {
ASSET_positions_al_garden_neut_land_011
};

Uint32 colors0_al_garden_neut_land_011[27] = {
ASSET_colors0_al_garden_neut_land_011
};

NJS_TEX uv0_al_garden_neut_land_011[48] = {
ASSET_uv0_al_garden_neut_land_011
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_011[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_011.inc"
    { vertex_arrays_al_garden_neut_land_011_fields_0((void *)positions_al_garden_neut_land_011) },
    { vertex_arrays_al_garden_neut_land_011_fields_1((void *)colors0_al_garden_neut_land_011) },
    { vertex_arrays_al_garden_neut_land_011_fields_2((void *)uv0_al_garden_neut_land_011) },
    { vertex_arrays_al_garden_neut_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_011_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_011_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_011_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_011_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_011[1] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_011.inc"
    { opaque_meshes_al_garden_neut_land_011_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_011_mesh0, (void *)opaque_display_list_al_garden_neut_land_011_mesh0) },
};

GJS_MODEL model_al_garden_neut_land_011 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_011.inc"
    model_al_garden_neut_land_011_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_011, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_011, NULL)
};

GJS_OBJECT object_al_garden_neut_land_011 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_011.inc"
    object_al_garden_neut_land_011_fields_0((void *)&model_al_garden_neut_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_010[34] = {
ASSET_positions_al_garden_neut_land_010
};

Uint32 colors0_al_garden_neut_land_010[34] = {
ASSET_colors0_al_garden_neut_land_010
};

NJS_TEX uv0_al_garden_neut_land_010[66] = {
ASSET_uv0_al_garden_neut_land_010
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_010[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_010.inc"
    { vertex_arrays_al_garden_neut_land_010_fields_0((void *)positions_al_garden_neut_land_010) },
    { vertex_arrays_al_garden_neut_land_010_fields_1((void *)colors0_al_garden_neut_land_010) },
    { vertex_arrays_al_garden_neut_land_010_fields_2((void *)uv0_al_garden_neut_land_010) },
    { vertex_arrays_al_garden_neut_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_010_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_010_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_010_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_010_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_010_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_010_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_010_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_010[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_010.inc"
    { opaque_meshes_al_garden_neut_land_010_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_010_mesh0, (void *)opaque_display_list_al_garden_neut_land_010_mesh0) },
    { opaque_meshes_al_garden_neut_land_010_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_010_mesh1, (void *)opaque_display_list_al_garden_neut_land_010_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_010 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_010.inc"
    model_al_garden_neut_land_010_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_010, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_010, NULL)
};

GJS_OBJECT object_al_garden_neut_land_010 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_010.inc"
    object_al_garden_neut_land_010_fields_0((void *)&model_al_garden_neut_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_009[18] = {
ASSET_positions_al_garden_neut_land_009
};

Uint32 colors0_al_garden_neut_land_009[18] = {
ASSET_colors0_al_garden_neut_land_009
};

NJS_TEX uv0_al_garden_neut_land_009[32] = {
ASSET_uv0_al_garden_neut_land_009
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_009[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_009.inc"
    { vertex_arrays_al_garden_neut_land_009_fields_0((void *)positions_al_garden_neut_land_009) },
    { vertex_arrays_al_garden_neut_land_009_fields_1((void *)colors0_al_garden_neut_land_009) },
    { vertex_arrays_al_garden_neut_land_009_fields_2((void *)uv0_al_garden_neut_land_009) },
    { vertex_arrays_al_garden_neut_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_009_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_009_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_009_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_009_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_009_mesh2[2] = {
ASSET_opaque_materials_al_garden_neut_land_009_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_009_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_009_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_009_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_009_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_009_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_009_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_009[3] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_009.inc"
    { opaque_meshes_al_garden_neut_land_009_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_009_mesh0, (void *)opaque_display_list_al_garden_neut_land_009_mesh0) },
    { opaque_meshes_al_garden_neut_land_009_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_009_mesh1, (void *)opaque_display_list_al_garden_neut_land_009_mesh1) },
    { opaque_meshes_al_garden_neut_land_009_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_009_mesh2, (void *)opaque_display_list_al_garden_neut_land_009_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_009 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_009.inc"
    model_al_garden_neut_land_009_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_009, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_009, NULL)
};

GJS_OBJECT object_al_garden_neut_land_009 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_009.inc"
    object_al_garden_neut_land_009_fields_0((void *)&model_al_garden_neut_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_008[38] = {
ASSET_positions_al_garden_neut_land_008
};

Uint32 colors0_al_garden_neut_land_008[38] = {
ASSET_colors0_al_garden_neut_land_008
};

NJS_TEX uv0_al_garden_neut_land_008[75] = {
ASSET_uv0_al_garden_neut_land_008
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_008[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_008.inc"
    { vertex_arrays_al_garden_neut_land_008_fields_0((void *)positions_al_garden_neut_land_008) },
    { vertex_arrays_al_garden_neut_land_008_fields_1((void *)colors0_al_garden_neut_land_008) },
    { vertex_arrays_al_garden_neut_land_008_fields_2((void *)uv0_al_garden_neut_land_008) },
    { vertex_arrays_al_garden_neut_land_008_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_neut_land_008_mesh0[10] = {
ASSET_transparent_materials_al_garden_neut_land_008_mesh0
};

Uint8 transparent_display_list_al_garden_neut_land_008_mesh0[288] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_neut_land_008_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_neut_land_008[1] = {
#include "assets/ChaoStgNeut/transparent_meshes_al_garden_neut_land_008.inc"
    { transparent_meshes_al_garden_neut_land_008_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_neut_land_008_mesh0, (void *)transparent_display_list_al_garden_neut_land_008_mesh0) },
};

GJS_MODEL model_al_garden_neut_land_008 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_008.inc"
    model_al_garden_neut_land_008_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_008, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_neut_land_008)
};

GJS_OBJECT object_al_garden_neut_land_008 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_008.inc"
    object_al_garden_neut_land_008_fields_0((void *)&model_al_garden_neut_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_007[96] = {
ASSET_positions_al_garden_neut_land_007
};

Uint32 colors0_al_garden_neut_land_007[96] = {
ASSET_colors0_al_garden_neut_land_007
};

NJS_TEX uv0_al_garden_neut_land_007[193] = {
ASSET_uv0_al_garden_neut_land_007
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_007[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_007.inc"
    { vertex_arrays_al_garden_neut_land_007_fields_0((void *)positions_al_garden_neut_land_007) },
    { vertex_arrays_al_garden_neut_land_007_fields_1((void *)colors0_al_garden_neut_land_007) },
    { vertex_arrays_al_garden_neut_land_007_fields_2((void *)uv0_al_garden_neut_land_007) },
    { vertex_arrays_al_garden_neut_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh5[2] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh6[1] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh6
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_007_mesh8[1] = {
ASSET_opaque_materials_al_garden_neut_land_007_mesh8
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh2[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh5[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh6
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh7
};

Uint8 opaque_display_list_al_garden_neut_land_007_mesh8[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_007_mesh8
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_007[9] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_007.inc"
    { opaque_meshes_al_garden_neut_land_007_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh0, (void *)opaque_display_list_al_garden_neut_land_007_mesh0) },
    { opaque_meshes_al_garden_neut_land_007_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh1, (void *)opaque_display_list_al_garden_neut_land_007_mesh1) },
    { opaque_meshes_al_garden_neut_land_007_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh2, (void *)opaque_display_list_al_garden_neut_land_007_mesh2) },
    { opaque_meshes_al_garden_neut_land_007_fields_3(NULL, (void *)opaque_display_list_al_garden_neut_land_007_mesh3) },
    { opaque_meshes_al_garden_neut_land_007_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh4, (void *)opaque_display_list_al_garden_neut_land_007_mesh4) },
    { opaque_meshes_al_garden_neut_land_007_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh5, (void *)opaque_display_list_al_garden_neut_land_007_mesh5) },
    { opaque_meshes_al_garden_neut_land_007_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh6, (void *)opaque_display_list_al_garden_neut_land_007_mesh6) },
    { opaque_meshes_al_garden_neut_land_007_fields_7(NULL, (void *)opaque_display_list_al_garden_neut_land_007_mesh7) },
    { opaque_meshes_al_garden_neut_land_007_fields_8((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_007_mesh8, (void *)opaque_display_list_al_garden_neut_land_007_mesh8) },
};

GJS_MODEL model_al_garden_neut_land_007 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_007.inc"
    model_al_garden_neut_land_007_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_007, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_007, NULL)
};

GJS_OBJECT object_al_garden_neut_land_007 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_007.inc"
    object_al_garden_neut_land_007_fields_0((void *)&model_al_garden_neut_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_006[33] = {
ASSET_positions_al_garden_neut_land_006
};

Uint32 colors0_al_garden_neut_land_006[33] = {
ASSET_colors0_al_garden_neut_land_006
};

NJS_TEX uv0_al_garden_neut_land_006[52] = {
ASSET_uv0_al_garden_neut_land_006
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_006[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_006.inc"
    { vertex_arrays_al_garden_neut_land_006_fields_0((void *)positions_al_garden_neut_land_006) },
    { vertex_arrays_al_garden_neut_land_006_fields_1((void *)colors0_al_garden_neut_land_006) },
    { vertex_arrays_al_garden_neut_land_006_fields_2((void *)uv0_al_garden_neut_land_006) },
    { vertex_arrays_al_garden_neut_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_006_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_006_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_006_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_006_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_006_mesh2[2] = {
ASSET_opaque_materials_al_garden_neut_land_006_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_006_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_006_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_006_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_006_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_006_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_006_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_006_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_006_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_006_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_006_mesh3
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_006[4] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_006.inc"
    { opaque_meshes_al_garden_neut_land_006_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_006_mesh0, (void *)opaque_display_list_al_garden_neut_land_006_mesh0) },
    { opaque_meshes_al_garden_neut_land_006_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_006_mesh1, (void *)opaque_display_list_al_garden_neut_land_006_mesh1) },
    { opaque_meshes_al_garden_neut_land_006_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_006_mesh2, (void *)opaque_display_list_al_garden_neut_land_006_mesh2) },
    { opaque_meshes_al_garden_neut_land_006_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_006_mesh3, (void *)opaque_display_list_al_garden_neut_land_006_mesh3) },
};

GJS_MODEL model_al_garden_neut_land_006 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_006.inc"
    model_al_garden_neut_land_006_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_006, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_006, NULL)
};

GJS_OBJECT object_al_garden_neut_land_006 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_006.inc"
    object_al_garden_neut_land_006_fields_0((void *)&model_al_garden_neut_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_005[74] = {
ASSET_positions_al_garden_neut_land_005
};

Uint32 colors0_al_garden_neut_land_005[74] = {
ASSET_colors0_al_garden_neut_land_005
};

NJS_TEX uv0_al_garden_neut_land_005[128] = {
ASSET_uv0_al_garden_neut_land_005
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_005[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_005.inc"
    { vertex_arrays_al_garden_neut_land_005_fields_0((void *)positions_al_garden_neut_land_005) },
    { vertex_arrays_al_garden_neut_land_005_fields_1((void *)colors0_al_garden_neut_land_005) },
    { vertex_arrays_al_garden_neut_land_005_fields_2((void *)uv0_al_garden_neut_land_005) },
    { vertex_arrays_al_garden_neut_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_005_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_005_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_005_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_005_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_005_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_005_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_005_mesh4[2] = {
ASSET_opaque_materials_al_garden_neut_land_005_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_005_mesh5[1] = {
ASSET_opaque_materials_al_garden_neut_land_005_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh1[320] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_005_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_005_mesh5
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_005[6] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_005.inc"
    { opaque_meshes_al_garden_neut_land_005_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_005_mesh0, (void *)opaque_display_list_al_garden_neut_land_005_mesh0) },
    { opaque_meshes_al_garden_neut_land_005_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_005_mesh1, (void *)opaque_display_list_al_garden_neut_land_005_mesh1) },
    { opaque_meshes_al_garden_neut_land_005_fields_2(NULL, (void *)opaque_display_list_al_garden_neut_land_005_mesh2) },
    { opaque_meshes_al_garden_neut_land_005_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_005_mesh3, (void *)opaque_display_list_al_garden_neut_land_005_mesh3) },
    { opaque_meshes_al_garden_neut_land_005_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_005_mesh4, (void *)opaque_display_list_al_garden_neut_land_005_mesh4) },
    { opaque_meshes_al_garden_neut_land_005_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_005_mesh5, (void *)opaque_display_list_al_garden_neut_land_005_mesh5) },
};

GJS_MODEL model_al_garden_neut_land_005 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_005.inc"
    model_al_garden_neut_land_005_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_005, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_005, NULL)
};

GJS_OBJECT object_al_garden_neut_land_005 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_005.inc"
    object_al_garden_neut_land_005_fields_0((void *)&model_al_garden_neut_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_004[68] = {
ASSET_positions_al_garden_neut_land_004
};

Uint32 colors0_al_garden_neut_land_004[68] = {
ASSET_colors0_al_garden_neut_land_004
};

NJS_TEX uv0_al_garden_neut_land_004[85] = {
ASSET_uv0_al_garden_neut_land_004
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_004[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_004.inc"
    { vertex_arrays_al_garden_neut_land_004_fields_0((void *)positions_al_garden_neut_land_004) },
    { vertex_arrays_al_garden_neut_land_004_fields_1((void *)colors0_al_garden_neut_land_004) },
    { vertex_arrays_al_garden_neut_land_004_fields_2((void *)uv0_al_garden_neut_land_004) },
    { vertex_arrays_al_garden_neut_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh1[2] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh5[1] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_004_mesh6[2] = {
ASSET_opaque_materials_al_garden_neut_land_004_mesh6
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh2[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_004_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_004_mesh6
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_004[7] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_004.inc"
    { opaque_meshes_al_garden_neut_land_004_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh0, (void *)opaque_display_list_al_garden_neut_land_004_mesh0) },
    { opaque_meshes_al_garden_neut_land_004_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh1, (void *)opaque_display_list_al_garden_neut_land_004_mesh1) },
    { opaque_meshes_al_garden_neut_land_004_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh2, (void *)opaque_display_list_al_garden_neut_land_004_mesh2) },
    { opaque_meshes_al_garden_neut_land_004_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh3, (void *)opaque_display_list_al_garden_neut_land_004_mesh3) },
    { opaque_meshes_al_garden_neut_land_004_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh4, (void *)opaque_display_list_al_garden_neut_land_004_mesh4) },
    { opaque_meshes_al_garden_neut_land_004_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh5, (void *)opaque_display_list_al_garden_neut_land_004_mesh5) },
    { opaque_meshes_al_garden_neut_land_004_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_004_mesh6, (void *)opaque_display_list_al_garden_neut_land_004_mesh6) },
};

GJS_MODEL model_al_garden_neut_land_004 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_004.inc"
    model_al_garden_neut_land_004_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_004, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_004, NULL)
};

GJS_OBJECT object_al_garden_neut_land_004 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_004.inc"
    object_al_garden_neut_land_004_fields_0((void *)&model_al_garden_neut_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_003[33] = {
ASSET_positions_al_garden_neut_land_003
};

Uint32 colors0_al_garden_neut_land_003[33] = {
ASSET_colors0_al_garden_neut_land_003
};

NJS_TEX uv0_al_garden_neut_land_003[34] = {
ASSET_uv0_al_garden_neut_land_003
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_003[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_003.inc"
    { vertex_arrays_al_garden_neut_land_003_fields_0((void *)positions_al_garden_neut_land_003) },
    { vertex_arrays_al_garden_neut_land_003_fields_1((void *)colors0_al_garden_neut_land_003) },
    { vertex_arrays_al_garden_neut_land_003_fields_2((void *)uv0_al_garden_neut_land_003) },
    { vertex_arrays_al_garden_neut_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_003_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_003_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_003_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_003_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_003_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_003_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_003_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_003_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_003[2] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_003.inc"
    { opaque_meshes_al_garden_neut_land_003_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_003_mesh0, (void *)opaque_display_list_al_garden_neut_land_003_mesh0) },
    { opaque_meshes_al_garden_neut_land_003_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_003_mesh1, (void *)opaque_display_list_al_garden_neut_land_003_mesh1) },
};

GJS_MODEL model_al_garden_neut_land_003 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_003.inc"
    model_al_garden_neut_land_003_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_003, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_003, NULL)
};

GJS_OBJECT object_al_garden_neut_land_003 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_003.inc"
    object_al_garden_neut_land_003_fields_0((void *)&model_al_garden_neut_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_002[50] = {
ASSET_positions_al_garden_neut_land_002
};

Uint32 colors0_al_garden_neut_land_002[50] = {
ASSET_colors0_al_garden_neut_land_002
};

NJS_TEX uv0_al_garden_neut_land_002[106] = {
ASSET_uv0_al_garden_neut_land_002
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_002[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_002.inc"
    { vertex_arrays_al_garden_neut_land_002_fields_0((void *)positions_al_garden_neut_land_002) },
    { vertex_arrays_al_garden_neut_land_002_fields_1((void *)colors0_al_garden_neut_land_002) },
    { vertex_arrays_al_garden_neut_land_002_fields_2((void *)uv0_al_garden_neut_land_002) },
    { vertex_arrays_al_garden_neut_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_002_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_002_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_002_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_002_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_002_mesh3[1] = {
ASSET_opaque_materials_al_garden_neut_land_002_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_002_mesh4[1] = {
ASSET_opaque_materials_al_garden_neut_land_002_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_002_mesh5[1] = {
ASSET_opaque_materials_al_garden_neut_land_002_mesh5
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh3[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh3
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh4[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh4
};

Uint8 opaque_display_list_al_garden_neut_land_002_mesh5[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_002_mesh5
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_002[6] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_002.inc"
    { opaque_meshes_al_garden_neut_land_002_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_002_mesh0, (void *)opaque_display_list_al_garden_neut_land_002_mesh0) },
    { opaque_meshes_al_garden_neut_land_002_fields_1(NULL, (void *)opaque_display_list_al_garden_neut_land_002_mesh1) },
    { opaque_meshes_al_garden_neut_land_002_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_002_mesh2, (void *)opaque_display_list_al_garden_neut_land_002_mesh2) },
    { opaque_meshes_al_garden_neut_land_002_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_002_mesh3, (void *)opaque_display_list_al_garden_neut_land_002_mesh3) },
    { opaque_meshes_al_garden_neut_land_002_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_002_mesh4, (void *)opaque_display_list_al_garden_neut_land_002_mesh4) },
    { opaque_meshes_al_garden_neut_land_002_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_002_mesh5, (void *)opaque_display_list_al_garden_neut_land_002_mesh5) },
};

GJS_MODEL model_al_garden_neut_land_002 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_002.inc"
    model_al_garden_neut_land_002_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_002, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_002, NULL)
};

GJS_OBJECT object_al_garden_neut_land_002 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_002.inc"
    object_al_garden_neut_land_002_fields_0((void *)&model_al_garden_neut_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_001[24] = {
ASSET_positions_al_garden_neut_land_001
};

Uint32 colors0_al_garden_neut_land_001[24] = {
ASSET_colors0_al_garden_neut_land_001
};

NJS_TEX uv0_al_garden_neut_land_001[48] = {
ASSET_uv0_al_garden_neut_land_001
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_001[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_001.inc"
    { vertex_arrays_al_garden_neut_land_001_fields_0((void *)positions_al_garden_neut_land_001) },
    { vertex_arrays_al_garden_neut_land_001_fields_1((void *)colors0_al_garden_neut_land_001) },
    { vertex_arrays_al_garden_neut_land_001_fields_2((void *)uv0_al_garden_neut_land_001) },
    { vertex_arrays_al_garden_neut_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_001_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_001_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_001_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_001_mesh2[1] = {
ASSET_opaque_materials_al_garden_neut_land_001_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_001_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_001_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_001_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_001_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_001_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_001_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_001[3] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_001.inc"
    { opaque_meshes_al_garden_neut_land_001_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_001_mesh0, (void *)opaque_display_list_al_garden_neut_land_001_mesh0) },
    { opaque_meshes_al_garden_neut_land_001_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_001_mesh1, (void *)opaque_display_list_al_garden_neut_land_001_mesh1) },
    { opaque_meshes_al_garden_neut_land_001_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_001_mesh2, (void *)opaque_display_list_al_garden_neut_land_001_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_001 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_001.inc"
    model_al_garden_neut_land_001_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_001, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_001, NULL)
};

GJS_OBJECT object_al_garden_neut_land_001 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_001.inc"
    object_al_garden_neut_land_001_fields_0((void *)&model_al_garden_neut_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_garden_neut_land_000[18] = {
ASSET_positions_al_garden_neut_land_000
};

Uint32 colors0_al_garden_neut_land_000[18] = {
ASSET_colors0_al_garden_neut_land_000
};

NJS_TEX uv0_al_garden_neut_land_000[32] = {
ASSET_uv0_al_garden_neut_land_000
};

GJS_ARRAY vertex_arrays_al_garden_neut_land_000[4] = {
#include "assets/ChaoStgNeut/vertex_arrays_al_garden_neut_land_000.inc"
    { vertex_arrays_al_garden_neut_land_000_fields_0((void *)positions_al_garden_neut_land_000) },
    { vertex_arrays_al_garden_neut_land_000_fields_1((void *)colors0_al_garden_neut_land_000) },
    { vertex_arrays_al_garden_neut_land_000_fields_2((void *)uv0_al_garden_neut_land_000) },
    { vertex_arrays_al_garden_neut_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_000_mesh0[10] = {
ASSET_opaque_materials_al_garden_neut_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_000_mesh1[1] = {
ASSET_opaque_materials_al_garden_neut_land_000_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_neut_land_000_mesh2[2] = {
ASSET_opaque_materials_al_garden_neut_land_000_mesh2
};

Uint8 opaque_display_list_al_garden_neut_land_000_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_000_mesh0
};

Uint8 opaque_display_list_al_garden_neut_land_000_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_000_mesh1
};

Uint8 opaque_display_list_al_garden_neut_land_000_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_neut_land_000_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_neut_land_000[3] = {
#include "assets/ChaoStgNeut/opaque_meshes_al_garden_neut_land_000.inc"
    { opaque_meshes_al_garden_neut_land_000_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_000_mesh0, (void *)opaque_display_list_al_garden_neut_land_000_mesh0) },
    { opaque_meshes_al_garden_neut_land_000_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_000_mesh1, (void *)opaque_display_list_al_garden_neut_land_000_mesh1) },
    { opaque_meshes_al_garden_neut_land_000_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_neut_land_000_mesh2, (void *)opaque_display_list_al_garden_neut_land_000_mesh2) },
};

GJS_MODEL model_al_garden_neut_land_000 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_000.inc"
    model_al_garden_neut_land_000_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_neut_land_000, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_neut_land_000, NULL)
};

GJS_OBJECT object_al_garden_neut_land_000 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_000.inc"
    object_al_garden_neut_land_000_fields_0((void *)&model_al_garden_neut_land_000, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_038[1] = {
ASSET_materials_al_garden_neut_land_038
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_14[18] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_14
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_038[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_038.inc"
    { meshsets_al_garden_neut_land_038_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_14, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_038[11] = {
ASSET_vertices_al_garden_neut_land_038
};

LobbyBasicModel model_al_garden_neut_land_038 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_038.inc"
    model_al_garden_neut_land_038_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_038, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_038, (NJS_MATERIAL *)materials_al_garden_neut_land_038)
};

NJS_OBJECT object_al_garden_neut_land_038 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_038.inc"
    object_al_garden_neut_land_038_fields_0((void *)&model_al_garden_neut_land_038, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_neut_land_039[1] = {
ASSET_materials_al_garden_neut_land_039
};

Sint16 ChaostgneutAlNeutGardenSignedShortValues_15[78] = {
ASSET_ChaostgneutAlNeutGardenSignedShortValues_15
};

NJS_MESHSET_GC24 meshsets_al_garden_neut_land_039[1] = {
#include "assets/ChaoStgNeut/meshsets_al_garden_neut_land_039.inc"
    { meshsets_al_garden_neut_land_039_fields_0((Sint16 *)ChaostgneutAlNeutGardenSignedShortValues_15, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_neut_land_039[35] = {
ASSET_vertices_al_garden_neut_land_039
};

LobbyBasicModel model_al_garden_neut_land_039 = {
#include "assets/ChaoStgNeut/model_al_garden_neut_land_039.inc"
    model_al_garden_neut_land_039_fields_0((NJS_POINT3 *)vertices_al_garden_neut_land_039, NULL, (NJS_MESHSET_GC24 *)meshsets_al_garden_neut_land_039, (NJS_MATERIAL *)materials_al_garden_neut_land_039)
};

NJS_OBJECT object_al_garden_neut_land_039 = {
#include "assets/ChaoStgNeut/object_al_garden_neut_land_039.inc"
    object_al_garden_neut_land_039_fields_0((void *)&model_al_garden_neut_land_039, NULL, NULL)
};
