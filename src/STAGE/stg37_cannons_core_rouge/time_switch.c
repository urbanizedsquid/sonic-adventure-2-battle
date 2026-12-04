/** Time switch, strike sensor, and freeze timer in the Eggman and Rouge sections of Cannon's Core. */
#include <STAGE/stg37_cannons_core_rouge_stage_runtime_private.h>
s32 CannonsCoreRougeTimeSwitchSignedWordStorage_04;
s32 CannonsCoreRougeTimeSwitchSignedWordStorage_03;
s32 CannonsCoreRougeTimeSwitchSignedWordStorage_02;
s32 CannonsCoreRougeTimeSwitchSignedWordStorage_01;
task *CannonsCoreRougeTimeSwitchTaskPointer;

#define TIME_SWITCH_MOTION(task) ((StageObjectMotionState *)(task)->awp)

void ObjectCcSwitch(task *tp)
/** Starts the Cannon's Core time-stop switch and updates its hit volume after setup. */
{
    switch (tp->twp->mode) {
    case 0: InitTimeSwitchTask(tp);
        break;
    case 1: UpdateTimeSwitchCollision(tp);
        break;
    }
}


#define TIME_SWITCH_COLLISION_INFO &cannons_core_rouge_stage_runtime_private_collision_shapes_01
void InitTimeSwitchTask(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (!CannonsCoreRougeTimeSwitchTaskPointer)
        CreateTimeSwitchManager();
    tp->dest = ObjectCcSwitchDest;
    tp->disp = ObjectCcSwitchDisp;
    tp->disp_dely = ObjectCcSwitchDispDely;
    InitTimeSwitchMotion(tp);
    twp->mode = 1;
    CCL_Init(tp, TIME_SWITCH_COLLISION_INFO, 1, 4);
    CreateChildTask(2, InitTimeSwitchSensor, tp);
}
#undef TIME_SWITCH_COLLISION_INFO

void InitTimeSwitchMotion(task *tp)
#define TIME_SWITCH_DEFAULT_MOTION_WORK_TYPE
{
    // original bug. The switch initializes its motion work without checking allocation.
    tp->awp = syCalloc(1, sizeof(StageObjectMotionState));
    tp->twp->btimer = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.x = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.y = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.z = 0;
    ((StageObjectMotionState *)tp->awp)->flags = 0;
    ((StageObjectMotionState *)tp->awp)->displacement.x = 0.0f;
    ((StageObjectMotionState *)tp->awp)->displacement.y = 0.0f;
    ((StageObjectMotionState *)tp->awp)->displacement.z = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.x = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.y = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.z = 0.0f;
}
#undef TIME_SWITCH_DEFAULT_MOTION_WORK_TYPE

NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, const NJS_POINT3 *to)
{
    f32 x1;
    f32 y1;
    f32 z1;
    f32 x2;
    f32 y2;
    f32 z2;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 radiusSquared;
    f32 squared;
    f32 length;
    f32 scale;
    NJS_POINT3 result;
    radiusSquared = radius * radius;
    x1 = from->x;
    y1 = from->y;
    z1 = from->z;
    x2 = to->x;
    y2 = to->y;
    z2 = to->z;
    dx = x2 - x1;
    dy = y2 - y1;
    dz = z2 - z1;
    if (dy > 0.0f)
  {
        squared = (dz * dz) + ((dx * dx) + (dy * dy));
        length = sqrtf(squared);
        if ((squared >= radiusSquared) && (0.0f != squared))
    {
            result.x = x1;
            result.y = y1;
            result.z = z1;
        }
    else
    {
            scale = radius / length;
            result.x = x2 + ((-dx) * scale);
            result.y = y2 + ((-dy) * scale);
            result.z = z2 + ((-dz) * scale);
        }
    }
  else
  {
        dy = fabsf(dy);
        if (dy < 20.0f)
            squared = (dx * dx) + (dz * dz);
        else
    {
            dy = dy - 20.0f;
            squared = (dz * dz) + ((dx * dx) + (dy * dy));
        }
        length = sqrtf(squared);
        if ((squared >= radiusSquared) && (0.0f != squared))
    {
            result.x = x1;
            result.y = y1;
            result.z = z1;
        }
    else
    {
            // original bug - a zero-length displacement divides by zero and projects NaN into X and Z.
            scale = radius / length;
            result.x = x2 + ((-dx) * scale);
            result.y = y1;
            result.z = z2 + ((-dz) * scale);
        }
    }
    // original bug - the projection helper returns a pointer to its local result.
    return &result;
}

