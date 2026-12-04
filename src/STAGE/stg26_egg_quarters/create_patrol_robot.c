/** Egg Quarters patrol robots, their shared route, and the alarms raised on detection. */
#include <include/STAGE/stg26_egg_quarters/npc_private.h>
NJS_POINT3 egg_quarters_stg26_d_13_points[2];
Npc26State *egg_quarters_stg26_d_13_word_state[2];
u8 egg_quarters_stg26_d_13_bytes[NPC26_FADE_BYTES] ATTRIBUTE_ALIGN(8);

s32 egg_quarters_npc_fade_control_state_flag;
s32 egg_quarters_npc_fade_control_state_signed_words;

void CreatePatrolRobot(s32 index)
{
    task *tp;
    task *child;
    taskwk *twp;
    Stg37CameraCollisionSpec spec;
    tp = CreateElementalTask(6, LEV_2, ObjectRobotExec, ObjectRobotExecTaskName);
    if (tp != NULL) {
        child = CreateChildTask(2, PatrolRobotSensorExec, tp);
        if (child == NULL) {
            DestroyTask(tp);
            return;
        }
        AllocPatrolRobotWork(tp);
        NPC26(tp)->index = index;
        egg_quarters_stg26_d_13_word_state[NPC26(tp)->index] = NPC26(tp);
        tp->disp = ObjectRobotExec_Display;
        tp->disp_dely = ObjectRobotExec_DisplayDelayed;
        tp->dest = PatrolRobotDest;
        CCL_Init(tp, egg_quarters_npc_runtime_resources_collision_shapes_1, 2, 4);
        CCL_Init(child, &egg_quarters_npc_runtime_resources_collision_shapes_2, 1, 4);
        spec.type = 1;
        twp = tp->twp;
        spec.position = twp->pos;
        spec.angle.x = 0;
        spec.angle.y = 0;
        spec.angle.z = 0;
        spec.scale.x = 22.5f;
        spec.scale.z = 506.25f;
        // DEV: original bug - The camera registration copies the uninitialized scale.y.
        NPC26_RUNTIME(NPC26(tp))->camera = CreateCameraCollisionVolume(&spec);
        SetPatrolRobotState(tp, 1);
        NPC26(tp)->pathIndex = (s32)((f32)egg_quarters_npc_runtime_resources_signed_words_7 +
            (f32)egg_quarters_npc_path_points_route.points / 2.0f * (f32)index) % egg_quarters_npc_path_points_route.points;
    }
}

void PatrolRobotDest(task *tp)
{
    if (NPC26_RUNTIME(NPC26(tp))->camera != NULL) {
        DisableCameraCollisionVolume(NPC26_RUNTIME(NPC26(tp))->camera);
    }
    while (NPC26_RUNTIME(NPC26(tp))->first != NULL) {
        RemoveRobotPositionNode(NPC26_RUNTIME(NPC26(tp))->first);
    }
    while (NPC26_RUNTIME(NPC26(tp))->second != NULL) {
        RemoveRobotTrailNode(NPC26_RUNTIME(NPC26(tp))->second);
    }
    FreePatrolRobotWork(tp);
}
/** Runs the robot state, updates its detection volumes and keeps its route position available to other robots. */
void ObjectRobotExec(task *tp)
{
    NJS_POINT3 trailPoint;
    taskwk *twp = tp->twp;
    Npc26Node *first = NPC26_RUNTIME(NPC26(tp))->first;
    Npc26Node *second;
    NPC26_RUNTIME(NPC26(tp))->visible = IsPatrolRobotRegionVisible(tp);
    UpdatePatrolRobotState(tp);
    NPC26_RUNTIME(NPC26(tp))->emitting = NPC26(tp)->wait == 0;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njRotateZ(NULL, twp->ang.z);
    njGetMatrix(NPC26(tp)->matrix);
    if (sa2GameState.stageFrameCount & 1) {
        const u8 *work = (const u8 *)tp->awp;
        if (*(const s32 *)(work + (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, visible)))) {
            if (*(const s32 *)(work + (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, emitting)))) {
                NJS_POINT3 input;
                NJS_POINT3 point;
                input = egg_quarters_npc_runtime_resources_points_2;
                input.z += egg_quarters_patrol_robot_trail_node_z_offset;
                njCalcPoint(NULL, &input, &point);
                AddRobotPositionNode(tp, &point);
            }
            njCalcPoint(NULL, &egg_quarters_npc_runtime_resources_points_1[0], &trailPoint);
            AddRobotTrailNode(tp, &trailPoint);
            njCalcPoint(NULL, &egg_quarters_npc_runtime_resources_points_1[1], &trailPoint);
            AddRobotTrailNode(tp, &trailPoint);
        }
    }
    njPopMatrixEx();
    if ((s8)sa2GameState.hudControlBytes[1] == 0 || (s8)sa2GameState.controllerAndMenuBytes[4] == 1 ||
        (s8)sa2GameState.controllerAndMenuBytes[11] != 0 || (s8)sa2GameState.stopped39 == 1) {
        RequestPatrolRobotState(tp, 0);
    } else {
        u8 *work = (u8 *)tp->awp;
        if (*(const s32 *)(work + (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, visible)))) {
            CCL_Entry(tp);
            NPC26_RUNTIME(NPC26(tp))->active = 1;
        } else {
            *(s32 *)(work + (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, active))) = 0;
        }
        NPC26_RUNTIME(NPC26(tp))->camera->colpos = twp->pos;
    }
    while (first != NULL) {
        UpdateRobotPositionNode(first);
        // DEV: original-bug: the position node can be freed before its next pointer is read.
        first = first->next;
    }
    second = NPC26_RUNTIME(NPC26(tp))->second;
    while (second != NULL) {
        UpdateRobotTrailNode(second);
        // DEV: original-bug: the trail node can be freed before its next pointer is read.
        second = second->next;
    }
    egg_quarters_stg26_d_13_points[NPC26(tp)->index] = twp->pos;
}

