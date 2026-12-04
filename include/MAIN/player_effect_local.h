#include <MAIN/texture_list_load_api.h>
#ifndef MAIN_PLAYER_EFFECT_LOCAL_H
#define MAIN_PLAYER_EFFECT_LOCAL_H
#include <MAIN/player_state_api.h>
#include <sa2b_types.h>
#include <stddef.h>
#include <common/cnk_diffuse_vertex.h>
#include <stdlib.h>
#include <fabsf.h>
#include <samt/sonic/task.h>
#include <samt/sonic/figure/sonic.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>

#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/player_resource_tables_gc.h>
#include <include/MAIN/chunk_texture_animation.h>

/* Particle task payload: +08 stores velocity, unlike an ordinary task's angles. */
typedef struct JetTaskWork {
    s8 mode;
    s8 player;
    u8 id;
    u8 texture;
    s16 flags;
    u16 timer;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    f32 opacity;
    f32 fadeRate;
    f32 size;
    colliwk *collision;
} JetTaskWork;

/* The model/deformation and sprite phases use distinct real 32-byte records. */
typedef struct ModelEffectWork {
    s8 mode;
    s8 player;
    s16 ticks;
    NJS_POINT3 position;
    NJS_CNK_OBJECT *object;
    NJS_TEXLIST textures; /* unused opaque bytes in the owned-model phase */
    f32 scale;
} ModelEffectWork;
typedef struct SpriteParticleWork {
    u8 mode;
    s8 player;
    s16 ticks;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    f32 scale;
} SpriteParticleWork;
typedef struct TrailMesh { NJS_TEXTURE_VTX vertices[32]; } TrailMesh;
typedef struct EffectSpriteAsset {
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
} EffectSpriteAsset;
typedef struct EffectTrailAssets {
    NJS_TEXANIM animation;
    NJS_SPRITE inner;
    NJS_SPRITE outer;
} EffectTrailAssets;
typedef struct EffectChunkAsset {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} EffectChunkAsset;
typedef struct EffectTextureBank {
    NJS_TEXLIST normal[20];
    NJS_TEXLIST final[19];
} EffectTextureBank;
typedef struct EffectTextureSequences {
    NJS_MDATA2 nodes[2];
    NJS_MOTION motion;
    EffectTextureBank sonic;
    EffectTextureBank amy;
    EffectTextureBank shadow;
    EffectTextureBank metalSonic;
} EffectTextureSequences;

#include "MAIN/player_effect_uv_assets.h"

typedef struct {
    Uint16 index;
    ChunkAnimationUV uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip4;
    } strips0;
    Uint16 end;
} JetPolygonList;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} JetVertexList;

/* The texture lists and attachment motion share the retail data base. */
typedef struct {
    NJS_TEXNAME textureNames0[39];
    NJS_TEXNAME textureNames1[39];
    NJS_TEXNAME textureNames2[39];
    NJS_TEXNAME textureNames3[39];
    JetScrollAsset jetScroll;
    JetPolygonList jetPolygons;
    JetVertexList jetVertices;
    EffectChunkAsset jet;
    AttachmentScrollAsset attachmentScroll;
    NJS_MKEY_A attachmentAngles[17];
    EffectTextureSequences attachment;
    EffectSpriteAsset particle;
    EffectTrailAssets trail;
} PlayerEffectAssets;

size_assert(PlayerEffectAssets, 0x2A20);
static_assert(offsetof(PlayerEffectAssets, textureNames0) == 0x0);
static_assert(offsetof(PlayerEffectAssets, textureNames1) == 0x1D4);
static_assert(offsetof(PlayerEffectAssets, textureNames2) == 0x3A8);
static_assert(offsetof(PlayerEffectAssets, textureNames3) == 0x57C);
static_assert(offsetof(PlayerEffectAssets, jetScroll) == 0x750);
static_assert(offsetof(PlayerEffectAssets, jetPolygons) == 0x8F4);
static_assert(offsetof(PlayerEffectAssets, jetVertices) == 0xB34);
static_assert(offsetof(PlayerEffectAssets, jet) == 0xE40);
static_assert(offsetof(PlayerEffectAssets, attachmentScroll) == 0xE90);
static_assert(offsetof(PlayerEffectAssets, attachmentAngles) == 0x237C);
static_assert(offsetof(PlayerEffectAssets, attachment) == 0x248C);
static_assert(offsetof(PlayerEffectAssets, particle) == 0x2998);
static_assert(offsetof(PlayerEffectAssets, trail) == 0x29CC);

