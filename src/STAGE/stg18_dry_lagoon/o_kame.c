#include <include/STAGE/stg18_dry_lagoon/npc_private.h>

/** Dry Lagoon's rescue turtle and its rides between the two oases. */


void ObjectKame(task *tp)
{
    Stg37CameraCollisionSpec cameraSpec;
    Angle *angleFlags;
    taskwk *work;
    NJS_OBJECT *collision;

    work = tp->twp;
    if ((s32)(work->ang.z & 1) == 1) {
        switch (GetSetObjectUserFlag(tp)) {
        case 4:
        case 5:
        case 8:
            work->pos = dry_lagoon_sdk_scene_assets_points_15[0];
            work->ang.x = dry_lagoon_sdk_scene_assets_angles_2[0].x;
            work->ang.y = dry_lagoon_sdk_scene_assets_angles_2[0].y;
            angleFlags = &tp->twp->ang.z;
            *angleFlags = *angleFlags & 1;
            break;
        case 6:
        case 7:
            work->pos = dry_lagoon_sdk_scene_assets_points_15[1];
            work->ang.x = dry_lagoon_sdk_scene_assets_angles_2[1].x;
            work->ang.y = dry_lagoon_sdk_scene_assets_angles_2[1].y;
            angleFlags = &tp->twp->ang.z;
            *angleFlags = *angleFlags & 1;
            break;
        case 0:
        case 3:
        default:
            work->pos = dry_lagoon_sdk_scene_assets_points_14;
            work->ang.x = dry_lagoon_sdk_scene_assets_angles_1.x;
            work->ang.y = dry_lagoon_sdk_scene_assets_angles_1.y;
            angleFlags = &tp->twp->ang.z;
            *angleFlags = *angleFlags & 1;
            if (CheckRangeOut(tp) != 0) {
                DestroyTask(tp);
                return;
            }
            break;
        }
    }
    if (AllocKameWork(tp) != NULL) {
        tp->disp = ObjectKameDisp;
        tp->exec = ObjectKameExec;
        tp->dest = ObjectKameDest;
        collision = LandAllocMobileObject();
        NPC18_COLLISION(NPC18(tp)) = collision;
        // DEV: A full collision-object pool leaves collision null at this copy.
        *collision = dry_lagoon_sdk_scene_assets_object;
        collision->evalflags = (s32)(collision->evalflags & 0xFFFFFFF8);
        collision->scl[0] = collision->scl[1] = collision->scl[2] = 1.0f;
        collision->ang.x = (s32)tp->twp->ang.x;
        collision->ang.y = (s32)tp->twp->ang.y;
        collision->ang.z = 0;
        collision->pos.x = work->pos.x;
        collision->pos.y = work->pos.y;
        collision->pos.z = work->pos.z;
        LandAddMobileEntry(0x58200001, tp, collision);
        cameraSpec.type = 1;
        cameraSpec.position = tp->twp->pos;
        cameraSpec.angle.x = 0;
        cameraSpec.angle.y = 0;
        cameraSpec.angle.z = 0;
        // DEV: The camera registration copies scale.y before this setup initializes it.
        cameraSpec.scale.x = dry_lagoon_turtle_camera_volume_scale;
        cameraSpec.scale.z = dry_lagoon_turtle_camera_volume_scale * dry_lagoon_turtle_camera_volume_scale;
        NPC18_CAMERA(NPC18(tp)) = (OBJ_CAMERAENTRY *)CreateCameraCollisionVolume(&cameraSpec);
        if ((s32)(tp->twp->ang.z & 1) == 0) {
            NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_1;
            tp->twp->mode = 1;
            angleFlags = &tp->twp->ang.z;
            *angleFlags = *angleFlags & 1;
            CCL_Init(tp, &dry_lagoon_sdk_scene_assets_collision_shapes_1, 1, 4U);
        } else {
            work->id = 0;
            switch (GetSetObjectUserFlag(tp)) {
            case 4:
            case 5:
            case 8:
                NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_2;
                tp->twp->mode = 5;
                tp->twp->id = 0x19;
                break;
            case 6:
            case 7:
                NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_2;
                tp->twp->mode = 7;
                tp->twp->id = 0x19;
                break;
            case 0:
            case 3:
            default:
                NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_3;
                tp->twp->mode = 3;
                break;
            }
            CreateKameCollisionChild(tp);
            NPC18_PRIMED(NPC18(tp)) = 0;
        }
        tp->twp->smode = -1;
        dry_lagoon_sdk_scene_assets_geometry_object_2.model =
            dry_lagoon_sdk_scene_assets_ginja_model_table[0];
    }
}

