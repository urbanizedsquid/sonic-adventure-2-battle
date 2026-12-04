#include "assets/stg18D/transport_device.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/set_range_api.h>
extern task *CCL_IsHitPlayer(task *);
extern s8 currentStageLightIndex;
extern float fabsf(float);
extern float njSin(Angle);
extern float njCos(Angle);
extern int rand(void);
extern s32 StepStageFadeCoverageToOpaque(void);
extern s32 StepScreenFadeAlphaDown(void);
extern void SetScreenFadeBlack(void);
extern void ResetScreenFadeState(void);
extern void ResetPlayerCameraFromPosition(s32, const NJS_POINT3 *);
extern void SetPlayerLightIndex(s32, s32);
extern void PlayerVectorToWorld(taskwk *, NJS_VECTOR *);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern CCL_INFO shared_wall_paint_models_collision_shapes_copy;
extern float shared_transport_device_float_values_2[];
extern NJS_CNK_MODEL *shared_wall_paint_models_chunk_model[];
extern NJS_TEXLIST *shared_transport_device_texture_lists[];
extern const float shared_transport_device_float_values_1;
void ObjectWarpDest(task *);
void ObjectWarpExec(task *);
void ObjectWarpDisp(task *);
void ObjectWarp(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        float scale;
        CCL_INFO collision;
        tp->disp = ObjectWarpDisp;
        tp->exec = ObjectWarpExec;
        tp->dest = ObjectWarpDest;
        tp->twp->wtimer = (unsigned short)tp->twp->ang.z;
        tp->twp->ang.z = 0;
        tp->twp->btimer = shared_transport_device_float_values_2[(int)fabsf(tp->twp->ang.x & 15) % 3];
        work->ang.x &= 31;
        scale = tp->twp->btimer / 60.0f;
        collision = shared_wall_paint_models_collision_shapes_copy;
        collision.a *= scale;
        collision.b *= scale;
        collision.c *= scale;
        collision.center.y *= scale;
        CCL_Init(tp, &collision, 1, 4);
        tp->work.l = 0;
    }
}



void ObjectWarpDest(task *tp)
{
}


void ObjectWarpExec(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->work.l != 0 || !CheckRangeOut(tp)) {
        if (tp->work.l >= 1) {
            tp->work.l++;
            if (tp->work.l <= 75) {
                StepStageFadeCoverageToOpaque();
                if (stagePlayerEffectCallbacks.spinning_particle && (tp->work.l == 67 || tp->work.l == 59)) {
                    NJS_VECTOR velocity;
                    NJS_VECTOR position;
                    int angle;
                    position.x = tp->twp->scl.x;
                    position.y = tp->twp->scl.y;
                    position.z = tp->twp->scl.z;
                    for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 0x10000; angle += 0x800) {
                        velocity.x = (0.000030517578125f * rand()) * njSin(angle);
                        velocity.y = (0.000030517578125f * rand());
                        velocity.z = (0.000030517578125f * rand()) * njCos(angle);
                        stagePlayerEffectCallbacks.spinning_particle(&position, &velocity, 1);
                    }
                }
            } else StepScreenFadeAlphaDown();
            if (tp->work.l == 75) {
                NJS_VECTOR position;
                taskwk *destination = tp->twp;
                SetPlayerPositionWithHistory(0, destination->scl.x, destination->scl.y, destination->scl.z);
                position.x = tp->twp->scl.x;
                position.y = tp->twp->scl.y;
                position.z = tp->twp->scl.z;
                ResetPlayerCameraFromPosition(0, &position);
                SetInputP(0, 15, 0);
                SetPlayerTransformAngles(0, 0, tp->twp->wtimer, 0);
                SetPlayerLightIndex(currentStageLightIndex, 0);
                SetPlayerLightIndex(currentStageLightIndex, 1);
                SetScreenFadeBlack();
                if (stagePlayerEffectCallbacks.spinning_particle) {
                    NJS_VECTOR velocity;
                    int angle;
                    for (angle = 2048.0f * (0.000030517578125f * rand()); angle < 0x10000; angle += 0x800) {
                        velocity.x = (0.000030517578125f * rand()) * njSin(angle);
                        velocity.y = (0.000030517578125f * rand());
                        velocity.z = (0.000030517578125f * rand()) * njCos(angle);
                        stagePlayerEffectCallbacks.spinning_particle(&playertwp[0]->pos, &velocity, 1);
                    }
                    velocity.x = velocity.z = 0;
                    velocity.y = 1;
                    PlayerVectorToWorld(playertwp[0], &velocity);
                    stagePlayerEffectCallbacks.spinning_particle(&playertwp[0]->pos, &velocity, 1);
                }
            }
            if (tp->work.l == 116) {
                sa2GameState.numberDepthMode = 1;
                sa2GameState.speechAndPauseControlBytes[4] = 0;
                tp->work.l = 0;
            }
        }
        if (tp->work.l == 0 && (work->cwp->flag & 1) && CCL_IsHitPlayer(tp)) {
            if ((playertwp[0]->mode == 65 || playertwp[0]->mode == 66 || playertwp[0]->mode == 67) && playerpwp[0]->m.nframe >= shared_transport_device_float_values_1) {
                sa2GameState.numberDepthMode = 0;
                sa2GameState.speechAndPauseControlBytes[4] = 1;
                ResetScreenFadeState();
                tp->work.l = 1;
            }
        }
        CCL_Entry(tp);
    }
}

void ObjectWarpDisp(task *tp)
{
    taskwk *work = tp->twp;
    float ratio = work->btimer / 60.0f;
    NJS_VECTOR scale;
    scale.x = scale.y = ratio;
    scale.z = 1;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    gjScaleCurrentMatrix(&scale);
    njSetTexture(shared_transport_device_texture_lists[((tp->twp->ang.x & 0xf0) / 16) % 2]);
    njCnkDrawDirectModel(shared_wall_paint_models_chunk_model[((tp->twp->ang.x & 0xf0) / 16) % 2]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float shared_transport_device_float_values_1 =
ASSET_shared_transport_device_float_values_1
;

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(offsetof(PlayerObjectCallbacks, spinning_particle) == 4);
static_assert(offsetof(playerwk, m) + offsetof(mtnwk, nframe) == 0x184);
static_assert(offsetof(Sa2GameState, numberDepthMode) == 0x3A);
static_assert(offsetof(Sa2GameState, speechAndPauseControlBytes) + 4 == 0x16);

#include "src/STAGE/stg18_dry_lagoon/assets/warp_wall_paint.inc"
