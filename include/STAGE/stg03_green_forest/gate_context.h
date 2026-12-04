#ifndef STAGE03_GATE432_CONTEXT_H
#define STAGE03_GATE432_CONTEXT_H
struct GC_FLOAT_PHASE_PARTICLE;
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/particle_gc_dust_local.h>
#include <stl/stdlib.h>
#include <stl/stddef.h>
/* Creator64E8 allocates432B and creates six indexed children. The first336B
 * hold six genuine BASIC objects; their six movement records begin at150hex.
 * The profile names are descriptive; original historical tags remain unknown. */
typedef struct GateProfile16 {
    f32 start;
    f32 end;
    f32 speed;
    s32 delay;
} GateProfile16;
typedef struct GatePhase16 {
    f32 offset;
    f32 shake;
    f32 velocity;
    s32 timer;
} GatePhase16;
typedef struct GateWork432 {
    NJS_OBJECT objects[6];
    GatePhase16 phases[6];
} GateWork432;
typedef char gate_work_size[sizeof(GateWork432)==432?1:-1];
typedef char gate_phase_offset[offsetof(GateWork432,phases)==0x150?1:-1];
typedef char gate_profile_size[sizeof(GateProfile16)==16?1:-1];
extern GateProfile16 green_forest_jungle_prop_geometry_cliff_profile_records_1[6];
extern GateProfile16 green_forest_jungle_prop_geometry_cliff_profile_records_2[6];
extern GateProfile16 green_forest_jungle_prop_geometry_cliff_profile_records_3[6];
/* Separate tables: C3DF8 contains BASIC objects; C3E10 contains GJS objects.
 * The latter supplies actual GJS_ARRAY vertices for dust, never BASIC points. */
extern NJS_OBJECT *green_forest_jungle_prop_geometry_object_table[6];
extern GJS_OBJECT *green_forest_jungle_prop_geometry_ginja_object_table[6];
extern s32 green_forest_jungle_prop_geometry_signed_words;
void ObjectGakeExec(task*);
void GakeSectionInit(task*);
void GakeSectionExec(task*);
void GakeSectionDest(task*);
void GakeSectionDisp(task*);
s32 CheckRangeOutWithR(task*,f32);
f32 IsPlayerNearGakeTrigger(const NJS_POINT3*,const NJS_POINT3*);
void SetPlayerRumble(s32,s32,s32,s32);
s8 GetSetObjectUserFlag(task*);
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3*,const NJS_VECTOR*,f32);
struct EffectRecord;
struct EffectRecord *SpinningParticleCreate(const NJS_POINT3*,const NJS_VECTOR*,f32);
s8 SE_CallAtPoint(s32,const void*,s32,s16,const NJS_POINT3*);
s32 EitherPlayerWithinSphere(const NJS_POINT3*,f32);
f32 fabsf(f32);
#endif
