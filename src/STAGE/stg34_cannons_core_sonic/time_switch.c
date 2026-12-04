/** Sonic's Cannon's Core time switch, hit sensor and shared freeze countdown. */
#include "assets/stg34D/time_switch.inc"
/* Cannon's Core timer switch, moving cap and animated display. */
#include <sa2b_types.h>
#include <MAIN/game_state.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/constant_material_api.h>
#include <stddef.h>

#include <STAGE/time_switch_work.h>

extern task *CannonsCoreSonicTimeSwitchManagerTaskPointer;
extern CCL_INFO cannons_core_sonic_transform_motion_header_collision_shapes[];
s32 CheckRangeOut(task *);
void CreateTimeSwitchManager(void);
void InitTimeSwitchSensor(task *);
void SetTimeSwitchDuration(task *);
void TimeSwitchFreeWork(task *);
void CalcVectorAnglesZX(f32, f32, f32, Angle *, Angle *);
f32 sqrtf(f32);
f32 fabsf(f32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
u32 InterpolatePackedColors(u32, u32, f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void gjSetFog(void);
void njDisableFog(void);
void njEnableFog(void);
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[162];
    Uint32 end;
} CnkDiffuseStream162;
size_assert(CnkDiffuseVertex, 16);
size_assert(CnkDiffuseStream162, 2604);
void SET_DIFFUSE_COLOR(CnkDiffuseStream162 *, int, u32);
extern CnkDiffuseStream162 cannons_core_sonic_time_switch_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_model_01;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_01;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_02;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_03;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_04;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_07;
extern NJS_MOTION cannons_core_sonic_transform_motion_header_motion;
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_03;
extern f32 cannons_core_sonic_time_switch_collision_radius_squared;
extern u8 cannons_core_sonic_transform_motion_header_byte;
extern u32 cannons_core_sonic_object_cc_switch_disp_blend_end_color;
extern u32 cannons_core_sonic_object_cc_switch_disp_blend_start_color;
extern f32 cannons_core_sonic_time_switch_minimum_local_height;
extern s32 cannons_core_sonic_time_switch_running;
extern f32 cannons_core_sonic_time_switch_player_contact_y_offset;
extern f32 cannons_core_sonic_time_switch_trigger_displacement_ratio;
extern s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01;
extern s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03;
extern s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04;
extern s32 cannons_core_sonic_time_switch_volume;
extern CCL_INFO cannons_core_sonic_collision_shape_tertiary_collision_shapes_01[1];
extern void EnemyReleaseGroup(task *);
extern void EnemyAllocWork(task *);
#include <MAIN/sound_voice_api.h>
extern void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
void TimeSwitchSensorExec(task *);
void TimeSwitchSensorDestroy(task *);

void ObjectCcSwitch(task *tp);
void InitTimeSwitchTask(task *tp);
void InitTimeSwitchMotion(task *tp);
NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, NJS_POINT3 *to);
void UpdateTimeSwitchTilt(task *self);
void UpdateTimeSwitchCollision(task *tp);
void ObjectCcSwitchDisp(task *tp);
void ObjectCcSwitchDispDely(task *tp);
void ObjectCcSwitchDest(task *tp);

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

void InitTimeSwitchTask(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (!CannonsCoreSonicTimeSwitchManagerTaskPointer)
        CreateTimeSwitchManager();
    tp->dest = ObjectCcSwitchDest;
    tp->disp = ObjectCcSwitchDisp;
    tp->disp_dely = ObjectCcSwitchDispDely;
    InitTimeSwitchMotion(tp);
    twp->mode = 1;
    CCL_Init(tp, cannons_core_sonic_transform_motion_header_collision_shapes, 1, 4);
    CreateChildTask(2, InitTimeSwitchSensor, tp);
}

void InitTimeSwitchMotion(task *tp)
{
    // original bug. The switch initializes its motion work without checking allocation.
    tp->awp = syCalloc(1, sizeof(SwitchMotion));
    tp->twp->btimer = 0;
    ((SwitchMotion *)tp->awp)->rotation.x = 0;
    ((SwitchMotion *)tp->awp)->rotation.y = 0;
    ((SwitchMotion *)tp->awp)->rotation.z = 0;
    ((SwitchMotion *)tp->awp)->flags = 0;
    ((SwitchMotion *)tp->awp)->displacement.x = 0.0f;
    ((SwitchMotion *)tp->awp)->displacement.y = 0.0f;
    ((SwitchMotion *)tp->awp)->displacement.z = 0.0f;
    ((SwitchMotion *)tp->awp)->velocity.x = 0.0f;
    ((SwitchMotion *)tp->awp)->velocity.y = 0.0f;
    ((SwitchMotion *)tp->awp)->velocity.z = 0.0f;
}

NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, NJS_POINT3 *to)
{
    NJS_POINT3 projected;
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
    // DEV: original bug - Zero projected length still divides the radius by zero.
    if (dy > 0.0f) {
        squared = dz * dz + (dx * dx + dy * dy);
        length = sqrtf(squared);
        if (squared >= radiusSquared && 0.0f != squared) {
            projected.x = x1;
            projected.y = y1;
            projected.z = z1;
        } else {
            scale = radius / length;
            projected.x = x2 + (-dx) * scale;
            projected.y = y2 + (-dy) * scale;
            projected.z = z2 + (-dz) * scale;
        }
    } else {
        dy = fabsf(dy);
        if (dy < 20.0f)
            squared = dx * dx + dz * dz;
        else {
            dy = dy - 20.0f;
            squared = dz * dz + (dx * dx + dy * dy);
        }
        length = sqrtf(squared);
        if (squared >= radiusSquared && 0.0f != squared) {
            projected.x = x1;
            projected.y = y1;
            projected.z = z1;
        } else {
            scale = radius / length;
            projected.x = x2 + (-dx) * scale;
            projected.y = y1;
            projected.z = z2 + (-dz) * scale;
        }
    }
    // DEV: original bug - Return the stack-local point for the caller's immediate copy.
    return &projected;
}

/** Lets nearby players tilt the switch and starts the time stop once it settles. */
void UpdateTimeSwitchTilt(task *self)
{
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
    int count;
    int i;
    vx = SWITCH_WORK(self)->velocity.x;
    vy = SWITCH_WORK(self)->velocity.y;
    vz = SWITCH_WORK(self)->velocity.z;
    x = SWITCH_WORK(self)->displacement.x;
    y = SWITCH_WORK(self)->displacement.y;
    z = SWITCH_WORK(self)->displacement.z;
    x += vx;
    y += vy;
    z += vz;
    length = sqrtf(z * z + (x * x + y * y));
    if (length > 0.001f) {
        factor = (0.15f * (length / 8.0f)) / length;
        vx += -x * factor;
        vz += -z * factor;
        vy += -y * factor;
    }
    if (length < 1.0f && vz * vz + (vx * vx + vy * vy) < 0.25) {
        if (self->twp->btimer) {
            if (--self->twp->btimer == 0)
                cannons_core_sonic_time_switch_running = 1;
        }
    }
    if (length > 8.0f * cannons_core_sonic_time_switch_trigger_displacement_ratio) {
        self->twp->btimer = 10;
        SetTimeSwitchDuration(self);
        cannons_core_sonic_time_switch_running = 0;
    }
    if (length > 8.0f) {
        factor = 8.0f / length;
        x *= factor;
        y *= factor;
        z *= factor;
    }
    if (y < -8.34f + cannons_core_sonic_time_switch_minimum_local_height)
        y = -8.34f + cannons_core_sonic_time_switch_minimum_local_height;
    vx *= 0.95f;
    vy *= 0.95f;
    vz *= 0.95f;
    predicted.x = x;
    predicted.y = 8.34f + y;
    predicted.z = z;
    count = 0;
    average.x = 0.0f;
    average.y = 0.0f;
    average.z = 0.0f;
    for (i = 0; i < 2 && playertwp[i]; ++i) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        playerPosition = playertwp[i]->pos;
        playerPosition.y += cannons_core_sonic_time_switch_player_contact_y_offset;
        njRotateY(NULL, -work->ang.y);
        njRotateX(NULL, -work->ang.x);
        njRotateZ(NULL, -work->ang.z);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(NULL, &playerPosition, &localPlayer);
        njPopMatrixEx();
        projected = *ClampTimeSwitchPointToRadius(&predicted, 5.0f + (playerpwp[i]->p.rad - 1.5f),
                                                  &localPlayer);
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
    } else if (count == 0)
        average = predicted;
    x = average.x;
    averageY = average.y;
    y = averageY - 8.34f;
    z = average.z;
    vx += 0.2f * (x - predicted.x);
    {
        f32 deltaY = averageY - predicted.y;
        vy += 0.2f * deltaY;
    }
    vz += 0.2f * (z - predicted.z);
    length = sqrtf(vz * vz + (vx * vx + vy * vy));
    if (length > 25.0f) {
        factor = 25.0f / length;
        vx *= factor;
        vz *= factor;
        vy *= factor;
    }
    if (y < -8.34f + cannons_core_sonic_time_switch_minimum_local_height)
        y = -8.34f + cannons_core_sonic_time_switch_minimum_local_height;
    SWITCH_WORK(self)->displacement.x = average.x;
    SWITCH_WORK(self)->displacement.y = y;
    SWITCH_WORK(self)->displacement.z = z;
    SWITCH_WORK(self)->velocity.x = vx;
    SWITCH_WORK(self)->velocity.y = vy;
    SWITCH_WORK(self)->velocity.z = vz;
    length = sqrtf(average.x * average.x + z * z);
    y += 8.34f;
    if (length >= 8.0f) {
        factor = 8.0f / length;
        x *= factor;
        z *= factor;
        y *= factor;
    }
    CalcVectorAnglesZX(x, y, z, &SWITCH_WORK(self)->rotation.x, &SWITCH_WORK(self)->rotation.z);
}

