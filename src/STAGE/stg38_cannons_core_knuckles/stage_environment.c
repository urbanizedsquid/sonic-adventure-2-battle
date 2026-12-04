/** Knuckles's Cannon's Core setup, including underwater hazards, beam fences and region cues. */
#include <STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h>

void LoadCannonsCoreKnucklesStage(void)
{
    gjSetBackColor(0xE6AF32, 0xE6AF32, 0xE6AF32);
    CreateElementalTask(2U, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&cannons_core_knuckles_land_scene_models_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    cannons_core_knuckles_scene_actor_state_placement_catalog_pointer = set_read_stage(0, 0x800);
    set_start(&CannonsCoreKnucklesStageObjectCatalogPlacementCatalog, cannons_core_knuckles_scene_actor_state_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, CannonsCoreKnucklesBackgroundClipAndLightsLightingValues);
    SetLightRecord(1, &CannonsCoreKnucklesBackgroundClipAndLightsLightingValues[1]);
    SetLightRecord(2, CannonsCoreKnucklesBackgroundClipAndLightsLightingValues);
    SetLightRecord(3, CannonsCoreKnucklesBackgroundClipAndLightsLightingValues);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(stg38_stg38_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(stg38_c_core_2_adx_name);
    CreateBackgroundTask();
    CreatePlayerFallDeathTask(CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues);
    ResetStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == ((void *)0))
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (stagePlayerEffectCallbacks.callback04 == ((void *)0))
  {
        stagePlayerEffectCallbacks.callback04 = SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == ((void *)0))
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (stagePlayerEffectCallbacks.callback1C == ((void *)0))
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    if (stagePlayerEffectCallbacks.callback24 == ((void *)0))
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    FogGCDataLoad(stg38_stg38_fog_b_bin_name, &CannonsCoreKnucklesWaterFogTransitionGcFogData_01);
    FogGCDataLoad(stg38_stg38_fog_bin_name, &CannonsCoreKnucklesWaterFogTransitionGcFogData_02);
    njDisableFog();
    gjSetFog();
    if (((u32)water_fog_transition_task_pointer) == 0U)
  {
        MizugomiCreate(0, 0x4F6, &water_fog_transition_task_pointer);
    }
    CreateTaskLightController();
    LoadStageDialogBanks(stg38_mh0038_name);
    CreateSmoke(0, 0);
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
    SoundLoadMenuBank(stg38_se_ac_cc_kn_mlt_name, &cannons_core_knuckles_stage_sound_effect_bank_sound_bank);
    sa2GameState.stageControlBytes[1] = 1;
}

void CloseCannonsCoreEnvironment(void)
{
    FreeStageDialogBanks();
    DestroyTaskLightController();
    if (water_fog_transition_task_pointer)
        DestroyTask(water_fog_transition_task_pointer);
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback04 == SpinningParticleCreate)
        stagePlayerEffectCallbacks.callback04 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (cannons_core_knuckles_scene_actor_state_placement_catalog_pointer)
  {
        FreeResourceBuffer(cannons_core_knuckles_scene_actor_state_placement_catalog_pointer);
        cannons_core_knuckles_scene_actor_state_placement_catalog_pointer = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void CannonsCoreKnucklesStageInit(task *t)
{
    CreateStageHazardCollision();
    CreateBgBeamFence1Open();
    CreateBgBeamFence2Open();
    CannonsCoreKnucklesWaterFogTransitionSignedWordStorage = 0;
    ClearStageSwitchFlags();
    MessengerActorCreate(&t->twp->pos, 0, 0, 21, 1, 0);
    t->exec = UpdateStageAmbientSound;
}

/** Updates regional sounds and plays the next stage message after the route flag and player region agree. */
void UpdateStageAmbientSound(task *tp)
{
    s32 region;
    void *owner;
    s32 volume;
    CreateFogManager();
    if (sa2GameState.timeStopMask == 0)
  {
        region = (s32)sa2GameState.playerStatus.playerFlags[0];
        if (((region == 2) || (region == 0x200000)) || (region == 0x400000))
    {
            SE_CallTimed(0x13, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (s8)CannonsCoreKnucklesStageRuntimeScalarsSignedWord_01);
        }
    else
    {
            f32 wave = njSin((s32)(((f32)sa2GameState.stageFrameCount) * (65536.0f / ((f32)CannonsCoreKnucklesStageRuntimeScalarsSignedWord_04))));
            volume = (s32)((f32)CannonsCoreKnucklesStageRuntimeScalarsSignedWord_02 + (((f32)CannonsCoreKnucklesStageRuntimeScalarsSignedWord_03) * wave));
            SE_CallTimed(0x15, owner = (u8 *)tp + 1, 1, 0, 10);
            SE_SetVoiceVolume(owner, -1, volume);
        }
    }
    if (((GetStageSwitchFlag(1) == 0) && ((cannonscoreknuckles_environment_word_values & 2) != 0)) && (((s32)sa2GameState.playerStatus.playerFlags[0] & 0x800) != 0))
  {
        MessengerActorCreate(&tp->twp->pos, 0, 0, 0x16, 1, (void *)0);
        SetStageSwitchFlag(1);
    }
}

void BgClip(task *unusedTask)
{
  u8 framePad[8]; // stack padding
    const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    NJS_POINT3 position;

    position = camera->pos;
    cannonscoreknuckles_environment_word_values = sa2GameState.playerStatus.playerFlags[0];
    sa2GameState.playerStatus.playerFlags[0] = 0;
    if (position.z < -1100.0f)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x1000;
    }
  else if ((position.y < 200.0f) && (position.z < -700.0f))
  {
        sa2GameState.playerStatus.playerFlags[0] = 8;
    }
  else if ((position.y < 200.0f) && (position.z < -350.0f))
  {
        sa2GameState.playerStatus.playerFlags[0] = 4;
    }
  else if (position.z < -450.0f)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x800;
    }
  else if (position.y < 400.0f)
  {
        sa2GameState.playerStatus.playerFlags[0] = 2;
    }
  else if (position.y < 560.0f)
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x200000;
    }
  else
  {
        sa2GameState.playerStatus.playerFlags[0] = 0x400000;
    }
}

