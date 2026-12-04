#ifndef MAIN_PLAYER_WEAPON_EFFECTS_LOCAL_H
#define MAIN_PLAYER_WEAPON_EFFECTS_LOCAL_H
#include <MAIN/player_sub_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/figure/ewalker.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

/* Actual 32-byte heap records used by the beam and sprite task families. */
typedef struct BeamFollower32 {
    u8 playerIndexPrefixByte; s8 player; s16 velocityPrefixHalfword;
    NJS_VECTOR velocity; NJS_POINT3 previous; u32 positionHistoryTail;
} BeamFollower32;
typedef struct WeaponBeamWork {
    s8 kind,player; union { s16 turnDelay,timer; };
    union {
        NJS_VECTOR direction;
        NJS_VECTOR velocity;
    };
    union {
        NJS_POINT3 target;
        NJS_POINT3 origin;
    };
    f32 speed;
} WeaponBeamWork;
typedef WeaponBeamWork EffectWork;
typedef WeaponBeamWork BeamChainWork32;
typedef struct SpriteParticleWork {
    union {
        s8 mode;
        s8 texture;
        u8 type;
    };
    s8 player;
    union {
        s16 ticks;
        s16 frame;
        u16 timer;
    };
    NJS_VECTOR velocity; NJS_POINT3 position; union { f32 scale,size; };
} SpriteParticleWork;
/* Native sprite payload, reused by the imported particle callbacks. */
size_assert(SpriteParticleWork,0x20);
static_assert(offsetof(SpriteParticleWork,mode)==0);
static_assert(offsetof(SpriteParticleWork,texture)==0);
static_assert(offsetof(SpriteParticleWork,type)==0);
static_assert(offsetof(SpriteParticleWork,player)==1);
static_assert(offsetof(SpriteParticleWork,ticks)==2);
static_assert(offsetof(SpriteParticleWork,frame)==2);
static_assert(offsetof(SpriteParticleWork,timer)==2);
static_assert(offsetof(SpriteParticleWork,velocity.x)==4);
static_assert(offsetof(SpriteParticleWork,velocity.y)==8);
static_assert(offsetof(SpriteParticleWork,velocity.z)==0xC);
static_assert(offsetof(SpriteParticleWork,position.x)==0x10);
static_assert(offsetof(SpriteParticleWork,position.y)==0x14);
static_assert(offsetof(SpriteParticleWork,position.z)==0x18);
static_assert(offsetof(SpriteParticleWork,scale)==0x1C);
static_assert(offsetof(SpriteParticleWork,size)==0x1C);
size_assert(task,0x50);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,work)==0x4C);

typedef SpriteParticleWork ParticleWork;
typedef SpriteParticleWork AnimatedSpriteWork;
typedef SpriteParticleWork EffectBurst32;
/* Consumed taskwk prefix: angle words hold velocity, scale words hold opacity/fade/size. */
typedef struct EffectTaskWork {
    s8 mode,player; u8 id,frame; s16 flags; u16 timer;
    NJS_VECTOR velocity; NJS_POINT3 position;
    f32 alpha;
    f32 fade;
    f32 scale;
} EffectTaskWork;
typedef struct TrailParticleWork {
    union {
        s32 ticks;
        s32 lifetime;
    };
    union { struct { NJS_POINT3 first,second; }; NJS_POINT3 points[2]; };
    union { struct { u32 color,drawColor; }; u32 colors[2]; };
} TrailParticleWork;
typedef TrailParticleWork FadingLineWork;
typedef struct EffectBeam32 {
    union {
        u8 type;
        s8 variant;
        s8 palette;
    };
    s8 player;
    union {
        u16 timer;
        s16 frame;
    };
    union { Angle3 angles,angle; struct { Angle pitch,yaw,roll; }; };
    NJS_POINT3 position; union { f32 length,depthScale; };
} EffectBeam32;
typedef EffectBeam32 LineEffectWork;
typedef EffectBeam32 StripWorkView;

typedef struct EnemyWork EnemyWork;

