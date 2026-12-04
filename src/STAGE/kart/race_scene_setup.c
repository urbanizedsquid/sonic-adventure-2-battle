/** Race backgrounds and cameras for the start, course follow and finish views. */
#include <sa2b_types.h>
#include <MAIN/camera_system_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <STAGE/kart/cart_driver_api_gc.h>

extern NJS_TEXLIST cart_sea_geometry_texture_list_02;
extern NJS_CNK_OBJECT cart_sea_geometry_object_02;

#include <MAIN/camera_position_api.h>
extern u32 cart_background_task_unsigned_word;
extern u16 cart_sea_geometry_02_model_polygon_commands[];
extern f32 cart_course_background_height_float_value;
extern f32 cart_background_task_float_value;
extern s32 CartRaceSceneSetupSignedWordStorage;

extern const char cart_background_task_bgexec_name[];

void njDisableFog(void);
void gjSetFog(void);
void njEnableFog(void);
void SaveControl3D(void);
void LoadControl3D(void);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void PrepareCartCourseModels(void);
void CartRaceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param);

void DrawCartCourseBackground(void)
{
    const NJS_POINT3 *position;

    njDisableFog();
    gjSetFog();
    njSetTexture(&cart_sea_geometry_texture_list_02);
    njPushMatrixEx();
    position = &pCameraLocations[CurrentCameraNumber]->pos;
    njTranslate(NULL, position->x, cart_course_background_height_float_value + cart_background_task_float_value, position->z);
    SaveControl3D();
    OffControl3D(0x100);
    njCnkDrawDirectObject(&cart_sea_geometry_object_02);
    LoadControl3D();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

void bgExec(task *tp)
{
    cart_sea_geometry_02_model_polygon_commands[0x133] = cart_background_task_unsigned_word | 0x4000;
    if (CartRaceSceneSetupSignedWordStorage) {
        DestroyTask(tp);
    }
}

void bgExec_Display(task *tp)
{
    DrawCartCourseBackground();
    PrepareCartCourseModels();
}

void bgExec_Destroy(task *tp)
{
    CartRaceSceneSetupSignedWordStorage = 0;
}

void CreateCartBackgroundTask(void)
{
    task *tp = CreateElementalTask(IM_NONE, LEV_2, bgExec, cart_background_task_bgexec_name);
    CartRaceSceneSetupSignedWordStorage = 0;
    tp->dest = bgExec_Destroy;
    tp->disp = bgExec_Display;
}

void InitCartCamera(s32 player)
{
    while (GetActiveCameraTaskLevel(player)) {
        ClearCameraTaskLevel(player, GetActiveCameraTaskLevel(player));
    }

    CameraSetCollisionCameraFunc(player, CartRaceCamera);
    ResumeCameraUpdates();
    cart_race_finished = 0;
    SetCameraPlayerView(7);
}

s32 CartRaceSceneSetupSignedWordStorage;

/** Moves from the starting orbit and countdown to the kart-following view, then reframes the finish. */
void CartRaceCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    Angle3 historyAngles;
    NJS_VECTOR eyeOffset;
    NJS_VECTOR eyeStart;
    NJS_VECTOR targetOffset;
    NJS_VECTOR targetStart;
    task *player = cart_driver_work_task_pointers[CurrentCameraNumber];
    CartCameraWorkGC *state;
    taskwk *twp;
    CartWorkGC *work;
    camcontwk *control;
    const camposwk *oldCamera;
    taskwk *linked;
    s32 remaining;

    if (!player) {
        return;
    }

    state = (CartCameraWorkGC *)param->work;
    twp = player->twp;
    work = (CartWorkGC *)player->mwp;
    if ((s32)param->timer == 0) {
        state->mode = 0;
    }
    if (cart_race_finished) {
        state->mode = 5;
    }

    switch (state->mode) {
    case 0:
        switch (course_gate_runtime_block_state.course) {
        case 0:
        case 1:
            state->mode = 1;
            state->nextMode = 3;
            currentCameraControlWork.dist = 400.0f;
            currentCameraControlWork.ang.x = -0x238E;
            break;
        default:
            state->mode = 1;
            state->nextMode = 2;
            currentCameraControlWork.dist = 400.0f;
            currentCameraControlWork.ang.x = -0x238E;
            cart_start_countdown_digits_remaining = 3;
            break;
        }
        cart_lead_tunnel_sound_state = -1;
        /* Begin the orbit on the same frame as setup. */
    case 1:
        control = &currentCameraControlWork;
        control->tgt = twp->pos;
        control->tgt.y += 10.0f;
        control->ang.y = twp->ang.y;
        control->ang.z = 0;
        remaining = (s32)(300U - param->timer);
        if (activeCameraViewCount >= 2) {
            NJS_ANGLE3 *angles = &control->ang;
            angles->x = AdjustAngle(angles->x, -0x38E, 0x1B);
            control->dist = 80.0f + (800.0f * ((1.0f / (300.0f * 300.0f)) *
                                               (f32)(s32)((u32)remaining * (u32)remaining)));
        } else {
            NJS_ANGLE3 *angles = &control->ang;
            angles->x = AdjustAngle(angles->x, -0x71C, 0x18);
            control->dist = 40.0f + (400.0f * ((1.0f / (300.0f * 300.0f)) *
                                               (f32)(s32)((u32)remaining * (u32)remaining)));
        }
        currentCameraControlWork.tgtmode = CAMTGT_ANGLE2;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
        if ((s32)param->timer == 300) {
            state->mode = state->nextMode;
        }
        break;
    case 2:
        oldCamera = pCameraLocations[CurrentCameraNumber];
        currentCameraControlWork.pos = oldCamera->pos;
        currentCameraControlWork.tgt = oldCamera->tgt;
        currentCameraControlWork.ang = oldCamera->ang;
        currentCameraControlWork.tgtmode = CAMTGT_NORMAL;
        switch (param->timer) {
        case 360:
            cart_start_countdown_digits_remaining = 2;
            break;
        case 420:
            cart_start_countdown_digits_remaining = 1;
            break;
        case 480:
            cart_start_countdown_digits_remaining = 0;
            state->mode = 3;
            CreateCartStartTask();
            break;
        }
        break;
    case 3:
        if (activeCameraViewCount >= 2) {
            currentCameraControlWork.tgt = twp->pos;
            currentCameraControlWork.tgt.y += 10.0f;
            currentCameraControlWork.ang.x = -0x38E;
            currentCameraControlWork.ang.z = 0;
            currentCameraControlWork.dist = 80.0f;
            currentCameraControlWork.tgtmode = CAMTGT_ANGLE2;
            currentCameraControlWork.colflag = 1;
            currentCameraControlWork.timer = 0;
        } else {
            currentCameraControlWork.tgt = twp->pos;
            currentCameraControlWork.tgt.y += 10.0f;
            currentCameraControlWork.ang.x = -0x71C;
            currentCameraControlWork.ang.z = 0;
            currentCameraControlWork.dist = 40.0f;
            currentCameraControlWork.tgtmode = CAMTGT_ANGLE2;
            currentCameraControlWork.colflag = 1;
            currentCameraControlWork.timer = 0;
        }
        GetCartAngleSample(CurrentCameraNumber, 5, &historyAngles);
        currentCameraControlWork.ang.y = historyAngles.y;
        if (CartLimousineSignedWordStorage) {
            state->mode = 6;
            state->previousPosition = twp->pos;
        }
        break;
    case 4:
        currentCameraControlWork.tgt = twp->pos;
        currentCameraControlWork.tgt.y += 10.0f;
        currentCameraControlWork.ang.x = -0x71C;
        currentCameraControlWork.ang.y = twp->ang.y;
        currentCameraControlWork.ang.z = 0;
        currentCameraControlWork.dist = 40.0f;
        currentCameraControlWork.tgtmode = CAMTGT_ANGLE2;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
        if (CartLimousineSignedWordStorage) {
            state->mode = 6;
            state->previousPosition = twp->pos;
        }
        break;
    case 5:
        break;
    case 6: {
        camcontwk *blend;

        linked = work->linkedTaskEC->twp;
        targetOffset.x = 50.0f;
        targetOffset.y = 0.5f * (twp->pos.y + linked->pos.y) - twp->pos.y;
        targetOffset.z = 0.5f * (twp->pos.z + linked->pos.z) - twp->pos.z;
        eyeOffset.x = 300.0f + targetOffset.x;
        eyeOffset.y = 300.0f + targetOffset.y;
        eyeOffset.z = -300.0f + targetOffset.z;
        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->pos, &state->previousPosition, &eyeStart);
        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt, &state->previousPosition, &targetStart);

        {
            f32 eyeFactor = 0.002f;

            LerpCartVector(&currentCameraControlWork.pos, &eyeStart, &eyeOffset, eyeFactor);
        }
        {
            f32 targetFactor = 0.002f;

            LerpCartVector(&currentCameraControlWork.tgt, &targetStart, &targetOffset, targetFactor);
        }
        AddVectors(&currentCameraControlWork.pos, &twp->pos, &currentCameraControlWork.pos);
        AddVectors(&currentCameraControlWork.tgt, &twp->pos, &currentCameraControlWork.tgt);

        blend = &currentCameraControlWork;
        blend->tgtmode = CAMTGT_NORMAL;
        blend->colflag = 0;
        blend->timer = 0;
        state->previousPosition = twp->pos;
        break;
    }
    }

    if (!sa2GameState.TWO_PLAYER && cart_lead_tunnel_sound_state != CheckLeadCartTunnelSound()) {
        SE_Stop_ID((const void *)28);
        if (cart_lead_tunnel_sound_state) {
            SE_CallLoop(28, (const void *)28, 1, -50);
        } else {
            SE_CallLoop(29, (const void *)28, 1, -50);
        }
        cart_lead_tunnel_sound_state = !cart_lead_tunnel_sound_state;
    }
}

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>

void LerpCartVector(NJS_VECTOR *result, const NJS_VECTOR *start, const NJS_VECTOR *end, f32 factor)
{
    result->x = start->x + factor * (end->x - start->x);
    result->y = start->y + factor * (end->y - start->y);
    result->z = start->z + factor * (end->z - start->z);
}
// Check the six racer slots for this task.
s32 IsCartRacerTask(task *tp)
{
    s32 i;

    for (i = 0; i < 6; ++i) {
        if (cart_driver_work_task_pointers[i] && cart_driver_work_task_pointers[i] == tp) {
            return 1;
        }
    }

    return 0;
}