void ObjectKameDest(task *tp)
{
    if (NPC18_CAMERA(NPC18(tp)))
        DisableCameraCollisionVolume(NPC18_CAMERA(NPC18(tp)));
    if (NPC18_COLLISION(NPC18(tp))) {
        LandRemoveMobileEntry(tp, NPC18_COLLISION(NPC18(tp)));
        LandFreeMobileObject(NPC18_COLLISION(NPC18(tp)));
    }
    FreeKameWork(tp);
}
/** Advances the turtle's current state and carries the rider with its animated shell. */
void ObjectKameExec(task *tp)
{
    NJS_VECTOR modelPosition;
    NJS_VECTOR modelScale;
    Angle3 modelAngles;
    s32 collisionZ;
    s32 collisionY;
    s32 collisionX;
    s8 playerMode;
    NJS_VECTOR playerPosition;
    s32 playerZ;
    s32 playerY;
    s32 playerX;
    NJS_MATRIX playerMatrix;
    NJS_OBJECT *collision;
    s32 *blink;
    Npc18State132 *state;
    taskwk *collisionWork;
    taskwk *work;

    work = tp->twp;
    if ((s8)work->mode != 3 || !CheckRangeOut(tp)) {
        if ((tp->twp->ang.z & 1) == 1 && !NPC18_PRIMED(NPC18(tp)) && IsKameEnemyGroupClear(tp)) {
            tp->twp->pos = *dry_lagoon_sdk_scene_assets_points_15;
            tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2->x;
            tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2->y;
            NPC18_FRAME(NPC18(tp)) = 0;
            NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_2;
            KameSetSubMode(tp, 5);
            tp->twp->id = 0x19;
        }
        NPC18_PRIMED(NPC18(tp)) = 1;
        ApplyKamePendingMode(tp);
        dry_lagoon_sdk_scene_assets_pointer_table[(s8)tp->twp->mode](tp);
        state = NPC18(tp);
        njStartChunkMotion(NPC18_MOTION(state), (f32)(s32)NPC18_FRAME(state));
        gjGetMotionTransform(&dry_lagoon_sdk_scene_assets_geometry_object_6, &modelPosition,
                             &modelAngles.x, &modelScale, NULL);
        state = NPC18(tp);
        state->previousPosition = state->position;
        state = NPC18(tp);
        njSetMatrix(NPC18_PREVIOUS_MATRIX(state), NPC18_POSE_MATRIX(state));
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njRotateZ(NULL, work->ang.z);
        njGetMatrix(NPC18_ROOT_MATRIX(NPC18(tp)));
        njTranslate(NULL, modelPosition.x, modelPosition.y, modelPosition.z);
        njRotateEx(&modelAngles, 0);
        njGetMatrix(NPC18_POSE_MATRIX(NPC18(tp)));
        njGetTranslation(NULL, &NPC18(tp)->position);
        GetMatrixAnglesZYX(&collisionX, &collisionY, &collisionZ);
        njPopMatrixEx();
        state = NPC18(tp);
        // DEV: A failed camera registration leaves the camera pointer null here.
        NPC18_CAMERA(state)->colpos = state->position;
        collision = NPC18_COLLISION(NPC18(tp));
        collisionWork = tp->twp;
        njPushMatrixEx();
        njSetMatrix(NULL, NPC18_PREVIOUS_MATRIX(NPC18(tp)));
        njInvertMatrix(NULL);
        njTranslateEx(&playertwp[0]->pos);
        njRotateZ(NULL, playertwp[0]->ang.z);
        njRotateX(NULL, playertwp[0]->ang.x);
        njRotateY(NULL, playertwp[0]->ang.y);
        njGetMatrix(&playerMatrix);
        njSetMatrix(NULL, NPC18_POSE_MATRIX(NPC18(tp)));
        njMultiMatrix(NULL, &playerMatrix);
        njGetTranslation(NULL, &playerPosition);
        GetMatrixAnglesZXY(&playerX, &playerY, &playerZ);
        njPopMatrixEx();
        tp->fwp->pos_spd.x = playerPosition.x - playertwp[0]->pos.x;
        tp->fwp->pos_spd.y = playerPosition.y - playertwp[0]->pos.y;
        tp->fwp->pos_spd.z = playerPosition.z - playertwp[0]->pos.z;
        tp->fwp->ang_spd.x = playerX - playertwp[0]->ang.x;
        tp->fwp->ang_spd.y = playerY - playertwp[0]->ang.y;
        tp->fwp->ang_spd.z = playerZ - playertwp[0]->ang.z;
        collision->pos.x = NPC18(tp)->position.x;
        collision->pos.y = NPC18(tp)->position.y;
        collision->pos.z = NPC18(tp)->position.z;
        collision->ang.x = collisionX;
        collision->ang.y = collisionY;
        collision->ang.z = collisionZ;
        playerMode = (s8)playertwp[0]->mode;
        if (playerMode != 0x57 &&
            EitherPlayerWithinSphere(&collision->pos,
                                     10.0f + dry_lagoon_sdk_scene_assets_object.model->r) &&
            ((tp->twp->ang.z & 1) != 1 || (s8)tp->twp->mode != 5 || NPC18(tp)->state != 1 ||
             NPC18(tp)->timer >= NPC18(tp)->apexFrames)) {
            collisionWork->flag |= 0x100;
        } else {
            collisionWork->flag &= 0xFFFFFEFF;
        }
        if ((tp->twp->ang.z & 1) == 0) {
            CCL_Entry(tp);
        }
        blink = &NPC18_BLINK(NPC18(tp));
        if (*blink != 0) {
            if (++*blink >= 8) {
                NPC18_BLINK(NPC18(tp)) = 0;
            }
            dry_lagoon_sdk_scene_assets_geometry_object_2.model =
                dry_lagoon_sdk_scene_assets_ginja_model_table[NPC18_BLINK(NPC18(tp))];
            return;
        }
        if ((s32)(240.0f * (3.05175781e-05f * (f32)rand())) == 0) {
            NPC18_BLINK(NPC18(tp)) = 1;
            dry_lagoon_sdk_scene_assets_geometry_object_2.model =
                dry_lagoon_sdk_scene_assets_ginja_model_table[NPC18_BLINK(NPC18(tp))];
        }
    }
}

void ObjectKameDisp(task *tp)
{
    u8 drawFrameReserve
        [8]; // stack padding
    NJS_POINT3 playerPosition;
    u8 positionFrameReserve
        [8]; // stack padding
    NJS_OBJECT *collision;
    Npc18State132 *motion;
    Npc18State132 *shadowMotion;
    f32 xSquared;
    f32 zSquared;
    f32 delta;
    taskwk *work;

    work = tp->twp;
    playerPosition = playertwp[0]->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    if (!(zSquared + (xSquared + delta * delta) > dry_lagoon_turtle_draw_distance_squared)) {
        OnControl3D(0x2400U);
        njPushMatrixEx();
        collision = NPC18_COLLISION(NPC18(tp));
        dry_lagoon_sdk_scene_assets_geometry_object_6.evalflags |= 8;
        njMultiMatrix(NULL, NPC18_ROOT_MATRIX(NPC18(tp)));
        njSetTexture(&dry_lagoon_sdk_scene_assets_texture_list);
        motion = NPC18(tp);
        gjDrawModelMotion(&dry_lagoon_sdk_scene_assets_geometry_object_6, NPC18_MOTION(motion),
                          (f32)(s32)NPC18_FRAME(motion));
        dry_lagoon_sdk_scene_assets_geometry_object_6.evalflags &= 0xFFFFFFF7;
        dry_lagoon_sdk_scene_assets_geometry_object_6.evalflags |= 0x10;
        SelectShadowTextures(0xFFU, &collision->pos, dry_lagoon_sdk_scene_assets_object.model->r);
        gjSetTexMtx(&collision->pos, &collision->ang);
        shadowMotion = NPC18(tp);
        gjDrawModelMotion(&dry_lagoon_sdk_scene_assets_geometry_object_6,
                          NPC18_MOTION(shadowMotion), (f32)(s32)NPC18_FRAME(shadowMotion));
        ClearShadowTextureState();
        njPopMatrixEx();
        OffControl3D(0x2400U);
    }
}

