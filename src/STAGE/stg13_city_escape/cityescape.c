/** City Escape setup and stage update, with board motions, backdrop, and mission timing. */
#include "assets/stg13D/background_model.inc"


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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_scitynbg_text[9];
extern char city_escape_scitynbg2_label[10];
extern char TextureNameScitynbg3[10];
extern NJS_TEXNAME city_escape_background_model_texture_list_1_names[3];
extern NJS_TEXLIST city_escape_background_model_texture_list_1;
extern NJS_POINT3 city_escape_background_model_geometry_object_model_vertex_arrays_1_components[114];
extern Uint32 city_escape_background_model_geometry_object_model_vertex_arrays_2_components[114];
extern NJS_TEX city_escape_background_model_geometry_object_model_vertex_arrays_3_components[260];
extern GJS_ARRAY city_escape_background_model_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_background_model_geometry_meshes_1_materials[10];
extern GJS_MATERIAL city_escape_background_model_geometry_meshes_2_materials[1];
extern GJS_MATERIAL city_escape_background_model_geometry_meshes_3_materials[2];
extern Uint8 city_escape_background_model_geometry_meshes_1_display_list[224];
extern Uint8 city_escape_background_model_geometry_meshes_2_display_list[448];
extern Uint8 city_escape_background_model_geometry_meshes_3_display_list[320];
extern GJS_MESHSET city_escape_background_model_geometry_meshes[3];
extern GJS_MODEL city_escape_background_model_geometry_object_model;
extern GJS_OBJECT city_escape_background_model_geometry_object;
extern NJS_TEXNAME city_escape_background_model_texture_list_2_names[3];
extern NJS_TEXLIST city_escape_background_model_texture_list_2;

char TextureNameScitynbg3[10] __attribute__((aligned(4))) = "scitynbg3";

NJS_TEXNAME city_escape_background_model_texture_list_1_names[3] = {
#include "assets/stg13D/city_escape_background_model_texture_list_1_names.inc"
    { city_escape_background_model_texture_list_1_names_fields_0(city_escape_scitynbg_text) },
    { city_escape_background_model_texture_list_1_names_fields_1(city_escape_scitynbg2_label) },
    { city_escape_background_model_texture_list_1_names_fields_2(TextureNameScitynbg3) },
};

NJS_TEXLIST city_escape_background_model_texture_list_1 = {
#include "assets/stg13D/city_escape_background_model_texture_list_1.inc"
    city_escape_background_model_texture_list_1_fields_0(city_escape_background_model_texture_list_1_names)
};

NJS_POINT3 city_escape_background_model_geometry_object_model_vertex_arrays_1_components[114] = {
ASSET_city_escape_background_model_geometry_object_model_vertex_arrays_1_components
};

Uint32 city_escape_background_model_geometry_object_model_vertex_arrays_2_components[114] = {
ASSET_city_escape_background_model_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX city_escape_background_model_geometry_object_model_vertex_arrays_3_components[260] = {
ASSET_city_escape_background_model_geometry_object_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_background_model_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg13D/city/escape_background_model_geometry_object_model_vertex_arrays.inc"
    escape_background_model_geometry_object_model_vertex_arrays_fields_0(city_escape_background_model_geometry_object_model_vertex_arrays_1_components, city_escape_background_model_geometry_object_model_vertex_arrays_2_components, city_escape_background_model_geometry_object_model_vertex_arrays_3_components),
};

GJS_MATERIAL city_escape_background_model_geometry_meshes_1_materials[10] = {
ASSET_city_escape_background_model_geometry_meshes_1_materials
};

GJS_MATERIAL city_escape_background_model_geometry_meshes_2_materials[1] = {
ASSET_city_escape_background_model_geometry_meshes_2_materials
};

GJS_MATERIAL city_escape_background_model_geometry_meshes_3_materials[2] = {
ASSET_city_escape_background_model_geometry_meshes_3_materials
};

Uint8 city_escape_background_model_geometry_meshes_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_city_escape_background_model_geometry_meshes_1_display_list
};

