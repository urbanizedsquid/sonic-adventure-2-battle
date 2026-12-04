#include "assets/ChaoStgLobby/al_lobby.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>

extern char TitleSequenceTitleModuleHeader[];

extern char ChaoStgLobbyPrologMessage[];
extern char AL_LobbyMasterTaskName[];
extern char ChaoStgLobbyEpilogMessage[];
extern void AL_LobbyMaster(task *tp);

void _prolog(void);
void _epilog(void);

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgLobbyPrologMessage, IM_TWK, LEV_2, AL_LobbyMaster, AL_LobbyMasterTaskName, (void)0)

AL_DEFINE_STAGE_EPILOG(ChaoStgLobbyEpilogMessage, (void)0)

#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/land.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_module_loader.h>
#include <include/chao/shared/al_message_controller.h>
#include <MAIN/stage_setup_api.h>
void AL_LobbyMasterExecutor(task *);
void AL_LobbyMasterDest(task *);
void AL_FreeStageTextureCategory(u16);
void SE_Stop_All(void);
void BGM_Stop(void);
void AL_FontAcquire(void);
void AL_CreateMessageWindowTask(void);
void AL_FreeMessageWindowTask(void);
void AL_FontRelease(void);
void AL_FreeMessageResource(void);
void AL_LobbyMasterExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    switch (twp->mode)
    {
    case 0:
        twp->mode = 4;
        twp->smode = 0;
        twp->wtimer = 0;
        twp->btimer = 0;
        AL_FontAcquire();
        AL_MessageControllerAcquire();
        AL_CreateMessageWindowTask();
        break;
    case 4:
        break;
    }
}

void AL_LobbyMasterDest(task *tp)
{
    AL_FreeMessageWindowTask();
    AL_MessageControllerRelease();
    AL_FontRelease();
    SE_Stop_All();
    BGM_Stop();
    AL_FreeMessageResource();
    ReleaseTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    AL_FreeStageTextureCategory(1);
    AL_UnlinkModuleSlot(2);
    DestroyLandManagerTask();
}

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_garden_info.h>

extern task *ALO_CreateLobbyExit(const NJS_POINT3 *position, int yaw);

extern task *ALO_CreateLobbyNeutGate(const NJS_POINT3 *position, int yaw);

const NJS_POINT3 LobbyExitPosition = {
ASSET_LobbyExitPosition
};

const NJS_POINT3 LobbyNeutGatePosition = {
ASSET_LobbyNeutGatePosition
};

extern task *ALO_CreateLobbyHeroGate(const NJS_POINT3 *, Angle);

extern task *ALO_CreateLobbyDarkGate(const NJS_POINT3 *, Angle);

const NJS_POINT3 LobbyHeroGatePosition = {
ASSET_LobbyHeroGatePosition
};

const NJS_POINT3 LobbyDarkGatePosition = {
ASSET_LobbyDarkGatePosition
};

extern task *ALO_CreateLobbyKinderGate(const NJS_POINT3 *position, int yaw);

typedef struct LobbySpawnPosition {
    NJS_POINT3 position;
    float w;
} LobbySpawnPosition;

const LobbySpawnPosition LobbyKinderGateSetup = {
ASSET_LobbyKinderGateSetup
};

void AL_LobbySpawnExit(void)
{
    NJS_POINT3 position = LobbyExitPosition;
    ALO_CreateLobbyExit(&position, 0);
}

void AL_LobbySpawnNeutGate(void)
{
    NJS_POINT3 position = LobbyNeutGatePosition;
    ALO_CreateLobbyNeutGate(&position, -0x6000);
}

void AL_LobbySpawnHeroGate(void)
{
    NJS_POINT3 position = LobbyHeroGatePosition;
    if (AL_CheckGardenFlag(0x10))
        ALO_CreateLobbyHeroGate(&position, 0x4000);
}

