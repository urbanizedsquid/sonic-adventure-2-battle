#ifndef CHAO_RUNTIME_PRIVATE_H
#define CHAO_RUNTIME_PRIVATE_H
#include <MAIN/stage_effect_callback_types.h>
#include <sa2b_types.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_texanim.h>
#include <MAIN/subprogram_flow_local.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_parameter_fukidasi.h>
#include <samt/sonic/chao/al_parts.h>
#include <samt/sonic/chao/al_shape.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/chao/al_garden_info.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/chao/al_module.h>
#include <samt/sonic/file_ctl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/save_data.h>
#include <include/chao/shared/al_material_uv_gc_local.h>
#include <include/chao/shared/al_parameter_number.h>
#include <include/chao/shared/al_world.h>
#include <Dolphin/os.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

/* The SDK exposes an absolute-global macro with the same name as the real field. */
#undef CurrObjectList
#include <samt/sonic/sound.h>
typedef SE_ENTRY SoundBank;

/* These flags are byte entries in MAIN's actual sequence array. */
enum { MAIN_SEQUENCE_KIND = 0x20, CHAO_SAVE_CHARACTER_FLAGS = 5 };

typedef struct al_perception_link FoundEntry;
typedef AL_PERCEPTION_INFO FoundList;
typedef struct
{
  NJS_POINT3 pos;
  xssunit hit[6];
  xssunit pre_hit[6];
} XYZ_SHADOW_WORK;
typedef struct move_work
{
  NJS_VECTOR Velo;
  NJS_VECTOR Acc;
  Angle3 AimAng;
  Angle3 RotSpd;
  int32_t held_rotation;
  f32 rad;
  f32 height;
  f32 weight;
  uint16_t Flag;
  uint16_t Timer;
  f32 Spd;
  f32 Gravity;
  int32_t ViewAngle;
  f32 ViewRange;
  NJS_POINT3 AimPos;
  NJS_POINT3 PrePos;
  NJS_POINT3 HomePos;
  Angle3 HomeAng;
  Angle3 Phase;
  NJS_LINE FrontWall;
  NJS_POINT3 Offset;
  f32 Top;
  f32 Side;
  f32 Bottom;
  f32 CliffHeight;
  f32 BoundSide;
  f32 BoundFloor;
  f32 BoundCeiling;
  f32 BoundFriction;
  f32 TopY;
  f32 BottomY;
  f32 WaterY;
  XYZ_SHADOW_WORK Shadow;
} MOVE_WORK;

typedef struct ChaoAppearanceChoices {
    u16 eyes[8];
    u16 mouths[10];
    u16 mouthsAlternate[6];
    u16 mouthsAlternateOther[6];
} ChaoAppearanceChoices;
extern ChaoAppearanceChoices RaceOpponentAppearanceChoices;


typedef struct TextureEntry
{
  const char *filename;
  NJS_TEXLIST *textures;
} TextureEntry;
extern void ALPaletteInit(task *);
extern void AL_BuyoBuyoControl(task *tp);
extern void AL_Deform(task *);
extern void AL_FaceInit(task *tp);
extern void AL_FitToBaseObject(task *, AL_OBJECT *);
extern void AL_IconInit(task *);
extern task *AL_IsHitKindWithNum(task *tp, s32 info_num, u8 kind);
extern void AL_PaletteFree(task *);
extern void AL_SetCurrMatrix(task *);
extern void AL_SetHoldingChaoInfo(task *);
extern void AL_SetHoldingEggInfo(task *);
extern void AL_SetSelectedChaoSaveInfo(s32, CHAO_SAVE_INFO *);
extern void CreateWaterripple(NJS_POINT3 *pPos, NJS_POINT3 *pParam, f32 scl);
Angle DiffAngle(Angle from, Angle to);
extern void GXInvalidateVtxCache(void);
void Jingle_Play(const char *name);
s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume);
extern void alpalLoadTexpalette(void);
extern void AL_FreeItemIconTask(void);
extern void AL_CreateItemIconTask(void);
extern void AL_InitGardenMapLists(void);
extern void AL_SetModelTextureId(NJS_CNK_MODEL *, unsigned int);
extern void ALMC_ReleaseCards(void);
extern void ALMC_InitCardRecords(void);
extern void AL_UnloadChaoMotionsModule(void);
extern void AL_LoadChaoMotionsModule(void);
extern void AL_UnlinkModuleSlot(int);
extern void AL_LinkCompressedModuleSlot(const char *, int);
extern void AL_InitModuleSlots(void);
extern task *ALO_CreateStageTitle(s32, s32, s32);
extern void AL_ResetQuadColor(void);
extern void AL_SetQuadColor(f32 alpha, f32 red, f32 green, f32 blue);
extern void AL_ResetQuadDrawState(void);
typedef struct ChaoQuadTexture
{
  s32 normalizedUV;
  f32 width;
  f32 height;
  f32 uLeft;
  f32 vTop;
  f32 uRight;
  f32 vBottom;
  NJS_TEXLIST *tlist;
  s32 texIndex;
} ChaoQuadTexture;
extern void AL_DrawTextureQuadDefault(ChaoQuadTexture *, f32, f32, f32, s16, s16);
extern void chSetRandomSeed(u32 seed);
#include <common/trail_types.h>

