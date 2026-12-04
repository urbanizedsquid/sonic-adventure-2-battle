#include "common/particle_emitter.h"

/* Original null-terminated particle texture-list registry. */
extern NJS_TEXLIST boss_last1_scene_texture_list_06;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST boss_last1_kiran_textures_texture_list;
extern NJS_TEXLIST boss_last1_scene_texture_list_05;
extern NJS_TEXLIST driftAndRocketThrustParticleTextures;
extern NJS_TEXLIST boss_last1_scene_texture_list_13;
extern NJS_TEXLIST boss_last1_snow_textures_texture_list;
extern NJS_TEXLIST boss_last1_scene_texture_list_07;
extern NJS_TEXLIST six_point_texture_list;
extern NJS_TEXLIST boss_last1_crash_fragment_flame_textures_texture_list;
extern NJS_TEXLIST boss_last1_scene_texture_list_04;
extern NJS_TEXLIST flying_dog_activation_trail_texture_texture_list;

NJS_TEXLIST *BossLast1ParticleEmitterRegistryTextureListPointers[] = {
#include "assets/boss_last1D/BossLast1ParticleEmitterRegistryTextureListPointers.inc"
    BossLast1ParticleEmitterRegistryTextureListPointers_fields_0(&boss_last1_scene_texture_list_06, &al_fast_animated_particle_textures, &boss_last1_kiran_textures_texture_list, &boss_last1_scene_texture_list_05, &driftAndRocketThrustParticleTextures, &boss_last1_scene_texture_list_13, &boss_last1_snow_textures_texture_list, &boss_last1_scene_texture_list_07, &six_point_texture_list, &boss_last1_crash_fragment_flame_textures_texture_list, &boss_last1_scene_texture_list_04, &flying_dog_activation_trail_texture_texture_list),
};

#define PARTICLE_EMITTER_WITH_RANGE_TASK

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
void RangeTaskExecute(task *);
void RangeTaskDestroy(task *);

void RangeTaskInitialize(task *task)
{
    if (!CheckRangeOut(task)) {
        task->exec = RangeTaskExecute;
        task->dest = RangeTaskDestroy;
    }
}

void RangeTaskDestroy(task *task)
{
}




/* Placement-selected particle and task effects. */
#include "common/particle_emitter.h"

#define RANDOM_UNIT (0.000030517578125f*(f32)rand())
#define RANDOM_SCALE (size*(0.9f+0.2f*RANDOM_UNIT))



void RangeTaskExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 chance = (float)((work->ang.x >> 8) & 255) / 255.0f;
        if (!sa2GameState.timeStopMask && RANDOM_UNIT < chance) {
            NJS_VECTOR velocity;
            u8 effectType;
            f32 initial;
            f32 size;
            velocity.y = work->scl.x + work->scl.y * (RANDOM_UNIT - 0.5f);
            velocity.x = work->scl.y * (RANDOM_UNIT - 0.5f);
            velocity.z = work->scl.y * (RANDOM_UNIT - 0.5f);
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
            case 0: RandomizedParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 1: CreateAnimatedEnemyParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 2: CreateSparkParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 3: FlutterParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 4: SineParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 5: CreateDriftParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 6: SpawnRandomPhaseParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 7: SnowParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 8: SpinningParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 9: EmitRingSeed(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 10: SixPointParticle_Create(&work->pos, &velocity, 0.0f, work->pos.y - 0.1f);
            break;
            case 11: FallingParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 12: SpawnFadingPhaseParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 13: ItemBoxCreateSnowParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 14: CircleEmitParticle(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 15: FlashTaskCreate(work->pos.x, work->pos.y, work->pos.z, RANDOM_SCALE);
            break;
            case 16: DriftingParticleCreate(&work->pos, &velocity, RANDOM_SCALE);
            break;
            case 17: SnowParticleCreateColored(&work->pos, &velocity, RANDOM_SCALE, 0.0f);
            break;
            }
        }
    }
}

#undef RANDOM_UNIT
#undef RANDOM_SCALE


#undef PARTICLE_EMITTER_WITH_RANGE_TASK
