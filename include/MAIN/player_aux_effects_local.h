#ifndef MAIN_PLAYER_AUX_EFFECTS_LOCAL_H
#define MAIN_PLAYER_AUX_EFFECTS_LOCAL_H
#include <sa2b_types.h>
#include <stddef.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/figure/sonic.h>
#include <samt/sonic/figure/knuckles.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njsystem.h>
#include <MAIN/player_resource_tables_gc.h>

/* Complete allocations used by these auxiliary effect tasks. */
typedef struct ColorParticleWork {
    u8 particleControlPrefix;
    s8 texture;
    s16 lifetime;
    f32 initialParticleValue;
    f32 red;
    f32 green;
    f32 blue;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
} ColorParticleWork;
typedef struct SpriteTrailEmitter20 {
    s8 owner;
    s8 target;
    s16 remaining;
    s16 interval;
    NJS_POINT3 origin;
} SpriteTrailEmitter20;
typedef struct ExpandingSpriteWork {
    s8 player;
    u8 kind;
    s16 timer;
    NJS_POINT3 position;
    f32 scale;
    f32 alpha;
} ExpandingSpriteWork;
typedef union SpriteTrailVelocity {
    NJS_VECTOR vector;
    f32 components[3];
} SpriteTrailVelocity;
size_assert(SpriteTrailVelocity, sizeof(NJS_VECTOR));

typedef struct SpriteTrailNode {
    f32 floor;
    union {
        NJS_POINT3 position;
        f32 positionComponents[3];
    };
    union {
        NJS_VECTOR velocity;
        f32 velocityComponents[3];
    };
    s16 angle;
    s16 spin;
    f32 stretch;
    f32 scale;
    f32 maximumScale;
    struct SpriteTrailNode *previous;
    struct SpriteTrailNode *next;
} SpriteTrailNode;
/* The real Original table is fifteen 0x44-byte records, grouped by threes. */
typedef struct SpriteTrailStyle {
    s32 character;
    /* Native stores the vector (0, 2, 0) in every style descriptor. */
    NJS_VECTOR verticalStyleVector;
    f32 originScale;
    f32 velocityScale;
    f32 maximumSize;
    f32 minimumSize;
    f32 stretchRange;
    f32 friction;
    f32 gravity;
    f32 velocityRandom;
    f32 probability;
    f32 spinRange;
    f32 scaleStep;
    f32 disturbanceProbability;
    f32 disturbanceScale;
} SpriteTrailStyle;
typedef struct AfterimageWork {
    s8 texturePlayer;
    s8 positionPlayer;
    s16 timer;
    f32 opacity;
    Angle3 angle;
    NJS_POINT3 position;
    NJS_VECTOR displacement;
    NJS_VECTOR velocity;
} AfterimageWork;

/* Consumed real resource records; each Native owner also has a final four
 * alignment bytes. No Source storage or padding object is introduced. */
typedef struct ColorParticleResources {
    NJS_TEXLIST textures[3];
    NJS_TEXTURE_VTX quad[4];
    NJS_POINT3 origin;
} ColorParticleResources;
typedef struct ExpandingSpriteResources {
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
} ExpandingSpriteResources;
extern ColorParticleResources color_particle_resources;
extern ExpandingSpriteResources expanding_sprite_resources;
extern SpriteTrailStyle sprite_trail_style_table[15];
typedef struct ParticlePlayerContext {
    playerwk *player;
    taskwk *work;
} ParticlePlayerContext;
size_assert(ParticlePlayerContext, 8);

extern NJS_TEXANIM object_mizuiki_disp_texture_animation;
#include <MAIN/hud_textures_api.h>
extern NJS_CNK_OBJECT playerBurstStarOddObject;
extern NJS_CNK_OBJECT playerBurstStarEvenObject;
extern const NJS_VECTOR chaosSpearLocalLaunchVelocity;
extern NJS_VECTOR activeLandGravityVector;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern NJS_MATRIX nj_unit_matrix;
#undef _nj_screen_
extern NJS_SCREEN _nj_screen_;
extern const char player_ectoplasm_effects_playereffectectoplasmexecutor_text[];
extern const char player_ectoplasm_effects_effectectoplasmexecutor_text[];
extern const char player_black_wave_effectblackwavegenerator_text[];
extern const char player_black_wave_effectblackwaveexecutor_text[];
extern const char player_aux_effects_objectmizuiki_text[];
extern const char player_chaos_spear_effects_effectchaosspearexecutor_text[];
extern const char player_star_effects_confustar_text[];
extern const char player_star_effects_crashstar_text[];

void *MAlloc(u32 bytes);
s32 CheckRangeOut(task *tp);
s32 GetPlayerCharacter(s32 player);
f64 __frsqrte(f64 value);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int target, int mode);
void constant_material_set(f32, f32, f32, f32);
f32 ApproachFloat(f32 current, f32 target, f32 step);
void RestoreRenderViewport(void);
void ResetRenderViewport(void);
void SaveRenderViewport(void);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *, int count, int mode);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32 frame, f32 depth, u32 attributes);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32 frame, u32 attributes);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);

