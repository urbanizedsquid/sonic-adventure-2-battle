#include "src/OBJECT/shared/assets/effects/particles/bubble_particles.inc"



/** Underwater emitters share rising bubbles, touch responses and ripples at the water surface. */
#include "common/bubble_effects.h"
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmath.h>
void BubbleGCSinCos(int angle, f32 *sine, f32 *cosine)
{
    *sine = njSin(angle);
    *cosine = njCos(angle);
}

f32 BubbleGCDistance(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    return njDistanceP2P(first, second);
}

size_assert(NJS_POINT3, 12);

void BubbleGCSetPoint(f32 x, f32 y, f32 z, NJS_POINT3 *vector)
{
    vector->x = x;
    vector->y = y;
    vector->z = z;
}

void BubbleGCScaleVector(NJS_VECTOR *result, f32 scale, const NJS_VECTOR *source)
{
    result->x = source->x * scale;
    result->y = source->y * scale;
    result->z = source->z * scale;
}

void BubbleGCAddPoints(NJS_POINT3 *result, const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    result->x = first->x + second->x;
    result->y = first->y + second->y;
    result->z = first->z + second->z;
}
/** Starts a periodic bubble source once it finds a surface above the placed emitter. */
void BubbleGCPeriodicEmitterInitialize(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(f32));
        if (tp->mwp && (BubbleGCQuerySurfaces((f32 *)tp->mwp, NULL, work->pos.x,
                                              work->pos.y + work->scl.y, work->pos.z) &
                        2)) {
            work->wtimer = 600;
            tp->exec = BubbleGCPeriodicSpawn;
            tp->disp_dely = NULL;
            tp->dest = BubbleGCChildDestroy;
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
        }
    }
}

static const GC_BUBBLE_PARAMETERS parameters[2] = {{0.2f, 0.6f, 1456, 1.0f, 2.0f, 0.4f, 0.8f},
                                                   {5.0f, 5.0f, 182, 2.0f, 4.0f, 0.08f, 0.1f}};
#define POOL(tp) ((GC_BUBBLE_POOL *)(tp)->mwp)
#define CHILD(tp) ((GC_BUBBLE_CHILD *)(tp)->mwp)
#define CRUSH(tp) ((GC_BUBBLE_CRUSH_PARTICLE *)(tp)->awp)
#define CRUSH_WORK(tp) ((GC_BUBBLE_CRUSH_WORK *)(tp)->mwp)
#define RIPPLE(tp) ((GC_BUBBLE_RIPPLE_WORK *)(tp)->awp)

void BubbleGCEmitterInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1, sizeof(GC_BUBBLE_POOL));
        if (twp->scl.z > 0.99f) {
            BubbleGCPoolInitialize(tp, (s32)twp->scl.z);
            twp->scl.z = 0.0f;
        }
        tp->exec = BubbleGCEmitterUpdate;
        tp->disp_dely = BubbleGCEmitterDisplay;
        tp->dest = BubbleGCEmitterDestroy;
    }
}

void BubbleGCPeriodicSpawn(task *tp)
{
    struct {
        taskwk *work;
        task *owner;
    } actor;
    actor.owner = tp;
    actor.work = actor.owner->twp;
    if (CheckRangeOut(tp) == 0 && ++actor.work->wtimer > 600) {
        CreateChildTask(2, BubbleGCChildInitialize, tp);
        actor.work->wtimer = 0;
    }
}

void BubbleGCChildDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

