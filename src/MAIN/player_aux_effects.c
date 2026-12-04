#include "assets/main/player_aux_effects.inc"
/** Player wake sprites follow the active character and keep their own linked trail of fading effects. */
#include <MAIN/player_aux_effects_local.h>
/* Three trail variants for each character; Native stores fifteen 68-byte records. */
SpriteTrailStyle sprite_trail_style_table[15] ATTRIBUTE_ALIGN(8) = {
    {2, {0.0f, 2.0f, 0.0f},
     2.0f, 0.1f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.05f, 0.1f, 8.0f, 0.08f, 0.3f, 0.12f},
    {2, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 1.0f, 0.3f, 0.3f, 0.961f, 0.015f, 0.15f, 0.9f, 8.0f, 0.08f, 0.3f, 0.12f},
    {2, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.15f, 0.4f, 8.0f, 0.08f, 0.3f, 0.12f},
    {0, {0.0f, 2.0f, 0.0f},
     2.0f, 0.09f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.03f, 0.1f, 8.0f, 0.1f, 0.3f, 0.12f},
    {0, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 1.0f, 0.3f, 0.3f, 0.961f, 0.015f, 0.15f, 0.9f, 8.0f, 0.1f, 0.3f, 0.12f},
    {0, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.15f, 0.4f, 8.0f, 0.1f, 0.3f, 0.12f},
    {4, {0.0f, 2.0f, 0.0f},
     2.0f, 0.09f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.03f, 0.1f, 8.0f, 0.1f, 0.3f, 0.12f},
    {4, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 1.0f, 0.3f, 0.3f, 0.961f, 0.015f, 0.15f, 0.9f, 8.0f, 0.1f, 0.3f, 0.12f},
    {4, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.15f, 0.4f, 8.0f, 0.1f, 0.3f, 0.12f},
    {8, {0.0f, 2.0f, 0.0f},
     2.0f, 0.05f, 0.3f, 0.15f, 0.3f, 0.961f, 0.015f, 0.05f, 0.1f, 8.0f, 0.1f, 0.3f, 0.12f},
    {8, {0.0f, 2.0f, 0.0f},
     2.0f, 0.1f, 1.0f, 0.3f, 0.3f, 0.961f, 0.015f, 0.15f, 0.9f, 8.0f, 0.1f, 0.3f, 0.12f},
    {8, {0.0f, 2.0f, 0.0f},
     2.0f, 0.1f, 0.3f, 0.1f, 0.3f, 0.961f, 0.015f, 0.15f, 0.3f, 8.0f, 0.1f, 0.3f, 0.12f},
    {5, {0.0f, 2.0f, 0.0f},
     2.0f, 0.09f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.03f, 0.1f, 8.0f, 0.1f, 0.3f, 0.12f},
    {5, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 1.0f, 0.3f, 0.3f, 0.961f, 0.015f, 0.15f, 0.9f, 8.0f, 0.1f, 0.3f, 0.12f},
    {5, {0.0f, 2.0f, 0.0f},
     2.0f, 0.15f, 0.4f, 0.2f, 0.3f, 0.961f, 0.015f, 0.15f, 0.4f, 8.0f, 0.1f, 0.3f, 0.12f},
};

void CreateObjectMizuiki(s32 playerIndex)
{
    task *tp;
    tp = CreateElementalTask(2U, LEV_1, ObjectMizuiki, player_aux_effects_objectmizuiki_text);
    if (tp != NULL) {
        tp->twp->scl.z = (f32)playerIndex;
    }
}