void *AllocKameWork(task *tp)
{
    NJS_MATRIX *rootMatrix;
    NJS_MATRIX *poseMatrix;
    NJS_MATRIX *previousMatrix;
    Npc18State132 *state;
    taskwk *initialWork;
    taskwk *work;

    initialWork = tp->twp;
    rootMatrix = MAlloc(sizeof(*rootMatrix));
    if (rootMatrix == NULL) {
        return NULL;
    }
    poseMatrix = MAlloc(sizeof(*poseMatrix));
    if (poseMatrix == NULL) {
        syFree(rootMatrix);
        return NULL;
    }
    previousMatrix = MAlloc(sizeof(*previousMatrix));
    if (previousMatrix == NULL) {
        syFree(rootMatrix);
        syFree(poseMatrix);
        return NULL;
    }
    tp->awp = MAlloc(0xFCU);
    state = NPC18(tp);
    if (state == NULL) {
        syFree(rootMatrix);
        syFree(poseMatrix);
        syFree(previousMatrix);
        return NULL;
    }
    state->state = 0;
    NPC18(tp)->launchComplete = 0;
    NPC18_PHASE_TIMER(NPC18(tp)) = 0;
    NPC18_FRAME(NPC18(tp)) = 0;
    NPC18_BLINK(NPC18(tp)) = 0;
    work = tp->twp;
    state = NPC18(tp);
    state->initialPosition = work->pos;
    work = tp->twp;
    state = NPC18(tp);
    state->initialAngles = work->ang;
    NPC18(tp)->rollSpring = 0;
    work = tp->twp;
    state = NPC18(tp);
    state->origin = work->pos;
    work = tp->twp;
    state = NPC18(tp);
    state->position = work->pos;
    work = tp->twp;
    state = NPC18(tp);
    state->previousPosition = work->pos;
    NPC18(tp)->segment = 0;
    NPC18(tp)->fraction = 0.0f;
    NPC18(tp)->relative.x = 0.0f;
    NPC18(tp)->relative.y = 0.0f;
    NPC18(tp)->relative.z = 0.0f;
    NPC18_ROOT_MATRIX(NPC18(tp)) = rootMatrix;
    NPC18_POSE_MATRIX(NPC18(tp)) = poseMatrix;
    NPC18_PREVIOUS_MATRIX(NPC18(tp)) = previousMatrix;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&initialWork->pos);
    njRotateY(NULL, initialWork->ang.y);
    njRotateX(NULL, initialWork->ang.x);
    njRotateZ(NULL, initialWork->ang.z);
    njGetMatrix(NPC18_ROOT_MATRIX(NPC18(tp)));
    njGetMatrix(NPC18_POSE_MATRIX(NPC18(tp)));
    njGetTranslation(NULL, &NPC18(tp)->position);
    njPopMatrixEx();
    return tp->awp;
}

