/** Hidden Base setup, background clipping and area-dependent ambient sound. */
#include "assets/stg23D/stage_texture_archive.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST hidden_base_scene_geometry_texture_list;
extern NJS_TEXLIST ObjtexStg23Textures;
extern NJS_TEXLIST Stg21RyuusaTextures;
extern NJS_TEXLIST EggconttexTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern char LevupdaiTmtexArchiveName[];
extern char ObjtexStg23ArchiveName[];
extern char EfftexCommonArchiveName[];
extern char ObjtexCommonArchiveName[];
extern char Stg21RyuusaArchiveName[];

char EggconttexArchiveName[] = {
ASSET_EggconttexArchiveName
};

TEX_PVMTABLE ObjectTextureArchives[] = {
    {LevupdaiTmtexArchiveName, &upgrade_item_texture_list_04},
    {ObjtexStg23ArchiveName, &ObjtexStg23Textures},
    {EfftexCommonArchiveName, &EfftexCommonTextures},
    {ObjtexCommonArchiveName, &ObjtexCommonTextures},
    {Stg21RyuusaArchiveName, &Stg21RyuusaTextures},
    {EggconttexArchiveName, &EggconttexTextures},
    {NULL, &hidden_base_scene_geometry_texture_list},
    {NULL, NULL}
};

char setname_ring[] = {
ASSET_setname_ring
};
char setname_ring_linear[] = {
ASSET_setname_ring_linear
};
char setname_ring_circle[] = {
ASSET_setname_ring_circle
};
char setname_spra[] = {
ASSET_setname_spra
};
char setname_sprb[] = {
ASSET_setname_sprb
};
char setname_3spring[] = {
ASSET_setname_3spring
};
char setname_bigjump[] = {
ASSET_setname_bigjump
};
char setname_kasoku[] = {
ASSET_setname_kasoku
};
char setname_savepoint[] = {
ASSET_setname_savepoint
};
char setname_switch[] = {
ASSET_setname_switch
};
char setname_itembox[] = {
ASSET_setname_itembox
};
char setname_itemboxair[] = {
ASSET_setname_itemboxair
};
char setname_itemboxballoon[] = {
ASSET_setname_itemboxballoon
};
char setname_levupdai[] = {
ASSET_setname_levupdai
};
char setname_goalring[] = {
ASSET_setname_goalring
};

char setname_emerald[8] = {
ASSET_setname_emerald
};
char setname_udreel[7] = {
ASSET_setname_udreel
};
char setname_ori[4] = {
ASSET_setname_ori
};

#include "assets/stg23D/stage_setup_strings.inc"

char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";

char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";

char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";

char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";

char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char setname_schbox[7] __attribute__((aligned(4))) = "SCHBOX";

char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";

char setname_msger[6] __attribute__((aligned(4))) = "MSGER";

char setname_sss[4] __attribute__((aligned(4))) = "SSS";

char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";

char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";

char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";

char setname_skull[6] __attribute__((aligned(4))) = "SKULL";

char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";

char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";

char hidden_base_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char setname_wsmmls[7] __attribute__((aligned(4))) = "WSMMLS";

char setname_contchao[9] __attribute__((aligned(4))) = "CONTCHAO";

char setname_stoplsd[8] __attribute__((aligned(4))) = "STOPLSD";

char setname_knudai[7] __attribute__((aligned(4))) = "KNUDAI";

char setname_kdasiba[8] __attribute__((aligned(4))) = "KDASIBA";

