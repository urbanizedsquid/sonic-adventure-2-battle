#include "assets/Boss_Last2D/module.inc"

#include "assets/Boss_Last2D/module_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include <samt/sonic/texture.h>

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream114 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);

typedef struct CnkDiffuseStream215 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
size_assert(CnkDiffuseStream215, 3452);

typedef struct CnkDiffuseStream236 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[236];
    Uint32 end;
} CnkDiffuseStream236;
size_assert(CnkDiffuseStream236, 3788);

extern char boss_last2_sdk_scene_et64_3_texture_name_01[7];
extern char boss_last2_sdk_hikari_name[7];
extern char Miu128Cg013TextureName[13];
extern char Miu64Cg009TextureName[12];
extern char Space12811TextureName[12];
extern char Space12815TextureName[12];
extern char Space12817TextureName[12];
extern char Space1282TextureName[11];
extern char Space1283TextureName[11];
extern char Space1284TextureName[11];
extern char Space1286TextureName[11];
extern char Space1287TextureName[11];
extern char Space1288TextureName[11];
extern char boss_last2_sdk_scene_space128_9_texture_name_01[11];
extern char Space2561TextureName[11];
extern char Space2567TextureName[11];
extern char Space324TextureName[10];
extern char Space327TextureName[10];
extern char Space5121TextureName[11];
extern char Space5122TextureName[11];
extern char Space6418TextureName[11];
extern char Space6419TextureName[11];
extern char Space6420TextureName[11];
extern char Space649TextureName[10];
extern char Spacenbg128TextureName[12];
extern char Spacenbg256TextureName[12];
extern char boss_last2_sdk_scene_spacenbg64_texture_name_01[11];
extern char boss_last2_sdk_scene_y_co8_11_texture_name_01[9];
extern NJS_TEXNAME boss_last2_sdk_scene_01_texture_names[32];
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_01;
extern char boss_last2_sdk_scene_spacenbg64_texture_name_02[11];
extern NJS_TEXNAME boss_last2_sdk_scene_02_texture_names[1];
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_02;
extern NJS_TEXNAME boss_last2_sdk_scene_03_texture_names[1];
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_03;
extern Sint16 boss_last2_sdk_scene_01_model_polygon_commands[834];
extern CnkDiffuseStream114 boss_last2_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL boss_last2_sdk_scene_01_model;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_01;
extern char Earth5122TextureName[11];
extern char boss_last2_sdk_scene_y_co8_11_texture_name_02[9];
extern NJS_TEXNAME boss_last2_sdk_scene_04_texture_names[2];
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_04;
extern Sint16 boss_last2_sdk_scene_02_model_polygon_commands[1286];
extern CnkDiffuseStream215 boss_last2_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL boss_last2_sdk_scene_02_model;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_02;
extern char boss_last2_sdk_scene_et64_3_texture_name_02[7];
extern char boss_last2_sdk_scene_space128_9_texture_name_02[11];
extern NJS_TEXNAME boss_last2_sdk_scene_05_texture_names[10];
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_05;
extern Sint16 boss_last2_sdk_scene_03_model_polygon_commands[1506];
extern CnkDiffuseStream236 boss_last2_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL boss_last2_sdk_scene_03_model;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_03;
extern char boss_last2_stage_lighting_and_ark3_name[5];
extern char boss_last2_stage_lighting_and_ark4_name[5];
extern char boss_last2_stage_lighting_and_ark5_name[5];
extern char boss_last2_stage_lighting_and_earth512_2_name[11];

char boss_last2_sdk_scene_et64_3_texture_name_01[7] __attribute__((aligned(4))) = "ET64_3";

char boss_last2_sdk_hikari_name[7] __attribute__((aligned(4))) = "hikari";

char Miu128Cg013TextureName[13] __attribute__((aligned(4))) = "miu128_cg013";

char Miu64Cg009TextureName[12] __attribute__((aligned(4))) = "miu64_cg009";

char Space12811TextureName[12] __attribute__((aligned(4))) = "SPACE128_11";

char Space12815TextureName[12] __attribute__((aligned(4))) = "space128_15";

char Space12817TextureName[12] __attribute__((aligned(4))) = "space128_17";

char Space1282TextureName[11] __attribute__((aligned(4))) = "SPACE128_2";

char Space1283TextureName[11] __attribute__((aligned(4))) = "SPACE128_3";

