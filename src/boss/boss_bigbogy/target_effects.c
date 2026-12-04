#include "assets/boss_bigbogyD/target_effects.inc"

#include <samt/core.h>
#include <MAIN/chunk_shadow_api.h>
#include <samt/sonic/njctrl.h>
#include <include/boss/boss_bigbogy/prop_api.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>

#include <MAIN/ninja_unit_matrix_api.h>
extern const NJS_POINT3 king_boom_boo_stage_main_points_1;

f32 atan2f(f32 y, f32 x);
f32 sqrtf(f32 value);

extern NJS_CNK_OBJECT shadow_volume_root;

task *CreateBogySandglass(const NJS_POINT3 *position, Angle heading, u8 mode, s32 duration);
s32 IsBigBogyPursuitHitActive(task *tp);
void UpdateBogySandglassFollow(task *tp, const NJS_POINT3 *point, s32 angle);
void SubtractVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);

task *CreateBigBogyTargetSandglass(task *owner, task *parent)
{
    NJS_POINT3 position = parent->ctp->twp->pos;
    position.y += 10.0f;
    return CreateBogySandglass(&position, parent->ctp->twp->ang.y, 0, 1380);
}

s32 SetBigBogyFollowerTarget(task *follower, task *target)
{
    task *child;
    colliwk *collision;
    NJS_POINT2 offsetXZ;
    NJS_POINT3 point;
    Angle heading;
    s32 unavailable;
    if (follower == NULL) return 0;
    unavailable = 0;
    child = target->ctp;
    if (child == NULL) unavailable = 1;
    else {
        collision = child->twp->cwp;
        if (collision != NULL && (collision->info->attr & 0x10) != 0)
            unavailable = 1;
    }
    if (unavailable == 1) {
        offsetXZ.x = follower->twp->pos.x - king_boom_boo_stage_main_points_1.x;
        offsetXZ.y = follower->twp->pos.z - king_boom_boo_stage_main_points_1.z;
        ThrowBogySandglass(follower, (s32)(10430.38043493439 * atan2f(offsetXZ.x, offsetXZ.y)));
        return 0;
    }
    point = child->twp->pos;
    if (IsBigBogyPursuitHitActive(target) == 1) {
        heading = target->ctp->twp->ang.y + 0x4000;
        point.x += 20.0f * njSin(heading);
        point.z += 20.0f * njCos(heading);
    } else point.y += 20.0f;
    UpdateBogySandglassFollow(follower, &point, 0x4000);
    return 1;
}

void DrawBigBogyTargetShadow(task *tp)
{
    NJS_POINT3 position;
    u8 framePad[12]; // stack padding
    f32 minimum;
    if (tp != NULL) {
        position = tp->twp->pos;
        position.y -= 5.0f;
        if (position.y < (minimum = 0.2f + king_boom_boo_stage_main_points_1.y))
            position.y = minimum;
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslateV(NULL, &position);
        njScale(NULL, 9.0f, 1.0f, 9.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
        OffControl3D(0x2400);
    }
}

const NJS_POINT3 king_boom_boo_target_effects_points = {
ASSET_king_boom_boo_target_effects_points
};

void MakeBigBogyArenaTargetPoints(const NJS_POINT3 *input, s32 count, NJS_POINT3 *output)
{
    NJS_VECTOR offset;
    NJS_POINT3 local;
    s8 actual_count;
    s8 index;
    Angle angle;
    Angle angle_step;
    NJS_POINT3 *point;
    SubtractVectors(input, &king_boom_boo_stage_main_points_1, &offset);
    point = output;
    angle_step = 0x10000 / (actual_count = (s8)count);
    njPushMatrix(&nj_unit_matrix);
    njTranslateV(NULL, &king_boom_boo_stage_main_points_1);
    angle = 0;
    for (index = 0; index < actual_count; ++index) {
        local = king_boom_boo_target_effects_points;
        njPushMatrixEx();
        njRotateY(NULL, angle);
        njTranslateV(NULL, &offset);
        njCalcPoint(NULL, &local, point);
        njPopMatrixEx();
        angle += angle_step;
        point->y = 140.0f;
        ++point;
    }
    njPopMatrix(1);
}

void FindNearestBigBogyTargetPoint(s8 count, const NJS_POINT3 *points, const NJS_POINT3 *target, NJS_POINT3 *result)
{
    s8 index;
    NJS_POINT3 nearest;
    const NJS_POINT3 *cursor;
    f32 dx;
    f32 dz;
    f32 distance;
    f32 minimum;
    f32 squaredX;

    cursor = points;
    index = 0;
    while (index < count) {
        dx = target->x - cursor->x;
        squaredX = dx * dx;
        dz = target->z - cursor->z;
        distance = sqrtf(squaredX + dz * dz);
        if (index == 0) {
            minimum = distance;
            nearest = *cursor;
        } else if (distance < minimum) {
            minimum = distance;
            nearest = *cursor;
        }
        ++cursor;
        ++index;
    }
    *result = nearest; // DEV: original bug - A nonpositive count copies an uninitialized nearest point.
}
