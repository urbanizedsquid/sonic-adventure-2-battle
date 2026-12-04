#include "assets/boss_bigbogyD/stage_main.inc"

#include <MAIN/ginja_land_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/texture_list_load_api.h>
#include <OBJECT/o_ring.h>
#include <OBJECT/ef_tsuchi.h>
#include <common/trail_buffer_api.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/sound.h>
#include <samt/core.h>
#include <samt/sonic/task.h>

extern OBJ_LANDTABLE king_boom_boo_arena_land_and_chunk_resources_land_table;
extern OBJ_ITEMTABLE king_boom_boo_set_object_catalog_set_object_table;
extern OBJ_EDITTABLE *king_boom_boo_stage_main_word_state;
extern LIGHT king_boom_boo_arena_light_settings_lights[4];
extern TEX_PVMTABLE king_boom_boo_arena_texture_registries_texture_archive_table[];
extern NJS_TEXLIST **king_boom_boo_arena_texture_registries_texture_lists_2[];
extern NJS_TEXLIST king_boom_boo_boss_texture_registry_texture_list;
extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;
extern NJS_TEXLIST king_boom_boo_gauge_texture_list;
extern const SE_ENTRY king_boom_boo_stage_main_sound_entry[];
extern char king_boom_boo_set_b_big_bogy_s_bin_filename[];
extern char king_boom_boo_set_b_big_bogy_u_bin_filename[];
extern char king_boom_boo_modeltex_bossbogy_texture_name[];
extern char king_boom_boo_efftex_bossbogy_texture_name[];
extern char king_boom_boo_titletex_bossbogy_texture_name[];
extern char king_boom_boo_boss_02a_adx_filename[];
extern char king_boom_boo_mh0063_label[];
extern char king_boom_boo_se_ac_kbb_mlt_text[];

void EnemyClearGroupCounts(void);
s32 njReleaseTextureList(NJS_TEXLIST *);
void FreeStageDialogBanks(void);
s32 LoadStageDialogBanks(const char *);
void UpdateBigBogyArenaBounds(task *tp);
task *CreateBigBogyBoss(const NJS_POINT3 *position, Angle heading, const NJS_POINT3 *center);

const SE_TBL king_boom_boo_stage_main_sound_table[20] = {
ASSET_king_boom_boo_stage_main_sound_table
};

const SE_ENTRY king_boom_boo_stage_main_sound_entry[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_stage_main_sound_entry.inc"
    { king_boom_boo_stage_main_sound_entry_fields_0((SE_TBL *)king_boom_boo_stage_main_sound_table) },
};

const NJS_POINT3 king_boom_boo_stage_main_points_1 = {
ASSET_king_boom_boo_stage_main_points_1
};

const f32 kingBoomBooArenaClampRadius =
ASSET_lbl_85_rodata_A5C
;

void InitBigBogyStage(void)
{
    LandInstallGinjaTable(&king_boom_boo_arena_land_and_chunk_resources_land_table);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    king_boom_boo_stage_main_word_state = set_read(king_boom_boo_set_b_big_bogy_s_bin_filename, king_boom_boo_set_b_big_bogy_u_bin_filename, 0x200);
    set_start(&king_boom_boo_set_object_catalog_set_object_table, king_boom_boo_stage_main_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);

    SetLightRecord(0, &king_boom_boo_arena_light_settings_lights[0]);
    SetLightRecord(1, &king_boom_boo_arena_light_settings_lights[1]);
    SetLightRecord(2, &king_boom_boo_arena_light_settings_lights[1]);
    SetLightRecord(3, &king_boom_boo_arena_light_settings_lights[2]);
    SetLightRecord(9, &king_boom_boo_arena_light_settings_lights[2]);
    SetLightRecord(4, &king_boom_boo_arena_light_settings_lights[3]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(2);
    SetDefaultObjectLightIndex(2);

    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == NULL) {
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    }
    LoadTextureResourceGroups(king_boom_boo_arena_texture_registries_texture_archive_table, king_boom_boo_arena_texture_registries_texture_lists_2);
    LoadNamedTextureList(king_boom_boo_modeltex_bossbogy_texture_name, &king_boom_boo_boss_texture_registry_texture_list);
    LoadNamedTextureList(king_boom_boo_efftex_bossbogy_texture_name, &king_boom_boo_chunk_scene_assets_texture_list);
    LoadNamedTextureList(king_boom_boo_titletex_bossbogy_texture_name, &king_boom_boo_gauge_texture_list);
    BGM_SetVolume(0);
    StgPlayMusic(king_boom_boo_boss_02a_adx_filename);
    LoadStageDialogBanks(king_boom_boo_mh0063_label);
    SoundLoadMenuBank(king_boom_boo_se_ac_kbb_mlt_text, king_boom_boo_stage_main_sound_entry);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    EnemyClearGroupCounts();

    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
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
}