Uint8 city_escape_background_model_geometry_meshes_2_display_list[448] __attribute__((aligned(32))) = {
ASSET_city_escape_background_model_geometry_meshes_2_display_list
};

Uint8 city_escape_background_model_geometry_meshes_3_display_list[320] __attribute__((aligned(32))) = {
ASSET_city_escape_background_model_geometry_meshes_3_display_list
};

GJS_MESHSET city_escape_background_model_geometry_meshes[3] = {
#include "assets/stg13D/city_escape_background_model_geometry_meshes.inc"
    { city_escape_background_model_geometry_meshes_fields_0(city_escape_background_model_geometry_meshes_1_materials, city_escape_background_model_geometry_meshes_1_display_list) },
    { city_escape_background_model_geometry_meshes_fields_1(city_escape_background_model_geometry_meshes_2_materials, city_escape_background_model_geometry_meshes_2_display_list) },
    { city_escape_background_model_geometry_meshes_fields_2(city_escape_background_model_geometry_meshes_3_materials, city_escape_background_model_geometry_meshes_3_display_list) },
};

GJS_MODEL city_escape_background_model_geometry_object_model = {
#include "assets/stg13D/city_escape_background_model_geometry_object_model.inc"
    city_escape_background_model_geometry_object_model_fields_0(city_escape_background_model_geometry_object_model_vertex_arrays, NULL, city_escape_background_model_geometry_meshes, NULL)
};

GJS_OBJECT city_escape_background_model_geometry_object = {
#include "assets/stg13D/city_escape_background_model_geometry_object.inc"
    city_escape_background_model_geometry_object_fields_0(&city_escape_background_model_geometry_object_model, NULL, NULL)
};

NJS_TEXNAME city_escape_background_model_texture_list_2_names[3] = {
#include "assets/stg13D/city_escape_background_model_texture_list_2_names.inc"
    { city_escape_background_model_texture_list_2_names_fields_0(city_escape_scitynbg_text) },
    { city_escape_background_model_texture_list_2_names_fields_1(city_escape_scitynbg2_label) },
    { city_escape_background_model_texture_list_2_names_fields_2(TextureNameScitynbg3) },
};

NJS_TEXLIST city_escape_background_model_texture_list_2 = {
#include "assets/stg13D/city_escape_background_model_texture_list_2.inc"
    city_escape_background_model_texture_list_2_fields_0(city_escape_background_model_texture_list_2_names)
};

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST city_escape_background_model_texture_list_1;
NJS_TEXLIST *city_escape_secondary_stage_texture_lists_1[2] = {
#include "assets/stg13D/city_escape_secondary_stage_texture_lists_1.inc"
    city_escape_secondary_stage_texture_lists_1_fields_0(&city_escape_background_model_texture_list_1),
};
NJS_TEXLIST **city_escape_secondary_stage_texture_lists_2[2] = { city_escape_secondary_stage_texture_lists_1, NULL };


char city_escape_bgtex13_texture_name[8] __attribute__((aligned(4))) = "bgtex13";
extern NJS_TEXLIST city_escape_background_model_texture_list_2;
TEX_PVMTABLE city_escape_secondary_stage_archives_texture_archive_table[2] = {
    { city_escape_bgtex13_texture_name, &city_escape_background_model_texture_list_2 },
    { NULL, NULL },
};

#include "assets/stg13D/cityescape.inc"

#include "src/STAGE/stg13_city_escape/assets/basic_model_trio.inc"
#include <include/STAGE/stg13_city_escape/trail_api.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include "samt/sonic/adx.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"
#include "samt/sonic/task.h"
#include "set.h"
#include <samt/ninja/gjdraw.h>
#include <samt/sonic/camera.h>
#include <OBJECT/fog_data_gc.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

