#include <common/stage_hit_region_query.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

size_assert(NJS_VECTOR, 3 * sizeof(f32));
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == sizeof(f32));
static_assert(OFFSET_OF(NJS_VECTOR, z) == 2 * sizeof(f32));

s32 CheckRangeOut(task *);
void RegisterGravityQuery(task *, void (*)(task *, NJS_POINT3 *, StageHitRegionResult *));
void RemoveGravityQuery(task *);
void GravitySwitchDisplay(task *);
void GravitySwitchExec(task *);
void GravitySwitchDestruct(task *);
f32 fabsf(f32);
f32 sqrtf(f32);

void GravitySwitchQuery(task *tp, NJS_POINT3 *point, StageHitRegionResult *result)
{
    taskwk *work = tp->twp;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } difference;
    s32 shape;
    f32 distance;
    f32 factor;

    {
        f32 *out = difference.components;
        const f32 *position = &work->pos.x;
        const f32 *input = &point->x;

        // DEV: The Ninja vector macro walks x, y, z on the verified GameCube layout.
        *out++ = *position++ - *input++;
        *out++ = *position++ - *input++;
        *out = *position - *input;
    }
    shape = (work->ang.x & 15) % 3;
    if (shape == 2) {
        distance = njScalor(&difference.vector);
        if (distance < 10.0f + work->scl.x) {
            result->flags |= 1;
            result->normal.x = 0.0f;
            result->normal.y = -1.0f;
            result->normal.z = 0.0f;
        }
        return;
    }
    if (!(result->flags & 1)) {
        if (shape) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateZ(NULL, -work->ang.z);
            njRotateY(NULL, -work->ang.y);
            njCalcVector(NULL, &difference.vector, &difference.vector);
            if (fabsf(difference.vector.y) < work->scl.y)
                difference.vector.y = 0.0f;
            else if (difference.vector.y > 0.0f)
                difference.vector.y -= work->scl.y;
            else
                difference.vector.y += work->scl.y;
            distance = njScalor(&difference.vector);
            if (distance < 10.0f + work->scl.x) {
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njCalcVector(NULL, &difference.vector, &difference.vector);
                factor = 1.0f / distance;
                {
                    f32 *axis = difference.components;
                    *axis++ *= factor;
                    *axis++ *= factor;
                    *axis *= factor;
                }
                result->flags |= 1;
                {
                    f32 *out = result->normalComponents;
                    const f32 *delta = difference.components;
                    *out++ += *delta++;
                    *out++ += *delta++;
                    *out += *delta;
                }
            }
            njPopMatrixEx();
        } else {
            distance = njScalor(&difference.vector);
            if (distance < 10.0f + work->scl.x) {
                factor = 1.0f / distance;
                {
                    f32 *axis = difference.components;
                    *axis++ *= factor;
                    *axis++ *= factor;
                    *axis *= factor;
                }
                result->flags |= 1;
                {
                    f32 *out = result->normalComponents;
                    const f32 *delta = difference.components;
                    *out++ += *delta++;
                    *out++ += *delta++;
                    *out += *delta;
                }
            }
        }
    }
}

void GravitySwitchInit(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = GravitySwitchDisplay;
    tp->exec = GravitySwitchExec;
    tp->dest = GravitySwitchDestruct;
    RegisterGravityQuery(tp, GravitySwitchQuery);
}

void GravitySwitchDestruct(task *tp)
{
    RemoveGravityQuery(tp);
}


void GravitySwitchExec(task *tp)
{
    NJS_POINT3 edge;
    taskwk *work = tp->twp;
    NJS_POINT3 soundPosition;
    f32 radialSquare;
    f32 scale;
    s32 outside;
    f32 fieldHeight;

    if (CheckRangeOut(tp) == 0 && (work->ang.x & 15) % 3 == 1) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, -work->ang.z);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(NULL, &playertwp[0]->pos, &edge);

        outside = 0;
        fieldHeight = work->scl.y + work->scl.x;
        if (edge.y > fieldHeight) {
            edge.y = work->scl.y + work->scl.x;
            outside = 1;
        }
        if (edge.y < -(work->scl.y + work->scl.x)) {
            edge.y = -(work->scl.y + work->scl.x);
            outside = 1;
        }
        radialSquare = edge.x * edge.x + edge.z * edge.z;
        if (radialSquare > work->scl.x * work->scl.x)
            outside = 1;
        if (!outside) {
            scale = work->scl.x / sqrtf(radialSquare);
            edge.x *= scale;
            edge.z *= scale;
            soundPosition.y = 2.0f * (work->scl.y + 0.5f * work->scl.x) *
                              ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
            /* The game advances the RNG once before copying the lateral coordinates. */
            (void)rand();
            soundPosition.x = edge.x;
            soundPosition.z = edge.z;
            njInvertMatrix(NULL);
            njCalcPoint(NULL, &edge, &edge);
            SE_CallV2_Timer(10, tp, 1, 0, 30, &edge);
            if ((1.0f / 32768.0f) * (f32)rand() < 0.005f)
                SE_CallV2_Timer(11, (const void *)tp->exec, 1, 0, 60, &soundPosition);
        }
        njPopMatrixEx();
    }
}

void GravitySwitchDisplay(task *tp)
{
}

inline f32 fabsf(f32 value)
{
    return  __fabsf ( value );
}


extern double __frsqrte(double);
// Use three Newton iterations for positive inputs and pass other values through.
inline float sqrtf(float x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}