void BubbleGCChildInitialize(task *tp)
{
    const GC_BUBBLE_PARAMETERS *p = &parameters[1];
    f32 random;
    f32 radius;
    f32 rise;
    tp->mwp = syCalloc(1, sizeof(GC_BUBBLE_CHILD));
    random = (1.0f / 32768.0f) * (f32)rand();
    radius = p->radiusMin + random * (p->radiusMax - p->radiusMin);
    CHILD(tp)->orbitRadius = p->orbitMin + random * (p->orbitMax - p->orbitMin);
    rise = p->riseMin + (1.0f - random * random) * (p->riseMax - p->riseMin);
    CHILD(tp)->radius = 0.0f;
    CHILD(tp)->growth = 0.1f * (radius * rise);
    CHILD(tp)->rise = rise;
    CHILD(tp)->lifetime = 1200;
    CCL_Init(tp, &BubbleGCCollisionTemplate, 1, 4);
    tp->exec = BubbleGCChildGrow;
    tp->disp_dely = BubbleGCChildDisplay;
    tp->dest = BubbleGCChildDestroy;
}

/** Grows a new bubble near its emitter before it switches to free rise. */
void BubbleGCChildGrow(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *twp = tp->twp;
    CHILD(tp)->radius += CHILD(tp)->growth;
    if (BubbleGCHeightCallback &&
        BubbleGCHeightCallback(&twp->pos) <= twp->pos.y + CHILD(tp)->radius) {
        DestroyTask(tp);
        return;
    }
    BubbleGCCollisionSetRadius(twp, CHILD(tp)->radius);
    BubbleGCChildUpdate(tp);
    if (twp->pos.y > 10.0f + parent->pos.y)
        tp->exec = BubbleGCChildUpdate;
}

/** Spirals toward the surface, bursts on player contact and leaves a ripple when it reaches the top. */
void BubbleGCChildUpdate(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *twp = tp->twp;
    f32 upper = *(f32 *)tp->ptp->mwp;
    f32 sine;
    f32 cosine;
    task *player;
    if (BubbleGCHeightCallback && BubbleGCHeightCallback(&twp->pos) < upper)
        upper = BubbleGCHeightCallback(&twp->pos);
    CHILD(tp)->phase += 910;
    BubbleGCSinCos(CHILD(tp)->phase, &sine, &cosine);
    CHILD(tp)->verticalScale = 0.85f + 0.14999998f * (0.5f + 0.5f * sine);
    BubbleGCOrbitRise(1, &twp->pos, &CHILD(tp)->angle, CHILD(tp)->orbitRadius, parent->pos.x,
                      parent->pos.z, CHILD(tp)->rise);
    if (twp->cwp->flag & 1) {
        player = CCL_IsHitPlayer(tp);
        if (player) {
            if (player == playertp[0])
                BubbleGCPlayerHit(tp, 0);
            else if (player == playertp[1])
                BubbleGCPlayerHit(tp, 1);
            DestroyTask(tp);
            return;
        }
    }
    if (twp->pos.y + 0.6f * CHILD(tp)->radius >= upper) {
        twp->pos.y = upper;
        BubbleGCRippleCreate(&twp->pos, 0.05f, 0.5f, 0.2f * CHILD(tp)->radius);
        DestroyTask(tp);
        return;
    }
    if (--CHILD(tp)->lifetime < 0) {
        DestroyTask(tp);
        return;
    }
    CCL_Entry(tp);
}

void BubbleGCChildDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    BubbleGCBillboard(&twp->pos, NULL, CHILD(tp)->radius,
                      CHILD(tp)->verticalScale * CHILD(tp)->radius);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void BubbleGCCollisionSetRadius(taskwk *twp, f32 radius)
{
    twp->cwp->info->a = radius;
    twp->cwp->colli_range = 8.0f + radius;
}

void BubbleGCPlayerHit(task *tp, s32 player)
{
    taskwk *twp = tp->twp;
    SetInputP(player, 25, 0);
    BubbleGCCrushCreate(&twp->pos, CHILD(tp)->radius, *(f32 *)tp->ptp->mwp);
}

