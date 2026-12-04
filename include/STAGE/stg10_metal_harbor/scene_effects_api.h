#ifndef STG10_SCENE_EFFECTS_API_H
#define STG10_SCENE_EFFECTS_API_H
#include <sa2b_types.h>
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_particle_gc_local.h>

/* Native pool: five 24-byte records; allocation clears age at +0x10.
 * The complete consumed record is shared with the scene caller. */
typedef struct Stage10DriftRecord {
    NJS_POINT3 position;
    s32 size;
    s32 age;
    s32 delay;
} Stage10DriftRecord;
size_assert(Stage10DriftRecord,24);
static_assert(OFFSET_OF(Stage10DriftRecord,position)==0);
static_assert(OFFSET_OF(Stage10DriftRecord,size)==12);
static_assert(OFFSET_OF(Stage10DriftRecord,age)==16);
static_assert(OFFSET_OF(Stage10DriftRecord,delay)==20);

/* Original stg10D_0 allocates the task and stores it through owner. */
task *CreateAmbientCloudPool(u8 player,const NJS_POINT3 *position,task **owner);
Stage10DriftRecord *WaterWaveAllocate(void);
void WaterWaveReset(void);
/* Exact Native opcode clone of the maintained fn_56_D0E0 provider; its
 * separate Original particle descriptor remains distinct. */
AL_PARTICLE_GC *CreateDriftColorBounceParticle(NJS_VECTOR *,NJS_VECTOR *,f32,f32);
#endif