extern void BGM_SetVolume(u32);
extern void BGM_Stop(void);
extern s32 GetStageSubprogramStep(void);
extern void SetLightRecord(u32, LIGHT *);
#include <MAIN/player_motion_api.h>

extern int path_create_manager(PATH_TAG **);

extern PATH_TAG *city_escape_city_angle_path_tables_route_table[14];
extern playermot city_escape_player_motion_table_player_motions[57];


typedef struct CityBackgroundClip {
    f32 nearPlane;
    f32 farPlane;
} CityBackgroundClip;

size_assert(CityBackgroundClip, 8);

/* Each background entry occupies four pointer words in the stage data. */
typedef struct CityBackgroundModel {
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    NJS_TEXLIST *sortedTextures;
    GJS_OBJECT *sortedObject;
} CityBackgroundModel;

typedef char city_background_entry_size[(sizeof(CityBackgroundModel) == 16) ? 1 : -1];
typedef char city_background_object_offsets[(offsetof(CityBackgroundModel, object) == 4 &&
                                             offsetof(CityBackgroundModel, sortedTextures) == 8 &&
                                             offsetof(CityBackgroundModel, sortedObject) == 12) ? 1 : -1];
typedef char city_ginja_offsets[(offsetof(GJS_OBJECT, model) == 4 &&
    offsetof(GJS_OBJECT, pos) == 8) ? 1 : -1];
typedef char city_player_item_offset[(offsetof(playerwk, item) == 0x10) ? 1 : -1];
typedef char city_player_height_offset[(offsetof(taskwk, pos) + offsetof(NJS_POINT3, y) == 0x18) ? 1 : -1];
typedef char city_task_child_offset[(offsetof(task, ctp) == 0xC) ? 1 : -1];

extern CityBackgroundModel city_escape_city_background_models_city_background_model_records[5];
extern NJS_POINT3 city_escape_city_background_models_points_10[5];
extern NJS_TEXLIST city_escape_background_model_texture_list_1;
extern GJS_OBJECT city_escape_background_model_geometry_object;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern task *playerMissedTaskParent;
void GetStageTimer(s8 *minutes, s8 *seconds, s8 *frames);
void voice_play(s32, s32);
void CreatePlayerMissedTask(s32);
void gjDrawObject(GJS_OBJECT *);
void gjSetModelDrawPass(s32);
void njEnableFog(void);
void gjSetFog(void);
f32 atan2f(f32, f32);

typedef struct CityMapColor {
    u32 color;
    u32 mapping;
} CityMapColor;

typedef struct CityLandEntry {
    s16 opaqueHalfwordBeforeFlags;
    s16 flags;
    f32 rangeSquared;
    void *opaquePointerAfterRangeSquared;
    void *opaquePointerAfterRangeSquared2;
} CityLandEntry;

typedef struct CityLandTable {
    s16 count;
    s16 countPadding;
    CityLandEntry *entries;
    void *reservedPointer;
} CityLandTable;

/* Cue field meanings are still unknown; retain their observed byte layout. */
typedef struct CityCue {
    u8 bank;
    u8 index;
    u8 opaqueByteAfterIndex;
    u8 opaqueByteBeforeValue;
    u32 value;
} CityCue;

typedef struct CityCueTable {
    u8 count;
    const CityCue *entries;
} CityCueTable;

typedef char city_land_entry_layout[(sizeof(CityLandEntry) == 16 &&
    offsetof(CityLandEntry, flags) == 2 && offsetof(CityLandEntry, rangeSquared) == 4) ? 1 : -1];
typedef char city_land_table_layout[(sizeof(CityLandTable) == 12 &&
    offsetof(CityLandTable, entries) == 4) ? 1 : -1];
typedef char city_land_clip_offset[(offsetof(OBJ_LANDTABLE, fFarClipping) == 12) ? 1 : -1];
typedef char city_cue_layout[(sizeof(CityCue) == 8 &&
    sizeof(CityCueTable) == 8 && offsetof(CityCueTable, entries) == 4) ? 1 : -1];
