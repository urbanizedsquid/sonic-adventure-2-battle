/** Mission Street's two-player setup, scenery, fall hazards and player effects. */
#include "assets/stg39D/stage_lifecycle.inc"

extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <include/STAGE/stg39_mission_street_2p/contact_runtime_api.h>
#include <common/smoke_particle.h>
#include <samt/sonic/camera_position_work.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/game.h>
#include <samt/sonic/adx.h>
#include <MAIN/bgm_control_api.h>

extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
s32 GetStageSubprogramStep(void);

enum { BGM_MUTE_EARLIER_PHASES, BGM_MUTE_OTHER_PHASES };

/* The player intro publishes its phase and frame through these two counters. */



typedef struct {
    TEX_PVMTABLE *archive;
    NJS_TEXLIST ***textures;
} StageTexturePackage;
size_assert(StageTexturePackage, 8);
extern char BgmStartTaskName[];
extern char BgExecTaskName[];
extern char mission_2p_stage_local_file_names_set0039_s_bin_name[];
extern char mission_2p_stage_local_file_names_set0039_u_bin_name[];
extern char mission_2p_stage_local_file_names_stg39_light_bin_name[];
extern char mission_2p_stage_local_file_names_stg39_fog_bin_name[];
extern char mission_2p_stage_local_file_names_se_ac_ms_mlt_name[];
extern char mission_2p_stage_local_file_names_m_street_adx_name[];
extern OBJ_LANDTABLE mission_2p_mission_land_table_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_EDITTABLE *stage_lifecycle_word_state;
extern OBJ_ITEMTABLE mission_2p_set_object_table_placement_catalog;
extern PL_KILLCOLLI mission_2p_mission_chunk_object_pl_killcolli_values[];
extern GC_FOG_DATA stage_lifecycle_block_state;
extern const SE_ENTRY mission_2p_stage_sound_bank_se_entry;
void BgmStart(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
void BgExec_Display(task *);
void LandChangeNinjaLandTable(OBJ_LANDTABLE *);
task *late_CreateEffectDrawTask(int, OBJ_LANDTABLE *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
s32 LoadStageLightFile(const char *);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
extern SUBPRG_HEADER mission_2p_subprogram_header_subprg_header;

void _prolog(void)
{
    SetActiveSubprogram(&mission_2p_subprogram_header_subprg_header);
}

void _epilog(void)
{
}

void LoadStageEnvironment(void)
{
    task *background;
    StageTexturePackage package;
    CreateElementalTask(IM_TWK, LEV_0, BgmStart, BgmStartTaskName);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background) {
        background->disp = BgExec_Display;
        background->dest = BgExec_Destroy;
    }
    LandChangeNinjaLandTable(&mission_2p_mission_land_table_land_table);
    late_CreateEffectDrawTask(128, NULL);
    LoadTextureResourceGroups(package.archive = ObjectTextureArchives, package.textures = ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(package.archive, package.textures);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    stage_lifecycle_word_state = set_read(mission_2p_stage_local_file_names_set0039_s_bin_name, mission_2p_stage_local_file_names_set0039_u_bin_name, 1024);
    set_start(&mission_2p_set_object_table_placement_catalog, stage_lifecycle_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(mission_2p_stage_local_file_names_stg39_light_bin_name);
    CreatePlayerFallDeathTask(mission_2p_mission_chunk_object_pl_killcolli_values);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateFogManager(mission_2p_stage_local_file_names_stg39_fog_bin_name, &stage_lifecycle_block_state);
    njDisableFog();
    gjSetFog();
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = AL_TrailDraw;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    CreateBrokenDownSmoke(0, NULL);
    if (playertp[1])
        CreateBrokenDownSmoke(1, NULL);
    SoundLoadMenuBank(mission_2p_stage_local_file_names_se_ac_ms_mlt_name, &mission_2p_stage_sound_bank_se_entry);
}

void CloseMission2PEnvironment(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (stage_lifecycle_word_state) {
        FreeResourceBuffer(stage_lifecycle_word_state);
        stage_lifecycle_word_state = NULL;
    }
    DestroyLandManagerTask();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (0)) {
            if (versusIntroMusicFrame == (74)) {
                BGM_SetVolume(0);
                StgPlayMusic(mission_2p_stage_local_file_names_m_street_adx_name);
            } else if (versusIntroMusicFrame < (74)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_EARLIER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (0)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}

void StageMainUpdate(task *tp) { }

void BgExec(task *tp) { }



void BgExec_Destroy(task *tp)
{
}


extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern NJS_TEXLIST mission_2p_mission_chunk_object_texture_list;
extern NJS_CNK_OBJECT mission_2p_mission_chunk_object_object_01;
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
const float mission_2p_lifecycle_float_value[] = {
ASSET_lbl_39_rodata_0
};
const float mission_2p_lifecycle_float_value_2[] = {
ASSET_lbl_39_rodata_4
};

void BgExec_Display(task *tp)
{
    const NJS_POINT3 *camera;
    NJS_POINT3 position;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    camera = &pCameraLocations[CurrentCameraNumber]->pos;
    position = *camera;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslate(0, position.x, mission_2p_lifecycle_float_value[0] + position.y, position.z);
    njSetTexture(&mission_2p_mission_chunk_object_texture_list);
    njCnkDrawDirectObject(&mission_2p_mission_chunk_object_object_01);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    if (CurrentCameraNumber == 0) {
        if (position.z < mission_2p_lifecycle_float_value_2[0])
            sa2GameState.playerStatus.playerFlags[0] = 14;
        else if (position.x < mission_2p_lifecycle_float_value_2[0])
            sa2GameState.playerStatus.playerFlags[0] = 28;
        else
            sa2GameState.playerStatus.playerFlags[0] = 56;
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA stage_lifecycle_block_state;
OBJ_EDITTABLE *stage_lifecycle_word_state;

#include "assets/stg39D/stage_lifecycle_vertex_streams.inc"

#include <OBJECT/chunk_geometry.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
extern char mission_2p_highway_background_texture_names_shcitynbg_name[10];
extern char mission_2p_highway_background_texture_names_shcitynbg2_name[11];
extern char mission_2p_mission_chunk_object_st1_nbg2_name[9];
extern NJS_TEXNAME mission_2p_mission_chunk_object_texture_names[3];
extern NJS_TEXLIST mission_2p_mission_chunk_object_texture_list;
extern Sint16 mission_2p_mission_chunk_object_01_model_polygons[908];
extern CnkDiffuseStream114 mission_2p_mission_chunk_object_01_vertices;
extern NJS_CNK_MODEL mission_2p_mission_chunk_object_01_model;
extern NJS_CNK_OBJECT mission_2p_mission_chunk_object_object_01;
extern char mission_2p_mission_chunk_object_mission_nbg_name[12];
extern NJS_TEXNAME Bgtex17TextureNames[4];
extern NJS_TEXLIST Bgtex17Textures;

char mission_2p_mission_chunk_object_st1_nbg2_name[9] __attribute__((aligned(4))) = "st1_nbg2";

NJS_TEXNAME mission_2p_mission_chunk_object_texture_names[3] = {
#include "assets/stg39D/mission_2p_mission_chunk_object_texture_names.inc"
    { mission_2p_mission_chunk_object_texture_names_fields_0(mission_2p_highway_background_texture_names_shcitynbg_name) },
    { mission_2p_mission_chunk_object_texture_names_fields_1(mission_2p_highway_background_texture_names_shcitynbg2_name) },
    { mission_2p_mission_chunk_object_texture_names_fields_2(mission_2p_mission_chunk_object_st1_nbg2_name) },
};

NJS_TEXLIST mission_2p_mission_chunk_object_texture_list = {
#include "assets/stg39D/mission_2p_mission_chunk_object_texture_list.inc"
    mission_2p_mission_chunk_object_texture_list_fields_0(mission_2p_mission_chunk_object_texture_names)
};

Sint16 mission_2p_mission_chunk_object_01_model_polygons[908] = {
ASSET_mission_2p_mission_chunk_object_01_model_polygons
};

CnkDiffuseStream114 mission_2p_mission_chunk_object_01_vertices = {
ASSET_mission_2p_mission_chunk_object_01_vertices
};

NJS_CNK_MODEL mission_2p_mission_chunk_object_01_model = {
#include "assets/stg39D/mission_2p_mission_chunk_object_01_model.inc"
    mission_2p_mission_chunk_object_01_model_fields_0((Sint32*)&mission_2p_mission_chunk_object_01_vertices, mission_2p_mission_chunk_object_01_model_polygons)
};

NJS_CNK_OBJECT mission_2p_mission_chunk_object_object_01 = {
#include "assets/stg39D/mission_2p_mission_chunk_object_object_01.inc"
    mission_2p_mission_chunk_object_object_01_fields_0(&mission_2p_mission_chunk_object_01_model, NULL, NULL)
};

char mission_2p_mission_chunk_object_mission_nbg_name[12] __attribute__((aligned(4))) = "mission_nbg";

NJS_TEXNAME Bgtex17TextureNames[4] = {
#include "assets/stg39D/Bgtex17TextureNames.inc"
    { Bgtex17TextureNames_fields_0(mission_2p_mission_chunk_object_mission_nbg_name) },
    { Bgtex17TextureNames_fields_1(mission_2p_highway_background_texture_names_shcitynbg_name) },
    { Bgtex17TextureNames_fields_2(mission_2p_highway_background_texture_names_shcitynbg2_name) },
    { Bgtex17TextureNames_fields_3(mission_2p_mission_chunk_object_st1_nbg2_name) },
};

NJS_TEXLIST Bgtex17Textures = {
#include "assets/stg39D/Bgtex17Textures.inc"
    Bgtex17Textures_fields_0(Bgtex17TextureNames)
};

NJS_TEXLIST *mission_2p_mission_chunk_object_texture_list_table[2] = {
#include "assets/stg39D/mission_2p_mission_chunk_object_texture_list_table.inc"
    mission_2p_mission_chunk_object_texture_list_table_fields_0(&mission_2p_mission_chunk_object_texture_list),
};
NJS_TEXLIST **BackgroundTextureGroups[2] = { mission_2p_mission_chunk_object_texture_list_table, NULL };

char Bgtex17ArchiveName[8] __attribute__((aligned(4))) = "bgtex17";

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex17ArchiveName, &Bgtex17Textures },
    { NULL, NULL },
};

NJS_MATERIAL mission_2p_mission_chunk_object_02_materials[1] = {
ASSET_mission_2p_mission_chunk_object_02_materials
};

Sint16 mission_2p_mission_chunk_object_02_model_mesh_sets_polygon_indices[6] = {
ASSET_mission_2p_mission_chunk_object_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mission_2p_mission_chunk_object_02_model_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_mission_chunk_object_02_model_mesh_sets.inc"
    { mission_2p_mission_chunk_object_02_model_mesh_sets_fields_0(mission_2p_mission_chunk_object_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_2p_mission_chunk_object_02_positions[4] = {
ASSET_mission_2p_mission_chunk_object_02_positions
};

#include <samt/sonic/player.h>

NJS_VECTOR mission_2p_mission_chunk_object_02_normals[4] = {
ASSET_mission_2p_mission_chunk_object_02_normals
};

NJS_MODEL mission_2p_mission_chunk_object_02_model = {
#include "assets/stg39D/mission_2p_mission_chunk_object_02_model.inc"
    mission_2p_mission_chunk_object_02_model_fields_0(mission_2p_mission_chunk_object_02_positions, mission_2p_mission_chunk_object_02_normals, (NJS_MESHSET *)&mission_2p_mission_chunk_object_02_model_mesh_sets, mission_2p_mission_chunk_object_02_materials)
};

NJS_OBJECT mission_2p_mission_chunk_object_object_02 = {
#include "assets/stg39D/mission_2p_mission_chunk_object_object_02.inc"
    mission_2p_mission_chunk_object_object_02_fields_0(&mission_2p_mission_chunk_object_02_model)
};

PL_KILLCOLLI mission_2p_mission_chunk_object_pl_killcolli_values[2] = {
#include "assets/stg39D/mission_2p_mission_chunk_object_pl_killcolli_values.inc"
    { mission_2p_mission_chunk_object_pl_killcolli_values_fields_0(&mission_2p_mission_chunk_object_object_02) },
    { mission_2p_mission_chunk_object_pl_killcolli_values_fields_1(NULL) },
};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>

extern void LoadStageEnvironment(void);
extern void CloseMission2PEnvironment(void);
extern void StageMainUpdate(task *);

size_assert(SUBPRG_HEADER, 24);

SUBPRG_HEADER mission_2p_subprogram_header_subprg_header = {
    "STG39   ", 0, { LoadStageEnvironment, CloseMission2PEnvironment, StageMainUpdate },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char BgmStartTaskName[9] __attribute__((aligned(4))) = "BgmStart";

char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";

char mission_2p_stage_local_file_names_set0039_s_bin_name[14] __attribute__((aligned(4))) = "set0039_s.bin";

char mission_2p_stage_local_file_names_set0039_u_bin_name[14] __attribute__((aligned(4))) = "set0039_u.bin";

char mission_2p_stage_local_file_names_stg39_light_bin_name[16] __attribute__((aligned(4))) = "stg39_light.bin";

char mission_2p_stage_local_file_names_stg39_fog_bin_name[14] __attribute__((aligned(4))) = "stg39_fog.bin";

char mission_2p_stage_local_file_names_se_ac_ms_mlt_name[13] __attribute__((aligned(4))) = "se_ac_ms.mlt";

char mission_2p_stage_local_file_names_m_street_adx_name[13] __attribute__((aligned(4))) = "m_street.adx";
