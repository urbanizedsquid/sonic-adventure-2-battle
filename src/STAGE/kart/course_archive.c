/** Kart course selection and loading for story, built-in races and downloaded courses. */
#include <MAIN/cart_course_gc.h>
#include <MAIN/prs_archive_scratch.h>
#include <OBJECT/CartD/cart_course_archive_gc.h>
extern char cart_archive_storage_characters[0x19018];

u32 DecompressPrs(const u8 *compressed, u8 *archive);
// Decompress the downloaded course and resolve the four section offsets in its header.
s32 LoadCartCourseArchive(void)
{
    const u8 *compressed = LoadDownloadedKartCourseArchive(&CartAssetFilename, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));

    if (compressed) {
        DecompressPrs(compressed, (u8 *)cart_archive_storage_characters);
        cart_cart_stage_startup_cart_course_archive_pointer->configuration.address = cart_archive_storage_characters + cart_cart_stage_startup_cart_course_archive_pointer->configuration.offset;
        cart_cart_stage_startup_cart_course_archive_pointer->placement.address = cart_archive_storage_characters + cart_cart_stage_startup_cart_course_archive_pointer->placement.offset;
        cart_cart_stage_startup_cart_course_archive_pointer->pieces.address = cart_archive_storage_characters + cart_cart_stage_startup_cart_course_archive_pointer->pieces.offset;
        cart_cart_stage_startup_cart_course_archive_pointer->kart.address = cart_archive_storage_characters + cart_cart_stage_startup_cart_course_archive_pointer->kart.offset;
        return 1;
    }

    return 0;
}

#include <MAIN/ninja_memory_api.h>
#include <OBJECT/CartD/cart_asset_types_gc.h>
#include <OBJECT/CartD/cart_course_archive_gc.h>

typedef struct CartConfiguration CartConfiguration;

extern u32 cart_hazard_state_word_values;
extern u32 cart_hazard_state_word_values_2;
extern s32 cart_race_scene_initialization_pending;

void InitializeCartRaceScene(void);

void CopyCartCoursePlacements(void *destination)
{
    njMemCopy(destination, cart_cart_stage_startup_cart_course_archive_pointer->placement.address, cart_cart_stage_startup_cart_course_archive_pointer->placementBytes);
}

void CopyCartCoursePieces(void *destination)
{
    njMemCopy(destination, cart_cart_stage_startup_cart_course_archive_pointer->pieces.address, cart_cart_stage_startup_cart_course_archive_pointer->pieceBytes);
}

CartAssetHeaderGC *GetDownloadedCartAssetHeader(void)
{
    return (CartAssetHeaderGC *)cart_cart_stage_startup_cart_course_archive_pointer->kart.address;
}

CartConfiguration *GetCartCourseConfiguration(void)
{
    return (CartConfiguration *)cart_cart_stage_startup_cart_course_archive_pointer->configuration.address;
}
// Keep the previous race mode when selecting a new one.
void SetCartRaceMode(u32 mode)
{
    cart_hazard_state_word_values_2 = cart_hazard_state_word_values;
    cart_hazard_state_word_values = mode;
}
// Initialise the race scene on the first call with the flag set.
void InitCartRaceSceneOnce(void)
{
    if (cart_race_scene_initialization_pending) {
        InitializeCartRaceScene();
        cart_race_scene_initialization_pending = 0;
    }
}

#include "assets/CartD/course_archive.inc"

#include <MAIN/game_state.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/player_sound_banks_local.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/texture_list_load_api.h>
#include <OBJECT/fog_data_gc.h>
#include <STAGE/kart/cart_driver_api_gc.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <STAGE/kart/cart_race_records_gc.h>

typedef struct _OBJ_ITEMTABLE OBJ_ITEMTABLE;
typedef struct _OBJ_EDITTABLE OBJ_EDITTABLE;