/* UV strip programs and their material animation controls. */
typedef struct WeaponUVHeader {
    s16 stripCount;
    s16 frameCount;
} WeaponUVHeader;
size_assert(WeaponUVHeader, 4);
typedef struct WeaponUVRun3 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][3];
} WeaponUVRun3;
size_assert(WeaponUVRun3, 16);
typedef struct WeaponUVRun4 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][4];
} WeaponUVRun4;
size_assert(WeaponUVRun4, 20);
typedef struct WeaponUVRun5 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][5];
} WeaponUVRun5;
size_assert(WeaponUVRun5, 24);
typedef struct WeaponUVRun6 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][6];
} WeaponUVRun6;
size_assert(WeaponUVRun6, 28);
typedef struct WeaponUVRun7 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][7];
} WeaponUVRun7;
size_assert(WeaponUVRun7, 32);
typedef struct WeaponUVRun8 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][8];
} WeaponUVRun8;
size_assert(WeaponUVRun8, 36);
typedef struct WeaponUVRun9 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][9];
} WeaponUVRun9;
size_assert(WeaponUVRun9, 40);
typedef struct WeaponUVRun10 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][10];
} WeaponUVRun10;
size_assert(WeaponUVRun10, 44);
typedef struct WeaponUVRun11 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][11];
} WeaponUVRun11;
size_assert(WeaponUVRun11, 48);
typedef struct WeaponUVRun13 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][13];
} WeaponUVRun13;
size_assert(WeaponUVRun13, 56);
typedef struct WeaponUVRun16 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][16];
} WeaponUVRun16;
size_assert(WeaponUVRun16, 68);
typedef struct WeaponUVRun17 {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[1][17];
} WeaponUVRun17;
size_assert(WeaponUVRun17, 72);
typedef struct WeaponFirstUVKeys {
    WeaponUVHeader header;
    WeaponUVRun5 run0;
    WeaponUVRun9 run1;
    WeaponUVRun6 run2;
    WeaponUVRun3 run3;
    WeaponUVRun5 run4;
    WeaponUVRun17 run5;
    WeaponUVRun7 run6;
    WeaponUVRun3 run7;
    WeaponUVRun10 run8;
    WeaponUVRun8 run9;
    WeaponUVRun5 run10;
} WeaponFirstUVKeys;
size_assert(WeaponFirstUVKeys, 0x168);
typedef struct WeaponSecondUVKeys {
    WeaponUVHeader header;
    WeaponUVRun6 run0;
    WeaponUVRun9 run1;
    WeaponUVRun4 run2;
    WeaponUVRun7 run3;
    WeaponUVRun5 run4;
    WeaponUVRun17 run5;
    WeaponUVRun9 run6;
    WeaponUVRun8 run7;
    WeaponUVRun9 run8;
} WeaponSecondUVKeys;
size_assert(WeaponSecondUVKeys, 0x150);
typedef struct WeaponStripUVKeys {
    WeaponUVHeader header;
    WeaponUVRun11 run0;
    WeaponUVRun3 run1;
    WeaponUVRun4 run2;
    WeaponUVRun4 run3;
    WeaponUVRun5 run4;
    WeaponUVRun6 run5;
    WeaponUVRun7 run6;
    WeaponUVRun4 run7;
    WeaponUVRun13 run8;
    WeaponUVRun4 run9;
    WeaponUVRun16 run10;
    WeaponUVRun16 run11;
    WeaponUVRun4 run12;
    WeaponUVRun6 run13;
    WeaponUVRun7 run14;
    WeaponUVRun5 run15;
    WeaponUVRun7 run16;
    WeaponUVRun9 run17;
    WeaponUVRun3 run18;
} WeaponStripUVKeys;
size_assert(WeaponStripUVKeys, 0x268);