char setname_kdwarphole[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char setname_kddoor[7] __attribute__((aligned(4))) = "KDDOOR";

char setname_kditembox[10] __attribute__((aligned(4))) = "KDITEMBOX";

char setname_kddrngl[8] __attribute__((aligned(4))) = "KDDRNGL";

char setname_kddrngc[8] __attribute__((aligned(4))) = "KDDRNGC";

char setname_kdspring[9] __attribute__((aligned(4))) = "KDSPRING";

char setname_kdspringb[10] __attribute__((aligned(4))) = "KDSPRINGB";

char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";

char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";

char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";

char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";

char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";

char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";

char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";

char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";
char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";
char setname_e_uni[6] __attribute__((aligned(4))) = "E UNI";
char setname_e_saru[7] __attribute__((aligned(4))) = "E SARU";
char setname_e_1000[7] __attribute__((aligned(4))) = "E 1000";
char setname_e_shouko[9] __attribute__((aligned(4))) = "E SHOUKO";
char setname_e_sw_shouko[12] __attribute__((aligned(4))) = "E SW SHOUKO";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_tsubo[6] __attribute__((aligned(4))) = "TSUBO";
char setname_hata[5] __attribute__((aligned(4))) = "HATA";
char setname_hata2[6] __attribute__((aligned(4))) = "HATA2";
char setname_dai[4] __attribute__((aligned(4))) = "DAI";
char setname_staff[6] __attribute__((aligned(4))) = "STAFF";
char setname_pillar[7] __attribute__((aligned(4))) = "PILLAR";
char setname_hashira[8] __attribute__((aligned(4))) = "HASHIRA";
char setname_koteidai[9] __attribute__((aligned(4))) = "KOTEIDAI";
char setname_ugokidai[9] __attribute__((aligned(4))) = "UGOKIDAI";
char setname_kaiten[7] __attribute__((aligned(4))) = "KAITEN";
char setname_weed[5] __attribute__((aligned(4))) = "WEED";
char setname_wall[5] __attribute__((aligned(4))) = "WALL";
char setname_block[6] __attribute__((aligned(4))) = "BLOCK";
char setname_oil[4] __attribute__((aligned(4))) = "OIL";
char setname_e_kyoko[8] __attribute__((aligned(4))) = "E KYOKO";
char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";
char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";
char setname_fence[6] __attribute__((aligned(4))) = "FENCE";
char setname_corner[7] __attribute__((aligned(4))) = "CORNER";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_mat[4] __attribute__((aligned(4))) = "MAT";
char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";
#include "src/STAGE/stg23_hidden_base/assets/stage_object_catalog.inc"
/* Stage setup, area selection and scenery display. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <common/trail_buffer_api.h>
#include <common/smoke_particle.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/sound_voice_api.h>
#include <common/gc_runtime_api.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/fog_data_gc.h>
extern GC_FOG_DATA hidden_base_stage_setup_storage_fog_data;
extern OBJ_EDITTABLE *hidden_base_stage_setup_storage_word_state;
extern s32 CurrentCameraNumber;
extern s32 hidden_base_stage_setup_signed_words;
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern OBJ_LANDTABLE hidden_base_scene_geometry_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_ITEMTABLE hidden_base_stage_object_catalog_set_object_table;
PATH_TAG *hidden_base_stage_setup_route_table[1] = {NULL};

char hidden_base_kd_hb_pyramid2_label[15] = {
ASSET_hidden_base_kd_hb_pyramid2_label
};
NJS_TEXNAME hidden_base_stage_setup_texture_names[1] = {
#include "assets/stg23D/hidden_base_stage_setup_texture_names.inc"
    { hidden_base_stage_setup_texture_names_fields_0(hidden_base_kd_hb_pyramid2_label) },
};
extern PL_KILLCOLLI hidden_base_stage_resources_kill_collision_regions[];
extern NJS_TEXLIST hidden_base_single_texture_list_texture_lists;
extern NJS_TEXLIST hidden_base_distant_scene_models_texture_list_1;
extern NJS_TEXLIST hidden_base_distant_scene_models_texture_list_2;
extern NJS_CNK_MODEL hidden_base_pyramid_background_model_chunk_model;
extern NJS_CNK_MODEL hidden_base_distant_scene_models_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_distant_scene_models_chunk_model_2;
extern char BgClipTaskName[];
extern char hidden_base_stg23_light_bin_filename[];
extern char hidden_base_h_base_adx_filename[];
extern char BgExecTaskName[];
extern char hidden_base_stg23_fog_bin_filename[];
extern char hidden_base_mh0023_label[];
extern char hidden_base_se_ac_hb_mlt_text[];
const SE_TBL hidden_base_stage_setup_sound_table[9] = {
ASSET_hidden_base_stage_setup_sound_table
};
const SE_ENTRY hidden_base_stage_setup_sound_entry = {
#include "assets/stg23D/hidden_base_stage_setup_sound_entry.inc"
    hidden_base_stage_setup_sound_entry_fields_0((SE_TBL *)hidden_base_stage_setup_sound_table)
};

void LandSetTableWithFarClip(const OBJ_LANDTABLE *, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
s32 LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void InstallStagePlayerMotionTable(void);
void PlayerMotionShutdown(void);
void PlacementTargetPrepareModels(void);
void LoadTimedBurstTexture(void);
void DrawHiddenBaseAreaScenery(void);
void CreateSmoke(s32, s32);
void BgClip(task *);
void BgExec(task *);
void StageSetupDisplay(task *);
void StageSetupDestroy(task *);
void LoadHiddenBaseStage(void)
{
    task *background;
    gjSetBackColor(0x96A4A4, 0x96A4A4, 0x96A4A4);
    CreateElementalTask(IM_TWK, LEV_0, BgClip, BgClipTaskName);
    LandSetTableWithFarClip(&hidden_base_scene_geometry_land_table, 5000.0f);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    hidden_base_stage_setup_storage_word_state = set_read_stage(0, 2048);
    set_start(&hidden_base_stage_object_catalog_set_object_table, hidden_base_stage_setup_storage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    LoadStageLightFile(hidden_base_stg23_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(hidden_base_h_base_adx_filename);
    path_create_manager(hidden_base_stage_setup_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background) {
        background->disp = StageSetupDisplay;
        background->dest = StageSetupDestroy;
    }
    CreatePlayerFallDeathTask(hidden_base_stage_resources_kill_collision_regions);
    InstallStagePlayerMotionTable();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateSmoke(0, 0);
    CreateFogManager(hidden_base_stg23_fog_bin_filename, &hidden_base_stage_setup_storage_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(hidden_base_mh0023_label);
    CreateBrokenDownSmoke(0, NULL);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    njClipZ(-3.0f, -50000.0f);
    SoundLoadMenuBank(hidden_base_se_ac_hb_mlt_text, &hidden_base_stage_setup_sound_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
    PlacementTargetPrepareModels();
    LoadTimedBurstTexture();
}

void CloseHiddenBaseEnvironment(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (hidden_base_stage_setup_storage_word_state) {
        FreeResourceBuffer(hidden_base_stage_setup_storage_word_state);
        hidden_base_stage_setup_storage_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void StageMainUpdate(task *tp) { }

/** Plays the outdoor ambient loop in the exposed part of the base above the lower areas. */
void BgExec(task *tp)
{
    if (500.0f <= playertwp[0]->pos.y) {
        if (playertwp[0]->pos.x <= -3940.0f && playertwp[0]->pos.z <= -4600.0f)
            return;
        if (-3770.0f <= playertwp[0]->pos.x && -5105.0f <= playertwp[0]->pos.z)
            return;
        if (-3170.0f <= playertwp[0]->pos.x && playertwp[0]->pos.z <= -5750.0f)
            return;
        if (-3725.0f <= playertwp[0]->pos.x && -5195.0f <= playertwp[0]->pos.z)
            return;
        if (playertwp[0]->pos.z <= -3230.0f) {
            SE_CallTimed(8, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)hidden_base_stage_setup_signed_words);
        }
    }
}


