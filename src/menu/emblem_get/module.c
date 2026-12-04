#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
extern SUBPRG_HEADER emblemAwardProgram;
void _prolog(void) { SetActiveSubprogram(&emblemAwardProgram); }

void InitializeEmblemAwardProgram(void);
void ExitEmblemAwardProgram(void);
s32 UpdateEmblemAwardProgram(void);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER emblemAwardProgram __attribute__((aligned(8))) = {
    "EMBLEM_G", 5,
    /* CodeWarrior initializes exec. The type field selects ctrl at runtime. */
    {InitializeEmblemAwardProgram, ExitEmblemAwardProgram, (void (*)(task *))UpdateEmblemAwardProgram},
};

#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/subprogram_flow_local.h>

typedef struct {
    NJS_TEXLIST *textures;
    int loaded;
} EmblemTextureBank;

typedef struct {
    EmblemTextureBank *bank;
    int flags;
} EmblemBankReference;

typedef struct {
    char *filename;
    NJS_TEXLIST *textures;
} EmblemTextureLoad;

size_assert(EmblemTextureBank, 8);
size_assert(EmblemBankReference, 8);
size_assert(EmblemTextureLoad, 8);
extern EmblemBankReference emblemCommonTextureBankReference;
extern EmblemTextureLoad emblemCommonTextureLoads[3];

void UpdatePadRead(void);
s32 IsGameResetRequested(s32 mode);
void ConfigureRetraceWait(s32 interval, s32 mode);
void SetScreenFadeBlack(void);
void DrawStageFadeOverlay(void);
void SetScreenFadeColor(u32 color);
void SoundStageChangeHook(void);
void SoundResetEffects(void);
void DrawTaskFrame(void);
void RunTaskLevels0To5(void);
void gjSuspendFog(void);
void gjResumeFog(void);
void njDisableFog(void);
void gjSetFog(void);
s32 IsEmblemAwardActive(void);
void CreateEmblemAwardScene(void);

void _epilog(void)
{
}

s32 UpdateEmblemAwardProgram(void)
{
    UpdatePadRead();
    RunTaskLevels0To5();
    DrawTaskFrame();
    if (!IsEmblemAwardActive()) {
        sa2GameState.menuNextState = 2;
        return 1;
    }

    DrawStageFadeOverlay();
    if (IsGameResetRequested(0)) {
        return -2;
    }
    return 0;
}

void InitializeEmblemAwardProgram(void)
{
    u8 framePad[40]; // stack padding
    u8 *lightState;
    size_t remaining;

    ConfigureRetraceWait(1, 1);
    clearBtp();
    InitAdxMusicTask(NULL);
    CreateParticleCoreTask();
    SetScreenFadeBlack();
    SetScreenFadeColor(0);

    lightState = (u8 *)light_gc_table;
    remaining = sizeof(light_gc_table);
    while (remaining--) {
        *lightState++ = 0;
    }

    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    LoadTextureResourceGroups((TEX_PVMTABLE *)emblemCommonTextureLoads, (NJS_TEXLIST ***)&emblemCommonTextureBankReference);
    CheckTextureResourceGroupsLoaded((TEX_PVMTABLE *)emblemCommonTextureLoads, (NJS_TEXLIST ***)&emblemCommonTextureBankReference);
    CreateEmblemAwardScene();
    gjResumeFog();
    njDisableFog();
    gjSetFog();
    gjSuspendFog();
    sa2GameState.numberDepthMode = 1;
    sa2GameState.stageFrameCount = 0;
}

void ExitEmblemAwardProgram(void)
{
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups((TEX_PVMTABLE *)emblemCommonTextureLoads, (NJS_TEXLIST ***)&emblemCommonTextureBankReference);
    SoundStageChangeHook();
    SoundResetEffects();
    ADX_Close();
    DestroyAllTaskLevels();
}

extern NJS_TEXLIST emblemSparkTextureList;

