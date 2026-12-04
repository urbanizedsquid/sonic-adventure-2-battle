#include "assets/ChaoMain/al_misc.inc"

#include <types.h>

f32 OnScreenScale_60_data_3F868 = 500.0f;

#pragma defer_codegen off

#include <include/chao/shared/al_misc.h>
#include <samt/sonic/move.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_world.h>
#include <Dolphin/OS/OSCache.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

/* These water constants and the final angle conversion scale have separate owners. */
extern const f32 al_calc_water_action_float_two;
extern const f32 al_minimal_float_one;
extern const f32 chaoDeepWaterGravityScale;
extern const f32 chaoWaterPushDirectionNormalizeThreshold;
extern const f32 chaoWaterPushVelocityCorrection;
extern const f32 chaoWaterRandomDrawSpeedThreshold;
extern const f32 chaoWaterHorizontalVelocityDamping;
extern const f32 chaoWaterVerticalVelocityDamping;
extern const f32 chaoMissingTaskDistance;
extern const f64 chaoAimRadiansToAngleScale;
extern const f32 al_misc_float_zero;
extern const f32 chaoOnScreenRightBoundary;
extern const f32 chaoOnScreenBottomBoundary;
extern const f32 chaoGroundStopSpeedThreshold;
extern const volatile f32 ChaoNegativeHalfTurnDegrees;
extern const f32 ChaoDegreesToAngleUnits;
extern f32 OnScreenScale_60_data_3F868;
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];

#include <chao/shared/al_parameter_skill.h>
extern void AL_SetMotionLink(task *tp, s32 motion);
extern task *CCL_IsHitKindWithNum2(task *tp, s32 info, u8 kind);
extern OBJ_EDITTABLE *set_read_stage(const char *name, s32 capacity);
extern Angle AdjustAngle(Angle from, Angle to, Angle speed);
extern Angle DiffAngle(Angle first, Angle second);
extern f32 atan2f(f32 y, f32 x);
extern void chDrawBillboardColorRectangle(NJS_POLYGON_VTX *vertices, s32 count, s32 flags);

/* GameCube's colored vertex chunk has a count at +4 and 16-byte entries. */
typedef struct {
    NJS_POINT3 position;
    u8 color[4];
} AL_MISC_COLORED_VERTEX;
typedef struct {
    u16 command;
    u16 size;
    u16 count;
    u16 first;
    AL_MISC_COLORED_VERTEX vertices[];
} AL_MISC_VERTEX_CHUNK;

