#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_ANIMATED_ENEMY_H
#define COMMON_ANIMATED_ENEMY_H
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>

#include <common/enemy_work.h>
size_assert(EnemyWork, 0x210);
static_assert(OFFSET_OF(EnemyWork, playerIndex) == 0x44);
static_assert(OFFSET_OF(EnemyWork, activationDelay) == 0x48);
static_assert(OFFSET_OF(EnemyWork, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyWork, homePosition) == 0x58);
static_assert(OFFSET_OF(EnemyWork, modelScale) == 0x98);
static_assert(OFFSET_OF(EnemyWork, deformation) == 0xAC);
static_assert(OFFSET_OF(EnemyWork, physics) == 0xBC);
static_assert(OFFSET_OF(EnemyWork, rotorAngle) == 0x1C4);
static_assert(OFFSET_OF(EnemyWork, oscillationTicks) == 0x1CC);
static_assert(OFFSET_OF(EnemyWork, nearRangeSquared) == 0x1D8);
static_assert(OFFSET_OF(EnemyWork, animation) == 0x1E0);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);

extern CCL_INFO animated_enemy_collision_shapes;
extern EnemyMotionEntry animated_enemy_resource_descriptor;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern task *AnimatedEnemyTextureTask;
extern char animated_enemy_e_goldtex_name[10];
extern char animated_enemy_man_tex_name[7];
extern s16 animated_enemy_signed_halfword_01[412];
extern s16 animated_enemy_signed_halfword_02[184];
extern s16 animated_enemy_signed_halfword_03[276];
extern s16 animated_enemy_signed_halfword_04[536];
extern s16 animated_enemy_signed_halfword_05[94];
extern s8 defaultObjectLightIndex;
void EnemyLightLoadTexture(void);
void SpawnEnemyLight(task *, s32, const NJS_POINT3 *);
#ifdef ANIMATED_ENEMY_LOCAL_MANTEX
static void ManTex(task *);
#else
void PhasingEnemyTextureTaskExec(task *);
#endif
void ReleaseAnimatedEnemyTextures(task *);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;

void AddEnemyTechniqueScore(s32);
void ApplyIndexedLight(s32);

void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
f32 njFraction(f32);
void PhasingEnemyInitialize(task *tp, taskwk *work);
void PhasingEnemyFacePlayer(taskwk *work, EnemyWork *enemy);
void EnemyGoldEnterRetirement(taskwk *work, EnemyWork *enemy);
void PhasingEnemyCheckDefeat(task *tp, taskwk *work, EnemyWork *enemy);
void EnemyGoldCheckPlayerVisibility(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateHover(taskwk *work, EnemyWork *enemy);
void PhasingEnemyDestroy(task *tp);
void PhasingEnemyDeadOut(task *tp);
void PhasingEnemyUpdateActive(task *tp, taskwk *work, EnemyWork *enemy);
void PhasingEnemyWaitForPlayer(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateAppearance(taskwk *work, EnemyWork *enemy);
void PhasingEnemyUpdateDisappearance(taskwk *work, EnemyWork *enemy);
void PhasingEnemyDisplay(task *tp);
void EnemyGold(task *tp);
#endif