/* bombfire */
/* .data+0x18: text, 9 semantic bytes. */
char emblemObjectBombfireTextureName[9] __attribute__((aligned(4))) = "bombfire";
/* itemp_10ring */
/* .data+0x24: text, 13 semantic bytes. */
char emblemObjectItemp10ringTextureName[13] __attribute__((aligned(4))) = "itemp_10ring";
/* itemp_1up */
/* .data+0x34: text, 10 semantic bytes. */
char emblemObjectItemp1upTextureName[10] __attribute__((aligned(4))) = "itemp_1up";
/* itemp_1up2 */
/* .data+0x40: text, 11 semantic bytes. */
char emblemObjectItemp1up2TextureName[11] __attribute__((aligned(4))) = "itemp_1up2";
/* itemp_1up3 */
/* .data+0x4C: text, 11 semantic bytes. */
char emblemObjectItemp1up3TextureName[11] __attribute__((aligned(4))) = "itemp_1up3";
/* itemp_1up4 */
/* .data+0x58: text, 11 semantic bytes. */
char emblemObjectItemp1up4TextureName[11] __attribute__((aligned(4))) = "itemp_1up4";
/* itemp_1up5 */
/* .data+0x64: text, 11 semantic bytes. */
char emblemObjectItemp1up5TextureName[11] __attribute__((aligned(4))) = "itemp_1up5";
/* itemp_1up6 */
/* .data+0x70: text, 11 semantic bytes. */
char emblemObjectItemp1up6TextureName[11] __attribute__((aligned(4))) = "itemp_1up6";
/* itemp_20ring */
/* .data+0x7C: text, 13 semantic bytes. */
char emblemObjectItemp20ringTextureName[13] __attribute__((aligned(4))) = "itemp_20ring";
/* itemp_5ring */
/* .data+0x8C: text, 12 semantic bytes. */
char emblemObjectItemp5ringTextureName[12] __attribute__((aligned(4))) = "itemp_5ring";
/* itemp_barrier */
/* .data+0x98: text, 14 semantic bytes. */
char emblemObjectItempBarrierTextureName[14] __attribute__((aligned(4))) = "itemp_barrier";
/* itemp_bomb */
/* .data+0xA8: text, 11 semantic bytes. */
char emblemObjectItempBombTextureName[11] __attribute__((aligned(4))) = "itemp_bomb";
/* itemp_life */
/* .data+0xB4: text, 11 semantic bytes. */
char emblemObjectItempLifeTextureName[11] __attribute__((aligned(4))) = "itemp_life";
/* itemp_magnet */
/* .data+0xC0: text, 13 semantic bytes. */
char emblemObjectItempMagnetTextureName[13] __attribute__((aligned(4))) = "itemp_magnet";
/* itemp_randomring */
/* .data+0xD0: text, 17 semantic bytes. */
char emblemObjectItempRandomringTextureName[17] __attribute__((aligned(4))) = "itemp_randomring";
/* itemp_speed */
/* .data+0xE4: text, 12 semantic bytes. */
char emblemObjectItempSpeedTextureName[12] __attribute__((aligned(4))) = "itemp_speed";
/* itemp_super */
/* .data+0xF0: text, 12 semantic bytes. */
char emblemObjectItempSuperTextureName[12] __attribute__((aligned(4))) = "itemp_super";
/* kyotu32_marukage */
/* .data+0xFC: text, 17 semantic bytes. */
char emblemObjectKyotu32MarukageTextureName[17] __attribute__((aligned(4))) = "kyotu32_marukage";
/* kyotu64_marukage */
/* .data+0x110: text, 17 semantic bytes. */
char emblemObjectKyotu64MarukageTextureName[17] __attribute__((aligned(4))) = "kyotu64_marukage";
/* sikake_01_128 */
/* .data+0x124: text, 14 semantic bytes. */
char emblemObjectSikake01128TextureName[14] __attribute__((aligned(4))) = "sikake_01_128";
/* sikake_02_128 */
/* .data+0x134: text, 14 semantic bytes. */
char emblemObjectSikake02128TextureName[14] __attribute__((aligned(4))) = "sikake_02_128";
/* sikake_03_64 */
/* .data+0x144: text, 13 semantic bytes. */
char emblemObjectSikake0364TextureName[13] __attribute__((aligned(4))) = "sikake_03_64";
/* sikake_04_64 */
/* .data+0x154: text, 13 semantic bytes. */
char emblemObjectSikake0464TextureName[13] __attribute__((aligned(4))) = "sikake_04_64";
/* sikake_05_64 */
/* .data+0x164: text, 13 semantic bytes. */
char emblemObjectSikake0564TextureName[13] __attribute__((aligned(4))) = "sikake_05_64";
/* sikake_06_64 */
/* .data+0x174: text, 13 semantic bytes. */
char emblemObjectSikake0664TextureName[13] __attribute__((aligned(4))) = "sikake_06_64";
/* sikake_07_64 */
/* .data+0x184: text, 13 semantic bytes. */
char emblemObjectSikake0764TextureName[13] __attribute__((aligned(4))) = "sikake_07_64";
/* sikake_08_64 */
/* .data+0x194: text, 13 semantic bytes. */
char emblemObjectSikake0864TextureName[13] __attribute__((aligned(4))) = "sikake_08_64";
/* sikake_09_32 */
/* .data+0x1A4: text, 13 semantic bytes. */
char emblemObjectSikake0932TextureName[13] __attribute__((aligned(4))) = "sikake_09_32";
/* sikake_10_128 */
/* .data+0x1B4: text, 14 semantic bytes. */
char emblemObjectSikake10128TextureName[14] __attribute__((aligned(4))) = "sikake_10_128";
/* sikake_11_64 */
/* .data+0x1C4: text, 13 semantic bytes. */
char emblemObjectSikake1164TextureName[13] __attribute__((aligned(4))) = "sikake_11_64";
/* sikake_12_64 */
/* .data+0x1D4: text, 13 semantic bytes. */
char emblemObjectSikake1264TextureName[13] __attribute__((aligned(4))) = "sikake_12_64";
/* sikake_13_64 */
/* .data+0x1E4: text, 13 semantic bytes. */
char emblemObjectSikake1364TextureName[13] __attribute__((aligned(4))) = "sikake_13_64";
/* sikake_14_32 */
/* .data+0x1F4: text, 13 semantic bytes. */
char emblemObjectSikake1432TextureName[13] __attribute__((aligned(4))) = "sikake_14_32";
/* sikake_15_64 */
/* .data+0x204: text, 13 semantic bytes. */
char emblemObjectSikake1564TextureName[13] __attribute__((aligned(4))) = "sikake_15_64";
/* sikake_16_64 */
/* .data+0x214: text, 13 semantic bytes. */
char emblemObjectSikake1664TextureName[13] __attribute__((aligned(4))) = "sikake_16_64";
/* sikake_17_64 */
/* .data+0x224: text, 13 semantic bytes. */
char emblemObjectSikake1764TextureName[13] __attribute__((aligned(4))) = "sikake_17_64";
/* sikake_18_128 */
/* .data+0x234: text, 14 semantic bytes. */
char emblemObjectSikake18128TextureName[14] __attribute__((aligned(4))) = "sikake_18_128";
/* sikake_19_128 */
/* .data+0x244: text, 14 semantic bytes. */
char emblemObjectSikake19128TextureName[14] __attribute__((aligned(4))) = "sikake_19_128";
/* sikake_20_128 */
/* .data+0x254: text, 14 semantic bytes. */
char emblemObjectSikake20128TextureName[14] __attribute__((aligned(4))) = "sikake_20_128";
/* sikake_21_128 */
/* .data+0x264: text, 14 semantic bytes. */
char emblemObjectSikake21128TextureName[14] __attribute__((aligned(4))) = "sikake_21_128";
/* sikake_22_64 */
/* .data+0x274: text, 13 semantic bytes. */
char emblemObjectSikake2264TextureName[13] __attribute__((aligned(4))) = "sikake_22_64";
/* sikake_23_64 */
/* .data+0x284: text, 13 semantic bytes. */
char emblemObjectSikake2364TextureName[13] __attribute__((aligned(4))) = "sikake_23_64";
/* sikake_24_64 */
/* .data+0x294: text, 13 semantic bytes. */
char emblemObjectSikake2464TextureName[13] __attribute__((aligned(4))) = "sikake_24_64";
/* sikake_25_64 */
/* .data+0x2A4: text, 13 semantic bytes. */
char emblemObjectSikake2564TextureName[13] __attribute__((aligned(4))) = "sikake_25_64";
/* sikake_26_64 */
/* .data+0x2B4: text, 13 semantic bytes. */
char emblemObjectSikake2664TextureName[13] __attribute__((aligned(4))) = "sikake_26_64";
/* sikake_27_64 */
/* .data+0x2C4: text, 13 semantic bytes. */
char emblemObjectSikake2764TextureName[13] __attribute__((aligned(4))) = "sikake_27_64";
/* sikake_28_64 */
/* .data+0x2D4: text, 13 semantic bytes. */
char emblemObjectSikake2864TextureName[13] __attribute__((aligned(4))) = "sikake_28_64";
/* sikake_29_64 */
/* .data+0x2E4: text, 13 semantic bytes. */
char emblemObjectSikake2964TextureName[13] __attribute__((aligned(4))) = "sikake_29_64";
/* sikake_30_64 */
/* .data+0x2F4: text, 13 semantic bytes. */
char emblemObjectSikake3064TextureName[13] __attribute__((aligned(4))) = "sikake_30_64";
/* sikake_31_128 */
/* .data+0x304: text, 14 semantic bytes. */
char emblemObjectSikake31128TextureName[14] __attribute__((aligned(4))) = "sikake_31_128";
/* sikake_32_64 */
/* .data+0x314: text, 13 semantic bytes. */
char emblemObjectSikake3264TextureName[13] __attribute__((aligned(4))) = "sikake_32_64";
/* sikake_33_128 */
/* .data+0x324: text, 14 semantic bytes. */
char emblemObjectSikake33128TextureName[14] __attribute__((aligned(4))) = "sikake_33_128";
/* sikake_34_64 */
/* .data+0x334: text, 13 semantic bytes. */
char emblemObjectSikake3464TextureName[13] __attribute__((aligned(4))) = "sikake_34_64";
/* sikake_35_32 */
/* .data+0x344: text, 13 semantic bytes. */
char emblemObjectSikake3532TextureName[13] __attribute__((aligned(4))) = "sikake_35_32";
/* sikake_36_32 */
/* .data+0x354: text, 13 semantic bytes. */
char emblemObjectSikake3632TextureName[13] __attribute__((aligned(4))) = "sikake_36_32";
/* sikake_37_32 */
/* .data+0x364: text, 13 semantic bytes. */
char emblemObjectSikake3732TextureName[13] __attribute__((aligned(4))) = "sikake_37_32";
/* sikake_38_128 */
/* .data+0x374: text, 14 semantic bytes. */
char emblemObjectSikake38128TextureName[14] __attribute__((aligned(4))) = "sikake_38_128";
/* sikake_39_128 */
/* .data+0x384: text, 14 semantic bytes. */
char emblemObjectSikake39128TextureName[14] __attribute__((aligned(4))) = "sikake_39_128";
/* sikake_40_64 */
/* .data+0x394: text, 13 semantic bytes. */
char emblemObjectSikake4064TextureName[13] __attribute__((aligned(4))) = "sikake_40_64";
/* sikake_41_32 */
/* .data+0x3A4: text, 13 semantic bytes. */
char emblemObjectSikake4132TextureName[13] __attribute__((aligned(4))) = "sikake_41_32";
/* sikake_42_32 */
/* .data+0x3B4: text, 13 semantic bytes. */
char emblemObjectSikake4232TextureName[13] __attribute__((aligned(4))) = "sikake_42_32";
/* sikake_43_32 */
/* .data+0x3C4: text, 13 semantic bytes. */
char emblemObjectSikake4332TextureName[13] __attribute__((aligned(4))) = "sikake_43_32";
/* sikake_44_32 */
/* .data+0x3D4: text, 13 semantic bytes. */
char emblemObjectSikake4432TextureName[13] __attribute__((aligned(4))) = "sikake_44_32";
/* sikake_45_64 */
/* .data+0x3E4: text, 13 semantic bytes. */
char emblemObjectSikake4564TextureName[13] __attribute__((aligned(4))) = "sikake_45_64";
/* sikake_46_128 */
/* .data+0x3F4: text, 14 semantic bytes. */
char emblemObjectSikake46128TextureName[14] __attribute__((aligned(4))) = "sikake_46_128";
/* sikake_47_128 */
/* .data+0x404: text, 14 semantic bytes. */
char emblemObjectSikake47128TextureName[14] __attribute__((aligned(4))) = "sikake_47_128";
/* sikake_48_64 */
/* .data+0x414: text, 13 semantic bytes. */
char emblemObjectSikake4864TextureName[13] __attribute__((aligned(4))) = "sikake_48_64";
/* sikake_49_64 */
/* .data+0x424: text, 13 semantic bytes. */
char emblemObjectSikake4964TextureName[13] __attribute__((aligned(4))) = "sikake_49_64";
/* sikake_50_64 */
/* .data+0x434: text, 13 semantic bytes. */
char emblemObjectSikake5064TextureName[13] __attribute__((aligned(4))) = "sikake_50_64";
/* sikake_51_64 */
/* .data+0x444: text, 13 semantic bytes. */
char emblemObjectSikake5164TextureName[13] __attribute__((aligned(4))) = "sikake_51_64";
/* sikake_52_32 */
/* .data+0x454: text, 13 semantic bytes. */
char emblemObjectSikake5232TextureName[13] __attribute__((aligned(4))) = "sikake_52_32";
/* thhikari01 */
/* .data+0x464: text, 11 semantic bytes. */
char emblemObjectThhikari01TextureName[11] __attribute__((aligned(4))) = "thhikari01";
/* thhikari02 */
/* .data+0x470: text, 11 semantic bytes. */
char emblemObjectThhikari02TextureName[11] __attribute__((aligned(4))) = "thhikari02";
/* thhikari03 */
/* .data+0x47C: text, 11 semantic bytes. */
char emblemObjectThhikari03TextureName[11] __attribute__((aligned(4))) = "thhikari03";
/* thhikari04 */
/* .data+0x488: text, 11 semantic bytes. */
char emblemObjectThhikari04TextureName[11] __attribute__((aligned(4))) = "thhikari04";
/* thhikari05 */
/* .data+0x494: text, 11 semantic bytes. */
char emblemObjectThhikari05TextureName[11] __attribute__((aligned(4))) = "thhikari05";
/* thhikari06 */
/* .data+0x4A0: text, 11 semantic bytes. */
char emblemObjectThhikari06TextureName[11] __attribute__((aligned(4))) = "thhikari06";
/* thhikari07 */
/* .data+0x4AC: text, 11 semantic bytes. */
char emblemObjectThhikari07TextureName[11] __attribute__((aligned(4))) = "thhikari07";
/* thhikari08 */
/* .data+0x4B8: text, 11 semantic bytes. */
char emblemObjectThhikari08TextureName[11] __attribute__((aligned(4))) = "thhikari08";
/* thtsubu01 */
/* .data+0x4C4: text, 10 semantic bytes. */
char emblemObjectThtsubu01TextureName[10] __attribute__((aligned(4))) = "thtsubu01";
/* thtsubu02 */
/* .data+0x4D0: text, 10 semantic bytes. */
char emblemObjectThtsubu02TextureName[10] __attribute__((aligned(4))) = "thtsubu02";
/* thtsubu03 */
/* .data+0x4DC: text, 10 semantic bytes. */
char emblemObjectThtsubu03TextureName[10] __attribute__((aligned(4))) = "thtsubu03";
/* thtsubu04 */
/* .data+0x4E8: text, 10 semantic bytes. */
char emblemObjectThtsubu04TextureName[10] __attribute__((aligned(4))) = "thtsubu04";
/* thtsubu05 */
/* .data+0x4F4: text, 10 semantic bytes. */
char emblemObjectThtsubu05TextureName[10] __attribute__((aligned(4))) = "thtsubu05";
/* thtsubu06 */
/* .data+0x500: text, 10 semantic bytes. */
char emblemObjectThtsubu06TextureName[10] __attribute__((aligned(4))) = "thtsubu06";
/* thtsubu07 */
/* .data+0x50C: text, 10 semantic bytes. */
char emblemObjectThtsubu07TextureName[10] __attribute__((aligned(4))) = "thtsubu07";
/* thtsubu08 */
/* .data+0x518: text, 10 semantic bytes. */
char emblemObjectThtsubu08TextureName[10] __attribute__((aligned(4))) = "thtsubu08";
/* .data+0x524: texnames, 1044 semantic bytes. */
NJS_TEXNAME emblemObjectTextureNames[87] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemObjectTextureNames.inc"
    { emblemObjectTextureNames_fields_0((void *)emblemObjectBombfireTextureName) },
    { emblemObjectTextureNames_fields_1((void *)emblemObjectItemp10ringTextureName) },
    { emblemObjectTextureNames_fields_2((void *)emblemObjectItemp1upTextureName) },
    { emblemObjectTextureNames_fields_3((void *)emblemObjectItemp1up2TextureName) },
    { emblemObjectTextureNames_fields_4((void *)emblemObjectItemp1up3TextureName) },
    { emblemObjectTextureNames_fields_5((void *)emblemObjectItemp1up4TextureName) },
    { emblemObjectTextureNames_fields_6((void *)emblemObjectItemp1up5TextureName) },
    { emblemObjectTextureNames_fields_7((void *)emblemObjectItemp1up6TextureName) },
    { emblemObjectTextureNames_fields_8((void *)emblemObjectItemp20ringTextureName) },
    { emblemObjectTextureNames_fields_9((void *)emblemObjectItemp5ringTextureName) },
    { emblemObjectTextureNames_fields_10((void *)emblemObjectItempBarrierTextureName) },
    { emblemObjectTextureNames_fields_11((void *)emblemObjectItempBombTextureName) },
    { emblemObjectTextureNames_fields_12((void *)emblemObjectItempLifeTextureName) },
    { emblemObjectTextureNames_fields_13((void *)emblemObjectItempMagnetTextureName) },
    { emblemObjectTextureNames_fields_14((void *)emblemObjectItempRandomringTextureName) },
    { emblemObjectTextureNames_fields_15((void *)emblemObjectItempSpeedTextureName) },
    { emblemObjectTextureNames_fields_16((void *)emblemObjectItempSuperTextureName) },
    { emblemObjectTextureNames_fields_17((void *)emblemObjectKyotu32MarukageTextureName) },
    { emblemObjectTextureNames_fields_18((void *)emblemObjectKyotu64MarukageTextureName) },
    { emblemObjectTextureNames_fields_19((void *)emblemObjectSikake01128TextureName) },
    { emblemObjectTextureNames_fields_20((void *)emblemObjectSikake02128TextureName) },
    { emblemObjectTextureNames_fields_21((void *)emblemObjectSikake0364TextureName) },
    { emblemObjectTextureNames_fields_22((void *)emblemObjectSikake0464TextureName) },
    { emblemObjectTextureNames_fields_23((void *)emblemObjectSikake0564TextureName) },
    { emblemObjectTextureNames_fields_24((void *)emblemObjectSikake0664TextureName) },
    { emblemObjectTextureNames_fields_25((void *)emblemObjectSikake0764TextureName) },
    { emblemObjectTextureNames_fields_26((void *)emblemObjectSikake0864TextureName) },
    { emblemObjectTextureNames_fields_27((void *)emblemObjectSikake0932TextureName) },
    { emblemObjectTextureNames_fields_28((void *)emblemObjectSikake10128TextureName) },
    { emblemObjectTextureNames_fields_29((void *)emblemObjectSikake1164TextureName) },
    { emblemObjectTextureNames_fields_30((void *)emblemObjectSikake1264TextureName) },
    { emblemObjectTextureNames_fields_31((void *)emblemObjectSikake1364TextureName) },
    { emblemObjectTextureNames_fields_32((void *)emblemObjectSikake1432TextureName) },
    { emblemObjectTextureNames_fields_33((void *)emblemObjectSikake1564TextureName) },
    { emblemObjectTextureNames_fields_34((void *)emblemObjectSikake1664TextureName) },
    { emblemObjectTextureNames_fields_35((void *)emblemObjectSikake1764TextureName) },
    { emblemObjectTextureNames_fields_36((void *)emblemObjectSikake18128TextureName) },
    { emblemObjectTextureNames_fields_37((void *)emblemObjectSikake19128TextureName) },
    { emblemObjectTextureNames_fields_38((void *)emblemObjectSikake20128TextureName) },
    { emblemObjectTextureNames_fields_39((void *)emblemObjectSikake21128TextureName) },
    { emblemObjectTextureNames_fields_40((void *)emblemObjectSikake2264TextureName) },
    { emblemObjectTextureNames_fields_41((void *)emblemObjectSikake2364TextureName) },
    { emblemObjectTextureNames_fields_42((void *)emblemObjectSikake2464TextureName) },
    { emblemObjectTextureNames_fields_43((void *)emblemObjectSikake2564TextureName) },
    { emblemObjectTextureNames_fields_44((void *)emblemObjectSikake2664TextureName) },
    { emblemObjectTextureNames_fields_45((void *)emblemObjectSikake2764TextureName) },
    { emblemObjectTextureNames_fields_46((void *)emblemObjectSikake2864TextureName) },
    { emblemObjectTextureNames_fields_47((void *)emblemObjectSikake2964TextureName) },
    { emblemObjectTextureNames_fields_48((void *)emblemObjectSikake3064TextureName) },
    { emblemObjectTextureNames_fields_49((void *)emblemObjectSikake31128TextureName) },
    { emblemObjectTextureNames_fields_50((void *)emblemObjectSikake3264TextureName) },
    { emblemObjectTextureNames_fields_51((void *)emblemObjectSikake33128TextureName) },
    { emblemObjectTextureNames_fields_52((void *)emblemObjectSikake3464TextureName) },
    { emblemObjectTextureNames_fields_53((void *)emblemObjectSikake3532TextureName) },
    { emblemObjectTextureNames_fields_54((void *)emblemObjectSikake3632TextureName) },
    { emblemObjectTextureNames_fields_55((void *)emblemObjectSikake3732TextureName) },
    { emblemObjectTextureNames_fields_56((void *)emblemObjectSikake38128TextureName) },
    { emblemObjectTextureNames_fields_57((void *)emblemObjectSikake39128TextureName) },
    { emblemObjectTextureNames_fields_58((void *)emblemObjectSikake4064TextureName) },
    { emblemObjectTextureNames_fields_59((void *)emblemObjectSikake4132TextureName) },
    { emblemObjectTextureNames_fields_60((void *)emblemObjectSikake4232TextureName) },
    { emblemObjectTextureNames_fields_61((void *)emblemObjectSikake4332TextureName) },
    { emblemObjectTextureNames_fields_62((void *)emblemObjectSikake4432TextureName) },
    { emblemObjectTextureNames_fields_63((void *)emblemObjectSikake4564TextureName) },
    { emblemObjectTextureNames_fields_64((void *)emblemObjectSikake46128TextureName) },
    { emblemObjectTextureNames_fields_65((void *)emblemObjectSikake47128TextureName) },
    { emblemObjectTextureNames_fields_66((void *)emblemObjectSikake4864TextureName) },
    { emblemObjectTextureNames_fields_67((void *)emblemObjectSikake4964TextureName) },
    { emblemObjectTextureNames_fields_68((void *)emblemObjectSikake5064TextureName) },
    { emblemObjectTextureNames_fields_69((void *)emblemObjectSikake5164TextureName) },
    { emblemObjectTextureNames_fields_70((void *)emblemObjectSikake5232TextureName) },
    { emblemObjectTextureNames_fields_71((void *)emblemObjectThhikari01TextureName) },
    { emblemObjectTextureNames_fields_72((void *)emblemObjectThhikari02TextureName) },
    { emblemObjectTextureNames_fields_73((void *)emblemObjectThhikari03TextureName) },
    { emblemObjectTextureNames_fields_74((void *)emblemObjectThhikari04TextureName) },
    { emblemObjectTextureNames_fields_75((void *)emblemObjectThhikari05TextureName) },
    { emblemObjectTextureNames_fields_76((void *)emblemObjectThhikari06TextureName) },
    { emblemObjectTextureNames_fields_77((void *)emblemObjectThhikari07TextureName) },
    { emblemObjectTextureNames_fields_78((void *)emblemObjectThhikari08TextureName) },
    { emblemObjectTextureNames_fields_79((void *)emblemObjectThtsubu01TextureName) },
    { emblemObjectTextureNames_fields_80((void *)emblemObjectThtsubu02TextureName) },
    { emblemObjectTextureNames_fields_81((void *)emblemObjectThtsubu03TextureName) },
    { emblemObjectTextureNames_fields_82((void *)emblemObjectThtsubu04TextureName) },
    { emblemObjectTextureNames_fields_83((void *)emblemObjectThtsubu05TextureName) },
    { emblemObjectTextureNames_fields_84((void *)emblemObjectThtsubu06TextureName) },
    { emblemObjectTextureNames_fields_85((void *)emblemObjectThtsubu07TextureName) },
    { emblemObjectTextureNames_fields_86((void *)emblemObjectThtsubu08TextureName) },
};
/* .data+0x938: texlist, 8 semantic bytes. */
NJS_TEXLIST emblemObjectTextures __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemObjectTextures.inc"
    emblemObjectTextures_fields_0((NJS_TEXNAME *)emblemObjectTextureNames)
};
/* barria_n01 */
/* .data+0x940: text, 11 semantic bytes. */
char emblemEffectBarriaN01TextureName[11] __attribute__((aligned(4))) = "barria_n01";
/* barria_n02 */
/* .data+0x94C: text, 11 semantic bytes. */
char emblemEffectBarriaN02TextureName[11] __attribute__((aligned(4))) = "barria_n02";
/* barria_n03 */
/* .data+0x958: text, 11 semantic bytes. */
char emblemEffectBarriaN03TextureName[11] __attribute__((aligned(4))) = "barria_n03";
/* barria_n04 */
/* .data+0x964: text, 11 semantic bytes. */
char emblemEffectBarriaN04TextureName[11] __attribute__((aligned(4))) = "barria_n04";
/* barria_n05 */
/* .data+0x970: text, 11 semantic bytes. */
char emblemEffectBarriaN05TextureName[11] __attribute__((aligned(4))) = "barria_n05";
/* barria_n06 */
/* .data+0x97C: text, 11 semantic bytes. */
char emblemEffectBarriaN06TextureName[11] __attribute__((aligned(4))) = "barria_n06";
/* barria_n07 */
/* .data+0x988: text, 11 semantic bytes. */
char emblemEffectBarriaN07TextureName[11] __attribute__((aligned(4))) = "barria_n07";
/* barria_n08 */
/* .data+0x994: text, 11 semantic bytes. */
char emblemEffectBarriaN08TextureName[11] __attribute__((aligned(4))) = "barria_n08";
/* barria_t01 */
/* .data+0x9A0: text, 11 semantic bytes. */
char emblemEffectBarriaT01TextureName[11] __attribute__((aligned(4))) = "barria_t01";
/* barria_t02 */
/* .data+0x9AC: text, 11 semantic bytes. */
char emblemEffectBarriaT02TextureName[11] __attribute__((aligned(4))) = "barria_t02";
/* barria_t03 */
/* .data+0x9B8: text, 11 semantic bytes. */
char emblemEffectBarriaT03TextureName[11] __attribute__((aligned(4))) = "barria_t03";
/* barria_t04 */
/* .data+0x9C4: text, 11 semantic bytes. */
char emblemEffectBarriaT04TextureName[11] __attribute__((aligned(4))) = "barria_t04";
/* barria_t05 */
/* .data+0x9D0: text, 11 semantic bytes. */
char emblemEffectBarriaT05TextureName[11] __attribute__((aligned(4))) = "barria_t05";
/* barria_t06 */
/* .data+0x9DC: text, 11 semantic bytes. */
char emblemEffectBarriaT06TextureName[11] __attribute__((aligned(4))) = "barria_t06";
/* barria_t07 */
/* .data+0x9E8: text, 11 semantic bytes. */
char emblemEffectBarriaT07TextureName[11] __attribute__((aligned(4))) = "barria_t07";
/* barria_t08 */
/* .data+0x9F4: text, 11 semantic bytes. */
char emblemEffectBarriaT08TextureName[11] __attribute__((aligned(4))) = "barria_t08";
/* barria_t09 */
/* .data+0xA00: text, 11 semantic bytes. */
char emblemEffectBarriaT09TextureName[11] __attribute__((aligned(4))) = "barria_t09";
/* barria_t10 */
/* .data+0xA0C: text, 11 semantic bytes. */
char emblemEffectBarriaT10TextureName[11] __attribute__((aligned(4))) = "barria_t10";
/* barria_t11 */
/* .data+0xA18: text, 11 semantic bytes. */
char emblemEffectBarriaT11TextureName[11] __attribute__((aligned(4))) = "barria_t11";
/* bomb01 */
/* .data+0xA24: text, 7 semantic bytes. */
char emblemEffectBomb01TextureName[7] __attribute__((aligned(4))) = "bomb01";
/* bomb02 */
/* .data+0xA2C: text, 7 semantic bytes. */
char emblemEffectBomb02TextureName[7] __attribute__((aligned(4))) = "bomb02";
/* bomb03 */
/* .data+0xA34: text, 7 semantic bytes. */
char emblemEffectBomb03TextureName[7] __attribute__((aligned(4))) = "bomb03";
/* bomb04 */
/* .data+0xA3C: text, 7 semantic bytes. */
char emblemEffectBomb04TextureName[7] __attribute__((aligned(4))) = "bomb04";
/* bomb05 */
/* .data+0xA44: text, 7 semantic bytes. */
char emblemEffectBomb05TextureName[7] __attribute__((aligned(4))) = "bomb05";
/* bomb06 */
/* .data+0xA4C: text, 7 semantic bytes. */
char emblemEffectBomb06TextureName[7] __attribute__((aligned(4))) = "bomb06";
/* bomb07 */
/* .data+0xA54: text, 7 semantic bytes. */
char emblemEffectBomb07TextureName[7] __attribute__((aligned(4))) = "bomb07";
/* bomb08 */
/* .data+0xA5C: text, 7 semantic bytes. */
char emblemEffectBomb08TextureName[7] __attribute__((aligned(4))) = "bomb08";
/* bomb09 */
/* .data+0xA64: text, 7 semantic bytes. */
char emblemEffectBomb09TextureName[7] __attribute__((aligned(4))) = "bomb09";
/* bomb10 */
/* .data+0xA6C: text, 7 semantic bytes. */
char emblemEffectBomb10TextureName[7] __attribute__((aligned(4))) = "bomb10";
/* bomb11 */
/* .data+0xA74: text, 7 semantic bytes. */
char emblemEffectBomb11TextureName[7] __attribute__((aligned(4))) = "bomb11";
/* bomb12 */
/* .data+0xA7C: text, 7 semantic bytes. */
char emblemEffectBomb12TextureName[7] __attribute__((aligned(4))) = "bomb12";
/* bomb13 */
/* .data+0xA84: text, 7 semantic bytes. */
char emblemEffectBomb13TextureName[7] __attribute__((aligned(4))) = "bomb13";
/* bomb14 */
/* .data+0xA8C: text, 7 semantic bytes. */
char emblemEffectBomb14TextureName[7] __attribute__((aligned(4))) = "bomb14";
/* bomb15 */
/* .data+0xA94: text, 7 semantic bytes. */
char emblemEffectBomb15TextureName[7] __attribute__((aligned(4))) = "bomb15";
/* bomb16 */
/* .data+0xA9C: text, 7 semantic bytes. */
char emblemEffectBomb16TextureName[7] __attribute__((aligned(4))) = "bomb16";
/* bubble */
/* .data+0xAA4: text, 7 semantic bytes. */
char emblemEffectBubbleTextureName[7] __attribute__((aligned(4))) = "bubble";
/* dust01 */
/* .data+0xAAC: text, 7 semantic bytes. */
char emblemEffectDust01TextureName[7] __attribute__((aligned(4))) = "dust01";
/* dust02 */
/* .data+0xAB4: text, 7 semantic bytes. */
char emblemEffectDust02TextureName[7] __attribute__((aligned(4))) = "dust02";
/* dust03 */
/* .data+0xABC: text, 7 semantic bytes. */
char emblemEffectDust03TextureName[7] __attribute__((aligned(4))) = "dust03";
/* dust04 */
/* .data+0xAC4: text, 7 semantic bytes. */
char emblemEffectDust04TextureName[7] __attribute__((aligned(4))) = "dust04";
/* dust05 */
/* .data+0xACC: text, 7 semantic bytes. */
char emblemEffectDust05TextureName[7] __attribute__((aligned(4))) = "dust05";
/* dust06 */
/* .data+0xAD4: text, 7 semantic bytes. */
char emblemEffectDust06TextureName[7] __attribute__((aligned(4))) = "dust06";
/* dust07 */
/* .data+0xADC: text, 7 semantic bytes. */
char emblemEffectDust07TextureName[7] __attribute__((aligned(4))) = "dust07";
/* dust08 */
/* .data+0xAE4: text, 7 semantic bytes. */
char emblemEffectDust08TextureName[7] __attribute__((aligned(4))) = "dust08";
/* exp01 */
/* .data+0xAEC: text, 6 semantic bytes. */
char emblemEffectExp01TextureName[6] __attribute__((aligned(4))) = "exp01";
/* exp02 */
/* .data+0xAF4: text, 6 semantic bytes. */
char emblemEffectExp02TextureName[6] __attribute__((aligned(4))) = "exp02";
/* exp03 */
/* .data+0xAFC: text, 6 semantic bytes. */
char emblemEffectExp03TextureName[6] __attribute__((aligned(4))) = "exp03";
/* exp04 */
/* .data+0xB04: text, 6 semantic bytes. */
char emblemEffectExp04TextureName[6] __attribute__((aligned(4))) = "exp04";
/* exp05 */
/* .data+0xB0C: text, 6 semantic bytes. */
char emblemEffectExp05TextureName[6] __attribute__((aligned(4))) = "exp05";
/* exp06 */
/* .data+0xB14: text, 6 semantic bytes. */
char emblemEffectExp06TextureName[6] __attribute__((aligned(4))) = "exp06";
/* exp07 */
/* .data+0xB1C: text, 6 semantic bytes. */
char emblemEffectExp07TextureName[6] __attribute__((aligned(4))) = "exp07";
/* exp08 */
/* .data+0xB24: text, 6 semantic bytes. */
char emblemEffectExp08TextureName[6] __attribute__((aligned(4))) = "exp08";
/* flame01 */
/* .data+0xB2C: text, 8 semantic bytes. */
char emblemEffectFlame01TextureName[8] __attribute__((aligned(4))) = "flame01";
/* flame02 */
/* .data+0xB34: text, 8 semantic bytes. */
char emblemEffectFlame02TextureName[8] __attribute__((aligned(4))) = "flame02";
/* flame03 */
/* .data+0xB3C: text, 8 semantic bytes. */
char emblemEffectFlame03TextureName[8] __attribute__((aligned(4))) = "flame03";
/* flame04 */
/* .data+0xB44: text, 8 semantic bytes. */
char emblemEffectFlame04TextureName[8] __attribute__((aligned(4))) = "flame04";
/* flame05 */
/* .data+0xB4C: text, 8 semantic bytes. */
char emblemEffectFlame05TextureName[8] __attribute__((aligned(4))) = "flame05";
/* flame06 */
/* .data+0xB54: text, 8 semantic bytes. */
char emblemEffectFlame06TextureName[8] __attribute__((aligned(4))) = "flame06";
/* flame07 */
/* .data+0xB5C: text, 8 semantic bytes. */
char emblemEffectFlame07TextureName[8] __attribute__((aligned(4))) = "flame07";
/* flame08 */
/* .data+0xB64: text, 8 semantic bytes. */
char emblemEffectFlame08TextureName[8] __attribute__((aligned(4))) = "flame08";
/* flame09 */
/* .data+0xB6C: text, 8 semantic bytes. */
char emblemEffectFlame09TextureName[8] __attribute__((aligned(4))) = "flame09";
/* flame10 */
/* .data+0xB74: text, 8 semantic bytes. */
char emblemEffectFlame10TextureName[8] __attribute__((aligned(4))) = "flame10";
/* kiran01 */
/* .data+0xB7C: text, 8 semantic bytes. */
char emblemEffectKiran01TextureName[8] __attribute__((aligned(4))) = "kiran01";
/* kiran02 */
/* .data+0xB84: text, 8 semantic bytes. */
char emblemEffectKiran02TextureName[8] __attribute__((aligned(4))) = "kiran02";
/* kiran03 */
/* .data+0xB8C: text, 8 semantic bytes. */
char emblemEffectKiran03TextureName[8] __attribute__((aligned(4))) = "kiran03";
/* kiran04 */
/* .data+0xB94: text, 8 semantic bytes. */
char emblemEffectKiran04TextureName[8] __attribute__((aligned(4))) = "kiran04";
/* lens01 */
/* .data+0xB9C: text, 7 semantic bytes. */
char emblemEffectLens01TextureName[7] __attribute__((aligned(4))) = "lens01";
/* lens02 */
/* .data+0xBA4: text, 7 semantic bytes. */
char emblemEffectLens02TextureName[7] __attribute__((aligned(4))) = "lens02";
/* lens03 */
/* .data+0xBAC: text, 7 semantic bytes. */
char emblemEffectLens03TextureName[7] __attribute__((aligned(4))) = "lens03";
/* lens04 */
/* .data+0xBB4: text, 7 semantic bytes. */
char emblemEffectLens04TextureName[7] __attribute__((aligned(4))) = "lens04";
/* lens05 */
/* .data+0xBBC: text, 7 semantic bytes. */
char emblemEffectLens05TextureName[7] __attribute__((aligned(4))) = "lens05";
/* lens06 */
/* .data+0xBC4: text, 7 semantic bytes. */
char emblemEffectLens06TextureName[7] __attribute__((aligned(4))) = "lens06";
/* lens07 */
/* .data+0xBCC: text, 7 semantic bytes. */
char emblemEffectLens07TextureName[7] __attribute__((aligned(4))) = "lens07";
/* muteki01 */
/* .data+0xBD4: text, 9 semantic bytes. */
char emblemEffectMuteki01TextureName[9] __attribute__((aligned(4))) = "muteki01";
/* muteki02 */
/* .data+0xBE0: text, 9 semantic bytes. */
char emblemEffectMuteki02TextureName[9] __attribute__((aligned(4))) = "muteki02";
/* muteki03 */
/* .data+0xBEC: text, 9 semantic bytes. */
char emblemEffectMuteki03TextureName[9] __attribute__((aligned(4))) = "muteki03";
/* muteki04 */
/* .data+0xBF8: text, 9 semantic bytes. */
char emblemEffectMuteki04TextureName[9] __attribute__((aligned(4))) = "muteki04";
/* muteki05 */
/* .data+0xC04: text, 9 semantic bytes. */
char emblemEffectMuteki05TextureName[9] __attribute__((aligned(4))) = "muteki05";
/* muteki06 */
/* .data+0xC10: text, 9 semantic bytes. */
char emblemEffectMuteki06TextureName[9] __attribute__((aligned(4))) = "muteki06";
/* muteki07 */
/* .data+0xC1C: text, 9 semantic bytes. */
char emblemEffectMuteki07TextureName[9] __attribute__((aligned(4))) = "muteki07";
/* muteki08 */
/* .data+0xC28: text, 9 semantic bytes. */
char emblemEffectMuteki08TextureName[9] __attribute__((aligned(4))) = "muteki08";
/* mutekiball */
/* .data+0xC34: text, 11 semantic bytes. */
char emblemEffectMutekiballTextureName[11] __attribute__((aligned(4))) = "mutekiball";
/* p_exp */
/* .data+0xC40: text, 6 semantic bytes. */
char emblemEffectPExpTextureName[6] __attribute__((aligned(4))) = "p_exp";
/* pan_jetb01 */
/* .data+0xC48: text, 11 semantic bytes. */
char emblemEffectPanJetb01TextureName[11] __attribute__((aligned(4))) = "pan_jetb01";
/* pan_jetb02 */
/* .data+0xC54: text, 11 semantic bytes. */
char emblemEffectPanJetb02TextureName[11] __attribute__((aligned(4))) = "pan_jetb02";
/* pan_jetb03 */
/* .data+0xC60: text, 11 semantic bytes. */
char emblemEffectPanJetb03TextureName[11] __attribute__((aligned(4))) = "pan_jetb03";
/* panlight */
/* .data+0xC6C: text, 9 semantic bytes. */
char emblemEffectPanlightTextureName[9] __attribute__((aligned(4))) = "panlight";
/* ring01 */
/* .data+0xC78: text, 7 semantic bytes. */
char emblemEffectRing01TextureName[7] __attribute__((aligned(4))) = "ring01";
/* ring02 */
/* .data+0xC80: text, 7 semantic bytes. */
char emblemEffectRing02TextureName[7] __attribute__((aligned(4))) = "ring02";
/* ring03 */
/* .data+0xC88: text, 7 semantic bytes. */
char emblemEffectRing03TextureName[7] __attribute__((aligned(4))) = "ring03";
/* ring04 */
/* .data+0xC90: text, 7 semantic bytes. */
char emblemEffectRing04TextureName[7] __attribute__((aligned(4))) = "ring04";
/* ring05 */
/* .data+0xC98: text, 7 semantic bytes. */
char emblemEffectRing05TextureName[7] __attribute__((aligned(4))) = "ring05";
/* ring06 */
/* .data+0xCA0: text, 7 semantic bytes. */
char emblemEffectRing06TextureName[7] __attribute__((aligned(4))) = "ring06";
/* ring07 */
/* .data+0xCA8: text, 7 semantic bytes. */
char emblemEffectRing07TextureName[7] __attribute__((aligned(4))) = "ring07";
/* ring08 */
/* .data+0xCB0: text, 7 semantic bytes. */
char emblemEffectRing08TextureName[7] __attribute__((aligned(4))) = "ring08";
/* roketthrust01 */
/* .data+0xCB8: text, 14 semantic bytes. */
char emblemEffectRoketthrust01TextureName[14] __attribute__((aligned(4))) = "roketthrust01";
/* roketthrust02 */
/* .data+0xCC8: text, 14 semantic bytes. */
char emblemEffectRoketthrust02TextureName[14] __attribute__((aligned(4))) = "roketthrust02";
/* roketthrust03 */
/* .data+0xCD8: text, 14 semantic bytes. */
char emblemEffectRoketthrust03TextureName[14] __attribute__((aligned(4))) = "roketthrust03";
/* roketthrust04 */
/* .data+0xCE8: text, 14 semantic bytes. */
char emblemEffectRoketthrust04TextureName[14] __attribute__((aligned(4))) = "roketthrust04";
/* roketthrust05 */
/* .data+0xCF8: text, 14 semantic bytes. */
char emblemEffectRoketthrust05TextureName[14] __attribute__((aligned(4))) = "roketthrust05";
/* roketthrust06 */
/* .data+0xD08: text, 14 semantic bytes. */
char emblemEffectRoketthrust06TextureName[14] __attribute__((aligned(4))) = "roketthrust06";
/* roketthrust07 */
/* .data+0xD18: text, 14 semantic bytes. */
char emblemEffectRoketthrust07TextureName[14] __attribute__((aligned(4))) = "roketthrust07";
/* roketthrust08 */
/* .data+0xD28: text, 14 semantic bytes. */
char emblemEffectRoketthrust08TextureName[14] __attribute__((aligned(4))) = "roketthrust08";
/* snowp01 */
/* .data+0xD38: text, 8 semantic bytes. */
char emblemEffectSnowp01TextureName[8] __attribute__((aligned(4))) = "snowp01";
/* snowp02 */
/* .data+0xD40: text, 8 semantic bytes. */
char emblemEffectSnowp02TextureName[8] __attribute__((aligned(4))) = "snowp02";
/* snowp03 */
/* .data+0xD48: text, 8 semantic bytes. */
char emblemEffectSnowp03TextureName[8] __attribute__((aligned(4))) = "snowp03";
/* snowp04 */
/* .data+0xD50: text, 8 semantic bytes. */
char emblemEffectSnowp04TextureName[8] __attribute__((aligned(4))) = "snowp04";
/* snowp05 */
/* .data+0xD58: text, 8 semantic bytes. */
char emblemEffectSnowp05TextureName[8] __attribute__((aligned(4))) = "snowp05";
/* snowp06 */
/* .data+0xD60: text, 8 semantic bytes. */
char emblemEffectSnowp06TextureName[8] __attribute__((aligned(4))) = "snowp06";
/* snowp07 */
/* .data+0xD68: text, 8 semantic bytes. */
char emblemEffectSnowp07TextureName[8] __attribute__((aligned(4))) = "snowp07";
/* snowp08 */
/* .data+0xD70: text, 8 semantic bytes. */
char emblemEffectSnowp08TextureName[8] __attribute__((aligned(4))) = "snowp08";
/* splash_a01 */
/* .data+0xD78: text, 11 semantic bytes. */
char emblemEffectSplashA01TextureName[11] __attribute__((aligned(4))) = "splash_a01";
/* splash_a02 */
/* .data+0xD84: text, 11 semantic bytes. */
char emblemEffectSplashA02TextureName[11] __attribute__((aligned(4))) = "splash_a02";
/* splash_a03 */
/* .data+0xD90: text, 11 semantic bytes. */
char emblemEffectSplashA03TextureName[11] __attribute__((aligned(4))) = "splash_a03";
/* splash_a04 */
/* .data+0xD9C: text, 11 semantic bytes. */
char emblemEffectSplashA04TextureName[11] __attribute__((aligned(4))) = "splash_a04";
/* splash_a05 */
/* .data+0xDA8: text, 11 semantic bytes. */
char emblemEffectSplashA05TextureName[11] __attribute__((aligned(4))) = "splash_a05";
/* splash_a06 */
/* .data+0xDB4: text, 11 semantic bytes. */
char emblemEffectSplashA06TextureName[11] __attribute__((aligned(4))) = "splash_a06";
/* splash_a07 */
/* .data+0xDC0: text, 11 semantic bytes. */
char emblemEffectSplashA07TextureName[11] __attribute__((aligned(4))) = "splash_a07";
/* splash_a08 */
/* .data+0xDCC: text, 11 semantic bytes. */
char emblemEffectSplashA08TextureName[11] __attribute__((aligned(4))) = "splash_a08";
/* tsuchi_yama */
/* .data+0xDD8: text, 12 semantic bytes. */
char emblemEffectTsuchiYamaTextureName[12] __attribute__((aligned(4))) = "tsuchi_yama";
/* watercolumn01 */
/* .data+0xDE4: text, 14 semantic bytes. */
char emblemEffectWatercolumn01TextureName[14] __attribute__((aligned(4))) = "watercolumn01";
/* .data+0xDF4: texnames, 1452 semantic bytes. */
NJS_TEXNAME emblemEffectTextureNames[121] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemEffectTextureNames.inc"
    { emblemEffectTextureNames_fields_0((void *)emblemEffectBarriaN01TextureName) },
    { emblemEffectTextureNames_fields_1((void *)emblemEffectBarriaN02TextureName) },
    { emblemEffectTextureNames_fields_2((void *)emblemEffectBarriaN03TextureName) },
    { emblemEffectTextureNames_fields_3((void *)emblemEffectBarriaN04TextureName) },
    { emblemEffectTextureNames_fields_4((void *)emblemEffectBarriaN05TextureName) },
    { emblemEffectTextureNames_fields_5((void *)emblemEffectBarriaN06TextureName) },
    { emblemEffectTextureNames_fields_6((void *)emblemEffectBarriaN07TextureName) },
    { emblemEffectTextureNames_fields_7((void *)emblemEffectBarriaN08TextureName) },
    { emblemEffectTextureNames_fields_8((void *)emblemEffectBarriaT01TextureName) },
    { emblemEffectTextureNames_fields_9((void *)emblemEffectBarriaT02TextureName) },
    { emblemEffectTextureNames_fields_10((void *)emblemEffectBarriaT03TextureName) },
    { emblemEffectTextureNames_fields_11((void *)emblemEffectBarriaT04TextureName) },
    { emblemEffectTextureNames_fields_12((void *)emblemEffectBarriaT05TextureName) },
    { emblemEffectTextureNames_fields_13((void *)emblemEffectBarriaT06TextureName) },
    { emblemEffectTextureNames_fields_14((void *)emblemEffectBarriaT07TextureName) },
    { emblemEffectTextureNames_fields_15((void *)emblemEffectBarriaT08TextureName) },
    { emblemEffectTextureNames_fields_16((void *)emblemEffectBarriaT09TextureName) },
    { emblemEffectTextureNames_fields_17((void *)emblemEffectBarriaT10TextureName) },
    { emblemEffectTextureNames_fields_18((void *)emblemEffectBarriaT11TextureName) },
    { emblemEffectTextureNames_fields_19((void *)emblemEffectBomb01TextureName) },
    { emblemEffectTextureNames_fields_20((void *)emblemEffectBomb02TextureName) },
    { emblemEffectTextureNames_fields_21((void *)emblemEffectBomb03TextureName) },
    { emblemEffectTextureNames_fields_22((void *)emblemEffectBomb04TextureName) },
    { emblemEffectTextureNames_fields_23((void *)emblemEffectBomb05TextureName) },
    { emblemEffectTextureNames_fields_24((void *)emblemEffectBomb06TextureName) },
    { emblemEffectTextureNames_fields_25((void *)emblemEffectBomb07TextureName) },
    { emblemEffectTextureNames_fields_26((void *)emblemEffectBomb08TextureName) },
    { emblemEffectTextureNames_fields_27((void *)emblemEffectBomb09TextureName) },
    { emblemEffectTextureNames_fields_28((void *)emblemEffectBomb10TextureName) },
    { emblemEffectTextureNames_fields_29((void *)emblemEffectBomb11TextureName) },
    { emblemEffectTextureNames_fields_30((void *)emblemEffectBomb12TextureName) },
    { emblemEffectTextureNames_fields_31((void *)emblemEffectBomb13TextureName) },
    { emblemEffectTextureNames_fields_32((void *)emblemEffectBomb14TextureName) },
    { emblemEffectTextureNames_fields_33((void *)emblemEffectBomb15TextureName) },
    { emblemEffectTextureNames_fields_34((void *)emblemEffectBomb16TextureName) },
    { emblemEffectTextureNames_fields_35((void *)emblemEffectBubbleTextureName) },
    { emblemEffectTextureNames_fields_36((void *)emblemEffectDust01TextureName) },
    { emblemEffectTextureNames_fields_37((void *)emblemEffectDust02TextureName) },
    { emblemEffectTextureNames_fields_38((void *)emblemEffectDust03TextureName) },
    { emblemEffectTextureNames_fields_39((void *)emblemEffectDust04TextureName) },
    { emblemEffectTextureNames_fields_40((void *)emblemEffectDust05TextureName) },
    { emblemEffectTextureNames_fields_41((void *)emblemEffectDust06TextureName) },
    { emblemEffectTextureNames_fields_42((void *)emblemEffectDust07TextureName) },
    { emblemEffectTextureNames_fields_43((void *)emblemEffectDust08TextureName) },
    { emblemEffectTextureNames_fields_44((void *)emblemEffectExp01TextureName) },
    { emblemEffectTextureNames_fields_45((void *)emblemEffectExp02TextureName) },
    { emblemEffectTextureNames_fields_46((void *)emblemEffectExp03TextureName) },
    { emblemEffectTextureNames_fields_47((void *)emblemEffectExp04TextureName) },
    { emblemEffectTextureNames_fields_48((void *)emblemEffectExp05TextureName) },
    { emblemEffectTextureNames_fields_49((void *)emblemEffectExp06TextureName) },
    { emblemEffectTextureNames_fields_50((void *)emblemEffectExp07TextureName) },
    { emblemEffectTextureNames_fields_51((void *)emblemEffectExp08TextureName) },
    { emblemEffectTextureNames_fields_52((void *)emblemEffectFlame01TextureName) },
    { emblemEffectTextureNames_fields_53((void *)emblemEffectFlame02TextureName) },
    { emblemEffectTextureNames_fields_54((void *)emblemEffectFlame03TextureName) },
    { emblemEffectTextureNames_fields_55((void *)emblemEffectFlame04TextureName) },
    { emblemEffectTextureNames_fields_56((void *)emblemEffectFlame05TextureName) },
    { emblemEffectTextureNames_fields_57((void *)emblemEffectFlame06TextureName) },
    { emblemEffectTextureNames_fields_58((void *)emblemEffectFlame07TextureName) },
    { emblemEffectTextureNames_fields_59((void *)emblemEffectFlame08TextureName) },
    { emblemEffectTextureNames_fields_60((void *)emblemEffectFlame09TextureName) },
    { emblemEffectTextureNames_fields_61((void *)emblemEffectFlame10TextureName) },
    { emblemEffectTextureNames_fields_62((void *)emblemEffectKiran01TextureName) },
    { emblemEffectTextureNames_fields_63((void *)emblemEffectKiran02TextureName) },
    { emblemEffectTextureNames_fields_64((void *)emblemEffectKiran03TextureName) },
    { emblemEffectTextureNames_fields_65((void *)emblemEffectKiran04TextureName) },
    { emblemEffectTextureNames_fields_66((void *)emblemEffectLens01TextureName) },
    { emblemEffectTextureNames_fields_67((void *)emblemEffectLens02TextureName) },
    { emblemEffectTextureNames_fields_68((void *)emblemEffectLens03TextureName) },
    { emblemEffectTextureNames_fields_69((void *)emblemEffectLens04TextureName) },
    { emblemEffectTextureNames_fields_70((void *)emblemEffectLens05TextureName) },
    { emblemEffectTextureNames_fields_71((void *)emblemEffectLens06TextureName) },
    { emblemEffectTextureNames_fields_72((void *)emblemEffectLens07TextureName) },
    { emblemEffectTextureNames_fields_73((void *)emblemEffectMuteki01TextureName) },
    { emblemEffectTextureNames_fields_74((void *)emblemEffectMuteki02TextureName) },
    { emblemEffectTextureNames_fields_75((void *)emblemEffectMuteki03TextureName) },
    { emblemEffectTextureNames_fields_76((void *)emblemEffectMuteki04TextureName) },
    { emblemEffectTextureNames_fields_77((void *)emblemEffectMuteki05TextureName) },
    { emblemEffectTextureNames_fields_78((void *)emblemEffectMuteki06TextureName) },
    { emblemEffectTextureNames_fields_79((void *)emblemEffectMuteki07TextureName) },
    { emblemEffectTextureNames_fields_80((void *)emblemEffectMuteki08TextureName) },
    { emblemEffectTextureNames_fields_81((void *)emblemEffectMutekiballTextureName) },
    { emblemEffectTextureNames_fields_82((void *)emblemEffectPExpTextureName) },
    { emblemEffectTextureNames_fields_83((void *)emblemEffectPanJetb01TextureName) },
    { emblemEffectTextureNames_fields_84((void *)emblemEffectPanJetb02TextureName) },
    { emblemEffectTextureNames_fields_85((void *)emblemEffectPanJetb03TextureName) },
    { emblemEffectTextureNames_fields_86((void *)emblemEffectPanlightTextureName) },
    { emblemEffectTextureNames_fields_87((void *)emblemEffectRing01TextureName) },
    { emblemEffectTextureNames_fields_88((void *)emblemEffectRing02TextureName) },
    { emblemEffectTextureNames_fields_89((void *)emblemEffectRing03TextureName) },
    { emblemEffectTextureNames_fields_90((void *)emblemEffectRing04TextureName) },
    { emblemEffectTextureNames_fields_91((void *)emblemEffectRing05TextureName) },
    { emblemEffectTextureNames_fields_92((void *)emblemEffectRing06TextureName) },
    { emblemEffectTextureNames_fields_93((void *)emblemEffectRing07TextureName) },
    { emblemEffectTextureNames_fields_94((void *)emblemEffectRing08TextureName) },
    { emblemEffectTextureNames_fields_95((void *)emblemEffectRoketthrust01TextureName) },
    { emblemEffectTextureNames_fields_96((void *)emblemEffectRoketthrust02TextureName) },
    { emblemEffectTextureNames_fields_97((void *)emblemEffectRoketthrust03TextureName) },
    { emblemEffectTextureNames_fields_98((void *)emblemEffectRoketthrust04TextureName) },
    { emblemEffectTextureNames_fields_99((void *)emblemEffectRoketthrust05TextureName) },
    { emblemEffectTextureNames_fields_100((void *)emblemEffectRoketthrust06TextureName) },
    { emblemEffectTextureNames_fields_101((void *)emblemEffectRoketthrust07TextureName) },
    { emblemEffectTextureNames_fields_102((void *)emblemEffectRoketthrust08TextureName) },
    { emblemEffectTextureNames_fields_103((void *)emblemEffectSnowp01TextureName) },
    { emblemEffectTextureNames_fields_104((void *)emblemEffectSnowp02TextureName) },
    { emblemEffectTextureNames_fields_105((void *)emblemEffectSnowp03TextureName) },
    { emblemEffectTextureNames_fields_106((void *)emblemEffectSnowp04TextureName) },
    { emblemEffectTextureNames_fields_107((void *)emblemEffectSnowp05TextureName) },
    { emblemEffectTextureNames_fields_108((void *)emblemEffectSnowp06TextureName) },
    { emblemEffectTextureNames_fields_109((void *)emblemEffectSnowp07TextureName) },
    { emblemEffectTextureNames_fields_110((void *)emblemEffectSnowp08TextureName) },
    { emblemEffectTextureNames_fields_111((void *)emblemEffectSplashA01TextureName) },
    { emblemEffectTextureNames_fields_112((void *)emblemEffectSplashA02TextureName) },
    { emblemEffectTextureNames_fields_113((void *)emblemEffectSplashA03TextureName) },
    { emblemEffectTextureNames_fields_114((void *)emblemEffectSplashA04TextureName) },
    { emblemEffectTextureNames_fields_115((void *)emblemEffectSplashA05TextureName) },
    { emblemEffectTextureNames_fields_116((void *)emblemEffectSplashA06TextureName) },
    { emblemEffectTextureNames_fields_117((void *)emblemEffectSplashA07TextureName) },
    { emblemEffectTextureNames_fields_118((void *)emblemEffectSplashA08TextureName) },
    { emblemEffectTextureNames_fields_119((void *)emblemEffectTsuchiYamaTextureName) },
    { emblemEffectTextureNames_fields_120((void *)emblemEffectWatercolumn01TextureName) },
};
/* .data+0x13A0: texlist, 8 semantic bytes. */
NJS_TEXLIST emblemEffectTextures __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemEffectTextures.inc"
    emblemEffectTextures_fields_0((NJS_TEXNAME *)emblemEffectTextureNames)
};
/* .data+0x13A8: bank, 8 semantic bytes. */
EmblemTextureBank emblemSparkTextureBank __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemSparkTextureBank.inc"
    emblemSparkTextureBank_fields_0((NJS_TEXLIST *)&emblemSparkTextureList)
};
/* .data+0x13B0: bankref, 8 semantic bytes. */
EmblemBankReference emblemCommonTextureBankReference __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/emblemCommonTextureBankReference.inc"
    emblemCommonTextureBankReference_fields_0((EmblemTextureBank *)&emblemSparkTextureBank)
};
/* efftex_common */
/* .data+0x13B8: text, 14 semantic bytes. */
char emblemCommonEffectArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
/* objtex_common */
/* .data+0x13C8: text, 14 semantic bytes. */
char emblemCommonObjectArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
/* .data+0x13D8: loads, 24 semantic bytes. */
EmblemTextureLoad emblemCommonTextureLoads[3] __attribute__((aligned(4))) = {
    {(char *)emblemCommonEffectArchiveName, (NJS_TEXLIST *)&emblemEffectTextures},
    {(char *)emblemCommonObjectArchiveName, (NJS_TEXLIST *)&emblemObjectTextures},
    {NULL, NULL}
};

