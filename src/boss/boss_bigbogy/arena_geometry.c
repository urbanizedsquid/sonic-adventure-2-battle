#include "assets/boss_bigbogyD/fire_breath_ru.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

f32 king_boom_boo_fire_breath_runtime_settings_float_values_1[10] = {
ASSET_king_boom_boo_fire_breath_runtime_settings_float_values_1
};

Angle king_boom_boo_fire_breath_runtime_settings_angles_1 =
ASSET_king_boom_boo_fire_breath_runtime_settings_angles_1
;

char king_boom_boo_bogy_fire_bowl_exec_text[17] __attribute__((aligned(4))) = "BogyFireBowlExec";
char king_boom_boo_bogy_fire_wall_exec_text[17] __attribute__((aligned(4))) = "BogyFireWallExec";
char king_boom_boo_bogy_fire_breath_bexec_text[20] __attribute__((aligned(4))) = "BogyFireBreathBExec";
char king_boom_boo_bogy_colli_exec_text[14] __attribute__((aligned(4))) = "BogyColliExec";

Angle king_boom_boo_fire_breath_runtime_settings_angles_2 =
ASSET_king_boom_boo_fire_breath_runtime_settings_angles_2
;
f32 king_boom_boo_fire_breath_runtime_settings_float_values_2[5] = {
ASSET_king_boom_boo_fire_breath_runtime_settings_float_values_2
};

#include "assets/boss_bigbogyD/arena_geometry.inc"

#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>

#include <MAIN/ninja_unit_matrix_api.h>
extern const NJS_POINT3 king_boom_boo_stage_main_points_1;

f32 atan2f(f32 y, f32 x);
f32 sqrtf(f32 value);

extern char king_boom_boo_bogy_colli_exec_text[];
extern const f32 kingBoomBooArenaClampRadius;

s32 IsBossOrbitReversed(void);
task *GetBigBogyTask(void);
s32 GetBigBogyMode(void);

s32 IsBigBogyBreathActive(void)
{
    if ((s8)GetBigBogyMode() == 6)
        return 1;
    return 0;
}

f32 GetBigBogyArenaRadius(const NJS_POINT3 *point, NJS_VECTOR *out)
{
    NJS_VECTOR delta;
    f32 distance;

    delta.x = point->x - king_boom_boo_stage_main_points_1.x;
    delta.y = 0.0f;
    delta.z = point->z - king_boom_boo_stage_main_points_1.z;
    distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
    if (out != NULL) {
        *out = delta;
    }
    return distance;
}

void GetBigBogyArenaOffsetPoint(const NJS_POINT3 *offset, NJS_POINT3 *out)
{
    NJS_POINT3 point;
    point.x = king_boom_boo_stage_main_points_1.x + offset->x;
    point.y = king_boom_boo_stage_main_points_1.y;
    point.z = king_boom_boo_stage_main_points_1.z + offset->z;
    *out = point;
}

void GetBigBogyArenaRadialPoint(const NJS_VECTOR *input, f32 radius, NJS_POINT3 *out)
{
    NJS_POINT3 point;
    NJS_VECTOR direction = *input;

    njUnitVector(&direction);
    point.x = king_boom_boo_stage_main_points_1.x + direction.x * radius;
    point.y = king_boom_boo_stage_main_points_1.y;
    point.z = king_boom_boo_stage_main_points_1.z + direction.z * radius;
    *out = point;
}

void GetBigBogyArenaPolarPoint(Angle angle, f32 radius, NJS_POINT3 *out)
{
    NJS_POINT3 point;

    point.x = king_boom_boo_stage_main_points_1.x + radius * njSin(angle);
    point.y = king_boom_boo_stage_main_points_1.y;
    point.z = king_boom_boo_stage_main_points_1.z + radius * njCos(angle);
    *out = point;
}

void ProjectBigBogyArenaPoint(const NJS_POINT3 *position, f32 radius, NJS_POINT3 *out)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;

    GetBigBogyArenaRadius(position, &direction);
    njUnitVector(&direction);
    point.x = king_boom_boo_stage_main_points_1.x + direction.x * radius;
    point.y = king_boom_boo_stage_main_points_1.y;
    point.z = king_boom_boo_stage_main_points_1.z + direction.z * radius;
    *out = point;
}