size_assert(TEX_PVMTABLE, 8);
typedef char city_map_color_size[(sizeof(CityMapColor) == 8) ? 1 : -1];

extern OBJ_LANDTABLE city_escape_scene_geometry_land_table;
extern CityLandTable city_escape_cityescape_city_land_table_records;
extern TEX_PVMTABLE city_escape_stage_texture_tables_texture_archive_table[];
extern NJS_TEXLIST **city_escape_stage_texture_tables_texture_lists_2[];
extern NJS_TEXLIST **city_escape_secondary_stage_texture_lists_2[];
GC_FOG_DATA city_escape_cityescape_fog_data;
s32 city_escape_cityescape_counter;
task *current_bg_tp;
void *city_escape_cityescape_runtime_pointer;
extern char city_escape_se_ac_ce_mlt_text[];
/* This unit only installs/compares these engine callback addresses. */
typedef void (*CityStageCallback)();
extern CityStageCallback stagePlayerEffectCallbacks[];
void DamegeRingScatter(s32 playerIndex);
void HUDItemIconAdd();
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
s32 LoadLandMaskBitmap(const char *, CityMapColor *, const NJS_POINT3 *, const NJS_POINT3 *);
void DestroyLandManagerTask(void);
void LoadTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *, NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
void *set_read_stage(s32, s32);
s32 set_start(CityLandTable *, void *);
void set_end(void);
void LoadStageCameraArchive(void);
void CreateParticleCoreTask(void);
void DeleteParticleCoreTask(void);
void SetCameraCollisionSecondPoint(f32, f32, f32);
void njCnkSetDirectLightIntensity(f32, f32);
void njCnkSetDirectLightColor(f32, f32, f32);
void SetPlayerLightIndex(s32, s32);
void SetDefaultPlayerLightIndex(s32);
void SetDefaultObjectLightIndex(s32);
void CreatePlayerFallDeathTask(void *);
void CreateFogManager(const char *, GC_FOG_DATA *);
task *CreateTaskLightController(void);
void CityEscapeInitDrawHooks(void);
int LoadOmochaoMessageFiles(const char *);
void CityEscapeFreeDrawHooks(void);
void FreeOmochaoMessageFiles(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void FreeResourceBuffer(void *);
void SoundLoadMenuBank(const char *, const CityCueTable *);
void njDisableFog(void);
f32 sqrtf(f32);

void CityEscapeProlog(void);
void CityEscapeEpilog(void);
static void CityEscapeExec(task *tp);
static void BgmStart(task *tp);
static void BgExec(task *tp);
static void BgExecDest(task *tp);
static void BgExecDisp(task *tp);
static void BgExecDispSort(task *tp);

LIGHT city_escape_cityescape_lights[2] = {
ASSET_city_escape_cityescape_lights
};
SUBPRG_HEADER CityEscapeSubprgHeader = {
    "STG13   ", 0, {CityEscapeProlog, CityEscapeEpilog, CityEscapeExec}};

static CityMapColor singlePlayerColors[] = {
    {0xFF000000, 0xFFFFFFFF}, {0xFFFFFF00, 0x020C0C06},
  {0xFFFF0000, 0x06080104}, {0xFFFF00FF, 0x0081030C},
  {0xFF00FFFF, 0x00408008}, {0xFFFF7D00, 0x0060C018},
    {0xFF0000FF, 0x30204010}, {0xFF007D00, 0x10006030},
  {0xFF7D007D, 0x18002020}, {0xFF7D0000, 0x08003060},
  {0xFF007D7D, 0x043018C0}, {0xFF00FF00, 0x00C188C0},
    {0xFF00007D, 0x0C100080}, {0xFF7D7D00, 0x01830200},
  {0xFFFFFFFF, 0x01020600}, {0xFFFF007D, 0x03060400},
  {0xFF7D7D7D, 0x00181180}
};
static CityMapColor twoPlayerColors[] = {
    {0xFF000000, 0xFFFFFFFF}, {0xFFFFFF00, 0x020C0C06},
  {0xFFFF0000, 0x06080104}, {0xFFFF00FF, 0x0081030C},
  {0xFF00FFFF, 0x00408008}, {0xFFFF7D00, 0x0060C018},
    {0xFF0000FF, 0x30204010}, {0xFF007D00, 0x10006030},
  {0xFF7D007D, 0x18002020}, {0xFF7D0000, 0x08003060},
  {0xFF007D7D, 0x043018C0}, {0xFF00FF00, 0x00C188C0},
    {0xFF00007D, 0x0C100080}, {0xFF7D7D00, 0x01830200},
  {0xFFFFFFFF, 0x01020600}, {0xFFFF007D, 0x03060400},
  {0xFF7D7D7D, 0x00181180}
};
static NJS_POINT3 mapPosition = {-2625.0f, 0.0f, 17298.43359375f};
static NJS_POINT3 mapScale = {34.3283576965332f, 0.0f, 34.41295623779297f};
static const CityCue stageCues[] = {
    {5, 0, 0, 0, 0},  {5, 1, 0, 0, 0},  {5, 2, 0, 0, 0},  {5, 3, 0, 0, 0},
  {5, 4, 0, 0, 0}, {5, 5, 0, 0, 0},  {5, 6, 0, 0, 0},  {5, 7, 0, 0, 0},
  {5, 8, 0, 0, 0},  {5, 9, 0, 0, 0}, {5, 10, 2, 0, 0}, {5, 11, 0, 0, 0},
  {5, 12, 0, 0, 0}, {5, 13, 0, 0, 0}, {6, 0, 0, 0, 0}, {6, 1, 2, 2, 0},
  {6, 2, 0, 0, 0},  {6, 4, 0, 2, 0}
};
static const CityCueTable stageCueTable = {18, stageCues};


void CityEscapeRegisterPlayerMotions(void) {
    playermot *s;
    for (s = city_escape_player_motion_table_player_motions;; s++) {
        if (s->idx == -1)
            break; // The index -1 terminates the table.
        if (s->idx >= 0 && s->idx < 300 && playerMotionCatalog[s->idx].mot == NULL) {
            NJS_MOTION *ptr = s->mot;
            playerMotionCatalog[s->idx].num = s->num;
            playerMotionCatalog[s->idx].mot = ptr;
        }
    }
}

void PlayerMotionShutdown(void) {
    playermot *s;
    playermot *table = city_escape_player_motion_table_player_motions;

    playerwk *pwp;
    NJS_MOTION **motion;
    if ((pwp = playerpwp[0])) {
        RestorePlayerActionPlayback(&pwp->m);
        playerpwp[pwp->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], pwp);
    }
    if ((pwp = playerpwp[1])) {
        RestorePlayerActionPlayback(&pwp->m);
        playerpwp[pwp->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], pwp);
    }

    for (s = table;; s++) {
        if (s->idx == -1)
            break; // The index -1 terminates the table.
        if (s->idx >= 0 && s->idx < 300 &&
        *(motion = &playerMotionCatalog[s->idx].mot) == s->mot) {
            *motion = NULL;
            playerMotionCatalog[s->idx].num = 0;
        }
    }
}