void FreeBigBogyStage(void)
{
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate) {
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(king_boom_boo_arena_texture_registries_texture_archive_table, king_boom_boo_arena_texture_registries_texture_lists_2);
    njReleaseTextureList(&king_boom_boo_boss_texture_registry_texture_list);
    njReleaseTextureList(&king_boom_boo_chunk_scene_assets_texture_list);
    njReleaseTextureList(&king_boom_boo_gauge_texture_list);
    set_end();
    if (king_boom_boo_stage_main_word_state != NULL) {
        FreeResourceBuffer(king_boom_boo_stage_main_word_state);
        king_boom_boo_stage_main_word_state = NULL;
    }
    FreeStageDialogBanks();
    gjSetBackColor(0, 0, 0);
    DestroyLandManagerTask();
}

const NJS_POINT3 king_boom_boo_stage_main_points_2 = {
ASSET_king_boom_boo_stage_main_points_2
};

void SpawnBigBogyStageBoss(task *tp)
{
    u8 framePadding[8]; // stack padding
    NJS_POINT3 position = king_boom_boo_stage_main_points_2;
    position.x = king_boom_boo_stage_main_points_1.x - 200.0f;
    position.y = king_boom_boo_stage_main_points_1.y;
    CreateBigBogyBoss(&position, 0, &king_boom_boo_stage_main_points_1);
    tp->exec = UpdateBigBogyArenaBounds;
}

void ClampPlayerToBigBogyArena(void)
{
    NJS_VECTOR delta = playertwp[0]->pos;

    delta.x -= king_boom_boo_stage_main_points_1.x;
    delta.y = 0.0f;
    delta.z -= king_boom_boo_stage_main_points_1.z;
    if (njScalor(&delta) > 260.0f) {
        njUnitVector(&delta);
        playertwp[0]->pos.x = king_boom_boo_stage_main_points_1.x + 260.0f * delta.x;
        playertwp[0]->pos.z = king_boom_boo_stage_main_points_1.z + 260.0f * delta.z;
    }
}

OBJ_EDITTABLE *king_boom_boo_stage_main_word_state;

char king_boom_boo_set_b_big_bogy_s_bin_filename[20] __attribute__((aligned(4))) = "set_b_BigBogy_s.bin";
char king_boom_boo_set_b_big_bogy_u_bin_filename[20] __attribute__((aligned(4))) = "set_b_BigBogy_u.bin";
char king_boom_boo_modeltex_bossbogy_texture_name[18] __attribute__((aligned(4))) = "modeltex_bossbogy";
char king_boom_boo_efftex_bossbogy_texture_name[16] __attribute__((aligned(4))) = "efftex_bossbogy";
char king_boom_boo_titletex_bossbogy_texture_name[18] __attribute__((aligned(4))) = "titletex_bossbogy";
char king_boom_boo_boss_02a_adx_filename[13] __attribute__((aligned(4))) = "boss_02a.adx";

void ClampPlayerToBigBogyArena(void);

void UpdateBigBogyArenaBounds(task *tp)
{
    ClampPlayerToBigBogyArena();
}