/** Spawns nearby bubbles at the placement's rate and recycles expired particles. */
void BubbleGCEmitterUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    f32 frequency;
    GC_BUBBLE_NODE *node;
    s32 initial;
    s32 count;
    if (CheckRangeOutWithR(tp, (410.0f + twp->scl.x) * (410.0f + twp->scl.x)) == 0) {
        frequency = twp->scl.y;
        while (frequency > 0.0f) {
            if ((1.0f / 32768.0f) * (f32)rand() < frequency)
                BubbleGCNodeActivate(tp, twp->pos.x, twp->pos.z);
            frequency -= 1.0f;
        }
        initial = POOL_COUNT(twp);
        count = initial;
        node = POOL(tp)->active;
        if (initial > 0)
            do {
                if (BubbleGCNodeExpired(node))
                    node = BubbleGCNodeRecycle(tp, node);
                else {
                    BubbleGCOrbitRise(0, &node->position, &node->angle, node->orbitRadius,
                                      node->centerX, node->centerZ, node->rise);
                    node = node->next;
                }
                --count;
            } while (count != 0 && node != NULL);
    }
}

void BubbleGCEmitterDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 position;
    GC_BUBBLE_NODE *node;
    s32 initial;
    s32 count;
    f32 scale;
    if (CheckRangeOutWithR(tp, (410.0f + twp->scl.x) * (410.0f + twp->scl.x)) == 0) {
        node = POOL(tp)->active;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        gjSetMaterialColor(&BubbleGCWhiteColor);
        initial = POOL_COUNT(twp);
        count = initial;
        if (initial > 0)
            do {
                scale = 0.03125f * node->radius;
                njPushMatrixEx();
                njSetTexture(&BubbleGCTextures);
                njSetTextureNum(0);
                njTranslateEx(&node->position);
                njGetTranslation(NULL, &position);
                njUnitMatrix(NULL);
                njTranslateEx(&position);
                njScale(NULL, scale, scale, scale);
                njDrawTexture3DEx(BubbleGCPoolQuad, 4, 1);
                njPopMatrixEx();
                node = node->next;
            } while (--count != 0);
        gjSetMaterialColor(&BubbleGCClearColor);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

void BubbleGCEmitterDestroy(task *tp)
{
    BubbleGCPoolDestroy(tp);
}

s32 BubbleGCNodeExpired(GC_BUBBLE_NODE *node)
{
    GC_BUBBLE_NODE *current = node;
    NJS_POINT3 position;
    s32 player;
    if (current->position.y >= current->upperY)
        return 1;
    if (--current->lifetime < 0)
        return 1;
    for (player = 0; player <= 1; ++player) {
        GetPlayerTransformHistory(player, 0, &position, NULL);
        if (BubbleGCDistance(&position, &current->position) <
            (2.0f + current->radius) * (2.0f + current->radius))
            return 1;
    }
    return 0;
}

void BubbleGCPoolInitialize(task *tp, s32 count)
{
    taskwk *twp = tp->twp;
    int i;
    GC_BUBBLE_NODE *storage, *node;
    POOL(tp)->active = NULL;
    if (count > 0) {
        storage = syCalloc(count, sizeof(GC_BUBBLE_NODE));
        if (storage) {
            storage->previous = NULL;
            storage->next = storage + 1;
            node = storage + 1;
            i = 1;
            while (i < count) {
                node->previous = node - 1;
                node->next = node + 1;
                ++node;
                ++i;
            }
            storage[count - 1].next = NULL;
            POOL_COUNT(twp) = 0;
            POOL(tp)->free = storage;
            POOL(tp)->storage = storage;
            return;
        }
    }
    POOL_COUNT(twp) = -1;
    POOL(tp)->free = NULL;
    POOL(tp)->storage = NULL;
}

void BubbleGCNodeActivate(task *tp, f32 x, f32 z)
{
    taskwk *twp = tp->twp;
    GC_BUBBLE_NODE *node = POOL(tp)->free;
    const GC_BUBBLE_PARAMETERS *p;
    f32 range;
    f32 offset;
    f32 random;
    if (node &&
        (BubbleGCQuerySurfaces(&node->upperY, &node->position.y, x, twp->pos.y, z) & 6) == 6) {
        ++POOL_COUNT(twp);
        POOL(tp)->free = node->next;
        node->next = POOL(tp)->active;
        node->previous = NULL;
        if (POOL(tp)->active)
            POOL(tp)->active->previous = node;
        POOL(tp)->active = node;
        range = twp->scl.x;
        offset = range * ((1.0f / 32768.0f) * (f32)rand());
        node->centerX = x + (2.0f * offset - range);
        range = twp->scl.x;
        offset = range * ((1.0f / 32768.0f) * (f32)rand());
        node->centerZ = z + (2.0f * offset - range);
        p = &parameters[0];
        random = (1.0f / 32768.0f) * (f32)rand();
        node->radius = p->radiusMin + random * (p->radiusMax - p->radiusMin);
        node->orbitRadius = p->orbitMin + random * (p->orbitMax - p->orbitMin);
        node->rise = p->riseMin + (1.0f - random * random) * (p->riseMax - p->riseMin);
        node->lifetime = 1200;
    }
}

GC_BUBBLE_NODE *BubbleGCNodeRecycle(task *tp, GC_BUBBLE_NODE *node)
{
    taskwk *twp = tp->twp;
    GC_BUBBLE_POOL *pool = POOL(tp);
    GC_BUBBLE_NODE *free = pool->free, *previous = node->previous, *next = node->next;
    GC_BUBBLE_NODE **active = &POOL(tp)->active;
    if (*active == node)
        *active = next;
    if (previous)
        previous->next = next;
    if (next)
        next->previous = previous;
    node->previous = NULL;
    node->next = free;
    if (free)
        free->previous = node;
    POOL(tp)->free = node;
    --POOL_COUNT(twp);
    return next;
}

void BubbleGCPoolDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    syFree(POOL(tp)->storage);
    POOL_COUNT(twp) = -1;
    POOL(tp)->free = NULL;
    POOL(tp)->active = NULL;
    POOL(tp)->storage = NULL;
}