extern AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity);
extern void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
extern void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail);
typedef struct
{
  s32 angle;
  f32 scale;
  NJS_POINT3 position;
  u32 color;
  f32 fallSpeed;
  s32 tilt;
  NJS_VECTOR velocity;
  s32 spin;
} GardenParticle;
extern GardenParticle *AL_CreateDustParticle(NJS_POINT3 *, NJS_POINT3 *, f32);
extern void AL_PackageGardenSaveInfo(void);
extern s32 AL_SaveGardenInfoStart(s32);
extern void AL_GBAManagerDestroyTask(void);
extern void AL_GBAManagerCreate(void);
void Serif_Stop(void);
void BGM_FadeOut(void);
void BGM_Stop(void);
void ADX_Close(void);
s32 Extra_GetPlayerZeroCount(void);
void LoadStageCameraArchive(void);
s32 GetStageSubprogramStep(void);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void RequestStageChange(void);
void DisablePadRead(void);
void late_ClearParticleGroups(void);
void DeleteParticleCoreTask(void);
void CreateParticleCoreTask(void);
void RestorePlayerTaskCallbacks(s32 player);
void SaveAndDisablePlayerTaskCallbacks(s32 player);
int StepStageFadeColor(u8 red, u8 green, u8 blue, u8 alpha);
void SoundLoadBankFive(const char *filename, const SoundBank *bank);
void SoundResetPlaybackChannels(void);
void SoundReleaseBanks(void);
void SoundSelectBankLayout(s32 selector);
void SoundLoadStagePlayerBanks(void);
void SE_Stop_All(void);
s32 SoundLoadCharacterBank(const char *filename);
s32 SoundResetMixChannels(void);
void SoundSetBankPointer(const SoundBank *bank, s8 index);
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);
void njSetDebugTextSize(u16 size);
s32 njReleaseTextureList(NJS_TEXLIST *list);
void gjSetLegacyTextureParameter(s32 mode);
f32 njDistanceL2PL(const NJS_LINE *line, const NJS_PLANE *plane, NJS_POINT3 *output);
f32 njDistanceP2L(const NJS_POINT3 *point, const NJS_LINE *line, NJS_POINT3 *output);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void gjDrawObject(const GJS_OBJECT *object);
extern task *ParamFukidasiTask;
extern s32 alCurrentPathIndex;
typedef struct
{
  s8 lanes[6];
  s8 completed[13];
  s8 unlocked[13];
  AL_RECORD records[10];
} CHAO_RACE_SAVE_VIEW_GC;
typedef union
{
  RACE_SAVE_INFO save;
  CHAO_RACE_SAVE_VIEW_GC view;
} CHAO_RACE_SAVE_PREFIX_GC;
typedef struct
{
  CHAO_RACE_SAVE_PREFIX_GC prefix;
  CHAO_RACE_TIME_GC time;
  s8 mode;
  s8 state;
  s8 result;
  s8 enabled;
  u8 unknown_reset_storage_0257[0x4001];
} CHAO_RACE_CONTEXT_GC;
extern CHAO_RACE_CONTEXT_GC ChaoRaceContext;
extern CHAO_SAVE_INFO RaceOpponentSaveInfo[7];
extern s32 ChaoRaceOpponentBuyoParamIndex;
extern s16 ChaoRaceOpponentLoadCount;
extern task *ChaoStageMasterTask;
extern s32 alStageManagerLoadFlags[3];
extern task *ChaoPlayerControlManagerTask;
extern task *ChaoStageSaveTasks[4];
extern int32_t ChaoStageSaveTaskCount;
extern TextureEntry ChaoStageTexturesByCategory[4][256];
extern ChaoQuadTexture alParameterDigitTextures[];
extern int MinimalPartShapeNodes[][2];
extern int MinimalPartModelIndices[][2];
extern AL_BUYO_PARAM al_buyo_param_table[];
extern NJS_CNK_OBJECT **alMinimalPartModelsByAnimal[];
extern NJS_CNK_OBJECT **alMinimalTypeTwoPartModelsByAnimal[];
/* The GameCube Chao REL exports this array. */
#undef AL_RootObject
extern AL_RootObject_t AL_RootObject;
extern int alRaceOpponentPartLookup[];
extern SUBPRG_HEADER subprg_header;
extern eCHAO_STAGE_NUMBER ChaoPreviousStage;
extern eCHAO_STAGE_NUMBER ChaoCurrentStage;
extern eCHAO_STAGE_NUMBER ChaoNextStage;
extern NJS_TEXLIST texlist_al_body;
extern NJS_TEXLIST texlist_al_common_tex;
extern NJS_TEXLIST texlist_al_tex_common;
extern NJS_TEXLIST texlist_al_eye;
extern NJS_TEXLIST texlist_al_icon;
extern NJS_TEXLIST texlist_al_jewel;
extern NJS_TEXLIST texlist_al_mouth;
extern NJS_TEXLIST texlist_al_mini_parts_tex;
extern NJS_TEXLIST texlist_al_minimal_tex;
extern NJS_TEXLIST texlist_al_object;
extern NJS_TEXLIST texlist_al_toy;
extern const char al_parameter_fukidasi_chao_k_net_fine_adx_text[];
extern const float runtime_item_scale_float_zero;
extern const float runtime_item_scale_float_one;
extern const f32 chao_perception_unset_target_distance;
extern const f32 chao_perception_default_sight_range;
extern const f32 ChaoDefaultHearingAndSmellRange;
extern const float chao_race_roster_shuffle_slot_count;
extern const float chaoRaceRandUnitScale;
extern const SoundBank al_chao_sound_slot1_bank;
extern const SoundBank al_chao_sound_slot4_bank;
extern const SoundBank al_chao_sound_slot6_bank;
extern const SoundBank al_bank12_n_garden_bank;
extern const SoundBank al_bank12_h_garden_bank;
extern const SoundBank al_bank12_d_garden_bank;
extern const SoundBank al_bank12_kinder_bank;
extern const SoundBank al_bank12_r_ent_bank;
extern const SoundBank al_bank12_race_bank;
extern const SoundBank al_bank12_karate_bank;
extern const float al_shape_copy_float_zero;
extern const float chao_race_opponent_hand_item_scale_step;
extern const float al_shape_copy_float_one;
extern const char al_sound_bank12_n_garden_mpb_text[];
extern const char al_sound_bank12_h_garden_mpb_text[];
extern const char al_sound_bank12_d_garden_mpb_text[];
extern const char al_sound_bank12_kinder_mpb_text[];
extern const char al_sound_bank12_r_ent_mpb_text[];
extern const char al_sound_bank12_race_mpb_text[];
extern const char al_sound_bank12_karate_mpb_text[];
extern const char AL_PlayerControlManagerTaskName[];
extern const float al_player_control_manager_float_zero;
extern const float chaoLobbyFromNeutralSpawnXZ;
extern const float chaoLobbyFromHeroSpawnX;
extern const float chaoLobbyFromHeroSpawnY;
extern const float chaoLobbyFromHeroSpawnZ;
extern const float chaoLobbyFromDarkSpawnX;
extern const float chaoLobbyFromDarkSpawnY;
extern const float chaoLobbyFromDarkSpawnZ;
extern const float chaoLobbyFromKindergartenSpawnXZ;
extern const float chaoNeutralGardenDefaultSpawnX;
extern const float chaoNeutralGardenDefaultSpawnZ;
extern const float chaoNeutralGardenStadiumEntranceSpawnX;
extern const float chaoNeutralGardenStadiumEntranceSpawnY;
extern const float chaoNeutralGardenStadiumEntranceSpawnZ;
extern const float chaoNeutralGardenFromOdekakeSpawnX;
extern const float chaoNeutralGardenFromOdekakeSpawnY;
extern const float chaoNeutralGardenFromOdekakeSpawnZ;
extern const float chaoHeroGardenDefaultSpawnX;
extern const float chaoHeroGardenDefaultSpawnZ;
extern const float chaoHeroGardenFromOdekakeSpawnX;
extern const float chaoHeroGardenFromOdekakeSpawnY;
extern const float chaoHeroGardenFromOdekakeSpawnZ;
extern const float chaoDarkGardenDefaultSpawnX;
extern const float chaoDarkGardenDefaultSpawnZ;
extern const float chaoDarkGardenFromOdekakeSpawnX;
extern const float chaoDarkGardenFromOdekakeSpawnY;
extern const float chaoDarkGardenFromOdekakeSpawnZ;
extern const char ChaoNeutralGardenModuleName[];
extern const char ChaoHeroGardenModuleName[];
extern const char ChaoDarkGardenModuleName[];
extern const char ChaoRaceModuleName[];
extern const char ChaoStadiumModuleName[];
extern const char ChaoKarateModuleName[];
extern const char ChaoOdekakeModuleName[];
extern const char ChaoEntranceModuleName[];
extern const char ChaoKindergartenModuleName[];
extern const char ChaoLobbyModuleName[];
extern const char ChaoMainDestructorMessage[];
extern const char ChaoMainConstructorMessage[];
extern const char texarchive_al_mini_parts_tex[];
extern const char texarchive_al_body[];
extern const char texarchive_al_jewel[];
extern const char ChaoIconTextureArchiveName[];
extern const char texarchive_al_eye[];
extern const char texarchive_al_mouth[];
extern const char texarchive_al_common_tex[];
extern const char texarchive_al_tex_common[];
extern const char texarchive_al_minimal_tex[];
extern const char texarchive_al_object[];
extern const char texarchive_al_toy[];
extern const char ChaoMainEpilogMessage[];
extern const char ChaoMainPrologMessage[];
extern const char StageTextureFreeMessage[];
extern const char StageTextureLoadMessage[];
extern const char CnkWaterManagerTaskName[];
extern const float chaoTextureAnimationDirectionBoundary;
extern const float chao_water_manager_task_y;
extern const char WaterManagerTaskName[];
typedef void CreateWaterripple_t(NJS_POINT3 *, NJS_POINT3 *, f32);
typedef struct
{
  void (*unused00)(void);
  GardenParticle *(*particle)(NJS_POINT3 *, NJS_POINT3 *, f32);
  void (*unused08)(void);
  void (*unused0C)(void);
  void (*unused10)(void);
  void (*unused14)(void);
  void (*unused18)(void);
  CreateWaterripple_t *waterRipple;
} GardenEffectHooks;
extern GardenEffectHooks stagePlayerEffectCallbacks;
extern unsigned char playerActionButtonPressed[];
extern unsigned char playerJumpButtonPressed[];
extern unsigned char playerActionButtonHeld[];
extern unsigned char playerJumpButtonHeld[];
extern s32 activeCameraViewCount;
extern NJS_MATRIX nj_unit_matrix;