void _prolog(void) { SetActiveSubprogram(&CityEscapeSubprgHeader); }

void _epilog(void)
{
}

void CityEscapeProlog(void) {
    task *bgexec;
    f32 rangeScale;
    f32 clipScale;
    f32 range;
    s32 i;
    CityLandEntry *entry;

    if (sa2GameState.demoMode == 0 && sa2GameState.TWO_PLAYER) {
        CreateElementalTask(2, LEV_0, BgmStart, "BgmStart");
    }
    late_InitLandDraw(0x80, &city_escape_scene_geometry_land_table);
    if (sa2GameState.TWO_PLAYER) {
        LoadLandMaskBitmap("CITY_ESCAPE.BMP", twoPlayerColors, &mapPosition, &mapScale);
    } else {
        LoadLandMaskBitmap("CITY_ESCAPE.BMP", singlePlayerColors, &mapPosition, &mapScale);
    }
    LoadTextureResourceGroups(city_escape_stage_texture_tables_texture_archive_table, city_escape_stage_texture_tables_texture_lists_2);
    CheckTextureResourceGroupsLoaded(city_escape_stage_texture_tables_texture_archive_table, city_escape_stage_texture_tables_texture_lists_2);
    LoadTextureResourceGroups(city_escape_secondary_stage_archives_texture_archive_table, city_escape_secondary_stage_texture_lists_2);
    CheckTextureResourceGroupsLoaded(city_escape_secondary_stage_archives_texture_archive_table, city_escape_secondary_stage_texture_lists_2);
    city_escape_cityescape_runtime_pointer = set_read_stage(0, 2048);
    if (sa2GameState.TWO_PLAYER) {
        rangeScale = 0.6f;
        clipScale = 0.75f;
    } else {
        rangeScale = 1.0f;
        clipScale = rangeScale;
    }
    entry = city_escape_cityescape_city_land_table_records.entries;
    for (i = 0; i < city_escape_cityescape_city_land_table_records.count; ++i, ++entry) {
        if ((entry->flags & 1) && entry->rangeSquared > 160000.0f) {
            range = rangeScale * sqrtf(entry->rangeSquared);
            if (range < 400.0f) {
                range = 400.0f;
            }
            entry->rangeSquared = range * range;
        }
    }
    city_escape_scene_geometry_land_table.fFarClipping *= clipScale;
    set_start(&city_escape_cityescape_city_land_table_records, city_escape_cityescape_runtime_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &city_escape_cityescape_lights[0]);
    SetLightRecord(1, &city_escape_cityescape_lights[1]);
    SetLightRecord(2, &city_escape_cityescape_lights[0]);
    SetLightRecord(3, &city_escape_cityescape_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile("stg13_light.bin");
    if (sa2GameState.demoMode == 0) {
        if (!sa2GameState.TWO_PLAYER) {
            BGM_SetVolume(0);
            StgPlayMusic("c_escap1.adx");
        }
    } else {
        BGM_SetVolume(0);
        StgPlayMusic("t9_sonic.adx");
    }
    path_create_manager(city_escape_city_angle_path_tables_route_table);
    bgexec = CreateElementalTask(2, LEV_1, BgExec, "BgExec");
    if (bgexec) {
        bgexec->disp = BgExecDisp;
        bgexec->disp_sort = BgExecDispSort;
        bgexec->dest = BgExecDest;
    }
    CreatePlayerFallDeathTask(city_escape_basic_model_trio_kill_collision_regions);
    CityEscapeRegisterPlayerMotions();
    if (stagePlayerEffectCallbacks[0] == NULL) {
        stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    }
    /* Both identical guards are present in Original. */
    if (stagePlayerEffectCallbacks[0] == NULL) {
        stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks[2] == NULL) {
        stagePlayerEffectCallbacks[2] = HUDItemIconAdd;
    }
    CreateFogManager("stg13_fog.bin", &city_escape_cityescape_fog_data);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadOmochaoMessageFiles("mh0013");
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.trailSetPosition = AL_TrailDraw;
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
    SoundLoadMenuBank(city_escape_se_ac_ce_mlt_text, &stageCueTable);
    CityEscapeInitDrawHooks();
}

void CityEscapeEpilog(void) {
    CityEscapeFreeDrawHooks();
    FreeOmochaoMessageFiles();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks[0] == DamegeRingScatter) {
        stagePlayerEffectCallbacks[0] = NULL;
    }
    if (stagePlayerEffectCallbacks[2] == HUDItemIconAdd) {
        stagePlayerEffectCallbacks[2] = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(city_escape_stage_texture_tables_texture_archive_table, city_escape_stage_texture_tables_texture_lists_2);
    ReleaseTextureResourceGroups(city_escape_secondary_stage_archives_texture_archive_table, city_escape_secondary_stage_texture_lists_2);
    set_end();
    if (city_escape_cityescape_runtime_pointer) {
        FreeResourceBuffer(city_escape_cityescape_runtime_pointer);
        city_escape_cityescape_runtime_pointer = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void BgmStart(task *tp) {
    if (GetStageSubprogramStep() == 7) {
        BGM_Stop();
        city_escape_cityescape_counter = 0;
    } else if (GetStageSubprogramStep() == 16) {
        if (playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
            BGM_Stop();
            city_escape_cityescape_counter = 0;
        } else if (city_escape_cityescape_counter++ == 9) {
            BGM_SetVolume(0);
            StgPlayMusic("c_escap1.adx");
        } else if (city_escape_cityescape_counter < 9) {
            BGM_Stop();
        }
    }
}

/** Runs the stage timer checks and handles players who fall below the course. */
void CityEscapeExec(task *tp) {
    u8 stackPadding[8]; // stack padding
    s8 minutes;
    s8 seconds;
    s8 frames;
    s32 player;

    if (!sa2GameState.TWO_PLAYER) {
        GetStageTimer(&minutes, &seconds, &frames);
        if (minutes == 0 && seconds == 0 && frames == 10 &&
        (s8)sa2GameState.missionAndAttackBytes[4] == 0 && sa2GameState.demoMode == 0) {
            voice_play(1806, 0);
        }
    }
    if (playerMissedTaskParent && playerMissedTaskParent->ctp == NULL) {
        for (player = 0; player < 2; ++player) {
            if (playertwp[player] && !(playerpwp[player]->item & 0x4000) &&
                playertwp[player]->pos.y < -22195.0f) {
                CreatePlayerMissedTask(player);
            }
        }
    }
}


static void BgExec(task *tp) { }

static void BgExecDest(task *tp) {
    if (current_bg_tp == tp) {
        current_bg_tp = NULL;
    }
}

static void BgExecDisp(task *tp) {
    NJS_POINT2 bearing;
    NJS_POINT3 cameraPosition;
    NJS_POINT3 point;
    CityBackgroundClip clip;
    NJS_POINT3 *position;
    s32 i;
    CityBackgroundModel *model;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    cameraPosition.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    cameraPosition.y = pCameraLocations[CurrentCameraNumber]->pos.y;
    cameraPosition.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njPushMatrixEx();
    njTranslateV(NULL, &cameraPosition);
    njSetTexture(&city_escape_background_model_texture_list_1);
    gjDrawObject(&city_escape_background_model_geometry_object);
    njEnableFog();
    gjSetFog();
    gjSetModelDrawPass(1);
    njPopMatrixEx();
    njPushMatrixEx();
    clip.nearPlane = -80.0f;
    clip.farPlane = 1500.0f;
    position = city_escape_city_background_models_points_10;
    model = city_escape_city_background_models_city_background_model_records;
    for (i = 0; i < 5; ++i, ++position, ++model) {
        point = *position;
        njCalcPoint(NULL, &point, &point);
        if (-point.z > clip.nearPlane && -point.z < clip.farPlane) {
            njSetTexture(model->textures);
            njTranslateEx(position);
            njTranslate(NULL, 0.0f, 1.0f, 0.0f);
            njRotateY(NULL, -0x4000);
            gjDrawModel(model->object->model);
            njTranslateEx(&model->sortedObject->pos);
            njGetTranslation(NULL, &point);
            /* Original computes the bearing, then uses the current camera yaw. */
            bearing.x = point.x;
            bearing.y = point.z;
            atan2f(bearing.x, bearing.y);
            njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y + 0x4000);
            gjDrawModel(model->sortedObject->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    gjSetModelDrawPass(3);
    njPopMatrixEx();
}

static void BgExecDispSort(task *tp) {
    NJS_POINT2 bearing;
    NJS_POINT3 cameraPosition;
    NJS_POINT3 point;
    CityBackgroundClip clip;
    NJS_POINT3 *position;
    s32 i;
    CityBackgroundModel *model;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    }
    cameraPosition.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    cameraPosition.y = pCameraLocations[CurrentCameraNumber]->pos.y;
    cameraPosition.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njPushMatrixEx();
    njTranslateV(NULL, &cameraPosition);
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPushMatrixEx();
    clip.nearPlane = -80.0f;
    clip.farPlane = 1500.0f;
    position = city_escape_city_background_models_points_10;
    model = city_escape_city_background_models_city_background_model_records;
    for (i = 0; i < 5; ++i, ++position, ++model) {
        point = *position;
        njCalcPoint(NULL, &point, &point);
        if (-point.z > clip.nearPlane && -point.z < clip.farPlane) {
            njSetTexture(model->textures);
            njTranslateEx(position);
            njTranslate(NULL, 0.0f, 1.0f, 0.0f);
            njRotateY(NULL, -0x4000);
            gjDrawModel(model->object->model);
            njTranslateEx(&model->sortedObject->pos);
            njGetTranslation(NULL, &point);
            bearing.x = point.x;
            bearing.y = point.z;
            atan2f(bearing.x, bearing.y);
            njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y + 0x4000);
            gjDrawModel(model->sortedObject->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrixEx();
}

char city_escape_se_ac_ce_mlt_text[] __attribute__((aligned(4))) = "se_ac_ce.mlt";
char city_escape_miu256_ce001_label_5[] __attribute__((aligned(4))) = "miu256_ce001";
char city_escape_miu32_ce003_label_5[] __attribute__((aligned(4))) = "miu32_ce003";
char city_escape_miu64_ce001_label_5[] __attribute__((aligned(4))) = "miu64_ce001";

NJS_TEXNAME city_escape_cityescape_texture_list_names[3] = {
#include "assets/stg13D/city_escape_cityescape_texture_list_names.inc"
    { city_escape_cityescape_texture_list_names_fields_0(city_escape_miu256_ce001_label_5) },
    { city_escape_cityescape_texture_list_names_fields_1(city_escape_miu32_ce003_label_5) },
    { city_escape_cityescape_texture_list_names_fields_2(city_escape_miu64_ce001_label_5) },
};
NJS_TEXLIST city_escape_cityescape_texture_list = {
#include "assets/stg13D/city_escape_cityescape_texture_list.inc"
    city_escape_cityescape_texture_list_fields_0(city_escape_cityescape_texture_list_names)
};

#include "assets/stg13D/cityescape_vertex_streams.inc"


size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
typedef struct {
    Uint8 red;
    Uint8 green;
    Uint8 blue;
    Uint8 alpha;
} GinjaRGBA8;
size_assert(GinjaRGBA8, 4);


NJS_POINT3 city_escape_city_background_arrays_points[40] = {
ASSET_city_escape_city_background_arrays_points
};

GinjaRGBA8 city_escape_city_background_models_geometry_object_1_model_vertex_arrays_2_components[40] = {
ASSET_city_escape_city_background_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_background_arrays_textures[54] = {
ASSET_city_escape_city_background_arrays_textures
};

GJS_ARRAY city_escape_city_background_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_city/background_models_geometry_object_1_model_vertex_arrays.inc"
    background_models_geometry_object_1_model_vertex_arrays_fields_0((city_escape_city_background_arrays_points), (city_escape_city_background_models_geometry_object_1_model_vertex_arrays_2_components), (city_escape_city_background_arrays_textures)),
};

GJS_MATERIAL city_escape_city_background_arrays_geometry_materials_1[10] = {
ASSET_city_escape_city_background_arrays_geometry_materials_1
};

GJS_MATERIAL city_escape_city_background_arrays_geometry_materials_2[1] = {
ASSET_city_escape_city_background_arrays_geometry_materials_2
};
