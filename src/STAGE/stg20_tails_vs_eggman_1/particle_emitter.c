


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


#include "common/particle_emitter.h"

/* Original null-terminated particle texture-list registry. */
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_4;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_3;
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_1;
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_2;
extern NJS_TEXLIST eggman_tails_spring_texture_resources_texture_list;
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_3;
extern NJS_TEXLIST eggman_tails_ef_tsuchi_texture_list_bank;
extern NJS_TEXLIST six_point_texture_list;
extern NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_1;
extern NJS_TEXLIST eggman_tails_item_icon_and_particle_models_texture_list_2;
extern NJS_TEXLIST eggman_tails_ripple_and_activation_trail_resources_texture_list;

NJS_TEXLIST *eggman_tails_particle_emitter_texture_lists[] = {
    &eggman_tails_flutter_particle_texture_list_4,
                                    &al_fast_animated_particle_textures,
                                    &eggman_tails_item_icon_and_particle_models_texture_list_3,
                                    &eggman_tails_flutter_particle_texture_list_1,
                                    &eggman_tails_flutter_particle_texture_list_2,
                                    &eggman_tails_spring_texture_resources_texture_list,
                                    &eggman_tails_flutter_particle_texture_list_3,
                                    &eggman_tails_ef_tsuchi_texture_list_bank,
                                    &six_point_texture_list,
                                    &eggman_tails_item_icon_and_particle_models_texture_list_1,
                                    &eggman_tails_item_icon_and_particle_models_texture_list_2,
                                    &eggman_tails_ripple_and_activation_trail_resources_texture_list,
                                    NULL
};

/* Placement-selected particle and task effects. */
#include "common/particle_emitter.h"




void RangeTaskExecute(task *tp)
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
