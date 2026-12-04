#include "assets/main/object_movable.inc"

#include <MAIN/stage_number_api.h>
#include <samt/core.h>
#include <common/stage_resource_types.h>

/* Per-switch flags read by the stage switch routines. */
u8 stageSwitchStateBits[32];
int stageInteractionFlags;
int movableObjectUpdateFlags;
s32 stageObjectCollisionUsers;
int stageObjectInstanceCount;
void FillMemoryBytes(void *destination, u8 value, u32 size);


void ResetStageInteractionFlags(void) {
    stageInteractionFlags = 0;
}


void InitStageObjectState(void) {
    FillMemoryBytes(stageSwitchStateBits, 0U, sizeof(stageSwitchStateBits));
    /* Original intentionally leaves this block's final word untouched. */
    FillMemoryBytes(&stage_resource_state, 0U, sizeof(stage_resource_state));
    stageObjectCollisionUsers = 0;
    movableObjectUpdateFlags = 0;
    if ((GetStageNum() < 0x22) || (GetStageNum() > 0x26)) {
        stageInteractionFlags &= 0xFFFFFF00;
    }
}

#include <MAIN/object_movable.h>

typedef struct ObjectContactTransform {
    const NJS_MATRIX *basis;
    const taskwk *work;
} ObjectContactTransform;
size_assert(ObjectContactTransform, 8);

void ObjectMovableRegisterCollision(task *tp)
{
    taskwk *work;
    motionwk *motion;
    work = tp->twp;
    motion = tp->mwp;
    CCL_Entry(tp);
    work->flag &= 0xFFFFFFC7;
    if (motion != NULL)
    {
        motion->acc.x = motion->acc.y = motion->acc.z = object_movable_float_zero;
    }
}

void ObjectMovableUpdateLarge(task *tp)
{
    taskwk *t = tp->twp;
    motionwk *m = tp->mwp;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    f32 gravity;
    s32 result;
    s32 contact_mode;
    if (!(t->flag & 0x8000))
    {
        if (t->flag & 1)
        {
            m->spd.y = gravity = object_movable_float_zero;
        }
        else gravity = movableObjectDefaultGravity;
        if (!(t->flag & 1))
        {
            m->spd.x *= movableObjectAirHorizontalDamping;
            m->spd.z *= movableObjectAirHorizontalDamping;
        }
        else
        {
            m->spd.x *= movableObjectGroundHorizontalDamping;
            m->spd.z *= movableObjectGroundHorizontalDamping;
            if (__fabsf(m->spd.x) <= object_movable_float_one) m->spd.x = object_movable_float_zero;
            if (__fabsf(m->spd.z) <= object_movable_float_one) m->spd.z = object_movable_float_zero;
        }
        m->spd.y += gravity;
        if (m->spd.y > movableObjectMaxVerticalSpeed) m->spd.y = movableObjectMaxVerticalSpeed;
        else if (m->spd.y < movableObjectMinVerticalSpeed) m->spd.y = movableObjectMinVerticalSpeed;
        if (!(t->flag & 1))
        {
            position = t->pos;
            velocity.x = m->spd.x + m->acc.x;
            velocity.y = m->spd.y + m->acc.y;
            velocity.z = m->spd.z + m->acc.z;
            angle = t->ang;
            offset.x = object_movable_float_zero;
            offset.y = movableLargeInitialCollisionOffsetY;
            offset.z = object_movable_float_zero;
            {
                NJS_VECTOR local;
                local.x = offset.x;
                local.y = offset.y;
                local.z = offset.z;
                njPushMatrix(&nj_unit_matrix);
                njRotateZ(0, t->ang.z);
                njRotateX(0, t->ang.x);
                njRotateY(0, t->ang.y);
                njCalcVector(0, &local, &offset);
                njPopMatrix(1);
            }
            njAddVector(&position, &offset);
            result = ResolveLandSphereCollision(&position, &velocity, &angle, 2, movableLargeMediumCollisionRadius);
            contact_mode = t->flag & 2;
            if ((contact_mode && (result & 1)) || (!contact_mode && result))
            {
                t->pos.x = position.x + velocity.x;
                t->pos.y = position.y + velocity.y;
                t->pos.z = position.z + velocity.z;
                t->ang = angle;
                offset.x = object_movable_float_zero;
                offset.y = movableLargeSecondaryCollisionOffsetY;
                offset.z = object_movable_float_zero;
                {
                    NJS_VECTOR local;
                    local.x = offset.x;
                    local.y = offset.y;
                    local.z = offset.z;
                    njPushMatrix(&nj_unit_matrix);
                    njRotateZ(0, t->ang.z);
                    njRotateX(0, t->ang.x);
                    njRotateY(0, t->ang.y);
                    njCalcVector(0, &local, &offset);
                    njPopMatrix(1);
                }
                njSubVector(&t->pos, &offset);
                t->flag |= 1;
            }
            else
            {
                if (contact_mode && (result & 2))
                {
                    t->pos.x = position.x + velocity.x;
                    t->pos.y = position.y + velocity.y;
                    t->pos.z = position.z + velocity.z;
                    offset.x = object_movable_float_zero;
                    offset.y = movableLargeSecondaryCollisionOffsetY;
                    offset.z = object_movable_float_zero;
                    {
                        NJS_VECTOR localOffset;
                        ObjectContactTransform transform;

                        transform.basis = &nj_unit_matrix;
                        localOffset.x = offset.x;
                        localOffset.y = offset.y;
                        localOffset.z = offset.z;
                        transform.work = t;
                        njPushMatrix(transform.basis);
                        njRotateZ(0, transform.work->ang.z);
                        njRotateX(0, transform.work->ang.x);
                        njRotateY(0, transform.work->ang.y);
                        njCalcVector(0, &localOffset, &offset);
                        njPopMatrix(1);
                    }
                    njSubVector(&t->pos, &offset);
                }
                else
                {
                    t->pos.x += m->spd.x;
                    t->pos.y += m->spd.y;
                    t->pos.z += m->spd.z;
                }
                t->ang.x = 0;
                t->ang.z = 0;
                t->flag &= ~1;
            }
        }
    }
    else t->flag &= ~1;
    if (!(t->flag & 0x8000)) CCL_Entry(tp);
    t->flag &= ~0x38;
    if (m)
    {
        m->acc.z = object_movable_float_zero;
        m->acc.y = object_movable_float_zero;
        m->acc.x = object_movable_float_zero;
    }
}

