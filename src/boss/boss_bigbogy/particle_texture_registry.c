#include "common/particle_emitter.h"

/* Original null-terminated particle texture-list registry. */
extern NJS_TEXLIST flying_dog_randomized_splash_particles_texture_list;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST shared_spark_particle_settings_texture_list;
extern NJS_TEXLIST flying_dog_ring_particle_texture_bindings_texture_list;
extern NJS_TEXLIST flying_dog_rocket_thrust_particles_texture_list;
extern NJS_TEXLIST king_boom_boo_phase_particle_settings_texture_list;
extern NJS_TEXLIST flying_dog_snow_particle_settings_texture_list;
extern NJS_TEXLIST flying_dog_tsuchi_yama_texture_texture_list;
extern NJS_TEXLIST six_point_texture_list;
extern NJS_TEXLIST king_boom_boo_particle_texture_list;
extern NJS_TEXLIST king_boom_boo_particle_texture_list_texture_lists;
extern NJS_TEXLIST flying_dog_activation_trail_texture_texture_list;

NJS_TEXLIST *king_boom_boo_particle_texture_registry_texture_lists[] = {
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_registry_texture_lists.inc"
    king_boom_boo_particle_texture_registry_texture_lists_fields_0(&flying_dog_randomized_splash_particles_texture_list, &al_fast_animated_particle_textures, &shared_spark_particle_settings_texture_list, &flying_dog_ring_particle_texture_bindings_texture_list, &flying_dog_rocket_thrust_particles_texture_list, &king_boom_boo_phase_particle_settings_texture_list, &flying_dog_snow_particle_settings_texture_list, &flying_dog_tsuchi_yama_texture_texture_list, &six_point_texture_list, &king_boom_boo_particle_texture_list, &king_boom_boo_particle_texture_list_texture_lists, &flying_dog_activation_trail_texture_texture_list),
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