char Space1284TextureName[11] __attribute__((aligned(4))) = "SPACE128_4";

char Space1286TextureName[11] __attribute__((aligned(4))) = "space128_6";

char Space1287TextureName[11] __attribute__((aligned(4))) = "SPACE128_7";

char Space1288TextureName[11] __attribute__((aligned(4))) = "space128_8";

char boss_last2_sdk_scene_space128_9_texture_name_01[11] __attribute__((aligned(4))) = "SPACE128_9";

char Space2561TextureName[11] __attribute__((aligned(4))) = "SPACE256_1";

char Space2567TextureName[11] __attribute__((aligned(4))) = "SPACE256_7";

char Space324TextureName[10] __attribute__((aligned(4))) = "SPACE32_4";

char Space327TextureName[10] __attribute__((aligned(4))) = "SPACE32_7";

char Space5121TextureName[11] __attribute__((aligned(4))) = "SPACE512_1";

char Space5122TextureName[11] __attribute__((aligned(4))) = "SPACE512_2";

char Space6418TextureName[11] __attribute__((aligned(4))) = "SPACE64_18";

char Space6419TextureName[11] __attribute__((aligned(4))) = "SPACE64_19";

char Space6420TextureName[11] __attribute__((aligned(4))) = "SPACE64_20";

char Space649TextureName[10] __attribute__((aligned(4))) = "SPACE64_9";

char Spacenbg128TextureName[12] __attribute__((aligned(4))) = "SPACENBG128";

char Spacenbg256TextureName[12] __attribute__((aligned(4))) = "spacenbg256";

char boss_last2_sdk_scene_spacenbg64_texture_name_01[11] __attribute__((aligned(4))) = "SPACENBG64";

char boss_last2_sdk_scene_y_co8_11_texture_name_01[9] __attribute__((aligned(4))) = "Y_CO8_11";

