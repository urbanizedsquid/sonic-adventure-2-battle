#include <common/player_warp.h>

extern CCL_INFO death_chamber_2p_vertical_warpwall_model_collision_shapes_02;
extern f32 death_chamber_2p_vertical_warpwall_model_vectors_2[];
extern GJS_MODEL death_chamber_2p_vertical_warpwall_model_model;
extern NJS_TEXLIST death_chamber_2p_vertical_warpwall_model_texture_list;
void Warp2Destroy(task *);
void FloorWarpExecute(task *);
void FloorWarpDisplay(task *);

#define WARP_RANDOM() (0.000030517578125f * rand())

void ObjectWarp2(task *tp)
{

    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 scale;
        CCL_INFO collision;
        tp->disp = FloorWarpDisplay;
        tp->exec = FloorWarpExecute;
        tp->dest = Warp2Destroy;
        tp->twp->wtimer = tp->twp->ang.z & 0xFFFF;
        tp->twp->ang.z = 0;
        tp->twp->btimer = death_chamber_2p_vertical_warpwall_model_vectors_2[(s32)fabsf(tp->twp->ang.x) % 3];
        tp->twp->ang.x = 0;
        scale = tp->twp->btimer / 60.0f;
        collision = death_chamber_2p_vertical_warpwall_model_collision_shapes_02;
        collision.a *= scale;
        collision.b *= scale;
        collision.c *= scale;
        collision.center.y *= scale;
        CCL_Init(tp, &collision, 1, 4);
        tp->work.l = 0;
    }
}

void Warp2Destroy(task *tp)
{
}

void FloorWarpExecute(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;
    if (tp->work.l == 0 && CheckRangeOut(tp))
        return;
    if (tp->work.l >= 1) {
        tp->work.l++;
        if (tp->work.l <= 75) {
            StepStageFadeCoverageToOpaque();
            if (stagePlayerEffectCallbacks.spinning_particle != NULL &&
                (tp->work.l == 67 || tp->work.l == 59)) {
                NJS_VECTOR velocity;
                NJS_POINT3 position;
                register Angle angle;
                position.x = tp->twp->scl.x;
                position.y = tp->twp->scl.y;
                position.z = tp->twp->scl.z;
                for (angle = 2048.0f * WARP_RANDOM(); angle < 0x10000; angle += 2048) {
                    velocity.x = WARP_RANDOM() * njSin(angle);
                    velocity.y = WARP_RANDOM();
                    velocity.z = WARP_RANDOM() * njCos(angle);
                    stagePlayerEffectCallbacks.spinning_particle(&position, &velocity, 1.0f);
                }
            }
        } else {
            StepScreenFadeAlphaDown();
        }
        if (tp->work.l == 75) {
            NJS_POINT3 position;
            SetPlayerPositionWithHistory(0, tp->twp->scl.x, tp->twp->scl.y, tp->twp->scl.z);
            position.x = tp->twp->scl.x;
            position.y = tp->twp->scl.y;
            position.z = tp->twp->scl.z;
            ResetPlayerCameraFromPosition(0, &position);
            SetInputP(0, 15, 0);
            SetPlayerTransformAngles(0, 0, tp->twp->wtimer, 0);
            SetScreenFadeBlack();
            if (stagePlayerEffectCallbacks.spinning_particle != NULL) {
                NJS_VECTOR velocity;
                Angle angle;
                for (angle = 2048.0f * WARP_RANDOM(); angle < 0x10000; angle += 2048) {
                    velocity.x = WARP_RANDOM() * njSin(angle);
                    velocity.y = WARP_RANDOM();
                    velocity.z = WARP_RANDOM() * njCos(angle);
                    stagePlayerEffectCallbacks.spinning_particle(&playertwp[0]->pos, &velocity, 1.0f);
                }
                velocity.x = velocity.z = 0.0f;
                velocity.y = 1.0f;
                PlayerVectorToWorld(playertwp[0], &velocity);
                stagePlayerEffectCallbacks.spinning_particle(&playertwp[0]->pos, &velocity, 1.0f);
            }
        }
        if (tp->work.l == 116) {
            sa2GameState.numberDepthMode = 1;
            sa2GameState.languageAndSystemBytes[6] = 0;
            tp->work.l = 0;
        }
    }
    if (tp->work.l == 0 && (work->cwp->flag & 1)) {
        if ((hit = CCL_IsHitPlayer(tp)) != NULL) {
            if (playertwp[0]->mode == 0x3D || playertwp[0]->mode == 0x3E ||
                playertwp[0]->mode == 0x3F || playertwp[0]->mode == 0x4E) {
                if (playerpwp[0]->m.nframe >= 0.5f) {
                    sa2GameState.numberDepthMode = 0;
                    sa2GameState.languageAndSystemBytes[6] = 1;
                    ResetScreenFadeState();
                    tp->work.l = 1;
                }
            }
        }
    }
    CCL_Entry(tp);
}

void FloorWarpDisplay(task *tp)
{
    taskwk *work = tp->twp;
    // the draw callback snapshots its parent alongside the model transform.
    task *parent = tp->ptp;
    NJS_VECTOR scale;
    scale.x = scale.y = tp->twp->btimer / 60.0f;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, -0x4000);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(&death_chamber_2p_vertical_warpwall_model_texture_list);
    // the floor warp passes the same Ginja model as its sibling to the chunk renderer.
    njCnkDrawDirectModel((NJS_CNK_MODEL *)&death_chamber_2p_vertical_warpwall_model_model);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#undef WARP_RANDOM