typedef char misc_object_position[offsetof(NJS_CNK_OBJECT, pos) == 8 ? 1 : -1];
typedef char misc_object_angles[offsetof(NJS_CNK_OBJECT, ang) == 0x14 ? 1 : -1];
typedef char misc_object_child[offsetof(NJS_CNK_OBJECT, child) == 0x2C ? 1 : -1];
typedef char misc_object_sibling[offsetof(NJS_CNK_OBJECT, sibling) == 0x30 ? 1 : -1];
typedef char misc_rectangle_vertex[sizeof(NJS_POLYGON_VTX) == 0x10 ? 1 : -1];
typedef char misc_short_angles[sizeof(SAngle3) == 6 ? 1 : -1];
typedef char misc_output_angles[sizeof(Angle3) == 0xC ? 1 : -1];
typedef char misc_vertex_size[sizeof(AL_MISC_COLORED_VERTEX) == 0x10 ? 1 : -1];
typedef char misc_vertex_color[offsetof(AL_MISC_COLORED_VERTEX, color) == 0xC ? 1 : -1];
typedef char misc_vertex_start[offsetof(AL_MISC_VERTEX_CHUNK, vertices) == 8 ? 1 : -1];
typedef char misc_vertex_count[offsetof(AL_MISC_VERTEX_CHUNK, count) == 4 ? 1 : -1];
typedef char misc_camera_yaw[offsetof(camposwk, ang.y) == 0x10 ? 1 : -1];
typedef char misc_camera_vector[offsetof(camposwk, vec) == 0x18 ? 1 : -1];
size_assert(ALW_ENTRY_WORK, 0x48);
static_assert(offsetof(ALW_ENTRY_WORK, CamDist) == 0x30);
typedef char misc_move_flag[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char misc_move_gravity[offsetof(MOVE_WORK, Gravity) == 0x48 ? 1 : -1];
typedef char misc_move_aim[offsetof(MOVE_WORK, AimPos) == 0x54 ? 1 : -1];
typedef char misc_move_previous[offsetof(MOVE_WORK, PrePos) == 0x60 ? 1 : -1];
typedef char misc_move_water[offsetof(MOVE_WORK, WaterY) == 0xDC ? 1 : -1];
typedef char misc_skill_walk[offsetof(CHAO_GLOBAL, SkillWalk) == 0x126 ? 1 : -1];
typedef char misc_skill_run[offsetof(CHAO_GLOBAL, SkillRun) == 0x128 ? 1 : -1];
typedef char misc_skill_run2[offsetof(CHAO_GLOBAL, SkillRun2) == 0x12A ? 1 : -1];

void AL_CalcWaterAction(task *tp, f32 radius)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    if (move->WaterY > work->pos.y) {
        if (work->pos.y > move->WaterY - al_calc_water_action_float_two * radius) {
            move->Acc.y += (al_minimal_float_one / radius) *
                           (-move->Gravity * (move->WaterY - work->pos.y));
        } else {
            move->Acc.y += chaoDeepWaterGravityScale * move->Gravity;
        }
        if (CCL_IsPushed(tp)) {
            NJS_VECTOR delta;
            NJS_VECTOR direction;
            f32 velocity;
            f32 displacement;
            u8 framePad[52]; // stack padding
            delta.x = work->pos.x - move->PrePos.x;
            delta.y = work->pos.y - move->PrePos.y;
            delta.z = work->pos.z - move->PrePos.z;
            direction = delta;
            if (njScalor(&direction) >= chaoWaterPushDirectionNormalizeThreshold) njUnitVector(&direction);
            velocity = njInnerProduct(&direction, &move->Velo);
            displacement = njInnerProduct(&direction, &delta);
            if (displacement > velocity) {
                f32 correction = chaoWaterPushVelocityCorrection * (displacement - velocity);
                move->Velo.x += direction.x * correction;
                move->Velo.y += direction.y * correction;
                move->Velo.z += direction.z * correction;
            }
        }
        /* The Original consumes a random value in either speed branch. */
        if (njScalor(&move->Velo) > chaoWaterRandomDrawSpeedThreshold) (void)(f32)rand();
        else (void)rand();
        move->Velo.x *= chaoWaterHorizontalVelocityDamping;
        move->Velo.y *= chaoWaterVerticalVelocityDamping;
        move->Velo.z *= chaoWaterHorizontalVelocityDamping;
    }
}

task *AL_IsHitKindWithNum(task *tp, s32 info, u8 kind)
{
    CCL_ClearSearch();
    return CCL_IsHitKindWithNum2(tp, info, kind);
}

OBJ_EDITTABLE *AL_misc_3(const char *filename)
{
    /* The filename buffer begins at 0xC in the 0x120-byte native frame. */
    char name[276];
    char character;
    char *cursor = name;
    while ((character = *filename) != '.' && character != '\0') {
        *cursor = character;
        ++filename;
        ++cursor;
    }
    *cursor = '\0';
    return set_read_stage(name, 512);
}

void AL_misc_2(task *tp)
{
    u16 skill = AL_ParameterGetSkill(tp, 2);
    if (skill < ChaoGlobal.SkillWalk) AL_SetMotionLink(tp, 115);
    else if (skill < ChaoGlobal.SkillRun) AL_SetMotionLink(tp, 100);
    else if (skill < ChaoGlobal.SkillRun2) AL_SetMotionLink(tp, 101);
    else AL_SetMotionLink(tp, 102);
}

void AL_Brake(task *tp, f32 brake)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Velo.x *= brake;
        move->Velo.y *= brake;
        move->Velo.z *= brake;
    }
}