#include "assets/EmblemGetD/congratulations.inc"
#include "assets/EmblemGetD/module.inc"

#include <MAIN/bgm_control_api.h>
#include <MAIN/message_widgets.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/texture_list_load_api.h>

typedef struct EmblemSpriteControl {
    NJS_TEXLIST *textureList;
    NJS_TEXANIM *animation;
    s32 frame;
    NJS_POINT3 position;
    f32 sx;
    f32 sy;
    Angle angle;
    u32 attributes;
} EmblemSpriteControl;

typedef struct EmblemProgress {
    s32 angle;
    s32 message;
    s32 timer;
    s32 group;
} EmblemProgress;

typedef struct EmblemMessageGroup {
    s32 *messages;
    s32 count;
    s32 special;
} EmblemMessageGroup;

size_assert(EmblemSpriteControl, 0x28);
size_assert(EmblemProgress, 0x10);
size_assert(EmblemMessageGroup, 0xC);
static_assert(OFFSET_OF(MENU_TEXT, backgroundColor) == 0x34);
static_assert(OFFSET_OF(Sa2GameState, playerStatus.resultMessages.messageGroups) == 0xBC);
extern NJS_TEXANIM congratulationsSpriteFrames[3];
extern NJS_TEXLIST congratulationsTextures;
extern EmblemMessageGroup congratulationsMessageGroups[20];
EmblemProgress congratulationsProgress __attribute__((aligned(8)));
extern EmblemSpriteControl congratulationsSpriteControls[2];
extern char congratulationsArchiveName[16];
extern char congratulationsTaskName[9];
extern char congratulationsJingleName[];
extern s32 emblemAwardActive;