extern NJS_TEXLIST **cart_cart_stage_startup_texture_list_table_02[];
extern TEX_PVMTABLE cart_cart_stage_startup_texture_archives[];
extern OBJ_LANDTABLE cart_cart_stage_startup_land_table;
extern LIGHT cart_cart_stage_startup_lighting_values[2];
extern char cart_cart_stage_startup_se_kart_e_mlt_name[];
extern char cart_cart_stage_startup_se_kart_mlt_name[];
extern char cart_cart_stage_startup_course_name[];
extern char cart_cart_stage_startup_cartobjmodels_name[];
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern NJS_TEXLIST cart_diffuse_geometry_texture_list;
extern char cart_cart_stage_startup_setcarttails_hd_bin_name[];
extern char cart_cart_stage_startup_setcarttails_bin_name[];
extern char cart_cart_stage_startup_cart_fog_bin_name[];
extern char cart_cart_stage_startup_setcartrouge_hd_bin_name[];
extern char cart_cart_stage_startup_setcartrouge_bin_name[];
extern char cart_cart_stage_startup_setcartmini1_bin_name[];
extern char cart_cart_stage_startup_setcartmini2_bin_name[];
extern char cart_cart_stage_startup_setcartmini3_bin_name[];
extern OBJ_ITEMTABLE cart_cart_stage_startup_placement_catalog;
extern u8 cart_race_archive_state_byte_storage_01;
extern u8 cart_race_archive_state_byte_storage_02;
extern int CartRaceStageSetupSignedWordValues[8192];
extern GC_FOG_DATA CartRaceStageSetupGcFogData;

void ConfigureRetraceWait(s32 interval, s32 mode);
void SetCartRaceMode(u32 mode);
s32 GetStagePlayerCharacter(s32 player);
void AddPlayerLives(s32 player, s16 amount);
s32 LoadCartCourseArchive(void);
void LandChangeNinjaLandTable(OBJ_LANDTABLE *land);
void LoadStageCameraArchive(void);
void SetLightRecord(u32 slot, LIGHT *light);
void SetPlayerLightIndex(s32 slot, s32 mode);
void SetDefaultPlayerLightIndex(s32 slot);
void SetDefaultObjectLightIndex(s32 count);
void SoundLoadGameBank(const char *filename, const SoundBank *bank);
void CreateParticleCoreTask(void);
void LoadTextureResourceGroups(TEX_PVMTABLE *table, NJS_TEXLIST ***textures);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *table, NJS_TEXLIST ***textures);
s32 LoadResourceIntoBuffer(const char *filename, void *destination);
void CreateFogManager(const char *filename, GC_FOG_DATA *fog);
void njEnableFog(void);
void gjSetFog(void);
void CopyCartCoursePlacements(void *destination);
s32 set_start(OBJ_ITEMTABLE *table, OBJ_EDITTABLE *placement);
void SetLandCollisionClip(f32 farClip);
void InitCartHudText(void);

AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity);
void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail);
void GetCartHudTextureMapping(CART_HUD_TEXTURE *mapping);
void GetCartNumberIconMapping(CART_HUD_TEXTURE *mapping);

