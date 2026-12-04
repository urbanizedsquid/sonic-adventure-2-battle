#ifndef COMMON_TIMED_BURST_H
#define COMMON_TIMED_BURST_H
#include <common/flutter_particle.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

/* The creator allocates 0x4C bytes. Each array has a 20-byte native stride;
 * these render/update routines consume the first three entries. */
typedef struct TimedBurstWork {
    s8 state;
    s8 type;
    s16 timer;
    NJS_VECTOR position;
    f32 size[5];
    f32 velocity[5];
    f32 opacity[5];
} TimedBurstWork;
#define TIMED_BURST_ASSERT(name, expr) typedef char TimedBurst_check_##name[(expr) ? 1 : -1]
TIMED_BURST_ASSERT(work_size, sizeof(TimedBurstWork) == 0x4C);
TIMED_BURST_ASSERT(timer, OFFSET_OF(TimedBurstWork, timer) == 2);
TIMED_BURST_ASSERT(position, OFFSET_OF(TimedBurstWork, position) == 4);
TIMED_BURST_ASSERT(size, OFFSET_OF(TimedBurstWork, size) == 0x10);
TIMED_BURST_ASSERT(velocity, OFFSET_OF(TimedBurstWork, velocity) == 0x24);
TIMED_BURST_ASSERT(opacity, OFFSET_OF(TimedBurstWork, opacity) == 0x38);
TIMED_BURST_ASSERT(task_work, OFFSET_OF(task, awp) == 0x40);
TIMED_BURST_ASSERT(game_pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
TIMED_BURST_ASSERT(animation_size, sizeof(ChunkMaterialAnimationGC) == 0x24);
TIMED_BURST_ASSERT(animation_textures, OFFSET_OF(ChunkMaterialAnimationGC, textureKeys) == 0x18);
TIMED_BURST_ASSERT(chunk_model, sizeof(NJS_CNK_MODEL) == 0x18);
TIMED_BURST_ASSERT(texture_list, sizeof(NJS_TEXLIST) == 8);
#undef TIMED_BURST_ASSERT

extern NJS_TEXLIST TimedBurstTextures;
#include <common/timed_burst_assets.h>
extern ChunkMaterialAnimationGC TimedBurstMaterialAnimation;
extern NJS_CNK_MODEL *TimedBurstModels[3];
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadControl3D(void);
extern void LoadConstantAttr(void);
extern void constant_material_set(f32, f32, f32, f32);
extern f32 ApproachFloat(f32, f32, f32);
void TimedBurstDisplay(task *);
void TimedBurstUpdateTwoParticleBursts(task *);
void TimedBurstUpdateType4(task *);
void TimedBurstUpdateSingleParticleBurst(task *);
void TimedBurstUpdateType6(task *);
void TimedBurstUpdateWithoutParticles(task *);
void TimedBurstUpdateType8(task *);
void TimedBurstUpdateThreeParticleBursts(task *);
void TimedBurstUpdateType0(task *);
void TimedBurstUpdateFourParticleBursts(task *);
void TimedBurstUpdateType2(task *);
void TimedBurstDestroy(task *);
void TimedBurstExecute(task *);
void TimedBurstInitialize(task *);

#define DEFINE_SPAWN_TIMED_BURST() \
void SpawnTimedBurst(s32 type, const NJS_POINT3 *point) \
{ \
    task *tp = AllocateTimedBurstTask(TimedBurstExecute); \
 \
    if (tp != NULL) { \
        TimedBurstWork *work = (TimedBurstWork *)tp->awp; \
        work->type = (s8)type; \
        work->position = *point; \
        TimedBurstInitialize(tp); \
        LoadTimedBurstTexture(); \
    } \
}

#define DEFINE_LOAD_TIMED_BURST_TEXTURE() \
void LoadTimedBurstTexture(void) \
{ \
    if (!TimedBurstTextureTask) { \
        LoadNamedTextureList(TimedBurstTextureArchive, &TimedBurstTextures); \
        TimedBurstTextureTask = CreateElementalTask(0, 0, ManTex, TimedBurstTextureTaskName); \
        TimedBurstTextureTask->dest = ReleaseTimedBurstTexture; \
    } \
}

#endif