void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void voice_set_play(s32);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);
char *GetLocalizedEmblemMessage(s32);
void execCong(task *);
void DrawEmblemCongratulations(task *);
void DestroyEmblemCongratulationsTask(task *);

#define EMBLEM_GROUPS sa2GameState.playerStatus.resultMessages.messageGroups

void DrawEmblemSprite(EmblemSpriteControl *control)
{
    NJS_SPRITE sprite;

    sprite.tlist =  control -> textureList ;
    sprite.tanim =  control -> animation ;
    sprite.sx =  control -> sx ;
    sprite.sy =  control -> sy ;
    sprite.p.x =  control ->position.x;
    sprite.p.y =  control ->position.y;
    sprite.ang =  control ->angle;
    gjDrawScreenBillboard(&sprite,  control ->frame,  control ->position.z,  control ->attributes);
}

void CreateEmblemCongratulationsTask(void)
{
    s32 i = 0;
    task *tp;
    NJS_TEXANIM *animation = congratulationsSpriteFrames;

    for (; i < 3; animation++, i++) {
        switch (i) {
        case 1:
            animation->cx = animation->sx / 2;
            break;
        }
    }
    LoadNamedTextureList(congratulationsArchiveName, &congratulationsTextures);
    tp = CreateElementalTask(IM_TWK, LEV_2, execCong, congratulationsTaskName);
    tp->twp->mode = 0;
    congratulationsProgress.angle = congratulationsProgress.message = 0;
}