void AL_DelayParameterFukidasiClose(task *chao);
void AL_CloseParameterFukidasi(task *chao);
void AL_OpenGardenParameterFukidasi(task *chao);
void AL_CreateParameterFukidasi(task *chao);
int AL_GetParameterFukidasiExpSteps(int exp);
void ParamFukidasiDestructor(task *tp);
void ParamFukidasiDisplayer(task *tp);
void ParamFukidasiExecutor(task *tp);
int AL_PartsIsMinimalFlagOn_BTL(task *task, int index);
void AL_PArtsMinimalFlagOn_DX(task *task, int index);
void AL_InitPartsAndItems(task *task);
void AL_InitItems(task *task);
void AL_InitItemTree(AL_OBJECT *node);
void AL_InitItemNode(AL_OBJECT *node);
void AL_RemoveItemAll(task *task);
void AL_RemoveItemTree(AL_OBJECT *node);
void AL_RemoveItemNode(AL_OBJECT *node);
void AL_SetRightHandItem(task *task, NJS_CNK_OBJECT *motion, NJS_TEXLIST *mode);
void AL_SetLeftHandItem(task *task, NJS_CNK_OBJECT *motion, NJS_TEXLIST *mode);
void AL_SetItemOffset(task *task, int32_t index, AL_ITEM_INFO *item);
void AL_SetItemWithTexlist(task *task, int index, NJS_CNK_OBJECT *object, NJS_TEXLIST *motion);
void AL_RemoveMinimalPart(task *task, int index);
void AL_SetMinimalPart(task *tp, s32 part, s32 animal);
int AL_GetMinimalPart(task *task, int index);
void AL_ClearParts(task *task);
void AL_ClearPartsTree(AL_OBJECT *node);
int AL_HasMinimalPartModel(int kind, int index);
int AL_HasMinimalPartModelType2(int kind, int index);
s32 AL_PathSearch(task *tp);
void AL_CalcPathPlaneNormal(NJS_POINT3 *a, NJS_POINT3 *b, NJS_POINT3 *c, NJS_POINT3 *output);
void AL_SetPathIndex(s32 pathIndex);
task *AL_GetSeenToyTask(task *task);
FoundEntry *AL_GetSeenToy(task *task);
FoundEntry *AL_GetFoundTree(task *task);
task *AL_GetFoundFruitTask(task *task);
FoundEntry *AL_GetSeenFruit(task *task);
task *AL_GetSeenPlayerTask(task *task);
FoundEntry *AL_GetSeenPlayer(task *task);
int AL_UpdatePerception(task *task);
s32 AL_ScanToys(task *tp);
s32 AL_ScanTrees(task *tp);
s32 AL_ScanFruit(task *tp);
s32 AL_ScanChao(task *tp);
s32 AL_ScanPlayer(task *tp);
void AL_ResetPerception(task *tp);
void AL_ResetPerceptionList(AL_PERCEPTION_INFO *perceived);
void AL_ResetPerceptionLink(struct al_perception_link *link);
void AL_InitPerception(task *tp);