void AL_LobbySpawnDarkGate(void)
{
    NJS_POINT3 position = LobbyDarkGatePosition;
    if (AL_CheckGardenFlag(0x40))
        ALO_CreateLobbyDarkGate(&position, -0x4000);
}

void AL_LobbySpawnKinderGate(void)
{
    NJS_POINT3 position = LobbyKinderGateSetup.position;
    if (AL_CheckGardenFlag(4))
        ALO_CreateLobbyKinderGate(&position, 0x2000);
}

#include <MAIN/ginja_land_api.h>
#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/land.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_module_loader.h>
#include <include/chao/shared/al_message_controller.h>
#include <MAIN/stage_setup_api.h>
void AL_LobbyMasterExecutor(task *);
void AL_LobbyMasterDest(task *);
void AL_FreeStageTextureCategory(u16);
void SE_Stop_All(void);
void BGM_Stop(void);
extern char Lobby000ModuleName[];
extern char Lobby00KModuleName[];
extern char LobbyH0KModuleName[];
extern char Lobby0DKModuleName[];
extern char LobbyHDKModuleName[];
extern char texarchive_al_lobby_obj_tex[];
extern char LobbyBgmStream[];
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern LIGHT LobbySceneLights[2];
extern OBJ_LANDTABLE objLandTableLobby000;
extern OBJ_LANDTABLE objLandTableLobby00k;
extern OBJ_LANDTABLE objLandTableLobbyh0k;
extern OBJ_LANDTABLE objLandTableLobby0dk;
extern OBJ_LANDTABLE objLandTableLobbyhdk;
#include <common/camera_shake.h>
void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);
void ApplyPlayerLight(s32);
void BGM_ReplaceAndRestart(const char *);
void gjSetBackColor(u32, u32, u32);
void SetCameraFovTarget(s32, s32, s32);
void AL_LobbySpawnExit(void);
void AL_LobbySpawnNeutGate(void);
void AL_LobbySpawnHeroGate(void);
void AL_LobbySpawnDarkGate(void);
void AL_LobbySpawnKinderGate(void);
int AL_LobbyGetLayoutVariant(void)
{
    int variant = 0;
    if (AL_CheckGardenFlag(4)) variant = 1;
    if (AL_CheckGardenFlag(16))
    {
        if (AL_CheckGardenFlag(64)) variant = 4;
        else variant = 2;
    } else if (AL_CheckGardenFlag(64)) variant = 3;
    return variant;
}

void AL_LobbyMaster(task *tp)
{
    int variant = AL_LobbyGetLayoutVariant();
    switch (variant)
    {
    case 0:
        AL_LinkCompressedModuleSlot(Lobby000ModuleName, 2);
        LandInstallGinjaTable(&objLandTableLobby000);
        break;
    case 1:
        AL_LinkCompressedModuleSlot(Lobby00KModuleName, 2);
        LandInstallGinjaTable(&objLandTableLobby00k);
        break;
    case 2:
        AL_LinkCompressedModuleSlot(LobbyH0KModuleName, 2);
        LandInstallGinjaTable(&objLandTableLobbyh0k);
        break;
    case 3:
        AL_LinkCompressedModuleSlot(Lobby0DKModuleName, 2);
        LandInstallGinjaTable(&objLandTableLobby0dk);
        break;
    case 4:
        AL_LinkCompressedModuleSlot(LobbyHDKModuleName, 2);
        LandInstallGinjaTable(&objLandTableLobbyhdk);
        break;
    }
    AL_LoadStageTextureArchive(texarchive_al_lobby_obj_tex, &texlist_al_lobby_obj_tex, 1);
    LoadTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    SetLightRecord((0), LobbySceneLights);
    SetLightRecord((1), &LobbySceneLights[1]);
    SetLightRecord((2), LobbySceneLights);
    SetLightRecord((3), LobbySceneLights);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    BGM_ReplaceAndRestart(LobbyBgmStream);
    gjSetBackColor(0xff000000, 0xff000000, 0xff000000);
    SetCameraFovTarget(0, 0x24fa, 0);
    ALCAM_CreateCameraManager();
    AL_CreateNormalCameraTask();
    ALW_Create();
    tp->exec = AL_LobbyMasterExecutor;
    tp->disp = 0;
    tp->dest = AL_LobbyMasterDest;
    activeCameraViewCount = 1;
    AL_CreateHoldingChao();
    AL_CreateHoldingItem();
    AL_LobbySpawnExit();
    AL_LobbySpawnNeutGate();
    AL_LobbySpawnHeroGate();
    AL_LobbySpawnDarkGate();
    AL_LobbySpawnKinderGate();
}