void StageSetupDestroy(task *tp)
{
}

void StageSetupDisplay(task *tp)
{
    njDisableFog();
    gjSetFog();
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & 2) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, -4700.0f);
        njSetTexture(&hidden_base_single_texture_list_texture_lists);
        njCnkDrawDirectModel(&hidden_base_pyramid_background_model_chunk_model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] & 2) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 4) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 8) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 16) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 32)) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, -2250.0f);
        njSetTexture(&hidden_base_distant_scene_models_texture_list_1);
        njCnkDrawDirectModel(&hidden_base_distant_scene_models_chunk_model_1);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] & 64) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 128) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 256) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 512) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 1024) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 2048) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 4096) ||
        ((s32)sa2GameState.playerStatus.playerFlags[0] & 8192)) {
        njPushMatrixEx();
        njTranslate(NULL, -3000.0f, 0.0f, -5000.0f);
        njSetTexture(&hidden_base_distant_scene_models_texture_list_2);
        njCnkDrawDirectModel(&hidden_base_distant_scene_models_chunk_model_2);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
    DrawHiddenBaseAreaScenery();
}

void BgClip(task *tp)
{
    float regionX;
    NJS_POINT3 position;
    position = pCameraLocations[CurrentCameraNumber]->pos;
    if (position.y < 500.0f) {
        if ((position.x > -1050.0f) && (position.z > -2050.0f)) {
            sa2GameState.playerStatus.playerFlags[0] = 2;
        } else if ((position.x > -1050.0f) && (position.z > -3400.0f)) {
            sa2GameState.playerStatus.playerFlags[0] = 4;
        } else if (position.x > -1640.0f) {
            sa2GameState.playerStatus.playerFlags[0] = 8;
        } else {
            regionX = position.x;
            if (regionX > -3940.0f) {
                sa2GameState.playerStatus.playerFlags[0] = 16;
            } else {
                sa2GameState.playerStatus.playerFlags[0] = 32;
            }
        }
    } else if (position.y < 850.0f) {
        if (position.z > -3820.0f) {
            sa2GameState.playerStatus.playerFlags[0] = 64;
        } else if (position.z > -4620.0f) {
            sa2GameState.playerStatus.playerFlags[0] = 128;
        } else {
            sa2GameState.playerStatus.playerFlags[0] = 256;
        }
    } else if (position.y < 1230.0f) {
        if (position.x < -3950.0f) {
            sa2GameState.playerStatus.playerFlags[0] = 512;
        } else if (position.x < -3180.0f) {
            sa2GameState.playerStatus.playerFlags[0] = 1024;
        } else {
            sa2GameState.playerStatus.playerFlags[0] = 2048;
        }
    } else {
        sa2GameState.playerStatus.playerFlags[0] = 4096;
    }
    if (position.y >= 550.0f && -3770.0f <= position.x && position.x < -3180.0f &&
        -5220.0f <= position.z && position.z < -4450.0f) {
        if (!((position.x < -3710.0f) && (position.z < -5120.0f))) {
            sa2GameState.playerStatus.playerFlags[0] = 8192;
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA hidden_base_stage_setup_storage_fog_data;
OBJ_EDITTABLE *hidden_base_stage_setup_storage_word_state;

/* Keep the Stage23 bindings for the shared provider. */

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXNAME hidden_base_stage_setup_texture_names[1];
extern NJS_TEXLIST hidden_base_single_texture_list_texture_lists;

NJS_TEXLIST hidden_base_single_texture_list_texture_lists = { hidden_base_stage_setup_texture_names, 1 };

#include "assets/stg23D/pyramid_background_mo.inc"


#include "samt/ninja/njdef.h"

typedef struct {
    Uint32 command;
    Uint32 index_range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} PyramidVertexList;
size_assert(PyramidVertexList, 0xCC);

Sint16 hidden_base_pyramid_background_model_chunk_model_polygon_list[54] = {
ASSET_hidden_base_pyramid_background_model_chunk_model_polygon_list
};

PyramidVertexList hidden_base_pyramid_background_model_chunk_model_vertex_list = {
ASSET_hidden_base_pyramid_background_model_chunk_model_vertex_list
};

NJS_CNK_MODEL hidden_base_pyramid_background_model_chunk_model = {
#include "assets/stg23D/hidden_base_pyramid_background_model_chunk_model.inc"
    hidden_base_pyramid_background_model_chunk_model_fields_0((Sint32 *)&hidden_base_pyramid_background_model_chunk_model_vertex_list, hidden_base_pyramid_background_model_chunk_model_polygon_list)
};



#include "assets/stg23D/distant_scene_models.inc"


typedef struct CnkDiffuseStream55 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[55];
    Uint32 end;
} CnkDiffuseStream55;
size_assert(CnkDiffuseStream55, 0x37C);

typedef struct CnkDiffuseStream129 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[129];
    Uint32 end;
} CnkDiffuseStream129;
size_assert(CnkDiffuseStream129, 0x81C);

extern char hidden_base_kd_hb_pyramid2_label[15];

char TextureNameKdHbBack2[12] = {
ASSET_TextureNameKdHbBack2
};

char TextureNameKdHbPyramid3[15] = {
ASSET_TextureNameKdHbPyramid3
};

NJS_TEXNAME hidden_base_distant_scene_models_texture_list_1_names[2] = {
#include "assets/stg23D/hidden_base_distant_scene_models_texture_list_1_names.inc"
    { hidden_base_distant_scene_models_texture_list_1_names_fields_0(TextureNameKdHbBack2) },
    { hidden_base_distant_scene_models_texture_list_1_names_fields_1(TextureNameKdHbPyramid3) },
};

NJS_TEXLIST hidden_base_distant_scene_models_texture_list_1 = {
#include "assets/stg23D/hidden_base_distant_scene_models_texture_list_1.inc"
    hidden_base_distant_scene_models_texture_list_1_fields_0(hidden_base_distant_scene_models_texture_list_1_names)
};

Sint16 hidden_base_distant_scene_models_chunk_model_1_polygon_list[404] = {
ASSET_hidden_base_distant_scene_models_chunk_model_1_polygon_list
};

CnkDiffuseStream55 hidden_base_distant_scene_models_vertex_list_1 = {
ASSET_hidden_base_distant_scene_models_vertex_list_1
};

NJS_CNK_MODEL hidden_base_distant_scene_models_chunk_model_1 = {
#include "assets/stg23D/hidden_base_distant_scene_models_chunk_model_1.inc"
    hidden_base_distant_scene_models_chunk_model_1_fields_0((Sint32*)&hidden_base_distant_scene_models_vertex_list_1, hidden_base_distant_scene_models_chunk_model_1_polygon_list)
};

char TextureNameKdHbBack1[12] = {
ASSET_TextureNameKdHbBack1
};

char TextureNameKdHbPyramid1[15] = {
ASSET_TextureNameKdHbPyramid1
};

NJS_TEXNAME hidden_base_distant_scene_models_texture_list_2_names[3] = {
#include "assets/stg23D/hidden_base_distant_scene_models_texture_list_2_names.inc"
    { hidden_base_distant_scene_models_texture_list_2_names_fields_0(TextureNameKdHbBack1) },
    { hidden_base_distant_scene_models_texture_list_2_names_fields_1(TextureNameKdHbBack2) },
    { hidden_base_distant_scene_models_texture_list_2_names_fields_2(TextureNameKdHbPyramid1) },
};

NJS_TEXLIST hidden_base_distant_scene_models_texture_list_2 = {
#include "assets/stg23D/hidden_base_distant_scene_models_texture_list_2.inc"
    hidden_base_distant_scene_models_texture_list_2_fields_0(hidden_base_distant_scene_models_texture_list_2_names)
};

Sint16 hidden_base_distant_scene_models_chunk_model_2_polygon_list[790] = {
ASSET_hidden_base_distant_scene_models_chunk_model_2_polygon_list
};

CnkDiffuseStream129 hidden_base_distant_scene_models_vertex_list_2 = {
ASSET_hidden_base_distant_scene_models_vertex_list_2
};

NJS_CNK_MODEL hidden_base_distant_scene_models_chunk_model_2 = {
#include "assets/stg23D/hidden_base_distant_scene_models_chunk_model_2.inc"
    hidden_base_distant_scene_models_chunk_model_2_fields_0((Sint32*)&hidden_base_distant_scene_models_vertex_list_2, hidden_base_distant_scene_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME Bgtex23TextureNames[5] = {
#include "assets/stg23D/Bgtex23TextureNames.inc"
    { Bgtex23TextureNames_fields_0(TextureNameKdHbBack1) },
    { Bgtex23TextureNames_fields_1(TextureNameKdHbBack2) },
    { Bgtex23TextureNames_fields_2(TextureNameKdHbPyramid1) },
    { Bgtex23TextureNames_fields_3(hidden_base_kd_hb_pyramid2_label) },
    { Bgtex23TextureNames_fields_4(TextureNameKdHbPyramid3) },
};

NJS_TEXLIST Bgtex23Textures = {
#include "assets/stg23D/Bgtex23Textures.inc"
    Bgtex23Textures_fields_0(Bgtex23TextureNames)
};



extern NJS_TEXLIST hidden_base_single_texture_list_texture_lists;
extern NJS_TEXLIST hidden_base_distant_scene_models_texture_list_1;
extern NJS_TEXLIST hidden_base_distant_scene_models_texture_list_2;
extern NJS_TEXLIST Bgtex23Textures;

NJS_TEXLIST *hidden_base_distant_scene_models_texture_lists[4] = {
#include "assets/stg23D/hidden_base_distant_scene_models_texture_lists.inc"
    hidden_base_distant_scene_models_texture_lists_fields_0(&hidden_base_single_texture_list_texture_lists, &hidden_base_distant_scene_models_texture_list_1, &hidden_base_distant_scene_models_texture_list_2),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { hidden_base_distant_scene_models_texture_lists, NULL };

char Bgtex23ArchiveName[8] __attribute__((aligned(4))) = "bgtex23";

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex23ArchiveName, &Bgtex23Textures },
    { NULL, NULL },
};

NJS_MATERIAL hidden_base_distant_scene_models_materials[1] = {
ASSET_hidden_base_distant_scene_models_materials
};

#include "assets/ChaoStgKinder/chaostgkinder_ho_signed_short_values.inc"
#include "assets/stg23D/basic_mesh.inc"


extern NJS_MATERIAL hidden_base_distant_scene_models_materials[1];

Sint16 hidden_base_basic_mesh_object_model_meshes_1_indices[6] = {
ASSET_lbl_74_data_92640
};

NJS_MESHSET_GC24 hidden_base_basic_mesh_object_model_meshes[1] = {
#include "assets/stg23D/hidden_base_basic_mesh_0f2b68_object_model_meshes.inc"
    { hidden_base_basic_mesh_0f2b68_object_model_meshes_fields_0(hidden_base_basic_mesh_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_basic_mesh_object_model_points[4] = {
ASSET_lbl_23_data_F2B8C
};

NJS_VECTOR hidden_base_basic_mesh_vectors[4] = {
ASSET_hidden_base_basic_mesh_vectors
};

NJS_MODEL hidden_base_basic_mesh_object_model = {
#include "assets/stg23D/hidden_base_basic_mesh_0f2b68_object_model.inc"
    hidden_base_basic_mesh_0f2b68_object_model_fields_0(hidden_base_basic_mesh_object_model_points, hidden_base_basic_mesh_vectors, (NJS_MESHSET *)hidden_base_basic_mesh_object_model_meshes, hidden_base_distant_scene_models_materials)
};

NJS_OBJECT hidden_base_basic_mesh_object = {
#include "assets/stg23D/hidden_base_basic_mesh_0f2b68_object.inc"
    hidden_base_basic_mesh_0f2b68_object_fields_0(&hidden_base_basic_mesh_object_model)
};

/* The next model also has its own material record before its index list. */
NJS_MATERIAL hidden_base_stage_ninja_models_1_model_materials[1] = {
ASSET_lbl_23_data_F2C4C
};

#include "assets/stg23D/stage_setup.inc"

#include "samt/core.h"

#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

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

extern NJS_MATERIAL hidden_base_stage_ninja_models_1_model_materials[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_29[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_1[1];
extern NJS_POINT3 hidden_base_stage_points_1[4];
extern NJS_VECTOR hidden_base_stage_vectors_1[4];
extern NJS_MODEL hidden_base_stage_ninja_models_1;
extern NJS_OBJECT hidden_base_stage_objects_1;
extern NJS_MATERIAL hidden_base_stage_ninja_materials_1[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_30[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_2[1];
extern NJS_POINT3 hidden_base_stage_points_2[4];
extern NJS_VECTOR hidden_base_stage_vectors_2[4];
extern NJS_MODEL hidden_base_stage_ninja_models_2;
extern NJS_OBJECT hidden_base_stage_objects_2;
extern NJS_MATERIAL hidden_base_stage_ninja_materials_2[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_31[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_3[1];
extern NJS_POINT3 hidden_base_stage_points_3[4];
extern NJS_VECTOR hidden_base_stage_vectors_3[4];
extern NJS_MODEL hidden_base_stage_ninja_models_3;
extern NJS_OBJECT hidden_base_stage_objects_3;
extern NJS_MATERIAL hidden_base_stage_ninja_materials_3[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_32[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_4[1];
extern NJS_POINT3 hidden_base_stage_points_4[4];
extern NJS_VECTOR hidden_base_stage_vectors_4[4];
extern NJS_MODEL hidden_base_stage_ninja_models_4;
extern NJS_OBJECT hidden_base_stage_objects_4;
extern NJS_MATERIAL hidden_base_stage_ninja_materials_4[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_33[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_5[1];
extern NJS_POINT3 hidden_base_stage_points_5[4];
extern NJS_VECTOR hidden_base_stage_vectors_5[4];
extern NJS_MODEL hidden_base_stage_ninja_models_5;
extern NJS_OBJECT hidden_base_stage_objects_5;
extern NJS_MATERIAL hidden_base_stage_ninja_materials_5[1];
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_34[6];
extern NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_6[1];
extern NJS_POINT3 hidden_base_stage_points_6[4];
extern NJS_VECTOR hidden_base_stage_vectors_6[4];
extern NJS_MODEL hidden_base_stage_ninja_models_6;
extern NJS_OBJECT hidden_base_stage_objects_6;

Sint16 hidden_base_stage_resource_signed_halfwords_bank_29[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_29
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_1[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_1.inc"
    { hidden_base_stage_basic_mesh_sets_1_fields_0(hidden_base_stage_resource_signed_halfwords_bank_29, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_1[4] = {
ASSET_hidden_base_stage_points_1
};

NJS_VECTOR hidden_base_stage_vectors_1[4] = {
ASSET_hidden_base_stage_vectors_1
};

NJS_MODEL hidden_base_stage_ninja_models_1 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_1.inc"
    hidden_base_stage_ninja_models_1_fields_0(hidden_base_stage_points_1, hidden_base_stage_vectors_1, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_1, hidden_base_stage_ninja_models_1_model_materials)
};

NJS_OBJECT hidden_base_stage_objects_1 = {
#include "assets/stg23D/hidden_base_stage_objects_1.inc"
    hidden_base_stage_objects_1_fields_0(&hidden_base_stage_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL hidden_base_stage_ninja_materials_1[1] = {
ASSET_hidden_base_stage_ninja_materials_1
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_30[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_30
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_2[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_2.inc"
    { hidden_base_stage_basic_mesh_sets_2_fields_0(hidden_base_stage_resource_signed_halfwords_bank_30, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_2[4] = {
ASSET_hidden_base_stage_points_2
};

NJS_VECTOR hidden_base_stage_vectors_2[4] = {
ASSET_hidden_base_stage_vectors_2
};

NJS_MODEL hidden_base_stage_ninja_models_2 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_2.inc"
    hidden_base_stage_ninja_models_2_fields_0(hidden_base_stage_points_2, hidden_base_stage_vectors_2, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_2, hidden_base_stage_ninja_materials_1)
};

NJS_OBJECT hidden_base_stage_objects_2 = {
#include "assets/stg23D/hidden_base_stage_objects_2.inc"
    hidden_base_stage_objects_2_fields_0(&hidden_base_stage_ninja_models_2, NULL, NULL)
};

NJS_MATERIAL hidden_base_stage_ninja_materials_2[1] = {
ASSET_hidden_base_stage_ninja_materials_2
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_31[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_31
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_3[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_3.inc"
    { hidden_base_stage_basic_mesh_sets_3_fields_0(hidden_base_stage_resource_signed_halfwords_bank_31, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_3[4] = {
ASSET_hidden_base_stage_points_3
};

NJS_VECTOR hidden_base_stage_vectors_3[4] = {
ASSET_hidden_base_stage_vectors_3
};

NJS_MODEL hidden_base_stage_ninja_models_3 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_3.inc"
    hidden_base_stage_ninja_models_3_fields_0(hidden_base_stage_points_3, hidden_base_stage_vectors_3, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_3, hidden_base_stage_ninja_materials_2)
};

NJS_OBJECT hidden_base_stage_objects_3 = {
#include "assets/stg23D/hidden_base_stage_objects_3.inc"
    hidden_base_stage_objects_3_fields_0(&hidden_base_stage_ninja_models_3, NULL, NULL)
};

NJS_MATERIAL hidden_base_stage_ninja_materials_3[1] = {
ASSET_hidden_base_stage_ninja_materials_3
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_32[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_32
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_4[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_4.inc"
    { hidden_base_stage_basic_mesh_sets_4_fields_0(hidden_base_stage_resource_signed_halfwords_bank_32, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_4[4] = {
ASSET_hidden_base_stage_points_4
};

NJS_VECTOR hidden_base_stage_vectors_4[4] = {
ASSET_hidden_base_stage_vectors_4
};

NJS_MODEL hidden_base_stage_ninja_models_4 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_4.inc"
    hidden_base_stage_ninja_models_4_fields_0(hidden_base_stage_points_4, hidden_base_stage_vectors_4, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_4, hidden_base_stage_ninja_materials_3)
};

NJS_OBJECT hidden_base_stage_objects_4 = {
#include "assets/stg23D/hidden_base_stage_objects_4.inc"
    hidden_base_stage_objects_4_fields_0(&hidden_base_stage_ninja_models_4, NULL, NULL)
};

NJS_MATERIAL hidden_base_stage_ninja_materials_4[1] = {
ASSET_hidden_base_stage_ninja_materials_4
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_33[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_33
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_5[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_5.inc"
    { hidden_base_stage_basic_mesh_sets_5_fields_0(hidden_base_stage_resource_signed_halfwords_bank_33, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_5[4] = {
ASSET_hidden_base_stage_points_5
};

NJS_VECTOR hidden_base_stage_vectors_5[4] = {
ASSET_hidden_base_stage_vectors_5
};

NJS_MODEL hidden_base_stage_ninja_models_5 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_5.inc"
    hidden_base_stage_ninja_models_5_fields_0(hidden_base_stage_points_5, hidden_base_stage_vectors_5, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_5, hidden_base_stage_ninja_materials_4)
};

NJS_OBJECT hidden_base_stage_objects_5 = {
#include "assets/stg23D/hidden_base_stage_objects_5.inc"
    hidden_base_stage_objects_5_fields_0(&hidden_base_stage_ninja_models_5, NULL, NULL)
};

NJS_MATERIAL hidden_base_stage_ninja_materials_5[1] = {
ASSET_hidden_base_stage_ninja_materials_5
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_34[6] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_34
};

NJS_MESHSET_GC24 hidden_base_stage_basic_mesh_sets_6[1] = {
#include "assets/stg23D/hidden_base_stage_basic_mesh_sets_6.inc"
    { hidden_base_stage_basic_mesh_sets_6_fields_0(hidden_base_stage_resource_signed_halfwords_bank_34, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_stage_points_6[4] = {
ASSET_hidden_base_stage_points_6
};

NJS_VECTOR hidden_base_stage_vectors_6[4] = {
ASSET_hidden_base_stage_vectors_6
};

NJS_MODEL hidden_base_stage_ninja_models_6 = {
#include "assets/stg23D/hidden_base_stage_ninja_models_6.inc"
    hidden_base_stage_ninja_models_6_fields_0(hidden_base_stage_points_6, hidden_base_stage_vectors_6, (NJS_MESHSET*)&hidden_base_stage_basic_mesh_sets_6, hidden_base_stage_ninja_materials_5)
};

NJS_OBJECT hidden_base_stage_objects_6 = {
#include "assets/stg23D/hidden_base_stage_objects_6.inc"
    hidden_base_stage_objects_6_fields_0(&hidden_base_stage_ninja_models_6, NULL, NULL)
};

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

#include "samt/sonic/file_ctl.h"


extern NJS_OBJECT hidden_base_basic_mesh_object;
extern NJS_OBJECT hidden_base_stage_objects_1;
extern NJS_OBJECT hidden_base_stage_objects_2;
extern NJS_OBJECT hidden_base_stage_objects_3;
extern NJS_OBJECT hidden_base_stage_objects_4;
extern NJS_OBJECT hidden_base_stage_objects_5;
extern NJS_OBJECT hidden_base_stage_objects_6;
extern void LoadHiddenBaseStage(void);
extern void CloseHiddenBaseEnvironment(void);
extern void StageMainUpdate(task *);

size_assert(PL_KILLCOLLI, 8);
size_assert(SUBPRG_HEADER, 24);

PL_KILLCOLLI hidden_base_stage_resources_kill_collision_regions[8] = {
#include "assets/stg23D/hidden_base_stage_resources_kill_collision_regions.inc"
    { hidden_base_stage_resources_kill_collision_regions_fields_0(&hidden_base_basic_mesh_object) },
    { hidden_base_stage_resources_kill_collision_regions_fields_1(&hidden_base_stage_objects_1) },
    { hidden_base_stage_resources_kill_collision_regions_fields_2(&hidden_base_stage_objects_2) },
    { hidden_base_stage_resources_kill_collision_regions_fields_3(&hidden_base_stage_objects_3) },
    { hidden_base_stage_resources_kill_collision_regions_fields_4(&hidden_base_stage_objects_4) },
    { hidden_base_stage_resources_kill_collision_regions_fields_5(&hidden_base_stage_objects_5) },
    { hidden_base_stage_resources_kill_collision_regions_fields_6(&hidden_base_stage_objects_6) },
    { hidden_base_stage_resources_kill_collision_regions_fields_7(NULL) },
};

SUBPRG_HEADER StageSubprogram = {
    "STG23   ", 0,
    { LoadHiddenBaseStage, CloseHiddenBaseEnvironment, StageMainUpdate },
};

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";
char hidden_base_stg23_light_bin_filename[16] __attribute__((aligned(4))) = "stg23_light.bin";
char hidden_base_h_base_adx_filename[11] __attribute__((aligned(4))) = "h_base.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char hidden_base_stg23_fog_bin_filename[14] __attribute__((aligned(4))) = "stg23_fog.bin";
char hidden_base_mh0023_label[7] __attribute__((aligned(4))) = "mh0023";
char hidden_base_se_ac_hb_mlt_text[13] __attribute__((aligned(4))) = "se_ac_hb.mlt";
s32 hidden_base_stage_setup_signed_words =
ASSET_hidden_base_stage_setup_signed_words
;