void UpdateTimeSwitchCollision(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 playerPosition = playertwp[0]->pos;
    if ((playerPosition.z - twp->pos.z) * (playerPosition.z - twp->pos.z) +
            ((playerPosition.x - twp->pos.x) * (playerPosition.x - twp->pos.x) +
             (playerPosition.y - twp->pos.y) * (playerPosition.y - twp->pos.y)) <=
        cannons_core_sonic_time_switch_collision_radius_squared)
        UpdateTimeSwitchTilt(tp);
    if (twp->ang.x == 0 && twp->ang.z == 0)
        CCL_Entry(tp);
}

void ObjectCcSwitchDisp(task *tp)
{
    NJS_POINT3 playerPosition;
    f32 amplitude;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    f32 alpha;
    taskwk *work;
    work = tp->twp;
    playerPosition = playertwp[0]->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    if (!((zSquared + (xSquared + (delta * delta))) >
          cannons_core_sonic_time_switch_collision_radius_squared)) {
        njSetTexture(&cannons_core_sonic_time_switch_models_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(&cannons_core_sonic_time_switch_models_model_01);
        alpha = ((f32)cannons_core_sonic_transform_motion_header_byte) / 255.0f;
        gjSetRenderControlMask(0xFF, 0x300);
        njDisableFog();
        gjSetFog();
        amplitude = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9))));
        bob = amplitude / 2.0f;
        njTranslate(NULL, 0.0f, SWITCH_WORK(tp)->displacement.y + bob, 0.0f);
        njRotateZ(NULL, SWITCH_WORK(tp)->rotation.z);
        njRotateX(NULL, SWITCH_WORK(tp)->rotation.x);
        njRotateY(NULL, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        SET_DIFFUSE_COLOR(&cannons_core_sonic_time_switch_models_vertex_commands_02, 0xA2,
                          InterpolatePackedColors(
                              cannons_core_sonic_object_cc_switch_disp_blend_start_color,
                              cannons_core_sonic_object_cc_switch_disp_blend_end_color, alpha));
        njTranslate(NULL, 0.0f, 1.66f, 0.0f);
        njSetTexture(&cannons_core_sonic_time_switch_models_texture_list_02);
        njCnkDrawDirectObject(&cannons_core_sonic_time_switch_models_object_01);
        njPushMatrixEx();
        njCnkDrawDirectObject(&cannons_core_sonic_time_switch_models_object_03);
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njPushMatrixEx();
        njRotateY(NULL, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-0xF0))));
        njCnkDrawDirectObject(&cannons_core_sonic_time_switch_models_object_02);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.01f, 0.0f);
        njRotateY(NULL, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-2))));
        njCnkDrawDirectObject(&cannons_core_sonic_time_switch_models_object_04);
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
    f32 amplitude;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    taskwk *work;
    work = tp->twp;
    playerPosition = playertwp[0]->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    squaredDistance = (f32)(zSquared + (xSquared + (delta * delta)));
    if (!(squaredDistance > cannons_core_sonic_time_switch_collision_radius_squared)) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        amplitude = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9))));
        bob = amplitude / 2.0f;
        njTranslate(NULL, 0.0f, SWITCH_WORK(tp)->displacement.y + bob, 0.0f);
        njRotateZ(NULL, SWITCH_WORK(tp)->rotation.z);
        njRotateX(NULL, SWITCH_WORK(tp)->rotation.x);
        njRotateY(NULL, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        njTranslate(NULL, 0.0f, 1.66f, 0.0f);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njSetTexture(&cannons_core_sonic_time_switch_models_texture_list_03);
        njCnkDrawDirectMotion(&cannons_core_sonic_time_switch_models_object_07,
                              &cannons_core_sonic_transform_motion_header_motion,
                              (f32)(((u32)sa2GameState.stageFrameCount) %
                                    cannons_core_sonic_transform_motion_header_motion.nbFrame));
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
    CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01 = (s32)tp->twp->scl.z;
}

#define TIME_SWITCH_PARENT_WORK SWITCH_WORK(parent)
void InitTimeSwitchSensor(task *tp)
{
    taskwk *twp = tp->twp;
    task *parent = tp->ptp;
    tp->exec = TimeSwitchSensorExec;
    tp->dest = TimeSwitchSensorDestroy;
    twp->pos.x = parent->twp->pos.x + TIME_SWITCH_PARENT_WORK->displacement.x;
    twp->pos.y = 8.34f + (parent->twp->pos.y + TIME_SWITCH_PARENT_WORK->displacement.y);
    twp->pos.z = parent->twp->pos.z + TIME_SWITCH_PARENT_WORK->displacement.z;
    CCL_Init(tp, cannons_core_sonic_collision_shape_tertiary_collision_shapes_01, 1, 2);
    EnemyAllocWork(tp);
}
#undef TIME_SWITCH_PARENT_WORK

void TimeSwitchSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


extern const f32 CannonsCoreSonicTimeSwitchFloatConstant_01;
extern const f32 CannonsCoreSonicTimeSwitchFloatConstant_02;
extern const f32 CannonsCoreSonicTimeSwitchFloatConstant_03;