void UpdateTimeSwitchTilt(task *self) {
    taskwk *work = self->twp;
    NJS_POINT3 predicted;
    NJS_POINT3 average;
    NJS_POINT3 localPlayer;
    NJS_POINT3 projected;
    NJS_POINT3 playerPosition;
    f32 x;
    f32 y;
    f32 z;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 length;
    f32 factor;
    f32 averageY;
    f32 response;
    int count;
    int i;
    vx = TIME_SWITCH_MOTION(self)->velocity.x;
    vy = TIME_SWITCH_MOTION(self)->velocity.y;
    vz = TIME_SWITCH_MOTION(self)->velocity.z;
    x = TIME_SWITCH_MOTION(self)->displacement.x;
    y = TIME_SWITCH_MOTION(self)->displacement.y;
    z = TIME_SWITCH_MOTION(self)->displacement.z;
    x += vx;
    y += vy;
    z += vz;
    length = sqrtf(z * z + (x * x + y * y));
    if (length > 0.0010000000474974513f) {
        factor = (0.15f * (length / 8.0f)) / length;
        vx += -x * factor;
        vz += -z * factor;
        vy += -y * factor;
    }
    if (length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25) {
        if (self->twp->btimer) {
            if (--self->twp->btimer == 0) cannons_core_rouge_time_switch_countdown_enabled = 1;
        }
    }
    if (length > 8.0f * cannons_core_rouge_time_switch_trigger_displacement_ratio) {
        self->twp->btimer = 10;
        SetTimeSwitchDuration(self);
        cannons_core_rouge_time_switch_countdown_enabled = 0;
    }
    if (length > 8.0f) {
        factor = 8.0f / length;
        x *= factor;
        y *= factor;
        z *= factor;
    }
    if (y < -8.34000015258789f + cannons_core_rouge_time_switch_minimum_local_height) y = -8.34000015258789f + cannons_core_rouge_time_switch_minimum_local_height;
    vx *= 0.949999988079071f;
    vy *= 0.949999988079071f;
    vz *= 0.949999988079071f;
    predicted.x = x;
    predicted.y = 8.34000015258789f + y;
    predicted.z = z;
    count = 0;
    average.x = 0.0f;
    average.y = 0.0f;
    average.z = 0.0f;
    for (i = 0; i < 2 && playertwp[i]; ++i) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        playerPosition = playertwp[i]->pos;
        playerPosition.y += cannons_core_rouge_time_switch_player_contact_y_offset;
        njRotateY(NULL, -work->ang.y);
        njRotateX(NULL, -work->ang.x);
        njRotateZ(NULL, -work->ang.z);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(NULL, &playerPosition, &localPlayer);
        njPopMatrixEx();
        /* The selected original-backed helper returns an automatic-point address.
           Keep the immediate 12-byte copy of the original result. */
        projected = *ClampTimeSwitchPointToRadius(&predicted, 5.0f + (playerpwp[i]->p.rad - 1.5f), &localPlayer);
        ++count;
        average.x += projected.x;
        average.y += projected.y;
        average.z += projected.z;
    }
    if (count > 1) {
        factor = 1.0f / (f32)count;
        average.x *= factor;
        average.y *= factor;
        average.z *= factor;
    } else if (count == 0) average = predicted;
    x = average.x;
    averageY = average.y;
    y = averageY - 8.34000015258789f;
    z = average.z;
    response = 0.20000000298023224f;
    vx += response * (x - predicted.x);
    vy += response * (averageY - predicted.y);
    vz += response * (z - predicted.z);
    length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (length > 25.0f) {
        factor = 25.0f / length;
        vx *= factor;
        vz *= factor;
        vy *= factor;
    }
    if (y < -8.34000015258789f + cannons_core_rouge_time_switch_minimum_local_height) y = -8.34000015258789f + cannons_core_rouge_time_switch_minimum_local_height;
    TIME_SWITCH_MOTION(self)->displacement.x = average.x;
    TIME_SWITCH_MOTION(self)->displacement.y = y;
    TIME_SWITCH_MOTION(self)->displacement.z = z;
    TIME_SWITCH_MOTION(self)->velocity.x = vx;
    TIME_SWITCH_MOTION(self)->velocity.y = vy;
    TIME_SWITCH_MOTION(self)->velocity.z = vz;
    length = sqrtf(average.x * average.x + z * z);
    y += 8.34000015258789f;
    if (length >= 8.0f) {
        factor = 8.0f / length;
        x *= factor;
        z *= factor;
        y *= factor;
    }
    CalcVectorAnglesZX(x, y, z, &TIME_SWITCH_MOTION(self)->rotation.x, &TIME_SWITCH_MOTION(self)->rotation.z);
}

