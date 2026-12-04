#include "assets/ChaoStgHero/al_hero_garden.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_draw.h>

extern char TitleSequenceTitleModuleHeader[];

extern char ChaoStgHeroEpilogMessage[];
extern void OSReport(const char *, ...);

extern char ChaoStgHeroPrologMessage[];
extern char AL_HeroGardenMasterTaskName[];
void AL_HeroGardenMaster(task *tp);

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgHeroPrologMessage, IM_TWK, LEV_3, AL_HeroGardenMaster, AL_HeroGardenMasterTaskName, al_draw_6())
void _epilog(void);
AL_DEFINE_STAGE_EPILOG(ChaoStgHeroEpilogMessage, (void)0)


#include <MAIN/ginja_land_api.h>
#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_minimal.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_texanim.h>
#include <MAIN/stage_setup_api.h>
#include <samt/sonic/land.h>
#include <stdlib.h>
#include <samt/ninja/gjmodel.h>
extern GJS_OBJECT object_al_garden_hero_land_005;
extern GJS_OBJECT object_al_garden_hero_land_021;
extern GJS_OBJECT object_al_garden_hero_land_020;
OBJ_EDITTABLE *al_hero_garden_word_state;
extern OBJ_LANDTABLE objLandTableHero;
extern OBJ_ITEMTABLE ChaostgheroAlHeroGardenPlacementCatalog;
extern char chao_stg_hero_set_chao_hero_bin_name[];
extern char texarchive_al_hero_obj_tex[];
extern char chao_stg_hero_chao_g_bgm_h_adx_name[];
extern NJS_TEXLIST texlist_al_hero_obj_tex;
extern LIGHT al_hero_garden_resource_data[2];
extern GinjaTextureAnimation ChaostgheroAlHeroGardenGinjaTextureAnimationValues[7];

void SE_Stop_All(void);
void BGM_Stop(void);
void AL_FreeStageTextureCategory(u16 mode);
void AL_LoadStageTextureArchive(const char *filename, NJS_TEXLIST *textures, u16 category);
void ApplyPlayerLight(s32 mode);
void BGM_ReplaceAndRestart(const char *filename);
void gjSetBackColor(u32 first, u32 second, u32 third);
void SetCameraFovTarget(s32 x, s32 y, s32 z);
s8 SE_CallLoopAtPoint(s32 tone, const void *owner, s32 priority, s32 volume, const NJS_POINT3 *position);

void AL_RestoreGardenObjects(void);
void ALO_OdekakeMachineCreateAt(NJS_POINT3 *position, Angle angle);
void ALO_BallCreate(const NJS_POINT3 *position, const NJS_VECTOR *rotation);
void ALO_HorseCreateAt(NJS_POINT3 *position, Angle angle);
void AL_HeroGardenMasterExecutor(task *tp);
void AL_HeroGardenMasterDest(task *tp);
void AL_HeroGardenMaster(task *tp);
size_assert(LIGHT, 0x20);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(offsetof(NJS_CNK_OBJECT, ang.y) == 0x18);
static_assert(sizeof(al_hero_garden_resource_data) == 0x40);
static_assert(sizeof(ChaostgheroAlHeroGardenGinjaTextureAnimationValues) == 0x118);
void AL_HeroGardenMasterExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        work->mode++;
        break;
    }
    {
        NJS_POINT3 fountain =
        {
            93.0f, 13.0f, -90.0f
        };
        if (AL_IsStageChanging() == 0) SE_CallLoopAtPoint(2, tp, 1, 10, &fountain);
    }
    if (work->wtimer % 900 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.4f)
        {
            NJS_POINT3 position;
            position.x = 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            position.y = 0.0f;
            position.z = 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            if (AL_IsStageChanging() == 0) SE_CallV2_Timer(3, tp, 1, 0, (int)(120.0f + 300.0f * ((1.0f / 32768.0f) * (float)rand())), &position);
        }
    }
    if (work->wtimer % 60 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.1f)
        {
            NJS_POINT3 position;
            position.x = 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            position.y = 0.0f;
            position.z = 150.0f * (-0.5f + (1.0f / 32768.0f) * (float)rand());
            if (AL_IsStageChanging() == 0) SE_CallV2_Timer(3, tp, 1, 0, (int)(120.0f + 300.0f * ((1.0f / 32768.0f) * (float)rand())), &position);
        }
    }
    if (work->wtimer % 120 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.1f)
        {
            if (AL_IsStageChanging() == 0) SE_Call(5, 0, 0, 0);
        }
    }
    if (work->wtimer % 150 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.1f)
        {
            if (AL_IsStageChanging() == 0) SE_Call(6, 0, 0, 0);
        }
    }
    if (work->wtimer % 100 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.1f)
        {
            if (AL_IsStageChanging() == 0) SE_Call(7, 0, 0, 0);
        }
    }
    if (work->wtimer % 180 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.1f)
        {
            if (AL_IsStageChanging() == 0) SE_Call(8, 0, 0, 0);
        }
    }
    if (work->wtimer % 120 == 0)
    {
        if ((1.0f / 32768.0f) * (float)rand() < 0.03f)
        {
            if (AL_IsStageChanging() == 0) SE_Call(4, 0, 0, 0);
        }
    }
    work->wtimer++;
    object_al_garden_hero_land_005.angles.y++;
    object_al_garden_hero_land_021.angles.y += 4;
    object_al_garden_hero_land_020.angles.y += 2;
}

AL_DEFINE_GARDEN_MASTER_DESTROY(AL_HeroGardenMasterDest, al_hero_garden_word_state)

void AL_HeroGardenMaster(task *tp)
{
    LandInstallGinjaTable(&objLandTableHero);
    al_hero_garden_word_state = AL_misc_3(chao_stg_hero_set_chao_hero_bin_name);
    set_start(&ChaostgheroAlHeroGardenPlacementCatalog, al_hero_garden_word_state);
    AL_LoadStageTextureArchive(texarchive_al_hero_obj_tex, &texlist_al_hero_obj_tex, 1);
    LoadTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, al_hero_garden_resource_data);
    SetLightRecord(1, &al_hero_garden_resource_data[1]);
    SetLightRecord(2, al_hero_garden_resource_data);
    SetLightRecord(3, al_hero_garden_resource_data);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(chao_stg_hero_chao_g_bgm_h_adx_name);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    SetCameraFovTarget(0, 9466, 0);
    ALCAM_CreateCameraManager();
    AL_CreateNormalCameraTask();
    ALW_Create();
    AL_CreateMinimalCreateManager();
    tp->exec = AL_HeroGardenMasterExecutor;
    tp->disp = 0;
    tp->dest = AL_HeroGardenMasterDest;
    AL_SetChaoOnTheGarden();
    AL_RestoreGardenObjects();
    AL_CreateHoldingChao();
    AL_CreateHoldingItem();
    {
        NJS_POINT3 position =
        {
            135.0f, 0.0f, 133.0f
        };
        int angle = 24940;
        ALO_OdekakeMachineCreateAt(&position, angle);
    }
    if (AL_CheckGardenFlagIndex(4))
    {
        NJS_POINT3 position =
        {
            60.0f, 0.0f, 40.0f
        };
        NJS_POINT3 rotation =
        {
            0.0f, 0.0f, 0.0f
        };
        ALO_BallCreate(&position, &rotation);
    }
    if (AL_CheckGardenFlagIndex(6))
    {
        NJS_POINT3 position =
        {
            -82.0f, 0.0f, 35.0f
        };
        ALO_HorseCreateAt(&position, 12800);
    }
    // DEV: This garden-object branch retains its position stores without a creation call.
    if (AL_CheckGardenFlagIndex(10))
    {
        NJS_POINT3 position =
        {
            50.0f, 15.0f, -103.0f
        };
    }
    AL_CreateGinjaWaterManagers(ChaostgheroAlHeroGardenGinjaTextureAnimationValues);
}