void BubbleGCOrbitRise(s32 type, NJS_POINT3 *position, s32 *angle, f32 orbit, f32 x, f32 z,
                       f32 rise)
{
    const GC_BUBBLE_PARAMETERS *p = parameters;
    s32 index = type;
    s32 jitter;
    f32 sine;
    f32 cosine;
    f32 offset;
    p += index;
    jitter = p->angleJitter;
    offset = 2.0f * ((f32)jitter * ((1.0f / 32768.0f) * (f32)rand()));
    jitter = (s32)(offset - (f32)jitter);
    *angle += jitter;
    BubbleGCSinCos(*angle, &sine, &cosine);
    position->x = x + orbit * cosine;
    position->z = z + orbit * sine;
    position->y += rise;
}

void BubbleGCBillboard(const NJS_POINT3 *position, const NJS_ARGB *color, f32 radius, f32 height)
{
    NJS_POINT3 translation;
    if (!color)
        color = &BubbleGCWhiteColor;
    njDisableFog();
    gjSetFog();
    gjSetMaterialColor(color);
    njPushMatrixEx();
    njSetTexture(&BubbleGCTextures);
    njSetTextureNum(0);
    njTranslateEx(position);
    njGetTranslation(NULL, &translation);
    njUnitMatrix(NULL);
    njTranslateEx(&translation);
    njScale(NULL, 0.03125f * radius, 0.03125f * height, 1.0f);
    njDrawTexture3DEx(BubbleGCChildQuad, 4, 1);
    njPopMatrixEx();
    gjSetMaterialColor(&BubbleGCClearColor);
    njEnableFog();
    gjSetFog();
}

