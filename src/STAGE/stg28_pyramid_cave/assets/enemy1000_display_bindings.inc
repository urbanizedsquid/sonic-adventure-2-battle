#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <common/chain_enemy_work.h>

char pyramid_cave_e_1000_tex_texture_name[10] __attribute__((aligned(4))) = "E_1000TEX";
char pyramid_cave_man_tex_texture_name_3[7] __attribute__((aligned(4))) = "ManTex";

extern anywk *pyramid_cave_enemy_display_state_word_state;
extern NJS_MATRIX pyramid_cave_enemy_display_state_matrix_1;
extern NJS_MATRIX pyramid_cave_enemy_display_state_matrix_2;
extern NJS_CNK_OBJECT pyramid_cave_chunk_scene_assets_chunk_object_11;
extern NJS_CNK_OBJECT pyramid_cave_chunk_scene_assets_chunk_object_15;
extern NJS_TEXLIST pyramid_cave_chunk_scene_assets_texture_list;
extern s8 defaultObjectLightIndex;

void Enemy1000Init(task *, taskwk *);
void Enemy1000EnterDeadOut(taskwk *, EnemyWork *);
void Enemy1000DeadOut(task *);
void Enemy1000WaitForTarget(task *, taskwk *, EnemyWork *);
void Enemy1000StationaryAttack(task *, taskwk *, EnemyWork *);
void Enemy1000Patrol(task *, taskwk *, EnemyWork *);
void Enemy1000MovingAttack(task *, taskwk *, EnemyWork *);
void Enemy1000MotionCallback(NJS_CNK_OBJECT *);
void ApplyIndexedLight(s32);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);

static_assert(offsetof(EnemyWork, textureScrollU) == 0x4E);
static_assert(offsetof(EnemyWork, textureScrollV) == 0x50);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

#define E1000_DISPLAY_TASK task
#define E1000_DISPLAY_ARGUMENT tp
#define E1000_DISPLAY_EFFECT_WORK pyramid_cave_enemy_display_state_word_state
#define E1000_DISPLAY_EFFECT_OPERAND tp->awp
#define E1000_MOTION_CALLBACK Enemy1000MotionCallback
#define E1000_DISPLAY_VIEW_MATRIX &pyramid_cave_enemy_display_state_matrix_1
#define E1000_DISPLAY_HIDDEN_OBJECT &pyramid_cave_chunk_scene_assets_chunk_object_11
#define E1000_DISPLAY_EFFECT_MODEL pyramid_cave_chunk_scene_assets_chunk_object_15.model
#define E1000_DISPLAY_TEXTURE_U enemy->textureScrollU
#define E1000_DISPLAY_TEXTURE_V enemy->textureScrollV
#define E1000_DISPLAY_TEXTURE_LIST &pyramid_cave_chunk_scene_assets_texture_list
#define E1000_DISPLAY_ATTACHMENT_MATRIX &pyramid_cave_enemy_display_state_matrix_2
#define E1000_DISPATCH_TASK tp
#define E1000_DISPATCH_WORK work
#define E1000_DISPATCH_ENEMY enemy
#define E1000_INITIALIZE Enemy1000Init
#define E1000_ENTER_REMOVAL Enemy1000EnterDeadOut
