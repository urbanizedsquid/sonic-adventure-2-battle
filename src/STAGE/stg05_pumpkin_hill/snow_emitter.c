/** The route-gate placement and the particles it emits near a moving platform. */
#include "assets/stg05D/snow_emitter.inc"

#include <common/range_gated_prop.h>
#include <common/snow_particle.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern f32 pumpkin_hill_snow_particle_horizontal_velocity_range;
extern f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_one_1;
extern f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_one_2;
extern f32 pumpkin_hill_snow_particle_base_size;
extern f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_three;
extern u32 pumpkin_hill_snow_emitter_unsigned_words_1;
extern u32 pumpkin_hill_snow_emitter_unsigned_words_2;
extern u32 pumpkin_hill_snow_emitter_unsigned_words_3;
task *FindNearestRoutePlatform(const NJS_POINT3 *position, NJS_POINT3 *nearby);

#define RANDOM_UNIT (0.000030517578125f * (f32)rand())

void RouteGateDestroy(task *tp)
{
}

void PumpkinSnowEmitterExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 nearby;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    AL_PARTICLE_GC *particle;

    if (CheckRangeOut(tp))
        return;
    if (!FindNearestRoutePlatform(&work->pos, &nearby))
        return;
    if (!(njDistanceP2P(&nearby, &work->pos) < 30.0f + work->scl.z))
        return;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    position.x = (30.0f + work->scl.x) * (RANDOM_UNIT - 0.5f);
    position.y = (30.0f + work->scl.y) * (RANDOM_UNIT - 0.5f);
    position.z = 0.0f;
    velocity.x = pumpkin_hill_snow_particle_horizontal_velocity_range * (RANDOM_UNIT - 0.5f);
    velocity.y = pumpkin_hill_pumpkin_snow_emitter_exec_float_one_1 * (RANDOM_UNIT - 0.5f);
    velocity.z = pumpkin_hill_pumpkin_snow_emitter_exec_float_one_2 * RANDOM_UNIT;
    njCalcPoint(NULL, &position, &position);
    njCalcVector(NULL, &velocity, &velocity);
    njPopMatrixEx();

    particle = SnowParticleCreate(&position, &velocity, pumpkin_hill_snow_particle_base_size + pumpkin_hill_pumpkin_snow_emitter_exec_float_three * RANDOM_UNIT);
    if (particle) {
        if (RANDOM_UNIT < 0.4f)
            particle->color = pumpkin_hill_snow_emitter_unsigned_words_1;
        else if (RANDOM_UNIT < 0.5f)
            particle->color = pumpkin_hill_snow_emitter_unsigned_words_2;
        else
            particle->color = pumpkin_hill_snow_emitter_unsigned_words_3;
    }
}

void RouteGateDisplay(task *tp)
{
}

void ObjectGsgate(task *tp)
{
    InitializeRangeGatedProp(tp, RouteGateDisplay, PumpkinSnowEmitterExec, RouteGateDestroy);
}

NJS_TEXLIST *pumpkin_hill_snow_emitter_texture_lists[1] = {NULL};

f32 pumpkin_hill_snow_particle_horizontal_velocity_range =
ASSET_lbl_5_data_32C94
;

f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_one_1 =
ASSET_pumpkin_hill_pumpkin_snow_emitter_exec_float_one_1
;

f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_one_2 =
ASSET_pumpkin_hill_pumpkin_snow_emitter_exec_float_one_2
;

f32 pumpkin_hill_snow_particle_base_size =
ASSET_lbl_5_data_32CA0
;

f32 pumpkin_hill_pumpkin_snow_emitter_exec_float_three =
ASSET_pumpkin_hill_pumpkin_snow_emitter_exec_float_three
;

u32 pumpkin_hill_snow_emitter_unsigned_words_1 =
ASSET_pumpkin_hill_snow_emitter_unsigned_words_1
;

u32 pumpkin_hill_snow_emitter_unsigned_words_2 =
ASSET_pumpkin_hill_snow_emitter_unsigned_words_2
;

u32 pumpkin_hill_snow_emitter_unsigned_words_3 =
ASSET_pumpkin_hill_snow_emitter_unsigned_words_3
;