Angle GetBigBogyArenaTangent(task *tp, const NJS_POINT3 *position)
{
    const NJS_POINT3 *center = &king_boom_boo_stage_main_points_1;
    NJS_VECTOR direction;
    f32 radians;
    Angle angle;
    u32 heading;

    direction.x = position->x - center->x;
    direction.z = position->z - center->z;
    radians = atan2f(direction.x, direction.z);
    angle = (Angle)(10430.38043493439 * radians);
    heading = (u16)(angle + 0x4000);

    GetBigBogyTask();
    if ((s8)IsBossOrbitReversed() == 1)
        heading += 0x8000;
    return (u16)heading;
}

void ClampBigBogyArenaRadius(task *tp, const NJS_POINT3 *input, NJS_POINT3 *output)
{
    NJS_POINT3 point = *input;
    NJS_VECTOR direction;

    if (GetBigBogyArenaRadius(&point, &direction) == kingBoomBooArenaClampRadius) {
        *output = point;
    } else {
        GetBigBogyArenaRadialPoint(&direction, kingBoomBooArenaClampRadius, &point);
        point.y = input->y;
        *output = point;
    }
}

Angle RotateBigBogyArenaPoint(task *tp, const NJS_POINT3 *point, Angle amount, NJS_POINT3 *result)
{
    NJS_POINT3 clamped;
    Angle rotatedHeading;
    NJS_VECTOR direction;
    NJS_POINT3 rotated;
    Angle heading;
    Angle rotation;

    heading = GetBigBogyArenaTangent(NULL, point);
    ClampBigBogyArenaRadius(tp, point, &clamped);
    // The arena supplies the rotation direction while the boss is active.
    if (GetBigBogyTask() != NULL) {
        if ((s8)IsBossOrbitReversed() == 1)
            rotation = amount;
        else
            rotation = -amount;
    }
    GetBigBogyArenaRadius(&clamped, &direction);
    njPushMatrix(&nj_unit_matrix);
    // DEV: original bug - without a boss task, rotation is unassigned when used.
    njRotateY(NULL, rotation);
    njCalcVector(NULL, &direction, &direction);
    njPopMatrix(1);
    GetBigBogyArenaOffsetPoint(&direction, &rotated);
    *result = rotated;
    rotatedHeading = heading + rotation;
    return rotatedHeading;
}

void GetBigBogyCameraStep(const NJS_POINT3 *from, const NJS_POINT3 *to, u16 count,
                          NJS_VECTOR *output)
{
    NJS_VECTOR delta;
    f32 first = 1.0f / sqrtf((f32)count);
    f32 second = 1.0f / sqrtf((f32)count);
    f32 factor = second * first;

    delta.x = to->x - from->x;
    delta.y = to->y - from->y;
    delta.z = to->z - from->z;
    delta.x *= factor;
    delta.y *= factor;
    delta.z *= factor;
    *output = delta;
}

Angle GetBigBogyArenaAngleDifference(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    Angle a = (s32)(10430.38043493439 * atan2f(first->x - king_boom_boo_stage_main_points_1.x,
                                              first->z - king_boom_boo_stage_main_points_1.z));
    Angle b = (s32)(10430.38043493439 * atan2f(second->x - king_boom_boo_stage_main_points_1.x,
                                              second->z - king_boom_boo_stage_main_points_1.z));
    return DiffAngle(a, b);
}

void OffsetBigBogyPointXZ(NJS_POINT3 *point, Angle angle, f32 distance)
{
    point->x += distance * njSin(angle);
    point->z += distance * njCos(angle);
}

void SetBigBogyVectorXZ(NJS_POINT3 *point, Angle angle, f32 radius)
{
    point->x = radius * njSin(angle);
    point->z = radius * njCos(angle);
}



void BogyColliExec_Destroy(task *tp)
{
}


void BogyColliExec(task *tp)
{
    CCL_Entry( tp );
}


const CCL_INFO king_boom_boo_arena_geometry_collision_shapes[2] = {
ASSET_king_boom_boo_arena_geometry_collision_shapes
};

task *CreateBigBogyCollisionTask(void)
{
    colliwk *collision;
    task *tp = CreateElementalTask(IM_TWK, LEV_2, BogyColliExec, king_boom_boo_bogy_colli_exec_text);
    if (tp == NULL)
        return NULL;
    tp->dest = BogyColliExec_Destroy;
    CCL_Init(tp, (CCL_INFO *)king_boom_boo_arena_geometry_collision_shapes, 2, 4);
    collision = tp->twp->cwp;
    collision->flag &= ~0x40;
    CCL_SetRange(tp, 1000.0f);
    return tp;
}