void AL_ForwardSpd(task *tp, f32 speed)
{
    taskwk *work = tp->twp;
    work->pos.x += speed * njSin(work->ang.y);
    work->pos.z += speed * njCos(work->ang.y);
}

void AL_ForwardAcc(task *tp, f32 acceleration)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    move->Acc.x = acceleration * njSin(work->ang.y);
    move->Acc.z = acceleration * njCos(work->ang.y);
}

f32 AL_CalcDistFromTask(const task *tp, const task *target)
{
    if (!tp || !target) return chaoMissingTaskDistance;
    return njDistanceP2P(&tp->twp->pos, &target->twp->pos);
}

Angle AL_TurnToTask(task *tp, const task *target, Angle speed)
{
    taskwk *work;
    MOVE_WORK *move;
    if (!tp || !target) return 0;
    work = tp->twp;
    move = GET_MOVE_WORK(tp);
    move->AimAng.y = AL_CalcTaskAngle(tp, target);
    work->ang.y = AdjustAngle(work->ang.y, move->AimAng.y, speed);
    return DiffAngle(move->AimAng.y, work->ang.y);
}

Angle AL_CalcTaskAngle(const task *tp, const task *target)
{
    const NJS_POINT3 *position = &tp->twp->pos;
    const NJS_POINT3 *other = &target->twp->pos;
    return (Angle)(chaoAimRadiansToAngleScale * atan2f(other->x - position->x,
                                                                        other->z - position->z));
}

void AL_misc_1(const NJS_CNK_OBJECT *first, const NJS_CNK_OBJECT *second,
               NJS_CNK_OBJECT *result, f32 ratio)
{
    f32 weights[2];
    NJS_CNK_MODEL *model = result->model;

    weights[0] = al_minimal_float_one - ratio;
    weights[1] = ratio;

    if (model) {
        const AL_MISC_VERTEX_CHUNK *vertexHeader = (const AL_MISC_VERTEX_CHUNK *)model->vlist;
        s32 count = vertexHeader->count;
        s32 index = 0;
        AL_MISC_COLORED_VERTEX *vertex = ((AL_MISC_VERTEX_CHUNK *)model->vlist)->vertices;
        const AL_MISC_COLORED_VERTEX *firstVertex = ((const AL_MISC_VERTEX_CHUNK *)first->model->vlist)->vertices;
        const AL_MISC_COLORED_VERTEX *secondVertex = ((const AL_MISC_VERTEX_CHUNK *)second->model->vlist)->vertices;

        for (; index < count; ++vertex, ++firstVertex, ++secondVertex, ++index) {
            u8 *color = vertex->color;
            const u8 *firstColor = firstVertex->color;
            const u8 *secondColor = secondVertex->color;
            s32 channel;

            vertex->position.x = firstVertex->position.x * weights[0] + secondVertex->position.x * weights[1];
            vertex->position.y = firstVertex->position.y * weights[0] + secondVertex->position.y * weights[1];
            vertex->position.z = firstVertex->position.z * weights[0] + secondVertex->position.z * weights[1];

            for (channel = 0; channel < 4; ++channel) {
                s32 value = *firstColor * weights[0] + *secondColor * weights[1];
                if (value < 0) {
                    value = 0;
                } else if (value > 255) {
                    value = 255;
                }
                *color = value;
                ++color;
                ++firstColor;
                ++secondColor;
            }
        }
        DCStoreRangeNoSync(((AL_MISC_VERTEX_CHUNK *)model->vlist)->vertices,
                           count * sizeof(AL_MISC_COLORED_VERTEX));
    }

    {
        const Angle3 *firstAngles = &first->ang;
        const Angle3 *secondAngles = &second->ang;
        Angle3 *angles = &result->ang;

        result->pos.x = first->pos.x * weights[0] + second->pos.x * weights[1];
        result->pos.y = first->pos.y * weights[0] + second->pos.y * weights[1];
        result->pos.z = first->pos.z * weights[0] + second->pos.z * weights[1];
        angles->x = firstAngles->x * weights[0] + secondAngles->x * weights[1];
        angles->y = firstAngles->y * weights[0] + secondAngles->y * weights[1];
        angles->z = firstAngles->z * weights[0] + secondAngles->z * weights[1];
    }

    if (result->child) {
        AL_misc_1(first->child, second->child, result->child, ratio);
    }
    if (result->sibling) {
        AL_misc_1(first->sibling, second->sibling, result->sibling, ratio);
    }
}