/** Starts the time stop immediately when an attack hits the moving switch. */
void TimeSwitchSensorExec(task *tp)
{
    u8 savedRegisterGap[28]; // stack padding
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = tp->twp;
    f32 amplitude = (3.0f * (1.0f + njCos((s32)((u32)sa2GameState.stageFrameCount << 9))));
    f32 bob = amplitude / 2.0f;
    s16 flags;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parentWork->pos);
    njRotateZ(NULL, parentWork->ang.z);
    njRotateX(NULL, parentWork->ang.x);
    njRotateY(NULL, parentWork->ang.y);
    njTranslate(NULL, 0.0f, SWITCH_WORK(parent)->displacement.y + bob, 0.0f);
    njRotateZ(NULL, SWITCH_WORK(parent)->rotation.z);
    njRotateX(NULL, SWITCH_WORK(parent)->rotation.x);
    njTranslate(NULL, 0.0f, 8.34f, 0.0f);
    njGetTranslation(NULL, &work->pos);
    njPopMatrixEx();
    flags = work->flag;
    if (flags & 4) {
        struct {
            taskwk *work;
            u8 count;
            NJS_POINT3 position;
        } activation;

        activation.work = work;
        activation.count = 3;
        activation.work->flag = flags & ~4;
        activation.position = activation.work->pos;
        FlashTaskCreateWithCount(activation.position.x, activation.position.y,
                                 activation.position.z, 20.0f, activation.count,
                                 CannonsCoreSonicTimeSwitchFloatConstant_01);
        SetTimeSwitchDuration(parent);
        cannons_core_sonic_time_switch_running = 1;
        return;
    }
    CCL_Entry(tp);
}

void SetTimeSwitchSignal(void *owner, s32 enabled)
{
    struct {
        void *owner;
        s32 tone;
    } sound;

    sound.owner = owner;
    if (enabled != 0) {
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 = 1;
        cannons_core_sonic_transform_motion_header_byte = 0xFF;
        return;
    }
    if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 != 0) {
        sound.tone = 0x800E;
        SE_Call(sound.tone, sound.owner, 0, 0);
        sound.tone = -1;
        SE_SetVoiceVolume(sound.owner, sound.tone,
                          (s8)cannons_core_sonic_time_switch_volume);
    }
    CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 = 0;
}

void UpdateTimeSwitchTickInterval(task *tp)
{
    s32 excess = CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01 - 40;
    if (excess > 0) {
        if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 != 0) {
            CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 = (s32)(CannonsCoreSonicTimeSwitchFloatConstant_02 * (f32)excess) + 1;
            return;
        }
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 = (s32)(CannonsCoreSonicTimeSwitchFloatConstant_03 * (f32)excess) + 1;
        return;
    }
    CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 = 1;
}

/* Beam duration and interval scales. */
const float CannonsCoreSonicTimeSwitchFloatConstant_01 =
    ASSET_CannonsCoreSonicTimeSwitchFloatConstant_01;
const float CannonsCoreSonicTimeSwitchFloatConstant_02 =
    ASSET_CannonsCoreSonicTimeSwitchFloatConstant_02;
const float CannonsCoreSonicTimeSwitchFloatConstant_03 =
    ASSET_CannonsCoreSonicTimeSwitchFloatConstant_03;

#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04;
s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03;
s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_02;
s32 CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01;
task *CannonsCoreSonicTimeSwitchManagerTaskPointer;
extern s32 cannons_core_sonic_time_switch_running;
extern s32 cannons_core_sonic_time_switch_volume;
extern u8 cannons_core_sonic_transform_motion_header_byte;
extern char CountDownTimerManagerTaskExecTaskName[30];

void UpdateTimeSwitchTickInterval(task *);


/** Keeps stage objects frozen and quickens the warning as the time stop runs out. */
void CountDownTimerManagerTaskExec(task *tp)
{
    s32 remaining;

    if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_02 != (remaining = CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01)) {
        SE_Call(0x800E, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)cannons_core_sonic_time_switch_volume);
        SetTimeSwitchSignal(tp, 1);
        UpdateTimeSwitchTickInterval(tp);
    } else if (remaining > 0 && cannons_core_sonic_time_switch_running) {
        if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 > 0)
            --CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03;
        else {
            SetTimeSwitchSignal(tp, !CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04);
            UpdateTimeSwitchTickInterval(tp);
        }
    }
    if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01 > 0) {
        if (cannons_core_sonic_time_switch_running && ((--CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01) == 0)) {
            SE_Call(0x1002, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)cannons_core_sonic_time_switch_volume);
            SetTimeSwitchSignal(tp, 0);
        }
        sa2GameState.timeStopMask = 2;
    } else {
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 = 0;
        sa2GameState.timeStopMask = 0;
    }
    if (CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 == 0) {
        if (cannons_core_sonic_transform_motion_header_byte >= 50)
            cannons_core_sonic_transform_motion_header_byte -= 30;
        else
            cannons_core_sonic_transform_motion_header_byte = 20;
    }
    CannonsCoreSonicTimeSwitchManagerSignedWordStorage_02 = CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01;
}