void FreeKameWork(task *tp)
{
    if (tp->awp) {
        if (NPC18_ROOT_MATRIX(NPC18(tp)))
            syFree(NPC18_ROOT_MATRIX(NPC18(tp)));
        if (NPC18_POSE_MATRIX(NPC18(tp)))
            syFree(NPC18_POSE_MATRIX(NPC18(tp)));
        if (NPC18_PREVIOUS_MATRIX(NPC18(tp)))
            syFree(NPC18_PREVIOUS_MATRIX(NPC18(tp)));
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void ApplyKamePendingMode(task *tp)
{
    taskwk *work = tp->twp;

    if (work->smode != -1) {
        work->mode = work->smode;
        tp->twp->smode = -1;
        SetConditionFlag(tp, (u8)tp->twp->mode);
        NPC18(tp)->state = 0;
    }
}

void KameSetSubMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}

void KameWait(task *unused)
{
}

#pragma push
#pragma opt_propagation off
void KameFollowSwimPath(task *tp)
{
    s32 *rollSpring;
    Npc18State132 *motionLoop;
    Npc18State132 *originWork;
    Npc18State132 *frameWork;
    Npc18State132 *nearPath;
    Npc18State132 *carryPath;
    Npc18State132 *swimPath;
    Npc18State132 *soundWork;
    s32 springSpeed;
    s32 rollCorrection;
    s32 previousYaw;
    s32 previousRoll;
    Angle *rollAngle;
    taskwk *heightWork;
    taskwk *twp;
    taskwk *priorWork;
    taskwk *riderAngles;
    taskwk **players;

    u8 pathFrameReserve[8]; // stack padding
    struct {
        Angle angles[3];
        NJS_POINT3 position;
    } ATTRIBUTE_ALIGN(8) path;
    twp = tp->twp;
    previousYaw = twp->ang.y;
    players = playertwp;
    if (((s8)(u8)players[0]->mode != 0x57) &&
        (PointDistance(&twp->pos, &players[0]->pos) < (75.0f))) {
        nearPath = NPC18(tp);
        AdvanceKameSwimPath(&dry_lagoon_sdk_scene_assets_route, &nearPath->segment,
                            &nearPath->fraction, (-tp->twp->scl.x) / 2.0f, &path.position,
                            path.angles);
    } else if ((s8)(u8)(*playertwp)->mode == 0x57) {
        carryPath = NPC18(tp);
        AdvanceKameSwimPath(&dry_lagoon_sdk_scene_assets_route, &carryPath->segment,
                            &carryPath->fraction, 2.0f * -tp->twp->scl.x, &path.position,
                            path.angles);
    } else {
        swimPath = NPC18(tp);
        AdvanceKameSwimPath(&dry_lagoon_sdk_scene_assets_route, &swimPath->segment,
                            &swimPath->fraction, -tp->twp->scl.x, &path.position, path.angles);
    }
    priorWork = tp->twp;
    originWork = NPC18(tp);
    originWork->origin = priorWork->pos;
    tp->twp->ang.x = path.angles[0];
    tp->twp->ang.y = path.angles[1];
    rollCorrection =
        (s32)((16.0f * (f32)AngleDelta(previousYaw, path.angles[1])) - (f32)(s16)tp->twp->ang.z);
    rollSpring = &NPC18(tp)->rollSpring;
    springSpeed = *rollSpring;
    *rollSpring =
        (s32)((f32)springSpeed + (0.003f * (f32)rollCorrection - 0.04f * (f32)springSpeed));
    rollAngle = &tp->twp->ang.z;
    previousRoll = *rollAngle;
    *rollAngle = (s32)(((u32)previousRoll & 1u) |
                       (((u32)previousRoll + (u32)NPC18(tp)->rollSpring) & 0xFFFFFFFEu));
    tp->twp->pos.x = path.position.x;
    heightWork = tp->twp;
    heightWork->pos.y = path.position.y + heightWork->scl.y;
    tp->twp->pos.z = path.position.z;
    if ((s8)(u8)(*playertwp)->mode == 0x57) {
        NJS_POINT3 handOffset = {0.0f, 0.0f, -17.0f};
        NJS_POINT3 handPosition;
        dry_lagoon_npc_motion_state_vectors.x = (*playertwp)->pos.x - (*playerpwp)->righthand_pos.x;
        dry_lagoon_npc_motion_state_vectors.y = (*playertwp)->pos.y - (*playerpwp)->righthand_pos.y;
        dry_lagoon_npc_motion_state_vectors.z = (*playertwp)->pos.z - (*playerpwp)->righthand_pos.z;
        njCalcPoint(NPC18_POSE_MATRIX(NPC18(tp)), &handOffset, &handPosition);
        SetPlayerPositionWithHistory(0, handPosition.x, handPosition.y, handPosition.z);
        riderAngles = tp->twp;
        SetPlayerTransformAngles(0, riderAngles->ang.x, riderAngles->ang.y ^ 0x8000,
                                 riderAngles->ang.z);
        SetPlayerAcceleration(0, (0.0f), (0.0f), (0.0f));
    }
    frameWork = NPC18(tp);
    NPC18_FRAME(frameWork) += 1;
    motionLoop = NPC18(tp);
    if ((u32)NPC18_FRAME(motionLoop) >= (u32)NPC18_MOTION(motionLoop)->nbFrame) {
        NPC18_FRAME(motionLoop) = 0;
    }
    soundWork = NPC18(tp);
    if ((s32)NPC18_FRAME(soundWork) == (s32)dry_lagoon_sdk_scene_assets_signed_words_9) {
        SE_CallAtPoint(5, NULL, 0, (s16)dry_lagoon_sdk_scene_assets_signed_words_8,
                       &soundWork->position);
    }
}
#pragma pop

void KameWaitAfterSwim(task *unused)
{
}

s32 IsKameEnemyGroupClear(task *tp)
{
    return EnemyIsGroupEmpty(255);
}

/** Waits for the surrounding enemy group to be cleared before freeing the turtle. */
void KameWaitForRescue(task *tp)
{
    Npc18State132 *state;
    Npc18State132 *clockState;

    if ((u32)(sa2GameState.stageFrameCount % 60) == 0 && 0.000030517578125f * (f32)rand() < 0.1) {
        SE_CallAtPoint(0, NULL, 0, (s16)dry_lagoon_sdk_scene_assets_signed_words_3,
                       &NPC18(tp)->position);
    }
    if ((u32)(sa2GameState.stageFrameCount % 500) == 0) {
        SE_CallAtPoint(0, NULL, 0, (s16)dry_lagoon_sdk_scene_assets_signed_words_3,
                       &NPC18(tp)->position);
        NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_4;
        NPC18_FRAME(NPC18(tp)) = 0;
    }
    if (IsKameEnemyGroupClear(tp) != 0) {
        NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_5;
        NPC18_FRAME(NPC18(tp)) = 0;
        KameSetSubMode(tp, 4);
    }
    clockState = NPC18(tp);
    NPC18_FRAME(clockState) += 1;
    state = NPC18(tp);
    if ((u32)NPC18_FRAME(state) >= (u32)NPC18_MOTION(state)->nbFrame) {
        NPC18_FRAME(state) = 0;
        {
            NJS_MOTION **currentMotion = &NPC18_MOTION(NPC18(tp));
            if (*currentMotion == &dry_lagoon_sdk_scene_assets_motion_4) {
                *currentMotion = &dry_lagoon_sdk_scene_assets_motion_3;
            }
        }
    }
}

void KameDive(task *tp)
{
    Npc18State132 *state;
    Npc18State132 *soundState;
    taskwk *work;
    u32 frameNumber;

    if ((s32)NPC18_FRAME(NPC18(tp)) == 0x2D) {
        SE_Call(1, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)dry_lagoon_sdk_scene_assets_signed_words_4);
    }
    soundState = NPC18(tp);
    frameNumber = NPC18_FRAME(soundState);
    if (((s32)frameNumber == 0x6C) || ((s32)frameNumber == 0xA8) || ((s32)frameNumber == 0xE4) ||
        ((s32)frameNumber == 0x120) || ((s32)frameNumber == 0x15C)) {
        SE_CallAtPoint(2, NULL, 0, (s16)dry_lagoon_sdk_scene_assets_signed_words_5,
                       &soundState->position);
    }
    state = NPC18(tp);
    if (++NPC18_FRAME(state) >= (u32)NPC18_MOTION(state)->nbFrame) {
        tp->twp->id = 0x19;
        work = tp->twp;
        work->pos = *dry_lagoon_sdk_scene_assets_points_15;
        tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2->x;
        tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2->y;
        NPC18_MOTION(NPC18(tp)) = &dry_lagoon_sdk_scene_assets_motion_2;
        NPC18_FRAME(NPC18(tp)) = 0;
        KameSetSubMode(tp, 5);
    }
    if ((s32)NPC18_FRAME(NPC18(tp)) == 0x16C) {
        NJS_POINT3 impactPosition = {180.0f, 0.0f, -60.0f};
        CreateLagoonWaterSplash(&impactPosition, 1.0f);
        SE_CallAtPoint(3, NULL, 0, (s16)dry_lagoon_sdk_scene_assets_signed_words_6,
                       &NPC18(tp)->position);
    }
}