BOOL AL_IsOnScreen(const task *tp, f32 radius)
{
    return AL_IsOnScreen3(tp, radius, radius, al_misc_float_zero);
}

BOOL AL_IsOnScreen2(const task *tp, f32 radius, f32 offsetY)
{
    return AL_IsOnScreen3(tp, radius, radius, offsetY);
}

BOOL AL_IsOnScreen3(const task *tp, f32 radius, f32 halfHeight, f32 offsetY)
{
    taskwk *work = tp->twp;
    const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    NJS_POINT2 screen;
    NJS_POINT3 position = work->pos;
    NJS_VECTOR relative;
    f32 distance;
    f32 scale;
    f32 projection;
    position.y += offsetY;
    distance = njDistanceP2P(&camera->pos, &position);
    if (tp->fwp) GET_ALW_ENTRY_WORK(tp)->CamDist = distance;
    relative.x = position.x - camera->pos.x;
    relative.y = position.y - camera->pos.y;
    relative.z = position.z - camera->pos.z;
    if (-njInnerProduct(&pCameraLocations[CurrentCameraNumber]->vec, &relative) > radius) {
        Angle yaw = pCameraLocations[CurrentCameraNumber]->ang.y;
        NJS_VECTOR forward;
        NJS_VECTOR fromCamera;
        fromCamera.x = work->pos.x - camera->pos.x;
        fromCamera.y = work->pos.y - camera->pos.y;
        fromCamera.z = work->pos.z - camera->pos.z;
        forward.x = njSin(yaw);
        forward.y = al_misc_float_zero;
        forward.z = njCos(yaw);
        if (njInnerProduct(&fromCamera, &forward) > al_misc_float_zero) return FALSE;
    }
    projection = al_minimal_float_one / distance;
    scale = projection * OnScreenScale_60_data_3F868;
    projection = radius * scale;
    halfHeight *= scale;
    njProjectScreen(NULL, &position, &screen);
    if ((screen.x + projection < al_misc_float_zero ||
         chaoOnScreenRightBoundary < screen.x - projection ||
         screen.y + halfHeight < al_misc_float_zero ||
         chaoOnScreenBottomBoundary < screen.y - halfHeight) && distance > radius)
        return FALSE;
    return TRUE;
}

BOOL AL_IsGroundStop(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        NJS_VECTOR horizontal;
        horizontal.x = move->Velo.x;
        horizontal.y = al_misc_float_zero;
        horizontal.z = move->Velo.z;
        if (njScalor(&horizontal) < chaoGroundStopSpeedThreshold) return TRUE;
    }
    return FALSE;
}

f32 AL_Dist2FromAim(task *tp)
{
    const NJS_POINT3 *position = &tp->twp->pos;
    const NJS_POINT3 *aim = &GET_MOVE_WORK(tp)->AimPos;
    f32 x = aim->x - position->x;
    f32 z = aim->z - position->z;
    f32 xSquared = x * x;
    f32 zSquared = z * z;
    return xSquared + zSquared;
}

void AL_DrawRectangle2(s32 left, s32 top, s32 right, s32 bottom, u32 color, f32 depth)
{
    NJS_POLYGON_VTX vertices[4];
    vertices[0].x = (f32)left;
    vertices[0].y = (f32)top;
    vertices[0].z = depth;
    vertices[0].col = color;
    vertices[1].x = (f32)left;
    vertices[1].y = (f32)bottom;
    vertices[1].z = depth;
    vertices[1].col = color;
    vertices[2].x = (f32)right;
    vertices[2].y = (f32)top;
    vertices[2].z = depth;
    vertices[2].col = color;
    vertices[3].x = (f32)right;
    vertices[3].y = (f32)bottom;
    vertices[3].z = depth;
    vertices[3].col = color;
    chDrawBillboardColorRectangle(vertices, 4, 1);
}

