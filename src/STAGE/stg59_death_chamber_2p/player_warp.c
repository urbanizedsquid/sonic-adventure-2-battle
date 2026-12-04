/** Death Chamber warp walls fade the screen and move the player and camera to the linked destination. */

#include <common/player_warp.h>

void DrawWarpShadow(GJS_MODEL *, const NJS_POINT3 *, const NJS_ANGLE3 *, const NJS_VECTOR *, f32);

extern CCL_INFO death_chamber_2p_vertical_warpwall_model_collision_shapes_01;
extern f32 death_chamber_2p_warp_sizes[];
extern GJS_MODEL death_chamber_2p_vertical_warpwall_model_model;
extern NJS_TEXLIST death_chamber_2p_vertical_warpwall_model_texture_list;
void DrawScaledModelWithGroundShadow(GJS_MODEL *, const NJS_POINT3 *, const NJS_ANGLE3 *, const NJS_VECTOR *, f32);
void WarpDestroy(task *);
void PlayerWarpExecute(task *);

#define WARP_RANDOM() (0.000030517578125f * rand())

void ObjectWarp(task *tp)
{

    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 scale;
        CCL_INFO collision;
        tp->disp = DrawWarp;
        tp->exec = PlayerWarpExecute;
        tp->dest = WarpDestroy;
        tp->twp->wtimer = tp->twp->ang.z & 0xFFFF;
        tp->twp->ang.z = 0;
        tp->twp->btimer = death_chamber_2p_warp_sizes[(s32)fabsf(tp->twp->ang.x) % 3];
        tp->twp->ang.x = 0;
        scale = tp->twp->btimer / 60.0f;
        collision = death_chamber_2p_vertical_warpwall_model_collision_shapes_01;
        collision.a *= scale;
        collision.b *= scale;
        collision.c *= scale;
        collision.center.y *= scale;
        CCL_Init(tp, &collision, 1, 4);
        tp->work.l = 0;
    }
}



void WarpDestroy(task *tp) {}


void PlayerWarpExecute(task *tp)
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
            SetPlayerLightIndex(currentStageLightIndex, 0);
            SetPlayerLightIndex(currentStageLightIndex, 1);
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
            if (playertwp[0]->mode == 0x41 || playertwp[0]->mode == 0x42 ||
                playertwp[0]->mode == 0x43) {
                if (playerpwp[0]->m.nframe >= 10.0f) {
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

void DrawWarp(task *tp)
{
    taskwk *work = tp->twp;
    // the draw callback snapshots its parent alongside the model transform.
    task *parent = tp->ptp;
    NJS_ANGLE3 angle;
    NJS_VECTOR scale;
    angle.x = angle.z = 0;
    angle.y = work->ang.y;
    scale.x = scale.y = tp->twp->btimer / 60.0f;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&death_chamber_2p_vertical_warpwall_model_texture_list);
    DrawScaledModelWithGroundShadow(&death_chamber_2p_vertical_warpwall_model_model, &work->pos, &angle, &scale, 60.0f);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#undef WARP_RANDOM