void TimeSwitchManagerDestroy(task *tp)
{
    CannonsCoreSonicTimeSwitchManagerTaskPointer = NULL;
}

void CreateTimeSwitchManager(void)
{
    if (!CannonsCoreSonicTimeSwitchManagerTaskPointer) {
        CannonsCoreSonicTimeSwitchManagerTaskPointer = CreateElementalTask(2, LEV_2, CountDownTimerManagerTaskExec, CountDownTimerManagerTaskExecTaskName);
        CannonsCoreSonicTimeSwitchManagerTaskPointer->dest = TimeSwitchManagerDestroy;
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_01 = 0;
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_02 = 0;
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_03 = 0;
        cannons_core_sonic_transform_motion_header_byte = 255;
        CannonsCoreSonicTimeSwitchManagerSignedWordStorage_04 = 0;
    }
}

#include "assets/stg34D/time_switch_models.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61) == 988) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream162[(sizeof(CnkDiffuseStream162) == 2604) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitcha32_name[17];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitchb32_name[17];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitchc32_name[17];
extern NJS_TEXNAME cannons_core_sonic_time_switch_models_01_texture_names[3];
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_01;
extern Sint16 cannons_core_sonic_time_switch_models_polygon_list_01[540];
extern CnkDiffuseStream61 cannons_core_sonic_time_switch_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_model_01;
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitcha16_name[17];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitchb16_name[17];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitchball32_name[20];
extern char cannons_core_sonic_time_switch_models_dz_cc_tswitchd32_name[17];
extern NJS_TEXNAME cannons_core_sonic_time_switch_models_02_texture_names[4];
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_02;
extern Sint16 cannons_core_sonic_time_switch_models_01_polygon_list[1012];
extern CnkDiffuseStream162 cannons_core_sonic_time_switch_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_01;
extern Sint16 cannons_core_sonic_time_switch_models_02_polygon_list[26];
extern CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_02;
extern Sint16 cannons_core_sonic_time_switch_models_03_polygon_list[26];
extern CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_03;
extern Sint16 cannons_core_sonic_time_switch_models_04_polygon_list[26];
extern CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_04;
extern char cannons_core_sonic_time_switch_models_dz_cc_timeswitch_circle32_name[26];
extern NJS_TEXNAME cannons_core_sonic_time_switch_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_03;
extern Sint16 cannons_core_sonic_time_switch_models_05_polygon_list[236];
extern CnkDiffuseStream44 cannons_core_sonic_time_switch_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_05;
extern Sint16 cannons_core_sonic_time_switch_models_06_polygon_list[236];
extern CnkDiffuseStream44 cannons_core_sonic_time_switch_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_sonic_time_switch_models_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_06;
extern NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_07;

char cannons_core_sonic_time_switch_models_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitcha32";

char cannons_core_sonic_time_switch_models_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitchb32";

char cannons_core_sonic_time_switch_models_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitchc32";

NJS_TEXNAME cannons_core_sonic_time_switch_models_01_texture_names[3] = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_01_texture_names.inc"
    {cannons_core_sonic_time_switch_models_01_texture_names_fields_0(
        cannons_core_sonic_time_switch_models_dz_cc_tswitcha32_name)},
    {cannons_core_sonic_time_switch_models_01_texture_names_fields_1(
        cannons_core_sonic_time_switch_models_dz_cc_tswitchb32_name)},
    {cannons_core_sonic_time_switch_models_01_texture_names_fields_2(
        cannons_core_sonic_time_switch_models_dz_cc_tswitchc32_name)},
};

NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_texture_list_01.inc"
    cannons_core_sonic_time_switch_models_texture_list_01_fields_0(
        cannons_core_sonic_time_switch_models_01_texture_names)};

Sint16 cannons_core_sonic_time_switch_models_polygon_list_01[540] = {
    ASSET_lbl_34_data_148A60};

CnkDiffuseStream61 cannons_core_sonic_time_switch_models_vertex_commands_01 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_01};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_model_01.inc"
    cannons_core_sonic_time_switch_models_model_01_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_01,
        cannons_core_sonic_time_switch_models_polygon_list_01)};

char cannons_core_sonic_time_switch_models_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitcha16";

char cannons_core_sonic_time_switch_models_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitchb16";

char cannons_core_sonic_time_switch_models_dz_cc_tswitchball32_name[20]
    __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_sonic_time_switch_models_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) =
    "dz_cc_tswitchd32";

NJS_TEXNAME cannons_core_sonic_time_switch_models_02_texture_names[4] = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_02_texture_names.inc"
    {cannons_core_sonic_time_switch_models_02_texture_names_fields_0(
        cannons_core_sonic_time_switch_models_dz_cc_tswitcha16_name)},
    {cannons_core_sonic_time_switch_models_02_texture_names_fields_1(
        cannons_core_sonic_time_switch_models_dz_cc_tswitchb16_name)},
    {cannons_core_sonic_time_switch_models_02_texture_names_fields_2(
        cannons_core_sonic_time_switch_models_dz_cc_tswitchball32_name)},
    {cannons_core_sonic_time_switch_models_02_texture_names_fields_3(
        cannons_core_sonic_time_switch_models_dz_cc_tswitchd32_name)},
};

NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_texture_list_02.inc"
    cannons_core_sonic_time_switch_models_texture_list_02_fields_0(
        cannons_core_sonic_time_switch_models_02_texture_names)};

Sint16 cannons_core_sonic_time_switch_models_01_polygon_list[1012] = {
    ASSET_lbl_34_data_149314};

CnkDiffuseStream162 cannons_core_sonic_time_switch_models_vertex_commands_02 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_02};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_01_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_01_model.inc"
    cannons_core_sonic_time_switch_models_01_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_02,
        cannons_core_sonic_time_switch_models_01_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_01 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_01.inc"
    cannons_core_sonic_time_switch_models_object_01_fields_0(
        &cannons_core_sonic_time_switch_models_01_model, NULL, NULL)};

Sint16 cannons_core_sonic_time_switch_models_02_polygon_list[26] = {
    ASSET_lbl_34_data_14A578};

CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_03 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_03};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_02_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_02_model.inc"
    cannons_core_sonic_time_switch_models_02_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_03,
        cannons_core_sonic_time_switch_models_02_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_02 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_02.inc"
    cannons_core_sonic_time_switch_models_object_02_fields_0(
        &cannons_core_sonic_time_switch_models_02_model, NULL, NULL)};

Sint16 cannons_core_sonic_time_switch_models_03_polygon_list[26] = {
    ASSET_lbl_34_data_14A648};

CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_04 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_04};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_03_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_03_model.inc"
    cannons_core_sonic_time_switch_models_03_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_04,
        cannons_core_sonic_time_switch_models_03_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_03 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_03.inc"
    cannons_core_sonic_time_switch_models_object_03_fields_0(
        &cannons_core_sonic_time_switch_models_03_model, NULL, NULL)};

Sint16 cannons_core_sonic_time_switch_models_04_polygon_list[26] = {
    ASSET_lbl_34_data_14A718};

CnkDiffuseStream4 cannons_core_sonic_time_switch_models_vertex_commands_05 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_05};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_04_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_04_model.inc"
    cannons_core_sonic_time_switch_models_04_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_05,
        cannons_core_sonic_time_switch_models_04_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_04 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_04.inc"
    cannons_core_sonic_time_switch_models_object_04_fields_0(
        &cannons_core_sonic_time_switch_models_04_model, NULL, NULL)};

char cannons_core_sonic_time_switch_models_dz_cc_timeswitch_circle32_name[26]
    __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

NJS_TEXNAME cannons_core_sonic_time_switch_models_03_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_03_texture_names.inc"
    {cannons_core_sonic_time_switch_models_03_texture_names_fields_0(
        cannons_core_sonic_time_switch_models_dz_cc_timeswitch_circle32_name)},
};

NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_03 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_texture_list_03.inc"
    cannons_core_sonic_time_switch_models_texture_list_03_fields_0(
        cannons_core_sonic_time_switch_models_03_texture_names)};

Sint16 cannons_core_sonic_time_switch_models_05_polygon_list[236] = {
    ASSET_lbl_34_data_14A818};

CnkDiffuseStream44 cannons_core_sonic_time_switch_models_vertex_commands_06 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_06};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_05_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_05_model.inc"
    cannons_core_sonic_time_switch_models_05_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_06,
        cannons_core_sonic_time_switch_models_05_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_05 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_05.inc"
    cannons_core_sonic_time_switch_models_object_05_fields_0(
        &cannons_core_sonic_time_switch_models_05_model, NULL, NULL)};

Sint16 cannons_core_sonic_time_switch_models_06_polygon_list[236] = {
    ASSET_lbl_34_data_14AD0C};

CnkDiffuseStream44 cannons_core_sonic_time_switch_models_vertex_commands_07 = {
    ASSET_cannons_core_sonic_time_switch_models_vertex_commands_07};

NJS_CNK_MODEL cannons_core_sonic_time_switch_models_06_model = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_06_model.inc"
    cannons_core_sonic_time_switch_models_06_model_fields_0(
        (Sint32 *)&cannons_core_sonic_time_switch_models_vertex_commands_07,
        cannons_core_sonic_time_switch_models_06_polygon_list)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_06 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_06.inc"
    cannons_core_sonic_time_switch_models_object_06_fields_0(
        &cannons_core_sonic_time_switch_models_06_model, NULL,
        &cannons_core_sonic_time_switch_models_object_05)};

NJS_CNK_OBJECT cannons_core_sonic_time_switch_models_object_07 = {
#include "assets/stg34D/cannons_core_sonic_time_switch_models_object_07.inc"
    cannons_core_sonic_time_switch_models_object_07_fields_0(
        NULL, &cannons_core_sonic_time_switch_models_object_06, NULL)};

#include "assets/stg34D/time_switch_rotation.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA3, 0x18);

/* Angle keys and motion channels for the Cannon's Core Sonic time switch. */