void ObjectMizuikiDisp(task *tp)
{
    NJS_SPRITE sprite;
    SpriteTrailNode *node;
    sprite.tlist = &hudEffectTextureList;
    sprite.tanim = &object_mizuiki_disp_texture_animation;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    for (node = HEAD(tp); node; node = node->next) {
        sprite.ang = node->angle;
        sprite.p = node->position;
        sprite.sx = node->scale;
        sprite.sy = node->scale * node->stretch;
        gjDrawWorldBillboard(&sprite, 0, 0x31);
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

typedef struct SpriteTrailNeighbors {
    SpriteTrailNode *previous, *next;
} SpriteTrailNeighbors;
size_assert(SpriteTrailNeighbors, 8);

static inline int SpriteTrailShouldEmit(task *tp, const taskwk *work)
{
    f32 sample = 3.0517578e-05f * (f32)rand();
    const SpriteTrailStyle *row = STYLE(tp);
    row = &row[work->btimer];
    return sample < row->probability;
}
/** Advances the player's wake and retires its task when the player or effect no longer qualifies. */
void ObjectMizuikiExec(task *tp)
{
    union {
        NJS_POINT3 point;
        f32 components[3];
    } position;
    SpriteTrailVelocity initialVelocity;
    NJS_VECTOR secondPosition;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } projectionCenter;
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    f32 negativeCenterX;
    f32 negativeCenterY;
    f32 negativeCenterZ;
    SpriteTrailNode *node;
    SpriteTrailStyle *style;
    f32 *projectedPosition;
    f32 playerIndex;
    f32 radialX;
    f32 radius;
    f32 gravity;
    f32 scaleStep;
    f32 radialY;
    f32 projectedY;
    f32 nodeY;
    f32 scale;
    f32 floorGap;
    f32 disturbanceProbability;
    f32 disturbanceScale;
    SpriteTrailNeighbors links;
    vf32 roundedDistance;
    f32 zero;
    f32 radialZ;
    f32 projectedZ;
    f32 floor;
    f32 friction;
    f32 velocityX;
    f32 projectionScale;
    f32 maximumScale;
    f32 velocityY;
    f32 squaredXY;
    f32 distanceSquared;
    f32 outerRadius;
    f32 velocityZ;
    f32 distance;
    f64 inverseRoot;
    f64 firstEstimate;
    f64 secondEstimate;
    taskwk *work;
    u16 previousTimer;

    work = tp->twp;
    playerIndex = work->scl.z;
    if (((taskwk *)playertwp[(s8)playerIndex] == NULL) || (&STYLE(tp)[work->btimer] == NULL)) {
        FreeTask((task *)tp);
        return;
    }
    if ((s32)(u8)playertwp[(s8)playerIndex]->smode == 0x1B) {
        if ((s8)(u8)work->smode != 0) {
            work->btimer = 1;
        }
        else {
            work->btimer = 2;
        }
    }
    else {
        work->btimer = 0;
    }
    if ((s8)(u8)work->smode != 0) {
        if (((u8)work->btimer != 0) || SpriteTrailShouldEmit(tp, work)) {
            AddSpriteTrailNode(tp);
        }
        previousTimer = work->wtimer;
        work->wtimer = previousTimer - 1;
        if (previousTimer == 0) {
            work->smode = 0;
        }
    }
    else {
        if (((u8)work->btimer != 0) && SpriteTrailShouldEmit(tp, work)) {
            AddSpriteTrailNode(tp);
        }
        if (playerpwp[(s8)work->scl.z]->m.nframe <= 1.0f) {
            work->smode = 1;
            work->wtimer = 0x28;
        }
    }
    GetSpriteTrailEmission(tp, &position.point, &initialVelocity.vector, &secondPosition);
    {
        f32 *difference = projectionCenter.components;
        *difference++ = secondPosition.x - position.components[0];
        *difference++ = secondPosition.y - position.components[1];
        *difference = secondPosition.z - position.components[2];
    }
    {
        f32 *component = projectionCenter.components;
        *component++ *= 2.0f;
        *component++ *= 2.0f;
        *component *= 2.0f;
    }
    radius = njScalor(&projectionCenter.vector);
    {
        f32 *component = projectionCenter.components;
        const f32 *origin = position.components;
        *component++ += *origin++;
        *component++ += *origin++;
        *component += *origin;
    }
    centerX = projectionCenter.vector.x;
    negativeCenterX = -centerX;
    centerY = projectionCenter.vector.y;
    negativeCenterY = -centerY;
    centerZ = projectionCenter.vector.z;
    negativeCenterZ = -centerZ;
    style = &STYLE(tp)[work->btimer];
    friction = style->friction;
    gravity = style->gravity;
    scaleStep = style->scaleStep;
    disturbanceProbability = style->disturbanceProbability;
    disturbanceScale = style->disturbanceScale;
    node = HEAD(tp);
    zero = 0.0f;
    while (node != NULL) {
        SpriteTrailNode *nextNode;
        nextNode = node->next;
        radialX = node->position.x;
        velocityX = node->velocity.x;
        radialY = node->position.y;
        velocityY = node->velocity.y;
        radialZ = node->position.z;
        velocityZ = node->velocity.z;
        radialX += velocityX;
        radialY += velocityY;
        radialZ += velocityZ;
        velocityY += gravity;
        velocityX *= friction;
        velocityY *= friction;
        velocityZ *= friction;
        node->velocity.z = velocityZ;
        node->velocity.y = velocityY;
        node->velocity.x = velocityX;
        node->position.z = radialZ;
        node->position.y = radialY;
        node->position.x = radialX;
        radialY = negativeCenterY + node->position.y;
        radialX = negativeCenterX + node->position.x;
        radialZ = negativeCenterZ + node->position.z;
        outerRadius = radius + node->scale;
        squaredXY = radialY * radialY;
        squaredXY = (radialX * radialX) + squaredXY;
        distanceSquared = (radialZ * radialZ) + squaredXY;
        if ((distanceSquared < (outerRadius * outerRadius)) && (distanceSquared > 0.01f)) {
            if (distanceSquared > zero) {
                inverseRoot = __frsqrte(distanceSquared);
                firstEstimate = 0.5 * inverseRoot * -(((f64)distanceSquared * (inverseRoot * inverseRoot)) - 3.0);
                secondEstimate = 0.5 * firstEstimate * -(((f64)distanceSquared * (firstEstimate * firstEstimate)) - 3.0);
                roundedDistance = (f32)((f64)distanceSquared * (0.5 * secondEstimate * -(((f64)distanceSquared * (secondEstimate * secondEstimate)) - 3.0)));
                distance = roundedDistance;
            }
            else {
                distance = distanceSquared;
            }
            projectionScale = (0.1f + outerRadius) / distance;
            projectedY = radialY * projectionScale;
            projectedZ = radialZ * projectionScale;
            radialX *= projectionScale;
            projectedPosition = node->positionComponents;
            *projectedPosition++ = radialX + centerX;
            if (projectedY >= zero) {
                projectedPosition[0] = projectedY + centerY;
                projectedPosition[1] = projectedZ + centerZ;
            }
            else {
                projectedPosition[1] = projectedZ + centerZ;
            }
        }
        maximumScale = node->maximumScale;
        scale = node->scale + scaleStep;
        floor = node->floor;
        nodeY = node->position.y;
        if (scale > maximumScale) {
            scale = maximumScale;
        }
        floorGap = floor - (nodeY + scale);
        if (floor <= nodeY) {
            links.previous = node->previous;
            links.next = node->next;
            if (links.previous != NULL) {
                links.previous->next = links.next;
            }
            else {
                tp->mwp = (motionwk *)links.next;
            }
            if (links.next != NULL) {
                links.next->previous = links.previous;
            }
            syFree(node);
        }
        else {
            if (floorGap < zero) {
                scale += floorGap;
            }
            node->scale = scale;
        }
        /* Original still updates this node after the syFree branch above. */
        if ((3.0517578e-05f * (f32)rand()) < disturbanceProbability) {
            f32 *velocity = node->velocityComponents;
            *velocity++ += disturbanceScale * ((3.0517578e-05f * (f32)rand()) - 0.5f);
            velocity[1] += disturbanceScale * ((3.0517578e-05f * (f32)rand()) - 0.5f);
        }
        node->angle += node->spin;
        node = nextNode;
    }
    work->wtimer += 1;
}
/** Unlinks the wake's sprite nodes so their neighboring trail links remain valid after cleanup. */
void ObjectMizuikiDest(task *tp)
{
    SpriteTrailNode *node;
    SpriteTrailNeighbors neighbors;
    while ((node = HEAD(tp)) != 0) {
        neighbors.next = node->next;
        neighbors.previous = node->previous;
        if (neighbors.previous != 0) neighbors.previous->next = neighbors.next;
        else tp->mwp = (motionwk *)neighbors.next;
        if (neighbors.next != 0) neighbors.next->previous = neighbors.previous;
        syFree(node);
    }
    tp->mwp = NULL;
    tp->fwp = NULL;
}
/** Chooses the wake style associated with the current player character. */
void InitObjectMizuiki(task *tp)
{
    taskwk *work;
    u32 entry;

    work = tp->twp;
    tp->disp = (void (*)(task *))ObjectMizuikiDisp;
    tp->exec = (void (*)(task *))ObjectMizuikiExec;
    tp->dest = (void (*)(task *))ObjectMizuikiDest;
    tp->mwp = NULL;
    work->smode = 0;
    work->wtimer = 0;
    work->btimer = 0;
    tp->fwp = NULL;
    for (entry = 0; entry < 15; entry += 3) {
        if ((s32)sprite_trail_style_table[entry].character == GetPlayerCharacter(0)) {
            tp->fwp = (forcewk *)&sprite_trail_style_table[entry];
            break;
        }
    }
}

void ObjectMizuiki(task *tp)
{
    InitObjectMizuiki((task *)tp);
}
/** Creates a wake sprite near the sampled surface and links it into the active trail. */
SpriteTrailNode *AddSpriteTrailNode(task *tp)
{
    NJS_POINT3 position;
    SpriteTrailVelocity velocity;
    NJS_VECTOR inheritedSpeed;
    taskwk *work;
    struct {
        SpriteTrailNode *head;
        SpriteTrailNode *node;
    } list;
    SpriteTrailStyle *style;
    f32 floor;
    f32 y;
    f32 minimumScale;
    f32 maximumScale;
    playerwk *player;
    size_assert(list, 8);

    list.node = NULL;
    {
        taskwk *trailWork = tp->twp;
        player = playerpwp[(s8)trailWork->scl.z];
        work = trailWork;
    }
    if (!(player->shadow._Attr_top & 2)) {
        return NULL;
    }

    GetSpriteTrailEmission(tp, &position, &velocity.vector, NULL);
    y = position.y;
    floor = player->shadow.y_top;
    if (y < floor && 500.0f + y > floor) {
        list.node = MAlloc(sizeof(*list.node));
        if (list.node != NULL) {
            list.node->previous = NULL;
            list.node->next = HEAD(tp);
            list.head = HEAD(tp);
            if (list.head != NULL) {
                list.head->previous = list.node;
            }
            tp->mwp = (motionwk *)list.node;
        }
        if (list.node != NULL) {
            const f32 randomScale = 1.0f / 32768.0f;

            inheritedSpeed = playertp[(s8)work->scl.z]->mwp->spd;
            style = &STYLE(tp)[work->btimer];
            minimumScale = style->minimumSize;
            maximumScale = (style->maximumSize - minimumScale) * (randomScale * (f32)rand()) + minimumScale;

            velocity.vector.x += (0.9f * inheritedSpeed.x)
                        + ((style = &STYLE(tp)[work->btimer])->velocityRandom
                           * (2.0f * (randomScale * (f32)rand() - 0.5f)));
            velocity.vector.y += (0.9f * inheritedSpeed.y)
                        + ((style = &STYLE(tp)[work->btimer])->velocityRandom
                           * (2.0f * (randomScale * (f32)rand() - 0.5f)));
            velocity.vector.z += (0.9f * inheritedSpeed.z)
                        + ((style = &STYLE(tp)[work->btimer])->velocityRandom
                           * (2.0f * (randomScale * (f32)rand() - 0.5f)));

            list.node->position = position;
            list.node->velocity = velocity.vector;
            list.node->angle = (s16)NJM_DEG_ANG(3.0f * (360.0f * (randomScale * (f32)rand())));
            list.node->spin = (s16)NJM_DEG_ANG((style = &STYLE(tp)[work->btimer])->spinRange
                                            * (randomScale * (f32)rand() - 0.5f));
            list.node->floor = player->shadow.y_top;
            list.node->stretch = -((style = &STYLE(tp)[work->btimer])->stretchRange
                                   * (randomScale * (f32)rand()) - 1.0f);
            list.node->scale = 0.1f * maximumScale;
            list.node->maximumScale = maximumScale;
        }
    }
    return list.node;
}

static inline void SpriteTrailScaleVelocity(task *tp, f32 *input, const ParticlePlayerContext *owner)
{
    f32 *current;
    f32 *component;
    component = input;
    current = component++;
    {
        const SpriteTrailStyle *row = STYLE(tp);
        row = &row[owner->work->btimer];
        *current *= row->velocityScale;
    }
    {
        const SpriteTrailStyle *row = STYLE(tp);
        row = &row[owner->work->btimer];
        *component++ *= row->velocityScale;
    }
    {
        const SpriteTrailStyle *row = STYLE(tp);
        row = &row[owner->work->btimer];
        *component *= row->velocityScale;
    }
}
/** Computes the wake origins in world space from the character's attachment point and current pose. */
void GetSpriteTrailEmission(task *tp, NJS_POINT3 *position, NJS_VECTOR *velocity, NJS_POINT3 *secondPosition)
{
    ParticlePlayerContext owner;
    const SpriteTrailStyle(*styles)[3];
    NJS_VECTOR direction;
    f32 scale;

    owner.work = tp->twp;
    owner.player = playerpwp[(s8)owner.work->scl.z];
    *velocity = owner.player->user1_vec;
    njUnitVector(velocity);
    SpriteTrailScaleVelocity(tp, ((SpriteTrailVelocity *)velocity)->components, &owner);
    *position = owner.player->user1_pos;

    if (secondPosition != NULL) {
        styles = (const SpriteTrailStyle(*)[3])tp->fwp;
        scale = (*styles)[owner.work->btimer].originScale;
        direction = owner.player->user0_vec;
        njUnitVector(&direction);
        secondPosition->x = direction.x * scale + owner.player->user0_pos.x;
        secondPosition->y = direction.y * scale + owner.player->user0_pos.y;
        secondPosition->z = direction.z * scale + owner.player->user0_pos.z;
    }
}

NJS_TEXANIM object_mizuiki_disp_texture_animation = {
ASSET_object_mizuiki_disp_texture_animation
};

const char player_aux_effects_objectmizuiki_text[] ATTRIBUTE_ALIGN(8) = "ObjectMizuiki";