void ObjectMovableUpdateMedium(task *tp)
{
    taskwk *t = tp->twp;
    motionwk *m = tp->mwp;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    f32 gravity;
    s32 result;
    s32 contact_mode;
    {
        if (t->flag & 1)
        {
            m->spd.y = gravity = object_movable_float_zero;
        }
        else gravity = movableObjectDefaultGravity;
        if (!(t->flag & 1))
        {
            m->spd.x *= movableObjectAirHorizontalDamping;
            m->spd.z *= movableObjectAirHorizontalDamping;
        }
        else
        {
            m->spd.x *= movableObjectGroundHorizontalDamping;
            m->spd.z *= movableObjectGroundHorizontalDamping;
            if (__fabsf(m->spd.x) <= object_movable_float_one) m->spd.x = object_movable_float_zero;
            if (__fabsf(m->spd.z) <= object_movable_float_one) m->spd.z = object_movable_float_zero;
        }
        m->spd.y += gravity;
        if (m->spd.y > movableObjectMaxVerticalSpeed) m->spd.y = movableObjectMaxVerticalSpeed;
        else if (m->spd.y < movableObjectMinVerticalSpeed) m->spd.y = movableObjectMinVerticalSpeed;
        if (!(t->flag & 1) || object_movable_float_zero != njScalor(&m->acc))
        {
            position = t->pos;
            velocity.x = m->spd.x + m->acc.x;
            velocity.y = m->spd.y + m->acc.y;
            velocity.z = m->spd.z + m->acc.z;
            angle = t->ang;
            offset.x = object_movable_float_zero;
            offset.y = movableMediumInitialCollisionOffsetY;
            offset.z = object_movable_float_zero;
            {
                NJS_VECTOR local;
                local.x = offset.x;
                local.y = offset.y;
                local.z = offset.z;
                njPushMatrix(&nj_unit_matrix);
                njRotateZ(0, t->ang.z);
                njRotateX(0, t->ang.x);
                njRotateY(0, t->ang.y);
                njCalcVector(0, &local, &offset);
                njPopMatrix(1);
            }
            njAddVector(&position, &offset);
            result = ResolveLandSphereCollision(&position, &velocity, &angle, 2, movableLargeMediumCollisionRadius);
            contact_mode = t->flag & 2;
            if ((contact_mode && (result & 1)) || (!contact_mode && result))
            {
                t->pos.x = position.x + velocity.x;
                t->pos.y = position.y + velocity.y;
                t->pos.z = position.z + velocity.z;
                t->ang = angle;
                offset.x = object_movable_float_zero;
                offset.y = movableLargeMediumCollisionRadius;
                offset.z = object_movable_float_zero;
                {
                    NJS_VECTOR local;
                    local.x = offset.x;
                    local.y = offset.y;
                    local.z = offset.z;
                    njPushMatrix(&nj_unit_matrix);
                    njRotateZ(0, t->ang.z);
                    njRotateX(0, t->ang.x);
                    njRotateY(0, t->ang.y);
                    njCalcVector(0, &local, &offset);
                    njPopMatrix(1);
                }
                njSubVector(&t->pos, &offset);
                t->flag |= 1;
            }
            else
            {
                if (contact_mode && (result & 2))
                {
                    t->pos.x = position.x + velocity.x;
                    t->pos.y = position.y + velocity.y;
                    t->pos.z = position.z + velocity.z;
                    offset.x = object_movable_float_zero;
                    offset.y = movableLargeMediumCollisionRadius;
                    offset.z = object_movable_float_zero;
                    {
                        NJS_VECTOR localOffset;
                        ObjectContactTransform transform;

                        transform.basis = &nj_unit_matrix;
                        localOffset.x = offset.x;
                        localOffset.y = offset.y;
                        localOffset.z = offset.z;
                        transform.work = t;
                        njPushMatrix(transform.basis);
                        njRotateZ(0, transform.work->ang.z);
                        njRotateX(0, transform.work->ang.x);
                        njRotateY(0, transform.work->ang.y);
                        njCalcVector(0, &localOffset, &offset);
                        njPopMatrix(1);
                    }
                    njSubVector(&t->pos, &offset);
                }
                else
                {
                    t->pos.x += m->spd.x;
                    t->pos.y += m->spd.y;
                    t->pos.z += m->spd.z;
                }
                t->ang.x = 0;
                t->ang.z = 0;
                t->flag &= ~1;
            }
        }
    }
    if (!(t->flag & 0x8000)) CCL_Entry(tp);
    t->flag &= ~0x38;
    if (m)
    {
        m->acc.z = object_movable_float_zero;
        m->acc.y = object_movable_float_zero;
        m->acc.x = object_movable_float_zero;
    }
}

