/** Arena setup for Big Foot, Flying Dog and Hot Shot, including lighting, placements and stage entry callbacks. */
#include "assets/boss_fdogD/stage_setup.inc"

#define FLYING_DOG 1
#define GROBO_KIND 2

#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/trail_buffer_api.h>
#include <OBJECT/fog_data_gc.h>

extern SUBPRG_HEADER flying_dog_stage_header;
extern OBJ_LANDTABLE flying_dog_arena_land_resources_land_table;
extern OBJ_ITEMTABLE flying_dog_set_object_catalog_set_object_table;
extern OBJ_EDITTABLE *flying_dog_stage_edit_table;
extern char flying_dog_set_b_fdog_s_bin_filename[];
extern char flying_dog_set_b_fdog_u_bin_filename[];
extern char flying_dog_mh0062_label[];
extern LIGHT flying_dog_stage_setup_lighting[3];
extern TEX_PVMTABLE flying_dog_arena_texture_registries_texture_archive_table[];
extern NJS_TEXLIST **flying_dog_arena_texture_registries_texture_lists_2[];
extern char flying_dog_boss_01_adx_filename[];
extern GC_FOG_DATA flying_dog_stage_fog;
extern char flying_dog_stgfd_fog_bin_filename[];
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);


void DamegeRingScatter(s32);
void LoadGroboTextures(s8);
void ReleaseGroboTextures(s8);
int LoadStageDialogBanks(const char *);
void FreeStageDialogBanks(void);
void LoadTimedBurstTexture(void);
void LoadGroboBossSound(void);

void _prolog(void)
{
    SetActiveSubprogram(&flying_dog_stage_header);
}

void _epilog(void)
{
}

void FlyingDogStageInitialize(void)
{
    LandInstallGinjaTable(&flying_dog_arena_land_resources_land_table);
    flying_dog_stage_edit_table = set_read(flying_dog_set_b_fdog_s_bin_filename, flying_dog_set_b_fdog_u_bin_filename, 0x200);
    set_start(&flying_dog_set_object_catalog_set_object_table, flying_dog_stage_edit_table);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    BGM_SetVolume(0);
    StgPlayMusic(flying_dog_boss_01_adx_filename);
    SetLightRecord(0, &flying_dog_stage_setup_lighting[0]);
    SetLightRecord(1, &flying_dog_stage_setup_lighting[1]);
    SetLightRecord(2, &flying_dog_stage_setup_lighting[0]);
    SetLightRecord(3, &flying_dog_stage_setup_lighting[0]);
    SetLightRecord(4, &flying_dog_stage_setup_lighting[2]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageDialogBanks(flying_dog_mh0062_label);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadTextureResourceGroups(flying_dog_arena_texture_registries_texture_archive_table, flying_dog_arena_texture_registries_texture_lists_2);
    LoadGroboTextures(GROBO_KIND);
    LoadTimedBurstTexture();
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
    CreateFogManager(flying_dog_stgfd_fog_bin_filename, &flying_dog_stage_fog);
    gjSetBackColor(0, 0, 0);
    LoadGroboBossSound();
}

void FlyingDogStageShutdown(void)
{
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(flying_dog_arena_texture_registries_texture_archive_table, flying_dog_arena_texture_registries_texture_lists_2);
    ReleaseGroboTextures(GROBO_KIND);
    set_end();
    if (flying_dog_stage_edit_table) {
        FreeResourceBuffer(flying_dog_stage_edit_table);
        flying_dog_stage_edit_table = NULL;
    }
    FreeStageDialogBanks();
    DestroyLandManagerTask();
    gjSetBackColor(0, 0, 0);
}

#include "assets/boss_fdogD/grobo_arena_bound.inc"
#include <MAIN/game_state.h>
#include <samt/ninja/njcommon.h>
#include <OBJECT/grobo_arena_bounds.h>

extern int flying_dog_arena_setup_archive_names_signed_words;
extern float fabsf(float);
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);
extern void CaptureDrawColorOverlay(const unsigned int *);
extern void DrawArenaWarningPulse(task *tp);

#define INSTALL_GROBO_WARNING(tp) (tp)->disp_dely = DrawArenaWarningPulse;
void InitializeArenaBounds(task *tp) {
    unsigned int reserved[2]; /* stack padding */
    NJS_POINT3 point;
    point.x = 170.0f; point.y = 0.0f; point.z = 0.0f;
    CreateFlyingDog(&point, -16384);
    tp->exec = UpdateArenaBoundsTask;
    INSTALL_GROBO_WARNING(tp)
}
#undef INSTALL_GROBO_WARNING
void ClampPlayerToArena(void)
{
    NJS_POINT3 *position = &playertwp[0]->pos;
    if (position->x > 200.0f)
        position->x = 200.0f;
    else if (position->x < -200.0f)
        position->x = -200.0f;
    if (position->z > 175.0f)
        position->z = 175.0f;
    else if (position->z < -175.0f)
        position->z = -175.0f;
}

const float flying_dog_arena_bounds_parameters[2] = {
ASSET_flying_dog_arena_bounds_parameters
};
void DrawArenaWarningPulse(task *tp) {
    unsigned int unused[2]; // stack padding
    float pulse = fabsf(njSin((Angle)(flying_dog_arena_setup_archive_names_signed_words * sa2GameState.stageFrameCount)));
    unsigned int color;
    /* Inferred unreferenced word recovers the original addressed-color slot. */
    color = InterpolatePackedColors(0x30FF0000u, 0x0EFF3010u, flying_dog_arena_bounds_parameters[0] - pulse);
    CaptureDrawColorOverlay(&color);
}

void UpdateArenaBoundsTask(task *task)
{
    ClampPlayerToArena();
}

GC_FOG_DATA flying_dog_stage_fog;
OBJ_EDITTABLE *flying_dog_stage_edit_table;

#include <samt/core.h>
#include <samt/sonic/light.h>

LIGHT flying_dog_stage_setup_lighting[3] = {
ASSET_flying_dog_stage_setup_lighting
};

#include <samt/core.h>
#include <samt/sonic/file_ctl.h>

void FlyingDogStageInitialize(void);
void FlyingDogStageShutdown(void);
void InitializeArenaBounds(task *);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER flying_dog_stage_header = {
    "FLYINGD ", 0, {FlyingDogStageInitialize, FlyingDogStageShutdown, InitializeArenaBounds},
};

#include "assets/boss_fdogD/stage_setup_part_02.inc"

char flying_dog_set_b_fdog_s_bin_filename[17] __attribute__((aligned(4))) = "set_b_fdog_s.bin";
char flying_dog_set_b_fdog_u_bin_filename[17] __attribute__((aligned(4))) = "set_b_fdog_u.bin";
char flying_dog_boss_01_adx_filename[12] __attribute__((aligned(4))) = "boss_01.adx";

char flying_dog_mh0062_label[7] = {
ASSET_flying_dog_mh0062_label
};
char flying_dog_stgfd_fog_bin_filename[14] __attribute__((aligned(4))) = "stgfd_fog.bin";
int flying_dog_arena_setup_archive_names_signed_words =
ASSET_flying_dog_arena_setup_archive_names_signed_words
;