int AL_RaceOpponentSetType(task *tp, int type);
void AL_RaceOpponentFreeShape(task *tp);
void AL_RaceOpponentUpdateShape(task *tp);
s32 AL_BuildRaceOpponentModels(task *tp);
s32 AL_CopyRaceOpponentChunkVertices(AL_OBJECT *object);
void AL_UpdateRaceOpponentBuyo(task *tp);
int AL_IsRaceOpponentPart(int type);
float AL_CalcBuyoDistanceWeight(AL_OBJECT *object, AL_OBJECT *reference, AL_OBJECT *position, float distance);
float AL_CalcBuyoTreeWeight(AL_OBJECT *object, AL_OBJECT *reference, AL_OBJECT *position, float distance);
AL_OBJECT *AL_CopyChaoObject(NJS_CNK_OBJECT *source, NJS_CNK_OBJECT *base, AL_OBJECT *parent);
void AL_FreeChaoObject(AL_OBJECT *object);
void AL_CollectChunkObjectList(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **list);
int32_t AL_AppendChunkObjectList(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **list, int32_t count);
void AL_LoadGardenSoundBank(void);
void AL_LoadChaoSoundBanks(void);
void AL_RemoveStageSaveTask(task *removed);
void AL_AddStageSaveTask(task *tp);
void AL_RunStageSaveTasks(void);
void AL_ClearStageSaveTasks(void);
void AL_CreatePlayerControlManager(void);
void AL_PlayerControlManagerDest(task *tp);
void AL_PlayerControlManager(task *tp);
void AL_ResetPlayerControlManager(void);
#include <include/chao/shared/al_stage_lifecycle.h>
void AL_ExitChaoWorld(void);
void AL_ReturnToPreviousStage(void);
eCHAO_STAGE_NUMBER AL_GetPreStageNumber(void);
eCHAO_STAGE_NUMBER AL_GetStageNumber(void);
void AL_CommitStageNumber(void);
void AL_SetNextStageNumber(s32 value);
void AL_StageMasterExecutor(task *tp);
void AL_ClampGardenPlayerHeight(task *tp);
void AL_LoadCurrentStageModule(task *tp);
void AL_StageModuleDestructor(void);
void AL_StageModuleConstructor(void);
void _epilog(void);
void _prolog(void);
void AL_ClearStageTextureRegistry(void);
void AL_FreeAllStageTextures(void);
void AL_FreeStageTextureCategory(u16 category);
void AL_LoadStageTextureArchive(const char *filename, NJS_TEXLIST *textures, u16 category);