/* Editable Chao lobby Ginja/basic model resources. Original labels retain addresses. */
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "samt/sonic/light.h"
#include <MAIN/stage_setup_api.h>
#include "samt/ninja/njchunk.h"
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/chunk_geometry.h>
#include <include/chao/shared/al_texanim.h>
/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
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
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[70];
    Uint32 end;
} CnkDiffuseStream70;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void AL_LobbyEntranceFieldExec(task *);
extern void AL_ObjectFieldExec(task *);
extern void AL_HeroLayeredObjectInitSingle(task *);
extern void ALO_HeroHasirakakeInit(task *);
extern void ALO_HeroHanaakaInit(task *);
extern void ALO_HeroHanamuraInit(task *);
extern void ALO_HeroKusaAInit(task *);
extern void ALO_HeroKusaBInit(task *);
extern void ALO_HeroKusaCInit(task *);
extern void ALO_HeroTowerInit(task *);
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
extern LIGHT al_hero_garden_resource_data[2];
extern char ChaoStgHeroPrologMessage[20];
extern char AL_HeroGardenMasterTaskName[20];
extern char ChaoStgHeroEpilogMessage[20];
extern GinjaTextureAnimation ChaostgheroAlHeroGardenGinjaTextureAnimationValues[7];
extern char chao_stg_hero_set_chao_hero_bin_name[18];
extern char texarchive_al_hero_obj_tex[16];
extern char chao_stg_hero_chao_g_bgm_h_adx_name[17];
extern Sint16 chaostghero_al_hero_garden_polygons_01[184];
extern char texname_al_hero_cascade_a00[12];
extern char texname_al_hero_g_heroemblem[13];
extern char texname_al_hero_g_heroemblem2[14];
extern char texname_al_hero_g_herofunsui03[15];
extern char texname_al_hero_g_herofunsui05[15];
extern char texname_al_hero_g_herofunsui06[15];
extern char texname_al_hero_g_herofunsui07[15];
extern char texname_al_hero_g_herofunsui08[15];
extern char texname_al_hero_g_herofunsui09[15];
extern char texname_al_hero_g_herofunsui10[15];
extern char texname_al_hero_g_herohasi01[13];
extern char texname_al_hero_g_herohasi02[13];
extern char texname_al_hero_g_herohasira01[15];
extern char texname_al_hero_g_herohasira02[15];
extern char texname_al_hero_g_herohasira03[15];
extern char texname_al_hero_g_herohasira04[15];
extern char texname_al_hero_g_herohasira05[15];
extern char texname_al_hero_g_herohasira06[15];
extern char texname_al_hero_g_heroiwa02[12];
extern char texname_al_hero_g_heroiwa03[12];
extern char texname_al_hero_g_herokabe02[13];
extern char texname_al_hero_g_herokabe03[13];
extern char texname_al_hero_g_herokawa01[13];
extern char texname_al_hero_g_herokawa02[13];
extern char texname_al_hero_g_herokawa03[13];
extern char texname_al_hero_g_herosiba01[13];
extern char texname_al_hero_g_herosiba02[13];
extern char texname_al_hero_g_herosky03[12];
extern char texname_al_hero_g_herosky04[12];
extern char texname_al_hero_g_heroskyb[11];
extern char texname_al_hero_g_heroskyf01[13];
extern char texname_al_hero_g_heroskyf02[13];
extern char texname_al_hero_g_heroyane01[13];
extern char texname_al_hero_hwater_a00[11];
extern char texname_al_hero_kin_kogold[11];
extern char texname_al_hero_water_b00[10];
extern char texname_al_hero_g_herokabe05[13];
extern NJS_TEXLIST ChaostgheroAlHeroGardenTextureList;
extern Uint8 opaque_display_list_al_garden_hero_land_056_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_056_mesh1[160];
extern Uint8 opaque_display_list_al_garden_hero_land_055_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh3[64];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh4[32];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh5[128];
extern Uint8 opaque_display_list_al_garden_hero_land_054_mesh6[96];
extern Uint8 opaque_display_list_al_garden_hero_land_053_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_053_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_053_mesh2[96];
extern Uint8 opaque_display_list_al_garden_hero_land_052_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_052_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_052_mesh2[64];
extern Uint8 transparent_display_list_al_garden_hero_land_051_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_050_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_050_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_049_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_048_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_047_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_046_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_045_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_044_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_043_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_042_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_041_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_040_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_039_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_039_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_038_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_037_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_037_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_036_mesh0[192];
extern Uint8 opaque_display_list_al_garden_hero_land_036_mesh1[192];
extern Uint8 transparent_display_list_al_garden_hero_land_035_mesh0[128];
extern GJS_OBJECT object_al_garden_hero_land_035;
extern Uint8 transparent_display_list_al_garden_hero_land_034_mesh0[192];
extern GJS_OBJECT object_al_garden_hero_land_034;
extern Uint8 transparent_display_list_al_garden_hero_land_033_mesh0[64];
extern GJS_OBJECT object_al_garden_hero_land_033;
extern Uint8 transparent_display_list_al_garden_hero_land_032_mesh0[64];
extern GJS_OBJECT object_al_garden_hero_land_032;
extern Uint8 transparent_display_list_al_garden_hero_land_031_mesh0[64];
extern GJS_OBJECT object_al_garden_hero_land_031;
extern Uint8 transparent_display_list_al_garden_hero_land_030_mesh0[64];
extern GJS_OBJECT object_al_garden_hero_land_030;
extern Uint8 opaque_display_list_al_garden_hero_land_029_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_028_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_027_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_026_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_025_mesh0[224];
extern Uint8 opaque_display_list_al_garden_hero_land_025_mesh1[224];
extern Uint8 opaque_display_list_al_garden_hero_land_025_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_024_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_024_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_024_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh2[96];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh3[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh4[32];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh5[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh6[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh7[32];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh8[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh9[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh10[64];
extern Uint8 opaque_display_list_al_garden_hero_land_023_mesh11[32];
extern Uint8 opaque_display_list_al_garden_hero_land_022_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_022_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_022_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_022_mesh3[32];
extern Uint8 transparent_display_list_al_garden_hero_land_020_mesh0[128];
extern Uint8 transparent_display_list_al_garden_hero_land_020_mesh1[128];
extern GJS_OBJECT object_al_garden_hero_land_020;
extern Uint8 transparent_display_list_al_garden_hero_land_021_mesh0[128];
extern Uint8 transparent_display_list_al_garden_hero_land_021_mesh1[128];
extern GJS_OBJECT object_al_garden_hero_land_021;
extern Uint8 opaque_display_list_al_garden_hero_land_019_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_019_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_018_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_018_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_017_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_017_mesh1[192];
extern Uint8 opaque_display_list_al_garden_hero_land_016_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_015_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_015_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_014_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_014_mesh1[32];
extern Uint8 opaque_display_list_al_garden_hero_land_013_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_013_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_012_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_012_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_011_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_011_mesh1[160];
extern Uint8 opaque_display_list_al_garden_hero_land_010_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_010_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_009_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh3[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh4[96];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh5[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh6[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh7[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh8[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh9[32];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh10[64];
extern Uint8 opaque_display_list_al_garden_hero_land_008_mesh11[64];
extern Uint8 opaque_display_list_al_garden_hero_land_007_mesh0[160];
extern Uint8 opaque_display_list_al_garden_hero_land_007_mesh1[64];
extern Uint8 opaque_display_list_al_garden_hero_land_007_mesh2[64];
extern Uint8 opaque_display_list_al_garden_hero_land_007_mesh3[64];
extern Uint8 transparent_display_list_al_garden_hero_land_007_mesh0[64];
extern Uint8 opaque_display_list_al_garden_hero_land_006_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_005_mesh0[96];
extern GJS_OBJECT object_al_garden_hero_land_005;
extern Uint8 opaque_display_list_al_garden_hero_land_004_mesh0[32];
extern Uint8 opaque_display_list_al_garden_hero_land_003_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_002_mesh0[96];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh0[352];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh1[96];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh2[224];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh3[128];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh4[64];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh5[64];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh6[192];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh7[256];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh8[384];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh9[64];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh10[128];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh11[96];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh12[96];
extern Uint8 opaque_display_list_al_garden_hero_land_001_mesh13[64];
extern Uint8 opaque_display_list_al_garden_hero_land_000_mesh0[128];
extern Uint8 opaque_display_list_al_garden_hero_land_000_mesh1[224];
extern OBJ_LANDENTRY land_entries_al_garden_hero[89];
extern char chao_stg_hero_al_stg_hero_tex_name[16];
extern OBJ_LANDTABLE objLandTableHero;
extern char setname_al_hero_hasira[7];
extern char setname_al_hero_hasirakake[11];
extern char setname_al_hero_hanaaka[8];
extern char setname_al_hero_hanamura[9];
extern char setname_al_hero_kusa_a[7];
extern char setname_al_hero_kusa_b[7];
extern char setname_al_hero_kusa_c[7];
extern char setname_al_hero_tower[6];
extern char setname_al_hero_c_sphere[9];
extern char setname_al_hero_c_cyl[6];
extern char setname_al_hero_c_cube[7];
extern char setname_al_hero_wall_plane[11];
extern char setname_al_hero_lobby[6];
extern char setname_al_hero_c_climb[8];

LIGHT al_hero_garden_resource_data[2] = {
ASSET_al_hero_garden_resource_data
};
char ChaoStgHeroPrologMessage[20] __attribute__((aligned(32))) = "ChaoStgHero Prolog\n";
char AL_HeroGardenMasterTaskName[20] __attribute__((aligned(4))) = "AL_HeroGardenMaster";
char ChaoStgHeroEpilogMessage[20] __attribute__((aligned(4))) = "ChaoStgHero Epilog\n";
GinjaTextureAnimation ChaostgheroAlHeroGardenGinjaTextureAnimationValues[7] = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenGinjaTextureAnimationValues.inc"
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_0((GJS_OBJECT *)&object_al_garden_hero_land_033, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_1((GJS_OBJECT *)&object_al_garden_hero_land_032, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_2((GJS_OBJECT *)&object_al_garden_hero_land_031, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_3((GJS_OBJECT *)&object_al_garden_hero_land_030, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_4((GJS_OBJECT *)&object_al_garden_hero_land_035, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_5((GJS_OBJECT *)&object_al_garden_hero_land_034, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList) },
    { ChaostgheroAlHeroGardenGinjaTextureAnimationValues_fields_6(NULL, NULL) },
};
char chao_stg_hero_set_chao_hero_bin_name[18] __attribute__((aligned(4))) = "set_chao_hero.bin";
char texarchive_al_hero_obj_tex[16] __attribute__((aligned(4))) = "AL_HERO_OBJ_TEX";
char chao_stg_hero_chao_g_bgm_h_adx_name[17] __attribute__((aligned(4))) = "chao_g_bgm_h.adx";
Sint16 chaostghero_al_hero_garden_polygons_01[184] __attribute__((aligned(8))) = {
ASSET_chaostghero_al_hero_garden_polygons_01
};

CnkDiffuseStream24 chaostghero_al_hero_garden_vertices_01 = {
ASSET_chaostghero_al_hero_garden_vertices_01
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_01 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_01.inc"
    ChaostgheroAlHeroGardenModel_01_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_01, (Sint16 *)chaostghero_al_hero_garden_polygons_01)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_01 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_01.inc"
    ChaostgheroAlHeroGardenObject_01_fields_0((void *)&ChaostgheroAlHeroGardenModel_01, NULL, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_02[252] = {
ASSET_chaostghero_al_hero_garden_polygons_02
};

CnkDiffuseStream72 chaostghero_al_hero_garden_vertices_02 = {
ASSET_chaostghero_al_hero_garden_vertices_02
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_02 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_02.inc"
    ChaostgheroAlHeroGardenModel_02_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_02, (Sint16 *)chaostghero_al_hero_garden_polygons_02)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_02 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_02.inc"
    ChaostgheroAlHeroGardenObject_02_fields_0((void *)&ChaostgheroAlHeroGardenModel_02, NULL, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_03[214] = {
ASSET_chaostghero_al_hero_garden_polygons_03
};

CnkDiffuseStream60 chaostghero_al_hero_garden_vertices_03 = {
ASSET_chaostghero_al_hero_garden_vertices_03
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_03 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_03.inc"
    ChaostgheroAlHeroGardenModel_03_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_03, (Sint16 *)chaostghero_al_hero_garden_polygons_03)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_03 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_03.inc"
    ChaostgheroAlHeroGardenObject_03_fields_0((void *)&ChaostgheroAlHeroGardenModel_03, NULL, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_04[152] = {
ASSET_chaostghero_al_hero_garden_polygons_04
};

CnkDiffuseStream18 chaostghero_al_hero_garden_vertices_04 = {
ASSET_chaostghero_al_hero_garden_vertices_04
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_04 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_04.inc"
    ChaostgheroAlHeroGardenModel_04_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_04, (Sint16 *)chaostghero_al_hero_garden_polygons_04)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_04 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_04.inc"
    ChaostgheroAlHeroGardenObject_04_fields_0((void *)&ChaostgheroAlHeroGardenModel_04, NULL, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_05[26] = {
ASSET_chaostghero_al_hero_garden_polygons_05
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_05 = {
ASSET_chaostghero_al_hero_garden_vertices_05
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_05 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_05.inc"
    ChaostgheroAlHeroGardenModel_05_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_05, (Sint16 *)chaostghero_al_hero_garden_polygons_05)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_05 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_05.inc"
    ChaostgheroAlHeroGardenObject_05_fields_0((void *)&ChaostgheroAlHeroGardenModel_05, NULL, NULL)
};

Sint16 chaostghero_al_hero_garden_polygons_06[26] = {
ASSET_chaostghero_al_hero_garden_polygons_06
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_06 = {
ASSET_chaostghero_al_hero_garden_vertices_06
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_06 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_06.inc"
    ChaostgheroAlHeroGardenModel_06_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_06, (Sint16 *)chaostghero_al_hero_garden_polygons_06)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_06 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_06.inc"
    ChaostgheroAlHeroGardenObject_06_fields_0((void *)&ChaostgheroAlHeroGardenModel_06, NULL, (void *)&ChaostgheroAlHeroGardenObject_05)
};

Sint16 chaostghero_al_hero_garden_polygons_07[26] = {
ASSET_chaostghero_al_hero_garden_polygons_07
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_07 = {
ASSET_chaostghero_al_hero_garden_vertices_07
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_07 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_07.inc"
    ChaostgheroAlHeroGardenModel_07_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_07, (Sint16 *)chaostghero_al_hero_garden_polygons_07)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_07 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_07.inc"
    ChaostgheroAlHeroGardenObject_07_fields_0((void *)&ChaostgheroAlHeroGardenModel_07, NULL, (void *)&ChaostgheroAlHeroGardenObject_06)
};

Sint16 chaostghero_al_hero_garden_polygons_08[40] = {
ASSET_chaostghero_al_hero_garden_polygons_08
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_08 = {
ASSET_chaostghero_al_hero_garden_vertices_08
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_08 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_08.inc"
    ChaostgheroAlHeroGardenModel_08_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_08, (Sint16 *)chaostghero_al_hero_garden_polygons_08)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_08 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_08.inc"
    ChaostgheroAlHeroGardenObject_08_fields_0((void *)&ChaostgheroAlHeroGardenModel_08, NULL, (void *)&ChaostgheroAlHeroGardenObject_07)
};

Sint16 chaostghero_al_hero_garden_polygons_09[40] = {
ASSET_chaostghero_al_hero_garden_polygons_09
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_09 = {
ASSET_chaostghero_al_hero_garden_vertices_09
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_09 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_09.inc"
    ChaostgheroAlHeroGardenModel_09_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_09, (Sint16 *)chaostghero_al_hero_garden_polygons_09)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_09 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_09.inc"
    ChaostgheroAlHeroGardenObject_09_fields_0((void *)&ChaostgheroAlHeroGardenModel_09, NULL, (void *)&ChaostgheroAlHeroGardenObject_08)
};

Sint16 chaostghero_al_hero_garden_polygons_10[40] = {
ASSET_chaostghero_al_hero_garden_polygons_10
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_10 = {
ASSET_chaostghero_al_hero_garden_vertices_10
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_10 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_10.inc"
    ChaostgheroAlHeroGardenModel_10_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_10, (Sint16 *)chaostghero_al_hero_garden_polygons_10)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_10 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_10.inc"
    ChaostgheroAlHeroGardenObject_10_fields_0((void *)&ChaostgheroAlHeroGardenModel_10, NULL, (void *)&ChaostgheroAlHeroGardenObject_09)
};

Sint16 chaostghero_al_hero_garden_polygons_11[26] = {
ASSET_chaostghero_al_hero_garden_polygons_11
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_11 = {
ASSET_chaostghero_al_hero_garden_vertices_11
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_11 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_11.inc"
    ChaostgheroAlHeroGardenModel_11_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_11, (Sint16 *)chaostghero_al_hero_garden_polygons_11)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_11 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_11.inc"
    ChaostgheroAlHeroGardenObject_11_fields_0((void *)&ChaostgheroAlHeroGardenModel_11, NULL, (void *)&ChaostgheroAlHeroGardenObject_10)
};

Sint16 chaostghero_al_hero_garden_polygons_12[40] = {
ASSET_chaostghero_al_hero_garden_polygons_12
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_12 = {
ASSET_chaostghero_al_hero_garden_vertices_12
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_12 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_12.inc"
    ChaostgheroAlHeroGardenModel_12_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_12, (Sint16 *)chaostghero_al_hero_garden_polygons_12)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_12 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_12.inc"
    ChaostgheroAlHeroGardenObject_12_fields_0((void *)&ChaostgheroAlHeroGardenModel_12, (void *)&ChaostgheroAlHeroGardenObject_11, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_13[26] = {
ASSET_chaostghero_al_hero_garden_polygons_13
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_13 = {
ASSET_chaostghero_al_hero_garden_vertices_13
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_13 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_13.inc"
    ChaostgheroAlHeroGardenModel_13_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_13, (Sint16 *)chaostghero_al_hero_garden_polygons_13)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_13 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_13.inc"
    ChaostgheroAlHeroGardenObject_13_fields_0((void *)&ChaostgheroAlHeroGardenModel_13, NULL, NULL)
};

Sint16 chaostghero_al_hero_garden_polygons_14[26] = {
ASSET_chaostghero_al_hero_garden_polygons_14
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_14 = {
ASSET_chaostghero_al_hero_garden_vertices_14
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_14 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_14.inc"
    ChaostgheroAlHeroGardenModel_14_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_14, (Sint16 *)chaostghero_al_hero_garden_polygons_14)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_14 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_14.inc"
    ChaostgheroAlHeroGardenObject_14_fields_0((void *)&ChaostgheroAlHeroGardenModel_14, NULL, (void *)&ChaostgheroAlHeroGardenObject_13)
};

Sint16 chaostghero_al_hero_garden_polygons_15[26] = {
ASSET_chaostghero_al_hero_garden_polygons_15
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_15 = {
ASSET_chaostghero_al_hero_garden_vertices_15
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_15 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_15.inc"
    ChaostgheroAlHeroGardenModel_15_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_15, (Sint16 *)chaostghero_al_hero_garden_polygons_15)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_15 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_15.inc"
    ChaostgheroAlHeroGardenObject_15_fields_0((void *)&ChaostgheroAlHeroGardenModel_15, NULL, (void *)&ChaostgheroAlHeroGardenObject_14)
};

Sint16 chaostghero_al_hero_garden_polygons_16[26] = {
ASSET_chaostghero_al_hero_garden_polygons_16
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_16 = {
ASSET_chaostghero_al_hero_garden_vertices_16
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_16 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_16.inc"
    ChaostgheroAlHeroGardenModel_16_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_16, (Sint16 *)chaostghero_al_hero_garden_polygons_16)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_16 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_16.inc"
    ChaostgheroAlHeroGardenObject_16_fields_0((void *)&ChaostgheroAlHeroGardenModel_16, NULL, (void *)&ChaostgheroAlHeroGardenObject_15)
};

Sint16 chaostghero_al_hero_garden_polygons_17[40] = {
ASSET_chaostghero_al_hero_garden_polygons_17
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_17 = {
ASSET_chaostghero_al_hero_garden_vertices_17
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_17 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_17.inc"
    ChaostgheroAlHeroGardenModel_17_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_17, (Sint16 *)chaostghero_al_hero_garden_polygons_17)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_17 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_17.inc"
    ChaostgheroAlHeroGardenObject_17_fields_0((void *)&ChaostgheroAlHeroGardenModel_17, NULL, (void *)&ChaostgheroAlHeroGardenObject_16)
};

Sint16 chaostghero_al_hero_garden_polygons_18[40] = {
ASSET_chaostghero_al_hero_garden_polygons_18
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_18 = {
ASSET_chaostghero_al_hero_garden_vertices_18
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_18 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_18.inc"
    ChaostgheroAlHeroGardenModel_18_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_18, (Sint16 *)chaostghero_al_hero_garden_polygons_18)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_18 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_18.inc"
    ChaostgheroAlHeroGardenObject_18_fields_0((void *)&ChaostgheroAlHeroGardenModel_18, NULL, (void *)&ChaostgheroAlHeroGardenObject_17)
};

Sint16 chaostghero_al_hero_garden_polygons_19[40] = {
ASSET_chaostghero_al_hero_garden_polygons_19
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_19 = {
ASSET_chaostghero_al_hero_garden_vertices_19
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_19 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_19.inc"
    ChaostgheroAlHeroGardenModel_19_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_19, (Sint16 *)chaostghero_al_hero_garden_polygons_19)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_19 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_19.inc"
    ChaostgheroAlHeroGardenObject_19_fields_0((void *)&ChaostgheroAlHeroGardenModel_19, NULL, (void *)&ChaostgheroAlHeroGardenObject_18)
};

Sint16 chaostghero_al_hero_garden_polygons_20[40] = {
ASSET_chaostghero_al_hero_garden_polygons_20
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_20 = {
ASSET_chaostghero_al_hero_garden_vertices_20
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_20 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_20.inc"
    ChaostgheroAlHeroGardenModel_20_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_20, (Sint16 *)chaostghero_al_hero_garden_polygons_20)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_20 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_20.inc"
    ChaostgheroAlHeroGardenObject_20_fields_0((void *)&ChaostgheroAlHeroGardenModel_20, (void *)&ChaostgheroAlHeroGardenObject_19, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_21[26] = {
ASSET_chaostghero_al_hero_garden_polygons_21
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_21 = {
ASSET_chaostghero_al_hero_garden_vertices_21
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_21 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_21.inc"
    ChaostgheroAlHeroGardenModel_21_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_21, (Sint16 *)chaostghero_al_hero_garden_polygons_21)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_21 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_21.inc"
    ChaostgheroAlHeroGardenObject_21_fields_0((void *)&ChaostgheroAlHeroGardenModel_21, NULL, NULL)
};

Sint16 chaostghero_al_hero_garden_polygons_22[40] = {
ASSET_chaostghero_al_hero_garden_polygons_22
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_22 = {
ASSET_chaostghero_al_hero_garden_vertices_22
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_22 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_22.inc"
    ChaostgheroAlHeroGardenModel_22_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_22, (Sint16 *)chaostghero_al_hero_garden_polygons_22)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_22 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_22.inc"
    ChaostgheroAlHeroGardenObject_22_fields_0((void *)&ChaostgheroAlHeroGardenModel_22, NULL, (void *)&ChaostgheroAlHeroGardenObject_21)
};

Sint16 chaostghero_al_hero_garden_polygons_23[26] = {
ASSET_chaostghero_al_hero_garden_polygons_23
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_23 = {
ASSET_chaostghero_al_hero_garden_vertices_23
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_23 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_23.inc"
    ChaostgheroAlHeroGardenModel_23_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_23, (Sint16 *)chaostghero_al_hero_garden_polygons_23)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_23 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_23.inc"
    ChaostgheroAlHeroGardenObject_23_fields_0((void *)&ChaostgheroAlHeroGardenModel_23, NULL, (void *)&ChaostgheroAlHeroGardenObject_22)
};

Sint16 chaostghero_al_hero_garden_polygons_24[40] = {
ASSET_chaostghero_al_hero_garden_polygons_24
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_24 = {
ASSET_chaostghero_al_hero_garden_vertices_24
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_24 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_24.inc"
    ChaostgheroAlHeroGardenModel_24_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_24, (Sint16 *)chaostghero_al_hero_garden_polygons_24)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_24 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_24.inc"
    ChaostgheroAlHeroGardenObject_24_fields_0((void *)&ChaostgheroAlHeroGardenModel_24, NULL, (void *)&ChaostgheroAlHeroGardenObject_23)
};

Sint16 chaostghero_al_hero_garden_polygons_25[26] = {
ASSET_chaostghero_al_hero_garden_polygons_25
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_25 = {
ASSET_chaostghero_al_hero_garden_vertices_25
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_25 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_25.inc"
    ChaostgheroAlHeroGardenModel_25_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_25, (Sint16 *)chaostghero_al_hero_garden_polygons_25)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_25 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_25.inc"
    ChaostgheroAlHeroGardenObject_25_fields_0((void *)&ChaostgheroAlHeroGardenModel_25, NULL, (void *)&ChaostgheroAlHeroGardenObject_24)
};

Sint16 chaostghero_al_hero_garden_polygons_26[40] = {
ASSET_chaostghero_al_hero_garden_polygons_26
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_26 = {
ASSET_chaostghero_al_hero_garden_vertices_26
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_26 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_26.inc"
    ChaostgheroAlHeroGardenModel_26_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_26, (Sint16 *)chaostghero_al_hero_garden_polygons_26)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_26 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_26.inc"
    ChaostgheroAlHeroGardenObject_26_fields_0((void *)&ChaostgheroAlHeroGardenModel_26, NULL, (void *)&ChaostgheroAlHeroGardenObject_25)
};

Sint16 chaostghero_al_hero_garden_polygons_27[26] = {
ASSET_chaostghero_al_hero_garden_polygons_27
};

CnkDiffuseStream4 chaostghero_al_hero_garden_vertices_27 = {
ASSET_chaostghero_al_hero_garden_vertices_27
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_27 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_27.inc"
    ChaostgheroAlHeroGardenModel_27_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_27, (Sint16 *)chaostghero_al_hero_garden_polygons_27)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_27 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_27.inc"
    ChaostgheroAlHeroGardenObject_27_fields_0((void *)&ChaostgheroAlHeroGardenModel_27, NULL, (void *)&ChaostgheroAlHeroGardenObject_26)
};

Sint16 chaostghero_al_hero_garden_polygons_28[40] = {
ASSET_chaostghero_al_hero_garden_polygons_28
};

CnkDiffuseStream5 chaostghero_al_hero_garden_vertices_28 = {
ASSET_chaostghero_al_hero_garden_vertices_28
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_28 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_28.inc"
    ChaostgheroAlHeroGardenModel_28_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_28, (Sint16 *)chaostghero_al_hero_garden_polygons_28)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_28 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_28.inc"
    ChaostgheroAlHeroGardenObject_28_fields_0((void *)&ChaostgheroAlHeroGardenModel_28, (void *)&ChaostgheroAlHeroGardenObject_27, NULL)
};
Sint16 chaostghero_al_hero_garden_polygons_29[254] = {
ASSET_chaostghero_al_hero_garden_polygons_29
};

CnkDiffuseStream70 chaostghero_al_hero_garden_vertices_29 = {
ASSET_chaostghero_al_hero_garden_vertices_29
};

NJS_CNK_MODEL ChaostgheroAlHeroGardenModel_29 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenModel_29.inc"
    ChaostgheroAlHeroGardenModel_29_fields_0((Sint32 *)&chaostghero_al_hero_garden_vertices_29, (Sint16 *)chaostghero_al_hero_garden_polygons_29)
};

NJS_CNK_OBJECT ChaostgheroAlHeroGardenObject_29 = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenObject_29.inc"
    ChaostgheroAlHeroGardenObject_29_fields_0((void *)&ChaostgheroAlHeroGardenModel_29, NULL, NULL)
};
char texname_al_hero_cascade_a00[12] __attribute__((aligned(32))) = "cascade_a00";

char texname_al_hero_g_heroemblem[13] __attribute__((aligned(4))) = "g_heroemblem";

char texname_al_hero_g_heroemblem2[14] __attribute__((aligned(4))) = "g_heroemblem2";

char texname_al_hero_g_herofunsui03[15] __attribute__((aligned(4))) = "g_herofunsui03";

char texname_al_hero_g_herofunsui05[15] __attribute__((aligned(4))) = "g_herofunsui05";

char texname_al_hero_g_herofunsui06[15] __attribute__((aligned(4))) = "g_herofunsui06";

char texname_al_hero_g_herofunsui07[15] __attribute__((aligned(4))) = "g_herofunsui07";

char texname_al_hero_g_herofunsui08[15] __attribute__((aligned(4))) = "g_herofunsui08";

char texname_al_hero_g_herofunsui09[15] __attribute__((aligned(4))) = "g_herofunsui09";

char texname_al_hero_g_herofunsui10[15] __attribute__((aligned(4))) = "g_herofunsui10";

char texname_al_hero_g_herohasi01[13] __attribute__((aligned(4))) = "g_herohasi01";

char texname_al_hero_g_herohasi02[13] __attribute__((aligned(4))) = "g_herohasi02";

char texname_al_hero_g_herohasira01[15] __attribute__((aligned(4))) = "g_herohasira01";

char texname_al_hero_g_herohasira02[15] __attribute__((aligned(4))) = "g_herohasira02";

char texname_al_hero_g_herohasira03[15] __attribute__((aligned(4))) = "g_herohasira03";

char texname_al_hero_g_herohasira04[15] __attribute__((aligned(4))) = "g_herohasira04";

char texname_al_hero_g_herohasira05[15] __attribute__((aligned(4))) = "g_herohasira05";

char texname_al_hero_g_herohasira06[15] __attribute__((aligned(4))) = "g_herohasira06";

char texname_al_hero_g_heroiwa02[12] __attribute__((aligned(4))) = "g_heroiwa02";

char texname_al_hero_g_heroiwa03[12] __attribute__((aligned(4))) = "g_heroiwa03";

char texname_al_hero_g_herokabe02[13] __attribute__((aligned(4))) = "g_herokabe02";

char texname_al_hero_g_herokabe03[13] __attribute__((aligned(4))) = "g_herokabe03";

char texname_al_hero_g_herokawa01[13] __attribute__((aligned(4))) = "g_herokawa01";

char texname_al_hero_g_herokawa02[13] __attribute__((aligned(4))) = "g_herokawa02";

char texname_al_hero_g_herokawa03[13] __attribute__((aligned(4))) = "g_herokawa03";

char texname_al_hero_g_herosiba01[13] __attribute__((aligned(4))) = "g_herosiba01";

char texname_al_hero_g_herosiba02[13] __attribute__((aligned(4))) = "g_herosiba02";

char texname_al_hero_g_herosky03[12] __attribute__((aligned(4))) = "g_herosky03";

char texname_al_hero_g_herosky04[12] __attribute__((aligned(4))) = "g_herosky04";

char texname_al_hero_g_heroskyb[11] __attribute__((aligned(4))) = "g_heroskyb";

char texname_al_hero_g_heroskyf01[13] __attribute__((aligned(4))) = "g_heroskyf01";

char texname_al_hero_g_heroskyf02[13] __attribute__((aligned(4))) = "g_heroskyf02";

char texname_al_hero_g_heroyane01[13] __attribute__((aligned(4))) = "g_heroyane01";

char texname_al_hero_hwater_a00[11] __attribute__((aligned(4))) = "hwater_a00";

char texname_al_hero_kin_kogold[11] __attribute__((aligned(4))) = "kin_kogold";

char texname_al_hero_water_b00[10] __attribute__((aligned(4))) = "water_b00";

char texname_al_hero_g_herokabe05[13] __attribute__((aligned(4))) = "g_herokabe05";

NJS_TEXNAME chaostghero_al_hero_garden_texture_descriptors[37] = {
#include "assets/ChaoStgHero/chaostghero_al_hero_garden_texture_descriptors.inc"
    { chaostghero_al_hero_garden_texture_descriptors_fields_0((void *)texname_al_hero_cascade_a00) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_1((void *)texname_al_hero_g_heroemblem) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_2((void *)texname_al_hero_g_heroemblem2) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_3((void *)texname_al_hero_g_herofunsui03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_4((void *)texname_al_hero_g_herofunsui05) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_5((void *)texname_al_hero_g_herofunsui06) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_6((void *)texname_al_hero_g_herofunsui07) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_7((void *)texname_al_hero_g_herofunsui08) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_8((void *)texname_al_hero_g_herofunsui09) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_9((void *)texname_al_hero_g_herofunsui10) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_10((void *)texname_al_hero_g_herohasi01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_11((void *)texname_al_hero_g_herohasi02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_12((void *)texname_al_hero_g_herohasira01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_13((void *)texname_al_hero_g_herohasira02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_14((void *)texname_al_hero_g_herohasira03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_15((void *)texname_al_hero_g_herohasira04) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_16((void *)texname_al_hero_g_herohasira05) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_17((void *)texname_al_hero_g_herohasira06) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_18((void *)texname_al_hero_g_heroiwa02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_19((void *)texname_al_hero_g_heroiwa03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_20((void *)texname_al_hero_g_herokabe02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_21((void *)texname_al_hero_g_herokabe03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_22((void *)texname_al_hero_g_herokawa01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_23((void *)texname_al_hero_g_herokawa02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_24((void *)texname_al_hero_g_herokawa03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_25((void *)texname_al_hero_g_herosiba01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_26((void *)texname_al_hero_g_herosiba02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_27((void *)texname_al_hero_g_herosky03) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_28((void *)texname_al_hero_g_herosky04) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_29((void *)texname_al_hero_g_heroskyb) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_30((void *)texname_al_hero_g_heroskyf01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_31((void *)texname_al_hero_g_heroskyf02) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_32((void *)texname_al_hero_g_heroyane01) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_33((void *)texname_al_hero_hwater_a00) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_34((void *)texname_al_hero_kin_kogold) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_35((void *)texname_al_hero_water_b00) },
    { chaostghero_al_hero_garden_texture_descriptors_fields_36((void *)texname_al_hero_g_herokabe05) },
};

NJS_TEXLIST ChaostgheroAlHeroGardenTextureList = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenTextureList.inc"
    ChaostgheroAlHeroGardenTextureList_fields_0((NJS_TEXNAME *)chaostghero_al_hero_garden_texture_descriptors)
};

NJS_MATERIAL materials_al_garden_hero_land_057[1] = {
ASSET_materials_al_garden_hero_land_057
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_01[14] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_01
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_057[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_057.inc"
    { meshsets_al_garden_hero_land_057_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_01, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_057[9] = {
ASSET_vertices_al_garden_hero_land_057
};

NJS_MODEL model_al_garden_hero_land_057 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_057.inc"
    model_al_garden_hero_land_057_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_057, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_057, (NJS_MATERIAL *)materials_al_garden_hero_land_057)
};

NJS_OBJECT object_al_garden_hero_land_057 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_057.inc"
    object_al_garden_hero_land_057_fields_0((void *)&model_al_garden_hero_land_057, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_058[1] = {
ASSET_materials_al_garden_hero_land_058
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_02[72] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_02
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_058[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_058.inc"
    { meshsets_al_garden_hero_land_058_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_02, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_058[28] = {
ASSET_vertices_al_garden_hero_land_058
};

NJS_MODEL model_al_garden_hero_land_058 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_058.inc"
    model_al_garden_hero_land_058_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_058, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_058, (NJS_MATERIAL *)materials_al_garden_hero_land_058)
};

NJS_OBJECT object_al_garden_hero_land_058 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_058.inc"
    object_al_garden_hero_land_058_fields_0((void *)&model_al_garden_hero_land_058, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_059[1] = {
ASSET_materials_al_garden_hero_land_059
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_03[34] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_03
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_059[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_059.inc"
    { meshsets_al_garden_hero_land_059_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_03, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_059[17] = {
ASSET_vertices_al_garden_hero_land_059
};

NJS_MODEL model_al_garden_hero_land_059 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_059.inc"
    model_al_garden_hero_land_059_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_059, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_059, (NJS_MATERIAL *)materials_al_garden_hero_land_059)
};

NJS_OBJECT object_al_garden_hero_land_059 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_059.inc"
    object_al_garden_hero_land_059_fields_0((void *)&model_al_garden_hero_land_059, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_060[1] = {
ASSET_materials_al_garden_hero_land_060
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_04[32] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_04
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_060[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_060.inc"
    { meshsets_al_garden_hero_land_060_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_04, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_060[15] = {
ASSET_vertices_al_garden_hero_land_060
};

NJS_MODEL model_al_garden_hero_land_060 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_060.inc"
    model_al_garden_hero_land_060_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_060, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_060, (NJS_MATERIAL *)materials_al_garden_hero_land_060)
};

NJS_OBJECT object_al_garden_hero_land_060 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_060.inc"
    object_al_garden_hero_land_060_fields_0((void *)&model_al_garden_hero_land_060, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_061[1] = {
ASSET_materials_al_garden_hero_land_061
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_05[18] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_05
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_061[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_061.inc"
    { meshsets_al_garden_hero_land_061_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_05, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_061[9] = {
ASSET_vertices_al_garden_hero_land_061
};

NJS_MODEL model_al_garden_hero_land_061 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_061.inc"
    model_al_garden_hero_land_061_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_061, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_061, (NJS_MATERIAL *)materials_al_garden_hero_land_061)
};

NJS_OBJECT object_al_garden_hero_land_061 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_061.inc"
    object_al_garden_hero_land_061_fields_0((void *)&model_al_garden_hero_land_061, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_062[1] = {
ASSET_materials_al_garden_hero_land_062
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_06[22] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_06
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_062[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_062.inc"
    { meshsets_al_garden_hero_land_062_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_06, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_062[12] = {
ASSET_vertices_al_garden_hero_land_062
};

NJS_MODEL model_al_garden_hero_land_062 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_062.inc"
    model_al_garden_hero_land_062_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_062, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_062, (NJS_MATERIAL *)materials_al_garden_hero_land_062)
};

NJS_OBJECT object_al_garden_hero_land_062 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_062.inc"
    object_al_garden_hero_land_062_fields_0((void *)&model_al_garden_hero_land_062, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_063[1] = {
ASSET_materials_al_garden_hero_land_063
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_07[24] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_07
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_063[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_063.inc"
    { meshsets_al_garden_hero_land_063_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_07, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_063[12] = {
ASSET_vertices_al_garden_hero_land_063
};

NJS_MODEL model_al_garden_hero_land_063 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_063.inc"
    model_al_garden_hero_land_063_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_063, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_063, (NJS_MATERIAL *)materials_al_garden_hero_land_063)
};

NJS_OBJECT object_al_garden_hero_land_063 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_063.inc"
    object_al_garden_hero_land_063_fields_0((void *)&model_al_garden_hero_land_063, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_064[1] = {
ASSET_materials_al_garden_hero_land_064
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_08[36] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_08
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_064[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_064.inc"
    { meshsets_al_garden_hero_land_064_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_08, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_064[18] = {
ASSET_vertices_al_garden_hero_land_064
};

NJS_MODEL model_al_garden_hero_land_064 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_064.inc"
    model_al_garden_hero_land_064_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_064, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_064, (NJS_MATERIAL *)materials_al_garden_hero_land_064)
};

NJS_OBJECT object_al_garden_hero_land_064 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_064.inc"
    object_al_garden_hero_land_064_fields_0((void *)&model_al_garden_hero_land_064, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_065[1] = {
ASSET_materials_al_garden_hero_land_065
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_09[20] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_09
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_065[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_065.inc"
    { meshsets_al_garden_hero_land_065_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_09, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_065[12] = {
ASSET_vertices_al_garden_hero_land_065
};

NJS_MODEL model_al_garden_hero_land_065 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_065.inc"
    model_al_garden_hero_land_065_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_065, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_065, (NJS_MATERIAL *)materials_al_garden_hero_land_065)
};

NJS_OBJECT object_al_garden_hero_land_065 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_065.inc"
    object_al_garden_hero_land_065_fields_0((void *)&model_al_garden_hero_land_065, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_066[1] = {
ASSET_materials_al_garden_hero_land_066
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_10[32] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_10
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_066[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_066.inc"
    { meshsets_al_garden_hero_land_066_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_10, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_066[12] = {
ASSET_vertices_al_garden_hero_land_066
};

NJS_MODEL model_al_garden_hero_land_066 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_066.inc"
    model_al_garden_hero_land_066_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_066, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_066, (NJS_MATERIAL *)materials_al_garden_hero_land_066)
};

NJS_OBJECT object_al_garden_hero_land_066 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_066.inc"
    object_al_garden_hero_land_066_fields_0((void *)&model_al_garden_hero_land_066, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_067[1] = {
ASSET_materials_al_garden_hero_land_067
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_11[30] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_11
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_067[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_067.inc"
    { meshsets_al_garden_hero_land_067_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_11, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_067[15] = {
ASSET_vertices_al_garden_hero_land_067
};

NJS_MODEL model_al_garden_hero_land_067 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_067.inc"
    model_al_garden_hero_land_067_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_067, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_067, (NJS_MATERIAL *)materials_al_garden_hero_land_067)
};

NJS_OBJECT object_al_garden_hero_land_067 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_067.inc"
    object_al_garden_hero_land_067_fields_0((void *)&model_al_garden_hero_land_067, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_068[1] = {
ASSET_materials_al_garden_hero_land_068
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_12[32] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_12
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_068[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_068.inc"
    { meshsets_al_garden_hero_land_068_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_12, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_068[28] = {
ASSET_vertices_al_garden_hero_land_068
};

NJS_MODEL model_al_garden_hero_land_068 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_068.inc"
    model_al_garden_hero_land_068_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_068, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_068, (NJS_MATERIAL *)materials_al_garden_hero_land_068)
};

NJS_OBJECT object_al_garden_hero_land_068 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_068.inc"
    object_al_garden_hero_land_068_fields_0((void *)&model_al_garden_hero_land_068, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_069[1] = {
ASSET_materials_al_garden_hero_land_069
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_13[42] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_13
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_069[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_069.inc"
    { meshsets_al_garden_hero_land_069_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_13, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_069[27] = {
ASSET_vertices_al_garden_hero_land_069
};

NJS_MODEL model_al_garden_hero_land_069 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_069.inc"
    model_al_garden_hero_land_069_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_069, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_069, (NJS_MATERIAL *)materials_al_garden_hero_land_069)
};

NJS_OBJECT object_al_garden_hero_land_069 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_069.inc"
    object_al_garden_hero_land_069_fields_0((void *)&model_al_garden_hero_land_069, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_070[1] = {
ASSET_materials_al_garden_hero_land_070
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_14[38] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_14
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_070[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_070.inc"
    { meshsets_al_garden_hero_land_070_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_14, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_070[22] = {
ASSET_vertices_al_garden_hero_land_070
};

NJS_MODEL model_al_garden_hero_land_070 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_070.inc"
    model_al_garden_hero_land_070_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_070, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_070, (NJS_MATERIAL *)materials_al_garden_hero_land_070)
};

NJS_OBJECT object_al_garden_hero_land_070 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_070.inc"
    object_al_garden_hero_land_070_fields_0((void *)&model_al_garden_hero_land_070, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_071[1] = {
ASSET_materials_al_garden_hero_land_071
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_15[34] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_15
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_071[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_071.inc"
    { meshsets_al_garden_hero_land_071_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_15, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_071[18] = {
ASSET_vertices_al_garden_hero_land_071
};

NJS_MODEL model_al_garden_hero_land_071 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_071.inc"
    model_al_garden_hero_land_071_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_071, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_071, (NJS_MATERIAL *)materials_al_garden_hero_land_071)
};

NJS_OBJECT object_al_garden_hero_land_071 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_071.inc"
    object_al_garden_hero_land_071_fields_0((void *)&model_al_garden_hero_land_071, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_072[1] = {
ASSET_materials_al_garden_hero_land_072
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_16[14] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_16
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_072[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_072.inc"
    { meshsets_al_garden_hero_land_072_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_16, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_072[12] = {
ASSET_vertices_al_garden_hero_land_072
};

NJS_MODEL model_al_garden_hero_land_072 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_072.inc"
    model_al_garden_hero_land_072_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_072, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_072, (NJS_MATERIAL *)materials_al_garden_hero_land_072)
};

NJS_OBJECT object_al_garden_hero_land_072 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_072.inc"
    object_al_garden_hero_land_072_fields_0((void *)&model_al_garden_hero_land_072, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_073[1] = {
ASSET_materials_al_garden_hero_land_073
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_17[12] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_17
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_073[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_073.inc"
    { meshsets_al_garden_hero_land_073_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_17, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_073[10] = {
ASSET_vertices_al_garden_hero_land_073
};

NJS_MODEL model_al_garden_hero_land_073 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_073.inc"
    model_al_garden_hero_land_073_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_073, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_073, (NJS_MATERIAL *)materials_al_garden_hero_land_073)
};

NJS_OBJECT object_al_garden_hero_land_073 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_073.inc"
    object_al_garden_hero_land_073_fields_0((void *)&model_al_garden_hero_land_073, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_074[1] = {
ASSET_materials_al_garden_hero_land_074
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_18[10] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_18
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_074[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_074.inc"
    { meshsets_al_garden_hero_land_074_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_18, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_074[8] = {
ASSET_vertices_al_garden_hero_land_074
};

NJS_MODEL model_al_garden_hero_land_074 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_074.inc"
    model_al_garden_hero_land_074_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_074, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_074, (NJS_MATERIAL *)materials_al_garden_hero_land_074)
};

NJS_OBJECT object_al_garden_hero_land_074 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_074.inc"
    object_al_garden_hero_land_074_fields_0((void *)&model_al_garden_hero_land_074, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_075[1] = {
ASSET_materials_al_garden_hero_land_075
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_19[10] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_19
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_075[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_075.inc"
    { meshsets_al_garden_hero_land_075_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_19, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_075[8] = {
ASSET_vertices_al_garden_hero_land_075
};

NJS_MODEL model_al_garden_hero_land_075 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_075.inc"
    model_al_garden_hero_land_075_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_075, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_075, (NJS_MATERIAL *)materials_al_garden_hero_land_075)
};

NJS_OBJECT object_al_garden_hero_land_075 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_075.inc"
    object_al_garden_hero_land_075_fields_0((void *)&model_al_garden_hero_land_075, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_076[1] = {
ASSET_materials_al_garden_hero_land_076
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_20[6] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_20
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_076[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_076.inc"
    { meshsets_al_garden_hero_land_076_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_20, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_076[4] = {
ASSET_vertices_al_garden_hero_land_076
};

NJS_MODEL model_al_garden_hero_land_076 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_076.inc"
    model_al_garden_hero_land_076_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_076, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_076, (NJS_MATERIAL *)materials_al_garden_hero_land_076)
};

NJS_OBJECT object_al_garden_hero_land_076 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_076.inc"
    object_al_garden_hero_land_076_fields_0((void *)&model_al_garden_hero_land_076, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_077[1] = {
ASSET_materials_al_garden_hero_land_077
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_21[10] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_21
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_077[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_077.inc"
    { meshsets_al_garden_hero_land_077_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_21, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_077[8] = {
ASSET_vertices_al_garden_hero_land_077
};

NJS_MODEL model_al_garden_hero_land_077 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_077.inc"
    model_al_garden_hero_land_077_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_077, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_077, (NJS_MATERIAL *)materials_al_garden_hero_land_077)
};

NJS_OBJECT object_al_garden_hero_land_077 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_077.inc"
    object_al_garden_hero_land_077_fields_0((void *)&model_al_garden_hero_land_077, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_078[1] = {
ASSET_materials_al_garden_hero_land_078
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_22[36] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_22
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_078[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_078.inc"
    { meshsets_al_garden_hero_land_078_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_22, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_078[24] = {
ASSET_vertices_al_garden_hero_land_078
};

NJS_MODEL model_al_garden_hero_land_078 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_078.inc"
    model_al_garden_hero_land_078_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_078, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_078, (NJS_MATERIAL *)materials_al_garden_hero_land_078)
};

NJS_OBJECT object_al_garden_hero_land_078 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_078.inc"
    object_al_garden_hero_land_078_fields_0((void *)&model_al_garden_hero_land_078, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_079[1] = {
ASSET_materials_al_garden_hero_land_079
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_23[76] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_23
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_079[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_079.inc"
    { meshsets_al_garden_hero_land_079_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_23, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_079[40] = {
ASSET_vertices_al_garden_hero_land_079
};

NJS_MODEL model_al_garden_hero_land_079 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_079.inc"
    model_al_garden_hero_land_079_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_079, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_079, (NJS_MATERIAL *)materials_al_garden_hero_land_079)
};

NJS_OBJECT object_al_garden_hero_land_079 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_079.inc"
    object_al_garden_hero_land_079_fields_0((void *)&model_al_garden_hero_land_079, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_080[1] = {
ASSET_materials_al_garden_hero_land_080
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_24[18] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_24
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_080[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_080.inc"
    { meshsets_al_garden_hero_land_080_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_24, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_080[16] = {
ASSET_vertices_al_garden_hero_land_080
};

NJS_MODEL model_al_garden_hero_land_080 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_080.inc"
    model_al_garden_hero_land_080_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_080, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_080, (NJS_MATERIAL *)materials_al_garden_hero_land_080)
};

NJS_OBJECT object_al_garden_hero_land_080 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_080.inc"
    object_al_garden_hero_land_080_fields_0((void *)&model_al_garden_hero_land_080, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_081[1] = {
ASSET_materials_al_garden_hero_land_081
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_25[12] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_25
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_081[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_081.inc"
    { meshsets_al_garden_hero_land_081_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_25, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_081[10] = {
ASSET_vertices_al_garden_hero_land_081
};

NJS_MODEL model_al_garden_hero_land_081 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_081.inc"
    model_al_garden_hero_land_081_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_081, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_081, (NJS_MATERIAL *)materials_al_garden_hero_land_081)
};

NJS_OBJECT object_al_garden_hero_land_081 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_081.inc"
    object_al_garden_hero_land_081_fields_0((void *)&model_al_garden_hero_land_081, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_082[1] = {
ASSET_materials_al_garden_hero_land_082
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_26[24] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_26
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_082[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_082.inc"
    { meshsets_al_garden_hero_land_082_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_26, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_082[19] = {
ASSET_vertices_al_garden_hero_land_082
};

NJS_MODEL model_al_garden_hero_land_082 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_082.inc"
    model_al_garden_hero_land_082_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_082, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_082, (NJS_MATERIAL *)materials_al_garden_hero_land_082)
};

NJS_OBJECT object_al_garden_hero_land_082 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_082.inc"
    object_al_garden_hero_land_082_fields_0((void *)&model_al_garden_hero_land_082, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_083[1] = {
ASSET_materials_al_garden_hero_land_083
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_27[10] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_27
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_083[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_083.inc"
    { meshsets_al_garden_hero_land_083_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_27, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_083[8] = {
ASSET_vertices_al_garden_hero_land_083
};

NJS_MODEL model_al_garden_hero_land_083 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_083.inc"
    model_al_garden_hero_land_083_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_083, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_083, (NJS_MATERIAL *)materials_al_garden_hero_land_083)
};

NJS_OBJECT object_al_garden_hero_land_083 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_083.inc"
    object_al_garden_hero_land_083_fields_0((void *)&model_al_garden_hero_land_083, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_084[1] = {
ASSET_materials_al_garden_hero_land_084
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_28[14] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_28
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_084[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_084.inc"
    { meshsets_al_garden_hero_land_084_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_28, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_084[12] = {
ASSET_vertices_al_garden_hero_land_084
};

NJS_MODEL model_al_garden_hero_land_084 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_084.inc"
    model_al_garden_hero_land_084_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_084, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_084, (NJS_MATERIAL *)materials_al_garden_hero_land_084)
};

NJS_OBJECT object_al_garden_hero_land_084 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_084.inc"
    object_al_garden_hero_land_084_fields_0((void *)&model_al_garden_hero_land_084, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_085[1] = {
ASSET_materials_al_garden_hero_land_085
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_29[10] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_29
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_085[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_085.inc"
    { meshsets_al_garden_hero_land_085_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_29, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_085[8] = {
ASSET_vertices_al_garden_hero_land_085
};

NJS_MODEL model_al_garden_hero_land_085 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_085.inc"
    model_al_garden_hero_land_085_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_085, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_085, (NJS_MATERIAL *)materials_al_garden_hero_land_085)
};

NJS_OBJECT object_al_garden_hero_land_085 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_085.inc"
    object_al_garden_hero_land_085_fields_0((void *)&model_al_garden_hero_land_085, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_086[1] = {
ASSET_materials_al_garden_hero_land_086
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_30[38] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_30
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_086[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_086.inc"
    { meshsets_al_garden_hero_land_086_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_30, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_086[18] = {
ASSET_vertices_al_garden_hero_land_086
};

NJS_MODEL model_al_garden_hero_land_086 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_086.inc"
    model_al_garden_hero_land_086_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_086, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_086, (NJS_MATERIAL *)materials_al_garden_hero_land_086)
};

NJS_OBJECT object_al_garden_hero_land_086 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_086.inc"
    object_al_garden_hero_land_086_fields_0((void *)&model_al_garden_hero_land_086, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_056[23] = {
ASSET_positions_al_garden_hero_land_056
};

Uint32 colors0_al_garden_hero_land_056[23] = {
ASSET_colors0_al_garden_hero_land_056
};

NJS_TEX uv0_al_garden_hero_land_056[52] = {
ASSET_uv0_al_garden_hero_land_056
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_056[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_056.inc"
    { vertex_arrays_al_garden_hero_land_056_fields_0((void *)positions_al_garden_hero_land_056) },
    { vertex_arrays_al_garden_hero_land_056_fields_1((void *)colors0_al_garden_hero_land_056) },
    { vertex_arrays_al_garden_hero_land_056_fields_2((void *)uv0_al_garden_hero_land_056) },
    { vertex_arrays_al_garden_hero_land_056_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_056_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_056_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_056_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_056_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_056_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_056_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_056_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_056_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_056[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_056.inc"
    { opaque_meshes_al_garden_hero_land_056_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_056_mesh0, (void *)opaque_display_list_al_garden_hero_land_056_mesh0) },
    { opaque_meshes_al_garden_hero_land_056_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_056_mesh1, (void *)opaque_display_list_al_garden_hero_land_056_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_056 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_056.inc"
    model_al_garden_hero_land_056_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_056, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_056, NULL)
};

GJS_OBJECT object_al_garden_hero_land_056 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_056.inc"
    object_al_garden_hero_land_056_fields_0((void *)&model_al_garden_hero_land_056, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_087[1] = {
ASSET_materials_al_garden_hero_land_087
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_31[20] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_31
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_087[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_087.inc"
    { meshsets_al_garden_hero_land_087_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_31, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_087[12] = {
ASSET_vertices_al_garden_hero_land_087
};

NJS_MODEL model_al_garden_hero_land_087 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_087.inc"
    model_al_garden_hero_land_087_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_087, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_087, (NJS_MATERIAL *)materials_al_garden_hero_land_087)
};

NJS_OBJECT object_al_garden_hero_land_087 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_087.inc"
    object_al_garden_hero_land_087_fields_0((void *)&model_al_garden_hero_land_087, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_055[23] = {
ASSET_positions_al_garden_hero_land_055
};

Uint32 colors0_al_garden_hero_land_055[23] = {
ASSET_colors0_al_garden_hero_land_055
};

NJS_TEX uv0_al_garden_hero_land_055[39] = {
ASSET_uv0_al_garden_hero_land_055
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_055[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_055.inc"
    { vertex_arrays_al_garden_hero_land_055_fields_0((void *)positions_al_garden_hero_land_055) },
    { vertex_arrays_al_garden_hero_land_055_fields_1((void *)colors0_al_garden_hero_land_055) },
    { vertex_arrays_al_garden_hero_land_055_fields_2((void *)uv0_al_garden_hero_land_055) },
    { vertex_arrays_al_garden_hero_land_055_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_055_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_055_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_055_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_055_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_055[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_055.inc"
    { opaque_meshes_al_garden_hero_land_055_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_055_mesh0, (void *)opaque_display_list_al_garden_hero_land_055_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_055 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_055.inc"
    model_al_garden_hero_land_055_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_055, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_055, NULL)
};

GJS_OBJECT object_al_garden_hero_land_055 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_055.inc"
    object_al_garden_hero_land_055_fields_0((void *)&model_al_garden_hero_land_055, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_054[93] = {
ASSET_positions_al_garden_hero_land_054
};

Uint32 colors0_al_garden_hero_land_054[93] = {
ASSET_colors0_al_garden_hero_land_054
};

NJS_TEX uv0_al_garden_hero_land_054[93] = {
ASSET_uv0_al_garden_hero_land_054
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_054[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_054.inc"
    { vertex_arrays_al_garden_hero_land_054_fields_0((void *)positions_al_garden_hero_land_054) },
    { vertex_arrays_al_garden_hero_land_054_fields_1((void *)colors0_al_garden_hero_land_054) },
    { vertex_arrays_al_garden_hero_land_054_fields_2((void *)uv0_al_garden_hero_land_054) },
    { vertex_arrays_al_garden_hero_land_054_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh3[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh4[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh5[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_054_mesh6[1] = {
ASSET_opaque_materials_al_garden_hero_land_054_mesh6
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh3
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh4
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh5[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh5
};

Uint8 opaque_display_list_al_garden_hero_land_054_mesh6[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_054_mesh6
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_054[7] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_054.inc"
    { opaque_meshes_al_garden_hero_land_054_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh0, (void *)opaque_display_list_al_garden_hero_land_054_mesh0) },
    { opaque_meshes_al_garden_hero_land_054_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh1, (void *)opaque_display_list_al_garden_hero_land_054_mesh1) },
    { opaque_meshes_al_garden_hero_land_054_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh2, (void *)opaque_display_list_al_garden_hero_land_054_mesh2) },
    { opaque_meshes_al_garden_hero_land_054_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh3, (void *)opaque_display_list_al_garden_hero_land_054_mesh3) },
    { opaque_meshes_al_garden_hero_land_054_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh4, (void *)opaque_display_list_al_garden_hero_land_054_mesh4) },
    { opaque_meshes_al_garden_hero_land_054_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh5, (void *)opaque_display_list_al_garden_hero_land_054_mesh5) },
    { opaque_meshes_al_garden_hero_land_054_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_054_mesh6, (void *)opaque_display_list_al_garden_hero_land_054_mesh6) },
};

GJS_MODEL model_al_garden_hero_land_054 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_054.inc"
    model_al_garden_hero_land_054_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_054, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_054, NULL)
};

GJS_OBJECT object_al_garden_hero_land_054 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_054.inc"
    object_al_garden_hero_land_054_fields_0((void *)&model_al_garden_hero_land_054, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_053[25] = {
ASSET_positions_al_garden_hero_land_053
};

Uint32 colors0_al_garden_hero_land_053[25] = {
ASSET_colors0_al_garden_hero_land_053
};

NJS_TEX uv0_al_garden_hero_land_053[45] = {
ASSET_uv0_al_garden_hero_land_053
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_053[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_053.inc"
    { vertex_arrays_al_garden_hero_land_053_fields_0((void *)positions_al_garden_hero_land_053) },
    { vertex_arrays_al_garden_hero_land_053_fields_1((void *)colors0_al_garden_hero_land_053) },
    { vertex_arrays_al_garden_hero_land_053_fields_2((void *)uv0_al_garden_hero_land_053) },
    { vertex_arrays_al_garden_hero_land_053_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_053_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_053_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_053_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_053_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_053_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_053_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_053_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_053_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_053_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_053_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_053_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_053_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_053[3] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_053.inc"
    { opaque_meshes_al_garden_hero_land_053_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_053_mesh0, (void *)opaque_display_list_al_garden_hero_land_053_mesh0) },
    { opaque_meshes_al_garden_hero_land_053_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_053_mesh1, (void *)opaque_display_list_al_garden_hero_land_053_mesh1) },
    { opaque_meshes_al_garden_hero_land_053_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_053_mesh2, (void *)opaque_display_list_al_garden_hero_land_053_mesh2) },
};

GJS_MODEL model_al_garden_hero_land_053 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_053.inc"
    model_al_garden_hero_land_053_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_053, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_053, NULL)
};

GJS_OBJECT object_al_garden_hero_land_053 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_053.inc"
    object_al_garden_hero_land_053_fields_0((void *)&model_al_garden_hero_land_053, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_052[31] = {
ASSET_positions_al_garden_hero_land_052
};

Uint32 colors0_al_garden_hero_land_052[31] = {
ASSET_colors0_al_garden_hero_land_052
};

NJS_TEX uv0_al_garden_hero_land_052[52] = {
ASSET_uv0_al_garden_hero_land_052
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_052[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_052.inc"
    { vertex_arrays_al_garden_hero_land_052_fields_0((void *)positions_al_garden_hero_land_052) },
    { vertex_arrays_al_garden_hero_land_052_fields_1((void *)colors0_al_garden_hero_land_052) },
    { vertex_arrays_al_garden_hero_land_052_fields_2((void *)uv0_al_garden_hero_land_052) },
    { vertex_arrays_al_garden_hero_land_052_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_052_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_052_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_052_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_052_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_052_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_052_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_052_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_052_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_052_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_052_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_052_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_052_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_052[3] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_052.inc"
    { opaque_meshes_al_garden_hero_land_052_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_052_mesh0, (void *)opaque_display_list_al_garden_hero_land_052_mesh0) },
    { opaque_meshes_al_garden_hero_land_052_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_052_mesh1, (void *)opaque_display_list_al_garden_hero_land_052_mesh1) },
    { opaque_meshes_al_garden_hero_land_052_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_052_mesh2, (void *)opaque_display_list_al_garden_hero_land_052_mesh2) },
};

GJS_MODEL model_al_garden_hero_land_052 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_052.inc"
    model_al_garden_hero_land_052_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_052, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_052, NULL)
};

GJS_OBJECT object_al_garden_hero_land_052 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_052.inc"
    object_al_garden_hero_land_052_fields_0((void *)&model_al_garden_hero_land_052, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_051[4] = {
ASSET_positions_al_garden_hero_land_051
};

Uint32 colors0_al_garden_hero_land_051[4] = {
ASSET_colors0_al_garden_hero_land_051
};

NJS_TEX uv0_al_garden_hero_land_051[4] = {
ASSET_uv0_al_garden_hero_land_051
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_051[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_051.inc"
    { vertex_arrays_al_garden_hero_land_051_fields_0((void *)positions_al_garden_hero_land_051) },
    { vertex_arrays_al_garden_hero_land_051_fields_1((void *)colors0_al_garden_hero_land_051) },
    { vertex_arrays_al_garden_hero_land_051_fields_2((void *)uv0_al_garden_hero_land_051) },
    { vertex_arrays_al_garden_hero_land_051_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_051_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_051_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_051_mesh0[32] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_051_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_051[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_051.inc"
    { transparent_meshes_al_garden_hero_land_051_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_051_mesh0, (void *)transparent_display_list_al_garden_hero_land_051_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_051 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_051.inc"
    model_al_garden_hero_land_051_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_051, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_051)
};

GJS_OBJECT object_al_garden_hero_land_051 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_051.inc"
    object_al_garden_hero_land_051_fields_0((void *)&model_al_garden_hero_land_051, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_050[22] = {
ASSET_positions_al_garden_hero_land_050
};

Uint32 colors0_al_garden_hero_land_050[22] = {
ASSET_colors0_al_garden_hero_land_050
};

NJS_TEX uv0_al_garden_hero_land_050[41] = {
ASSET_uv0_al_garden_hero_land_050
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_050[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_050.inc"
    { vertex_arrays_al_garden_hero_land_050_fields_0((void *)positions_al_garden_hero_land_050) },
    { vertex_arrays_al_garden_hero_land_050_fields_1((void *)colors0_al_garden_hero_land_050) },
    { vertex_arrays_al_garden_hero_land_050_fields_2((void *)uv0_al_garden_hero_land_050) },
    { vertex_arrays_al_garden_hero_land_050_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_050_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_050_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_050_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_050_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_050_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_050_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_050_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_050_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_050[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_050.inc"
    { opaque_meshes_al_garden_hero_land_050_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_050_mesh0, (void *)opaque_display_list_al_garden_hero_land_050_mesh0) },
    { opaque_meshes_al_garden_hero_land_050_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_050_mesh1, (void *)opaque_display_list_al_garden_hero_land_050_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_050 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_050.inc"
    model_al_garden_hero_land_050_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_050, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_050, NULL)
};

GJS_OBJECT object_al_garden_hero_land_050 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_050.inc"
    object_al_garden_hero_land_050_fields_0((void *)&model_al_garden_hero_land_050, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_049[18] = {
ASSET_positions_al_garden_hero_land_049
};

Uint32 colors0_al_garden_hero_land_049[18] = {
ASSET_colors0_al_garden_hero_land_049
};

NJS_TEX uv0_al_garden_hero_land_049[32] = {
ASSET_uv0_al_garden_hero_land_049
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_049[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_049.inc"
    { vertex_arrays_al_garden_hero_land_049_fields_0((void *)positions_al_garden_hero_land_049) },
    { vertex_arrays_al_garden_hero_land_049_fields_1((void *)colors0_al_garden_hero_land_049) },
    { vertex_arrays_al_garden_hero_land_049_fields_2((void *)uv0_al_garden_hero_land_049) },
    { vertex_arrays_al_garden_hero_land_049_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_049_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_049_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_049_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_049_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_049[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_049.inc"
    { opaque_meshes_al_garden_hero_land_049_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_049_mesh0, (void *)opaque_display_list_al_garden_hero_land_049_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_049 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_049.inc"
    model_al_garden_hero_land_049_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_049, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_049, NULL)
};

GJS_OBJECT object_al_garden_hero_land_049 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_049.inc"
    object_al_garden_hero_land_049_fields_0((void *)&model_al_garden_hero_land_049, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_048[19] = {
ASSET_positions_al_garden_hero_land_048
};

Uint32 colors0_al_garden_hero_land_048[19] = {
ASSET_colors0_al_garden_hero_land_048
};

NJS_TEX uv0_al_garden_hero_land_048[31] = {
ASSET_uv0_al_garden_hero_land_048
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_048[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_048.inc"
    { vertex_arrays_al_garden_hero_land_048_fields_0((void *)positions_al_garden_hero_land_048) },
    { vertex_arrays_al_garden_hero_land_048_fields_1((void *)colors0_al_garden_hero_land_048) },
    { vertex_arrays_al_garden_hero_land_048_fields_2((void *)uv0_al_garden_hero_land_048) },
    { vertex_arrays_al_garden_hero_land_048_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_048_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_048_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_048_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_048_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_048[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_048.inc"
    { opaque_meshes_al_garden_hero_land_048_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_048_mesh0, (void *)opaque_display_list_al_garden_hero_land_048_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_048 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_048.inc"
    model_al_garden_hero_land_048_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_048, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_048, NULL)
};

GJS_OBJECT object_al_garden_hero_land_048 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_048.inc"
    object_al_garden_hero_land_048_fields_0((void *)&model_al_garden_hero_land_048, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_047[9] = {
ASSET_positions_al_garden_hero_land_047
};

Uint32 colors0_al_garden_hero_land_047[9] = {
ASSET_colors0_al_garden_hero_land_047
};

NJS_TEX uv0_al_garden_hero_land_047[14] = {
ASSET_uv0_al_garden_hero_land_047
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_047[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_047.inc"
    { vertex_arrays_al_garden_hero_land_047_fields_0((void *)positions_al_garden_hero_land_047) },
    { vertex_arrays_al_garden_hero_land_047_fields_1((void *)colors0_al_garden_hero_land_047) },
    { vertex_arrays_al_garden_hero_land_047_fields_2((void *)uv0_al_garden_hero_land_047) },
    { vertex_arrays_al_garden_hero_land_047_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_047_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_047_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_047_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_047_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_047[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_047.inc"
    { opaque_meshes_al_garden_hero_land_047_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_047_mesh0, (void *)opaque_display_list_al_garden_hero_land_047_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_047 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_047.inc"
    model_al_garden_hero_land_047_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_047, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_047, NULL)
};

GJS_OBJECT object_al_garden_hero_land_047 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_047.inc"
    object_al_garden_hero_land_047_fields_0((void *)&model_al_garden_hero_land_047, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_046[20] = {
ASSET_positions_al_garden_hero_land_046
};

Uint32 colors0_al_garden_hero_land_046[20] = {
ASSET_colors0_al_garden_hero_land_046
};

NJS_TEX uv0_al_garden_hero_land_046[38] = {
ASSET_uv0_al_garden_hero_land_046
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_046[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_046.inc"
    { vertex_arrays_al_garden_hero_land_046_fields_0((void *)positions_al_garden_hero_land_046) },
    { vertex_arrays_al_garden_hero_land_046_fields_1((void *)colors0_al_garden_hero_land_046) },
    { vertex_arrays_al_garden_hero_land_046_fields_2((void *)uv0_al_garden_hero_land_046) },
    { vertex_arrays_al_garden_hero_land_046_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_046_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_046_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_046_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_046_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_046[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_046.inc"
    { opaque_meshes_al_garden_hero_land_046_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_046_mesh0, (void *)opaque_display_list_al_garden_hero_land_046_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_046 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_046.inc"
    model_al_garden_hero_land_046_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_046, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_046, NULL)
};

GJS_OBJECT object_al_garden_hero_land_046 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_046.inc"
    object_al_garden_hero_land_046_fields_0((void *)&model_al_garden_hero_land_046, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_045[13] = {
ASSET_positions_al_garden_hero_land_045
};

Uint32 colors0_al_garden_hero_land_045[13] = {
ASSET_colors0_al_garden_hero_land_045
};

NJS_TEX uv0_al_garden_hero_land_045[20] = {
ASSET_uv0_al_garden_hero_land_045
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_045[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_045.inc"
    { vertex_arrays_al_garden_hero_land_045_fields_0((void *)positions_al_garden_hero_land_045) },
    { vertex_arrays_al_garden_hero_land_045_fields_1((void *)colors0_al_garden_hero_land_045) },
    { vertex_arrays_al_garden_hero_land_045_fields_2((void *)uv0_al_garden_hero_land_045) },
    { vertex_arrays_al_garden_hero_land_045_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_045_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_045_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_045_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_045_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_045[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_045.inc"
    { opaque_meshes_al_garden_hero_land_045_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_045_mesh0, (void *)opaque_display_list_al_garden_hero_land_045_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_045 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_045.inc"
    model_al_garden_hero_land_045_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_045, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_045, NULL)
};

GJS_OBJECT object_al_garden_hero_land_045 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_045.inc"
    object_al_garden_hero_land_045_fields_0((void *)&model_al_garden_hero_land_045, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_044[17] = {
ASSET_positions_al_garden_hero_land_044
};

Uint32 colors0_al_garden_hero_land_044[17] = {
ASSET_colors0_al_garden_hero_land_044
};

NJS_TEX uv0_al_garden_hero_land_044[32] = {
ASSET_uv0_al_garden_hero_land_044
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_044[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_044.inc"
    { vertex_arrays_al_garden_hero_land_044_fields_0((void *)positions_al_garden_hero_land_044) },
    { vertex_arrays_al_garden_hero_land_044_fields_1((void *)colors0_al_garden_hero_land_044) },
    { vertex_arrays_al_garden_hero_land_044_fields_2((void *)uv0_al_garden_hero_land_044) },
    { vertex_arrays_al_garden_hero_land_044_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_044_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_044_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_044_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_044_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_044[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_044.inc"
    { opaque_meshes_al_garden_hero_land_044_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_044_mesh0, (void *)opaque_display_list_al_garden_hero_land_044_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_044 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_044.inc"
    model_al_garden_hero_land_044_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_044, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_044, NULL)
};

GJS_OBJECT object_al_garden_hero_land_044 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_044.inc"
    object_al_garden_hero_land_044_fields_0((void *)&model_al_garden_hero_land_044, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_043[12] = {
ASSET_positions_al_garden_hero_land_043
};

Uint32 colors0_al_garden_hero_land_043[12] = {
ASSET_colors0_al_garden_hero_land_043
};

NJS_TEX uv0_al_garden_hero_land_043[16] = {
ASSET_uv0_al_garden_hero_land_043
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_043[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_043.inc"
    { vertex_arrays_al_garden_hero_land_043_fields_0((void *)positions_al_garden_hero_land_043) },
    { vertex_arrays_al_garden_hero_land_043_fields_1((void *)colors0_al_garden_hero_land_043) },
    { vertex_arrays_al_garden_hero_land_043_fields_2((void *)uv0_al_garden_hero_land_043) },
    { vertex_arrays_al_garden_hero_land_043_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_043_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_043_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_043_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_043_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_043[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_043.inc"
    { opaque_meshes_al_garden_hero_land_043_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_043_mesh0, (void *)opaque_display_list_al_garden_hero_land_043_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_043 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_043.inc"
    model_al_garden_hero_land_043_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_043, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_043, NULL)
};

GJS_OBJECT object_al_garden_hero_land_043 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_043.inc"
    object_al_garden_hero_land_043_fields_0((void *)&model_al_garden_hero_land_043, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_042[20] = {
ASSET_positions_al_garden_hero_land_042
};

Uint32 colors0_al_garden_hero_land_042[20] = {
ASSET_colors0_al_garden_hero_land_042
};

NJS_TEX uv0_al_garden_hero_land_042[33] = {
ASSET_uv0_al_garden_hero_land_042
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_042[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_042.inc"
    { vertex_arrays_al_garden_hero_land_042_fields_0((void *)positions_al_garden_hero_land_042) },
    { vertex_arrays_al_garden_hero_land_042_fields_1((void *)colors0_al_garden_hero_land_042) },
    { vertex_arrays_al_garden_hero_land_042_fields_2((void *)uv0_al_garden_hero_land_042) },
    { vertex_arrays_al_garden_hero_land_042_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_042_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_042_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_042_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_042_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_042[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_042.inc"
    { opaque_meshes_al_garden_hero_land_042_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_042_mesh0, (void *)opaque_display_list_al_garden_hero_land_042_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_042 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_042.inc"
    model_al_garden_hero_land_042_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_042, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_042, NULL)
};

GJS_OBJECT object_al_garden_hero_land_042 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_042.inc"
    object_al_garden_hero_land_042_fields_0((void *)&model_al_garden_hero_land_042, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_041[21] = {
ASSET_positions_al_garden_hero_land_041
};

Uint32 colors0_al_garden_hero_land_041[21] = {
ASSET_colors0_al_garden_hero_land_041
};

NJS_TEX uv0_al_garden_hero_land_041[38] = {
ASSET_uv0_al_garden_hero_land_041
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_041[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_041.inc"
    { vertex_arrays_al_garden_hero_land_041_fields_0((void *)positions_al_garden_hero_land_041) },
    { vertex_arrays_al_garden_hero_land_041_fields_1((void *)colors0_al_garden_hero_land_041) },
    { vertex_arrays_al_garden_hero_land_041_fields_2((void *)uv0_al_garden_hero_land_041) },
    { vertex_arrays_al_garden_hero_land_041_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_041_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_041_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_041_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_041_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_041[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_041.inc"
    { opaque_meshes_al_garden_hero_land_041_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_041_mesh0, (void *)opaque_display_list_al_garden_hero_land_041_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_041 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_041.inc"
    model_al_garden_hero_land_041_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_041, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_041, NULL)
};

GJS_OBJECT object_al_garden_hero_land_041 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_041.inc"
    object_al_garden_hero_land_041_fields_0((void *)&model_al_garden_hero_land_041, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_040[4] = {
ASSET_positions_al_garden_hero_land_040
};

Uint32 colors0_al_garden_hero_land_040[4] = {
ASSET_colors0_al_garden_hero_land_040
};

NJS_TEX uv0_al_garden_hero_land_040[4] = {
ASSET_uv0_al_garden_hero_land_040
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_040[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_040.inc"
    { vertex_arrays_al_garden_hero_land_040_fields_0((void *)positions_al_garden_hero_land_040) },
    { vertex_arrays_al_garden_hero_land_040_fields_1((void *)colors0_al_garden_hero_land_040) },
    { vertex_arrays_al_garden_hero_land_040_fields_2((void *)uv0_al_garden_hero_land_040) },
    { vertex_arrays_al_garden_hero_land_040_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_040_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_040_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_040_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_040_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_040[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_040.inc"
    { opaque_meshes_al_garden_hero_land_040_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_040_mesh0, (void *)opaque_display_list_al_garden_hero_land_040_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_040 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_040.inc"
    model_al_garden_hero_land_040_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_040, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_040, NULL)
};

GJS_OBJECT object_al_garden_hero_land_040 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_040.inc"
    object_al_garden_hero_land_040_fields_0((void *)&model_al_garden_hero_land_040, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_039[22] = {
ASSET_positions_al_garden_hero_land_039
};

Uint32 colors0_al_garden_hero_land_039[22] = {
ASSET_colors0_al_garden_hero_land_039
};

NJS_TEX uv0_al_garden_hero_land_039[40] = {
ASSET_uv0_al_garden_hero_land_039
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_039[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_039.inc"
    { vertex_arrays_al_garden_hero_land_039_fields_0((void *)positions_al_garden_hero_land_039) },
    { vertex_arrays_al_garden_hero_land_039_fields_1((void *)colors0_al_garden_hero_land_039) },
    { vertex_arrays_al_garden_hero_land_039_fields_2((void *)uv0_al_garden_hero_land_039) },
    { vertex_arrays_al_garden_hero_land_039_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_039_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_039_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_039_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_039_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_039_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_039_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_039_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_039_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_039[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_039.inc"
    { opaque_meshes_al_garden_hero_land_039_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_039_mesh0, (void *)opaque_display_list_al_garden_hero_land_039_mesh0) },
    { opaque_meshes_al_garden_hero_land_039_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_039_mesh1, (void *)opaque_display_list_al_garden_hero_land_039_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_039 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_039.inc"
    model_al_garden_hero_land_039_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_039, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_039, NULL)
};

GJS_OBJECT object_al_garden_hero_land_039 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_039.inc"
    object_al_garden_hero_land_039_fields_0((void *)&model_al_garden_hero_land_039, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_038[11] = {
ASSET_positions_al_garden_hero_land_038
};

Uint32 colors0_al_garden_hero_land_038[11] = {
ASSET_colors0_al_garden_hero_land_038
};

NJS_TEX uv0_al_garden_hero_land_038[17] = {
ASSET_uv0_al_garden_hero_land_038
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_038[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_038.inc"
    { vertex_arrays_al_garden_hero_land_038_fields_0((void *)positions_al_garden_hero_land_038) },
    { vertex_arrays_al_garden_hero_land_038_fields_1((void *)colors0_al_garden_hero_land_038) },
    { vertex_arrays_al_garden_hero_land_038_fields_2((void *)uv0_al_garden_hero_land_038) },
    { vertex_arrays_al_garden_hero_land_038_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_038_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_038_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_038_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_038_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_038[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_038.inc"
    { opaque_meshes_al_garden_hero_land_038_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_038_mesh0, (void *)opaque_display_list_al_garden_hero_land_038_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_038 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_038.inc"
    model_al_garden_hero_land_038_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_038, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_038, NULL)
};

GJS_OBJECT object_al_garden_hero_land_038 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_038.inc"
    object_al_garden_hero_land_038_fields_0((void *)&model_al_garden_hero_land_038, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_037[16] = {
ASSET_positions_al_garden_hero_land_037
};

Uint32 colors0_al_garden_hero_land_037[16] = {
ASSET_colors0_al_garden_hero_land_037
};

NJS_TEX uv0_al_garden_hero_land_037[25] = {
ASSET_uv0_al_garden_hero_land_037
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_037[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_037.inc"
    { vertex_arrays_al_garden_hero_land_037_fields_0((void *)positions_al_garden_hero_land_037) },
    { vertex_arrays_al_garden_hero_land_037_fields_1((void *)colors0_al_garden_hero_land_037) },
    { vertex_arrays_al_garden_hero_land_037_fields_2((void *)uv0_al_garden_hero_land_037) },
    { vertex_arrays_al_garden_hero_land_037_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_037_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_037_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_037_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_037_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_037_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_037_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_037_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_037_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_037[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_037.inc"
    { opaque_meshes_al_garden_hero_land_037_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_037_mesh0, (void *)opaque_display_list_al_garden_hero_land_037_mesh0) },
    { opaque_meshes_al_garden_hero_land_037_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_037_mesh1, (void *)opaque_display_list_al_garden_hero_land_037_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_037 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_037.inc"
    model_al_garden_hero_land_037_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_037, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_037, NULL)
};

GJS_OBJECT object_al_garden_hero_land_037 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_037.inc"
    object_al_garden_hero_land_037_fields_0((void *)&model_al_garden_hero_land_037, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_036[34] = {
ASSET_positions_al_garden_hero_land_036
};

Uint32 colors0_al_garden_hero_land_036[34] = {
ASSET_colors0_al_garden_hero_land_036
};

NJS_TEX uv0_al_garden_hero_land_036[97] = {
ASSET_uv0_al_garden_hero_land_036
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_036[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_036.inc"
    { vertex_arrays_al_garden_hero_land_036_fields_0((void *)positions_al_garden_hero_land_036) },
    { vertex_arrays_al_garden_hero_land_036_fields_1((void *)colors0_al_garden_hero_land_036) },
    { vertex_arrays_al_garden_hero_land_036_fields_2((void *)uv0_al_garden_hero_land_036) },
    { vertex_arrays_al_garden_hero_land_036_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_036_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_036_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_036_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_036_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_036_mesh0[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_036_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_036_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_036_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_036[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_036.inc"
    { opaque_meshes_al_garden_hero_land_036_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_036_mesh0, (void *)opaque_display_list_al_garden_hero_land_036_mesh0) },
    { opaque_meshes_al_garden_hero_land_036_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_036_mesh1, (void *)opaque_display_list_al_garden_hero_land_036_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_036 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_036.inc"
    model_al_garden_hero_land_036_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_036, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_036, NULL)
};

GJS_OBJECT object_al_garden_hero_land_036 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_036.inc"
    object_al_garden_hero_land_036_fields_0((void *)&model_al_garden_hero_land_036, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_035[18] = {
ASSET_positions_al_garden_hero_land_035
};

Uint32 colors0_al_garden_hero_land_035[18] = {
ASSET_colors0_al_garden_hero_land_035
};

NJS_TEX uv0_al_garden_hero_land_035[34] = {
ASSET_uv0_al_garden_hero_land_035
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_035[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_035.inc"
    { vertex_arrays_al_garden_hero_land_035_fields_0((void *)positions_al_garden_hero_land_035) },
    { vertex_arrays_al_garden_hero_land_035_fields_1((void *)colors0_al_garden_hero_land_035) },
    { vertex_arrays_al_garden_hero_land_035_fields_2((void *)uv0_al_garden_hero_land_035) },
    { vertex_arrays_al_garden_hero_land_035_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_035_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_035_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_035_mesh0[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_035_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_035[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_035.inc"
    { transparent_meshes_al_garden_hero_land_035_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_035_mesh0, (void *)transparent_display_list_al_garden_hero_land_035_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_035 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_035.inc"
    model_al_garden_hero_land_035_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_035, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_035)
};

GJS_OBJECT object_al_garden_hero_land_035 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_035.inc"
    object_al_garden_hero_land_035_fields_0((void *)&model_al_garden_hero_land_035, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_034[27] = {
ASSET_positions_al_garden_hero_land_034
};

Uint32 colors0_al_garden_hero_land_034[27] = {
ASSET_colors0_al_garden_hero_land_034
};

NJS_TEX uv0_al_garden_hero_land_034[48] = {
ASSET_uv0_al_garden_hero_land_034
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_034[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_034.inc"
    { vertex_arrays_al_garden_hero_land_034_fields_0((void *)positions_al_garden_hero_land_034) },
    { vertex_arrays_al_garden_hero_land_034_fields_1((void *)colors0_al_garden_hero_land_034) },
    { vertex_arrays_al_garden_hero_land_034_fields_2((void *)uv0_al_garden_hero_land_034) },
    { vertex_arrays_al_garden_hero_land_034_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_034_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_034_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_034_mesh0[192] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_034_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_034[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_034.inc"
    { transparent_meshes_al_garden_hero_land_034_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_034_mesh0, (void *)transparent_display_list_al_garden_hero_land_034_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_034 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_034.inc"
    model_al_garden_hero_land_034_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_034, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_034)
};

GJS_OBJECT object_al_garden_hero_land_034 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_034.inc"
    object_al_garden_hero_land_034_fields_0((void *)&model_al_garden_hero_land_034, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_033[14] = {
ASSET_positions_al_garden_hero_land_033
};

Uint32 colors0_al_garden_hero_land_033[14] = {
ASSET_colors0_al_garden_hero_land_033
};

NJS_TEX uv0_al_garden_hero_land_033[16] = {
ASSET_uv0_al_garden_hero_land_033
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_033[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_033.inc"
    { vertex_arrays_al_garden_hero_land_033_fields_0((void *)positions_al_garden_hero_land_033) },
    { vertex_arrays_al_garden_hero_land_033_fields_1((void *)colors0_al_garden_hero_land_033) },
    { vertex_arrays_al_garden_hero_land_033_fields_2((void *)uv0_al_garden_hero_land_033) },
    { vertex_arrays_al_garden_hero_land_033_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_033_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_033_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_033_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_033_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_033[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_033.inc"
    { transparent_meshes_al_garden_hero_land_033_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_033_mesh0, (void *)transparent_display_list_al_garden_hero_land_033_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_033 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_033.inc"
    model_al_garden_hero_land_033_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_033, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_033)
};

GJS_OBJECT object_al_garden_hero_land_033 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_033.inc"
    object_al_garden_hero_land_033_fields_0((void *)&model_al_garden_hero_land_033, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_032[14] = {
ASSET_positions_al_garden_hero_land_032
};

Uint32 colors0_al_garden_hero_land_032[14] = {
ASSET_colors0_al_garden_hero_land_032
};

NJS_TEX uv0_al_garden_hero_land_032[16] = {
ASSET_uv0_al_garden_hero_land_032
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_032[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_032.inc"
    { vertex_arrays_al_garden_hero_land_032_fields_0((void *)positions_al_garden_hero_land_032) },
    { vertex_arrays_al_garden_hero_land_032_fields_1((void *)colors0_al_garden_hero_land_032) },
    { vertex_arrays_al_garden_hero_land_032_fields_2((void *)uv0_al_garden_hero_land_032) },
    { vertex_arrays_al_garden_hero_land_032_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_032_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_032_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_032_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_032_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_032[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_032.inc"
    { transparent_meshes_al_garden_hero_land_032_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_032_mesh0, (void *)transparent_display_list_al_garden_hero_land_032_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_032 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_032.inc"
    model_al_garden_hero_land_032_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_032, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_032)
};

GJS_OBJECT object_al_garden_hero_land_032 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_032.inc"
    object_al_garden_hero_land_032_fields_0((void *)&model_al_garden_hero_land_032, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_031[14] = {
ASSET_positions_al_garden_hero_land_031
};

Uint32 colors0_al_garden_hero_land_031[14] = {
ASSET_colors0_al_garden_hero_land_031
};

NJS_TEX uv0_al_garden_hero_land_031[16] = {
ASSET_uv0_al_garden_hero_land_031
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_031[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_031.inc"
    { vertex_arrays_al_garden_hero_land_031_fields_0((void *)positions_al_garden_hero_land_031) },
    { vertex_arrays_al_garden_hero_land_031_fields_1((void *)colors0_al_garden_hero_land_031) },
    { vertex_arrays_al_garden_hero_land_031_fields_2((void *)uv0_al_garden_hero_land_031) },
    { vertex_arrays_al_garden_hero_land_031_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_031_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_031_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_031_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_031_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_031[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_031.inc"
    { transparent_meshes_al_garden_hero_land_031_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_031_mesh0, (void *)transparent_display_list_al_garden_hero_land_031_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_031 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_031.inc"
    model_al_garden_hero_land_031_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_031, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_031)
};

GJS_OBJECT object_al_garden_hero_land_031 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_031.inc"
    object_al_garden_hero_land_031_fields_0((void *)&model_al_garden_hero_land_031, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_030[14] = {
ASSET_positions_al_garden_hero_land_030
};

Uint32 colors0_al_garden_hero_land_030[14] = {
ASSET_colors0_al_garden_hero_land_030
};

NJS_TEX uv0_al_garden_hero_land_030[16] = {
ASSET_uv0_al_garden_hero_land_030
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_030[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_030.inc"
    { vertex_arrays_al_garden_hero_land_030_fields_0((void *)positions_al_garden_hero_land_030) },
    { vertex_arrays_al_garden_hero_land_030_fields_1((void *)colors0_al_garden_hero_land_030) },
    { vertex_arrays_al_garden_hero_land_030_fields_2((void *)uv0_al_garden_hero_land_030) },
    { vertex_arrays_al_garden_hero_land_030_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_030_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_030_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_030_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_030_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_030[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_030.inc"
    { transparent_meshes_al_garden_hero_land_030_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_030_mesh0, (void *)transparent_display_list_al_garden_hero_land_030_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_030 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_030.inc"
    model_al_garden_hero_land_030_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_030, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_030)
};

GJS_OBJECT object_al_garden_hero_land_030 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_030.inc"
    object_al_garden_hero_land_030_fields_0((void *)&model_al_garden_hero_land_030, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_029[17] = {
ASSET_positions_al_garden_hero_land_029
};

Uint32 colors0_al_garden_hero_land_029[17] = {
ASSET_colors0_al_garden_hero_land_029
};

NJS_TEX uv0_al_garden_hero_land_029[28] = {
ASSET_uv0_al_garden_hero_land_029
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_029[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_029.inc"
    { vertex_arrays_al_garden_hero_land_029_fields_0((void *)positions_al_garden_hero_land_029) },
    { vertex_arrays_al_garden_hero_land_029_fields_1((void *)colors0_al_garden_hero_land_029) },
    { vertex_arrays_al_garden_hero_land_029_fields_2((void *)uv0_al_garden_hero_land_029) },
    { vertex_arrays_al_garden_hero_land_029_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_029_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_029_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_029_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_029_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_029[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_029.inc"
    { opaque_meshes_al_garden_hero_land_029_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_029_mesh0, (void *)opaque_display_list_al_garden_hero_land_029_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_029 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_029.inc"
    model_al_garden_hero_land_029_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_029, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_029, NULL)
};

GJS_OBJECT object_al_garden_hero_land_029 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_029.inc"
    object_al_garden_hero_land_029_fields_0((void *)&model_al_garden_hero_land_029, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_028[15] = {
ASSET_positions_al_garden_hero_land_028
};

Uint32 colors0_al_garden_hero_land_028[15] = {
ASSET_colors0_al_garden_hero_land_028
};

NJS_TEX uv0_al_garden_hero_land_028[22] = {
ASSET_uv0_al_garden_hero_land_028
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_028[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_028.inc"
    { vertex_arrays_al_garden_hero_land_028_fields_0((void *)positions_al_garden_hero_land_028) },
    { vertex_arrays_al_garden_hero_land_028_fields_1((void *)colors0_al_garden_hero_land_028) },
    { vertex_arrays_al_garden_hero_land_028_fields_2((void *)uv0_al_garden_hero_land_028) },
    { vertex_arrays_al_garden_hero_land_028_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_028_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_028_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_028_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_028_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_028[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_028.inc"
    { opaque_meshes_al_garden_hero_land_028_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_028_mesh0, (void *)opaque_display_list_al_garden_hero_land_028_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_028 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_028.inc"
    model_al_garden_hero_land_028_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_028, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_028, NULL)
};

GJS_OBJECT object_al_garden_hero_land_028 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_028.inc"
    object_al_garden_hero_land_028_fields_0((void *)&model_al_garden_hero_land_028, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_027[24] = {
ASSET_positions_al_garden_hero_land_027
};

Uint32 colors0_al_garden_hero_land_027[24] = {
ASSET_colors0_al_garden_hero_land_027
};

NJS_TEX uv0_al_garden_hero_land_027[26] = {
ASSET_uv0_al_garden_hero_land_027
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_027[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_027.inc"
    { vertex_arrays_al_garden_hero_land_027_fields_0((void *)positions_al_garden_hero_land_027) },
    { vertex_arrays_al_garden_hero_land_027_fields_1((void *)colors0_al_garden_hero_land_027) },
    { vertex_arrays_al_garden_hero_land_027_fields_2((void *)uv0_al_garden_hero_land_027) },
    { vertex_arrays_al_garden_hero_land_027_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_027_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_027_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_027_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_027_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_027[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_027.inc"
    { opaque_meshes_al_garden_hero_land_027_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_027_mesh0, (void *)opaque_display_list_al_garden_hero_land_027_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_027 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_027.inc"
    model_al_garden_hero_land_027_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_027, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_027, NULL)
};

GJS_OBJECT object_al_garden_hero_land_027 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_027.inc"
    object_al_garden_hero_land_027_fields_0((void *)&model_al_garden_hero_land_027, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_026[21] = {
ASSET_positions_al_garden_hero_land_026
};

Uint32 colors0_al_garden_hero_land_026[21] = {
ASSET_colors0_al_garden_hero_land_026
};

NJS_TEX uv0_al_garden_hero_land_026[22] = {
ASSET_uv0_al_garden_hero_land_026
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_026[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_026.inc"
    { vertex_arrays_al_garden_hero_land_026_fields_0((void *)positions_al_garden_hero_land_026) },
    { vertex_arrays_al_garden_hero_land_026_fields_1((void *)colors0_al_garden_hero_land_026) },
    { vertex_arrays_al_garden_hero_land_026_fields_2((void *)uv0_al_garden_hero_land_026) },
    { vertex_arrays_al_garden_hero_land_026_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_026_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_026_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_026_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_026_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_026[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_026.inc"
    { opaque_meshes_al_garden_hero_land_026_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_026_mesh0, (void *)opaque_display_list_al_garden_hero_land_026_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_026 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_026.inc"
    model_al_garden_hero_land_026_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_026, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_026, NULL)
};

GJS_OBJECT object_al_garden_hero_land_026 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_026.inc"
    object_al_garden_hero_land_026_fields_0((void *)&model_al_garden_hero_land_026, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_025[97] = {
ASSET_positions_al_garden_hero_land_025
};

Uint32 colors0_al_garden_hero_land_025[97] = {
ASSET_colors0_al_garden_hero_land_025
};

NJS_TEX uv0_al_garden_hero_land_025[101] = {
ASSET_uv0_al_garden_hero_land_025
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_025[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_025.inc"
    { vertex_arrays_al_garden_hero_land_025_fields_0((void *)positions_al_garden_hero_land_025) },
    { vertex_arrays_al_garden_hero_land_025_fields_1((void *)colors0_al_garden_hero_land_025) },
    { vertex_arrays_al_garden_hero_land_025_fields_2((void *)uv0_al_garden_hero_land_025) },
    { vertex_arrays_al_garden_hero_land_025_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_025_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_025_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_025_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_025_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_025_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_025_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_025_mesh0[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_025_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_025_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_025_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_025_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_025_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_025[3] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_025.inc"
    { opaque_meshes_al_garden_hero_land_025_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_025_mesh0, (void *)opaque_display_list_al_garden_hero_land_025_mesh0) },
    { opaque_meshes_al_garden_hero_land_025_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_025_mesh1, (void *)opaque_display_list_al_garden_hero_land_025_mesh1) },
    { opaque_meshes_al_garden_hero_land_025_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_025_mesh2, (void *)opaque_display_list_al_garden_hero_land_025_mesh2) },
};

GJS_MODEL model_al_garden_hero_land_025 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_025.inc"
    model_al_garden_hero_land_025_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_025, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_025, NULL)
};

GJS_OBJECT object_al_garden_hero_land_025 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_025.inc"
    object_al_garden_hero_land_025_fields_0((void *)&model_al_garden_hero_land_025, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_024[31] = {
ASSET_positions_al_garden_hero_land_024
};

Uint32 colors0_al_garden_hero_land_024[31] = {
ASSET_colors0_al_garden_hero_land_024
};

NJS_TEX uv0_al_garden_hero_land_024[52] = {
ASSET_uv0_al_garden_hero_land_024
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_024[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_024.inc"
    { vertex_arrays_al_garden_hero_land_024_fields_0((void *)positions_al_garden_hero_land_024) },
    { vertex_arrays_al_garden_hero_land_024_fields_1((void *)colors0_al_garden_hero_land_024) },
    { vertex_arrays_al_garden_hero_land_024_fields_2((void *)uv0_al_garden_hero_land_024) },
    { vertex_arrays_al_garden_hero_land_024_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_024_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_024_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_024_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_024_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_024_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_024_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_024_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_024_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_024_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_024_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_024_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_024_mesh2
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_024[3] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_024.inc"
    { opaque_meshes_al_garden_hero_land_024_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_024_mesh0, (void *)opaque_display_list_al_garden_hero_land_024_mesh0) },
    { opaque_meshes_al_garden_hero_land_024_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_024_mesh1, (void *)opaque_display_list_al_garden_hero_land_024_mesh1) },
    { opaque_meshes_al_garden_hero_land_024_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_024_mesh2, (void *)opaque_display_list_al_garden_hero_land_024_mesh2) },
};

GJS_MODEL model_al_garden_hero_land_024 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_024.inc"
    model_al_garden_hero_land_024_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_024, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_024, NULL)
};

GJS_OBJECT object_al_garden_hero_land_024 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_024.inc"
    object_al_garden_hero_land_024_fields_0((void *)&model_al_garden_hero_land_024, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_023[119] = {
ASSET_positions_al_garden_hero_land_023
};

Uint32 colors0_al_garden_hero_land_023[119] = {
ASSET_colors0_al_garden_hero_land_023
};

NJS_TEX uv0_al_garden_hero_land_023[149] = {
ASSET_uv0_al_garden_hero_land_023
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_023[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_023.inc"
    { vertex_arrays_al_garden_hero_land_023_fields_0((void *)positions_al_garden_hero_land_023) },
    { vertex_arrays_al_garden_hero_land_023_fields_1((void *)colors0_al_garden_hero_land_023) },
    { vertex_arrays_al_garden_hero_land_023_fields_2((void *)uv0_al_garden_hero_land_023) },
    { vertex_arrays_al_garden_hero_land_023_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh3[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh4[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh5[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh6[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh6
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh7[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh7
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh8[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh8
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh9[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh9
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh10[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh10
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_023_mesh11[1] = {
ASSET_opaque_materials_al_garden_hero_land_023_mesh11
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh2[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh3
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh4[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh4
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh5
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh6
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh7[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh7
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh8[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh8
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh9[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh9
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh10[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh10
};

Uint8 opaque_display_list_al_garden_hero_land_023_mesh11[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_023_mesh11
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_023[12] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_023.inc"
    { opaque_meshes_al_garden_hero_land_023_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh0, (void *)opaque_display_list_al_garden_hero_land_023_mesh0) },
    { opaque_meshes_al_garden_hero_land_023_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh1, (void *)opaque_display_list_al_garden_hero_land_023_mesh1) },
    { opaque_meshes_al_garden_hero_land_023_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh2, (void *)opaque_display_list_al_garden_hero_land_023_mesh2) },
    { opaque_meshes_al_garden_hero_land_023_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh3, (void *)opaque_display_list_al_garden_hero_land_023_mesh3) },
    { opaque_meshes_al_garden_hero_land_023_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh4, (void *)opaque_display_list_al_garden_hero_land_023_mesh4) },
    { opaque_meshes_al_garden_hero_land_023_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh5, (void *)opaque_display_list_al_garden_hero_land_023_mesh5) },
    { opaque_meshes_al_garden_hero_land_023_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh6, (void *)opaque_display_list_al_garden_hero_land_023_mesh6) },
    { opaque_meshes_al_garden_hero_land_023_fields_7((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh7, (void *)opaque_display_list_al_garden_hero_land_023_mesh7) },
    { opaque_meshes_al_garden_hero_land_023_fields_8((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh8, (void *)opaque_display_list_al_garden_hero_land_023_mesh8) },
    { opaque_meshes_al_garden_hero_land_023_fields_9((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh9, (void *)opaque_display_list_al_garden_hero_land_023_mesh9) },
    { opaque_meshes_al_garden_hero_land_023_fields_10((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh10, (void *)opaque_display_list_al_garden_hero_land_023_mesh10) },
    { opaque_meshes_al_garden_hero_land_023_fields_11((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_023_mesh11, (void *)opaque_display_list_al_garden_hero_land_023_mesh11) },
};

GJS_MODEL model_al_garden_hero_land_023 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_023.inc"
    model_al_garden_hero_land_023_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_023, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_023, NULL)
};

GJS_OBJECT object_al_garden_hero_land_023 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_023.inc"
    object_al_garden_hero_land_023_fields_0((void *)&model_al_garden_hero_land_023, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_022[18] = {
ASSET_positions_al_garden_hero_land_022
};

Uint32 colors0_al_garden_hero_land_022[18] = {
ASSET_colors0_al_garden_hero_land_022
};

NJS_TEX uv0_al_garden_hero_land_022[26] = {
ASSET_uv0_al_garden_hero_land_022
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_022[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_022.inc"
    { vertex_arrays_al_garden_hero_land_022_fields_0((void *)positions_al_garden_hero_land_022) },
    { vertex_arrays_al_garden_hero_land_022_fields_1((void *)colors0_al_garden_hero_land_022) },
    { vertex_arrays_al_garden_hero_land_022_fields_2((void *)uv0_al_garden_hero_land_022) },
    { vertex_arrays_al_garden_hero_land_022_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_022_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_022_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_022_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_022_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_022_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_022_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_022_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_022_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_022_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_022_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_022_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_022_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_022_mesh3[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_022_mesh3
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_022[4] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_022.inc"
    { opaque_meshes_al_garden_hero_land_022_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_022_mesh0, (void *)opaque_display_list_al_garden_hero_land_022_mesh0) },
    { opaque_meshes_al_garden_hero_land_022_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_022_mesh1, (void *)opaque_display_list_al_garden_hero_land_022_mesh1) },
    { opaque_meshes_al_garden_hero_land_022_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_022_mesh2, (void *)opaque_display_list_al_garden_hero_land_022_mesh2) },
    { opaque_meshes_al_garden_hero_land_022_fields_3(NULL, (void *)opaque_display_list_al_garden_hero_land_022_mesh3) },
};

GJS_MODEL model_al_garden_hero_land_022 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_022.inc"
    model_al_garden_hero_land_022_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_022, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_022, NULL)
};

GJS_OBJECT object_al_garden_hero_land_022 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_022.inc"
    object_al_garden_hero_land_022_fields_0((void *)&model_al_garden_hero_land_022, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_020[24] = {
ASSET_positions_al_garden_hero_land_020
};

Uint32 colors0_al_garden_hero_land_020[24] = {
ASSET_colors0_al_garden_hero_land_020
};

NJS_TEX uv0_al_garden_hero_land_020[48] = {
ASSET_uv0_al_garden_hero_land_020
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_020[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_020.inc"
    { vertex_arrays_al_garden_hero_land_020_fields_0((void *)positions_al_garden_hero_land_020) },
    { vertex_arrays_al_garden_hero_land_020_fields_1((void *)colors0_al_garden_hero_land_020) },
    { vertex_arrays_al_garden_hero_land_020_fields_2((void *)uv0_al_garden_hero_land_020) },
    { vertex_arrays_al_garden_hero_land_020_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_020_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_020_mesh0
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_020_mesh1[1] = {
ASSET_transparent_materials_al_garden_hero_land_020_mesh1
};

Uint8 transparent_display_list_al_garden_hero_land_020_mesh0[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_020_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_020_mesh1[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_020_mesh1
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_020[2] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_020.inc"
    { transparent_meshes_al_garden_hero_land_020_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_020_mesh0, (void *)transparent_display_list_al_garden_hero_land_020_mesh0) },
    { transparent_meshes_al_garden_hero_land_020_fields_1((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_020_mesh1, (void *)transparent_display_list_al_garden_hero_land_020_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_020 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_020.inc"
    model_al_garden_hero_land_020_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_020, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_020)
};

GJS_OBJECT object_al_garden_hero_land_020 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_020.inc"
    object_al_garden_hero_land_020_fields_0((void *)&model_al_garden_hero_land_020, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_021[24] = {
ASSET_positions_al_garden_hero_land_021
};

Uint32 colors0_al_garden_hero_land_021[24] = {
ASSET_colors0_al_garden_hero_land_021
};

NJS_TEX uv0_al_garden_hero_land_021[48] = {
ASSET_uv0_al_garden_hero_land_021
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_021[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_021.inc"
    { vertex_arrays_al_garden_hero_land_021_fields_0((void *)positions_al_garden_hero_land_021) },
    { vertex_arrays_al_garden_hero_land_021_fields_1((void *)colors0_al_garden_hero_land_021) },
    { vertex_arrays_al_garden_hero_land_021_fields_2((void *)uv0_al_garden_hero_land_021) },
    { vertex_arrays_al_garden_hero_land_021_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_021_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_021_mesh0
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_021_mesh1[1] = {
ASSET_transparent_materials_al_garden_hero_land_021_mesh1
};

Uint8 transparent_display_list_al_garden_hero_land_021_mesh0[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_021_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_021_mesh1[128] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_021_mesh1
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_021[2] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_021.inc"
    { transparent_meshes_al_garden_hero_land_021_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_021_mesh0, (void *)transparent_display_list_al_garden_hero_land_021_mesh0) },
    { transparent_meshes_al_garden_hero_land_021_fields_1((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_021_mesh1, (void *)transparent_display_list_al_garden_hero_land_021_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_021 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_021.inc"
    model_al_garden_hero_land_021_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_021, NULL, NULL, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_021)
};

GJS_OBJECT object_al_garden_hero_land_021 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_021.inc"
    object_al_garden_hero_land_021_fields_0((void *)&model_al_garden_hero_land_021, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_019[20] = {
ASSET_positions_al_garden_hero_land_019
};

Uint32 colors0_al_garden_hero_land_019[20] = {
ASSET_colors0_al_garden_hero_land_019
};

NJS_TEX uv0_al_garden_hero_land_019[33] = {
ASSET_uv0_al_garden_hero_land_019
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_019[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_019.inc"
    { vertex_arrays_al_garden_hero_land_019_fields_0((void *)positions_al_garden_hero_land_019) },
    { vertex_arrays_al_garden_hero_land_019_fields_1((void *)colors0_al_garden_hero_land_019) },
    { vertex_arrays_al_garden_hero_land_019_fields_2((void *)uv0_al_garden_hero_land_019) },
    { vertex_arrays_al_garden_hero_land_019_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_019_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_019_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_019_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_019_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_019_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_019_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_019_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_019_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_019[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_019.inc"
    { opaque_meshes_al_garden_hero_land_019_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_019_mesh0, (void *)opaque_display_list_al_garden_hero_land_019_mesh0) },
    { opaque_meshes_al_garden_hero_land_019_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_019_mesh1, (void *)opaque_display_list_al_garden_hero_land_019_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_019 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_019.inc"
    model_al_garden_hero_land_019_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_019, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_019, NULL)
};

GJS_OBJECT object_al_garden_hero_land_019 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_019.inc"
    object_al_garden_hero_land_019_fields_0((void *)&model_al_garden_hero_land_019, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_018[14] = {
ASSET_positions_al_garden_hero_land_018
};

Uint32 colors0_al_garden_hero_land_018[14] = {
ASSET_colors0_al_garden_hero_land_018
};

NJS_TEX uv0_al_garden_hero_land_018[28] = {
ASSET_uv0_al_garden_hero_land_018
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_018[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_018.inc"
    { vertex_arrays_al_garden_hero_land_018_fields_0((void *)positions_al_garden_hero_land_018) },
    { vertex_arrays_al_garden_hero_land_018_fields_1((void *)colors0_al_garden_hero_land_018) },
    { vertex_arrays_al_garden_hero_land_018_fields_2((void *)uv0_al_garden_hero_land_018) },
    { vertex_arrays_al_garden_hero_land_018_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_018_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_018_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_018_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_018_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_018_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_018_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_018_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_018_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_018[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_018.inc"
    { opaque_meshes_al_garden_hero_land_018_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_018_mesh0, (void *)opaque_display_list_al_garden_hero_land_018_mesh0) },
    { opaque_meshes_al_garden_hero_land_018_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_018_mesh1, (void *)opaque_display_list_al_garden_hero_land_018_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_018 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_018.inc"
    model_al_garden_hero_land_018_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_018, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_018, NULL)
};

GJS_OBJECT object_al_garden_hero_land_018 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_018.inc"
    object_al_garden_hero_land_018_fields_0((void *)&model_al_garden_hero_land_018, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_017[28] = {
ASSET_positions_al_garden_hero_land_017
};

Uint32 colors0_al_garden_hero_land_017[28] = {
ASSET_colors0_al_garden_hero_land_017
};

NJS_TEX uv0_al_garden_hero_land_017[57] = {
ASSET_uv0_al_garden_hero_land_017
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_017[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_017.inc"
    { vertex_arrays_al_garden_hero_land_017_fields_0((void *)positions_al_garden_hero_land_017) },
    { vertex_arrays_al_garden_hero_land_017_fields_1((void *)colors0_al_garden_hero_land_017) },
    { vertex_arrays_al_garden_hero_land_017_fields_2((void *)uv0_al_garden_hero_land_017) },
    { vertex_arrays_al_garden_hero_land_017_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_017_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_017_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_017_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_017_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_017_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_017_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_017_mesh1[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_017_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_017[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_017.inc"
    { opaque_meshes_al_garden_hero_land_017_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_017_mesh0, (void *)opaque_display_list_al_garden_hero_land_017_mesh0) },
    { opaque_meshes_al_garden_hero_land_017_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_017_mesh1, (void *)opaque_display_list_al_garden_hero_land_017_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_017 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_017.inc"
    model_al_garden_hero_land_017_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_017, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_017, NULL)
};

GJS_OBJECT object_al_garden_hero_land_017 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_017.inc"
    object_al_garden_hero_land_017_fields_0((void *)&model_al_garden_hero_land_017, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_016[17] = {
ASSET_positions_al_garden_hero_land_016
};

Uint32 colors0_al_garden_hero_land_016[17] = {
ASSET_colors0_al_garden_hero_land_016
};

NJS_TEX uv0_al_garden_hero_land_016[30] = {
ASSET_uv0_al_garden_hero_land_016
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_016[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_016.inc"
    { vertex_arrays_al_garden_hero_land_016_fields_0((void *)positions_al_garden_hero_land_016) },
    { vertex_arrays_al_garden_hero_land_016_fields_1((void *)colors0_al_garden_hero_land_016) },
    { vertex_arrays_al_garden_hero_land_016_fields_2((void *)uv0_al_garden_hero_land_016) },
    { vertex_arrays_al_garden_hero_land_016_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_016_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_016_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_016_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_016_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_016[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_016.inc"
    { opaque_meshes_al_garden_hero_land_016_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_016_mesh0, (void *)opaque_display_list_al_garden_hero_land_016_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_016 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_016.inc"
    model_al_garden_hero_land_016_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_016, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_016, NULL)
};

GJS_OBJECT object_al_garden_hero_land_016 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_016.inc"
    object_al_garden_hero_land_016_fields_0((void *)&model_al_garden_hero_land_016, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_015[18] = {
ASSET_positions_al_garden_hero_land_015
};

Uint32 colors0_al_garden_hero_land_015[18] = {
ASSET_colors0_al_garden_hero_land_015
};

NJS_TEX uv0_al_garden_hero_land_015[39] = {
ASSET_uv0_al_garden_hero_land_015
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_015[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_015.inc"
    { vertex_arrays_al_garden_hero_land_015_fields_0((void *)positions_al_garden_hero_land_015) },
    { vertex_arrays_al_garden_hero_land_015_fields_1((void *)colors0_al_garden_hero_land_015) },
    { vertex_arrays_al_garden_hero_land_015_fields_2((void *)uv0_al_garden_hero_land_015) },
    { vertex_arrays_al_garden_hero_land_015_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_015_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_015_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_015_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_015_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_015_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_015_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_015_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_015_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_015[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_015.inc"
    { opaque_meshes_al_garden_hero_land_015_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_015_mesh0, (void *)opaque_display_list_al_garden_hero_land_015_mesh0) },
    { opaque_meshes_al_garden_hero_land_015_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_015_mesh1, (void *)opaque_display_list_al_garden_hero_land_015_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_015 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_015.inc"
    model_al_garden_hero_land_015_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_015, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_015, NULL)
};

GJS_OBJECT object_al_garden_hero_land_015 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_015.inc"
    object_al_garden_hero_land_015_fields_0((void *)&model_al_garden_hero_land_015, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_014[12] = {
ASSET_positions_al_garden_hero_land_014
};

Uint32 colors0_al_garden_hero_land_014[12] = {
ASSET_colors0_al_garden_hero_land_014
};

NJS_TEX uv0_al_garden_hero_land_014[24] = {
ASSET_uv0_al_garden_hero_land_014
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_014[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_014.inc"
    { vertex_arrays_al_garden_hero_land_014_fields_0((void *)positions_al_garden_hero_land_014) },
    { vertex_arrays_al_garden_hero_land_014_fields_1((void *)colors0_al_garden_hero_land_014) },
    { vertex_arrays_al_garden_hero_land_014_fields_2((void *)uv0_al_garden_hero_land_014) },
    { vertex_arrays_al_garden_hero_land_014_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_014_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_014_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_014_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_014_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_014_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_014_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_014_mesh1[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_014_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_014[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_014.inc"
    { opaque_meshes_al_garden_hero_land_014_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_014_mesh0, (void *)opaque_display_list_al_garden_hero_land_014_mesh0) },
    { opaque_meshes_al_garden_hero_land_014_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_014_mesh1, (void *)opaque_display_list_al_garden_hero_land_014_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_014 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_014.inc"
    model_al_garden_hero_land_014_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_014, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_014, NULL)
};

GJS_OBJECT object_al_garden_hero_land_014 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_014.inc"
    object_al_garden_hero_land_014_fields_0((void *)&model_al_garden_hero_land_014, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_013[15] = {
ASSET_positions_al_garden_hero_land_013
};

Uint32 colors0_al_garden_hero_land_013[15] = {
ASSET_colors0_al_garden_hero_land_013
};

NJS_TEX uv0_al_garden_hero_land_013[34] = {
ASSET_uv0_al_garden_hero_land_013
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_013[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_013.inc"
    { vertex_arrays_al_garden_hero_land_013_fields_0((void *)positions_al_garden_hero_land_013) },
    { vertex_arrays_al_garden_hero_land_013_fields_1((void *)colors0_al_garden_hero_land_013) },
    { vertex_arrays_al_garden_hero_land_013_fields_2((void *)uv0_al_garden_hero_land_013) },
    { vertex_arrays_al_garden_hero_land_013_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_013_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_013_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_013_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_013_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_013_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_013_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_013_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_013_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_013[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_013.inc"
    { opaque_meshes_al_garden_hero_land_013_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_013_mesh0, (void *)opaque_display_list_al_garden_hero_land_013_mesh0) },
    { opaque_meshes_al_garden_hero_land_013_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_013_mesh1, (void *)opaque_display_list_al_garden_hero_land_013_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_013 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_013.inc"
    model_al_garden_hero_land_013_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_013, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_013, NULL)
};

GJS_OBJECT object_al_garden_hero_land_013 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_013.inc"
    object_al_garden_hero_land_013_fields_0((void *)&model_al_garden_hero_land_013, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_012[20] = {
ASSET_positions_al_garden_hero_land_012
};

Uint32 colors0_al_garden_hero_land_012[20] = {
ASSET_colors0_al_garden_hero_land_012
};

NJS_TEX uv0_al_garden_hero_land_012[46] = {
ASSET_uv0_al_garden_hero_land_012
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_012[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_012.inc"
    { vertex_arrays_al_garden_hero_land_012_fields_0((void *)positions_al_garden_hero_land_012) },
    { vertex_arrays_al_garden_hero_land_012_fields_1((void *)colors0_al_garden_hero_land_012) },
    { vertex_arrays_al_garden_hero_land_012_fields_2((void *)uv0_al_garden_hero_land_012) },
    { vertex_arrays_al_garden_hero_land_012_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_012_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_012_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_012_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_012_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_012_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_012_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_012_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_012_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_012[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_012.inc"
    { opaque_meshes_al_garden_hero_land_012_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_012_mesh0, (void *)opaque_display_list_al_garden_hero_land_012_mesh0) },
    { opaque_meshes_al_garden_hero_land_012_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_012_mesh1, (void *)opaque_display_list_al_garden_hero_land_012_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_012 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_012.inc"
    model_al_garden_hero_land_012_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_012, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_012, NULL)
};

GJS_OBJECT object_al_garden_hero_land_012 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_012.inc"
    object_al_garden_hero_land_012_fields_0((void *)&model_al_garden_hero_land_012, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_011[31] = {
ASSET_positions_al_garden_hero_land_011
};

Uint32 colors0_al_garden_hero_land_011[31] = {
ASSET_colors0_al_garden_hero_land_011
};

NJS_TEX uv0_al_garden_hero_land_011[62] = {
ASSET_uv0_al_garden_hero_land_011
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_011[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_011.inc"
    { vertex_arrays_al_garden_hero_land_011_fields_0((void *)positions_al_garden_hero_land_011) },
    { vertex_arrays_al_garden_hero_land_011_fields_1((void *)colors0_al_garden_hero_land_011) },
    { vertex_arrays_al_garden_hero_land_011_fields_2((void *)uv0_al_garden_hero_land_011) },
    { vertex_arrays_al_garden_hero_land_011_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_011_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_011_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_011_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_011_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_011_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_011_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_011_mesh1[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_011_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_011[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_011.inc"
    { opaque_meshes_al_garden_hero_land_011_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_011_mesh0, (void *)opaque_display_list_al_garden_hero_land_011_mesh0) },
    { opaque_meshes_al_garden_hero_land_011_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_011_mesh1, (void *)opaque_display_list_al_garden_hero_land_011_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_011 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_011.inc"
    model_al_garden_hero_land_011_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_011, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_011, NULL)
};

GJS_OBJECT object_al_garden_hero_land_011 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_011.inc"
    object_al_garden_hero_land_011_fields_0((void *)&model_al_garden_hero_land_011, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_010[22] = {
ASSET_positions_al_garden_hero_land_010
};

Uint32 colors0_al_garden_hero_land_010[22] = {
ASSET_colors0_al_garden_hero_land_010
};

NJS_TEX uv0_al_garden_hero_land_010[38] = {
ASSET_uv0_al_garden_hero_land_010
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_010[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_010.inc"
    { vertex_arrays_al_garden_hero_land_010_fields_0((void *)positions_al_garden_hero_land_010) },
    { vertex_arrays_al_garden_hero_land_010_fields_1((void *)colors0_al_garden_hero_land_010) },
    { vertex_arrays_al_garden_hero_land_010_fields_2((void *)uv0_al_garden_hero_land_010) },
    { vertex_arrays_al_garden_hero_land_010_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_010_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_010_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_010_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_010_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_010_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_010_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_010_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_010_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_010[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_010.inc"
    { opaque_meshes_al_garden_hero_land_010_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_010_mesh0, (void *)opaque_display_list_al_garden_hero_land_010_mesh0) },
    { opaque_meshes_al_garden_hero_land_010_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_010_mesh1, (void *)opaque_display_list_al_garden_hero_land_010_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_010 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_010.inc"
    model_al_garden_hero_land_010_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_010, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_010, NULL)
};

GJS_OBJECT object_al_garden_hero_land_010 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_010.inc"
    object_al_garden_hero_land_010_fields_0((void *)&model_al_garden_hero_land_010, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_009[11] = {
ASSET_positions_al_garden_hero_land_009
};

Uint32 colors0_al_garden_hero_land_009[11] = {
ASSET_colors0_al_garden_hero_land_009
};

NJS_TEX uv0_al_garden_hero_land_009[19] = {
ASSET_uv0_al_garden_hero_land_009
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_009[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_009.inc"
    { vertex_arrays_al_garden_hero_land_009_fields_0((void *)positions_al_garden_hero_land_009) },
    { vertex_arrays_al_garden_hero_land_009_fields_1((void *)colors0_al_garden_hero_land_009) },
    { vertex_arrays_al_garden_hero_land_009_fields_2((void *)uv0_al_garden_hero_land_009) },
    { vertex_arrays_al_garden_hero_land_009_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_009_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_009_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_009_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_009_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_009[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_009.inc"
    { opaque_meshes_al_garden_hero_land_009_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_009_mesh0, (void *)opaque_display_list_al_garden_hero_land_009_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_009 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_009.inc"
    model_al_garden_hero_land_009_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_009, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_009, NULL)
};

GJS_OBJECT object_al_garden_hero_land_009 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_009.inc"
    object_al_garden_hero_land_009_fields_0((void *)&model_al_garden_hero_land_009, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_008[120] = {
ASSET_positions_al_garden_hero_land_008
};

Uint32 colors0_al_garden_hero_land_008[120] = {
ASSET_colors0_al_garden_hero_land_008
};

NJS_TEX uv0_al_garden_hero_land_008[148] = {
ASSET_uv0_al_garden_hero_land_008
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_008[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_008.inc"
    { vertex_arrays_al_garden_hero_land_008_fields_0((void *)positions_al_garden_hero_land_008) },
    { vertex_arrays_al_garden_hero_land_008_fields_1((void *)colors0_al_garden_hero_land_008) },
    { vertex_arrays_al_garden_hero_land_008_fields_2((void *)uv0_al_garden_hero_land_008) },
    { vertex_arrays_al_garden_hero_land_008_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh3[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh4[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh5[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh5
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh6[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh6
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh7[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh7
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh9[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh9
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh10[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh10
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_008_mesh11[1] = {
ASSET_opaque_materials_al_garden_hero_land_008_mesh11
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh0[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh3
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh4[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh4
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh5
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh6[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh6
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh7[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh7
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh8[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh8
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh9[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh9
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh10[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh10
};

Uint8 opaque_display_list_al_garden_hero_land_008_mesh11[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_008_mesh11
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_008[12] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_008.inc"
    { opaque_meshes_al_garden_hero_land_008_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh0, (void *)opaque_display_list_al_garden_hero_land_008_mesh0) },
    { opaque_meshes_al_garden_hero_land_008_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh1, (void *)opaque_display_list_al_garden_hero_land_008_mesh1) },
    { opaque_meshes_al_garden_hero_land_008_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh2, (void *)opaque_display_list_al_garden_hero_land_008_mesh2) },
    { opaque_meshes_al_garden_hero_land_008_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh3, (void *)opaque_display_list_al_garden_hero_land_008_mesh3) },
    { opaque_meshes_al_garden_hero_land_008_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh4, (void *)opaque_display_list_al_garden_hero_land_008_mesh4) },
    { opaque_meshes_al_garden_hero_land_008_fields_5((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh5, (void *)opaque_display_list_al_garden_hero_land_008_mesh5) },
    { opaque_meshes_al_garden_hero_land_008_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh6, (void *)opaque_display_list_al_garden_hero_land_008_mesh6) },
    { opaque_meshes_al_garden_hero_land_008_fields_7((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh7, (void *)opaque_display_list_al_garden_hero_land_008_mesh7) },
    { opaque_meshes_al_garden_hero_land_008_fields_8(NULL, (void *)opaque_display_list_al_garden_hero_land_008_mesh8) },
    { opaque_meshes_al_garden_hero_land_008_fields_9((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh9, (void *)opaque_display_list_al_garden_hero_land_008_mesh9) },
    { opaque_meshes_al_garden_hero_land_008_fields_10((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh10, (void *)opaque_display_list_al_garden_hero_land_008_mesh10) },
    { opaque_meshes_al_garden_hero_land_008_fields_11((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_008_mesh11, (void *)opaque_display_list_al_garden_hero_land_008_mesh11) },
};

GJS_MODEL model_al_garden_hero_land_008 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_008.inc"
    model_al_garden_hero_land_008_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_008, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_008, NULL)
};

GJS_OBJECT object_al_garden_hero_land_008 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_008.inc"
    object_al_garden_hero_land_008_fields_0((void *)&model_al_garden_hero_land_008, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_007[46] = {
ASSET_positions_al_garden_hero_land_007
};

Uint32 colors0_al_garden_hero_land_007[46] = {
ASSET_colors0_al_garden_hero_land_007
};

NJS_TEX uv0_al_garden_hero_land_007[74] = {
ASSET_uv0_al_garden_hero_land_007
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_007[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_007.inc"
    { vertex_arrays_al_garden_hero_land_007_fields_0((void *)positions_al_garden_hero_land_007) },
    { vertex_arrays_al_garden_hero_land_007_fields_1((void *)colors0_al_garden_hero_land_007) },
    { vertex_arrays_al_garden_hero_land_007_fields_2((void *)uv0_al_garden_hero_land_007) },
    { vertex_arrays_al_garden_hero_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_007_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_007_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_007_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_007_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_007_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_007_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_007_mesh3[1] = {
ASSET_opaque_materials_al_garden_hero_land_007_mesh3
};

Uint8 opaque_display_list_al_garden_hero_land_007_mesh0[160] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_007_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_007_mesh1[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_007_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_007_mesh2[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_007_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_007_mesh3[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_007_mesh3
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_007[4] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_007.inc"
    { opaque_meshes_al_garden_hero_land_007_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_007_mesh0, (void *)opaque_display_list_al_garden_hero_land_007_mesh0) },
    { opaque_meshes_al_garden_hero_land_007_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_007_mesh1, (void *)opaque_display_list_al_garden_hero_land_007_mesh1) },
    { opaque_meshes_al_garden_hero_land_007_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_007_mesh2, (void *)opaque_display_list_al_garden_hero_land_007_mesh2) },
    { opaque_meshes_al_garden_hero_land_007_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_007_mesh3, (void *)opaque_display_list_al_garden_hero_land_007_mesh3) },
};

GJS_MATERIAL transparent_materials_al_garden_hero_land_007_mesh0[10] = {
ASSET_transparent_materials_al_garden_hero_land_007_mesh0
};

Uint8 transparent_display_list_al_garden_hero_land_007_mesh0[64] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_garden_hero_land_007_mesh0
};

GJS_MESHSET transparent_meshes_al_garden_hero_land_007[1] = {
#include "assets/ChaoStgHero/transparent_meshes_al_garden_hero_land_007.inc"
    { transparent_meshes_al_garden_hero_land_007_fields_0((GJS_MATERIAL *)transparent_materials_al_garden_hero_land_007_mesh0, (void *)transparent_display_list_al_garden_hero_land_007_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_007 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_007.inc"
    model_al_garden_hero_land_007_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_007, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_007, (GJS_MESHSET *)transparent_meshes_al_garden_hero_land_007)
};

GJS_OBJECT object_al_garden_hero_land_007 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_007.inc"
    object_al_garden_hero_land_007_fields_0((void *)&model_al_garden_hero_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_006[4] = {
ASSET_positions_al_garden_hero_land_006
};

Uint32 colors0_al_garden_hero_land_006[4] = {
ASSET_colors0_al_garden_hero_land_006
};

NJS_TEX uv0_al_garden_hero_land_006[4] = {
ASSET_uv0_al_garden_hero_land_006
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_006[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_006.inc"
    { vertex_arrays_al_garden_hero_land_006_fields_0((void *)positions_al_garden_hero_land_006) },
    { vertex_arrays_al_garden_hero_land_006_fields_1((void *)colors0_al_garden_hero_land_006) },
    { vertex_arrays_al_garden_hero_land_006_fields_2((void *)uv0_al_garden_hero_land_006) },
    { vertex_arrays_al_garden_hero_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_006_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_006_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_006_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_006_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_006[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_006.inc"
    { opaque_meshes_al_garden_hero_land_006_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_006_mesh0, (void *)opaque_display_list_al_garden_hero_land_006_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_006 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_006.inc"
    model_al_garden_hero_land_006_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_006, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_006, NULL)
};

GJS_OBJECT object_al_garden_hero_land_006 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_006.inc"
    object_al_garden_hero_land_006_fields_0((void *)&model_al_garden_hero_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_005[24] = {
ASSET_positions_al_garden_hero_land_005
};

Uint32 colors0_al_garden_hero_land_005[24] = {
ASSET_colors0_al_garden_hero_land_005
};

NJS_TEX uv0_al_garden_hero_land_005[26] = {
ASSET_uv0_al_garden_hero_land_005
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_005[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_005.inc"
    { vertex_arrays_al_garden_hero_land_005_fields_0((void *)positions_al_garden_hero_land_005) },
    { vertex_arrays_al_garden_hero_land_005_fields_1((void *)colors0_al_garden_hero_land_005) },
    { vertex_arrays_al_garden_hero_land_005_fields_2((void *)uv0_al_garden_hero_land_005) },
    { vertex_arrays_al_garden_hero_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_005_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_005_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_005_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_005_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_005[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_005.inc"
    { opaque_meshes_al_garden_hero_land_005_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_005_mesh0, (void *)opaque_display_list_al_garden_hero_land_005_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_005 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_005.inc"
    model_al_garden_hero_land_005_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_005, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_005, NULL)
};

GJS_OBJECT object_al_garden_hero_land_005 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_005.inc"
    object_al_garden_hero_land_005_fields_0((void *)&model_al_garden_hero_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_004[4] = {
ASSET_positions_al_garden_hero_land_004
};

Uint32 colors0_al_garden_hero_land_004[4] = {
ASSET_colors0_al_garden_hero_land_004
};

NJS_TEX uv0_al_garden_hero_land_004[4] = {
ASSET_uv0_al_garden_hero_land_004
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_004[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_004.inc"
    { vertex_arrays_al_garden_hero_land_004_fields_0((void *)positions_al_garden_hero_land_004) },
    { vertex_arrays_al_garden_hero_land_004_fields_1((void *)colors0_al_garden_hero_land_004) },
    { vertex_arrays_al_garden_hero_land_004_fields_2((void *)uv0_al_garden_hero_land_004) },
    { vertex_arrays_al_garden_hero_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_004_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_004_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_004_mesh0[32] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_004_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_004[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_004.inc"
    { opaque_meshes_al_garden_hero_land_004_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_004_mesh0, (void *)opaque_display_list_al_garden_hero_land_004_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_004 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_004.inc"
    model_al_garden_hero_land_004_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_004, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_004, NULL)
};

GJS_OBJECT object_al_garden_hero_land_004 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_004.inc"
    object_al_garden_hero_land_004_fields_0((void *)&model_al_garden_hero_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_003[24] = {
ASSET_positions_al_garden_hero_land_003
};

Uint32 colors0_al_garden_hero_land_003[24] = {
ASSET_colors0_al_garden_hero_land_003
};

NJS_TEX uv0_al_garden_hero_land_003[26] = {
ASSET_uv0_al_garden_hero_land_003
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_003[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_003.inc"
    { vertex_arrays_al_garden_hero_land_003_fields_0((void *)positions_al_garden_hero_land_003) },
    { vertex_arrays_al_garden_hero_land_003_fields_1((void *)colors0_al_garden_hero_land_003) },
    { vertex_arrays_al_garden_hero_land_003_fields_2((void *)uv0_al_garden_hero_land_003) },
    { vertex_arrays_al_garden_hero_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_003_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_003_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_003_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_003_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_003[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_003.inc"
    { opaque_meshes_al_garden_hero_land_003_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_003_mesh0, (void *)opaque_display_list_al_garden_hero_land_003_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_003 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_003.inc"
    model_al_garden_hero_land_003_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_003, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_003, NULL)
};

GJS_OBJECT object_al_garden_hero_land_003 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_003.inc"
    object_al_garden_hero_land_003_fields_0((void *)&model_al_garden_hero_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_002[21] = {
ASSET_positions_al_garden_hero_land_002
};

Uint32 colors0_al_garden_hero_land_002[21] = {
ASSET_colors0_al_garden_hero_land_002
};

NJS_TEX uv0_al_garden_hero_land_002[22] = {
ASSET_uv0_al_garden_hero_land_002
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_002[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_002.inc"
    { vertex_arrays_al_garden_hero_land_002_fields_0((void *)positions_al_garden_hero_land_002) },
    { vertex_arrays_al_garden_hero_land_002_fields_1((void *)colors0_al_garden_hero_land_002) },
    { vertex_arrays_al_garden_hero_land_002_fields_2((void *)uv0_al_garden_hero_land_002) },
    { vertex_arrays_al_garden_hero_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_002_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_002_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_002_mesh0[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_002_mesh0
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_002[1] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_002.inc"
    { opaque_meshes_al_garden_hero_land_002_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_002_mesh0, (void *)opaque_display_list_al_garden_hero_land_002_mesh0) },
};

GJS_MODEL model_al_garden_hero_land_002 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_002.inc"
    model_al_garden_hero_land_002_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_002, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_002, NULL)
};

GJS_OBJECT object_al_garden_hero_land_002 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_002.inc"
    object_al_garden_hero_land_002_fields_0((void *)&model_al_garden_hero_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_001[273] = {
ASSET_positions_al_garden_hero_land_001
};

Uint32 colors0_al_garden_hero_land_001[273] = {
ASSET_colors0_al_garden_hero_land_001
};

NJS_TEX uv0_al_garden_hero_land_001[308] = {
ASSET_uv0_al_garden_hero_land_001
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_001[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_001.inc"
    { vertex_arrays_al_garden_hero_land_001_fields_0((void *)positions_al_garden_hero_land_001) },
    { vertex_arrays_al_garden_hero_land_001_fields_1((void *)colors0_al_garden_hero_land_001) },
    { vertex_arrays_al_garden_hero_land_001_fields_2((void *)uv0_al_garden_hero_land_001) },
    { vertex_arrays_al_garden_hero_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh1
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh2[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh2
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh3[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh3
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh4[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh4
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh6[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh6
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh7[2] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh7
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh8[3] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh8
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh9[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh9
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh11[2] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh11
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh12[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh12
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_001_mesh13[1] = {
ASSET_opaque_materials_al_garden_hero_land_001_mesh13
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh0[352] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh1[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh2[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh2
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh3[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh3
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh4[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh4
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh5[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh5
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh6[192] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh6
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh7[256] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh7
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh8[384] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh8
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh9[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh9
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh10[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh10
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh11[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh11
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh12[96] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh12
};

Uint8 opaque_display_list_al_garden_hero_land_001_mesh13[64] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_001_mesh13
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_001[14] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_001.inc"
    { opaque_meshes_al_garden_hero_land_001_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh0, (void *)opaque_display_list_al_garden_hero_land_001_mesh0) },
    { opaque_meshes_al_garden_hero_land_001_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh1, (void *)opaque_display_list_al_garden_hero_land_001_mesh1) },
    { opaque_meshes_al_garden_hero_land_001_fields_2((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh2, (void *)opaque_display_list_al_garden_hero_land_001_mesh2) },
    { opaque_meshes_al_garden_hero_land_001_fields_3((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh3, (void *)opaque_display_list_al_garden_hero_land_001_mesh3) },
    { opaque_meshes_al_garden_hero_land_001_fields_4((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh4, (void *)opaque_display_list_al_garden_hero_land_001_mesh4) },
    { opaque_meshes_al_garden_hero_land_001_fields_5(NULL, (void *)opaque_display_list_al_garden_hero_land_001_mesh5) },
    { opaque_meshes_al_garden_hero_land_001_fields_6((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh6, (void *)opaque_display_list_al_garden_hero_land_001_mesh6) },
    { opaque_meshes_al_garden_hero_land_001_fields_7((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh7, (void *)opaque_display_list_al_garden_hero_land_001_mesh7) },
    { opaque_meshes_al_garden_hero_land_001_fields_8((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh8, (void *)opaque_display_list_al_garden_hero_land_001_mesh8) },
    { opaque_meshes_al_garden_hero_land_001_fields_9((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh9, (void *)opaque_display_list_al_garden_hero_land_001_mesh9) },
    { opaque_meshes_al_garden_hero_land_001_fields_10(NULL, (void *)opaque_display_list_al_garden_hero_land_001_mesh10) },
    { opaque_meshes_al_garden_hero_land_001_fields_11((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh11, (void *)opaque_display_list_al_garden_hero_land_001_mesh11) },
    { opaque_meshes_al_garden_hero_land_001_fields_12((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh12, (void *)opaque_display_list_al_garden_hero_land_001_mesh12) },
    { opaque_meshes_al_garden_hero_land_001_fields_13((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_001_mesh13, (void *)opaque_display_list_al_garden_hero_land_001_mesh13) },
};

GJS_MODEL model_al_garden_hero_land_001 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_001.inc"
    model_al_garden_hero_land_001_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_001, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_001, NULL)
};

GJS_OBJECT object_al_garden_hero_land_001 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_001.inc"
    object_al_garden_hero_land_001_fields_0((void *)&model_al_garden_hero_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_garden_hero_land_000[70] = {
ASSET_positions_al_garden_hero_land_000
};

Uint32 colors0_al_garden_hero_land_000[70] = {
ASSET_colors0_al_garden_hero_land_000
};

NJS_TEX uv0_al_garden_hero_land_000[72] = {
ASSET_uv0_al_garden_hero_land_000
};

GJS_ARRAY vertex_arrays_al_garden_hero_land_000[4] = {
#include "assets/ChaoStgHero/vertex_arrays_al_garden_hero_land_000.inc"
    { vertex_arrays_al_garden_hero_land_000_fields_0((void *)positions_al_garden_hero_land_000) },
    { vertex_arrays_al_garden_hero_land_000_fields_1((void *)colors0_al_garden_hero_land_000) },
    { vertex_arrays_al_garden_hero_land_000_fields_2((void *)uv0_al_garden_hero_land_000) },
    { vertex_arrays_al_garden_hero_land_000_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_000_mesh0[10] = {
ASSET_opaque_materials_al_garden_hero_land_000_mesh0
};

GJS_MATERIAL opaque_materials_al_garden_hero_land_000_mesh1[1] = {
ASSET_opaque_materials_al_garden_hero_land_000_mesh1
};

Uint8 opaque_display_list_al_garden_hero_land_000_mesh0[128] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_000_mesh0
};

Uint8 opaque_display_list_al_garden_hero_land_000_mesh1[224] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_garden_hero_land_000_mesh1
};

GJS_MESHSET opaque_meshes_al_garden_hero_land_000[2] = {
#include "assets/ChaoStgHero/opaque_meshes_al_garden_hero_land_000.inc"
    { opaque_meshes_al_garden_hero_land_000_fields_0((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_000_mesh0, (void *)opaque_display_list_al_garden_hero_land_000_mesh0) },
    { opaque_meshes_al_garden_hero_land_000_fields_1((GJS_MATERIAL *)opaque_materials_al_garden_hero_land_000_mesh1, (void *)opaque_display_list_al_garden_hero_land_000_mesh1) },
};

GJS_MODEL model_al_garden_hero_land_000 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_000.inc"
    model_al_garden_hero_land_000_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_hero_land_000, NULL, (GJS_MESHSET *)opaque_meshes_al_garden_hero_land_000, NULL)
};

GJS_OBJECT object_al_garden_hero_land_000 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_000.inc"
    object_al_garden_hero_land_000_fields_0((void *)&model_al_garden_hero_land_000, NULL, NULL)
};

NJS_MATERIAL materials_al_garden_hero_land_088[1] = {
ASSET_materials_al_garden_hero_land_088
};

Sint16 ChaostgheroAlHeroGardenSignedShortValues_32[56] = {
ASSET_ChaostgheroAlHeroGardenSignedShortValues_32
};

NJS_MESHSET_GC24 meshsets_al_garden_hero_land_088[1] = {
#include "assets/ChaoStgHero/meshsets_al_garden_hero_land_088.inc"
    { meshsets_al_garden_hero_land_088_fields_0((Sint16 *)ChaostgheroAlHeroGardenSignedShortValues_32, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 vertices_al_garden_hero_land_088[27] = {
ASSET_vertices_al_garden_hero_land_088
};

NJS_MODEL model_al_garden_hero_land_088 = {
#include "assets/ChaoStgHero/model_al_garden_hero_land_088.inc"
    model_al_garden_hero_land_088_fields_0((NJS_POINT3 *)vertices_al_garden_hero_land_088, NULL, (NJS_MESHSET *)meshsets_al_garden_hero_land_088, (NJS_MATERIAL *)materials_al_garden_hero_land_088)
};

NJS_OBJECT object_al_garden_hero_land_088 = {
#include "assets/ChaoStgHero/object_al_garden_hero_land_088.inc"
    object_al_garden_hero_land_088_fields_0((void *)&model_al_garden_hero_land_088, NULL, NULL)
};

OBJ_LANDENTRY land_entries_al_garden_hero[89] __attribute__((aligned(8))) = {
#include "assets/ChaoStgHero/land_entries_al_garden_hero.inc"
    { land_entries_al_garden_hero_fields_0((GJS_OBJECT *)&object_al_garden_hero_land_000, NULL) },
    { land_entries_al_garden_hero_fields_1((GJS_OBJECT *)&object_al_garden_hero_land_001, NULL) },
    { land_entries_al_garden_hero_fields_2((GJS_OBJECT *)&object_al_garden_hero_land_002, NULL) },
    { land_entries_al_garden_hero_fields_3((GJS_OBJECT *)&object_al_garden_hero_land_003, NULL) },
    { land_entries_al_garden_hero_fields_4((GJS_OBJECT *)&object_al_garden_hero_land_004, NULL) },
    { land_entries_al_garden_hero_fields_5((GJS_OBJECT *)&object_al_garden_hero_land_005, NULL) },
    { land_entries_al_garden_hero_fields_6((GJS_OBJECT *)&object_al_garden_hero_land_006, NULL) },
    { land_entries_al_garden_hero_fields_7((GJS_OBJECT *)&object_al_garden_hero_land_007, NULL) },
    { land_entries_al_garden_hero_fields_8((GJS_OBJECT *)&object_al_garden_hero_land_008, NULL) },
    { land_entries_al_garden_hero_fields_9((GJS_OBJECT *)&object_al_garden_hero_land_009, NULL) },
    { land_entries_al_garden_hero_fields_10((GJS_OBJECT *)&object_al_garden_hero_land_010, NULL) },
    { land_entries_al_garden_hero_fields_11((GJS_OBJECT *)&object_al_garden_hero_land_011, NULL) },
    { land_entries_al_garden_hero_fields_12((GJS_OBJECT *)&object_al_garden_hero_land_012, NULL) },
    { land_entries_al_garden_hero_fields_13((GJS_OBJECT *)&object_al_garden_hero_land_013, NULL) },
    { land_entries_al_garden_hero_fields_14((GJS_OBJECT *)&object_al_garden_hero_land_014, NULL) },
    { land_entries_al_garden_hero_fields_15((GJS_OBJECT *)&object_al_garden_hero_land_015, NULL) },
    { land_entries_al_garden_hero_fields_16((GJS_OBJECT *)&object_al_garden_hero_land_016, NULL) },
    { land_entries_al_garden_hero_fields_17((GJS_OBJECT *)&object_al_garden_hero_land_017, NULL) },
    { land_entries_al_garden_hero_fields_18((GJS_OBJECT *)&object_al_garden_hero_land_018, NULL) },
    { land_entries_al_garden_hero_fields_19((GJS_OBJECT *)&object_al_garden_hero_land_019, NULL) },
    { land_entries_al_garden_hero_fields_20((GJS_OBJECT *)&object_al_garden_hero_land_020, NULL) },
    { land_entries_al_garden_hero_fields_21((GJS_OBJECT *)&object_al_garden_hero_land_021, NULL) },
    { land_entries_al_garden_hero_fields_22((GJS_OBJECT *)&object_al_garden_hero_land_022, NULL) },
    { land_entries_al_garden_hero_fields_23((GJS_OBJECT *)&object_al_garden_hero_land_023, NULL) },
    { land_entries_al_garden_hero_fields_24((GJS_OBJECT *)&object_al_garden_hero_land_024, NULL) },
    { land_entries_al_garden_hero_fields_25((GJS_OBJECT *)&object_al_garden_hero_land_025, NULL) },
    { land_entries_al_garden_hero_fields_26((GJS_OBJECT *)&object_al_garden_hero_land_026, NULL) },
    { land_entries_al_garden_hero_fields_27((GJS_OBJECT *)&object_al_garden_hero_land_027, NULL) },
    { land_entries_al_garden_hero_fields_28((GJS_OBJECT *)&object_al_garden_hero_land_028, NULL) },
    { land_entries_al_garden_hero_fields_29((GJS_OBJECT *)&object_al_garden_hero_land_029, NULL) },
    { land_entries_al_garden_hero_fields_30((GJS_OBJECT *)&object_al_garden_hero_land_030, NULL) },
    { land_entries_al_garden_hero_fields_31((GJS_OBJECT *)&object_al_garden_hero_land_031, NULL) },
    { land_entries_al_garden_hero_fields_32((GJS_OBJECT *)&object_al_garden_hero_land_032, NULL) },
    { land_entries_al_garden_hero_fields_33((GJS_OBJECT *)&object_al_garden_hero_land_033, NULL) },
    { land_entries_al_garden_hero_fields_34((GJS_OBJECT *)&object_al_garden_hero_land_034, NULL) },
    { land_entries_al_garden_hero_fields_35((GJS_OBJECT *)&object_al_garden_hero_land_035, NULL) },
    { land_entries_al_garden_hero_fields_36((GJS_OBJECT *)&object_al_garden_hero_land_036, NULL) },
    { land_entries_al_garden_hero_fields_37((GJS_OBJECT *)&object_al_garden_hero_land_037, NULL) },
    { land_entries_al_garden_hero_fields_38((GJS_OBJECT *)&object_al_garden_hero_land_038, NULL) },
    { land_entries_al_garden_hero_fields_39((GJS_OBJECT *)&object_al_garden_hero_land_039, NULL) },
    { land_entries_al_garden_hero_fields_40((GJS_OBJECT *)&object_al_garden_hero_land_040, NULL) },
    { land_entries_al_garden_hero_fields_41((GJS_OBJECT *)&object_al_garden_hero_land_041, NULL) },
    { land_entries_al_garden_hero_fields_42((GJS_OBJECT *)&object_al_garden_hero_land_042, NULL) },
    { land_entries_al_garden_hero_fields_43((GJS_OBJECT *)&object_al_garden_hero_land_043, NULL) },
    { land_entries_al_garden_hero_fields_44((GJS_OBJECT *)&object_al_garden_hero_land_044, NULL) },
    { land_entries_al_garden_hero_fields_45((GJS_OBJECT *)&object_al_garden_hero_land_045, NULL) },
    { land_entries_al_garden_hero_fields_46((GJS_OBJECT *)&object_al_garden_hero_land_046, NULL) },
    { land_entries_al_garden_hero_fields_47((GJS_OBJECT *)&object_al_garden_hero_land_047, NULL) },
    { land_entries_al_garden_hero_fields_48((GJS_OBJECT *)&object_al_garden_hero_land_048, NULL) },
    { land_entries_al_garden_hero_fields_49((GJS_OBJECT *)&object_al_garden_hero_land_049, NULL) },
    { land_entries_al_garden_hero_fields_50((GJS_OBJECT *)&object_al_garden_hero_land_050, NULL) },
    { land_entries_al_garden_hero_fields_51((GJS_OBJECT *)&object_al_garden_hero_land_051, NULL) },
    { land_entries_al_garden_hero_fields_52((GJS_OBJECT *)&object_al_garden_hero_land_052, NULL) },
    { land_entries_al_garden_hero_fields_53((GJS_OBJECT *)&object_al_garden_hero_land_053, NULL) },
    { land_entries_al_garden_hero_fields_54((GJS_OBJECT *)&object_al_garden_hero_land_054, NULL) },
    { land_entries_al_garden_hero_fields_55((GJS_OBJECT *)&object_al_garden_hero_land_055, NULL) },
    { land_entries_al_garden_hero_fields_56((GJS_OBJECT *)&object_al_garden_hero_land_056, NULL) },
    { land_entries_al_garden_hero_fields_57((GJS_OBJECT *)&object_al_garden_hero_land_057, NULL) },
    { land_entries_al_garden_hero_fields_58((GJS_OBJECT *)&object_al_garden_hero_land_058, NULL) },
    { land_entries_al_garden_hero_fields_59((GJS_OBJECT *)&object_al_garden_hero_land_059, NULL) },
    { land_entries_al_garden_hero_fields_60((GJS_OBJECT *)&object_al_garden_hero_land_060, NULL) },
    { land_entries_al_garden_hero_fields_61((GJS_OBJECT *)&object_al_garden_hero_land_061, NULL) },
    { land_entries_al_garden_hero_fields_62((GJS_OBJECT *)&object_al_garden_hero_land_062, NULL) },
    { land_entries_al_garden_hero_fields_63((GJS_OBJECT *)&object_al_garden_hero_land_063, NULL) },
    { land_entries_al_garden_hero_fields_64((GJS_OBJECT *)&object_al_garden_hero_land_064, NULL) },
    { land_entries_al_garden_hero_fields_65((GJS_OBJECT *)&object_al_garden_hero_land_065, NULL) },
    { land_entries_al_garden_hero_fields_66((GJS_OBJECT *)&object_al_garden_hero_land_066, NULL) },
    { land_entries_al_garden_hero_fields_67((GJS_OBJECT *)&object_al_garden_hero_land_067, NULL) },
    { land_entries_al_garden_hero_fields_68((GJS_OBJECT *)&object_al_garden_hero_land_068, NULL) },
    { land_entries_al_garden_hero_fields_69((GJS_OBJECT *)&object_al_garden_hero_land_069, NULL) },
    { land_entries_al_garden_hero_fields_70((GJS_OBJECT *)&object_al_garden_hero_land_070, NULL) },
    { land_entries_al_garden_hero_fields_71((GJS_OBJECT *)&object_al_garden_hero_land_071, NULL) },
    { land_entries_al_garden_hero_fields_72((GJS_OBJECT *)&object_al_garden_hero_land_072, NULL) },
    { land_entries_al_garden_hero_fields_73((GJS_OBJECT *)&object_al_garden_hero_land_073, NULL) },
    { land_entries_al_garden_hero_fields_74((GJS_OBJECT *)&object_al_garden_hero_land_074, NULL) },
    { land_entries_al_garden_hero_fields_75((GJS_OBJECT *)&object_al_garden_hero_land_075, NULL) },
    { land_entries_al_garden_hero_fields_76((GJS_OBJECT *)&object_al_garden_hero_land_076, NULL) },
    { land_entries_al_garden_hero_fields_77((GJS_OBJECT *)&object_al_garden_hero_land_077, NULL) },
    { land_entries_al_garden_hero_fields_78((GJS_OBJECT *)&object_al_garden_hero_land_078, NULL) },
    { land_entries_al_garden_hero_fields_79((GJS_OBJECT *)&object_al_garden_hero_land_079, NULL) },
    { land_entries_al_garden_hero_fields_80((GJS_OBJECT *)&object_al_garden_hero_land_080, NULL) },
    { land_entries_al_garden_hero_fields_81((GJS_OBJECT *)&object_al_garden_hero_land_081, NULL) },
    { land_entries_al_garden_hero_fields_82((GJS_OBJECT *)&object_al_garden_hero_land_082, NULL) },
    { land_entries_al_garden_hero_fields_83((GJS_OBJECT *)&object_al_garden_hero_land_083, NULL) },
    { land_entries_al_garden_hero_fields_84((GJS_OBJECT *)&object_al_garden_hero_land_084, NULL) },
    { land_entries_al_garden_hero_fields_85((GJS_OBJECT *)&object_al_garden_hero_land_085, NULL) },
    { land_entries_al_garden_hero_fields_86((GJS_OBJECT *)&object_al_garden_hero_land_086, NULL) },
    { land_entries_al_garden_hero_fields_87((GJS_OBJECT *)&object_al_garden_hero_land_087, NULL) },
    { land_entries_al_garden_hero_fields_88((GJS_OBJECT *)&object_al_garden_hero_land_088, NULL) },
};

char chao_stg_hero_al_stg_hero_tex_name[16] __attribute__((aligned(4))) = "al_stg_hero_tex";

OBJ_LANDTABLE objLandTableHero __attribute__((aligned(8))) = {
#include "assets/ChaoStgHero/objLandTableHero.inc"
    objLandTableHero_fields_0((OBJ_LANDENTRY *)land_entries_al_garden_hero, NULL, (char *)chao_stg_hero_al_stg_hero_tex_name, (NJS_TEXLIST *)&ChaostgheroAlHeroGardenTextureList)
};
char setname_al_hero_hasira[7] __attribute__((aligned(4))) = "HASIRA";

char setname_al_hero_hasirakake[11] __attribute__((aligned(4))) = "HASIRAKAKE";

char setname_al_hero_hanaaka[8] __attribute__((aligned(4))) = "HANAAKA";

char setname_al_hero_hanamura[9] __attribute__((aligned(4))) = "HANAMURA";

char setname_al_hero_kusa_a[7] __attribute__((aligned(4))) = "KUSA A";

char setname_al_hero_kusa_b[7] __attribute__((aligned(4))) = "KUSA B";

char setname_al_hero_kusa_c[7] __attribute__((aligned(4))) = "KUSA C";

char setname_al_hero_tower[6] __attribute__((aligned(4))) = "TOWER";

char setname_al_hero_c_sphere[9] __attribute__((aligned(4))) = "C_SPHERE";

char setname_al_hero_c_cyl[6] __attribute__((aligned(4))) = "C_CYL";

char setname_al_hero_c_cube[7] __attribute__((aligned(4))) = "C_CUBE";

char setname_al_hero_wall_plane[11] __attribute__((aligned(4))) = "WALL_PLANE";

char setname_al_hero_lobby[6] __attribute__((aligned(4))) = "LOBBY";

char setname_al_hero_c_climb[8] __attribute__((aligned(4))) = "C_CLIMB";

OBJ_ITEMENTRY ChaostgheroAlHeroGardenPlacementEntries[14] = {
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_HeroLayeredObjectInitSingle, (char *)setname_al_hero_hasira},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroHasirakakeInit, (char *)setname_al_hero_hasirakake},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroHanaakaInit, (char *)setname_al_hero_hanaaka},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroHanamuraInit, (char *)setname_al_hero_hanamura},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroKusaAInit, (char *)setname_al_hero_kusa_a},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroKusaBInit, (char *)setname_al_hero_kusa_b},
    {2, 2, 1, 250000.0f, (EDIT_FUNC)ALO_HeroKusaCInit, (char *)setname_al_hero_kusa_c},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_HeroTowerInit, (char *)setname_al_hero_tower},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, (char *)setname_al_hero_c_sphere},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, (char *)setname_al_hero_c_cyl},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, (char *)setname_al_hero_c_cube},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, (char *)setname_al_hero_wall_plane},
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_LobbyEntranceFieldExec, (char *)setname_al_hero_lobby},
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_ObjectFieldExec, (char *)setname_al_hero_c_climb}
};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE ChaostgheroAlHeroGardenPlacementCatalog = {
#include "assets/ChaoStgHero/ChaostgheroAlHeroGardenPlacementCatalog.inc"
    ChaostgheroAlHeroGardenPlacementCatalog_fields_0(ChaostgheroAlHeroGardenPlacementEntries)
};

#include <include/chao/shared/al_layered_object.h>
#include <CCL.h>
#include <common/hero_layered_chunk_draw.h>

size_assert(CCL_INFO, 0x30);

s32 CheckRangeOut(task *tp);

AL_DEFINE_RANGE_COLLISION_EXECUTOR(AL_HeroLayeredObjectExec)

AL_DEFINE_RANGE_EXECUTOR(AL_HeroLayeredObjectRangeExecutor)

void AL_HeroLayeredObjectDisp(task *owner)
{
    taskwk *work = owner->twp;
    f32 scale = ChaostgheroAlHeroGardenFloatConstant_01 + work->scl.x;

    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    njSetTexture(&texlist_al_hero_obj_tex);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    if (owner->fwp) {
        njCnkDrawDirectObject((const NJS_CNK_OBJECT *)owner->fwp);
    }
    njTranslate(0, ChaostgheroAlHeroGardenFloatConstant_02, ChaostgheroAlHeroGardenFloatConstant_03, ChaostgheroAlHeroGardenFloatConstant_02);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njScale(0, scale, scale, scale);
    njCnkDrawDirectObject((const NJS_CNK_OBJECT *)owner->awp);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void AL_HeroLayeredObjectDest(task *tp)
{
    tp->awp =  NULL ;
    tp->fwp =  NULL ;
}


const CCL_INFO AL_HeroLayeredSingleCollision[1] ATTRIBUTE_ALIGN(8) = {
ASSET_AL_HeroLayeredSingleCollision
};

void AL_HeroLayeredObjectInitSingle(task *tp)
{
    taskwk *work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)AL_HeroLayeredSingleCollision, 1, 4);
    tp->exec = AL_HeroLayeredObjectExec;
    tp->disp = AL_HeroLayeredObjectDisp;
    tp->dest = AL_HeroLayeredObjectDest;
    tp->awp = (anywk *)&ChaostgheroAlHeroGardenObject_01;
    tp->fwp = NULL;
}

const CCL_INFO AL_HeroLayeredCompoundCollision[5] = {
ASSET_AL_HeroLayeredCompoundCollision
};

void ALO_HeroHasirakakeInit(task *tp)
{
    taskwk *work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)AL_HeroLayeredCompoundCollision, 5, 4);
    tp->exec = AL_HeroLayeredObjectExec;
    tp->disp = AL_HeroLayeredObjectDisp;
    tp->dest = AL_HeroLayeredObjectDest;
    tp->awp = (anywk *)&ChaostgheroAlHeroGardenObject_04;
    tp->fwp = NULL;
}

const f32 ChaostgheroAlHeroGardenFloatConstant_01 =
ASSET_ChaostgheroAlHeroGardenFloatConstant_01
;
const f32 ChaostgheroAlHeroGardenFloatConstant_02 =
ASSET_ChaostgheroAlHeroGardenFloatConstant_02
;
const f32 ChaostgheroAlHeroGardenFloatConstant_03 =
ASSET_ChaostgheroAlHeroGardenFloatConstant_03
;

#include <samt/core.h>
#include <samt/sonic/task.h>
typedef taskwk Work;
typedef task Task;
typedef void (*TaskCallback)(Task *);
extern void AL_HeroLayeredObjectRangeExecutor(Task *);
extern void AL_HeroLayeredObjectDisp(Task *);
extern void AL_HeroLayeredObjectDest(Task *task);

void ALO_HeroHanaakaInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroHanaakaInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_02, 0)

typedef taskwk Work;
typedef task Task;
typedef void (*TaskCallback)(Task *);

void ALO_HeroHanamuraInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroHanamuraInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_03, 0)


void ALO_HeroKusaAInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroKusaAInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_12, 0)

void ALO_HeroKusaBInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroKusaBInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_20, 0)


void ALO_HeroKusaCInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroKusaCInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_28, 0)

void ALO_HeroTowerInit(Task *task);
AL_DEFINE_LAYERED_OBJECT(ALO_HeroTowerInit, AL_HeroLayeredObjectRangeExecutor,
                         AL_HeroLayeredObjectDisp, AL_HeroLayeredObjectDest, &ChaostgheroAlHeroGardenObject_29, 0)