/** Waits for the player to board the turtle and carries them through its scripted launch arc. */
void KameLaunchOutbound(task *tp)
{
    Npc18State132 *completion;
    Npc18State132 *launchAnim;
    Npc18State132 *travelAnim;
    Npc18State132 *launchWork;
    Npc18State132 *advanceAnim;
    Npc18State132 *flightWork;
    Npc18State132 *durationWork;
    Npc18State132 *advanceTravelAnim;
    Npc18State132 *relativeXWork;
    Npc18State132 *relativeYWork;
    Npc18State132 *relativeZWork;
    f32 launchX;
    f32 launchY;
    f32 launchZ;
    f32 deltaZ;
    f32 deltaX;
    s32 launchState;
    s32 elapsedFrames;
    s32 nextTick;
    task *rideTask;
    taskwk *twp;
    taskwk *rideWork;
    taskwk *turtleWork;

    twp = tp->twp;
    completion = NPC18(tp);
    if ((s32)completion->launchComplete != 0) {
        completion->state = 3;
        NPC18(tp)->launchComplete = 0;
    }
    turtleWork = tp->twp;
    turtleWork->pos = *dry_lagoon_sdk_scene_assets_points_15;
    tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2->x;
    tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2->y;
    launchWork = NPC18(tp);
    launchState = launchWork->state;
    switch (launchState) {
    case 0:
        if (((taskwk *)*playertwp != NULL) && ((s32)((*playertwp)->flag & 1) != 0) &&
            ((playerwk *)*playerpwp != NULL)) {
            rideTask = (*playerpwp)->mlotp;
            if (rideTask != NULL) {
                rideWork = rideTask->twp;
                if ((rideWork != NULL) && ((u8)rideWork->id == 0x19)) {
                    CalcKameLaunchVelocity(tp, &launchWork->velocity);
                    NPC18(tp)->state = 1;
                }
            }
        }
        advanceAnim = NPC18(tp);
        NPC18_FRAME(advanceAnim) += 1;
        launchAnim = NPC18(tp);
        if ((u32)NPC18_FRAME(launchAnim) >= (u32)NPC18_MOTION(launchAnim)->nbFrame) {
            NPC18_FRAME(launchAnim) = 0;
        }
        break;
    case 1:
        (*playerpwp)->nocontimer = 2;
        flightWork = NPC18(tp);
        elapsedFrames = flightWork->timer;
        launchX = flightWork->launchPosition.x + flightWork->velocity.x * (f32)elapsedFrames;
        launchY = flightWork->launchPosition.y + flightWork->velocity.y * (f32)elapsedFrames;
        launchZ = flightWork->launchPosition.z + flightWork->velocity.z * (f32)elapsedFrames;
        SetPlayerPositionWithHistory(
            0, launchX,
            launchY - (f32)elapsedFrames * (0.5f * (*playerpwp)->p.weight * (f32)elapsedFrames),
            launchZ);
        SetInputP(0, 9, 0xD7);
        NPC18(tp)->heading = InterpolateAngleWeighted(twp->ang.y ^ 0x8000, NPC18(tp)->heading,
                                                      dry_lagoon_turtle_rider_heading_blend_weight, (1.0f));
        SetPlayerTransformAngles(0, 0, NPC18(tp)->heading, 0);
        durationWork = NPC18(tp);
        nextTick = (s32)((u32)durationWork->timer + 1u);
        durationWork->timer = nextTick;
        if (nextTick >= (s32)durationWork->duration) {
            NPC18(tp)->state = 2;
            SetPlayerTransformAngles(0, 0, twp->ang.y ^ 0x8000, 0);
            SetInputP(0, 0xF, 0);
            return;
        }
        break;
    case 2:
    case 3:
        if (launchState == 2) {
            (*playerpwp)->nocontimer = 2;
            if ((u32)(playerPeripheralPorts[0]->press & 4) != 0) {
                NPC18(tp)->state = 3;
            }
        }
        deltaX = (*playertwp)->pos.x - twp->pos.x;
        deltaZ = (*playertwp)->pos.z - twp->pos.z;
        if (((deltaX * deltaX) + (deltaZ * deltaZ)) >
            (dry_lagoon_turtle_rider_launch_reset_distance * dry_lagoon_turtle_rider_launch_reset_distance)) {
            NPC18(tp)->state = 0;
        }
        if ((s8)(u8)(*playertwp)->mode == 0x56) {
            relativeXWork = NPC18(tp);
            relativeXWork->relative.x = (*playertwp)->pos.x - relativeXWork->position.x;
            relativeYWork = NPC18(tp);
            relativeYWork->relative.y = (*playertwp)->pos.y - relativeYWork->position.y;
            relativeZWork = NPC18(tp);
            relativeZWork->relative.z = (*playertwp)->pos.z - relativeZWork->position.z;
            SE_Call(1, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)dry_lagoon_sdk_scene_assets_signed_words_4);
            KameSetSubMode(tp, 6);
            SetPlayerRumble(0, dry_lagoon_sdk_scene_assets_signed_words_1,
                            dry_lagoon_sdk_scene_assets_signed_words_2,
                            dry_lagoon_npc_motion_state_signed_words);
            sa2GameState.stageControlBytes[0] = 0;
            sa2GameState.languageAndSystemBytes[6] = 1;
            ResetScreenFadeState();
        }
        advanceTravelAnim = NPC18(tp);
        NPC18_FRAME(advanceTravelAnim) += 1;
        travelAnim = NPC18(tp);
        if ((u32)NPC18_FRAME(travelAnim) >= (u32)NPC18_MOTION(travelAnim)->nbFrame) {
            NPC18_FRAME(travelAnim) = 0;
        }
        break;
    }
}