#include <STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h>

OBJ_EDITTABLE *cannons_core_knuckles_scene_actor_state_placement_catalog_pointer;
s32 cannonscoreknuckles_environment_word_values;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char setname_ring[8];
extern char setname_ring_linear[12];
extern char setname_ring_circle[12];
extern char setname_spra[8];
extern char setname_sprb[8];

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";

char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char setname_spra[8] __attribute__((aligned(4))) = "SPRA   ";

char setname_sprb[8] __attribute__((aligned(4))) = "SPRB   ";

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char setname_3spring[8];
extern char setname_bigjump[11];
extern char setname_kasoku[8];
extern char setname_savepoint[10];
extern char setname_switch[10];
extern char setname_itembox[11];
extern char setname_itemboxair[14];
extern char setname_itemboxballoon[15];
extern char setname_levupdai[9];
extern char setname_goalring[9];
extern char setname_udreel[7];
extern char setname_ori[4];
extern char setname_dynamite[9];
extern char setname_contwood[9];
extern char setname_contiron[9];
extern char setname_rocket[10];
extern char setname_rocketmisssile[15];
extern char setname_schbox[7];
extern char setname_hintbox[8];
extern char setname_msger[6];
extern char setname_sss[4];
extern char setname_solidbox[9];
extern char setname_dmyobj[7];
extern char setname_soap_sw[8];
extern char setname_skull[6];
extern char setname_pskull[7];
extern char setname_chaopipe[9];
extern char stg38_minimal_name[8];
extern char setname_wsmmls[7];
extern char setname_contchao[9];
extern char setname_stoplsd[8];
extern char setname_knudai[7];
extern char setname_kdasiba[8];
extern char setname_kdwarphole[11];
extern char setname_kddoor[7];
extern char setname_kditembox[10];
extern char setname_kddrngl[8];
extern char setname_kddrngc[8];
extern char setname_kdspring[9];
extern char setname_kdspringb[10];
extern char setname_sphere[7];
extern char setname_ccyl[5];
extern char setname_ccube[6];
extern char setname_cwall[6];
extern char setname_ccircle[8];
extern char setname_modmod[8];
extern char setname_effobj0[8];
extern char setname_bunchin[8];
extern char setname_ironball2[10];
extern char setname_e_kyoko[8];
extern char setname_e_kumi[7];
extern char setname_e_emi[6];
extern char setname_g_light_sw[11];
extern char setname_e_gold[7];
extern char setname_goal_door[10];
extern char setname_step[5];
extern char setname_lazer[6];
extern char setname_stepb[6];
extern char setname_cc_switch[10];
extern char setname_block[6];
extern char setname_block2[7];
extern char setname_light_sw[9];
extern char setname_e_ai[5];
extern char setname_e_namie[8];
extern char setname_e_chaos[8];
extern char setname_e_pathchaos[12];
extern char setname_stream[7];
extern char setname_bubble[7];
extern char setname_bubbles[8];
extern char setname_clear_sw[9];
extern char setname_upstream[9];
extern char setname_sg_itembox[11];
extern char setname_sg_ring[8];

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";