extern const f32 ectoplasmWalkerYScaleMultiplier;
extern const f32 ectoplasmDefaultYScaleMultiplier;
extern const f32 player_effect_ectoplasm_executor_float_half;
extern const f32 ectoplasmRandomSampleScale;
extern const f32 ectoplasmInitialGravityMultiplier;
extern const f32 player_ectoplasm_effects_float_two;
extern const f32 ectoplasmParticleInitialGreen;
extern const f32 ectoplasmParticleInitialBlue;
extern const f64 player_effect_ectoplasm_executor_double_signed_int_conversion_bias;
extern const f32 ectoplasmParticleColorDamping;
extern const f32 effect_ectoplasm_executor_display_delayed_float_one;
extern const f32 ectoplasmColorToByteScale;
extern const f32 ectoplasmProjectionCenterX;
extern const f32 ectoplasmProjectionCenterY;
extern const f32 ectoplasmQuadExtentScale;
extern const f32 ectoplasmQuadBottomExtentScale;
extern const f32 player_black_wave_float_one;
extern const f32 black_wave_disp_delayed_float_zero;
extern const f32 blackWaveProjectionDepthScale;
extern const f64 black_wave_disp_delayed_double_half;
extern const f32 blackWaveMinimumProjectionScale;
extern const f32 blackWaveMaximumProjectionScale;
extern const f32 black_wave_disp_delayed_float_minus_one;
extern const f32 blackWaveGrowthPerTick;
extern const f64 player_aux_effects_double_signed_int_conversion_bias;
extern const f32 playerAuxEffectsRandomSampleScale;
extern const f32 player_aux_effects_float_one;
extern const f32 player_aux_effects_float_two;
extern const f32 mizuikiMinimumDistanceSquared;
extern const f32 object_mizuiki_exec_float_zero;
extern const f64 object_mizuiki_exec_double_half;
extern const f32 player_aux_effects_float_half;
extern const f32 spriteTrailFloorSearchHeight;
extern const f32 spriteTrailVelocityInheritance;
extern const f32 spriteTrailDegreesToAngle;
extern const f32 spriteTrailRandomAngleTurns;
extern const f32 spriteTrailDegreesPerTurn;
extern const f32 chaosSpearHeadingRange;
extern const f32 create_chaos_spear_effects_float_one_over_32768;
extern const f32 chaosSpearPitchRange;
extern const f32 chaosSpearPitchCenter;
extern const f64 create_chaos_spear_effects_double_signed_int_conversion_bias;
extern const f32 chaosSpearInitialDisplacementScale;
extern const f32 player_chaos_spear_effects_float_zero;
extern const f32 chaosSpearAfterimageTerminalOpacity;
extern const f32 chaosSpearAfterimageOpacityStep;
extern const f32 chaosSpearAfterimageMaterialColorBias;
extern const f32 player_star_effects_float_one_over_32768;
extern const f32 playerStarAzimuthSteps;
extern const f32 playerStarColorSampleRange;
extern const f64 player_star_effects_double_signed_int_conversion_bias;
extern const f32 playerOrbitStarOffset;
extern const f32 player_star_effects_float_zero;
extern const f32 playerBurstStarInitialSpeedX;

void CreatePlayerEctoplasmEffect(s32 player, s32 frames);
void PlayerEffectEctoplasmExecutor(task *tp);
task *CreateEctoplasmParticleTask(void);
void EffectEctoplasmExecutor(task *tp);
void EffectEctoplasmExecutor_DisplayDelayed(task *tp);
void CreateBlackWaveEffect(s32 owner, s32 target, s32 remaining);
void EffectBlackWaveGenerator(task *tp);
void BlackWaveDispDelayed(task *tp);
void EffectBlackWaveExecutor(task *tp);
void CreateObjectMizuiki(s32 playerIndex);
void ObjectMizuikiDisp(task *tp);
void ObjectMizuikiExec(task *tp);
void ObjectMizuikiDest(task *tp);
void InitObjectMizuiki(task *tp);
void ObjectMizuiki(task *tp);
SpriteTrailNode *AddSpriteTrailNode(task *tp);
void GetSpriteTrailEmission(task *tp,NJS_POINT3 *position,NJS_VECTOR *velocity,NJS_POINT3 *secondPosition);
void CreateChaosSpearEffects(s32 texturePlayer,s32 positionPlayer,s32 count);
void CreateChaosSpearEffect(s32 texturePlayer,s32 positionPlayer,s32 index,const NJS_ANGLE3 *angle);
void EffectChaosSpearExecutor(task *tp);
void FadeChaosSpearAfterimage(task *tp);
void EffectChaosSpearExecutor_Display(task *tp);
void CreatePlayerOrbitStars(s32 index);
void PlayerOrbitStarsExec(task *tp);
void PlayerBurstStarDisp(task *tp);
void PlayerBurstStarExec(task *tp);
void PlayerBurstStarDest(task *tp);
void CreatePlayerBurstStars(s32 player);