void UpdateTimeSwitchCollision(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 playerPosition = playertwp[0]->pos;
    if ((playerPosition.z - twp->pos.z) * (playerPosition.z - twp->pos.z) +
            ((playerPosition.x - twp->pos.x) * (playerPosition.x - twp->pos.x) +
             (playerPosition.y - twp->pos.y) * (playerPosition.y - twp->pos.y)) <=
        cannons_core_rouge_time_switch_collision_radius_squared)
        UpdateTimeSwitchTilt(tp);
    if (twp->ang.x == 0 && twp->ang.z == 0)
        CCL_Entry(tp);
}

void ObjectCcSwitchDisp(task *tp)
{
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    f32 blend;
    taskwk *work;
    work = tp->twp;
    playerPosition = (*playertwp)->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    if (!((zSquared + (xSquared + (delta * delta))) > cannons_core_rouge_time_switch_collision_radius_squared))
  {
        njSetTexture(&cannons_core_rouge_time_switch_models_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ((void *)0, work->ang.z);
        njRotateX((void *)0, work->ang.x);
        njRotateY((void *)0, work->ang.y);
        njCnkDrawDirectModel(&cannons_core_rouge_time_switch_models_model_01);
        blend = ((f32)cannons_core_rouge_stage_runtime_private_byte_value) / 255.0f;
        gjSetRenderControlMask(0xFF, 0x300);
        njDisableFog();
        gjSetFog();
        bob = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9)))) / 2.0f;
        njTranslate((void *)0, 0.0f, TIME_SWITCH_MOTION(tp)->displacement.y + bob, 0.0f);
        njRotateZ((void *)0, TIME_SWITCH_MOTION(tp)->rotation.z);
        njRotateX((void *)0, TIME_SWITCH_MOTION(tp)->rotation.x);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        SET_DIFFUSE_COLOR(&cannons_core_rouge_time_switch_models_vertex_commands_02, 0xA2, InterpolatePackedColors(cannons_core_rouge_stage_runtime_private_unsigned_02, cannons_core_rouge_stage_runtime_private_unsigned_01, blend));
        njTranslate((void *)0, 0.0f, 1.65999997f, 0.0f);
        njSetTexture(&cannons_core_rouge_time_switch_models_texture_list_02);
        njCnkDrawDirectObject(&cannons_core_rouge_time_switch_models_object_01);
        njPushMatrixEx();
        njCnkDrawDirectObject(&cannons_core_rouge_time_switch_models_object_03);
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njPushMatrixEx();
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-0xF0))));
        njCnkDrawDirectObject(&cannons_core_rouge_time_switch_models_object_02);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.00999999978f, 0.0f);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-2))));
        njCnkDrawDirectObject(&cannons_core_rouge_time_switch_models_object_04);
        njPopMatrixEx();
        LoadControl3D();
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
}

void ObjectCcSwitchDispDely(task *tp)
{
    f64 squaredDistance;
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    taskwk *work;
    work = tp->twp;
    playerPosition = (*playertwp)->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    squaredDistance = (f32)(zSquared + (xSquared + (delta * delta)));
    if (!(squaredDistance > cannons_core_rouge_time_switch_collision_radius_squared))
  {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ((void *)0, work->ang.z);
        njRotateX((void *)0, work->ang.x);
        njRotateY((void *)0, work->ang.y);
        bob = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9)))) / 2.0f;
        njTranslate((void *)0, 0.0f, TIME_SWITCH_MOTION(tp)->displacement.y + bob, 0.0f);
        njRotateZ((void *)0, TIME_SWITCH_MOTION(tp)->rotation.z);
        njRotateX((void *)0, TIME_SWITCH_MOTION(tp)->rotation.x);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        njTranslate((void *)0, 0.0f, 1.65999997f, 0.0f);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njSetTexture(&cannons_core_rouge_time_switch_models_texture_list_03);
        njCnkDrawDirectMotion(&cannons_core_rouge_time_switch_models_object_07, &cannons_core_rouge_stage_runtime_private_motion, (f32)(((u32)sa2GameState.stageFrameCount) % cannons_core_rouge_stage_runtime_private_motion.nbFrame));
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
}