/** Finds the nearest surface above and below a bubble, including moving land. */
s32 BubbleGCQuerySurfaces(f32 *upper, f32 *lower, f32 x, f32 y, f32 z)
{
    s32 count;
    zxsdwstr query;
    NJS_POINT3 position;
    OBJ_LANDCOLL *entry;
    NJS_OBJECT *object;
    task *tp;
    f32 upperY;
    f32 lowerY;
    f32 above;
    f32 below;
    s32 flags = 0;
    s32 initial;
    BubbleGCSetPoint(x, y, z, &query.pos);
    CollectLandCollisionInRadius(x, y, z, 20.0f);
    upperY = 1000000.0f;
    lowerY = -1000000.0f;
    initial = landCollisionCandidateCount;
    count = initial;
    entry = land_manager_collision_entries;
    /* Preserve the original signed postdecrement loop, including its final
     * iteration for an initially nonzero count. */
    if (initial != 0)
        do {
            object = entry->pObject;
            tp = entry->ptask;
            if (BubbleGCLandRange(tp, object, x, y, z) &&
                QueryCachedLandVerticalHits(&query, object, entry->slAttribute)) {
                above = query.upper.onpos;
                below = query.lower.onpos;
                if (tp) {
                    f32 shift = tp->fwp->pos_spd.y;
                    above += shift;
                    below += shift;
                }
                if (query.upper.findflag && y < above && above < upperY) {
                    upperY = above;
                    flags |= 2;
                }
                if (query.lower.findflag && y > below && below > lowerY) {
                    lowerY = below;
                    flags |= 4;
                }
            }
            ++entry;
        } while (count-- != 0);
    if (upper)
        *upper = upperY;
    if (lower)
        *lower = lowerY;
    if (BubbleGCHeightCallback && !(flags & 2) && upper) {
        f32 height;
        position.x = x;
        position.y = y;
        position.z = z;
        height = BubbleGCHeightCallback(&position);
        if (height > -100000.0f)
            *upper = height;
        flags |= 2;
    }
    return flags;
}

s32 BubbleGCLandRange(task *tp, const NJS_OBJECT *object, f32 x, f32 y, f32 z)
{
    f32 dx;
    f32 dz;
    f32 distance;
    f32 scale;
    f32 radius;
    if (!tp)
        return 1;
    dx = object->pos.x - x;
    dz = object->pos.z - z;
    distance = dx * dx + dz * dz;
    scale = object->scl[0] >= object->scl[1] ? object->scl[0] : object->scl[1];
    {
        f32 maxScale = scale;
        if (scale < object->scl[2])
            maxScale = object->scl[2];
        radius = object->model->r;
        if (distance < radius * radius * (maxScale * maxScale))
            return 1;
        return 0;
    }
}

void BubbleGCCrushCreate(const NJS_POINT3 *position, f32 radius, f32 upper)
{
    task *tp = CreateElementalTask(0, LEV_3, bubble_crush_exec, BubbleGCCrushTaskName);
    GC_BUBBLE_CRUSH_PARTICLE *particle;
    GC_BUBBLE_CRUSH_WORK *work;
    NJS_VECTOR velocity;
    s32 i;
    if (tp) {
        particle = MAlloc(4 * sizeof(GC_BUBBLE_CRUSH_PARTICLE));
        work = MAlloc(sizeof(GC_BUBBLE_CRUSH_WORK));
        if (particle && work) {
            i = 4;
            tp->disp_dely = BubbleGCCrushDisplay;
            tp->awp = (anywk *)particle;
            tp->mwp = (motionwk *)work;
            work->fade = 1.0f;
            work->upperY = upper;
            do {
                particle->active = 1;
                particle->radius = 0.2f + 1.3f * ((1.0f / 32768.0f) * (f32)rand());
                BubbleGCRandomDirection(&velocity);
                BubbleGCScaleVector(&velocity, 0.1f, &particle->velocity);
                BubbleGCScaleVector(&velocity, particle->radius, &velocity);
                BubbleGCAddPoints(&velocity, position, &particle->position);
                ++particle;
            } while (--i != 0);
            return;
        }
        syFree(work);
        syFree(particle);
        DestroyTask(tp);
    }
}

void BubbleGCRandomDirection(NJS_VECTOR *vector)
{
    f32 sineYaw;
    f32 sinePitch;
    f32 cosineYaw;
    f32 cosinePitch;
    BubbleGCSinCos((s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand())), &sineYaw, &cosineYaw);
    BubbleGCSinCos((s32)(32768.0f * ((1.0f / 32768.0f) * (f32)rand())), &sinePitch, &cosinePitch);
    sineYaw *= cosinePitch;
    cosineYaw *= cosinePitch;
    BubbleGCSetPoint(sineYaw, sinePitch, cosineYaw, vector);
}

