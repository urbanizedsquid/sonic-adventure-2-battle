#ifndef COMMON_FLOATING_BREAKABLE_H
#define COMMON_FLOATING_BREAKABLE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/rumble_api.h>
#include <stddef.h>

/* The known state occupies allocation+0x24 through allocation+0x248.
 * The leading36 bytes remain opaque. */
typedef struct FloatingBreakableState {
    NJS_VECTOR clearedVectorA;
    NJS_VECTOR clearedVectorB;
    Angle3 spinStep;
    NJS_POINT3 origin;
    f32 phaseScale;
    s32 phase;
    NJS_POINT3 fragmentPosition[8];
    Angle3 fragmentAngle[8];
    NJS_VECTOR fragmentVelocity[8];
    NJS_VECTOR fragmentAcceleration[8];
    Angle3 fragmentSpin[8];
    s32 matrixReady;
    NJS_MATRIX *transform;
    NJS_MATRIX *previousTransform;
} FloatingBreakableState;
typedef struct BreakableFragment {
    NJS_POINT3 offset;
    s32 modelIndex;
} BreakableFragment;
enum { FLOATING_BREAKABLE_WORK_BYTES = 0x248, FLOATING_BREAKABLE_STATE_OFFSET = 0x24 };
typedef NJS_POINT3 BreakablePoints[8];
typedef NJS_VECTOR BreakableVectors[8];
typedef Angle3 BreakableAngles[8];
#define BREAKABLE_CLEARED_VECTOR_A(storage) (*(NJS_VECTOR *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, clearedVectorA)))
#define BREAKABLE_CLEARED_VECTOR_B(storage) (*(NJS_VECTOR *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, clearedVectorB)))
#define BREAKABLE_SPIN_STEP(storage) (*(Angle3 *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, spinStep)))
#define BREAKABLE_ORIGIN(storage) (*(NJS_POINT3 *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, origin)))
#define BREAKABLE_PHASE_SCALE(storage) (*(f32 *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, phaseScale)))
#define BREAKABLE_PHASE(storage) (*(s32 *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, phase)))
#define BREAKABLE_FRAGMENT_POSITION(storage) (*(BreakablePoints *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentPosition)))
#define BREAKABLE_FRAGMENT_ANGLE(storage) (*(BreakableAngles *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentAngle)))
#define BREAKABLE_FRAGMENT_VELOCITY(storage) (*(BreakableVectors *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentVelocity)))
#define BREAKABLE_FRAGMENT_ACCELERATION(storage) (*(BreakableVectors *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentAcceleration)))
#define BREAKABLE_FRAGMENT_SPIN(storage) (*(BreakableAngles *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentSpin)))
#define BREAKABLE_MATRIX_READY(storage) (*(s32 *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, matrixReady)))
#define BREAKABLE_TRANSFORM(storage) (*(NJS_MATRIX * *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, transform)))
#define BREAKABLE_PREVIOUS_TRANSFORM(storage) (*(NJS_MATRIX * *)((u8 *)(storage) + FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, previousTransform)))

size_assert(FloatingBreakableState, 0x224);
size_assert(BreakableFragment, 16);
static_assert(offsetof(BreakableFragment, modelIndex) == 12);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(offsetof(playerwk, spd) == 0x64);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + sizeof(FloatingBreakableState) == FLOATING_BREAKABLE_WORK_BYTES);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, spinStep) == 0x3C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, origin) == 0x48);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, phase) == 0x58);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentPosition) == 0x5C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentAngle) == 0xBC);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentVelocity) == 0x11C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentAcceleration) == 0x17C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, fragmentSpin) == 0x1DC);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, matrixReady) == 0x23C);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, transform) == 0x240);
static_assert(FLOATING_BREAKABLE_STATE_OFFSET + offsetof(FloatingBreakableState, previousTransform) == 0x244);
extern NJS_TEXLIST wild_canyon_stone_chunk_models_texture_list_6;
extern NJS_CNK_MODEL wild_canyon_stone_chunk_models_chunk_model_7;
extern NJS_CNK_MODEL *wild_canyon_stone_chunk_models_chunk_model_table_2[9];
extern NJS_TEXLIST *wild_canyon_stone_chunk_models_texture_lists_2[9];
extern f32 wild_canyon_stone_chunk_models_float_values_3[9];
extern f32 wild_canyon_stone_chunk_models_float_values_4[9];
extern BreakableFragment wild_canyon_stone_chunk_models_breakable_fragment_records[8];
extern CCL_INFO wild_canyon_stone_chunk_models_collision_shapes;
extern s32 wild_canyon_stone_chunk_models_signed_words;
extern task_exec wild_canyon_stone_chunk_models_task_callbacks[2];
extern f32 wild_canyon_rock_breakup_radial_particle_scale;
extern f32 wild_canyon_rock_fragment_outward_velocity_scale;
extern f32 wild_canyon_rock_fragment_heading_impulse;
extern f32 wild_canyon_rock_fragment_motion_inheritance;
extern f32 wild_canyon_rock_fragment_player_velocity_inheritance;
extern f32 wild_canyon_rock_fragment_spin_scale;

void *MAlloc(u32);
s32 CheckRangeOut(task *);
task *CCL_IsHitPlayer(task *);
void DeadOut(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
EnemyWork *EnemyInitRewardGroup(task *);
void EnemySetHomePosition(taskwk *, EnemyWork *);
void EnemyOnDefeated(taskwk *, EnemyWork *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
s32 CanPlayerBreakPlanarObject(task *);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *EmitRadialParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void DrawUniformChunk(NJS_CNK_MODEL *, f32);
void DrawPlanarObjectTintedChunk(NJS_CNK_MODEL *, u32, f32);
void ObjectRock(task *);
void ObjectRockDest(task *);
void ObjectRockExec(task *);
void ObjectRockDisp(task *);
void ObjectRockDispDely(task *);
void *FloatingBreakableAllocateState(task *);
void FloatingBreakableFreeState(task *);
void FloatingBreakableApplyRequestedMode(task *);
void SetCollisionMode(task *, s32);
void FloatingBreakableUpdateFloating(task *);
void FloatingBreakableBeginBreakup(task *, task *);
void FloatingBreakableUpdateFragments(task *);
#endif