typedef struct WeaponFirstMaterialAsset {
    WeaponFirstUVKeys uv; ChunkMaterialAnimationGC material;
} WeaponFirstMaterialAsset;
typedef struct WeaponSecondMaterialAsset {
    WeaponSecondUVKeys uv; ChunkMaterialAnimationGC material;
} WeaponSecondMaterialAsset;
typedef struct WeaponStripMaterialAsset {
    WeaponStripUVKeys uv; ChunkMaterialAnimationGC material;
    NJS_POLYGON_VTX strip[8]; u32 palettes[2][16];
} WeaponStripMaterialAsset;
typedef struct WeaponHudAssets {
    NJS_TEXTURE_VTX quad[4];
    NJS_TEXTURE_VTX marks[3][18];
    NJS_TEXTURE_VTX bars[3][4];
    NJS_POLYGON_VTX frames[6][4];
} WeaponHudAssets;
#define WEAPON_ASSERT(name,test) typedef char weapon_##name[(test)?1:-1]
WEAPON_ASSERT(follower,sizeof(BeamFollower32)==0x20 && offsetof(BeamFollower32,previous)==0x10);
WEAPON_ASSERT(beam,sizeof(WeaponBeamWork)==0x20 && offsetof(WeaponBeamWork,target)==0x10 && offsetof(WeaponBeamWork,speed)==0x1C);
WEAPON_ASSERT(sprite,sizeof(SpriteParticleWork)==0x20 && offsetof(SpriteParticleWork,velocity)==4 && offsetof(SpriteParticleWork,position)==0x10 && offsetof(SpriteParticleWork,scale)==0x1C);
WEAPON_ASSERT(task_payload,sizeof(EffectTaskWork)==0x2C && offsetof(EffectTaskWork,velocity)==8 && offsetof(EffectTaskWork,position)==0x14 && offsetof(EffectTaskWork,scale)==0x28);
WEAPON_ASSERT(trail,sizeof(TrailParticleWork)==0x24 && offsetof(TrailParticleWork,points)==4 && offsetof(TrailParticleWork,color)==0x1C);
WEAPON_ASSERT(line,sizeof(EffectBeam32)==0x20 && offsetof(EffectBeam32,frame)==2 && offsetof(EffectBeam32,position)==0x10 && offsetof(EffectBeam32,length)==0x1C);
WEAPON_ASSERT(material_first,sizeof(WeaponFirstMaterialAsset)==0x18C && offsetof(WeaponFirstMaterialAsset,material)==0x168);
WEAPON_ASSERT(material_second,sizeof(WeaponSecondMaterialAsset)==0x174 && offsetof(WeaponSecondMaterialAsset,material)==0x150);
WEAPON_ASSERT(material_strip,sizeof(WeaponStripMaterialAsset)==0x38C && offsetof(WeaponStripMaterialAsset,material)==0x268);
WEAPON_ASSERT(strip,offsetof(WeaponStripMaterialAsset,strip)==0x28C && offsetof(WeaponStripMaterialAsset,palettes)==0x30C);
WEAPON_ASSERT(hud,sizeof(WeaponHudAssets)==0x810 && offsetof(WeaponHudAssets,marks)==0x60 && offsetof(WeaponHudAssets,bars)==0x570 && offsetof(WeaponHudAssets,frames)==0x690);
WEAPON_ASSERT(walker,sizeof(walkerwk)==0x454 && offsetof(walkerwk,render_outputs)==0x3A0 && offsetof(walkerwk,transformed_down)==0x438);
WEAPON_ASSERT(textures,offsetof(walkerwk,tlist_walktex)==0x444 && offsetof(walkerwk,tlist)==0x448);
WEAPON_ASSERT(player_pose,offsetof(playerwk,extrashield_pos)==0x260 && offsetof(playerwk,extrashield_vec)==0x2FC);
WEAPON_ASSERT(shadow,offsetof(shadowwk,angx)==0 && offsetof(shadowwk,angz)==4 && offsetof(shadowwk,y_bottom)==0x14);
WEAPON_ASSERT(camera,offsetof(camposwk,ang)==0xC);
#undef WEAPON_ASSERT
#undef btp
extern task *btp[LEV_M];
extern WeaponFirstMaterialAsset weapon_first_material_asset;
extern WeaponSecondMaterialAsset weapon_second_material_asset;
extern WeaponStripMaterialAsset weapon_strip_material_asset;
extern WeaponHudAssets weapon_hud_assets;
extern CCL_INFO walkerProjectileCollisionInfo;
extern CCL_INFO init_walker_beam_chain_segment_collision_shapes;
extern CCL_INFO create_walker_beam_collision_shapes;
extern CCL_INFO walker_projectile_delay_exec_collision_shapes;
extern NJS_COLOR walker_charge_line_palette[5];
extern NJS_TEXTURE_VTX walker_weapon_particle_disp_delayed_textured_vertices[4];
extern NJS_TEXTURE_VTX walker_jet_disp_textured_vertices[4];
typedef struct WeaponBeamAssets {
    NJS_TEXTURE_VTX quad[4];
    CCL_INFO collision;
} WeaponBeamAssets;
size_assert(WeaponBeamAssets, 0x90);
static_assert(offsetof(WeaponBeamAssets, collision) == 0x60);
extern WeaponBeamAssets weapon_beam_assets;
/* The following quad retains its separate owner. */
extern NJS_TEXTURE_VTX beam_follower_disp_textured_vertices[4];
extern NJS_POINT3 walkerProjectileArenaBoundsOrigin;
extern const char player_weapon_effects_walkerjetexecutor_text[18];
extern const char player_weapon_effects_walkerbazookaexecutor_text[22];
extern const char player_weapon_effects_walkerbulletexecutor_text[21];
extern const char player_weapon_effects_exec_text[5];
extern f32 weaponHorizontalRange;
extern const f32 beamFollowerYawOffset;
extern const f32 player_weapon_effects_float_one_over_32768;
extern const f32 beamFollowerRangeOutLimit;
extern const f32 player_weapon_effects_float_half;
extern const f32 walkerProjectileMinimumDelayedSpeed;
extern const f32 player_weapon_effects_float_two;
extern const f32 player_weapon_effects_float_zero;
extern const f32 player_weapon_effects_float_minus_one;
extern const f32 player_weapon_effects_float_quarter;
extern const f32 walkerProjectileRangeOutLimit;
extern const f32 walkerBeamCollisionRange;
extern const f32 walkerBeamTargetColliderExtent;
extern const f32 player_weapon_effects_float_one;
extern const f32 walkerJetParticleScaleRange;
extern const f32 walkerGaugeStandardHealthLimit;
extern const f32 walkerBeamSegmentInitialAngleMinimum;
extern const f32 walkerBeamChainMinimumSpeed;
extern const f32 walkerBeamChainMinimumTimer;
extern const f32 walkerBeamChainTimerRandomRange;
extern const f32 walkerBeamChainRandomTurnHalfRange;
extern const f32 walkerBeamChainTotalSteeringWeight;
extern const f32 walkerGaugePlayerOneOriginX;
extern const f32 walkerGaugePlayerTwoOriginX;
extern const f32 walkerGaugeSinglePlayerOriginX;
extern const f32 walkerGaugeFillWidth;
extern const f32 walkerGaugeUpgradedHealthLimit;
extern const f32 walkerJetModeZeroAndThreeRandomScaleRange;
extern const f32 walkerJetModeZeroFadeRate;
extern const f32 walkerJetModeOneMinimumScale;
extern const f32 walkerJetOpacityToAlphaScale;
extern const f32 walkerJetSparkMinimumSpeed;
extern const f32 walkerGroundParticlesMaximumHeight;
extern const f32 walkerGroundParticlesHighBandHeight;
extern const f32 walkerParticleVelocityDamping;
extern const f32 walkerBazookaTrailVelocityMultiplier;
extern const f32 walkerChargeLineColorDamping;
extern const f32 walkerProjectileZDirectionEpsilon;
extern const f32 walkerProjectileVerticalOffset;
extern const f32 walkerProjectileBounceFactor;
extern const f32 walkerBazookaVelocityInheritance;
extern const f64 walkerWeaponRadiansToAngle;
extern u8 chunkSubtractiveBlendEnabled;