void ObjectMovableUpdateSmall(task *tp)
{
    taskwk *t = tp->twp;
    motionwk *m = tp->mwp;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    s32 result;
    s32 contact_mode;
    if (!(t->flag & 0x8000))
    {
        if (t->flag & 1)
        {
            m->acc.y = object_movable_float_zero;
            m->spd.y = object_movable_float_zero;
        }
        else m->acc.y = movableSmallDefaultVerticalAcceleration;
        if (!(t->flag & 1))
        {
            m->spd.x *= movableSmallHorizontalDamping;
            m->spd.z *= movableSmallHorizontalDamping;
        }
        else
        {
            m->spd.x *= movableObjectGroundHorizontalDamping;
            m->spd.z *= movableObjectGroundHorizontalDamping;
            if (__fabsf(m->spd.x) <= object_movable_float_one) m->spd.x = object_movable_float_zero;
            if (__fabsf(m->spd.z) <= object_movable_float_one) m->spd.z = object_movable_float_zero;
        }
        m->spd.y += m->acc.y;
        if (m->spd.y > movableObjectMaxVerticalSpeed) m->spd.y = movableObjectMaxVerticalSpeed;
        else if (m->spd.y < movableObjectMinVerticalSpeed) m->spd.y = movableObjectMinVerticalSpeed;
        {
            position = t->pos;
            velocity.x = m->spd.x + m->acc.x;
            velocity.y = m->spd.y + m->acc.y;
            velocity.z = m->spd.z + m->acc.z;
            angle = t->ang;
            offset.x = object_movable_float_zero;
            offset.y = movableSmallInitialCollisionOffsetY;
            offset.z = object_movable_float_zero;
            {
                NJS_VECTOR local;
                local.x = offset.x;
                local.y = offset.y;
                local.z = offset.z;
                njPushMatrix(&nj_unit_matrix);
                njRotateZ(0, t->ang.z);
                njRotateX(0, t->ang.x);
                njRotateY(0, t->ang.y);
                njCalcVector(0, &local, &offset);
                njPopMatrix(1);
            }
            njAddVector(&position, &offset);
            result = ResolveLandSphereCollision(&position, &velocity, &angle, 2, movableSmallCollisionRadius);
            contact_mode = t->flag & 2;
            if ((contact_mode && (result & 1)) || (!contact_mode && result))
            {
                t->pos.x = position.x + velocity.x;
                t->pos.y = position.y + velocity.y;
                t->pos.z = position.z + velocity.z;
                t->ang = angle;
                offset.x = object_movable_float_zero;
                offset.y = movableSmallCollisionRadius;
                offset.z = object_movable_float_zero;
                {
                    NJS_VECTOR local;
                    local.x = offset.x;
                    local.y = offset.y;
                    local.z = offset.z;
                    njPushMatrix(&nj_unit_matrix);
                    njRotateZ(0, t->ang.z);
                    njRotateX(0, t->ang.x);
                    njRotateY(0, t->ang.y);
                    njCalcVector(0, &local, &offset);
                    njPopMatrix(1);
                }
                njSubVector(&t->pos, &offset);
                t->flag |= 1;
            }
            else
            {
                if (contact_mode && (result & 2))
                {
                    t->pos.x = position.x + velocity.x;
                    t->pos.y = position.y + velocity.y;
                    t->pos.z = position.z + velocity.z;
                    offset.x = object_movable_float_zero;
                    offset.y = movableSmallCollisionRadius;
                    offset.z = object_movable_float_zero;
                    {
                        NJS_VECTOR localOffset;
                        ObjectContactTransform transform;

                        transform.basis = &nj_unit_matrix;
                        localOffset.x = offset.x;
                        localOffset.y = offset.y;
                        localOffset.z = offset.z;
                        transform.work = t;
                        njPushMatrix(transform.basis);
                        njRotateZ(0, transform.work->ang.z);
                        njRotateX(0, transform.work->ang.x);
                        njRotateY(0, transform.work->ang.y);
                        njCalcVector(0, &localOffset, &offset);
                        njPopMatrix(1);
                    }
                    njSubVector(&t->pos, &offset);
                    m->spd.x *= movableObjectGroundHorizontalDamping;
                    m->spd.z *= movableObjectGroundHorizontalDamping;
                }
                else
                {
                    t->pos.x += m->spd.x;
                    t->pos.y += m->spd.y;
                    t->pos.z += m->spd.z;
                }
                t->ang.x = 0;
                t->ang.z = 0;
                t->flag &= ~1;
            }
        }
    }
    else t->flag &= ~1;
    if (!(t->flag & 0x8000))
    {
        CCL_Entry(tp);
        t->flag &= ~0x38;
        if (m)
        {
            m->acc.z = object_movable_float_zero;
            m->acc.y = object_movable_float_zero;
            m->acc.x = object_movable_float_zero;
        }
    }
}