/** Moves the turtle and rider to the other oasis while the screen is black. */
void KameArriveOutbound(task *tp)
{
    Npc18State132 *cameraXWork;
    Npc18State132 *cameraYWork;
    s32 *phaseTimer;
    Npc18State132 *motionLoop;
    Npc18State132 *playerAnchor;
    Npc18State132 *riderOffset;
    Npc18State132 *phaseWork;
    Npc18State132 *frameWork;
    taskwk *twp;

    playerAnchor = NPC18(tp);
    SetPlayerPositionWithHistory(0, playerAnchor->position.x + playerAnchor->relative.x,
                                 playerAnchor->position.y + playerAnchor->relative.y,
                                 playerAnchor->position.z + playerAnchor->relative.z);
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) == (s32)dry_lagoon_sdk_scene_assets_signed_words_10) {
        SE_Call(4, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)dry_lagoon_sdk_scene_assets_signed_words_7);
    }
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) < 0x5A) {
        tp->twp->pos.y -= (0.25f);
        StepStageFadeCoverageToOpaque();
    }
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) == 0x5A) {
        NJS_POINT3 teleportTarget;
        f32 resetHeight = dry_lagoon_sdk_scene_assets_points_15[1].y - 22.5f;
        tp->twp->pos.x = dry_lagoon_sdk_scene_assets_points_15[1].x;
        tp->twp->pos.y = resetHeight;
        tp->twp->pos.z = dry_lagoon_sdk_scene_assets_points_15[1].z;
        tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2[1].x;
        tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2[1].y;
        (*playertwp)->ang.y -=
            dry_lagoon_sdk_scene_assets_angles_2[1].y - dry_lagoon_sdk_scene_assets_angles_2->y;
        (*playermwp)->ang_aim.y = (*playertwp)->ang.y;
        riderOffset = NPC18(tp);
        twp = tp->twp;
        SetPlayerPositionWithHistory(0, twp->pos.x + riderOffset->relative.x,
                                     twp->pos.y + riderOffset->relative.y,
                                     twp->pos.z + riderOffset->relative.z);
        teleportTarget.x = tp->twp->pos.x + NPC18(tp)->relative.x;
        teleportTarget.y = (tp->twp->pos.y + NPC18(tp)->relative.y) - (10.0f);
        teleportTarget.z = (50.0f) + (tp->twp->pos.z + NPC18(tp)->relative.z);
        ResetPlayerCameraFromPosition(0, &teleportTarget);
        SetPlayerCameraRegionFlags(0);
        SetScreenFadeBlack();
    }
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) > 0x5A) {
        NJS_POINT3 cameraTarget;
        tp->twp->pos.y += (0.25f);
        cameraXWork = NPC18(tp);
        cameraTarget.x = cameraXWork->position.x + cameraXWork->relative.x;
        cameraYWork = NPC18(tp);
        cameraTarget.y = (cameraYWork->position.y + cameraYWork->relative.y) - (10.0f);
        cameraTarget.z = (50.0f) + (NPC18(tp)->position.z + NPC18(tp)->relative.z);
        ResetPlayerCameraFromPosition(0, &cameraTarget);
        StepScreenFadeAlphaDown();
    }
    phaseTimer = &NPC18_PHASE_TIMER(NPC18(tp));
    if (*phaseTimer == 0xB4) {
        *phaseTimer = 0;
        SetInputP(0, 0xF, 0);
        KameSetSubMode(tp, 7);
        NPC18(tp)->launchComplete = 1;
        sa2GameState.stageControlBytes[0] = 1;
        sa2GameState.languageAndSystemBytes[6] = 0;
    }
    phaseWork = NPC18(tp);
    NPC18_PHASE_TIMER(phaseWork) += 1;
    frameWork = NPC18(tp);
    NPC18_FRAME(frameWork) += 1;
    motionLoop = NPC18(tp);
    if ((u32)NPC18_FRAME(motionLoop) >= (u32)NPC18_MOTION(motionLoop)->nbFrame) {
        NPC18_FRAME(motionLoop) = 0;
    }
}

void KameLaunchReturn(task *tp)
{
    Npc18State132 *completion;
    Npc18State132 *launchAnim;
    Npc18State132 *travelAnim;
    Npc18State132 *launchWork;
    Npc18State132 *advanceAnim;
    Npc18State132 *flightWork;
    Npc18State132 *durationWork;
    Npc18State132 *advanceTravelAnim;
    Npc18State132 *relativeXWork;
    Npc18State132 *relativeYWork;
    Npc18State132 *relativeZWork;
    f32 launchX;
    f32 launchY;
    f32 launchZ;
    f32 deltaZ;
    f32 deltaX;
    s32 launchState;
    s32 elapsedFrames;
    s32 nextTick;
    task *rideTask;
    taskwk *twp;
    taskwk *rideWork;
    taskwk *turtleWork;

    twp = tp->twp;
    completion = NPC18(tp);
    if ((s32)completion->launchComplete != 0) {
        completion->state = 3;
        NPC18(tp)->launchComplete = 0;
    }
    turtleWork = tp->twp;
    turtleWork->pos = dry_lagoon_sdk_scene_assets_points_15[1];
    tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2[1].x;
    tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2[1].y;
    launchWork = NPC18(tp);
    launchState = launchWork->state;
    switch (launchState) {
    case 0:
        if (((taskwk *)*playertwp != NULL) && ((s32)((*playertwp)->flag & 1) != 0) &&
            ((playerwk *)*playerpwp != NULL)) {
            rideTask = (*playerpwp)->mlotp;
            if (rideTask != NULL) {
                rideWork = rideTask->twp;
                if ((rideWork != NULL) && ((u8)rideWork->id == 0x19)) {
                    CalcKameLaunchVelocity(tp, &launchWork->velocity);
                    NPC18(tp)->state = 1;
                }
            }
        }
        advanceAnim = NPC18(tp);
        NPC18_FRAME(advanceAnim) += 1;
        launchAnim = NPC18(tp);
        if ((u32)NPC18_FRAME(launchAnim) >= (u32)NPC18_MOTION(launchAnim)->nbFrame) {
            NPC18_FRAME(launchAnim) = 0;
        }
        break;
    case 1:
        (*playerpwp)->nocontimer = 2;
        flightWork = NPC18(tp);
        elapsedFrames = flightWork->timer;
        launchX = flightWork->launchPosition.x + flightWork->velocity.x * (f32)elapsedFrames;
        launchY = flightWork->launchPosition.y + flightWork->velocity.y * (f32)elapsedFrames;
        launchZ = flightWork->launchPosition.z + flightWork->velocity.z * (f32)elapsedFrames;
        SetPlayerPositionWithHistory(
            0, launchX,
            launchY - (f32)elapsedFrames * (0.5f * (*playerpwp)->p.weight * (f32)elapsedFrames),
            launchZ);
        SetInputP(0, 9, 0xD7);
        NPC18(tp)->heading = InterpolateAngleWeighted(twp->ang.y ^ 0x8000, NPC18(tp)->heading,
                                                      dry_lagoon_turtle_rider_heading_blend_weight, (1.0f));
        SetPlayerTransformAngles(0, 0, NPC18(tp)->heading, 0);
        durationWork = NPC18(tp);
        nextTick = (s32)((u32)durationWork->timer + 1u);
        durationWork->timer = nextTick;
        if (nextTick >= (s32)durationWork->duration) {
            NPC18(tp)->state = 2;
            SetPlayerTransformAngles(0, 0, twp->ang.y ^ 0x8000, 0);
            SetInputP(0, 0xF, 0);
            return;
        }
        break;
    case 2:
    case 3:
        if (launchState == 2) {
            (*playerpwp)->nocontimer = 2;
            if ((u32)(playerPeripheralPorts[0]->press & 4) != 0) {
                NPC18(tp)->state = 3;
            }
        }
        deltaX = (*playertwp)->pos.x - twp->pos.x;
        deltaZ = (*playertwp)->pos.z - twp->pos.z;
        if (((deltaX * deltaX) + (deltaZ * deltaZ)) >
            (dry_lagoon_turtle_rider_launch_reset_distance * dry_lagoon_turtle_rider_launch_reset_distance)) {
            NPC18(tp)->state = 0;
        }
        if ((s8)(u8)(*playertwp)->mode == 0x56) {
            relativeXWork = NPC18(tp);
            relativeXWork->relative.x = (*playertwp)->pos.x - relativeXWork->position.x;
            relativeYWork = NPC18(tp);
            relativeYWork->relative.y = (*playertwp)->pos.y - relativeYWork->position.y;
            relativeZWork = NPC18(tp);
            relativeZWork->relative.z = (*playertwp)->pos.z - relativeZWork->position.z;
            SE_Call(1, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)dry_lagoon_sdk_scene_assets_signed_words_4);
            KameSetSubMode(tp, 8);
            SetPlayerRumble(0, dry_lagoon_sdk_scene_assets_signed_words_1,
                            dry_lagoon_sdk_scene_assets_signed_words_2,
                            dry_lagoon_npc_motion_state_signed_words);
            sa2GameState.stageControlBytes[0] = 0;
            sa2GameState.languageAndSystemBytes[6] = 1;
            ResetScreenFadeState();
        }
        advanceTravelAnim = NPC18(tp);
        NPC18_FRAME(advanceTravelAnim) += 1;
        travelAnim = NPC18(tp);
        if ((u32)NPC18_FRAME(travelAnim) >= (u32)NPC18_MOTION(travelAnim)->nbFrame) {
            NPC18_FRAME(travelAnim) = 0;
        }
        break;
    }
}