void ObjectCcSwitchDest(task *tp)
{
    TimeSwitchFreeWork(tp);
    sa2GameState.timeStopMask = 0;
}


void TimeSwitchFreeWork(task *tp)
{
    struct
  {
        task *owner;
        anywk *allocation;
    } release;
    release.owner = tp;
    release.allocation = tp->awp;
    syFree(release.allocation);
    release.owner->awp = (void *)0;
}

void SetTimeSwitchDuration(task *tp)
{
    CannonsCoreRougeTimeSwitchSignedWordStorage_01 = (s32)tp->twp->scl.z;
}

#define TIME_SWITCH_PARENT_WORK TIME_SWITCH_MOTION(parent)
#define TIME_SWITCH_SENSOR_COLLISION &cannons_core_rouge_stage_runtime_private_collision_shapes_02
void InitTimeSwitchSensor(task *tp)
{
    taskwk *twp = tp->twp;
    task *parent = tp->ptp;
    tp->exec = TimeSwitchSensorExec;
    tp->dest = TimeSwitchSensorDestroy;
    twp->pos.x = parent->twp->pos.x + TIME_SWITCH_PARENT_WORK->displacement.x;
    twp->pos.y = 8.34f + (parent->twp->pos.y + TIME_SWITCH_PARENT_WORK->displacement.y);
    twp->pos.z = parent->twp->pos.z + TIME_SWITCH_PARENT_WORK->displacement.z;
    CCL_Init(tp, TIME_SWITCH_SENSOR_COLLISION, 1, 2);
    EnemyAllocWork(tp);
}
#undef TIME_SWITCH_SENSOR_COLLISION
#undef TIME_SWITCH_PARENT_WORK

void TimeSwitchSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void TimeSwitchSensorExec(task *tp)
{
    NJS_POINT3 displacement;
    NJS_POINT3 extension;
    NJS_POINT3 position;
    Angle3 parent_rotation;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    taskwk *work = tp->twp;
    f32 wave = 3.0f * (1.0f + njCos((Angle)((u32)sa2GameState.stageFrameCount << 9)));
    f32 bob = wave / 2.0f;

    s16 flags;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parent_work->pos);
    njRotateZ(NULL, (parent_rotation.z = parent_work->ang.z));
    njRotateX(NULL, (parent_rotation.x = parent_work->ang.x));
    njRotateY(NULL, (parent_rotation.y = parent_work->ang.y));
    njTranslate(NULL, (displacement.x = 0.0f),
                (displacement.y = ((StageObjectMotionState *)parent->awp)->displacement.y + bob), (displacement.z = 0.0f));
    njRotateZ(NULL, ((StageObjectMotionState *)parent->awp)->rotation.z);
    njRotateX(NULL, ((StageObjectMotionState *)parent->awp)->rotation.x);
    njTranslate(NULL, (extension.x = 0.0f),
                (extension.y = 8.34000015258789f), (extension.z = 0.0f));
    njGetTranslation(NULL, &work->pos);
    njPopMatrixEx();
    flags = work->flag;
    if (flags & 4) {
        work->flag = flags & ~4;
        position = work->pos;
        /* Actual emitter takes five FPRs and count in its sole GP input;
         * m2c's second stale GP pointer is not a consumed argument. */
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, 30.0f);
        SetTimeSwitchDuration(parent);
        cannons_core_rouge_time_switch_countdown_enabled = 1;
        return;
    }
    CCL_Entry(tp);
}

void SetTimeSwitchSignal(void *owner, s32 enabled)
{
    u8 pad[8]; // stack padding
    if (enabled != 0) {
        CannonsCoreRougeTimeSwitchSignedWordStorage_04 = 1;
        cannons_core_rouge_stage_runtime_private_byte_value = 0xFF;
        return;
    }
    if (CannonsCoreRougeTimeSwitchSignedWordStorage_04 != 0) {
        SE_Call(0x800E, owner, 0, 0);
        SE_SetVoiceVolume(owner, -1, (signed char)cannons_core_rouge_time_switch_warning_volume);
    }
    CannonsCoreRougeTimeSwitchSignedWordStorage_04 = 0;
}