void execCong(task *tp)
{
    const char *text;
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        tp->disp = DrawEmblemCongratulations;
        tp->dest = DestroyEmblemCongratulationsTask;
        congratulationsProgress.group = 0;
        /* Start the first message immediately. */
    case 1: {
        MESSAGE_WORK *message;
        text = GetLocalizedEmblemMessage(congratulationsMessageGroups[EMBLEM_GROUPS[congratulationsProgress.group]].messages[congratulationsProgress.message]);
        message = GetMessageTaskWork(CreateMessageWindowTask(2, text, 300, sa2GameState.language));
        message->window.backgroundColor = 0;
        message->window.y = 240;
        congratulationsProgress.timer = 300;
        work->mode = 2;
        if (congratulationsMessageGroups[EMBLEM_GROUPS[congratulationsProgress.group]].special) {
            voice_set_play(15);
            BGM_ReplaceAndRestart(congratulationsJingleName);
        }
        break;
    }
    case 2:
        StepScreenFadeAlphaDown();
        congratulationsProgress.timer--;
        if (congratulationsProgress.timer <= 0) {
            congratulationsProgress.message++;
            if (congratulationsProgress.message < congratulationsMessageGroups[EMBLEM_GROUPS[congratulationsProgress.group]].count) {
                work->mode = 1;
            } else {
                work->mode = 3;
            }
        }
        break;
    case 3:
        if (StepStageFadeCoverageToOpaque()) {
            congratulationsProgress.group++;
            if (congratulationsProgress.group < 4 && EMBLEM_GROUPS[congratulationsProgress.group] > 0) {
                work->mode = 1;
                congratulationsProgress.message = 0;
                congratulationsProgress.angle = 0;
            } else {
                DestroyTask(tp);
            }
        }
        break;
    }
    congratulationsProgress.angle = (s32)((u32)congratulationsProgress.angle + 3);
}

