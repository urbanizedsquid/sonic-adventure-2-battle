#ifndef STG58_MISSILE_CONTROLLER_H
#define STG58_MISSILE_CONTROLLER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <common/gc_runtime_api.h>
#include <common/switch_control_registry.h>
#include <MAIN/particle_emitters_local.h>
#include <common/drift_particle.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>
/* Actual 0x20-byte calloc record: all members used by this lifecycle. */
typedef struct StageControllerMotion {
    Angle3 angle;
    NJS_POINT3 position;
    f32 transitionProgress;
    Angle spin;
} StageControllerMotion;
size_assert(StageControllerMotion, 0x20);
static_assert(offsetof(StageControllerMotion, position) == 0xC);
static_assert(offsetof(StageControllerMotion, transitionProgress) == 0x18);
static_assert(offsetof(StageControllerMotion, spin) == 0x1C);
#define CTRL(tp) ((StageControllerMotion *)(tp)->mwp)
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_1;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_2;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_3;
extern GJS_OBJECT shared_ginja_object_models_ginja_objects_4;
extern NJS_TEXLIST shared_ginja_object_models_texture_lists_1;
extern NJS_TEXLIST shared_ginja_object_models_texture_lists_2;
extern CCL_INFO iron_gate_2p_object_collision_and_axis_collision_shapes[2];
extern CCL_INFO IronGate2pStageControllerCollisionShapes[1];
extern NJS_VECTOR iron_gate_2p_object_collision_and_axis_vectors;
extern f32 irongate_2p_controller_float_value;
extern f32 irongate_2p_controller_float_value_2;
extern f32 iron_gate_object_collision_and_axis_float_two;
extern f32 iron_gate_object_collision_and_axis_float_one;
task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
void EfCrash3DExplicitDefault(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, void *, NJS_TEXLIST *, u32);
u32 RadiusCulledChildColor(u32, s32, s32);
/* Exact current defining MAIN contracts; avoid unrelated legacy private views. */
int32_t CheckRangeOut(task *);
s8 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
void ObjectMissile(task *);
void MissileDestroy(task *);
void MissileExec(task *);
void MissileDisplay(task *);
void MissileCollisionChildInitialize(task *);
void MissileCollisionChildExecute(task *);
void MissileCollisionChildDestroy(task *);
#endif