extern const SoundBank CartRaceStageSetupSoundBank;
// Load the selected course's placements and initialise its collision, particles and HUD.
void InitCartRaceStage(void)
{
    int *word;
    int count;

    ConfigureRetraceWait(1, 1);
    SetCartRaceMode(0);
    if (sa2GameState.subtitleLanguage)
        SoundLoadGameBank(cart_cart_stage_startup_se_kart_e_mlt_name, &CartRaceStageSetupSoundBank);
    else
        SoundLoadGameBank(cart_cart_stage_startup_se_kart_mlt_name, &CartRaceStageSetupSoundBank);

    if (GetStageNum() == 70) {
        course_gate_runtime_block_state.racing = 1;
        if (GetStagePlayerCharacter(0) == 5)
            course_gate_runtime_block_state.course = 1;
        else
            course_gate_runtime_block_state.course = 0;
        AddPlayerLives(0, 1);
    } else {
        s32 *mode;
        course_gate_runtime_block_state.racing = 0;
        mode = &sa2GameState.playerStatus.menuControl.loadModeB0;
        if (*mode < 3)
            course_gate_runtime_block_state.course = *mode + 2;
        else {
            course_gate_runtime_block_state.course = 5;
            LoadCartCourseArchive();
        }
    }

    LandChangeNinjaLandTable(&cart_cart_stage_startup_land_table);
    LoadStageCameraArchive();
    SetLightRecord(0, &cart_cart_stage_startup_lighting_values[0]);
    SetLightRecord(1, &cart_cart_stage_startup_lighting_values[1]);
    SetLightRecord(2, &cart_cart_stage_startup_lighting_values[0]);
    SetLightRecord(3, &cart_cart_stage_startup_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);

    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.trailCreate = AL_TrailReservePoints;
    chaos_drive_provider.trailSetPosition = AL_TrailDraw;
    chaos_drive_provider.trailFree = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = GetCartHudTextureMapping;
    chaos_drive_provider.get_number_icon = GetCartNumberIconMapping;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;

    CreateParticleCoreTask();
    LoadTextureResourceGroups(cart_cart_stage_startup_texture_archives, cart_cart_stage_startup_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(cart_cart_stage_startup_texture_archives, cart_cart_stage_startup_texture_list_table_02);
    LoadNamedTextureList(cart_cart_stage_startup_course_name, &cart_course_geometry_texture_list);
    if (course_gate_runtime_block_state.racing == 1)
        LoadNamedTextureList(cart_cart_stage_startup_cartobjmodels_name, &cart_diffuse_geometry_texture_list);

    word = CartRaceStageSetupSignedWordValues;
    for (count = sizeof(CartRaceStageSetupSignedWordValues) / sizeof(*word); count > 0; --count)
        *word++ = 0;

    switch (course_gate_runtime_block_state.course) {
    case 0:
        if (sa2GameState.missionIndex == 4)
            LoadResourceIntoBuffer(cart_cart_stage_startup_setcarttails_hd_bin_name, CartRaceStageSetupSignedWordValues);
        else
            LoadResourceIntoBuffer(cart_cart_stage_startup_setcarttails_bin_name, CartRaceStageSetupSignedWordValues);
        CreateFogManager(cart_cart_stage_startup_cart_fog_bin_name, &CartRaceStageSetupGcFogData);
        njEnableFog();
        gjSetFog();
        break;
    case 1:
        if (sa2GameState.missionIndex == 4)
            LoadResourceIntoBuffer(cart_cart_stage_startup_setcartrouge_hd_bin_name, CartRaceStageSetupSignedWordValues);
        else
            LoadResourceIntoBuffer(cart_cart_stage_startup_setcartrouge_bin_name, CartRaceStageSetupSignedWordValues);
        CreateFogManager(cart_cart_stage_startup_cart_fog_bin_name, &CartRaceStageSetupGcFogData);
        njEnableFog();
        gjSetFog();
        break;
    case 2:
        LoadResourceIntoBuffer(cart_cart_stage_startup_setcartmini1_bin_name, CartRaceStageSetupSignedWordValues);
        break;
    case 3:
        LoadResourceIntoBuffer(cart_cart_stage_startup_setcartmini2_bin_name, CartRaceStageSetupSignedWordValues);
        break;
    case 4:
        LoadResourceIntoBuffer(cart_cart_stage_startup_setcartmini3_bin_name, CartRaceStageSetupSignedWordValues);
        break;
    case 5:
        CopyCartCoursePlacements(CartRaceStageSetupSignedWordValues);
        break;
    }

    set_start(&cart_cart_stage_startup_placement_catalog, (OBJ_EDITTABLE *)CartRaceStageSetupSignedWordValues);
    cart_race_archive_state_byte_storage_01 = sa2GameState.hudControlBytes[1];
    cart_race_archive_state_byte_storage_02 = sa2GameState.hudControlBytes[2];
    sa2GameState.hudControlBytes[2] = 0;
    SetLandCollisionClip(1000000.0f);
    CreateParticleCoreTask();
    InitCartHudText();
}

static const SE_TBL race_stage_setup_read_only_values[] __attribute__((aligned(8))) = {
ASSET_race_stage_setup_read_only_values
};
const SoundBank CartRaceStageSetupSoundBank = {
#include "assets/CartD/CartRaceStageSetupSoundBank.inc"
    CartRaceStageSetupSoundBank_fields_0((SE_TBL *)race_stage_setup_read_only_values)
};


/* fn_81_1A4 clears all8192 words, then loads a file/resource stream here.
 * Whole original exported buffer at CartD .bss:0x191E0..0x211E0. */
typedef char cart_resource_word_is_four_bytes[sizeof(int) == 4 ? 1 : -1];


extern u8 cart_race_archive_state_byte_storage_01;
extern u8 cart_race_archive_state_byte_storage_02;
extern TEX_PVMTABLE cart_cart_stage_startup_texture_archives[];
extern NJS_TEXLIST **cart_cart_stage_startup_texture_list_table_02[];
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern NJS_TEXLIST cart_diffuse_geometry_texture_list;

void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
void SoundClearChannelStatus(void);
void DeleteParticleCoreTask(void);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups);
s32 njReleaseTextureList(NJS_TEXLIST *list);
void FreeCartRaceScene(s32 reason);
s32 DestroyLandManagerTask(void);
void DestroyCameraTask(void);
void ADX_Close(void);
void ResetLandCollisionClip(void);
void FreeCartHudText(void);
// Release race resources and restore the saved game settings.
void FreeCartRaceStage(void)
{
    s32 *course = &course_gate_runtime_block_state.course;

    switch (*course) {
    case 0:
    case 1:
        FogGCManagerFree();
        njDisableFog();
        gjSetFog();
        break;
    }

    SoundClearChannelStatus();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(cart_cart_stage_startup_texture_archives, cart_cart_stage_startup_texture_list_table_02);
    njReleaseTextureList(&cart_course_geometry_texture_list);
    if (course_gate_runtime_block_state.racing == 1) {
        njReleaseTextureList(&cart_diffuse_geometry_texture_list);
    }

    FreeCartRaceScene(*course);
    DestroyLandManagerTask();
    DestroyCameraTask();
    sa2GameState.hudControlBytes[1] = cart_race_archive_state_byte_storage_01;
    sa2GameState.hudControlBytes[2] = cart_race_archive_state_byte_storage_02;
    DeleteParticleCoreTask();
    ADX_Close();
    ResetLandCollisionClip();
    FreeCartHudText();
}

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
#include <MAIN/stage_effect_callback_types.h>