#define HEAD(tp) ((SpriteTrailNode *)(tp)->mwp)
#define STYLE(tp) ((SpriteTrailStyle *)(tp)->fwp)

typedef char aux_task_size[sizeof(task) == 0x50 ? 1 : -1];
typedef char aux_task_work[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char aux_task_aux[offsetof(task, awp) == 0x40 ? 1 : -1];
typedef char aux_task_timer[offsetof(taskwk, wtimer) == 6 ? 1 : -1];
typedef char aux_particle_size[sizeof(ColorParticleWork) == 0x2C ? 1 : -1];
typedef char aux_particle_rgb[offsetof(ColorParticleWork, red) == 8 ? 1 : -1];
typedef char aux_particle_position[offsetof(ColorParticleWork, position) == 0x14 ? 1 : -1];
typedef char aux_particle_velocity[offsetof(ColorParticleWork, velocity) == 0x20 ? 1 : -1];
typedef char aux_emitter_size[sizeof(SpriteTrailEmitter20) == 0x14 ? 1 : -1];
typedef char aux_emitter_origin[offsetof(SpriteTrailEmitter20, origin) == 8 ? 1 : -1];
typedef char aux_sprite_size[sizeof(ExpandingSpriteWork) == 0x18 ? 1 : -1];
typedef char aux_sprite_scale[offsetof(ExpandingSpriteWork, scale) == 0x10 ? 1 : -1];
static_assert(offsetof(SpriteTrailNode, positionComponents) == 0x04);
static_assert(offsetof(SpriteTrailNode, velocityComponents) == 0x10);
typedef char aux_trail_node_size[sizeof(SpriteTrailNode) == 0x34 ? 1 : -1];
typedef char aux_trail_links[offsetof(SpriteTrailNode, previous) == 0x2C ? 1 : -1];
typedef char aux_trail_next[offsetof(SpriteTrailNode, next) == 0x30 ? 1 : -1];
typedef char aux_trail_style_size[sizeof(SpriteTrailStyle) == 0x44 ? 1 : -1];
typedef char aux_trail_style_vector[offsetof(SpriteTrailStyle, verticalStyleVector) == 4 ? 1 : -1];
typedef char aux_trail_style_probability[offsetof(SpriteTrailStyle, probability) == 0x30 ? 1 : -1];
typedef char aux_afterimage_size[sizeof(AfterimageWork) == 0x38 ? 1 : -1];
typedef char aux_afterimage_angle[offsetof(AfterimageWork, angle) == 8 ? 1 : -1];
typedef char aux_afterimage_position[offsetof(AfterimageWork, position) == 0x14 ? 1 : -1];
typedef char aux_afterimage_displacement[offsetof(AfterimageWork, displacement) == 0x20 ? 1 : -1];
typedef char aux_afterimage_velocity[offsetof(AfterimageWork, velocity) == 0x2C ? 1 : -1];
typedef char aux_resource_quad[offsetof(ColorParticleResources, quad) == 0x18 ? 1 : -1];
typedef char aux_resource_origin[offsetof(ColorParticleResources, origin) == 0x78 ? 1 : -1];
typedef char aux_resource_extent[sizeof(ColorParticleResources) == 0x84 ? 1 : -1];
typedef char aux_sprite_resource[offsetof(ExpandingSpriteResources, sprite) == 0x14 ? 1 : -1];
typedef char aux_sprite_resource_extent[sizeof(ExpandingSpriteResources) == 0x34 ? 1 : -1];
typedef char aux_player_root[offsetof(playerwk, root_pos) == 0x230 ? 1 : -1];
typedef char aux_player_user0[offsetof(playerwk, user0_pos) == 0x218 ? 1 : -1];
typedef char aux_player_ground[offsetof(playerwk, shadow) + offsetof(shadowwk, y_top) == 0x1B0 ? 1 : -1];
typedef char aux_player_ground_flags[offsetof(playerwk, shadow) + offsetof(shadowwk, _Attr_top) == 0x1B8 ? 1 : -1];
typedef char aux_sonic_textures[offsetof(sonicwk, tlist) == 0x394 ? 1 : -1];
typedef char aux_hunter_effect_textures[offsetof(knuckleswk, tlist_efftex) == 0x3F4 ? 1 : -1];
typedef char aux_game_paused[offsetof(Sa2GameState, timeStopMask) == 0x37 ? 1 : -1];
typedef char aux_game_screen[offsetof(Sa2GameState, missionAndAttackBytes) + 1 == 0x20 ? 1 : -1];
#endif