extern PlayerEffectAssets player_effect_assets;

#define jetMaterial (&player_effect_assets.jetScroll.material)

#define playerEffectTrailResource (player_effect_assets.trail)
extern CCL_INFO create_spin_charge_attack_trail_collision_shapes;
extern NJS_POLYGON_VTX chaosControlBillboardVertices[4];
extern NJS_TEXTURE_VTX draw_rival_warp_effect_textured_vertices[4];
extern NJS_TEXTURE_VTX msjet_effect_disp_textured_vertices[4];
extern NJS_TEXLIST sonicEffectTextureList;
extern NJS_TEXLIST shadowEffectTextureList;
extern NJS_TEXLIST amyEffectTextureList;
extern NJS_TEXLIST metalSonicEffectTextureList;
extern task *sonicEffectTextureTask;
extern task *shadowEffectTextureTask;
extern task *amyEffectTextureTask;
extern task *metalSonicEffectTextureTask;
extern const camposwk *pCameraLocations[4];
extern CameraSystemWork camera_system_work[];
extern NJS_VECTOR activeLandGravityVector;
extern s32 CurrentCameraNumber;
extern u8 chunkSubtractiveBlendEnabled;
extern const char player_effect_msjetexecutor_text[0xE];
extern const char player_effect_soniceffectchaoscontroleffectexecutor_text[0x26];
extern const char player_effect_s_efftex_text[];
extern const char player_effect_amy_efftex_text[];
extern const char player_effect_sh_efftex_text[];
extern const char player_effect_exec_text[5];
extern const char player_effect_mantex_text[7];

s32 CheckRangeOut(task *);
void *MAlloc(u32);
void njMemCopy4(void *, const void *, u32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(s32, s32);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, s32, s32);
void constant_material_set(f32, f32, f32, f32);
s32 GetPlayerCharacter(s32);
f32 floorf(f32);
f32 atan2f(f32, f32);
f32 asinf(f32);
void njPushUnitMatrix(void);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void gjBeginTexturedStripDraw(s32);
void gjDrawTexturedStrip(NJS_TEXTURE_VTX *, s32);
void gjEndTexturedStripDraw(void);


s32 njReleaseTextureList(NJS_TEXLIST *);

extern const f32 msJetForwardVelocityOffset;
extern const f32 player_effect_float_zero;
extern const f32 player_effect_float_three_quarters;
extern const f32 msJetTextureRandomScale;
extern const f32 player_effect_float_one_over_32768;
extern const f32 player_effect_float_one;
extern const f32 msJetModeThreeFadeRate;
extern const f32 msJetModeThreeSizeRandomRange;
extern const f32 msJetModeZeroFadeRate;
extern const f32 msJetModeOneFadeRate;
extern const f32 msJetModeOneSizeRandomRange;
extern const f32 msJetOpacityToAlphaScale;
extern const f32 rivalWarpRandomScaleRange;
extern const f32 rivalWarpZRotationScale;
extern const f32 rivalWarpFirstPhaseStartFrame;
extern const f32 rivalWarpFirstPhaseEndFrame;
extern const f32 rivalWarpSecondPhaseStartFrame;
extern const f32 rivalWarpSecondPhaseEndFrame;
extern const f32 player_effect_float_half;
extern const f32 chaosControlEffectScalePerFrame;
extern const f32 spinChargeTrailRandomPitchRange;
extern const f32 playerEffectFullTurnAngle;
extern const f32 spinChargeTrailRandomRollRange;
extern const f32 lightSpinChargeTrailGrowthFactor;
extern const f32 spinChargeTrailAtlasLeft;
extern const f32 spinChargeTrailAtlasRight;
extern const f32 spinChargeAttackTrailShrinkFactor;
extern const f32 somersaultParticleRandomTickRange;
extern const f32 somersaultParticleMinimumScale;
extern const f32 somersaultParticleRandomScaleRange;
extern const f32 somersaultParticleInitialVelocityMultiplier;
extern const f32 somersaultParticleGrowthFactor;
extern const f32 somersaultParticleVelocityDamping;
extern const f64 spinDashTrailRadiansToAngle;
extern const f32 spin_dash_model_trail_exec_float_one_eighth;
extern const f32 init_spin_release_spark_float_two;
extern const f32 spinChargeSparkInitialScale;
extern const f32 spin_charge_spark_disp_float_minus_one;
extern const f32 spinChargeSparkDisplayPointY;