extern SUBPRG_HEADER cart_cart_stage_startup_subprg_header;



extern void OSReport(const char *, ...);

void _prolog(void);

void report_module(void);

void _prolog(void) { SetActiveSubprogram(&cart_cart_stage_startup_subprg_header); }

void _epilog(void)
{
}

typedef struct ShortBounds {
    short u0;
    short v0;
    short u1;
    short v1;
} ShortBounds;
typedef struct TextureContext {
    char prefix[568];
    ShortBounds first;
    char padding[32];
    ShortBounds second;
} TextureContext;
extern TextureContext cart_race_hud_records_texture_animation_values;
extern int cart_hud_texture_mapping_pending;
extern int cart_number_icon_mapping_pending;
#include <MAIN/stage_effect_callback_types.h>

CART_HUD_TEXTURE cart_course_texture_bounds_cart_hud_texture;
CART_HUD_TEXTURE CartModuleCartHudTexture;
extern NJS_TEXLIST cart_course_geometry_texture_list;

void GetCartHudTextureMapping(CART_HUD_TEXTURE *mapping)
{
    if (cart_hud_texture_mapping_pending != 0) {
        CartModuleCartHudTexture.u0 = cart_race_hud_records_texture_animation_values.first.u0 / 256.0f;
        CartModuleCartHudTexture.v0 = cart_race_hud_records_texture_animation_values.first.v0 / 256.0f;
        CartModuleCartHudTexture.u1 = cart_race_hud_records_texture_animation_values.first.u1 / 256.0f;
        CartModuleCartHudTexture.v1 = cart_race_hud_records_texture_animation_values.first.v1 / 256.0f;
        cart_hud_texture_mapping_pending = 0;
    }
    mapping->texture = &cart_course_geometry_texture_list;
    mapping->u0 = CartModuleCartHudTexture.u0;
    mapping->v0 = CartModuleCartHudTexture.v0;
    mapping->u1 = CartModuleCartHudTexture.u1;
    mapping->v1 = CartModuleCartHudTexture.v1;
}

void GetCartNumberIconMapping(CART_HUD_TEXTURE *mapping)
{
    // DEV: original bug - the number-icon cache tests the HUD texture flag and clears its own flag.
    if (cart_hud_texture_mapping_pending != 0) {
        cart_course_texture_bounds_cart_hud_texture.u0 = cart_race_hud_records_texture_animation_values.second.u0 / 256.0f;
        cart_course_texture_bounds_cart_hud_texture.v0 = cart_race_hud_records_texture_animation_values.second.v0 / 256.0f;
        cart_course_texture_bounds_cart_hud_texture.u1 = cart_race_hud_records_texture_animation_values.second.u1 / 256.0f;
        cart_course_texture_bounds_cart_hud_texture.v1 = cart_race_hud_records_texture_animation_values.second.v1 / 256.0f;
        cart_number_icon_mapping_pending = 0;
    }
    mapping->texture = &cart_course_geometry_texture_list;
    mapping->u0 = cart_course_texture_bounds_cart_hud_texture.u0;
    mapping->v0 = cart_course_texture_bounds_cart_hud_texture.v0;
    mapping->u1 = cart_course_texture_bounds_cart_hud_texture.u1;
    mapping->v1 = cart_course_texture_bounds_cart_hud_texture.v1;
}

GC_FOG_DATA CartRaceStageSetupGcFogData;
int CartRaceStageSetupSignedWordValues[8192] __attribute__((aligned(32)));