void ObjectRobotExec_Display(task *tp)
{
    u8 stackPadding[8]; // stack padding
    if (NPC26_RUNTIME(NPC26(tp))->visible) {
        njPushMatrixEx();
        njMultiMatrix(NULL, NPC26(tp)->matrix);
        njRotateY(NULL, 0x8000);
        OnControl3D(0x2400);
        njSetTexture(&egg_quarters_stage_texture_lists_1);
        if (egg_quarters_npc_fade_control_state_signed_words) {
            ds_DrawModelClip(egg_quarters_npc_runtime_resources_model_render_info.cachedModel);
        } else {
            njCnkDrawCachedObject(&egg_quarters_stage_chunk_objects_1);
        }
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}

void ObjectRobotExec_DisplayDelayed(task *tp)
{
    taskwk *twp = tp->twp;
    const u8 *work = (const u8 *)tp->awp;
    Npc26Node *first = *(Npc26Node *const *)(work +
        (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, first)));
    Npc26Node *second;
    f32 radius;
    f32 *modelRadius;
    if (*(const s32 *)(work + (NPC26_RUNTIME_OFFSET + offsetof(Npc26Runtime, visible)))) {
        njPushMatrixEx();
        njMultiMatrix(NULL, NPC26(tp)->matrix);
        njRotateY(NULL, 0x8000);
        if (NPC26_RUNTIME(NPC26(tp))->emitting || NPC26(tp)->wait) {
            njSetTexture(&egg_quarters_stage_texture_lists_3);
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x8810);
            gjSetChunkBlendFlags(0x900);
            gjSetRenderControlMask(0xFF, 0xB00);
            if (NPC26(tp)->wait) {
                constant_material_set(1.0f, 0.3f, 1.0f, 0.3f);
            } else {
                constant_material_set(1.0f, 1.0f, 0.3f, 0.3f);
            }
            njCnkCacheDrawModel(egg_quarters_stage_chunk_objects_2.model);
            gjSetChunkBlendFlags(0x2500);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
        njPushMatrixEx();
        njMultiMatrix(NULL, NPC26(tp)->matrix);
        njRotateZ(NULL, -twp->ang.z);
        njRotateX(NULL, -twp->ang.x);
        njRotateY(NULL, 0x8000);
        modelRadius = &egg_quarters_stage_chunk_objects_3.model->r;
        radius = *modelRadius;
        *modelRadius *= 1.2f;
        njTranslate(NULL, 0.0f, egg_quarters_patrol_robot_delayed_draw_y_offset, 0.0f);
        njScale(NULL, 1.0f, 1.2f, 1.0f);
        DrawRotatedRegionVertices(egg_quarters_stage_chunk_objects_3.model, twp->ang.x, twp->ang.z);
        *modelRadius = radius;
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        njDisableFog();
        gjSetFog();
        njSetTexture(&egg_quarters_stage_texture_lists_2);
        njSetTextureNum(0);
        while (first != NULL) {
            DrawRobotPositionNode(first);
            first = first->next;
        }
        njSetTexture(&egg_quarters_stage_texture_lists_4);
        njSetTextureNum(0);
        second = NPC26_RUNTIME(NPC26(tp))->second;
        while (second != NULL) {
            DrawRobotTrailNode(second);
            second = second->next;
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

Npc26State *AllocPatrolRobotWork(task *tp)
{
    NJS_MATRIX *matrix;
    taskwk *twp = tp->twp;
    matrix = MAlloc(sizeof(NJS_MATRIX));
    if (matrix == NULL) {
        return NULL;
    }
    tp->awp = MAlloc(NPC26_WORK_BYTES);
    if (tp->awp == NULL) {
        syFree(matrix);
        return NULL;
    }
    NPC26(tp)->wait = 0;
    NPC26(tp)->initialPosition = tp->twp->pos;
    NPC26(tp)->initialAngles = tp->twp->ang;
    NPC26(tp)->previousPosition = tp->twp->pos;
    NPC26(tp)->pathIndex = 0;
    NPC26(tp)->pathFraction = 0.0f;
    NPC26(tp)->rollSpeed = 0;
    NPC26_RUNTIME(NPC26(tp))->active = 0;
    NPC26_RUNTIME(NPC26(tp))->visible = IsPatrolRobotRegionVisible(tp);
    NPC26_RUNTIME(NPC26(tp))->first = NULL;
    NPC26_RUNTIME(NPC26(tp))->second = NULL;
    NPC26(tp)->matrix = matrix;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njGetMatrix(NPC26(tp)->matrix);
    njPopMatrixEx();
    return NPC26(tp);
}

void FreePatrolRobotWork(task *tp)
{
    if (tp->awp != NULL) {
        if (NPC26(tp)->matrix != NULL) {
            syFree(NPC26(tp)->matrix);
        }
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void SetPatrolRobotState(task *tp, s32 state)
{
    NPC26(tp)->state = state;
    NPC26(tp)->nextState = -1;
    NPC26(tp)->phaseTimer = 0;
    NPC26(tp)->timer = 0;
    egg_quarters_npc_runtime_resources_task_callbacks_1[NPC26(tp)->state](tp);
}

void UpdatePatrolRobotState(task *tp)
{
    const s32 *nextState = &NPC26(tp)->nextState;
    if (*nextState != -1) {
        NPC26(tp)->state = *nextState;
        NPC26(tp)->nextState = -1;
        NPC26(tp)->phaseTimer = 0;
        NPC26(tp)->timer = 0;
        egg_quarters_npc_runtime_resources_task_callbacks_1[NPC26(tp)->state](tp);
    }
    egg_quarters_npc_runtime_resources_task_callbacks_2[NPC26(tp)->state](tp);
    NPC26(tp)->timer++;
}

void RequestPatrolRobotState(task *tp, s32 state)
{
    NPC26(tp)->nextState = state;
}

s32 GetOtherPatrolRobotIndex(task *tp)
{
    return (s32)((u32)NPC26(tp)->index + 1) % 2;
}

s32 IsOtherPatrolRobotAhead(task *tp)
{
    s32 otherIndex = egg_quarters_stg26_d_13_word_state[GetOtherPatrolRobotIndex(tp)]->pathIndex;
    s32 difference = NPC26(tp)->pathIndex - otherIndex;
    s16 count = egg_quarters_npc_path_points_route.points;
    difference = (difference + count) % count;
    return difference < count / 2 - 1;
}

void PatrolRobotEnterWait(task *tp)
{
}

void PatrolRobotWait(task *tp)
{
    taskwk *twp = tp->twp;
    colliwk *collision = twp->cwp;
    colliwk *childCollision = tp->ctp->twp->cwp;
    if ((s8)sa2GameState.hudControlBytes[1] == 0 || (s8)sa2GameState.controllerAndMenuBytes[4] == 1 ||
        (s8)sa2GameState.controllerAndMenuBytes[11] != 0 || (s8)sa2GameState.stopped39 == 1) {
        return;
    }
    if (!IsOtherPatrolRobotAhead(tp)) {
        if ((s8)sa2GameState.controllerAndMenuBytes[4] == 0) {
            if (!NPC26(tp)->wait && NPC26_RUNTIME(NPC26(tp))->active &&
                CCL_IsHitPlayer(tp) != NULL && !IsPlayerHiddenFromPatrolRobot()) {
                collision->flag &= ~1;
                RequestPatrolRobotState(tp, 2);
            } else if (!NPC26(tp)->wait && NPC26_RUNTIME(NPC26(tp))->active &&
                       CCL_IsHitPlayer(tp->ctp) != NULL && !IsPlayerHiddenFromPatrolRobot()) {
                childCollision->flag &= ~1;
                RequestPatrolRobotState(tp, 3);
            }
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[5] == 0) {
            SE_CallV2_Timer(2, (const u8 *)tp + NPC26_LOOP_SOUND_BYTE, 1,
                (s16)egg_quarters_npc_runtime_resources_signed_words_3, 15, &twp->pos);
        }
        if (!egg_quarters_object_eye_flag && !sa2GameState.objectUpdatesSuspended) {
            RequestPatrolRobotState(tp, 1);
        }
    }
}

void PatrolRobotEnterPatrol(task *tp)
{
}
/** Follows the patrol route until a player enters a detection volume or another robot blocks the way. */
void PatrolRobotFollowPath(task *tp)
{
    NJS_POINT3 position;
    Angle3 angles;
    taskwk *twp = tp->twp;
    Angle previousYaw = twp->ang.y;
    colliwk *collision = twp->cwp;
    colliwk *childCollision = tp->ctp->twp->cwp;
    s32 rollSpeed;
    s32 targetRoll;
    if (NPC26(tp)->state == 2) {
        SamplePatrolRobotPath(&egg_quarters_npc_path_points_route, &NPC26(tp)->pathIndex, &NPC26(tp)->pathFraction,
                              egg_quarters_patrol_robot_route_speed * egg_quarters_patrol_robot_follow_path_float_three, &position, &angles);
    } else {
        SamplePatrolRobotPath(&egg_quarters_npc_path_points_route, &NPC26(tp)->pathIndex, &NPC26(tp)->pathFraction,
                              egg_quarters_patrol_robot_route_speed, &position, &angles);
    }
    NPC26(tp)->previousPosition = twp->pos;
    NPC26(tp)->targetPitch = angles.x;
    NPC26(tp)->targetYaw = angles.y;
    twp->ang.x = InterpolateAngleWeighted(twp->ang.x, NPC26(tp)->targetPitch, egg_quarters_patrol_robot_route_pitch_weight, 1.0f);
    twp->ang.y = InterpolateAngleWeighted(twp->ang.y, NPC26(tp)->targetYaw, egg_quarters_patrol_robot_route_yaw_weight, 1.0f);
    targetRoll = (s32)(24.0f * (f32)GetSignedAngleDifference(previousYaw, twp->ang.y) - (f32)twp->ang.z);
    rollSpeed = NPC26(tp)->rollSpeed;
    NPC26(tp)->rollSpeed = (s32)((f32)rollSpeed +
        (0.003f * (f32)targetRoll - 0.04f * (f32)rollSpeed));
    twp->ang.z += NPC26(tp)->rollSpeed;
    twp->pos.x = position.x;
    twp->pos.y = position.y;
    twp->pos.z = position.z;
    if (NPC26(tp)->wait > 0) {
        NPC26(tp)->wait--;
    }
    if (egg_quarters_object_eye_flag || (s8)sa2GameState.controllerAndMenuBytes[4] != 0 ||
        sa2GameState.objectUpdatesSuspended || IsOtherPatrolRobotAhead(tp)) {
        RequestPatrolRobotState(tp, 0);
        return;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 0) {
        if (!NPC26(tp)->wait && NPC26_RUNTIME(NPC26(tp))->active &&
            CCL_IsHitPlayer(tp) != NULL && !IsPlayerHiddenFromPatrolRobot()) {
            collision->flag &= ~1;
            RequestPatrolRobotState(tp, 2);
        } else if (!NPC26(tp)->wait && NPC26_RUNTIME(NPC26(tp))->active &&
                   CCL_IsHitPlayer(tp->ctp) != NULL && !IsPlayerHiddenFromPatrolRobot()) {
            childCollision->flag &= ~1;
            RequestPatrolRobotState(tp, 3);
        }
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 0) {
        SE_CallV2_Timer(2, (const u8 *)tp + NPC26_LOOP_SOUND_BYTE, 1,
            (s16)egg_quarters_npc_runtime_resources_signed_words_3, 15, &twp->pos);
    }
}

void ScalePatrolRobotCollision(task *tp)
{
    taskwk *twp = tp->twp;
    colliwk *collision = twp->cwp;
    NPC26(tp)->previousPosition = twp->pos;
    collision->info[0].a *= egg_quarters_patrol_robot_tracking_collision_scale;
    collision->info[0].b *= egg_quarters_patrol_robot_tracking_collision_scale;
    collision->info[1].a *= egg_quarters_patrol_robot_tracking_collision_scale;
    collision->info[1].b *= egg_quarters_patrol_robot_tracking_collision_scale;
    CCL_CalcRange(tp);
}
/** Tracks the exposed player from the route and escalates if the player stays in view. */
void PatrolRobotTrackPlayer(task *tp)
{
    taskwk *twp = tp->twp;
    colliwk *collision = twp->cwp;
    Angle pitch;
    Angle yaw;
    NJS_POINT3 position;
    Angle3 angles;
    s32 rollSpeed;
    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) > egg_quarters_patrol_robot_route_move_distance) {
        f32 speed = IsPlayerAheadOnRobotPath(tp, &egg_quarters_npc_path_points_route) ? -egg_quarters_patrol_robot_route_speed : egg_quarters_patrol_robot_route_speed;
        SamplePatrolRobotPath(&egg_quarters_npc_path_points_route, &NPC26(tp)->pathIndex, &NPC26(tp)->pathFraction,
                              speed, &position, &angles);
        NPC26(tp)->previousPosition = twp->pos;
        twp->pos.x = position.x;
        twp->pos.y = position.y;
        twp->pos.z = position.z;
    }
    CalcVectorAnglesYX(-(playertwp[0]->pos.x - twp->pos.x),
                       -((5.0f + playertwp[0]->pos.y) - (twp->pos.y + egg_quarters_npc_runtime_resources_points_2.y)),
                       -(playertwp[0]->pos.z - twp->pos.z), &pitch, &yaw);
    twp->ang.x = InterpolateAngleWeighted(twp->ang.x, pitch, egg_quarters_patrol_robot_player_aim_weight, 1.0f);
    twp->ang.y = InterpolateAngleWeighted(twp->ang.y, yaw, egg_quarters_patrol_robot_player_aim_weight, 1.0f);
    rollSpeed = NPC26(tp)->rollSpeed;
    NPC26(tp)->rollSpeed = (s32)((f32)rollSpeed +
        (0.003f * (f32)-tp->twp->ang.z - 0.04f * (f32)rollSpeed));
    tp->twp->ang.z += NPC26(tp)->rollSpeed;
    if ((s8)sa2GameState.controllerAndMenuBytes[5] != 0) {
        RequestPatrolRobotState(tp, 0);
        return;
    }
    if ((NPC26_RUNTIME(NPC26(tp))->active && CCL_IsHitPlayer(tp) == NULL) || IsPlayerHiddenFromPatrolRobot()) {
        collision->flag &= ~1;
        collision->info[0].a /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[0].b /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[1].a /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[1].b /= egg_quarters_patrol_robot_tracking_collision_scale;
        CCL_CalcRange(tp);
        RequestPatrolRobotState(tp, 1);
    }
    if (NPC26(tp)->timer == egg_quarters_npc_runtime_resources_signed_words_1) {
        collision->info[0].a /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[0].b /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[1].a /= egg_quarters_patrol_robot_tracking_collision_scale;
        collision->info[1].b /= egg_quarters_patrol_robot_tracking_collision_scale;
        CCL_CalcRange(tp);
        RequestPatrolRobotState(tp, 3);
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 0) {
        SoundStartFollowingFor(4, tp, 0, (s16)egg_quarters_npc_runtime_resources_signed_words_4, 15);
    }
}
/** Sounds the alarm and deploys up to four laser eyes where there is clear space around Rouge. */
void StartPatrolRobotAlarm(task *tp)
{
    const void *soundOwner;
    s32 count;
    s32 i;
    TestPatrolRobotSightline();
    count = 4;
    if (egg_quarters_object_eye_signed_words_4 < 4) {
        count = egg_quarters_object_eye_signed_words_4;
    }
    egg_quarters_object_eye_flag = 1;
    egg_quarters_object_eye_signed_words_5 = 0;
    SE_Call(5, soundOwner = (const u8 *)tp + NPC26_TRIGGER_SOUND_BYTE, 0, 0);
    SE_SetVoiceVolume(soundOwner, -1, (s8)egg_quarters_npc_runtime_resources_signed_words_2);
    for (i = 0; i < count; i++) {
        CreateObjectEye(i);
    }
}
/** Keeps the robot facing Rouge during the attack and delays another detection after the eyes disappear. */
void PatrolRobotWatchPlayer(task *tp)
{
    taskwk *twp = tp->twp;
    Angle pitch;
    Angle yaw;
    NJS_POINT3 position;
    Angle3 angles;
    s32 rollSpeed;
    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) > egg_quarters_patrol_robot_route_move_distance) {
        SamplePatrolRobotPath(&egg_quarters_npc_path_points_route, &NPC26(tp)->pathIndex, &NPC26(tp)->pathFraction,
                              egg_quarters_patrol_robot_route_speed, &position, &angles);
        NPC26(tp)->previousPosition = twp->pos;
        twp->pos.x = position.x;
        twp->pos.y = position.y;
        twp->pos.z = position.z;
    }
    CalcVectorAnglesYX(-(playertwp[0]->pos.x - twp->pos.x),
                       -((5.0f + playertwp[0]->pos.y) - (twp->pos.y + egg_quarters_npc_runtime_resources_points_2.y)),
                       -(playertwp[0]->pos.z - twp->pos.z), &pitch, &yaw);
    twp->ang.x = InterpolateAngleWeighted(twp->ang.x, pitch, egg_quarters_patrol_robot_player_aim_weight, 1.0f);
    twp->ang.y = InterpolateAngleWeighted(twp->ang.y, yaw, egg_quarters_patrol_robot_player_aim_weight, 1.0f);
    rollSpeed = NPC26(tp)->rollSpeed;
    NPC26(tp)->rollSpeed = (s32)((f32)rollSpeed +
        (0.003f * (f32)-tp->twp->ang.z - 0.04f * (f32)rollSpeed));
    tp->twp->ang.z += NPC26(tp)->rollSpeed;
    if (egg_quarters_object_eye_signed_words_5 == 0) {
        egg_quarters_object_eye_flag = 0;
        RequestPatrolRobotState(tp, 1);
        NPC26(tp)->wait = 600;
    }
}

s32 SamplePatrolRobotPath(const PATH_TAG *path, s32 *segment, f32 *fraction,
    f32 distance, NJS_POINT3 *position, Angle3 *angle)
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
            s32 index = *segment;
            f32 progress = *fraction;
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
                    *segment = index;
                    *fraction = secondWeight;
                    third = &points[following];
                    position->x = first->x * firstWeight + second->x * secondWeight;
                    position->y = first->y * firstWeight + second->y * secondWeight;
                    position->z = first->z * firstWeight + second->z * secondWeight;
                    CalcVectorAnglesYX(second->x - first->x, second->y - first->y, second->z - first->z,
                        &firstPitch, &firstYaw);
                    CalcVectorAnglesYX(third->x - second->x, third->y - second->y, third->z - second->z,
                        &nextPitch, &nextYaw);
                    angle->x = InterpolateAngleWeighted(firstPitch, nextPitch, secondWeight, firstWeight);
                    angle->y = InterpolateAngleWeighted(firstYaw, nextYaw, secondWeight, firstWeight);
                    return wrapped;
                }
                progress = 0.0f;
                ++index;
            }
        } else {
            s32 index = *segment;
            f32 progress = *fraction;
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
                    *segment = index;
                    *fraction = secondWeight;
                    third = &points[following];
                    position->x = backStart->x * firstWeight + backEnd->x * secondWeight;
                    position->y = backStart->y * firstWeight + backEnd->y * secondWeight;
                    position->z = backStart->z * firstWeight + backEnd->z * secondWeight;
                    CalcVectorAnglesYX(backEnd->x - backStart->x, backEnd->y - backStart->y, backEnd->z - backStart->z,
                        &firstPitch, &firstYaw);
                    CalcVectorAnglesYX(third->x - backEnd->x, third->y - backEnd->y, third->z - backEnd->z,
                        &nextPitch, &nextYaw);
                    angle->x = InterpolateAngleWeighted(firstPitch, nextPitch, secondWeight, firstWeight);
                    angle->y = InterpolateAngleWeighted(firstYaw, nextYaw, secondWeight, firstWeight);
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

s32 IsPlayerAheadOnRobotPath(task *tp, const PATH_TAG *path)
{
    if (path->pathtype == 0) {
        s32 segmentCount = path->points - 1;
        const NJS_POINT3 *points = path->tblhead;
        Npc26State *state = NPC26(tp);
        s32 current = state->pathIndex;
        f32 progress = state->pathFraction;
        s32 next;
        f32 dx;
        f32 dz;
        f32 projection;
        f32 playerX;
        f32 playerZ;
        current %= segmentCount;
        next = (current + 1) % segmentCount;
        dx = points[next].x - points[current].x;
        dz = points[next].z - points[current].z;
        playerX = playertwp[0]->pos.x - points[current].x;
        playerZ = playertwp[0]->pos.z - points[current].z;
        projection = playerX * dx + playerZ * dz;
        if (projection > 0.0f) {
            projection /= dx * dx + dz * dz;
            return projection > progress;
        }
        return 0;
    }
    // DEV: original bug - A nonzero path type falls through without returning a projection value.
}

Npc26Node *AddRobotPositionNode(task *tp, const NJS_POINT3 *position)
{
    u8 positionNodeFrame[8]; // stack padding
    Npc26Node *node = MAlloc(sizeof(Npc26Node));
    if (node != NULL) {
        node->previous = NULL;
        node->next = NPC26_RUNTIME(NPC26(tp))->first;
        if (node->next != NULL) {
            node->next->previous = node;
        }
        node->owner = tp;
        NPC26_RUNTIME(NPC26(tp))->first = node;
        node->position = *position;
        node->life = 1.0f;
        node->timer = 0;
    }
    return node;
}

void RemoveRobotPositionNode(Npc26Node *node)
{
    if (node != NULL) {
        if (node->next != NULL) {
            node->next->previous = node->previous;
        }
        if (node->previous != NULL) {
            node->previous->next = node->next;
        } else if (node->owner != NULL) {
            NPC26_RUNTIME(NPC26(node->owner))->first = node->next;
        }
        syFree(node);
    }
}

void UpdateRobotPositionNode(Npc26Node *node)
{
    if (++node->timer >= 8) {
        RemoveRobotPositionNode(node);
    }
}

void DrawRobotPositionNode(Npc26Node *node)
{
    f32 ticks = (f32)node->timer / 8.0f;
    s32 phase = (s32)(8192.0f * ticks);
    f32 fade = (njCos(phase) - 0.7071f) / 0.29290003f;
    u32 value = (u8)(s32)(0.75 * (f64)((f32)egg_quarters_npc_runtime_resources_signed_words_8 * fade));
    u32 color = value << 24 | value << 16 | value << 8 | value;
    f32 size = egg_quarters_patrol_robot_trail_node_size_amplitude * njCos(phase);
    NJS_POINT3 position;
    njCalcPoint(NULL, &node->position, &position);
    position.z += egg_quarters_draw_robot_position_node_position_z_step;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    late_BeginParticleQuads(1);
    late_DrawParticleList(&position, 1, 0.0f, size, size, color, 0);
    late_EndParticleQuads();
    njPopMatrixEx();
}

void AddRobotTrailNode(task *tp, const NJS_POINT3 *position)
{
    u8 trailNodeFrame[8]; // stack padding
    Npc26Node *node = MAlloc(sizeof(Npc26Node));
    if (node != NULL) {
        node->previous = NULL;
        node->next = NPC26_RUNTIME(NPC26(tp))->second;
        if (node->next != NULL) {
            node->next->previous = node;
        }
        node->owner = tp;
        NPC26_RUNTIME(NPC26(tp))->second = node;
        node->position = *position;
        node->life = (f32)(0.9 + 0.2 * (f64)(0.000030517578f * (f32)rand()));
        node->timer = 0;
    }
}

void RemoveRobotTrailNode(Npc26Node *node)
{
    if (node != NULL) {
        if (node->next != NULL) {
            node->next->previous = node->previous;
        }
        if (node->previous != NULL) {
            node->previous->next = node->next;
        } else if (node->owner != NULL) {
            NPC26_RUNTIME(NPC26(node->owner))->second = node->next;
        }
        syFree(node);
    }
}

void UpdateRobotTrailNode(Npc26Node *node)
{
    if (++node->timer >= egg_quarters_npc_runtime_resources_signed_words_10) {
        RemoveRobotTrailNode(node);
    }
}

void DrawRobotTrailNode(Npc26Node *node)
{
    f32 scale = (njCos((s32)(8192.0f * ((f32)node->timer / (f32)egg_quarters_npc_runtime_resources_signed_words_9))) -
        0.7071f) / 0.29290003f;
    u32 color = (u32)(u8)(s32)(0.75 * (f64)(255.0f * scale)) << 24 | 0xFFFFFF;

    scale *= node->life * egg_quarters_patrol_robot_particle_lifetime_scale;
    late_BeginParticleQuads(1);
    late_DrawParticleList(&node->position, 1, 0.0f, scale, scale, color, 0);
    late_EndParticleQuads();
}

void PatrolRobotSensorExec(task *tp)
{
    taskwk *twp = tp->twp;
    taskwk *parent = tp->ptp->twp;
    twp->ang = parent->ang;
    twp->pos = parent->pos;
    CCL_Entry(tp);
}

task *CreateFogRader(void)
{
    task *tp = CreateElementalTask(2, 3, FogRaderExec, FogRaderExecTaskName);
    tp->disp_dely = FogRaderExec_DisplayDelayed;
    egg_quarters_npc_fade_control_state_flag = 0;
    egg_quarters_stg26_d_13_word_state[0] = NULL;
    egg_quarters_stg26_d_13_word_state[1] = NULL;
    tp->twp->wtimer = 0;
    tp->twp->smode = 0;
    return tp;
}

/** Pulses the visual and audible warning faster as an active patrol closes in or starts tracking Rouge. */
void FogRaderExec(task *tp)
{
    NJS_POINT3 position;
    f32 nearest = 99999.0f;
    f32 distance;
    f32 otherDistance;
    s32 state3 = 0;
    s32 state2 = 0;
    s32 i;
    taskwk *twp;
    Npc26State *work;
    u16 timer;

    twp = tp->twp;
    for (i = 0; i < 2; ++i) {
        work = egg_quarters_stg26_d_13_word_state[i];
        if (work != NULL && work->state == 2) {
            state2 = 1;
        }
        if (work != NULL && work->state == 3) {
            state3 = 1;
        }
    }
    for (i = 0; i < 2; i++) {
        distance = njDistanceP2P(&playertwp[0]->pos, &egg_quarters_stg26_d_13_points[i]);
        work = egg_quarters_stg26_d_13_word_state[i];
        if (work == NULL || NPC26_RUNTIME(work)->visible) {
            if (distance < nearest) {
                nearest = distance;
            }
            if (work != NULL && work->wait && nearest < egg_quarters_patrol_fog_fast_fade_distance) {
                nearest = egg_quarters_patrol_fog_fast_fade_distance;
            }
        }
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] != 0) {
        if (twp->wtimer == 0) {
            NPC26_FADE_COLOR->color = 0;
            egg_quarters_npc_fade_control_state_flag = 0;
        }
    } else if (state3) {
        NPC26_FADE_STEP->step = egg_quarters_fog_rader_exec_float_two_2;
        NPC26_FADE_COLOR->color = egg_quarters_npc_runtime_resources_unsigned_words_2;
        egg_quarters_npc_fade_control_state_flag = 1;
    } else if (state2) {
        NPC26_FADE_STEP->step = egg_quarters_fog_rader_exec_float_two_2;
        NPC26_FADE_COLOR->color = egg_quarters_npc_runtime_resources_unsigned_words_2;
        egg_quarters_npc_fade_control_state_flag = 1;
    } else if (sa2GameState.missionIndex != 4 && nearest < egg_quarters_patrol_fog_fast_fade_distance) {
        NPC26_FADE_STEP->step = egg_quarters_fog_rader_exec_float_two_2;
        NPC26_FADE_COLOR->color = egg_quarters_npc_runtime_resources_unsigned_words_1;
        egg_quarters_npc_fade_control_state_flag = 1;
    } else if (sa2GameState.missionIndex != 4 && nearest < egg_quarters_patrol_fog_slow_fade_distance) {
        NPC26_FADE_STEP->step = egg_quarters_fog_rader_exec_float_one;
        NPC26_FADE_COLOR->color = egg_quarters_npc_runtime_resources_unsigned_words_1;
        egg_quarters_npc_fade_control_state_flag = 1;
    } else if (twp->wtimer == 0) {
        NPC26_FADE_COLOR->color = 0;
        egg_quarters_npc_fade_control_state_flag = 0;
    }
    if (egg_quarters_npc_fade_control_state_flag) {
        switch (twp->smode) {
        case 0:
            twp->wtimer = (u16)((f32)twp->wtimer + NPC26_FADE_STEP->step);
            if ((f32)twp->wtimer >= 60.0f) {
                twp->wtimer = 60;
                twp->smode = 1;
            }
            break;
        case 1:
            timer = twp->wtimer;
            if ((f32)timer <= NPC26_FADE_STEP->step) {
                twp->wtimer = 0;
                twp->smode = 0;
            } else {
                twp->wtimer = (u16)((f32)timer - NPC26_FADE_STEP->step);
            }
            break;
        }
    }
    if (sa2GameState.stageFrameCount % (s32)((f32)egg_quarters_npc_runtime_resources_signed_words_6 *
        (2.0f / fabsf(NPC26_FADE_STEP->step))) == 0 && egg_quarters_npc_fade_control_state_flag) {
        otherDistance = njDistanceP2P(&egg_quarters_stg26_d_13_points[1], &playertwp[0]->pos);
        if (njDistanceP2P(&egg_quarters_stg26_d_13_points[0], &playertwp[0]->pos) < otherDistance) {
            position = egg_quarters_stg26_d_13_points[0];
        } else {
            position = egg_quarters_stg26_d_13_points[1];
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[5] == 0) {
            if (!IsPlayerHiddenFromPatrolRobot()) {
                SE_CallV2_Timer(3, (const u8 *)tp + NPC26_WARNING_SOUND_BYTE, 1,
                                (s16)egg_quarters_npc_runtime_resources_signed_words_5, (s16)egg_quarters_npc_runtime_resources_signed_words_6, &position);
                return;
            }
            SE_CallV2_Timer(3, (const u8 *)tp + NPC26_WARNING_SOUND_BYTE, 1,
                            (s32)(s16)(2.0f * (f32)egg_quarters_npc_runtime_resources_signed_words_5 / 3.0f),
                            (s16)egg_quarters_npc_runtime_resources_signed_words_6, &position);
        }
    }
}