void DrawPlayerAnimatedAttachment(s32 number, NJS_MATRIX *left, NJS_MATRIX *right);
void DrawPlayerJet(s32 player, const NJS_MATRIX *matrix);
void CreateMSJetEffect(s32 player,s32 mode,f32 size);
void InitializeMSJetEffect(task *tp);
void MSJetExecutor(task *tp);
void MSJetEffectDest(task *tp);
void MSJetEffectDisp(task *tp);
void CreateRivalWarpEffect(s32 playerIndex,const NJS_POINT3 *position);
void RivalWarpEffectDisp(task *tp);
void RivalWarpEffectExec(task *tp);
void DrawRivalWarpEffect(ModelEffectWork *work);
void CreateChaosControlEffect(int player);
void SonicEffectChaosControlEffectExecutor_DisplayDelayed(task *tp);
void SonicEffectChaosControlEffectExecutor(task *tp);
void DrawChaosControlEffect(playerwk *player,NJS_POINT3 *point,f32 frame);
void CreateLightSpinChargeTrail(s32 index);
void LightSpinChargeTrailExec(task *tp);
void CreateSpinChargeAttackTrail(s32 index);
void SpinChargeAttackTrailExec(task *tp);
void LightSpinChargeTrailDisp(task *tp);
void SpinChargeAttackTrailDisp(task *tp);
void FadePlayerTrailExec(task *tp);
void CreateSomersaultParticle(s32 index);
void SomersaultParticleExec(task *tp);
void SomersaultParticleDest(task *tp);
void SomersaultParticleDisp(task *tp);
void CreateSpinDashModelTrail(s32 player);
void CopySpinDashTrailModel(task*tp);
void FreeSpinDashTrailModel(task *tp);
void SpinDashModelTrailExec(task *tp);
void SpinDashModelTrailDisp(task *tp);
void CreateHomingAttackFlash(int player);
void InitHomingAttackFlash(task *tp);
void HomingAttackFlashExec(task *tp);
void HomingAttackFlashDisp(task *tp);
void CreateJumpAfterimage(int player);
void CreateBounceAfterimage(int player);
void InitPlayerBallAfterimage(task *tp);
void JumpAfterimageExec(task *tp);
void BounceAfterimageExec(task *tp);
void PlayerBallAfterimageDisp(task *tp);
void CreateSpinReleaseSpark(int player);
void InitSpinReleaseSpark(task *tp);
void SpinReleaseSparkExec(task *tp);
void SpinReleaseSparkDisp(task *tp);
void CreateSpinChargeSpark(int player);
void InitSpinChargeSpark(task *tp);
void SpinChargeSparkExec(task *tp);
void SpinChargeSparkDisp(task *tp);
void LoadMetalSonicEffectTextures(void);
void LoadAmyEffectTextures(void);
void LoadShadowEffectTextures(void);
void LoadSonicEffectTextures(void);
void PlayerEffectTexturesExec(task *tp);
void MetalSonicEffectTexturesDest(task *tp);
void AmyEffectTexturesDest(task *tp);
void ShadowEffectTexturesDest(task *tp);
void SonicEffectTexturesDest(task *tp);