void KameArriveReturn(task *tp)
{
    s32 *phaseTimer;
    Npc18State132 *motionLoop;
    Npc18State132 *playerAnchor;
    Npc18State132 *riderOffset;
    Npc18State132 *phaseWork;
    Npc18State132 *frameWork;
    taskwk *twp;

    playerAnchor = NPC18(tp);
    SetPlayerPositionWithHistory(0, playerAnchor->position.x + playerAnchor->relative.x,
                                 playerAnchor->position.y + playerAnchor->relative.y,
                                 playerAnchor->position.z + playerAnchor->relative.z);
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) < 0x5A) {
        tp->twp->pos.y -= (0.25f);
        if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) == (s32)dry_lagoon_sdk_scene_assets_signed_words_10) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)dry_lagoon_sdk_scene_assets_signed_words_7);
        }
        StepStageFadeCoverageToOpaque();
    }
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) == 0x5A) {
        NJS_POINT3 cameraTarget;
        f32 resetHeight = dry_lagoon_sdk_scene_assets_points_15->y - 22.5f;
        tp->twp->pos.x = dry_lagoon_sdk_scene_assets_points_15->x;
        tp->twp->pos.y = resetHeight;
        tp->twp->pos.z = dry_lagoon_sdk_scene_assets_points_15->z;
        tp->twp->ang.x = dry_lagoon_sdk_scene_assets_angles_2->x;
        tp->twp->ang.y = dry_lagoon_sdk_scene_assets_angles_2->y;
        (*playertwp)->ang.y -=
            dry_lagoon_sdk_scene_assets_angles_2->y - dry_lagoon_sdk_scene_assets_angles_2[1].y;
        (*playermwp)->ang_aim.y = (*playertwp)->ang.y;
        riderOffset = NPC18(tp);
        twp = tp->twp;
        SetPlayerPositionWithHistory(0, twp->pos.x + riderOffset->relative.x,
                                     twp->pos.y + riderOffset->relative.y,
                                     twp->pos.z + riderOffset->relative.z);
        cameraTarget.x = (50.0f) + (tp->twp->pos.x + NPC18(tp)->relative.x);
        cameraTarget.y = (10.0f) + (tp->twp->pos.y + NPC18(tp)->relative.y);
        cameraTarget.z = tp->twp->pos.z + NPC18(tp)->relative.z;
        ResetPlayerCameraFromPosition(0, &cameraTarget);
        SetPlayerCameraRegionFlags(0);
        SetScreenFadeBlack();
    }
    if ((s32)NPC18_PHASE_TIMER(NPC18(tp)) > 0x5A) {
        tp->twp->pos.y += (0.25f);
        StepScreenFadeAlphaDown();
    }
    phaseTimer = &NPC18_PHASE_TIMER(NPC18(tp));
    if (*phaseTimer == 0xB4) {
        *phaseTimer = 0;
        SetInputP(0, 0xF, 0);
        KameSetSubMode(tp, 5);
        NPC18(tp)->launchComplete = 1;
        sa2GameState.stageControlBytes[0] = 1;
        sa2GameState.languageAndSystemBytes[6] = 0;
    }
    phaseWork = NPC18(tp);
    NPC18_PHASE_TIMER(phaseWork) += 1;
    frameWork = NPC18(tp);
    NPC18_FRAME(frameWork) += 1;
    motionLoop = NPC18(tp);
    if ((u32)NPC18_FRAME(motionLoop) >= (u32)NPC18_MOTION(motionLoop)->nbFrame) {
        NPC18_FRAME(motionLoop) = 0;
    }
}