#include <samt/sonic/light.h>
#include <samt/ninja/njtexture.h>
/* .data+0x0: light, 64 typed bytes. */
LIGHT LobbySceneLights[2] __attribute__((aligned(8))) = {
ASSET_LobbySceneLights
};

/* .data+0x40: string, 21 typed bytes. */
char ChaoStgLobbyPrologMessage[21] __attribute__((aligned(4))) = "ChaoStgLobby Prolog\n";

/* .data+0x58: string, 15 typed bytes. */
char AL_LobbyMasterTaskName[15] __attribute__((aligned(4))) = "AL_LobbyMaster";

/* .data+0x68: string, 21 typed bytes. */
char ChaoStgLobbyEpilogMessage[21] __attribute__((aligned(4))) = "ChaoStgLobby Epilog\n";

/* .data+0x80: string, 16 typed bytes. */
char Lobby000ModuleName[16] __attribute__((aligned(4))) = "ChaoStgLobby000";

/* .data+0x90: string, 16 typed bytes. */
char Lobby00KModuleName[16] __attribute__((aligned(4))) = "ChaoStgLobby00K";

/* .data+0xA0: string, 16 typed bytes. */
char LobbyH0KModuleName[16] __attribute__((aligned(4))) = "ChaoStgLobbyH0K";

/* .data+0xB0: string, 16 typed bytes. */
char Lobby0DKModuleName[16] __attribute__((aligned(4))) = "ChaoStgLobby0DK";

/* .data+0xC0: string, 16 typed bytes. */
char LobbyHDKModuleName[16] __attribute__((aligned(4))) = "ChaoStgLobbyHDK";

/* .data+0xD0: string, 17 typed bytes. */
char texarchive_al_lobby_obj_tex[17] __attribute__((aligned(4))) = "AL_LOBBY_OBJ_TEX";

/* .data+0xE4: string, 14 typed bytes. */
char LobbyBgmStream[14] __attribute__((aligned(4))) = "chao_hall.adx";