void bubble_crush_exec(task *tp)
{
    GC_BUBBLE_CRUSH_PARTICLE *particle = CRUSH(tp);
    GC_BUBBLE_CRUSH_WORK *work = CRUSH_WORK(tp);
    f32 upper;
    s32 allDone = 1;
    s32 i;
    work->fade -= 0.03333333507180214f;
    if (work->fade > 0.0f) {
        upper = work->upperY;
        i = 4;
        do {
            if (particle->active) {
                BubbleGCAddPoints(&particle->position, &particle->velocity, &particle->position);
                particle->position.y += 0.15000000596046448f;
                if (particle->position.y > upper)
                    particle->active = 0;
                else
                    allDone = 0;
            }
            ++particle;
        } while (--i != 0);
    }
    if (allDone)
        DestroyTask(tp);
}

void BubbleGCCrushDisplay(task *tp)
{
    s32 i = 4;
    GC_BUBBLE_CRUSH_PARTICLE *particle = CRUSH(tp);
    NJS_ARGB color;
    f32 fade = CRUSH_WORK(tp)->fade;
    color.a = 1.0f;
    color.r = fade;
    color.g = fade;
    color.b = fade;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    do {
        if (particle->active)
            BubbleGCBillboard(&particle->position, &color, particle->radius, particle->radius);
        ++particle;
    } while (--i != 0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void BubbleGCRippleCreate(const NJS_POINT3 *position, f32 growth, f32 fade, f32 radius)
{
    task *tp = CreateElementalTask(0, LEV_3, bbl_ripple_exec, BubbleGCRippleTaskName);
    GC_BUBBLE_RIPPLE_WORK *work;
    tp->disp_dely = BubbleGCRippleDisplay;
    tp->dest = BubbleGCRippleDestructor;
    tp->awp = MAlloc(sizeof(GC_BUBBLE_RIPPLE_WORK));
    work = RIPPLE(tp);
    if (work) {
        work->position = *position;
        work->growth = growth;
        work->initialRadius = radius;
        work->radius = radius;
        work->fade = fade;
        work->timer = 0;
        work->fadeStep = (1.0f + fade) / 30.0f;
        return;
    }
    DestroyTask(tp);
}

void bbl_ripple_exec(task *tp)
{
    GC_BUBBLE_RIPPLE_WORK *work = RIPPLE(tp);
    f32 fade;
    work->radius += work->growth;
    fade = work->fade;
    fade -= work->fadeStep;
    if (fade < -0.8999999761581421f) {
        DestroyTask(tp);
        return;
    }
    if (++work->timer == 15)
        BubbleGCRippleCreate(&work->position, work->growth, fade, work->initialRadius);
    work->fade = fade;
}

void BubbleGCRippleDisplay(task *tp)
{
    GC_BUBBLE_RIPPLE_WORK *work = RIPPLE(tp);
    f32 color;
    f32 scale;
    njSetTexture(&BubbleGCRippleTextures);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0, 0x1800);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->position);
    color = 1.0f + work->fade;
    constant_material_set(1.0f, color, color, color);
    scale = work->radius;
    njScale(NULL, scale, 1.0f, scale);
    njCnkDrawCachedObject(&BubbleGCRippleObject);
    njPopMatrix(1);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}



void BubbleGCRippleDestructor(task *tp)
{
}





#include <common/bubble_effects.h>

f32 (*BubbleGCHeightCallback)(const NJS_POINT3 *);
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char BubbleGCCrushTaskName[18];
extern char BubbleGCRippleTaskName[16];

char BubbleGCCrushTaskName[18] __attribute__((aligned(4))) = "bubble_crush_exec";

char BubbleGCRippleTaskName[16] __attribute__((aligned(4))) = "bbl_ripple_exec";