void CreateBeamFollower(s32 player,const NJS_POINT3 *position,const NJS_VECTOR *velocity);
void BeamFollowerExec(task *tp);
void BeamFollowerDisp(task *tp);
void CreateWalkerProjectileSeries(task *parent, int player);
void WalkerProjectileDelayExec(task *tp);
void WalkerProjectileDest(task *tp);
void WalkerProjectileArenaExec(task *tp);
void WalkerProjectileExec(task *tp);
void WalkerProjectileDisp(task *tp);
void CreateWalkerBeam(int player);
void WalkerBeamDest(task *tp);
void WalkerBeamExec(task *tp);
void WalkerBeamDisp(task *tp);
void CreateWalkerBeamChain(task *parent, int player, NJS_VECTOR *direction, NJS_VECTOR *position);
void InitWalkerBeamChainSegment(task *tp);
void WalkerBeamChainDest(task *tp);
void WalkerBeamChainExec(task *tp);
void WalkerBeamFlashDispDelayed(task *tp);
void DrawWalkerGauge(s32 playerNumber);
void WeaponEffectExec(task *tp);
void WalkerJetParticleDest(task *unusedTask);
void WalkerJetParticleDispDelayed(task *tp);
void CreateWalkerJet(int player, int kind, NJS_VECTOR *position, NJS_VECTOR *velocity, f32 scale);
void InitWalkerJet(task *tp);
void WalkerJetExecutor(task *tp);
void WalkerJetDest(task *unusedTask);
void WalkerJetDisp(task *tp);
void CreateWalkerJetSparks(s32 player, const NJS_POINT3 *position, const NJS_VECTOR *velocity);
void CreateWalkerGroundParticles(int player, NJS_VECTOR *position, void *surface);
void SpriteParticleExec(task *tp);
void WalkerSpriteParticleDest(task *unusedTask);
void WalkerSpriteParticleDispDelayed(task *tp);
void CreateWalkerGravityParticle(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position);
void CreateWalkerBurstParticles(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position);
void CreateWalkerBazookaTrail(s32 player, const NJS_VECTOR *velocity, const NJS_POINT3 *position);
void WeaponParticleExec(task *tp);
void WalkerWeaponParticleDest(task *tp);
void WalkerWeaponParticleDispDelayed(task *tp);
void CreateWalkerChargeLine(task *parent,NJS_VECTOR *first,NJS_VECTOR *second);
void WalkerChargeLineExec(task *tp);
void WalkerChargeLineDest(task *tp);
void WalkerChargeLineDisp(task *tp);
void CreateWalkerBazooka(task *parent,NJS_VECTOR *velocity,NJS_VECTOR *position);
void InitWalkerBazooka(task *tp);
void WalkerBazookaExecutor(task *tp);
void WalkerBazookaDest(task *tp);
void WalkerBazookaDisp(task *tp);
void CreateWalkerBullet(task *parent,NJS_VECTOR *velocity,NJS_VECTOR *position);
void InitWalkerBullet(task *tp);
void WalkerBulletExecutor(task *tp);
void WalkerBulletDest(task *tp);
void WalkerBulletDispDelayed(task *tp);
void CreateWalkerWeaponTrail(int player,NJS_VECTOR *position,NJS_VECTOR *target);
void WalkerWeaponTrailDest(task *tp);
void WeaponLineEffect_Update(task *tp);
void WalkerWeaponTrailDisp(task *tp);

f32 asinf(f32);
f32 acosf(f32);
int32_t CheckRangeOut(task *);
int32_t CheckRangeOutWithR(task *, f32);
EnemyWork *EnemyAllocWork(task *);
void EnemySetHomePosition(taskwk *, EnemyWork *);
void EnemyUpdateGroundContact(taskwk *, EnemyWork *);
task *CCL_SearchHitKindTask(task *, u8);
void CCL_CalcShapeWorldCenter(taskwk *,CCL_INFO *,NJS_POINT3 *);
void CreateRandomGunfireEffect(const NJS_POINT3 *);
void CreateDirectedGunfireEffect(const NJS_POINT3 *, const NJS_VECTOR *);
void CreateLargeGunfireEffect(const NJS_POINT3 *, const NJS_VECTOR *);
void line_queue(const NJS_POINT3 *, const u32 *, s32);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *,s32,u32,u32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *,s32,s32);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *,s32,s32);
s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *,s32,s32);
#endif