void AL_InitChaoSaveInfo(void);
void AL_ClearChaoSaveInfo(CHAO_SAVE_INFO *info);
s32 AL_ConfirmSaveIsBusy(void);
void AL_ConfirmSaveStart_WithoutAnother(void);
CHAO_GARDEN_INFO *AL_GetGardenInfo(void);
void AL_RestoreKinderSaveInfo(void);
s32 ALMC_GetMountedWord(s32 channel);
s32 ALMC_UnmountCard(s32 channel);
void AL_ConfirmLoadStart(void);
s32 AL_ConfirmIsBusy(void);
s32 AL_ConfirmIsLoaded(void);
void AL_ShowItemIcons(void);

/* GC widths and Native loads/stores/array strides, not PC record guesses. */
size_assert(CHAO_RACE_SAVE_VIEW_GC, 0x250);
static_assert(offsetof(CHAO_RACE_SAVE_VIEW_GC, records) == 0x20);
size_assert(CHAO_RACE_CONTEXT_GC, 0x4258);
static_assert(offsetof(CHAO_RACE_CONTEXT_GC, time) == 0x250);
static_assert(offsetof(CHAO_RACE_CONTEXT_GC, mode) == 0x253);
static_assert(offsetof(CHAO_RACE_CONTEXT_GC, state) == 0x254);
static_assert(offsetof(CHAO_RACE_CONTEXT_GC, result) == 0x255);
static_assert(offsetof(CHAO_RACE_CONTEXT_GC, enabled) == 0x256);
size_assert(ChaoAppearanceChoices, 0x3C);
static_assert(offsetof(ChaoAppearanceChoices, mouths) == 0x10);
static_assert(offsetof(ChaoAppearanceChoices, mouthsAlternate) == 0x24);
static_assert(offsetof(ChaoAppearanceChoices, mouthsAlternateOther) == 0x30);
size_assert(SUBPRG_HEADER, 0x18);
size_assert(eCHAO_STAGE_NUMBER, 4);
size_assert(ChaoQuadTexture, 0x24);
static_assert(offsetof(ChaoQuadTexture, tlist) == 0x1C);
size_assert(TextureEntry, 8);
size_assert(AL_TRAIL_BUFFER, 0x14);
size_assert(AL_TRAIL_STYLE, 0x1C);
size_assert(GardenEffectHooks, 0x20);
size_assert(SEachWork, 0x10);
size_assert(SParamFukidasiWork, 0x9C);
static_assert(offsetof(SParamFukidasiWork, posX) == 0x10);
static_assert(offsetof(SParamFukidasiWork, pChaotask) == 0x38);
static_assert(offsetof(SParamFukidasiWork, pParamGC) == 0x3C);
static_assert(offsetof(SParamFukidasiWork, mEach) == 0x4C);
size_assert(AL_SHAPE, 0x17C);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(chaowk, Shape) == 0x510);
static_assert(offsetof(AL_SHAPE, CurrObjectList) == 4);
static_assert(offsetof(AL_SHAPE, pLeftHandItemObject) == 0x140);
static_assert(offsetof(AL_SHAPE, pRightHandItemObject) == 0x150);
size_assert(AL_OBJECT, 0xD0);
static_assert(offsetof(AL_OBJECT, pChild) == 0x2C);
static_assert(offsetof(AL_OBJECT, pSibling) == 0x30);
static_assert(offsetof(AL_OBJECT, pPartsObject) == 0x94);
static_assert(offsetof(AL_OBJECT, pItemObject) == 0x98);
static_assert(offsetof(AL_OBJECT, ItemOffsetPos) == 0xAC);
static_assert(offsetof(AL_OBJECT, pBuyoParam) == 0xC8);
size_assert(AL_MODEL, 0x38);
size_assert(AL_BUYO_PARAM, 0x30);
size_assert(CNK_VN_VERTEX, 0x18);
size_assert(AL_VERTEX_INFO, 0x18);
size_assert(AL_PERCEPTION_INFO, 0x398);
size_assert(AL_PERCEPTION, 0x15A4);
static_assert(offsetof(chaowk, Perception) == 0x7CC);

static_assert(offsetof(CHAO_PARAM_GC, PartsBTL) == 0x118);

#endif