NJS_MKEY_A cannons_core_sonic_time_switch_rotation_keys_angle_keys_01[240] = {
    ASSET_cannons_core_sonic_time_switch_rotation_keys_angle_keys_01};

NJS_MKEY_A cannons_core_sonic_time_switch_rotation_keys_angle_keys_02[240] = {
    ASSET_cannons_core_sonic_time_switch_rotation_keys_angle_keys_02};

NJS_MDATA3 cannons_core_sonic_transform_motion_header_motion_tracks[3] = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_header_motion_tracks.inc"
    {cannons_core_sonic_transform_motion_header_motion_tracks_fields_0(NULL, NULL, NULL)},
    {cannons_core_sonic_transform_motion_header_motion_tracks_fields_1(
        NULL, cannons_core_sonic_time_switch_rotation_keys_angle_keys_01, NULL)},
    {cannons_core_sonic_transform_motion_header_motion_tracks_fields_2(
        NULL, cannons_core_sonic_time_switch_rotation_keys_angle_keys_02, NULL)},
};

#include "assets/stg34D/transform_motion_head.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_MDATA3 cannons_core_sonic_transform_motion_header_motion_tracks[3];
extern NJS_MOTION cannons_core_sonic_transform_motion_header_motion;

NJS_MOTION cannons_core_sonic_transform_motion_header_motion = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_header_motion.inc"
    cannons_core_sonic_transform_motion_header_motion_fields_0(
        cannons_core_sonic_transform_motion_header_motion_tracks)};

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_time_switch_models_texture_list_03;

f32 cannons_core_sonic_time_switch_minimum_local_height =
    ASSET_lbl_34_data_14D08C;
u8 cannons_core_sonic_transform_motion_header_byte =
    ASSET_cannons_core_sonic_transform_motion_header_byte;
s32 cannons_core_sonic_time_switch_running =
    ASSET_lbl_34_data_14D094;
f32 cannons_core_sonic_time_switch_collision_radius_squared =
    ASSET_lbl_34_data_14D098;

NJS_TEXLIST *cannons_core_sonic_transform_motion_header_texture_list_table[4] = {
    &cannons_core_sonic_time_switch_models_texture_list_02,
    &cannons_core_sonic_time_switch_models_texture_list_01,
    &cannons_core_sonic_time_switch_models_texture_list_03,
    NULL,
};
CCL_INFO cannons_core_sonic_transform_motion_header_collision_shapes[1] = {
    ASSET_cannons_core_sonic_transform_motion_header_collision_shapes};
s32 cannons_core_sonic_time_switch_volume =
    ASSET_lbl_34_data_14D0DC;
f32 cannons_core_sonic_time_switch_player_contact_y_offset =
    ASSET_lbl_34_data_14D0E0;
f32 cannons_core_sonic_time_switch_trigger_displacement_ratio =
    ASSET_lbl_34_data_14D0E4;
u32 cannons_core_sonic_object_cc_switch_disp_blend_end_color =
    ASSET_lbl_34_data_14D0E8;
u32 cannons_core_sonic_object_cc_switch_disp_blend_start_color =
    ASSET_lbl_34_data_14D0EC;

#include "assets/stg34D/collision_shape_terti.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO cannons_core_sonic_collision_shape_tertiary_collision_shapes_01[1] = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_collision_shapes_01};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38, 620);
size_assert(CnkDiffuseStream4, 76);

char CountDownTimerManagerTaskExecTaskName[30] __attribute__((aligned(4))) =
    "CountDownTimerManagerTaskExec";

char cannons_core_sonic_collision_shape_tertiary_kd_ls_gc802_name[12] __attribute__((aligned(4))) =
    "kd_ls_gc802";

char cannons_core_sonic_collision_shape_tertiary_kd_ls_unit803_name[14]
    __attribute__((aligned(4))) = "kd_ls_unit803";

NJS_TEXNAME cannons_core_sonic_collision_shape_tertiary_01_texture_names[2] = {
    {cannons_core_sonic_collision_shape_tertiary_kd_ls_gc802_name, 0x0u, 0x0u},
    {cannons_core_sonic_collision_shape_tertiary_kd_ls_unit803_name, 0x0u, 0x0u}};

NJS_TEXLIST cannons_core_sonic_collision_shape_tertiary_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_collision_shape_tertiary_texture_list_01.inc"
    cannons_core_sonic_collision_shape_tertiary_texture_list_01_fields_0(
        cannons_core_sonic_collision_shape_tertiary_01_texture_names)};

Sint16 cannons_core_sonic_collision_shape_tertiary_model_01_polygons[382] = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_model_01_polygons};

CnkDiffuseStream38 cannons_core_sonic_collision_shape_tertiary_01_vertices = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_01_vertices};

NJS_CNK_MODEL cannons_core_sonic_collision_shape_tertiary_model_01 = {
#include "assets/stg34D/cannons_core_sonic_collision_shape_tertiary_model_01.inc"
    cannons_core_sonic_collision_shape_tertiary_model_01_fields_0(
        (Sint32 *)&cannons_core_sonic_collision_shape_tertiary_01_vertices,
        cannons_core_sonic_collision_shape_tertiary_model_01_polygons)};