void UpdateTimeSwitchTickInterval(task *tp)
#define TIME_SWITCH_FAST_WARNING_RATE 0.06f
#define TIME_SWITCH_SLOW_WARNING_RATE 0.04f
#define TIME_SWITCH_DEFAULT_WARNING_RATES
{
    s32 excess = CannonsCoreRougeTimeSwitchSignedWordStorage_01 - 40;
    if (excess > 0) {
        if (CannonsCoreRougeTimeSwitchSignedWordStorage_04 != 0) {
            CannonsCoreRougeTimeSwitchSignedWordStorage_03 = (s32)(TIME_SWITCH_FAST_WARNING_RATE * (f32)excess) + 1;
            return;
        }
        CannonsCoreRougeTimeSwitchSignedWordStorage_03 = (s32)(TIME_SWITCH_SLOW_WARNING_RATE * (f32)excess) + 1;
        return;
    }
    CannonsCoreRougeTimeSwitchSignedWordStorage_03 = 1;
}
#undef TIME_SWITCH_DEFAULT_WARNING_RATES
#undef TIME_SWITCH_SLOW_WARNING_RATE
#undef TIME_SWITCH_FAST_WARNING_RATE
/** Holds the freeze while the countdown runs and alternates the warning signal more quickly near the end. */
void CountDownTimerManagerTaskExec(task *tp) {
    s32 remaining;

    if (CannonsCoreRougeTimeSwitchSignedWordStorage_02 != (remaining = CannonsCoreRougeTimeSwitchSignedWordStorage_01)) {
        SE_Call(0x800E, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)cannons_core_rouge_time_switch_warning_volume);
        SetTimeSwitchSignal(tp, 1);
        UpdateTimeSwitchTickInterval(tp);
    } else if (remaining > 0 && cannons_core_rouge_time_switch_countdown_enabled != 0) {
        if (CannonsCoreRougeTimeSwitchSignedWordStorage_03 > 0) --CannonsCoreRougeTimeSwitchSignedWordStorage_03;
        else {
            SetTimeSwitchSignal(tp, !CannonsCoreRougeTimeSwitchSignedWordStorage_04);
            UpdateTimeSwitchTickInterval(tp);
        }
    }
    if (CannonsCoreRougeTimeSwitchSignedWordStorage_01 > 0) {
        if (cannons_core_rouge_time_switch_countdown_enabled != 0) {
            if (--CannonsCoreRougeTimeSwitchSignedWordStorage_01 == 0) {
                SE_Call(0x1002, tp, 0, 0);
                SE_SetVoiceVolume(tp, -1, (s8)cannons_core_rouge_time_switch_warning_volume);
                SetTimeSwitchSignal(tp, 0);
            }
        }
        sa2GameState.timeStopMask = 2;
    } else {
        CannonsCoreRougeTimeSwitchSignedWordStorage_03 = 0;
        sa2GameState.timeStopMask = 0;
    }
    if (!CannonsCoreRougeTimeSwitchSignedWordStorage_04) {
        if (cannons_core_rouge_stage_runtime_private_byte_value >= 50) cannons_core_rouge_stage_runtime_private_byte_value -= 30;
        else cannons_core_rouge_stage_runtime_private_byte_value = 20;
    }
    CannonsCoreRougeTimeSwitchSignedWordStorage_02 = CannonsCoreRougeTimeSwitchSignedWordStorage_01;
}

void CountDownTimerManagerDest(task *tp) {
    CannonsCoreRougeTimeSwitchTaskPointer = NULL;
}

void CreateTimeSwitchManager(void)
{
    if (!CannonsCoreRougeTimeSwitchTaskPointer) {
        CannonsCoreRougeTimeSwitchTaskPointer = CreateElementalTask(2, LEV_2, CountDownTimerManagerTaskExec, CountDownTimerManagerTaskExecTaskName);
        // original bug - the stage controller stores its destructor through the unchecked task allocation result.
        CannonsCoreRougeTimeSwitchTaskPointer->dest = CountDownTimerManagerDest;
        CannonsCoreRougeTimeSwitchSignedWordStorage_01 = 0;
        CannonsCoreRougeTimeSwitchSignedWordStorage_02 = 0;
        CannonsCoreRougeTimeSwitchSignedWordStorage_03 = 0;
        cannons_core_rouge_stage_runtime_private_byte_value = 0xFF;
        CannonsCoreRougeTimeSwitchSignedWordStorage_04 = 0;
    }
}

#include "src/STAGE/stg37_cannons_core_rouge/assets/time_switch_resources.inc"
