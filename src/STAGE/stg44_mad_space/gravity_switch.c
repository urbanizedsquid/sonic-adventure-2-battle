#include "assets/stg44D/gravity_switch.inc"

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
void GravitySwitchDisp(task *);
void GravitySwitchExec(task *);
void ObjectGravSwDest(task *);
f32 fabsf(f32);
f32 sqrtf(f32);

extern const f32 MadSpaceSceneFloatConstant_01;
extern const f32 MadSpaceSceneFloatConstant_02;
extern const f32 MadSpaceSceneFloatConstant_03;
extern const f32 MadSpaceSceneFloatConstant_04;

// DEV: Retains the native byte-cursor increments in the region query.
#pragma push
#pragma opt_propagation off
/** Selects radial gravity, axis-relative gravity or a fixed direction for the placed region. */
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
        const u8 *position = (const u8 *)&work->pos;
        const u8 *input = (const u8 *)point;

        {
            f32 inputAxis;
            f32 positionAxis;
            positionAxis = *(const f32 *)position;
            position += sizeof(f32);
            inputAxis = *(const f32 *)input;
            input += sizeof(f32);
            *out++ = positionAxis - inputAxis;
        }

        {
            f32 inputAxis;
            f32 positionAxis;
            positionAxis = *(const f32 *)position;
            position += sizeof(f32);
            inputAxis = *(const f32 *)input;
            input += sizeof(f32);
            *out++ = positionAxis - inputAxis;
        }

        *out = *(const f32 *)position - *(const f32 *)input;
    }
    shape = (work->ang.x & 15) % 3;
    if (shape == 2) {
        distance = njScalor(&difference.vector);
        if (distance < MadSpaceSceneFloatConstant_01 + work->scl.x) {
            result->flags |= 1;
            result->normal.x = MadSpaceSceneFloatConstant_02;
            result->normal.y = MadSpaceSceneFloatConstant_03;
            result->normal.z = MadSpaceSceneFloatConstant_02;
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
                difference.vector.y = MadSpaceSceneFloatConstant_02;
            else if (difference.vector.y > MadSpaceSceneFloatConstant_02)
                difference.vector.y -= work->scl.y;
            else
                difference.vector.y += work->scl.y;
            distance = njScalor(&difference.vector);
            if (distance < MadSpaceSceneFloatConstant_01 + work->scl.x) {
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njCalcVector(NULL, &difference.vector, &difference.vector);
                factor = MadSpaceSceneFloatConstant_04 / distance;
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
            if (distance < MadSpaceSceneFloatConstant_01 + work->scl.x) {
                factor = MadSpaceSceneFloatConstant_04 / distance;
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
#pragma pop

void GravitySwitchInit(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = GravitySwitchDisp;
    tp->exec = GravitySwitchExec;
    tp->dest = ObjectGravSwDest;
    RegisterGravityQuery(tp, GravitySwitchQuery);
}

void ObjectGravSwDest(task *tp)
{
    RemoveGravityQuery(tp);
}


extern const f32 MadSpaceGravitySwitchFloatConstant_01;
extern const f32 MadSpaceGravitySwitchFloatConstant_02;
extern const f32 MadSpaceGravitySwitchFloatConstant_03;
extern const f32 MadSpaceGravitySwitchFloatConstant_04;

#pragma push
#pragma defer_codegen on

void GravitySwitchDisp(task *tp)
{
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
    f32 heightFraction;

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
            {
                f32 half;
                f32 spread;

                heightFraction = MadSpaceGravitySwitchFloatConstant_03 * (f32)rand() -
                                 (half = MadSpaceGravitySwitchFloatConstant_02);
                spread = MadSpaceGravitySwitchFloatConstant_01 * (work->scl.y + half * work->scl.x);

                spread *= heightFraction;
                soundPosition.y = spread;
            }
            /* The game advances the RNG once before copying the lateral coordinates. */
            (void)rand();
            soundPosition.x = edge.x;
            soundPosition.z = edge.z;
            njInvertMatrix(NULL);
            njCalcPoint(NULL, &edge, &edge);
            SE_CallV2_Timer(10, tp, 1, 0, 30, &edge);
            if (MadSpaceGravitySwitchFloatConstant_03 * (f32)rand() <
                MadSpaceGravitySwitchFloatConstant_04)
                SE_CallV2_Timer(11, (const void *)tp->exec, 1, 0, 60, &soundPosition);
        }
        njPopMatrixEx();
    }
}

const f32 MadSpaceGravitySwitchFloatConstant_01 =
ASSET_MadSpaceGravitySwitchFloatConstant_01
;
const f32 MadSpaceGravitySwitchFloatConstant_02 =
ASSET_MadSpaceGravitySwitchFloatConstant_02
;
const f32 MadSpaceGravitySwitchFloatConstant_03 =
ASSET_MadSpaceGravitySwitchFloatConstant_03
;
const f32 MadSpaceGravitySwitchFloatConstant_04 =
ASSET_MadSpaceGravitySwitchFloatConstant_04
;

#pragma pop
