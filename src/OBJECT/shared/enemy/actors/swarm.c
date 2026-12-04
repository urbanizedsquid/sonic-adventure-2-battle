#include <common/swarm.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>
#include <sqrtf.h>

#include <MAIN/ninja_unit_matrix_api.h>

s32 GetSwarmCameraBearing(s32 player, NJS_POINT3 *position, taskwk *work)
{
    NJS_POINT3 worldPosition;
    const NJS_POINT3 *cameraPosition;
    Angle bearing;

    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, position, &worldPosition);
    njPopMatrixEx();

    cameraPosition = &pCameraLocations[player]->pos;
    bearing = (Angle)((65536.0 / (2.0 * NJD_PI)) *
                      atan2f(cameraPosition->x - worldPosition.x,
                                                          cameraPosition->z - worldPosition.z));
    return (s32)((u32)bearing - (u32)work->ang.y);
}

void InitSwarmMembers(task *tp)
{
    taskwk *work = tp->twp;
    SwarmMember *member;
    s32 i;
    s32 count;
    f32 x;
    f32 y;
    f32 z;

    count = tp->awp->work.sl[0];
    member = SWARM_MEMBERS(tp);
    x = work->scl.x;
    y = work->scl.y;
    z = work->scl.z;

    for (i = 0; i < count; ++member, ++i) {
        s32 kind;
        f32 *coordinate;
        coordinate = member->positionComponents;
        *coordinate++ = 2.0f * (x * (0.000030517578125f * (f32)rand() - 0.5f));
        *coordinate++ = 2.0f * (y * (0.000030517578125f * (f32)rand() - 0.5f));
        *coordinate = 2.0f * (z * (0.000030517578125f * (f32)rand() - 0.5f));
        coordinate = member->velocityComponents;
        *coordinate++ = 0.0f;
        *coordinate++ = 0.0f;
        *coordinate = 0.0f;
        kind = rand() % 3 + 1;
        if (kind == 3)
            kind = rand() % 3 + 1;
        member->kindFlags = kind;
        member->timer = (s16)(200.0f * (0.000030517578125f * (f32)rand()));
        member->pitch = 0;
        member->targetPitch = 0;
        member->yaw = 0;
        member->targetYaw = 0;
        /* Retail leaves the heading word untouched during initialization. */
    }
}

void ObjectFish(task *tp)
{
    taskwk *work = tp->twp;
    u8 count = (u8)work->ang.z;
    s32 zero;

    if ((s32)count > 0) {
        const f32 *axis = work->scaleComponent;
        f32 maximum = *axis++;
        if (maximum < *axis++)
            maximum = axis[-1];
        if (maximum < *axis)
            maximum = *axis;
        tp->awp->work.f[2] = maximum;
        if (!CheckRangeOutWithR(tp, 10.0f +
            (400.0f + tp->awp->work.f[2]) * (400.0f + tp->awp->work.f[2]))) {
            tp->disp = ObjectFishDisp;
            tp->exec = ObjectFishExec;
            tp->dest = ObjectFishDest;
            tp->awp->work.sl[0] = count;
            zero = 0;
            tp->awp->work.sl[1] = zero;
            tp->mwp = (motionwk *)MAlloc(count * sizeof(SwarmMember));
            InitSwarmMembers(tp);
            work->wtimer = zero;
        }
    }
}