char setname_bigjump[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char setname_kasoku[8] __attribute__((aligned(4))) = "KASOKU ";

char setname_savepoint[10] __attribute__((aligned(4))) = "SAVEPOINT";

char setname_switch[10] __attribute__((aligned(4))) = "SWITCH   ";

char setname_itembox[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char setname_itemboxair[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char setname_levupdai[9] __attribute__((aligned(4))) = "LEVUPDAI";

char setname_goalring[9] __attribute__((aligned(4))) = "GOALRING";

char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";

char setname_ori[4] __attribute__((aligned(4))) = "ORI";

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

char stg38_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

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

char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";

char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";

char setname_e_kyoko[8] __attribute__((aligned(4))) = "E KYOKO";

char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";

char setname_e_emi[6] __attribute__((aligned(4))) = "E EMI";

char setname_g_light_sw[11] __attribute__((aligned(4))) = "G LIGHT SW";

char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";

char setname_goal_door[10] __attribute__((aligned(4))) = "GOAL DOOR";

char setname_step[5] __attribute__((aligned(4))) = "STEP";

char setname_lazer[6] __attribute__((aligned(4))) = "LAZER";

char setname_stepb[6] __attribute__((aligned(4))) = "STEPB";

char setname_cc_switch[10] __attribute__((aligned(4))) = "CC SWITCH";

char setname_block[6] __attribute__((aligned(4))) = "BLOCK";

char setname_block2[7] __attribute__((aligned(4))) = "BLOCK2";

char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";

char setname_e_ai[5] __attribute__((aligned(4))) = "E AI";

char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";

char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";

char setname_e_pathchaos[12] __attribute__((aligned(4))) = "E PATHCHAOS";

char setname_stream[7] __attribute__((aligned(4))) = "STREAM";

char setname_bubble[7] __attribute__((aligned(4))) = "BUBBLE";

char setname_bubbles[8] __attribute__((aligned(4))) = "BUBBLES";

char setname_clear_sw[9] __attribute__((aligned(4))) = "CLEAR SW";

char setname_upstream[9] __attribute__((aligned(4))) = "UPSTREAM";

char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";

char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";

#include "include/MAIN/set_manager.h"

extern void BarrierInitialize(task *tp);
extern void BubbleGCEmitterInitialize(task *tp);
extern void BubbleGCPeriodicEmitterInitialize(task *tp);
extern void BunchinInitialize(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void EnemyKumi(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectUDReel(task *tp);
extern void PatrolShooterExecute(task *tp);
extern void HoverShooterExecute(task *tp);
extern void CompositeEnemyExecuteParent(task *tp);
extern void ObjectEEmi(task *tp);
extern void ObjectEChaos(task *tp);
extern void ContainerWood(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void EnemyGold(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectOri(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void GlobalLightVolumeInit(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void HintBoxInitialize(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ObjectSavePoint(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void PlacementTargetInit(task *tp);
extern void RailEnemyExecute(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void Ring(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void StageVolumeCreate(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectSkull(task *tp);
extern void ObjectModmod(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void TripleSpring(task *tp);
extern void DashPadUpdate(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void ObjectKdwarphole(task *tp);
extern void ObjectLightSw(task *tp);
extern void ObjectStream(task *tp);
extern void ObjectUpstream(task *tp);
extern void ObjectSGItemBox(task *tp);
extern void FallingPlacementInitialize(task *tp);
extern void ObjectSwitch(task *tp);
extern void ObjectSSS(task *tp);
extern void ObjectStep(task *tp);
extern void ObjectStepb(task *tp);
extern void ObjectBlock(task *tp);
extern void ObjectBlock2(task *tp);
extern void ObjectCcSwitch(task *tp);
extern void ObjectGoalDoor(task *tp);
extern void ObjectClearSw(task *tp);
extern void ObjectSoapSw(task *tp);
extern void Minimal_Init(task *tp);
extern void o_ring_M1(task *tp);

extern char setname_ring[];
extern char setname_ring_linear[];
extern char setname_ring_circle[];
extern char setname_spra[];
extern char setname_sprb[];
extern char setname_3spring[];
extern char setname_bigjump[];
extern char setname_kasoku[];
extern char setname_savepoint[];
extern char setname_switch[];
extern char setname_itembox[];
extern char setname_itemboxair[];
extern char setname_itemboxballoon[];
extern char setname_levupdai[];
extern char setname_goalring[];
extern char setname_udreel[];
extern char setname_ori[];
extern char setname_dynamite[];
extern char setname_contwood[];
extern char setname_contiron[];
extern char setname_rocket[];
extern char setname_rocketmisssile[];
extern char setname_schbox[];
extern char setname_hintbox[];
extern char setname_msger[];
extern char setname_sss[];
extern char setname_solidbox[];
extern char setname_dmyobj[];
extern char setname_soap_sw[];
extern char setname_skull[];
extern char setname_pskull[];
extern char setname_chaopipe[];
extern char stg38_minimal_name[];
extern char setname_wsmmls[];
extern char setname_contchao[];
extern char setname_stoplsd[];
extern char setname_knudai[];
extern char setname_kdasiba[];
extern char setname_kdwarphole[];
extern char setname_kddoor[];
extern char setname_kditembox[];
extern char setname_kddrngl[];
extern char setname_kddrngc[];
extern char setname_kdspring[];
extern char setname_kdspringb[];
extern char setname_sphere[];
extern char setname_ccyl[];
extern char setname_ccube[];
extern char setname_cwall[];
extern char setname_ccircle[];
extern char setname_modmod[];
extern char setname_effobj0[];
extern char setname_bunchin[];
extern char setname_ironball2[];
extern char setname_e_kyoko[];
extern char setname_e_kumi[];
extern char setname_e_emi[];
extern char setname_g_light_sw[];
extern char setname_e_gold[];
extern char setname_goal_door[];
extern char setname_step[];
extern char setname_lazer[];
extern char setname_stepb[];
extern char setname_cc_switch[];
extern char setname_block[];
extern char setname_block2[];
extern char setname_light_sw[];
extern char setname_e_ai[];
extern char setname_e_namie[];
extern char setname_e_chaos[];
extern char setname_e_pathchaos[];
extern char setname_stream[];
extern char setname_bubble[];
extern char setname_bubbles[];
extern char setname_clear_sw[];
extern char setname_upstream[];
extern char setname_sg_itembox[];
extern char setname_sg_ring[];

extern NJS_TEXLIST *cannons_core_knuckles_background_camera_and_models_texture_list_table[];

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

OBJ_ITEMENTRY CannonsCoreKnucklesStageObjectCatalogPlacementEntries[84] = {
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x20, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 0x20, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0x0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0x0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0x0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0x0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0x0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0x0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0x0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 0x30, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 0x30, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 0x30, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0x0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0x0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0x0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0x0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0x0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0x0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0x0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0x0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0x0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0x0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0x0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0x0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0x0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0x0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0x0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0x0, 0.0f, ObjectPSkull, setname_pskull },
    { 2, 2, 0x0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0x0, 0.0f, Minimal_Init, stg38_minimal_name },
    { 2, 2, 0x0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0x0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0x0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 0x1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0x0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 0x4, 0.0f, ObjectKdwarphole, setname_kdwarphole },
    { 6, 2, 0x0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 0x30, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 0x20, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 0x20, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0x0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0x0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0x0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0x0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0x0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0x0, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0x0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 6, 2, 0x0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0x0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 0x4, 0.0f, HoverShooterExecute, setname_e_kyoko },
    { 2, 2, 0x4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 0x4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 0x1, 1000000.0f, GlobalLightVolumeInit, setname_g_light_sw },
    { 2, 2, 0x4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 0x5, 360000.0f, ObjectGoalDoor, setname_goal_door },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 6, 2, 0x1, 1000000.0f, ObjectStep, setname_step },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0x0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 6, 2, 0x0, 0.0f, BarrierInitialize, setname_lazer },
    { 6, 2, 0x1, 1000000.0f, ObjectStepb, setname_stepb },
    { 2, 2, 0x0, 0.0f, ObjectCcSwitch, setname_cc_switch },
    { 14, 2, 0x1, 360000.0f, ObjectBlock, setname_block },
    { 14, 2, 0x1, 360000.0f, ObjectBlock2, setname_block2 },
    { 2, 2, 0x0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 0x4, 0.0f, PatrolShooterExecute, setname_e_ai },
    { 2, 2, 0x4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0x4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 0x4, 0.0f, RailEnemyExecute, setname_e_pathchaos },
    { 2, 2, 0x0, 0.0f, ObjectStream, setname_stream },
    { 2, 2, 0x0, 0.0f, BubbleGCPeriodicEmitterInitialize, setname_bubble },
    { 2, 2, 0x0, 0.0f, BubbleGCEmitterInitialize, setname_bubbles },
    { 6, 2, 0x0, 0.0f, ObjectClearSw, setname_clear_sw },
    { 2, 2, 0x10, 0.0f, Ring, setname_ring },
    { 2, 2, 0x0, 0.0f, ObjectUpstream, setname_upstream },
    { 2, 2, 0x31, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 0x11, 90000.0f, o_ring_M1, setname_sg_ring },
};

OBJ_ITEMTABLE CannonsCoreKnucklesStageObjectCatalogPlacementCatalog = { 84, CannonsCoreKnucklesStageObjectCatalogPlacementEntries };

NJS_TEXLIST **BackgroundTextureGroups[2] = { cannons_core_knuckles_background_camera_and_models_texture_list_table, NULL };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char Bgtex38ArchiveName[8];

char Bgtex38ArchiveName[8] __attribute__((aligned(4))) = "bgtex38";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/texture.h"

extern char Bgtex38ArchiveName[];
extern NJS_TEXLIST Bgtex38Textures;


TEX_PVMTABLE BackgroundTextureArchives[3] = {
    { Bgtex38ArchiveName, &Bgtex38Textures },
    { NULL, &cannons_core_knuckles_land_scene_models_texture_list },
    { NULL, NULL },
};

#include "assets/stg38D/background_clip_and_l.inc"

#include "assets/stg38D/basic_model_pair.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"


typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL cannons_core_knuckles_basic_model_pair_ninja_materials_01[1];
extern Sint16 cannons_core_knuckles_basic_model_pair_mesh_sets_01_polygon_indices[6];
extern NJS_MESHSET_GC24 cannons_core_knuckles_basic_model_pair_mesh_sets_01[1];
extern NJS_POINT3 cannons_core_knuckles_basic_model_pair_points_01[4];
extern NJS_VECTOR cannons_core_knuckles_basic_model_pair_vectors_01[4];
extern NJS_MODEL cannons_core_knuckles_basic_model_pair_01_model;
extern NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_01;
extern NJS_MATERIAL cannons_core_knuckles_basic_model_pair_ninja_materials_02[1];
extern Sint16 cannons_core_knuckles_basic_model_pair_mesh_sets_02_polygon_indices[6];
extern NJS_MESHSET_GC24 cannons_core_knuckles_basic_model_pair_mesh_sets_02[1];
extern NJS_MATERIAL cannons_core_knuckles_basic_model_pair_ninja_materials_02[1];
extern NJS_POINT3 cannons_core_knuckles_basic_model_pair_points_02[4];
extern NJS_VECTOR cannons_core_knuckles_basic_model_pair_vectors_02[4];
extern NJS_MODEL cannons_core_knuckles_basic_model_pair_02_model;
extern NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_02;

NJS_MATERIAL cannons_core_knuckles_basic_model_pair_ninja_materials_01[1] = {
ASSET_cannons_core_knuckles_basic_model_pair_ninja_materials_01
};

Sint16 cannons_core_knuckles_basic_model_pair_mesh_sets_01_polygon_indices[6] = {
ASSET_cannons_core_knuckles_basic_model_pair_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_basic_model_pair_mesh_sets_01[1] = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_mesh_sets_01.inc"
    { cannons_core_knuckles_basic_model_pair_mesh_sets_01_fields_0(cannons_core_knuckles_basic_model_pair_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_basic_model_pair_points_01[4] = {
ASSET_cannons_core_knuckles_basic_model_pair_points_01
};

NJS_VECTOR cannons_core_knuckles_basic_model_pair_vectors_01[4] = {
ASSET_cannons_core_knuckles_basic_model_pair_vectors_01
};

NJS_MODEL cannons_core_knuckles_basic_model_pair_01_model = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_01_model.inc"
    cannons_core_knuckles_basic_model_pair_01_model_fields_0(cannons_core_knuckles_basic_model_pair_points_01, cannons_core_knuckles_basic_model_pair_vectors_01, (NJS_MESHSET*)&cannons_core_knuckles_basic_model_pair_mesh_sets_01, cannons_core_knuckles_basic_model_pair_ninja_materials_01)
};

NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_object_01.inc"
    cannons_core_knuckles_basic_model_pair_object_01_fields_0(&cannons_core_knuckles_basic_model_pair_01_model, NULL, NULL)
};

NJS_MATERIAL cannons_core_knuckles_basic_model_pair_ninja_materials_02[1] = {
ASSET_cannons_core_knuckles_basic_model_pair_ninja_materials_02
};

Sint16 cannons_core_knuckles_basic_model_pair_mesh_sets_02_polygon_indices[6] = {
ASSET_cannons_core_knuckles_basic_model_pair_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_basic_model_pair_mesh_sets_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_mesh_sets_02.inc"
    { cannons_core_knuckles_basic_model_pair_mesh_sets_02_fields_0(cannons_core_knuckles_basic_model_pair_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_basic_model_pair_points_02[4] = {
ASSET_cannons_core_knuckles_basic_model_pair_points_02
};

NJS_VECTOR cannons_core_knuckles_basic_model_pair_vectors_02[4] = {
ASSET_cannons_core_knuckles_basic_model_pair_vectors_02
};

NJS_MODEL cannons_core_knuckles_basic_model_pair_02_model = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_02_model.inc"
    cannons_core_knuckles_basic_model_pair_02_model_fields_0(cannons_core_knuckles_basic_model_pair_points_02, cannons_core_knuckles_basic_model_pair_vectors_02, (NJS_MESHSET*)&cannons_core_knuckles_basic_model_pair_mesh_sets_02, cannons_core_knuckles_basic_model_pair_ninja_materials_02)
};

NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_basic_model_pair_object_02.inc"
    cannons_core_knuckles_basic_model_pair_object_02_fields_0(&cannons_core_knuckles_basic_model_pair_02_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/player.h"
#include "samt/sonic/light.h"
#include "samt/sonic/file_ctl.h"

extern NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_01;
extern NJS_OBJECT cannons_core_knuckles_basic_model_pair_object_02;

PL_KILLCOLLI CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues[3] = {
#include "assets/stg38D/CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues.inc"
    { CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues_fields_0(&cannons_core_knuckles_basic_model_pair_object_01) },
    { CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues_fields_1(&cannons_core_knuckles_basic_model_pair_object_02) },
    { CannonsCoreKnucklesBackgroundClipAndLightsPlKillcolliValues_fields_2(NULL) },
};

LIGHT CannonsCoreKnucklesBackgroundClipAndLightsLightingValues[2] = {
ASSET_CannonsCoreKnucklesBackgroundClipAndLightsLightingValues
};

void LoadCannonsCoreKnucklesStage(void);
void CloseCannonsCoreEnvironment(void);
void CannonsCoreKnucklesStageInit(task *tp);

size_assert(SUBPRG_HEADER, 24);

SUBPRG_HEADER CannonsCoreKnucklesBackgroundClipAndLightsSubprgHeader = {
    "STG38   ", 0, { LoadCannonsCoreKnucklesStage, CloseCannonsCoreEnvironment, CannonsCoreKnucklesStageInit },
};

char BgClipTaskName[7] __attribute__((aligned(8))) = "BgClip";
char stg38_stg38_light_bin_name[16] __attribute__((aligned(8))) = "stg38_light.bin";
char stg38_c_core_2_adx_name[13] __attribute__((aligned(8))) = "c_core_2.adx";
char stg38_stg38_fog_b_bin_name[15] __attribute__((aligned(8))) = "stg38_fogB.bin";
char stg38_stg38_fog_bin_name[14] __attribute__((aligned(8))) = "stg38_fog.bin";
char stg38_mh0038_name[7] __attribute__((aligned(8))) = "mh0038";

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char stg38_se_ac_cc_kn_mlt_name[16];

char stg38_se_ac_cc_kn_mlt_name[16] __attribute__((aligned(4))) = "se_ac_cc_kn.mlt";

#include "assets/stg38D/stage_runtime_scalars.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

Sint32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_01 =
ASSET_CannonsCoreKnucklesStageRuntimeScalarsSignedWord_01
;

Sint32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_02 =
ASSET_CannonsCoreKnucklesStageRuntimeScalarsSignedWord_02
;

Sint32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_03 =
ASSET_CannonsCoreKnucklesStageRuntimeScalarsSignedWord_03
;

Sint32 CannonsCoreKnucklesStageRuntimeScalarsSignedWord_04 =
ASSET_CannonsCoreKnucklesStageRuntimeScalarsSignedWord_04
;

#include "assets/stg38D/scene_basic_chunk_mod.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[227];
    Uint32 end;
} CnkDiffuseStream227;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[241];
    Uint32 end;
} CnkDiffuseStream241;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream227[(sizeof(CnkDiffuseStream227)==3644)?1:-1];
typedef char CheckSize_CnkDiffuseStream241[(sizeof(CnkDiffuseStream241)==3868)?1:-1];
extern char cannons_core_knuckles_scene_basic_chunk_models_et64_3_texture_name[7];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg005_texture_name[13];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg016_texture_name[13];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg003_texture_name[12];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg005_texture_name[12];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg006_texture_name[12];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg007_texture_name[12];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg010_texture_name[12];
extern char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg020_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_01[9];

extern Sint16 cannons_core_knuckles_scene_basic_chunk_models_model_01_polygon_commands[994];
extern CnkDiffuseStream227 cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_01;

extern NJS_MATERIAL cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_01[1];
extern Sint16 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01_polygon_indices[100];
extern NJS_MESHSET_GC24 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01[1];
extern NJS_POINT3 cannons_core_knuckles_scene_basic_chunk_models_points_01[40];
extern NJS_VECTOR cannons_core_knuckles_scene_basic_chunk_models_vectors_01[40];
extern NJS_MODEL cannons_core_knuckles_scene_basic_chunk_models_01_model;

extern char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg007_texture_name[13];
extern NJS_TEXNAME cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_02[10];

extern Sint16 cannons_core_knuckles_scene_basic_chunk_models_model_03_polygon_commands[1048];
extern CnkDiffuseStream241 cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_02;

extern NJS_MATERIAL cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_02[1];
extern Sint16 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02_polygon_indices[100];
extern NJS_MESHSET_GC24 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02[1];
extern NJS_POINT3 cannons_core_knuckles_scene_basic_chunk_models_points_02[40];
extern NJS_VECTOR cannons_core_knuckles_scene_basic_chunk_models_vectors_02[40];
extern NJS_MODEL cannons_core_knuckles_scene_basic_chunk_models_02_model;

char cannons_core_knuckles_scene_basic_chunk_models_et64_3_texture_name[7] __attribute__((aligned(4))) = "et64_3";

char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg005_texture_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg016_texture_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg003_texture_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg005_texture_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg006_texture_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg007_texture_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg010_texture_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char cannons_core_knuckles_scene_basic_chunk_models_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_01[9] = {
    { cannons_core_knuckles_scene_basic_chunk_models_et64_3_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu128_cg005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu128_cg016_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg003_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg006_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg010_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg020_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST cannons_core_knuckles_scene_basic_chunk_models_texture_list_01 = { cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_01, 9 };

Sint16 cannons_core_knuckles_scene_basic_chunk_models_model_01_polygon_commands[994] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream227 cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_01 = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_scene_basic_chunk_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_model_01.inc"
    cannons_core_knuckles_scene_basic_chunk_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_01, cannons_core_knuckles_scene_basic_chunk_models_model_01_polygon_commands)
};

NJS_MATERIAL cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_01[1] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_01
};

Sint16 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01_polygon_indices[100] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01[1] = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01.inc"
    { cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01_fields_0(cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_scene_basic_chunk_models_points_01[40] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_points_01
};

NJS_VECTOR cannons_core_knuckles_scene_basic_chunk_models_vectors_01[40] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_vectors_01
};

NJS_MODEL cannons_core_knuckles_scene_basic_chunk_models_01_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_01_model.inc"
    cannons_core_knuckles_scene_basic_chunk_models_01_model_fields_0(cannons_core_knuckles_scene_basic_chunk_models_points_01, cannons_core_knuckles_scene_basic_chunk_models_vectors_01, (NJS_MESHSET*)&cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_01, cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_01)
};

NJS_OBJECT cannons_core_knuckles_scene_basic_chunk_models_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_object_01.inc"
    cannons_core_knuckles_scene_basic_chunk_models_object_01_fields_0(&cannons_core_knuckles_scene_basic_chunk_models_01_model, NULL, NULL)
};

char cannons_core_knuckles_scene_basic_chunk_models_miu128_cg007_texture_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_02[10] = {
    { cannons_core_knuckles_scene_basic_chunk_models_et64_3_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu128_cg005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu128_cg016_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg003_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg006_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg010_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg020_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu128_cg007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_scene_basic_chunk_models_miu64_cg005_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST cannons_core_knuckles_scene_basic_chunk_models_texture_list_02 = { cannons_core_knuckles_scene_basic_chunk_models_texture_descriptors_02, 10 };

Sint16 cannons_core_knuckles_scene_basic_chunk_models_model_03_polygon_commands[1048] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream241 cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_02 = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_scene_basic_chunk_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_model_03.inc"
    cannons_core_knuckles_scene_basic_chunk_models_model_03_fields_0((Sint32*)&cannons_core_knuckles_scene_basic_chunk_models_vertex_commands_02, cannons_core_knuckles_scene_basic_chunk_models_model_03_polygon_commands)
};

NJS_MATERIAL cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_02[1] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_02
};

Sint16 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02_polygon_indices[100] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02.inc"
    { cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02_fields_0(cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_scene_basic_chunk_models_points_02[40] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_points_02
};

NJS_VECTOR cannons_core_knuckles_scene_basic_chunk_models_vectors_02[40] = {
ASSET_cannons_core_knuckles_scene_basic_chunk_models_vectors_02
};

NJS_MODEL cannons_core_knuckles_scene_basic_chunk_models_02_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_02_model.inc"
    cannons_core_knuckles_scene_basic_chunk_models_02_model_fields_0(cannons_core_knuckles_scene_basic_chunk_models_points_02, cannons_core_knuckles_scene_basic_chunk_models_vectors_02, (NJS_MESHSET*)&cannons_core_knuckles_scene_basic_chunk_models_mesh_sets_02, cannons_core_knuckles_scene_basic_chunk_models_ninja_materials_02)
};

NJS_OBJECT cannons_core_knuckles_scene_basic_chunk_models_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_scene_basic_chunk_models_object_02.inc"
    cannons_core_knuckles_scene_basic_chunk_models_object_02_fields_0(&cannons_core_knuckles_scene_basic_chunk_models_02_model, NULL, NULL)
};

#include "assets/stg38D/scene_texture_and_col.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *CannonsCoreKnucklesSceneTextureAndCollisionSettingsTextureListPointers[3] = { &cannons_core_knuckles_scene_basic_chunk_models_texture_list_01, &cannons_core_knuckles_scene_basic_chunk_models_texture_list_02, NULL };

Uint32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_01 = 512u;

Float CannonsCoreKnucklesSceneTextureAndCollisionSettingsFloatValue = 3.0f;

CCL_INFO CannonsCoreKnucklesSceneTextureAndCollisionSettingsCollisionShapes = {
ASSET_CannonsCoreKnucklesSceneTextureAndCollisionSettingsCollisionShapes
};

Uint32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_02 = 50u;

Uint32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_03 = 50u;

Uint32 CannonsCoreKnucklesSceneTextureAndCollisionSettingsUnsignedWord_04 = 50u;


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_knuckles_black_box_texture_names_dz_cc_blackbox256_texture_name[18];
extern char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlight128_texture_name[23];
extern char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightin128_texture_name[25];
extern char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightout128_texture_name[26];
extern char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxside256_texture_name[22];
extern NJS_TEXNAME cannons_core_knuckles_black_box_texture_list_01_texture_descriptors[5];

char cannons_core_knuckles_black_box_texture_names_dz_cc_blackbox256_texture_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlight128_texture_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightin128_texture_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightout128_texture_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxside256_texture_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

NJS_TEXNAME cannons_core_knuckles_black_box_texture_list_01_texture_descriptors[5] = {
    { cannons_core_knuckles_black_box_texture_names_dz_cc_blackbox256_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlight128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightin128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxlightout128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_black_box_texture_names_dz_cc_blackboxside256_texture_name, 0x0u, 0x0u }
};

#include "assets/stg38D/black_box_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[66];
    Uint32 end;
} CnkDiffuseStream66;
size_assert(CnkDiffuseStream66, 1068);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
size_assert(CnkPositionStream8, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48, 780);

extern NJS_TEXNAME cannons_core_knuckles_black_box_texture_list_01_texture_descriptors[5];

NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_01 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_01.inc"
    cannons_core_knuckles_black_box_texture_list_01_fields_0(cannons_core_knuckles_black_box_texture_list_01_texture_descriptors)
};

Sint16 cannons_core_knuckles_black_box_model_01_polygons[98] = {
ASSET_cannons_core_knuckles_black_box_model_01_polygons
};

CnkNormalStream24 cannons_core_knuckles_black_box_01_vertices = {
ASSET_cannons_core_knuckles_black_box_01_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_01.inc"
    cannons_core_knuckles_black_box_model_01_fields_0((Sint32*)&cannons_core_knuckles_black_box_01_vertices, cannons_core_knuckles_black_box_model_01_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_02_polygons[84] = {
ASSET_cannons_core_knuckles_black_box_model_02_polygons
};

CnkNormalStream20 cannons_core_knuckles_black_box_02_vertices = {
ASSET_cannons_core_knuckles_black_box_02_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_02.inc"
    cannons_core_knuckles_black_box_model_02_fields_0((Sint32*)&cannons_core_knuckles_black_box_02_vertices, cannons_core_knuckles_black_box_model_02_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_03_polygons[84] = {
ASSET_cannons_core_knuckles_black_box_model_03_polygons
};

CnkNormalStream20 cannons_core_knuckles_black_box_03_vertices = {
ASSET_cannons_core_knuckles_black_box_03_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_03.inc"
    cannons_core_knuckles_black_box_model_03_fields_0((Sint32*)&cannons_core_knuckles_black_box_03_vertices, cannons_core_knuckles_black_box_model_03_polygons)
};

char cannons_core_knuckles_black_box_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

NJS_TEXNAME cannons_core_knuckles_black_box_02_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_02_texture_names.inc"
    { cannons_core_knuckles_black_box_02_texture_names_fields_0(cannons_core_knuckles_black_box_dz_cc_blackbox_shadow32_name) },
};

NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_02 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_02.inc"
    cannons_core_knuckles_black_box_texture_list_02_fields_0(cannons_core_knuckles_black_box_02_texture_names)
};

Sint16 cannons_core_knuckles_black_box_model_04_polygons[26] = {
ASSET_cannons_core_knuckles_black_box_model_04_polygons
};

CnkDiffuseStream4 cannons_core_knuckles_black_box_04_vertices = {
ASSET_cannons_core_knuckles_black_box_04_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_04 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_04.inc"
    cannons_core_knuckles_black_box_model_04_fields_0((Sint32*)&cannons_core_knuckles_black_box_04_vertices, cannons_core_knuckles_black_box_model_04_polygons)
};

char cannons_core_knuckles_black_box_miu128_cg001_texture_name_01[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_knuckles_black_box_miu128_cg022_texture_name_01[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_knuckles_black_box_miu256_cc002_texture_name_01[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_knuckles_black_box_tx_ccpoison001_texture_name_01[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_knuckles_black_box_03_texture_names[4] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_03_texture_names.inc"
    { cannons_core_knuckles_black_box_03_texture_names_fields_0(cannons_core_knuckles_black_box_miu128_cg001_texture_name_01) },
    { cannons_core_knuckles_black_box_03_texture_names_fields_1(cannons_core_knuckles_black_box_miu128_cg022_texture_name_01) },
    { cannons_core_knuckles_black_box_03_texture_names_fields_2(cannons_core_knuckles_black_box_miu256_cc002_texture_name_01) },
    { cannons_core_knuckles_black_box_03_texture_names_fields_3(cannons_core_knuckles_black_box_tx_ccpoison001_texture_name_01) },
};

NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_03 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_03.inc"
    cannons_core_knuckles_black_box_texture_list_03_fields_0(cannons_core_knuckles_black_box_03_texture_names)
};

Sint16 cannons_core_knuckles_black_box_model_05_polygons[26] = {
ASSET_cannons_core_knuckles_black_box_model_05_polygons
};

CnkDiffuseStream4 cannons_core_knuckles_black_box_05_vertices = {
ASSET_cannons_core_knuckles_black_box_05_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_05 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_05.inc"
    cannons_core_knuckles_black_box_model_05_fields_0((Sint32*)&cannons_core_knuckles_black_box_05_vertices, cannons_core_knuckles_black_box_model_05_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_06_polygons[326] = {
ASSET_cannons_core_knuckles_black_box_model_06_polygons
};

CnkDiffuseStream66 cannons_core_knuckles_black_box_06_vertices = {
ASSET_cannons_core_knuckles_black_box_06_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_06 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_06.inc"
    cannons_core_knuckles_black_box_model_06_fields_0((Sint32*)&cannons_core_knuckles_black_box_06_vertices, cannons_core_knuckles_black_box_model_06_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_07_polygons[42] = {
ASSET_cannons_core_knuckles_black_box_model_07_polygons
};

CnkPositionStream8 cannons_core_knuckles_black_box_07_vertices = {
ASSET_cannons_core_knuckles_black_box_07_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_07 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_07.inc"
    cannons_core_knuckles_black_box_model_07_fields_0((Sint32*)&cannons_core_knuckles_black_box_07_vertices, cannons_core_knuckles_black_box_model_07_polygons)
};

NJS_MATERIAL cannons_core_knuckles_black_box_08_materials[1] = {
ASSET_cannons_core_knuckles_black_box_08_materials
};

Sint16 cannons_core_knuckles_black_box_model_mesh_sets_polygon_indices[22] = {
ASSET_cannons_core_knuckles_black_box_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_black_box_model_mesh_sets[1] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_mesh_sets.inc"
    { cannons_core_knuckles_black_box_model_mesh_sets_fields_0(cannons_core_knuckles_black_box_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_black_box_08_positions[8] = {
ASSET_cannons_core_knuckles_black_box_08_positions
};

NJS_VECTOR cannons_core_knuckles_black_box_08_normals[8] = {
ASSET_cannons_core_knuckles_black_box_08_normals
};

NJS_MODEL cannons_core_knuckles_black_box_model = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model.inc"
    cannons_core_knuckles_black_box_model_fields_0(cannons_core_knuckles_black_box_08_positions, cannons_core_knuckles_black_box_08_normals, (NJS_MESHSET*)&cannons_core_knuckles_black_box_model_mesh_sets, cannons_core_knuckles_black_box_08_materials)
};

NJS_OBJECT cannons_core_knuckles_black_box_object = {
#include "assets/stg38D/cannons_core_knuckles_black_box_object.inc"
    cannons_core_knuckles_black_box_object_fields_0(&cannons_core_knuckles_black_box_model, NULL, NULL)
};

NJS_CNK_MODEL *cannons_core_knuckles_black_box_model_pointer_01 = &cannons_core_knuckles_black_box_model_01;
NJS_TEXLIST *cannons_core_knuckles_black_box_texture_list_table_01[4] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_table_01.inc"
    cannons_core_knuckles_black_box_texture_list_table_01_fields_0(&cannons_core_knuckles_black_box_texture_list_01, &cannons_core_knuckles_black_box_texture_list_02, &cannons_core_knuckles_black_box_texture_list_03),
};
NJS_OBJECT *cannons_core_knuckles_black_box_object_pointer_01 = &cannons_core_knuckles_black_box_object;

CCL_INFO cannons_core_knuckles_black_box_collision_shapes_01[1] = {
ASSET_cannons_core_knuckles_black_box_collision_shapes_01
};
CCL_INFO cannons_core_knuckles_black_box_collision_shapes_02[6] = {
ASSET_cannons_core_knuckles_black_box_collision_shapes_02
};

Sint32 cannons_core_knuckles_black_box_signed_word =
ASSET_cannons_core_knuckles_black_box_signed_word
;
Float cannons_core_knuckles_black_box_parameters[2] = {
ASSET_cannons_core_knuckles_black_box_parameters
};
char cannons_core_knuckles_black_box_miu128_cg001_texture_name_02[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_knuckles_black_box_miu128_cg022_texture_name_02[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_knuckles_black_box_miu256_cc002_texture_name_02[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_knuckles_black_box_tx_ccpoison001_texture_name_02[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_knuckles_black_box_04_texture_names[4] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_04_texture_names.inc"
    { cannons_core_knuckles_black_box_04_texture_names_fields_0(cannons_core_knuckles_black_box_miu128_cg001_texture_name_02) },
    { cannons_core_knuckles_black_box_04_texture_names_fields_1(cannons_core_knuckles_black_box_miu128_cg022_texture_name_02) },
    { cannons_core_knuckles_black_box_04_texture_names_fields_2(cannons_core_knuckles_black_box_miu256_cc002_texture_name_02) },
    { cannons_core_knuckles_black_box_04_texture_names_fields_3(cannons_core_knuckles_black_box_tx_ccpoison001_texture_name_02) },
};

NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_04 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_04.inc"
    cannons_core_knuckles_black_box_texture_list_04_fields_0(cannons_core_knuckles_black_box_04_texture_names)
};

Sint16 cannons_core_knuckles_black_box_model_08_polygons[26] = {
ASSET_cannons_core_knuckles_black_box_model_08_polygons
};

CnkDiffuseStream4 cannons_core_knuckles_black_box_09_vertices = {
ASSET_cannons_core_knuckles_black_box_09_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_08 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_08.inc"
    cannons_core_knuckles_black_box_model_08_fields_0((Sint32*)&cannons_core_knuckles_black_box_09_vertices, cannons_core_knuckles_black_box_model_08_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_09_polygons[320] = {
ASSET_cannons_core_knuckles_black_box_model_09_polygons
};

CnkDiffuseStream44 cannons_core_knuckles_black_box_10_vertices = {
ASSET_cannons_core_knuckles_black_box_10_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_09 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_09.inc"
    cannons_core_knuckles_black_box_model_09_fields_0((Sint32*)&cannons_core_knuckles_black_box_10_vertices, cannons_core_knuckles_black_box_model_09_polygons)
};

NJS_TEXNAME cannons_core_knuckles_black_box_05_texture_names[4] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_05_texture_names.inc"
    { cannons_core_knuckles_black_box_05_texture_names_fields_0(cannons_core_knuckles_black_box_miu128_cg001_texture_name_02) },
    { cannons_core_knuckles_black_box_05_texture_names_fields_1(cannons_core_knuckles_black_box_miu128_cg022_texture_name_02) },
    { cannons_core_knuckles_black_box_05_texture_names_fields_2(cannons_core_knuckles_black_box_miu256_cc002_texture_name_02) },
    { cannons_core_knuckles_black_box_05_texture_names_fields_3(cannons_core_knuckles_black_box_tx_ccpoison001_texture_name_02) },
};

NJS_TEXLIST cannons_core_knuckles_black_box_texture_list_05 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_05.inc"
    cannons_core_knuckles_black_box_texture_list_05_fields_0(cannons_core_knuckles_black_box_05_texture_names)
};

Sint16 cannons_core_knuckles_black_box_model_10_polygons[326] = {
ASSET_cannons_core_knuckles_black_box_model_10_polygons
};

CnkDiffuseStream48 cannons_core_knuckles_black_box_11_vertices = {
ASSET_cannons_core_knuckles_black_box_11_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_10 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_10.inc"
    cannons_core_knuckles_black_box_model_10_fields_0((Sint32*)&cannons_core_knuckles_black_box_11_vertices, cannons_core_knuckles_black_box_model_10_polygons)
};

Sint16 cannons_core_knuckles_black_box_model_11_polygons[26] = {
ASSET_cannons_core_knuckles_black_box_model_11_polygons
};

CnkDiffuseStream4 cannons_core_knuckles_black_box_12_vertices = {
ASSET_cannons_core_knuckles_black_box_12_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_black_box_model_11 = {
#include "assets/stg38D/cannons_core_knuckles_black_box_model_11.inc"
    cannons_core_knuckles_black_box_model_11_fields_0((Sint32*)&cannons_core_knuckles_black_box_12_vertices, cannons_core_knuckles_black_box_model_11_polygons)
};

NJS_CNK_MODEL *cannons_core_knuckles_black_box_model_pointer_02 = &cannons_core_knuckles_black_box_model_01;
NJS_TEXLIST *cannons_core_knuckles_black_box_texture_list_table_02[5] = {
#include "assets/stg38D/cannons_core_knuckles_black_box_texture_list_table_02.inc"
    cannons_core_knuckles_black_box_texture_list_table_02_fields_0(&cannons_core_knuckles_black_box_texture_list_01, &cannons_core_knuckles_black_box_texture_list_02, &cannons_core_knuckles_black_box_texture_list_05, &cannons_core_knuckles_black_box_texture_list_04),
};
NJS_OBJECT *cannons_core_knuckles_black_box_object_pointer_02 = &cannons_core_knuckles_black_box_object;
