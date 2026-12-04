#include <common/chao_jump_launch.h>

s32 ALBHV_LaunchJump(task *owner)
{
    u8 unusedFrame[8]; // stack padding
    AL_BEHAVIOR *behavior = &GET_CHAOWK(owner)->Behavior;
    MOVE_WORK *move = GET_MOVE_WORK(owner);

    switch (behavior->Mode) {
    case 0: {
        s32 angle;
        AL_FaceSetEye(owner, 1, -1);
        AL_FaceSetMouth(owner, 2, -1);
        AL_SetMotionLink(owner, 138);
        angle = owner->twp->ang.y;
        move->Velo.x = chaoJumpLaunchHorizontalSpeed * njSin(angle);
        move->Velo.y = chaoJumpLaunchVerticalSpeed;
        move->Velo.z = chaoJumpLaunchHorizontalSpeed * njCos(angle);
        behavior->Timer = 0;
        ++behavior->Mode;
        break;
    }
    case 1:
        if (move->Flag & MOVE_FLAG_FLOOR)
            AL_SetBehavior(owner, ALBHV_Move);
        break;
    }
    move->Acc.y = chaoJumpUpwardAccelerationScale * -move->Gravity;
    return 0;
}