void ObjectFishDest(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

static_assert(sizeof(*playertwp) == sizeof(*pCameraLocations));


#pragma opt_propagation off
void ObjectFishExec(task *tp)
{
    u8 frameReserve[8]; // stack padding
    f32 negativePlayerX;
    const f32 *stepVelocity;
    SwarmMember *member;
    anywk *aux;
    const camposwk **cameraCursor;
    camposwk *camera;
    f32 farDistance;
    f32 velocityZ;
    f32 horizontalDamping;
    f32 dampedVelocityY;
    f32 positionX;
    f32 repulsionScale;
    f32 offCameraX;
    f32 angleSmoothing;
    f32 pitchCorrection;
    f32 yawCorrection;
    s32 pitchStep;
    f32 negativePlayerY;
    f32 negativePlayerZ;
    f32 negativeCameraX;
    f32 negativeCameraY;
    f32 negativeCameraZ;
    f32 extentX;
    f32 cameraDistance;
    f32 largestExtent;
    f32 positionY;
    f32 offCameraY;
    f32 absoluteVelocityZ;
    f32 extentY;
    f32 extentZ;
    f32 cameraOffsetY;
    f32 cameraOffsetZ;
    f32 cameraOffsetX;
    f32 nearDistance;
    f32 positionZ;
    f32 offCameraZ;
    f32 originX;
    f32 distanceSquared;
    f32 playerDistanceSquared;
    f32 originY;
    f32 originZ;
    f32 rangeValue;
    f32 velocityY;
    f32 reboundVelocityZ;
    f32 nextVelocityX;
    f32 velocityX;
    f32 nextVelocityY;
    f32 nextVelocityZ;
    s16 kindFlags;
    s16 previousPitch;
    s32 closestPlayer;
    s32 tick;
    s32 cameraIndex;
    taskwk *work;
    taskwk *player;
    u32 memberCount;
    u32 *activeCountField;
    s32 remaining;

    work = tp->twp;
    closestPlayer = 0;
    if (!CheckRangeOutWithR(tp, 10.0f +
            (400.0f + tp->awp->work.f[2]) * (400.0f + tp->awp->work.f[2]))) {
        cameraCursor = pCameraLocations + (cameraIndex = 0);
        while (cameraIndex <= 1) {
            if (cameraIndex == 1 && !sa2GameState.TWO_PLAYER)
                break;
            cameraDistance = njDistanceP2P(&(*cameraCursor)->pos, &work->pos);
            if (cameraIndex == 0) {
                rangeValue = cameraDistance;
            } else if (cameraDistance < rangeValue) {
                rangeValue = cameraDistance;
                closestPlayer = 1;
            }
            cameraCursor += 1;
            cameraIndex += 1;
        }
        nearDistance = 105.0f + (largestExtent = (aux = tp->awp)->work.f[2]);
        if (rangeValue > nearDistance) {
            farDistance = 400.0f + largestExtent;
            rangeValue = (farDistance - rangeValue) / (farDistance - nearDistance);
            if (rangeValue < 0.0f) {
                rangeValue = 0.0f;
            }
            rangeValue *= (f32)aux->work.sl[0];
            aux->work.ul[1] = (u32)(s16)rangeValue;
        } else {
            aux->work.ul[1] = aux->work.ul[0];
        }
        activeCountField = tp->awp->work.ul;
        memberCount = *++activeCountField;
        if ((s32)memberCount > 0) {
            f32 deltaX;
            f32 deltaY;
            f32 deltaZ;
            u32 slotOffset;
            remaining = memberCount;

            slotOffset = closestPlayer * sizeof(*playertwp);
            player = *(taskwk **)((u8 *)&playertwp + slotOffset);
            deltaX = player->pos.x;
            originX = work->pos.x;
            deltaX -= originX;
            deltaY = player->pos.y;
            originY = work->pos.y;
            deltaY -= originY;
            deltaZ = player->pos.z;
            originZ = work->pos.z;
            deltaZ -= originZ;
            camera = *(camposwk **)((u8 *)&pCameraLocations + slotOffset);
            cameraOffsetX = camera->pos.x - originX;
            cameraOffsetY = camera->pos.y - originY;
            cameraOffsetZ = camera->pos.z - originZ;
            extentX = work->scl.x;
            extentY = work->scl.y;
            extentZ = work->scl.z;
            member = SWARM_MEMBERS(tp);
            negativePlayerX = -deltaX;
            negativePlayerY = -deltaY;
            negativePlayerZ = -deltaZ;
            negativeCameraX = -cameraOffsetX;
            negativeCameraY = -cameraOffsetY;
            negativeCameraZ = -cameraOffsetZ;

            while (remaining-- != 0) {
                s16 timer;
                f32 nextX;
                f32 nextY;
                f32 nextZ;
                f32 *velocityAxis;
                f32 *positionAxis;
                tick = work->wtimer + remaining;
                timer = (s16)member->timer;
                --timer;
                if (timer <= 0) {
                    timer = 0;
                }
                velocityAxis = member->velocityComponents;
                positionAxis = member->positionComponents;
                nextX = *positionAxis++;
                nextY = *positionAxis++;
                nextZ = *positionAxis;
                velocityX = *velocityAxis++;
                velocityY = *velocityAxis++;
                velocityZ = *velocityAxis;
                reboundVelocityZ = velocityZ;
                nextX += velocityX;
                nextY += velocityY;
                nextZ += velocityZ;
                if (fabsf(nextX) >= extentX) {
                    nextX -= velocityX;
                    velocityX = -velocityX;
                }
                if (fabsf(nextY) >= extentY) {
                    nextY -= velocityY;
                    velocityY = -velocityY;
                }
                if (fabsf(nextZ) >= extentZ) {
                    nextZ -= reboundVelocityZ;
                    reboundVelocityZ = -reboundVelocityZ;
                }
                dampedVelocityY = 0.85f;
                dampedVelocityY *= 0.00001f + velocityY;
                horizontalDamping = 0.98f;
                velocityX *= horizontalDamping;
                reboundVelocityZ *= horizontalDamping;
                *velocityAxis-- = reboundVelocityZ;
                *velocityAxis-- = dampedVelocityY;
                *velocityAxis = velocityX;
                *positionAxis-- = nextZ;
                *positionAxis-- = nextY;
                *positionAxis = nextX;
                kindFlags = member->kindFlags;
                if ((s32)(kindFlags & 4) != 0) {
                    const f32 *coordinate = member->positionComponents;
                    f32 x = cameraOffsetX - *coordinate++;
                    f32 y = cameraOffsetY - *coordinate++;
                    f32 z = cameraOffsetZ - *coordinate;
                    if (z * z + (x * x + y * y) < 10000.0f) {
                        member->kindFlags = kindFlags & 0xFFFFFFFB;
                        goto updateMotion;
                    }
                    if ((s32)(tick & 7) != 0) {
                        tick = tick >> 3;
                        goto updateMotion;
                    }
                    member->timer = timer;
                    member += 1;
                } else {
                updateMotion:
                    if ((s32)(tick & 7) == 0) {
                        f32 *coordinate = member->positionComponents;
                        positionX = *coordinate++;
                        positionY = *coordinate++;
                        positionZ = *coordinate;
                        coordinate = member->velocityComponents;
                        nextVelocityX = *coordinate++;
                        nextVelocityY = *coordinate++;
                        nextVelocityZ = *coordinate;
                        if (timer == 0) {
                            f32 awayX;
                            f32 awayY;
                            f32 awayZ;
                            awayX = negativePlayerX + positionX;
                            awayY = negativePlayerY + positionY;
                            awayZ = negativePlayerZ + positionZ;
                            distanceSquared = (awayZ * awayZ) + ((awayX * awayX) + (awayY * awayY));
                            playerDistanceSquared = distanceSquared;
                            if (distanceSquared < 900.0f) {
                                timer = (s16)((0.5f) * ((200.0f) * ((0.000030517578125f) * (f32)rand())));
                                repulsionScale = (0.7f) / sqrtf(playerDistanceSquared);
                                awayX *= repulsionScale;
                                awayY *= repulsionScale;
                                awayZ *= repulsionScale;
                                nextVelocityX = awayX;
                                nextVelocityY = awayY;
                                nextVelocityZ = awayZ;
                            } else if (((nextVelocityZ * nextVelocityZ) + ((nextVelocityX * nextVelocityX) + (nextVelocityY * nextVelocityY))) <= (0.0001f)) {
                                timer = (s16)((200.0f) * ((0.000030517578125f) * (f32)rand()));
                                nextVelocityX += (0.7f) * ((2.0f) * (((0.000030517578125f) * (f32)rand()) - (0.5f)));
                                nextVelocityY += (0.7f) * ((2.0f) * (((0.000030517578125f) * (f32)rand()) - (0.5f)));
                                nextVelocityZ += (0.7f) * ((2.0f) * (((0.000030517578125f) * (f32)rand()) - (0.5f)));
                            } else {
                                offCameraX = negativeCameraX + positionX;
                                offCameraY = negativeCameraY + positionY;
                                offCameraZ = negativeCameraZ + positionZ;
                                if (((offCameraZ * offCameraZ) + ((offCameraX * offCameraX) + (offCameraY * offCameraY))) > (10000.0f)) {
                                    member->kindFlags |= 4;
                                }
                            }
                            if (((0.000030517578125f) * (f32)rand()) < (0.06666667f)) {
                                nextVelocityX += (0.02f) * ((2.0f) * (((0.000030517578125f) * (f32)rand()) - (0.5f)));
                                nextVelocityY += (0.02f) * (((0.000030517578125f) * (f32)rand()) - (0.5f));
                                nextVelocityZ += (0.02f) * ((2.0f) * (((0.000030517578125f) * (f32)rand()) - (0.5f)));
                            }
                        }
                        coordinate = member->velocityComponents;
                        *coordinate++ = nextVelocityX;
                        *coordinate++ = nextVelocityY;
                        *coordinate = nextVelocityZ;
                    }
                    {
                        f32 facingVelocityX;
                        f32 facingVelocityY;
                        f32 facingVelocityZ;
                        stepVelocity = member->velocityComponents;
                        facingVelocityX = *stepVelocity++;
                        facingVelocityY = *stepVelocity++;
                        facingVelocityZ = *stepVelocity;
                        absoluteVelocityZ = fabsf(facingVelocityZ);
                        if ((absoluteVelocityZ > (0.0f)) && ((s32)(tick & 3) == 0)) {
                            s16 targetPitch = (s16)(-(s32)(10430.38043493439 * atan2f(facingVelocityY, absoluteVelocityZ)));
                            s32 targetYaw;
                            member->targetPitch = targetPitch;
                            targetYaw = (s16)(10430.38043493439 * atan2f(facingVelocityX, facingVelocityZ));
                            member->targetYaw = targetYaw;
                        }
                        previousPitch = member->pitch;
                        pitchCorrection = (f32)(s16)(member->targetPitch - previousPitch);
                        angleSmoothing = 0.12f;
                        pitchStep = (s32)(pitchCorrection * angleSmoothing);
                        yawCorrection = (f32)(s16)(member->targetYaw - member->yaw);
                        yawCorrection *= angleSmoothing;
                        member->pitch = previousPitch + pitchStep;
                        member->yaw += (s32)yawCorrection;
                        if ((s32)(tick & 3) == 0) {
                            s16 targetHeading = (s16)GetSwarmCameraBearing(closestPlayer, &member->position, work);
                            s32 heading = member->heading;
                            s16 delta = (s16)(targetHeading - (u32)heading);
                            f32 correction = (f32)delta;
                            correction *= 0.8f;
                            member->heading = (s32)((u32)heading + (u32)(s32)correction);
                        }
                    }
                    member->timer = timer;
                    member += 1;
                }
            }
        }
        work->wtimer += 1;
    }
}
#pragma opt_propagation on

void ObjectFishDisp(task *tp)
{
    taskwk *work = tp->twp;
    SwarmMember *member;
    Sangle bankAngle;
    Sangle *bank = &bankAngle;
    s32 remaining = tp->awp->work.sl[1];

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    member = SWARM_MEMBERS(tp);
    njPushMatrixEx();
    while (remaining-- != 0) {
        f32 adjust;
        *bank = (s16)member->heading - member->yaw;
        if (*bank > 0)
            *bank -= 0x4000;
        else
            *bank += 0x4000;
        adjust = (f32)*bank;
        adjust = 0.2f * adjust;
        njTranslateV(NULL, &member->position);
        njRotateY(NULL, member->yaw + (s32)adjust);
        njRotateX(NULL, member->pitch);
        switch (member->kindFlags & 3) {
        case 1:
            njSetTexture(&fish_kind_1_texture_list);
            RunTriggeredAnimationDrawModel(fish_kind_1_chunk_object.model, 7.5f);
            break;
        case 2:
            njSetTexture(&fish_kind_2_texture_list);
            RunTriggeredAnimationDrawModel(fish_kind_2_chunk_object.model, 7.5f);
            break;
        case 3:
            njSetTexture(&fish_kind_3_texture_list);
            RunTriggeredAnimationDrawModel(fish_kind_3_chunk_object.model, 7.5f);
            break;
        }
        njPopMatrixEx();
        njPushMatrixEx();
        ++member;
    }
    njPopMatrixEx();
    njPopMatrixEx();
}