char cannons_core_sonic_collision_shape_tertiary_kd_ls_gc801_name[12] __attribute__((aligned(4))) =
    "kd_ls_gc801";

NJS_TEXNAME cannons_core_sonic_collision_shape_tertiary_02_texture_names[1] = {
    {cannons_core_sonic_collision_shape_tertiary_kd_ls_gc801_name, 0x0u, 0x0u}};

NJS_TEXLIST cannons_core_sonic_collision_shape_tertiary_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_collision_shape_tertiary_texture_list_02.inc"
    cannons_core_sonic_collision_shape_tertiary_texture_list_02_fields_0(
        cannons_core_sonic_collision_shape_tertiary_02_texture_names)};

Sint16 cannons_core_sonic_collision_shape_tertiary_model_02_polygons[26] = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_model_02_polygons};

CnkDiffuseStream4 cannons_core_sonic_collision_shape_tertiary_02_vertices = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_02_vertices};

NJS_CNK_MODEL cannons_core_sonic_collision_shape_tertiary_model_02 = {
#include "assets/stg34D/cannons_core_sonic_collision_shape_tertiary_model_02.inc"
    cannons_core_sonic_collision_shape_tertiary_model_02_fields_0(
        (Sint32 *)&cannons_core_sonic_collision_shape_tertiary_02_vertices,
        cannons_core_sonic_collision_shape_tertiary_model_02_polygons)};

CCL_INFO cannons_core_sonic_collision_shape_tertiary_collision_shapes_02 = {
    ASSET_cannons_core_sonic_collision_shape_tertiary_collision_shapes_02};

NJS_TEXLIST *cannons_core_sonic_collision_shape_tertiary_texture_list_table[3] = {
    &cannons_core_sonic_collision_shape_tertiary_texture_list_01,
    &cannons_core_sonic_collision_shape_tertiary_texture_list_02,
    NULL,
};

#include "assets/stg34D/gc501_model_and_colli.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* GC501 Chunk model, its texture loader entry and collision volume. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[102];
    Uint32 end;
} CnkDiffuseStream102;

size_assert(CnkDiffuseStream102, 1644);
size_assert(CCL_INFO, 48);
extern char cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5012_name[13];
extern char cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5013_name[13];
extern NJS_TEXNAME cannons_core_sonic_gc501_model_and_collision_texture_names[2];
extern NJS_TEXLIST cannons_core_sonic_gc501_model_and_collision_texture_list;
extern Sint16 cannons_core_sonic_gc501_model_and_collision_model_polygons[936];
extern CnkDiffuseStream102 cannons_core_sonic_gc501_model_and_collision_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_gc501_model_and_collision_model;

char cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5012_name[13]
    __attribute__((aligned(4))) = "kd_ls_gc5012";

char cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5013_name[13]
    __attribute__((aligned(4))) = "kd_ls_gc5013";

NJS_TEXNAME cannons_core_sonic_gc501_model_and_collision_texture_names[2] = {
#include "assets/stg34D/cannons_core_sonic_gc501_model_and_collision_texture_names.inc"
    {cannons_core_sonic_gc501_model_and_collision_texture_names_fields_0(
        cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5012_name)},
    {cannons_core_sonic_gc501_model_and_collision_texture_names_fields_1(
        cannons_core_sonic_gc501_model_and_collision_kd_ls_gc5013_name)},
};

NJS_TEXLIST cannons_core_sonic_gc501_model_and_collision_texture_list = {
#include "assets/stg34D/cannons_core_sonic_gc501_model_and_collision_texture_list.inc"
    cannons_core_sonic_gc501_model_and_collision_texture_list_fields_0(
        cannons_core_sonic_gc501_model_and_collision_texture_names)};

Sint16 cannons_core_sonic_gc501_model_and_collision_model_polygons[936] = {
    ASSET_cannons_core_sonic_gc501_model_and_collision_model_polygons};

CnkDiffuseStream102 cannons_core_sonic_gc501_model_and_collision_vertices = {
    ASSET_cannons_core_sonic_gc501_model_and_collision_vertices};

NJS_CNK_MODEL cannons_core_sonic_gc501_model_and_collision_model = {
#include "assets/stg34D/cannons_core_sonic_gc501_model_and_collision_model.inc"
    cannons_core_sonic_gc501_model_and_collision_model_fields_0(
        (Sint32 *)&cannons_core_sonic_gc501_model_and_collision_vertices,
        cannons_core_sonic_gc501_model_and_collision_model_polygons)};

CCL_INFO cannons_core_sonic_gc501_model_and_collision_collision_shapes[1] = {
    ASSET_cannons_core_sonic_gc501_model_and_collision_collision_shapes};

NJS_TEXLIST *cannons_core_sonic_gc501_model_and_collision_texture_list_table[3] = {
    &cannons_core_sonic_gc501_model_and_collision_texture_list,
    NULL,
    NULL,
};
