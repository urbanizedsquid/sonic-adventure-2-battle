#include <common/golem_platform.h>

#define GOLEM_PLATFORM_COLLISION_SCALE(object, axis, index) ((object)->scl.axis)

#define PLATFORM_RANGE_INDEX(tp) (((tp)->twp->ang.z & 0xFF) % 6)
#define PLATFORM_Y_OFFSET (-10.0f)
#define PLATFORM_DISPLACEMENT(tp) ((tp)->twp->scl.y * (njCos( \
    (((tp)->twp->ang.y & 0xFF) << 8) + (u32)sa2GameState.stageFrameCount * (tp)->twp->ang.x) - 1.0f))
#define PLATFORM_ORIGIN(tp) ((NJS_POINT3 *)(tp)->awp)

void CreateGolemPlatform(task *tp)
{
    taskwk *work = tp->twp;
    GolemPlatformCollisionObject *object;

    PLATFORM_ORIGIN(tp)->x = work->pos.x;
    PLATFORM_ORIGIN(tp)->y = work->pos.y;
    PLATFORM_ORIGIN(tp)->z = work->pos.z;
    work->pos.y += PLATFORM_DISPLACEMENT(tp);
    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawGolemPlatform;
    tp->exec = UpdateGolemPlatform;
    tp->dest = DestroyGolemPlatform;

    object = LandAllocMobileObject();
    *object = *PlatformCollisions[PLATFORM_RANGE_INDEX(tp)];
    tp->mwp = (motionwk *)object;
    object->evalflags &= ~7u;
    GOLEM_PLATFORM_COLLISION_SCALE(object, x, 0) = GOLEM_PLATFORM_COLLISION_SCALE(object, z, 2) = 1.1f * (1.0f + tp->twp->scl.x);
    GOLEM_PLATFORM_COLLISION_SCALE(object, y, 1) = 1.0f;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = PLATFORM_Y_OFFSET + work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x28000001, tp, object);
}

void DestroyGolemPlatform(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

void UpdateGolemPlatform(task *tp)
{
    taskwk *work = tp->twp;
    GolemPlatformCollisionObject *object;
    NJS_POINT3 next;
    f32 displacement;

    if (CheckRangeOut(tp))
        return;
    object = (GolemPlatformCollisionObject *)tp->mwp;
    displacement = PLATFORM_DISPLACEMENT(tp);
    next.x = PLATFORM_ORIGIN(tp)->x;
    next.y = PLATFORM_ORIGIN(tp)->y + displacement;
    next.z = PLATFORM_ORIGIN(tp)->z;
    tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = next.x - work->pos.x;
    tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = next.y - work->pos.y;
    tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = next.z - work->pos.z;
    work->pos = next;
    object->pos.x = work->pos.x;
    object->pos.y = PLATFORM_Y_OFFSET + work->pos.y;
    object->pos.z = work->pos.z;
    if (EitherPlayerWithinSphere(&object->pos, 25.0f + PlatformRanges[PLATFORM_RANGE_INDEX(tp)]))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void DrawGolemPlatform(task *tp)
{
    struct {
        task *owner;
        taskwk *work;
    } drawState;
    NJS_VECTOR scale;
    NJS_POINT3 pos;
    Angle3 ang;

    drawState.owner = tp;
    drawState.work = tp->twp;
    scale.x = scale.z = 1.0f + drawState.work->scl.x;
    scale.y = 1.0f;
    OnControl3D(0x2400);
    pos = drawState.work->pos;
    pos.y += PLATFORM_Y_OFFSET;
    ang.x = ang.z = 0;
    ang.y = drawState.owner->twp->ang.y & 0xFF00;
    njPushMatrixEx();
    njTranslate(NULL, drawState.work->pos.x, PLATFORM_Y_OFFSET + drawState.work->pos.y, drawState.work->pos.z);
    njRotateY(NULL, drawState.owner->twp->ang.y & 0xFF00);
    njPushMatrixEx();
    njSetTexture(PlatformTextures[PLATFORM_RANGE_INDEX(drawState.owner)]);
    DrawPlatformModel(PlatformModels[PLATFORM_RANGE_INDEX(drawState.owner)], &pos, &ang, &scale,
                      PlatformRanges[PLATFORM_RANGE_INDEX(drawState.owner)]);
    njPopMatrixEx();
    njTranslate(NULL, 0.0f, PLATFORM_ORIGIN(drawState.owner)->y - drawState.work->pos.y - PLATFORM_Y_OFFSET, 0.0f);
    njSetTexture(&BaseTextures);
    DrawPlatformBase(&BaseModel, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
