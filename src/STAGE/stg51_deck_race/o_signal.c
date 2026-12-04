#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO short_deck_2p_miu_wall_geometry_and_pulse_collision_shapes[1];

s32 CheckRangeOut(task *tp);
void SetConditionFlag(task *tp, s8 condition);
void SignalDestroy(task *tp);
void SignalUpdate(task *tp);
void SignalDisplay(task *tp);

void ObjectSignal(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SignalDisplay;
        tp->exec = SignalUpdate;
        tp->dest = SignalDestroy;
        CCL_Init(tp, short_deck_2p_miu_wall_geometry_and_pulse_collision_shapes, 1, CID_OBJECT);
        if (tp->ocp)
            work->mode = GetSetObjectUserFlag(tp);
    }
}

void SignalDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->mode);
    tp->fwp = NULL;
    tp->awp = NULL;
}




/** Deck Race's shootable signal prop, which gives points and smokes after it is damaged. */
#include "assets/stg51D/signal_update.inc"

#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <common/phase_particle_api.h>
#include <stddef.h>
/* Trigger the scored bounce once, damp its two bounds, and emit short-lived
   randomized particles from the placement during the first sixty updates. */
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
typedef NJS_POINT3 Vector;

typedef struct SignalMotion {
    unsigned char taskHeader[0x3C];
    float bounce;
    float velocity;
} SignalMotion;
static_assert(offsetof(SignalMotion, bounce) == 0x3C);
static_assert(offsetof(SignalMotion, velocity) == 0x40);
extern float shortdeck_2p_o_signal_float_value;
extern int rand(void);
extern void *CCL_GetBulletHitTask(task *);
extern float fabsf(float);
extern void AddScore(int);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
/** Awards points on the first shot and makes the damaged signal bounce and give off smoke. */
void SignalUpdate(task *tp)
{
    SignalMotion *motion = (SignalMotion *)tp;
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->mode == 0 && CCL_GetBulletHitTask(tp)) {
            work->mode = 1;
            AddScore(20);
            SE_CallAtPoint(3, 0, 0, 0, &work->pos);
        }
        if (work->mode) {
            motion->velocity =
                0.99f * motion->velocity + shortdeck_2p_o_signal_float_value;
            motion->bounce += motion->velocity;
            if (motion->bounce > 1.0f) {
                motion->bounce = 1.0f;
                motion->velocity = 0.7f * -fabsf(motion->velocity);
            }
            if (motion->bounce < 0.0f) {
                motion->bounce = 0.0f;
                motion->velocity = 0.7f * fabsf(motion->velocity);
            }
            if (work->mode < 60) {
                if (0.000030517578125f * (float)rand() < 0.3f) {
                    Vector direction;
                    Vector point;
                    point.x = 0.0f;
                    point.y = 26.0f;
                    point.z = 0.0f;
                    direction.x = 0.0f;
                    direction.y = 1.0f;
                    direction.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(0);
                    njTranslateV(0, &work->pos);
                    njRotateY(0, work->ang.y);
                    njCalcPoint(0, &point, &point);
                    njPopMatrixEx();
                    CreateVerticalGravitySmokeParticle(
                        &point, &direction, 2.0f + 6.0f * (0.000030517578125f * (float)rand()),
                        3.0f);
                }
                ++work->mode;
            }
        }
        CCL_Entry(tp);
    }
}

#include <samt/sonic/task.h>

#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
/* This task uses the slot at 0x3c as an animation phase, not a force-work pointer. */
typedef struct AnimatedTask {
    char task_header[0x34];
    taskwk *work;
    void *motion;
    float phase;
} AnimatedTask;
extern void late_DrawModel(GJS_MODEL *);
extern NJS_TEXLIST short_deck_2p_stage_wall_model_variants_texture_list;
extern GJS_OBJECT short_deck_2p_miu_wall_geometry_and_pulse_object_02;
extern float deck_race_signal_tilt_scale;
extern const float ShortDeck2pSceneFloatValues_01[];
extern const float ShortDeck2pSceneFloatValues_02[];
#include <MAIN/game_state.h>
extern void late_DrawModelColor(GJS_MODEL *, unsigned int);
void SignalDisplay(task *task)
{
    AnimatedTask *tp = (AnimatedTask *)task;
    taskwk *work = tp->work;
    GJS_OBJECT *model;
    float angle;
    int flash;
    njSetTexture(&short_deck_2p_stage_wall_model_variants_texture_list);
    model = &short_deck_2p_miu_wall_geometry_and_pulse_object_02;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    if (work->mode) {
        angle = tp->phase * deck_race_signal_tilt_scale;
        njRotateX(0, (int)(ShortDeck2pSceneFloatValues_01[0] * (angle = -angle)));
        njRotateZ(0, (int)(ShortDeck2pSceneFloatValues_01[0] *
                           (ShortDeck2pSceneFloatValues_02[0] * angle)));
    }
    late_DrawModel(model->model);
    model = model->child;
    njTranslateV(0, &model->pos);
    flash = work->mode == 0 && sa2GameState.stageFrameCount % 40 < 20;
    late_DrawModelColor(model->model, flash ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrix(1);
}

const float ShortDeck2pSceneFloatValues_01[] = {ASSET_ShortDeck2pSceneFloatValues_01};
const float ShortDeck2pSceneFloatValues_02[] = {ASSET_ShortDeck2pSceneFloatValues_02};

#include "src/STAGE/stg51_deck_race/assets/miu_wall_geometry_and_pulse.inc"
