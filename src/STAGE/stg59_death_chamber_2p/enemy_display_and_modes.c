/** E-1000 display and mode dispatch for the stage variants with the same lifecycle. */
#include "src/STAGE/stg59_death_chamber_2p/assets/enemy1000_display_bindings.inc"

void Enemy1000Display(E1000_DISPLAY_TASK *E1000_DISPLAY_ARGUMENT)
{
    u8 framePad[24]; // stack padding
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    NJS_MATRIX *inverse;

    ApplyIndexedLight(8);
    E1000_DISPLAY_EFFECT_WORK = E1000_DISPLAY_EFFECT_OPERAND;
    njSetChunkMotionCallback(E1000_MOTION_CALLBACK);
    njGetMatrix(E1000_DISPLAY_VIEW_MATRIX);
    inverse = E1000_DISPLAY_VIEW_MATRIX;
    njInvertMatrix(inverse);
    {
        NJS_CNK_OBJECT *object = E1000_DISPLAY_HIDDEN_OBJECT;
        object->evalflags |= NJD_EVAL_HIDE;
    }

    if (enemy->animation.motion >= 5) {
        s16 *uv = E1000_DISPLAY_EFFECT_MODEL->plist + 13;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 433;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 202;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 512;
        *uv++ = E1000_DISPLAY_TEXTURE_V;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 412;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 224;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 362;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 18;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 256;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 255;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 256;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 19;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 100;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 224;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 150;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 18;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U + 79;
        *uv++ = E1000_DISPLAY_TEXTURE_V + 202;
        ++uv;
        *uv++ = E1000_DISPLAY_TEXTURE_U;
        *uv = E1000_DISPLAY_TEXTURE_V;
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + 0x4000);
    njSetTexture(E1000_DISPLAY_TEXTURE_LIST);
    if (enemy->animation.mode != 2) {
        njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion,
                              enemy->animation.frame);
    } else {
        njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
    }
    njPopMatrixEx();

    if (enemy->animation.motion >= 5) {
        njPushMatrixEx();
        njSetMatrix(NULL, E1000_DISPLAY_ATTACHMENT_MATRIX);
        njCnkCacheDrawModel(E1000_DISPLAY_EFFECT_MODEL);
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void Enemy1000(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && CheckRangeOut(tp) != 0) {
        return;
    }

    switch (work->mode) {
    case 0:
        E1000_INITIALIZE(E1000_DISPATCH_TASK, E1000_DISPATCH_WORK);
        return;
    case 1:
        Enemy1000WaitForTarget(E1000_DISPATCH_TASK, E1000_DISPATCH_WORK, E1000_DISPATCH_ENEMY);
        break;
    case 2:
        Enemy1000StationaryAttack(E1000_DISPATCH_TASK, E1000_DISPATCH_WORK, E1000_DISPATCH_ENEMY);
        break;
    case 3:
        Enemy1000Patrol(E1000_DISPATCH_TASK, E1000_DISPATCH_WORK, E1000_DISPATCH_ENEMY);
        break;
    case 4:
        Enemy1000MovingAttack(E1000_DISPATCH_TASK, E1000_DISPATCH_WORK, E1000_DISPATCH_ENEMY);
        break;
    case 5:
        E1000_ENTER_REMOVAL(E1000_DISPATCH_WORK, E1000_DISPATCH_ENEMY);
        /* Fall through to the shared completion callback. */
    case 6:
        Enemy1000DeadOut(E1000_DISPATCH_TASK);
        return;
    }

    if (sa2GameState.timeStopMask == 0) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(tp);
}

#include "src/STAGE/stg59_death_chamber_2p/assets/enemy1000_scene_resources.inc"