void DrawEmblemCongratulations(task *tp)
{
    if (congratulationsMessageGroups[EMBLEM_GROUPS[congratulationsProgress.group]].special != 0) {
        if (GetStageNum() != 90 || (s8)sa2GameState.controllerAndMenuBytes[6] != 0) {
            congratulationsSpriteControls[1].position.x = congratulationsProgress.angle % 512 - 441;
            DrawEmblemSprite(&congratulationsSpriteControls[1]);
            congratulationsSpriteControls[1].position.x = congratulationsProgress.angle % 512 + 70;
            DrawEmblemSprite(&congratulationsSpriteControls[1]);
            DrawEmblemSprite(&congratulationsSpriteControls[0]);
        }
    }
}

void DestroyEmblemCongratulationsTask(task *tp)
{
    njReleaseTextureList(&congratulationsTextures);
    emblemAwardActive = 0;
}

/* congratulations_all          */
/* .data+0x13F0: text, 29 semantic bytes. */
char congratulationsCongratulationsAllTextureName[29] __attribute__((aligned(4))) = "congratulations_all         ";
/* cong_rainbow                 */
/* .data+0x1410: text, 29 semantic bytes. */
char congratulationsCongRainbowTextureName[29] __attribute__((aligned(4))) = "cong_rainbow                ";
/* .data+0x1430: texnames, 24 semantic bytes. */
NJS_TEXNAME congratulationsTextureNames[2] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/congratulationsTextureNames.inc"
    { congratulationsTextureNames_fields_0((void *)congratulationsCongratulationsAllTextureName) },
    { congratulationsTextureNames_fields_1((void *)congratulationsCongRainbowTextureName) },
};
/* .data+0x1448: texlist, 8 semantic bytes. */
NJS_TEXLIST congratulationsTextures __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/congratulationsTextures.inc"
    congratulationsTextures_fields_0((NJS_TEXNAME *)congratulationsTextureNames)
};
/* .data+0x1450: frames, 60 semantic bytes. */
NJS_TEXANIM congratulationsSpriteFrames[3] __attribute__((aligned(4))) = {
ASSET_congratulationsSpriteFrames
};
/* .data+0x148C: message_ids, 8 semantic bytes. */
int heroStoryClearMessages[2] __attribute__((aligned(4))) = {
ASSET_heroStoryClearMessages
};
/* .data+0x1494: message_ids, 8 semantic bytes. */
int darkStoryClearMessages[2] __attribute__((aligned(4))) = {
ASSET_darkStoryClearMessages
};
/* .data+0x149C: message_ids, 4 semantic bytes. */
int bossTimeAttackUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_bossTimeAttackUnlockMessages
};
/* .data+0x14A0: message_ids, 4 semantic bytes. */
int kartRacingUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_kartRacingUnlockMessages
};
/* .data+0x14A4: message_ids, 4 semantic bytes. */
int kartVersusUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_kartVersusUnlockMessages
};
/* .data+0x14A8: message_ids, 4 semantic bytes. */
int sonicKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_sonicKartUnlockMessages
};
/* .data+0x14AC: message_ids, 4 semantic bytes. */
int tailsKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_tailsKartUnlockMessages
};
/* .data+0x14B0: message_ids, 4 semantic bytes. */
int knucklesKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_knucklesKartUnlockMessages
};
/* .data+0x14B4: message_ids, 4 semantic bytes. */
int shadowKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_shadowKartUnlockMessages
};
/* .data+0x14B8: message_ids, 4 semantic bytes. */
int eggmanKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_eggmanKartUnlockMessages
};
/* .data+0x14BC: message_ids, 4 semantic bytes. */
int rougeKartUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_rougeKartUnlockMessages
};
/* .data+0x14C0: message_ids, 8 semantic bytes. */
int sonicCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_sonicCostumeUnlockMessages
};
/* .data+0x14C8: message_ids, 8 semantic bytes. */
int tailsCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_tailsCostumeUnlockMessages
};
/* .data+0x14D0: message_ids, 8 semantic bytes. */
int knucklesCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_knucklesCostumeUnlockMessages
};
/* .data+0x14D8: message_ids, 8 semantic bytes. */
int shadowCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_shadowCostumeUnlockMessages
};
/* .data+0x14E0: message_ids, 8 semantic bytes. */
int eggmanCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_eggmanCostumeUnlockMessages
};
/* .data+0x14E8: message_ids, 8 semantic bytes. */
int rougeCostumeUnlockMessages[2] __attribute__((aligned(4))) = {
ASSET_rougeCostumeUnlockMessages
};
/* .data+0x14F0: message_ids, 4 semantic bytes. */
int greenHillUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_greenHillUnlockMessages
};
/* .data+0x14F4: message_ids, 4 semantic bytes. */
int levelFourBattleUnlockMessages[1] __attribute__((aligned(4))) = {
ASSET_levelFourBattleUnlockMessages
};
/* .data+0x14F8: emblem_entries, 240 semantic bytes. */
EmblemMessageGroup congratulationsMessageGroups[20] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/congratulationsMessageGroups.inc"
    { congratulationsMessageGroups_fields_0(NULL) },
    { congratulationsMessageGroups_fields_1((s32 *)heroStoryClearMessages) },
    { congratulationsMessageGroups_fields_2((s32 *)darkStoryClearMessages) },
    { congratulationsMessageGroups_fields_3((s32 *)bossTimeAttackUnlockMessages) },
    { congratulationsMessageGroups_fields_4((s32 *)kartRacingUnlockMessages) },
    { congratulationsMessageGroups_fields_5((s32 *)kartVersusUnlockMessages) },
    { congratulationsMessageGroups_fields_6((s32 *)sonicKartUnlockMessages) },
    { congratulationsMessageGroups_fields_7((s32 *)tailsKartUnlockMessages) },
    { congratulationsMessageGroups_fields_8((s32 *)knucklesKartUnlockMessages) },
    { congratulationsMessageGroups_fields_9((s32 *)shadowKartUnlockMessages) },
    { congratulationsMessageGroups_fields_10((s32 *)eggmanKartUnlockMessages) },
    { congratulationsMessageGroups_fields_11((s32 *)rougeKartUnlockMessages) },
    { congratulationsMessageGroups_fields_12((s32 *)sonicCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_13((s32 *)tailsCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_14((s32 *)knucklesCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_15((s32 *)shadowCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_16((s32 *)eggmanCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_17((s32 *)rougeCostumeUnlockMessages) },
    { congratulationsMessageGroups_fields_18((s32 *)greenHillUnlockMessages) },
    { congratulationsMessageGroups_fields_19((s32 *)levelFourBattleUnlockMessages) },
};
/* congratulations */
/* .data+0x15E8: text, 16 semantic bytes. */
char congratulationsArchiveName[16] __attribute__((aligned(4))) = "congratulations";
/* execCong */
/* .data+0x15F8: text, 9 semantic bytes. */
char congratulationsTaskName[9] __attribute__((aligned(4))) = "execCong";
/* one_up.adx */
/* .data+0x1604: text, 11 semantic bytes. */
char congratulationsJingleName[11] __attribute__((aligned(4))) = "one_up.adx";
/* .data+0x1610: sprite_controls, 80 semantic bytes. */
EmblemSpriteControl congratulationsSpriteControls[2] __attribute__((aligned(4))) = {
#include "assets/EmblemGetD/congratulationsSpriteControls.inc"
    { congratulationsSpriteControls_fields_0((NJS_TEXLIST *)&congratulationsTextures, (NJS_TEXANIM *)congratulationsSpriteFrames) },
    { congratulationsSpriteControls_fields_1((NJS_TEXLIST *)&congratulationsTextures, (NJS_TEXANIM *)congratulationsSpriteFrames) },
};