void FogRaderExec_DisplayDelayed(task *tp)
{
    taskwk *twp = tp->twp;
    f32 fade;
    u32 color;
    if (egg_quarters_npc_fade_control_state_flag) {
        u32 baseColor;
        u32 blue;
        u32 alpha;
        u32 red;
        u32 green;
        u32 upper;
        fade = (f32)twp->wtimer / 60.0f;
        fade *= 0.333f;
        baseColor = NPC26_FADE_COLOR->color;
        blue = (u8)(s32)((f32)(baseColor & 0xff) * fade);
        alpha = (u8)(s32)(255.0f * fade);
        red = (u8)(s32)((f32)((baseColor >> 16) & 0xff) * fade);
        upper = (alpha << 24) | (red << 16);
        green = (u8)(s32)((f32)((baseColor >> 8) & 0xff) * fade);
        color = blue | (upper | (green << 8));
        egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[3].col = color;
        egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[2].col = color;
        egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[1].col = color;
        egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[0].col = color;
        __njColorBlendingMode(0, 10);
        __njColorBlendingMode(1, 10);
        chDrawBillboardColorRectangle(egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records, 4, 1);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

#include <include/STAGE/stg26_egg_quarters/interaction_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>

extern s32 egg_quarters_torch_light_previous;
extern s32 egg_quarters_region_contacts_state_signed_words_1;
extern f32 egg_quarters_patrol_robot_visibility_distance;
s32 GetEggQuartersRegionMask(const NJS_POINT3 *position);

s32 IsPlayerHiddenFromPatrolRobot(void)
{
    return egg_quarters_torch_light_previous || egg_quarters_region_contacts_state_signed_words_1;
}

int IsPlayerInRobotLightRegion(void)
{
    return egg_quarters_torch_light_previous;
}

s32 IsPatrolRobotRegionVisible(task *tp)
{
    taskwk *work = tp->twp;
    int region;
    if (njDistanceP2P(&playertwp[0]->pos, &work->pos) >
        egg_quarters_patrol_robot_visibility_distance)
        return 0;
    region = GetEggQuartersRegionMask(&work->pos);
    switch ((s32)sa2GameState.playerStatus.playerFlags[0]) {
    case 0x40000000:
        return region == 8;
    case 8:
        return region == 8 || region == 0x08000000 || region == 0x20000000;
    case 0x20000000:
        return region == 0x20000000 || region == 8 || region == 4;
    case 4:
        return region == 4 || region == 0x20000000 || region == 0x10000000;
    case 0x10000000:
        return region == 0x10000000 || region == 4 || region == 0x02000000;
    case 0x02000000:
        return region == 0x02000000 || region == 0x10000000 || region == 0x00200000;
    case 0x00200000:
        return region == 0x00200000 || region == 0x02000000 || region == 0x01000000;
    case 0x01000000:
        return region == 0x01000000 || region == 0x00200000 || region == 0x04000000;
    case 0x04000000:
        return region == 0x04000000 || region == 0x01000000 || region == 2;
    case 2:
        return region == 2 || region == 0x04000000 || region == 0x08000000;
    case 0x08000000:
        return region == 0x08000000 || region == 2 || region == 8;
    }
    return 0;
}