NJS_TEXNAME boss_last2_sdk_scene_01_texture_names[32] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_01_texture_names.inc"
    { boss_last2_sdk_scene_01_texture_names_fields_0(boss_last2_stage_lighting_and_ark3_name) },
    { boss_last2_sdk_scene_01_texture_names_fields_1(boss_last2_stage_lighting_and_ark4_name) },
    { boss_last2_sdk_scene_01_texture_names_fields_2(boss_last2_stage_lighting_and_ark5_name) },
    { boss_last2_sdk_scene_01_texture_names_fields_3(boss_last2_stage_lighting_and_earth512_2_name) },
    { boss_last2_sdk_scene_01_texture_names_fields_4(boss_last2_sdk_scene_et64_3_texture_name_01) },
    { boss_last2_sdk_scene_01_texture_names_fields_5(boss_last2_sdk_hikari_name) },
    { boss_last2_sdk_scene_01_texture_names_fields_6(Miu128Cg013TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_7(Miu64Cg009TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_8(Space12811TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_9(Space12815TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_10(Space12817TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_11(Space1282TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_12(Space1283TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_13(Space1284TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_14(Space1286TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_15(Space1287TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_16(Space1288TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_17(boss_last2_sdk_scene_space128_9_texture_name_01) },
    { boss_last2_sdk_scene_01_texture_names_fields_18(Space2561TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_19(Space2567TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_20(Space324TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_21(Space327TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_22(Space5121TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_23(Space5122TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_24(Space6418TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_25(Space6419TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_26(Space6420TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_27(Space649TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_28(Spacenbg128TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_29(Spacenbg256TextureName) },
    { boss_last2_sdk_scene_01_texture_names_fields_30(boss_last2_sdk_scene_spacenbg64_texture_name_01) },
    { boss_last2_sdk_scene_01_texture_names_fields_31(boss_last2_sdk_scene_y_co8_11_texture_name_01) },
};

NJS_TEXLIST boss_last2_sdk_scene_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_01.inc"
    boss_last2_sdk_scene_texture_list_01_fields_0(boss_last2_sdk_scene_01_texture_names)
};

char boss_last2_sdk_scene_spacenbg64_texture_name_02[11] __attribute__((aligned(4))) = "spacenbg64";

NJS_TEXNAME boss_last2_sdk_scene_02_texture_names[1] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_02_texture_names.inc"
    { boss_last2_sdk_scene_02_texture_names_fields_0(boss_last2_sdk_scene_spacenbg64_texture_name_02) },
};

NJS_TEXLIST boss_last2_sdk_scene_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_02.inc"
    boss_last2_sdk_scene_texture_list_02_fields_0(boss_last2_sdk_scene_02_texture_names)
};

NJS_TEXNAME boss_last2_sdk_scene_03_texture_names[1] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_03_texture_names.inc"
    { boss_last2_sdk_scene_03_texture_names_fields_0(Spacenbg256TextureName) },
};

NJS_TEXLIST boss_last2_sdk_scene_texture_list_03 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_03.inc"
    boss_last2_sdk_scene_texture_list_03_fields_0(boss_last2_sdk_scene_03_texture_names)
};

Sint16 boss_last2_sdk_scene_01_model_polygon_commands[834] = {
ASSET_boss_last2_sdk_scene_01_model_polygon_commands
};

CnkDiffuseStream114 boss_last2_sdk_scene_vertex_commands_01 = {
ASSET_boss_last2_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL boss_last2_sdk_scene_01_model = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_01_model.inc"
    boss_last2_sdk_scene_01_model_fields_0((Sint32*)&boss_last2_sdk_scene_vertex_commands_01, boss_last2_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last2_sdk_scene_object_01 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_object_01.inc"
    boss_last2_sdk_scene_object_01_fields_0(&boss_last2_sdk_scene_01_model, NULL, NULL)
};

char Earth5122TextureName[11] __attribute__((aligned(4))) = "earth512_2";

char boss_last2_sdk_scene_y_co8_11_texture_name_02[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME boss_last2_sdk_scene_04_texture_names[2] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_04_texture_names.inc"
    { boss_last2_sdk_scene_04_texture_names_fields_0(Earth5122TextureName) },
    { boss_last2_sdk_scene_04_texture_names_fields_1(boss_last2_sdk_scene_y_co8_11_texture_name_02) },
};

NJS_TEXLIST boss_last2_sdk_scene_texture_list_04 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_04.inc"
    boss_last2_sdk_scene_texture_list_04_fields_0(boss_last2_sdk_scene_04_texture_names)
};

Sint16 boss_last2_sdk_scene_02_model_polygon_commands[1286] = {
ASSET_boss_last2_sdk_scene_02_model_polygon_commands
};

CnkDiffuseStream215 boss_last2_sdk_scene_vertex_commands_02 = {
ASSET_boss_last2_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL boss_last2_sdk_scene_02_model = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_02_model.inc"
    boss_last2_sdk_scene_02_model_fields_0((Sint32*)&boss_last2_sdk_scene_vertex_commands_02, boss_last2_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last2_sdk_scene_object_02 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_object_02.inc"
    boss_last2_sdk_scene_object_02_fields_0(&boss_last2_sdk_scene_02_model, NULL, NULL)
};

char boss_last2_sdk_scene_et64_3_texture_name_02[7] __attribute__((aligned(4))) = "et64_3";

char boss_last2_sdk_scene_space128_9_texture_name_02[11] __attribute__((aligned(4))) = "space128_9";

NJS_TEXNAME boss_last2_sdk_scene_05_texture_names[10] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_05_texture_names.inc"
    { boss_last2_sdk_scene_05_texture_names_fields_0(boss_last2_stage_lighting_and_ark3_name) },
    { boss_last2_sdk_scene_05_texture_names_fields_1(boss_last2_stage_lighting_and_ark4_name) },
    { boss_last2_sdk_scene_05_texture_names_fields_2(boss_last2_stage_lighting_and_ark5_name) },
    { boss_last2_sdk_scene_05_texture_names_fields_3(boss_last2_sdk_scene_et64_3_texture_name_02) },
    { boss_last2_sdk_scene_05_texture_names_fields_4(Miu128Cg013TextureName) },
    { boss_last2_sdk_scene_05_texture_names_fields_5(Miu64Cg009TextureName) },
    { boss_last2_sdk_scene_05_texture_names_fields_6(Space12817TextureName) },
    { boss_last2_sdk_scene_05_texture_names_fields_7(Space1286TextureName) },
    { boss_last2_sdk_scene_05_texture_names_fields_8(Space1288TextureName) },
    { boss_last2_sdk_scene_05_texture_names_fields_9(boss_last2_sdk_scene_space128_9_texture_name_02) },
};

NJS_TEXLIST boss_last2_sdk_scene_texture_list_05 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_05.inc"
    boss_last2_sdk_scene_texture_list_05_fields_0(boss_last2_sdk_scene_05_texture_names)
};

Sint16 boss_last2_sdk_scene_03_model_polygon_commands[1506] = {
ASSET_boss_last2_sdk_scene_03_model_polygon_commands
};

CnkDiffuseStream236 boss_last2_sdk_scene_vertex_commands_03 = {
ASSET_boss_last2_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL boss_last2_sdk_scene_03_model = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_03_model.inc"
    boss_last2_sdk_scene_03_model_fields_0((Sint32*)&boss_last2_sdk_scene_vertex_commands_03, boss_last2_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last2_sdk_scene_object_03 = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_object_03.inc"
    boss_last2_sdk_scene_object_03_fields_0(&boss_last2_sdk_scene_03_model, NULL, NULL)
};

extern NJS_TEXLIST BossLast2StarTrailTextureList;

NJS_TEXLIST *boss_last2_sdk_scene_texture_list_table_01[] = {
#include "assets/Boss_Last2D/boss_last2_sdk_scene_texture_list_table_01.inc"
    boss_last2_sdk_scene_texture_list_table_01_fields_0(&boss_last2_sdk_scene_texture_list_04, &boss_last2_sdk_scene_texture_list_03, &boss_last2_sdk_scene_texture_list_02, &boss_last2_sdk_scene_texture_list_05, &BossLast2StarTrailTextureList),
};

NJS_TEXLIST **boss_last2_sdk_scene_texture_list_table_02[] = { boss_last2_sdk_scene_texture_list_table_01, NULL };

char boss_last2_sdk_bgtex_space0_name[] __attribute__((aligned(4))) = "bgtex_space0";

TEX_PVMTABLE boss_last2_sdk_scene_texture_archives[] = {
    { boss_last2_sdk_bgtex_space0_name, &boss_last2_sdk_scene_texture_list_01 },
    { NULL, NULL },
};

char boss_last2_sdk_stg66_light_bin_name[] = {
ASSET_boss_last2_sdk_stg66_light_bin_name
};
char boss_last2_sdk_boss_07_adx_name[] = {
ASSET_boss_last2_sdk_boss_07_adx_name
};
char boss_last2_sdk_mh0066_name[] = {
ASSET_boss_last2_sdk_mh0066_name
};
char boss_last2_sdk_se_ac_lb2_mlt_name[] = {
ASSET_boss_last2_sdk_se_ac_lb2_mlt_name
};

#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>
#include <OBJECT/sound_bank_nominal_gc.h>

f32 BossLast2ModuleFloatValue_01;
task *BossLast2ModuleTaskPointer;
OBJ_EDITTABLE *BossLast2ModulePlacementCatalogPointer;
extern TEX_PVMTABLE boss_last2_sdk_scene_texture_archives[];
extern TEX_PVMTABLE boss_last2_stage_texture_registries_texture_archives[];
extern NJS_TEXLIST **boss_last2_sdk_scene_texture_list_table_02[];
extern NJS_TEXLIST **boss_last2_stage_texture_registries_texture_list_table_02[];
extern s32 boss_last2_stage_lighting_signed_word;

void DamegeRingScatter(s32);
void FreeStageDialogBanks(void);
void ReleaseBL2Textures(void);
void LastBoss2(void);
void BL2UpdateBackdropFade(task *);
void BL2BackdropDisp(task *);
void BL2BackdropDispDelayed(task *);

extern LIGHT boss_last2_stage_lighting_lighting_values[];
extern char boss_last2_sdk_stg66_light_bin_name[];
extern char boss_last2_sdk_boss_07_adx_name[];
extern char boss_last2_sdk_mh0066_name[];
extern char boss_last2_sdk_se_ac_lb2_mlt_name[];
void CreateBL2SuperSonic(s32);
void CreateBL2SuperShadow(s32);
void RestorePlayerCheckpoint(s32);
void LoadBL2Textures(void);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
task *CreateBL2Hosi(s32, s32, task **);
void SoundLoadVersusBank(const char *, const SoundBank *, s32);

const SE_TBL BossLast2ModuleSeTblValues[19] = {
ASSET_BossLast2ModuleSeTblValues
};
const SoundBank BossLast2ModuleSoundBank = {
#include "assets/Boss_Last2D/BossLast2ModuleSoundBank.inc"
    BossLast2ModuleSoundBank_fields_0((SE_TBL *)BossLast2ModuleSeTblValues)
};

extern SUBPRG_HEADER boss_last2_stage_lighting_subprg_header;

void _prolog(void)
{
    SetActiveSubprogram(&boss_last2_stage_lighting_subprg_header);
}

void _epilog(void)
{
}

void BL2StageInit(void)
{
    gjSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetLightRecord(0, &boss_last2_stage_lighting_lighting_values[0]);
    SetLightRecord(1, &boss_last2_stage_lighting_lighting_values[1]);
    SetLightRecord(2, &boss_last2_stage_lighting_lighting_values[1]);
    SetLightRecord(8, &boss_last2_stage_lighting_lighting_values[2]);
    SetLightRecord(9, &boss_last2_stage_lighting_lighting_values[2]);
    SetLightRecord(6, &boss_last2_stage_lighting_lighting_values[3]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(2);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(boss_last2_sdk_stg66_light_bin_name);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    LoadTextureResourceGroups(boss_last2_stage_texture_registries_texture_archives, boss_last2_stage_texture_registries_texture_list_table_02);
    LoadTextureResourceGroups(boss_last2_sdk_scene_texture_archives, boss_last2_sdk_scene_texture_list_table_02);
    BGM_SetVolume(0);
    StgPlayMusic(boss_last2_sdk_boss_07_adx_name);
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
    if (playertp[0]) DestroyTask(playertp[0]);
    CreateBL2SuperSonic(0);
    RestorePlayerCheckpoint(0);
    if (playertp[1]) DestroyTask(playertp[1]);
    CreateBL2SuperShadow(1);
    RestorePlayerCheckpoint(1);
    LoadBL2Textures();
    LoadStageDialogBanks(boss_last2_sdk_mh0066_name);
    SoundLoadVersusBank(boss_last2_sdk_se_ac_lb2_mlt_name, &BossLast2ModuleSoundBank, 2);
    if (!BossLast2ModuleTaskPointer)
        CreateBL2Hosi(0, 600, &BossLast2ModuleTaskPointer);
}

void BL2StageExit(void)
{
    if (BossLast2ModuleTaskPointer) {
        DestroyTask(BossLast2ModuleTaskPointer);
        BossLast2ModuleTaskPointer = NULL;
    }
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(boss_last2_sdk_scene_texture_archives, boss_last2_sdk_scene_texture_list_table_02);
    ReleaseTextureResourceGroups(boss_last2_stage_texture_registries_texture_archives, boss_last2_stage_texture_registries_texture_list_table_02);
    if (BossLast2ModulePlacementCatalogPointer) {
        FreeResourceBuffer(BossLast2ModulePlacementCatalogPointer);
        BossLast2ModulePlacementCatalogPointer = NULL;
    }
    FreeStageDialogBanks();
    DestroyLandManagerTask();
    ReleaseBL2Textures();
    if (playertp[1])
        DestroyTask(playertp[1]);
    if (playertp[0])
        DestroyTask(playertp[0]);
}

void BL2StageCreateBoss(task *tp)
{
    if (boss_last2_stage_lighting_signed_word)
        LastBoss2();
    tp->exec = BL2UpdateBackdropFade;
    tp->disp = BL2BackdropDisp;
    tp->disp_dely = BL2BackdropDispDelayed;
}

#include <MAIN/camera_position_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
typedef union Color { unsigned int value; struct { unsigned char a, r, g, b; } channels; } Color;
s32 BossLast2ModuleSignedWord_01 =
ASSET_BossLast2ModuleSignedWord_01
;
s32 BossLast2ModuleSignedWord_02 =
ASSET_BossLast2ModuleSignedWord_02
;
s32 BossLast2ModuleSignedWord_03 =
ASSET_BossLast2ModuleSignedWord_03
;
f32 BossLast2ModuleFloatValue_02 =
ASSET_BossLast2ModuleFloatValue_02
;
f32 BossLast2ModuleFloatValue_03 =
ASSET_BossLast2ModuleFloatValue_03
;
f32 BossLast2ModuleFloatValue_04 =
ASSET_BossLast2ModuleFloatValue_04
;
NJS_VECTOR BossLast2ModuleVectors_01 = {
ASSET_BossLast2ModuleVectors_01
};
NJS_VECTOR BossLast2ModuleVectors_02 = {
ASSET_BossLast2ModuleVectors_02
};
u32 BossLast2ModuleUnsignedWord_01 =
ASSET_BossLast2ModuleUnsignedWord_01
;
u32 BossLast2ModuleUnsignedWord_02 =
ASSET_BossLast2ModuleUnsignedWord_02
;
NJS_POLYGON_VTX BossLast2ModuleNjsPolygonVtxValues[4] = {
ASSET_BossLast2ModuleNjsPolygonVtxValues
};
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_05;
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_03;
extern NJS_TEXLIST boss_last2_sdk_scene_texture_list_04;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_03;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_01;
extern NJS_CNK_OBJECT boss_last2_sdk_scene_object_02;
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, unsigned int);

void BL2UpdateBackdropFade(task *tp)
{
    unsigned int frame = sa2GameState.stageFrameCount;
    int start = BossLast2ModuleSignedWord_01;
    float fade;
    if (frame > start) {
        int end = BossLast2ModuleSignedWord_02;
        if (frame < end) fade = (float)(frame - start) / (float)(end - start);
        else fade = 1.0f;
    } else fade = 0.0f;
    if (fade > 1.0f) fade = 1.0f;
    if (fade < 0.0f) fade = 0.0f;
    tp->work.f = fade;
}

void BL2DrawScreenOverlay(Color *input)
{
    if (input->channels.a) {
        unsigned int color = input->value;
        BossLast2ModuleNjsPolygonVtxValues[0].col = BossLast2ModuleNjsPolygonVtxValues[1].col = BossLast2ModuleNjsPolygonVtxValues[2].col = BossLast2ModuleNjsPolygonVtxValues[3].col = color;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        chDrawBillboardColorRectangle(BossLast2ModuleNjsPolygonVtxValues, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

void BL2BackdropDisp(task *tp)
{
    njDisableFog();
    gjSetFog();
    njSetTexture(&boss_last2_sdk_scene_texture_list_05);
    njPushMatrixEx();
    njTranslate(0, 0.0f, BossLast2ModuleFloatValue_01, 0.0f);
    njScale(0, BossLast2ModuleFloatValue_03, 1.0f, BossLast2ModuleFloatValue_03);
    njRotateZ(0, 0x1555);
    njCnkDrawDirectObject(&boss_last2_sdk_scene_object_03);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njPushMatrixEx();
    njSetTexture(&boss_last2_sdk_scene_texture_list_03);
    njTranslateEx(&boss_last2_sdk_scene_object_01.pos);
    njTranslate(0, boss_last2_sdk_scene_object_01.model->center.x, boss_last2_sdk_scene_object_01.model->center.y, boss_last2_sdk_scene_object_01.model->center.z);
    njRotateY(0, BossLast2ModuleSignedWord_03 * sa2GameState.stageFrameCount);
    njScale(0, BossLast2ModuleFloatValue_04, BossLast2ModuleFloatValue_04, BossLast2ModuleFloatValue_04);
    njTranslate(0, -boss_last2_sdk_scene_object_01.model->center.x, -boss_last2_sdk_scene_object_01.model->center.y, -boss_last2_sdk_scene_object_01.model->center.z);
    njCnkDrawDirectModel(boss_last2_sdk_scene_object_01.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&boss_last2_sdk_scene_texture_list_04);
    njPushMatrixEx();
    njScale(0, BossLast2ModuleFloatValue_02, 1.0f, BossLast2ModuleFloatValue_02);
    njTranslateEx(&boss_last2_sdk_scene_object_02.pos);
    DrawChunkModelColorMultiply(boss_last2_sdk_scene_object_02.model, InterpolatePackedColors(0xFFFFFFFF, 0xFFFF8080, tp->work.f));
    njPopMatrixEx();
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}

void BL2BackdropDispDelayed(task *tp)
{
    NJS_VECTOR position;
    Color color;
    float fade;
    float inverse;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    fade = tp->work.f;
    inverse = 1.0f - fade;
    position.x = BossLast2ModuleVectors_01.x * fade + BossLast2ModuleVectors_02.x * inverse;
    position.y = BossLast2ModuleVectors_01.y * fade + BossLast2ModuleVectors_02.y * inverse;
    position.z = BossLast2ModuleVectors_01.z * fade + BossLast2ModuleVectors_02.z * inverse;
    njTranslateEx(&position);
    color.value = InterpolatePackedColors(BossLast2ModuleUnsignedWord_01, BossLast2ModuleUnsignedWord_02, fade);
    BL2DrawScreenOverlay(&color);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