/* Movement and screen constants in their native order. */
const f32 chaoMissingTaskDistance =
ASSET_chaoMissingTaskDistance
;
const f64 chaoAimRadiansToAngleScale =
ASSET_lbl_60_rodata_5F08
;
const f32 al_misc_float_zero =
ASSET_al_misc_float_zero
;
const f32 chaoOnScreenRightBoundary =
ASSET_lbl_60_rodata_5F14
;
const f32 chaoOnScreenBottomBoundary =
ASSET_lbl_60_rodata_5F18
;
const f32 chaoGroundStopSpeedThreshold =
ASSET_lbl_60_rodata_5F1C
;

void AL_InterpolateSAngle(const SAngle3 *first, const SAngle3 *second,
                          Angle3 *answer, f32 ratio)
{
    const u16 *from = first->axis;
    const u16 *to = second->axis;
    f32 startX = *from++ * (360.0 / 65536.0);
    f32 startY = *from++ * (360.0 / 65536.0);
    f32 startZ = *from++ * (360.0 / 65536.0);
    f32 deltaX = *to++ * (360.0 / 65536.0);
    f32 deltaY = *to++ * (360.0 / 65536.0);
    f32 deltaZ = *to++ * (360.0 / 65536.0);

    deltaX -= startX;
    deltaY -= startY;
    deltaZ -= startZ;

    while (deltaX > 180.0f) deltaX -= 360.0f;
    while (deltaX < ChaoNegativeHalfTurnDegrees) deltaX += 360.0f;
    while (deltaY > 180.0f) deltaY -= 360.0f;
    while (deltaY < ChaoNegativeHalfTurnDegrees) deltaY += 360.0f;
    while (deltaZ > 180.0f) deltaZ -= 360.0f;
    while (deltaZ < ChaoNegativeHalfTurnDegrees) deltaZ += 360.0f;

    answer->x = (Angle)((startX + deltaX * ratio) * ChaoDegreesToAngleUnits);
    answer->y = (Angle)((startY + deltaY * ratio) * ChaoDegreesToAngleUnits);
    answer->z = (Angle)((startZ + deltaZ * ratio) * ChaoDegreesToAngleUnits);
}

void AL_InterpolateAngle(const Angle3 *first, const Angle3 *second,
                         Angle3 *answer, f32 ratio)
{
    const Angle *from = first->axis;
    const Angle *to = second->axis;
    f32 startX = *from++ * (360.0 / 65536.0);
    f32 startY = *from++ * (360.0 / 65536.0);
    f32 startZ = *from++ * (360.0 / 65536.0);
    f32 deltaX = *to++ * (360.0 / 65536.0);
    f32 deltaY = *to++ * (360.0 / 65536.0);
    f32 deltaZ = *to++ * (360.0 / 65536.0);

    deltaX -= startX;
    deltaY -= startY;
    deltaZ -= startZ;

    while (deltaX > 180.0f) deltaX -= 360.0f;
    while (deltaX < ChaoNegativeHalfTurnDegrees) deltaX += 360.0f;
    while (deltaY > 180.0f) deltaY -= 360.0f;
    while (deltaY < ChaoNegativeHalfTurnDegrees) deltaY += 360.0f;
    while (deltaZ > 180.0f) deltaZ -= 360.0f;
    while (deltaZ < ChaoNegativeHalfTurnDegrees) deltaZ += 360.0f;

    answer->x = (Angle)((startX + deltaX * ratio) * ChaoDegreesToAngleUnits);
    answer->y = (Angle)((startY + deltaY * ratio) * ChaoDegreesToAngleUnits);
    answer->z = (Angle)((startZ + deltaZ * ratio) * ChaoDegreesToAngleUnits);
}

#include "sa2b_types.h"

const volatile f32 ChaoNegativeHalfTurnDegrees =
ASSET_ChaoNegativeHalfTurnDegrees
;
const f32 ChaoDegreesToAngleUnits =
ASSET_ChaoDegreesToAngleUnits
;
