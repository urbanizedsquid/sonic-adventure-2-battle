#include <MAIN/lighting_local.h>
#include <samt/sonic/task.h>

extern task *LIGHT_BOMB_POOL[];
extern s32 LIGHT_BOMB_POOL_MASK;

void LIGHT_BOMB_EXEC(task *tp)
{
    taskwk *work = tp->twp;
    f32 intensity = work->scl.x;

    work->scl.x = intensity + 0.5f * (tp->work.f - intensity);
    tp->work.f *= 0.97f;

    LIGHT_BOMB_POOL_MASK |= 1 << work->smode;
    LIGHT_BOMB_POOL[work->smode] = tp;

    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
    if (tp->work.f < 0.1f)
        DestroyTask(tp);
}

void LIGHT_BOMB_DESTROY(task *tp)
{
    taskwk *work = tp->twp;

    gjSetLightSwitch(work->smode, 0);
    LIGHT_BOMB_POOL_MASK &= (~1u) << work->smode;
    LIGHT_BOMB_POOL[work->smode] = NULL;
}

void LIGHT_BOMB_DISPLAY(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    NJS_POINT3 position;
    f32 intensity;

    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    njUnitVector(&direction);
    intensity = work->scl.x;
    if (intensity > 1.0f)
        intensity = 1.0f;

    position = work->pos;
    position.y += 180.0f;
    njCalcPoint(NULL, &position, &position);
    njCalcVector(NULL, &direction, &direction);
    GXInitLightSpot(&gx_light_obj_table[work->smode], 3.0f + 25.0f * work->scl.x, GX_SP_COS2);
    GXInitLightDistAttn(&gx_light_obj_table[work->smode], 700.0f, 0.5f, GX_DA_MEDIUM);
    gjSetLightSwitch(work->smode, 1);
    gjSetLightVector(work->smode, direction.x, direction.y, direction.z);
    gjSetLightColor(work->smode, intensity, intensity, 0.9f * intensity);
    gjSetLightPosition(work->smode, position.x, position.y, position.z);
    gjLoadLight(work->smode);
}