s32 ObjectMovableInitialize(taskwk *work, void *move, s32 mode)
{
    if (!move) return 0;
    switch (mode)
    {
    case 10:
        work->flag |= 0x240;
        break;
    case 11:
        work->flag |= 0x440;
        break;
    case 12:
        work->flag |= 0x240;
        break;
    case 13:
        work->flag |= 0x840;
        break;
    case 14:
        work->flag |= 0x1040;
        break;
    default:
        return 0;
    }
    work->id = (u8)mode;
    return 1;
}

const f32 object_movable_float_zero =
ASSET_object_movable_float_zero
;
const f32 movableObjectDefaultGravity =
ASSET_movableObjectDefaultGravity
;
const f32 movableObjectAirHorizontalDamping =
ASSET_movableObjectAirHorizontalDamping
;
const f32 movableObjectGroundHorizontalDamping =
ASSET_movableObjectGroundHorizontalDamping
;
const f32 object_movable_float_one =
ASSET_object_movable_float_one
;
const f32 movableObjectMaxVerticalSpeed =
ASSET_movableObjectMaxVerticalSpeed
;
const f32 movableObjectMinVerticalSpeed =
ASSET_movableObjectMinVerticalSpeed
;
const f32 movableLargeInitialCollisionOffsetY =
ASSET_movableLargeInitialCollisionOffsetY
;
const f32 movableLargeMediumCollisionRadius =
ASSET_movableLargeMediumCollisionRadius
;
const f32 movableLargeSecondaryCollisionOffsetY =
ASSET_movableLargeSecondaryCollisionOffsetY
;
const f32 movableMediumInitialCollisionOffsetY =
ASSET_movableMediumInitialCollisionOffsetY
;
const f32 movableSmallDefaultVerticalAcceleration =
ASSET_movableSmallDefaultVerticalAcceleration
;
const f32 movableSmallHorizontalDamping =
ASSET_movableSmallHorizontalDamping
;
const f32 movableSmallInitialCollisionOffsetY =
ASSET_movableSmallInitialCollisionOffsetY
;

const f32 movableSmallCollisionRadius =
ASSET_movableSmallCollisionRadius
;

StageResourceState stage_resource_state = {0};

/* Input buffer for stage resource requests. */
void *movableObjectResourceBuffer = (void *)0x80FFFE60;