size_assert(JetTaskWork, 0x30);
size_assert(ModelEffectWork, 0x20);
size_assert(SpriteParticleWork, 0x20);
size_assert(TrailMesh, 0x300);
size_assert(EffectSpriteAsset, 0x34);
size_assert(EffectTrailAssets, 0x54);
size_assert(EffectChunkAsset, 0x50);
size_assert(EffectTextureBank, 0x138);
size_assert(EffectTextureSequences, 0x50C);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(anywk, 0x10);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_TEXNAME, 0xC);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_TEXANIM, 0x14);
size_assert(NJS_SPRITE, 0x20);
size_assert(NJS_TEXTURE_VTX, 0x18);
size_assert(NJS_POLYGON_VTX, 0x10);
size_assert(NJS_MATRIX, 0x30);
size_assert(playerobj, 8);
size_assert(sonicwk, 0x3A0);
static_assert(offsetof(JetTaskWork, player) == 1);
static_assert(offsetof(JetTaskWork, texture) == 3);
static_assert(offsetof(JetTaskWork, timer) == 6);
static_assert(offsetof(JetTaskWork, velocity) == 8);
static_assert(offsetof(JetTaskWork, position) == 0x14);
static_assert(offsetof(JetTaskWork, opacity) == 0x20);
static_assert(offsetof(JetTaskWork, fadeRate) == 0x24);
static_assert(offsetof(JetTaskWork, size) == 0x28);
static_assert(offsetof(JetTaskWork, collision) == 0x2C);
static_assert(offsetof(ModelEffectWork, player) == 1);
static_assert(offsetof(ModelEffectWork, ticks) == 2);
static_assert(offsetof(ModelEffectWork, position) == 4);
static_assert(offsetof(ModelEffectWork, object) == 0x10);
static_assert(offsetof(ModelEffectWork, textures) == 0x14);
static_assert(offsetof(ModelEffectWork, scale) == 0x1C);
static_assert(offsetof(SpriteParticleWork, ticks) == 2);
static_assert(offsetof(SpriteParticleWork, velocity) == 4);
static_assert(offsetof(SpriteParticleWork, position) == 0x10);
static_assert(offsetof(SpriteParticleWork, scale) == 0x1C);
static_assert(offsetof(EffectSpriteAsset, sprite) == 0x14);
static_assert(offsetof(EffectTrailAssets, inner) == 0x14);
static_assert(offsetof(EffectTrailAssets, outer) == 0x34);
static_assert(offsetof(EffectChunkAsset, object) == 0x18);
static_assert(offsetof(EffectTextureBank, final) == 0xA0);
static_assert(offsetof(EffectTextureSequences, motion) == 0x20);
static_assert(offsetof(EffectTextureSequences, sonic.normal) == 0x2C);
static_assert(offsetof(EffectTextureSequences, sonic.final) == 0xCC);
static_assert(offsetof(EffectTextureSequences, amy.normal) == 0x164);
static_assert(offsetof(EffectTextureSequences, amy.final) == 0x204);
static_assert(offsetof(EffectTextureSequences, shadow.normal) == 0x29C);
static_assert(offsetof(EffectTextureSequences, shadow.final) == 0x33C);
static_assert(offsetof(EffectTextureSequences, metalSonic.normal) == 0x3D4);
static_assert(offsetof(EffectTextureSequences, metalSonic.final) == 0x474);
static_assert(offsetof(CameraSystemWork, campos[0].ang) == 0x1A0);
static_assert(offsetof(camposwk, ang) == 0xC);
static_assert(offsetof(playerwk, character) == 3);
static_assert(offsetof(playerwk, basechar) == 1);
static_assert(offsetof(playerwk, item) == 0x10);
static_assert(offsetof(playerwk, root_pos) == 0x230);
static_assert(offsetof(playerwk, root_vec) == 0x2CC);
static_assert(offsetof(playerwk, user0_pos) == 0x218);
static_assert(offsetof(playerwk, user1_pos) == 0x224);
static_assert(offsetof(playerwk, righthand_pos) == 0x1E8);
static_assert(offsetof(playerwk, lefthand_pos) == 0x1F4);
static_assert(offsetof(playerwk, m.nframe) == 0x184);
static_assert(offsetof(sonicwk, tlist) == 0x394);
static_assert(offsetof(sonicwk, actionStateBytes) == 0x35C);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_dely) == 0x1C);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(NJS_TEXANIM, texid) == 0x10);
static_assert(offsetof(NJS_SPRITE, tlist) == 0x18);
static_assert(offsetof(NJS_SPRITE, tanim) == 0x1C);
static_assert(offsetof(NJS_TEXLIST, textures) == 0);
static_assert(offsetof(NJS_TEXLIST, nbTexture) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, child) == 0x2C);
static_assert(offsetof(CCL_INFO, center) == 8);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes) == 0x3E);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
#endif