/* .data+0xF8: texture_names, 804 typed bytes. */
NJS_TEXNAME texname_al_lobby_obj_tex[67] __attribute__((aligned(8))) = {
#include "assets/ChaoStgLobby/texname_al_lobby_obj_tex.inc"
    { texname_al_lobby_obj_tex_fields_0(NULL) },
    { texname_al_lobby_obj_tex_fields_1(0) },
    { texname_al_lobby_obj_tex_fields_2(0) },
    { texname_al_lobby_obj_tex_fields_3(0) },
    { texname_al_lobby_obj_tex_fields_4(0) },
    { texname_al_lobby_obj_tex_fields_5(0) },
    { texname_al_lobby_obj_tex_fields_6(0) },
    { texname_al_lobby_obj_tex_fields_7(0) },
    { texname_al_lobby_obj_tex_fields_8(0) },
    { texname_al_lobby_obj_tex_fields_9(0) },
    { texname_al_lobby_obj_tex_fields_10(0) },
    { texname_al_lobby_obj_tex_fields_11(0) },
    { texname_al_lobby_obj_tex_fields_12(0) },
    { texname_al_lobby_obj_tex_fields_13(0) },
    { texname_al_lobby_obj_tex_fields_14(0) },
    { texname_al_lobby_obj_tex_fields_15(0) },
    { texname_al_lobby_obj_tex_fields_16(0) },
    { texname_al_lobby_obj_tex_fields_17(0) },
    { texname_al_lobby_obj_tex_fields_18(0) },
    { texname_al_lobby_obj_tex_fields_19(0) },
    { texname_al_lobby_obj_tex_fields_20(0) },
    { texname_al_lobby_obj_tex_fields_21(0) },
    { texname_al_lobby_obj_tex_fields_22(0) },
    { texname_al_lobby_obj_tex_fields_23(0) },
    { texname_al_lobby_obj_tex_fields_24(0) },
    { texname_al_lobby_obj_tex_fields_25(0) },
    { texname_al_lobby_obj_tex_fields_26(0) },
    { texname_al_lobby_obj_tex_fields_27(0) },
    { texname_al_lobby_obj_tex_fields_28(0) },
    { texname_al_lobby_obj_tex_fields_29(0) },
    { texname_al_lobby_obj_tex_fields_30(0) },
    { texname_al_lobby_obj_tex_fields_31(0) },
    { texname_al_lobby_obj_tex_fields_32(0) },
    { texname_al_lobby_obj_tex_fields_33(0) },
    { texname_al_lobby_obj_tex_fields_34(0) },
    { texname_al_lobby_obj_tex_fields_35(0) },
    { texname_al_lobby_obj_tex_fields_36(0) },
    { texname_al_lobby_obj_tex_fields_37(0) },
    { texname_al_lobby_obj_tex_fields_38(0) },
    { texname_al_lobby_obj_tex_fields_39(0) },
    { texname_al_lobby_obj_tex_fields_40(0) },
    { texname_al_lobby_obj_tex_fields_41(0) },
    { texname_al_lobby_obj_tex_fields_42(0) },
    { texname_al_lobby_obj_tex_fields_43(0) },
    { texname_al_lobby_obj_tex_fields_44(0) },
    { texname_al_lobby_obj_tex_fields_45(0) },
    { texname_al_lobby_obj_tex_fields_46(0) },
    { texname_al_lobby_obj_tex_fields_47(0) },
    { texname_al_lobby_obj_tex_fields_48(0) },
    { texname_al_lobby_obj_tex_fields_49(0) },
    { texname_al_lobby_obj_tex_fields_50(0) },
    { texname_al_lobby_obj_tex_fields_51(0) },
    { texname_al_lobby_obj_tex_fields_52(0) },
    { texname_al_lobby_obj_tex_fields_53(0) },
    { texname_al_lobby_obj_tex_fields_54(0) },
    { texname_al_lobby_obj_tex_fields_55(0) },
    { texname_al_lobby_obj_tex_fields_56(0) },
    { texname_al_lobby_obj_tex_fields_57(0) },
    { texname_al_lobby_obj_tex_fields_58(0) },
    { texname_al_lobby_obj_tex_fields_59(0) },
    { texname_al_lobby_obj_tex_fields_60(0) },
    { texname_al_lobby_obj_tex_fields_61(0) },
    { texname_al_lobby_obj_tex_fields_62(0) },
    { texname_al_lobby_obj_tex_fields_63(0) },
    { texname_al_lobby_obj_tex_fields_64(0) },
    { texname_al_lobby_obj_tex_fields_65(0) },
    { texname_al_lobby_obj_tex_fields_66(0) },
};

/* .data+0x41C: texture_list, 8 typed bytes. */
NJS_TEXLIST texlist_al_lobby_obj_tex __attribute__((aligned(4))) = {
#include "assets/ChaoStgLobby/texlist_al_lobby_obj_tex.inc"
    texlist_al_lobby_obj_tex_fields_0((NJS_TEXNAME *)texname_al_lobby_obj_tex)
};
