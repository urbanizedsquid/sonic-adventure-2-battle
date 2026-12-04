
#include "assets/stg48D/movable_object.inc"

#include "common/movable_object.h"

/* Held/thrown state, collision masks, placement reward and idle fading. */
void MovableObjectInitialize(task *tp)
{
    taskwk *work = tp->twp;
    void *motion = tp->mwp;
    tp->disp = MovableObjectDisplay;
    tp->exec = MovableObjectUpdate;
    tp->dest = MovableObjectDestroy;
    work->smode = 0;
    work->btimer = work->ang.z & 0xFF;
    CCL_Init(tp, MovableObjectCollisions, 3, CID_OBJECT);
    work->cwp->info[0].attr |= 0x10;
    work->cwp->info[1].attr |= 0x10;
    work->cwp->info[2].attr &= ~0x10;
    InitializeMovableContact(tp);
    if (tp->fwp) {
        MOVABLE_GRAVITY(tp->fwp) = 0.1f;
        MOVABLE_PHYSICS_FLAGS(tp->fwp) |= 0x10;
    }
    work->smode = 2;
    tp->awp_value = 1.0f;
    MOVABLE_RENDER_FLAGS(motion) = 0x1300;
}

const MovableObjectScalar MovableObjectRandomScale = {
ASSET_MovableObjectRandomScale
};

void MovableObjectStart(task *tp)
#define MOVABLE_START_WORK taskwk *work = tp->twp
#define MOVABLE_START_STATE work->smode
#define MOVABLE_START_COLLISION work->cwp
#define MOVABLE_START_COLLISION_ATTR(index) work->cwp->info[index].attr
{
    MOVABLE_START_WORK;
    if (!CheckRangeOut(tp)) {
        MovableObjectInitialize(tp);
        MOVABLE_START_STATE = 0;
        if (MOVABLE_START_COLLISION) {
            MOVABLE_START_COLLISION_ATTR(0) &= ~0x10;
            MOVABLE_START_COLLISION_ATTR(1) &= ~0x10;
            MOVABLE_START_COLLISION_ATTR(2) |= 0x10;
        }
    }
}
#undef MOVABLE_START_COLLISION_ATTR
#undef MOVABLE_START_COLLISION
#undef MOVABLE_START_STATE
#undef MOVABLE_START_WORK

void MovableObjectDestroy(task *tp)
{
    ReleaseMovableContact( tp );
     tp -> awp  =  NULL ;
}


int MovableObjectGetHolder(task *tp)
{
    playerwk **player = playerpwp;
    int i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == tp)
            return i;
    return -1;
}

void MovableObjectUpdate(task *tp)
{
    u8 pad[8]; // stack padding
    NJS_VECTOR *velocity = MOVABLE_VELOCITY((void *)tp->mwp);
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    switch (work->smode) {
    case 1:
        if ((!work->wtimer && velocity->y < 0.0f) || (work->wtimer && !--work->wtimer)) {
            work->wtimer = 0;
            work->smode = 0;
            work->cwp->info[0].attr &= ~0x10;
            work->cwp->info[1].attr &= ~0x10;
            work->cwp->info[2].attr |= 0x10;
            return;
        }
        velocity->y *= MovableObjectDrag.value;
        velocity->z *= MovableObjectDrag.value;
        velocity->x *= MovableObjectDrag.value;
        velocity->y -= 0.1f;
        work->pos.y += velocity->y;
        work->pos.x += velocity->x;
        work->pos.z += velocity->z;
        CCL_Entry(tp);
        return;
    case 2:
        if (work->cwp->flag & 1) {
            velocity->y = MovableObjectBounce.value;
            work->smode = 1;
        }
        work->cwp->info[2].attr &= ~0x10;
        CCL_Entry(tp);
        return;
    }
    if (work->flag & 0x8000) {
        int player;
        tp->awp_value = 1.0f;
        player = MovableObjectGetHolder(tp);
        if (player >= 0) {
            work->ang.y = (Angle)(0x4000u - (u32)playertwp[player]->ang.y);
            if (tp->ocp && !(s8)GetSetObjectUserFlag(tp)) {
                SetConditionFlag(tp, 1);
                if (work->btimer & 0xF0) {
                    f32 chance = (f32)((u8)(work->btimer & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (MovableObjectRandomScale.value * (f32)rand() <
                        MovableObjectRewardChance.value + chance) {
                        f32 x = work->pos.x;
                        f32 y = MovableObjectRewardHeight.value + work->pos.y;
                        f32 z = work->pos.z;
                        CreateResourceMinimalDrop(x, y, z, (work->btimer & 15) % 3);
                    }
                }
            }
        }
        work->wtimer = 0;
    } else if (work->wtimer < 2880) {
        ++work->wtimer;
        tp->awp_value = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->pos, MovableObjectFadeRadius.value)) {
        if (tp->awp_value <= MovableObjectFadeThreshold.value) {
            if (tp->ocp) {
                DeadOut(tp);
                return;
            } else {
                FreeTask(tp);
                return;
            }
        }
        tp->awp_value -= MovableObjectFadeStep.value;
        if (tp->awp_value < 0.0f)
            tp->awp_value = 0.0f;
    } else {
        tp->awp_value = 1.0f;
    }
    UpdateMovableObjectPush(tp);
}

const MovableObjectScalar MovableObjectDrag = {
ASSET_MovableObjectDrag
};
const MovableObjectScalar MovableObjectBounce = {
ASSET_MovableObjectBounce
};
const MovableObjectScalar MovableObjectRewardChance = {
ASSET_MovableObjectRewardChance
};
const MovableObjectScalar MovableObjectRewardHeight = {
ASSET_MovableObjectRewardHeight
};
const MovableObjectScalar MovableObjectFadeRadius = {
ASSET_MovableObjectFadeRadius
};
const MovableObjectScalar MovableObjectFadeThreshold = {
ASSET_MovableObjectFadeThreshold
};

void MovableObjectDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&MovableObjectTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->awp_value >= 1.0f)
        njCnkDrawDirectModel(&MovableObjectModel);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(tp->awp_value, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(&MovableObjectModel);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void MovableObjectStaticUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && work->scl.x < 1.0f)
        CCL_Entry(tp);
}

void MovableObjectStaticInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = MovableObjectDisplay;
        tp->exec = MovableObjectStaticUpdate;
        tp->dest = MovableObjectDestroy;
        tp->awp_value = 1.0f;
        if (work->scl.x < 1.0f)
            CCL_Init(tp, &MovableObjectStaticCollision, 1, CID_OBJECT);
    }
}


/* Original's final scalar includes four zero alignment bytes. */
const MovableObjectScalar MovableObjectFadeStep __attribute__((aligned(8))) = {
ASSET_MovableObjectFadeStep
};
