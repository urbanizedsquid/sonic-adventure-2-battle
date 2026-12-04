

#include <common/phase_particle_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(NJS_VECTOR, 12);
size_assert(taskwk, 0x30);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(taskwk, ang) == 8);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(taskwk, scl) == 0x20);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);

s32 CheckRangeOut(task *);
struct SparkParticleHandle;
struct SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
struct EnemyParticle;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
#include <common/randomized_particle.h>
AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void *CreateDriftParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void EmitRingSeed(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void SixPointParticle_Create(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLUTTER_PARTICLE;
struct AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void FlashTaskCreate(f32, f32, f32, f32);
AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void ObjectEffect0Exec(task *);
void RangeTaskExecute(task *);

extern NJS_TEXLIST city_escape_splash_textures_texture_list;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST RocketThrustTextureList;
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;
extern NJS_TEXLIST six_point_texture_list;
extern NJS_TEXLIST city_escape_flame_textures_texture_lists;
extern NJS_TEXLIST city_escape_explosion_textures_texture_list;
extern NJS_TEXLIST ActivationTrailTextures;
NJS_TEXLIST *city_escape_particle_emitter_texture_lists[13] = {
    &city_escape_splash_textures_texture_list,
                                       &al_fast_animated_particle_textures,
                                       &stageSparkParticleTextureList,
                                       &RingGroupTextures,
                                       &RocketThrustTextureList,
                                       &DustTextureList,
                                       &SnowPuffTextureList,
                                       &shared_ef_tsuchi_texture_list_bank,
                                       &six_point_texture_list,
                                       &city_escape_flame_textures_texture_lists,
                                       &city_escape_explosion_textures_texture_list,
                                       &ActivationTrailTextures,
                                       NULL
};

void ObjectEffect0Dest(task *);
void ObjectEffect0(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectEffect0Exec;
        tp->dest = ObjectEffect0Dest;
    }
}



void ObjectEffect0Dest(task *tp) {}


void ObjectEffect0Exec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 chance = (float)((work->ang.x >> 8) & 255) / 255.0f;
        if (!sa2GameState.timeStopMask && (0.000030517578125f*(f32)rand()) < chance) {
            NJS_VECTOR velocity;
            u8 effectType;
            f32 initial;
            f32 size;
            velocity.y = work->scl.x + work->scl.y * ((0.000030517578125f*(f32)rand()) - 0.5f);
            velocity.x = work->scl.y * ((0.000030517578125f*(f32)rand()) - 0.5f);
            velocity.z = work->scl.y * ((0.000030517578125f*(f32)rand()) - 0.5f);
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njRotateZ(0, work->ang.z);
            njCalcVector(0, &velocity, &velocity);
            njPopMatrix(1);
            initial = 0.05f + work->scl.z;
            size = initial;
            if (initial > 20.0f) size = 20.0f;
            effectType = work->ang.x & 255;
            switch (effectType) {
            case 0: RandomizedParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 1: CreateAnimatedEnemyParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 2: CreateSparkParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 3: FlutterParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 4: SineParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 5: CreateDriftParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 6: SpawnRandomPhaseParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 7: SnowParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 8: SpinningParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 9: EmitRingSeed(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 10: SixPointParticle_Create(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 11: FallingParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 12: SpawnFadingPhaseParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 13: ItemBoxCreateSnowParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 14: CircleEmitParticle(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 15: FlashTaskCreate(work->pos.x, work->pos.y, work->pos.z, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 16: DriftingParticleCreate(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))));
            break;
            case 17: SnowParticleCreateColored(&work->pos, &velocity, (size*(0.9f+0.2f*(0.000030517578125f*(f32)rand()))), 0.0f);
            break;
            }
        }
    }
}