s32 AdvanceKameSwimPath(PATH_TAG *path, s32 *pointIndex, f32 *pointProgress, f32 distance,
                        NJS_VECTOR *position, s32 *angles)
{
    const NJS_POINT3 *first;
    const NJS_POINT3 *second;
    const NJS_POINT3 *backStart;
    const NJS_POINT3 *backEnd;
    const NJS_POINT3 *third;
    s32 wrapped = 0;
    if (path->pathtype == 0) {
        s32 segmentCount = path->points - 1;
        const NJS_POINT3 *points = path->tblhead;
        if (distance > 0.0f) {
            s32 index = *pointIndex;
            f32 progress = *pointProgress;
            for (;;) {
                s32 next;
                s32 following;
                f32 length;
                f32 remaining;
                f32 secondWeight;
                f32 firstWeight;
                Angle firstPitch;
                Angle firstYaw;
                Angle nextPitch;
                Angle nextYaw;
                if (index >= segmentCount - 1) {
                    wrapped = 1;
                }
                index %= segmentCount;
                next = (index + 1) % segmentCount;
                following = (index + 2) % segmentCount;
                first = &points[index];
                length = njDistanceP2P(first, second = &points[next]);
                {
                    f32 alreadyCovered = length * progress;
                    remaining = length - alreadyCovered;
                }
                if (remaining < 0.0f) {
                    remaining = 0.0f;
                }
                if (distance > remaining) {
                    distance -= remaining;
                } else {
                    remaining -= distance;
                    firstWeight = remaining / length;
                    secondWeight = 1.0f - firstWeight;
                    if (secondWeight < 0.0f) {
                        secondWeight = 0.0f;
                        firstWeight = 1.0f;
                    }
                    *pointIndex = index;
                    *pointProgress = secondWeight;
                    third = &points[following];
                    position->x = first->x * firstWeight + second->x * secondWeight;
                    position->y = first->y * firstWeight + second->y * secondWeight;
                    position->z = first->z * firstWeight + second->z * secondWeight;
                    CalcVectorAnglesYX(second->x - first->x, second->y - first->y,
                                       second->z - first->z, &firstPitch, &firstYaw);
                    CalcVectorAnglesYX(third->x - second->x, third->y - second->y,
                                       third->z - second->z, &nextPitch, &nextYaw);
                    angles[0] =
                        InterpolateAngleWeighted(firstPitch, nextPitch, secondWeight, firstWeight);
                    angles[1] =
                        InterpolateAngleWeighted(firstYaw, nextYaw, secondWeight, firstWeight);
                    return wrapped;
                }
                progress = 0.0f;
                ++index;
            }
        } else {
            s32 index = *pointIndex;
            f32 progress = *pointProgress;
            for (;;) {
                s32 next;
                s32 following;
                f32 length;
                f32 covered;
                f32 distanceOnSegment;
                f32 secondWeight;
                f32 firstWeight;
                Angle firstPitch;
                Angle firstYaw;
                Angle nextPitch;
                Angle nextYaw;
                index %= segmentCount;
                next = (index + 1) % segmentCount;
                following = (index + 2) % segmentCount;
                backStart = &points[index];
                length = njDistanceP2P(backStart, backEnd = &points[next]);
                distanceOnSegment = length * progress;
                covered = distanceOnSegment;
                if (length - distanceOnSegment < 0.0f) {
                    covered = length;
                }
                if (-distance > covered) {
                    distance += covered;
                } else {
                    covered += distance;
                    secondWeight = covered / length;
                    firstWeight = 1.0f - secondWeight;
                    if (firstWeight < 0.0f) {
                        secondWeight = 1.0f;
                        firstWeight = 0.0f;
                    }
                    *pointIndex = index;
                    *pointProgress = secondWeight;
                    third = &points[following];
                    position->x = backStart->x * firstWeight + backEnd->x * secondWeight;
                    position->y = backStart->y * firstWeight + backEnd->y * secondWeight;
                    position->z = backStart->z * firstWeight + backEnd->z * secondWeight;
                    CalcVectorAnglesYX(backEnd->x - backStart->x, backEnd->y - backStart->y,
                                       backEnd->z - backStart->z, &firstPitch, &firstYaw);
                    CalcVectorAnglesYX(third->x - backEnd->x, third->y - backEnd->y,
                                       third->z - backEnd->z, &nextPitch, &nextYaw);
                    angles[0] =
                        InterpolateAngleWeighted(firstPitch, nextPitch, secondWeight, firstWeight);
                    angles[1] =
                        InterpolateAngleWeighted(firstYaw, nextYaw, secondWeight, firstWeight);
                    return wrapped;
                }
                progress = 1.0f;
                if (--index < 0) {
                    index = segmentCount - 1;
                    wrapped = 1;
                }
            }
        }
    }
    return 0;
}

void CreateKameCollisionChild(task *parent)
{
    task *child = CreateChildTask(2, KameCollisionChildExec, parent);
    CCL_Init(child, &dry_lagoon_sdk_scene_assets_collision_shapes_2, 1, 4);
}

void KameCollisionChildExec(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;
    work->cwp->info->center.y = dry_lagoon_turtle_child_collision_center_y;
    work->cwp->info->center.z = dry_lagoon_turtle_child_collision_center_z;
    work->cwp->info->a = dry_lagoon_turtle_child_collision_shape_extent;
    njPushMatrixEx();
    njSetMatrix(NULL, NPC18_POSE_MATRIX(NPC18(parent)));
    njGetTranslation(NULL, &work->pos);
    GetMatrixAnglesZXY(&work->ang.x, &work->ang.y, &work->ang.z);
    njPopMatrixEx();
    switch (parent->twp->mode) {
    case 4:
    case 5:
    case 7:
        CCL_Entry(tp);
        break;
    }
}

void CalcKameLaunchVelocity(task *tp, NJS_VECTOR *velocity)
{
    taskwk *work = tp->twp;
    NJS_VECTOR difference;
    NJS_POINT3 playerPosition;
    NJS_POINT3 target;
    NJS_POINT3 destination;
    f32 x;
    f32 z;
    f32 deltaX;
    f32 deltaZ;
    f32 targetY;
    f32 playerY;
    f32 apex;
    f32 rise;
    f32 total;
    s32 heading;

    GolemPolarPosition(work->ang.y, dry_lagoon_turtle_launch_destination_distance, &x, &z);
    destination.x = work->pos.x + x;
    destination.y = work->pos.y + dry_lagoon_turtle_launch_destination_height_offset;
    destination.z = work->pos.z + z;
    playerPosition = playertwp[0]->pos;
    NPC18(tp)->launchPosition = playerPosition;
    target = destination;
    targetY = target.y;
    playerY = playerPosition.y;
    deltaX = target.x - playerPosition.x;
    difference.x = deltaX;
    difference.y = 0.0f;
    deltaZ = target.z - playerPosition.z;
    difference.z = deltaZ;
    heading = GolemHeading(difference.x, difference.z);
    NPC18(tp)->heading = heading;
    SetPlayerTransformAngles(0, 0, heading, 0);
    njScalor(&difference);
    apex = targetY + dry_lagoon_turtle_launch_apex_height_above_destination;
    playerY = apex - playerY;
    rise = sqrtf(fabsf((2.0f * playerY) / playerpwp[0]->p.weight));
    NPC18(tp)->apexFrames = (s32)rise;
    targetY = apex - targetY;
    total = rise + sqrtf(fabsf((2.0f * targetY) / playerpwp[0]->p.weight));
    NPC18(tp)->duration = (s32)total;
    NPC18(tp)->timer = 0;
    velocity->x = deltaX / total;
    velocity->y = playerpwp[0]->p.weight * rise;
    velocity->z = deltaZ / total;
}

#include <include/STAGE/stg18_dry_lagoon/npc_private.h>

NJS_VECTOR dry_lagoon_npc_motion_state_vectors;
s32 dry_lagoon_npc_motion_state_signed_words;
