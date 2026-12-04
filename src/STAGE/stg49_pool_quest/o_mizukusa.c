#include "MAIN/ninja_chunk_motion_local.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    signed char mode;
    signed char state;
    char prefix[6];
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char middle[24];
    Work *work;
    void *extra;
    void *more;
    union {
        float phase;
        unsigned int bits;
    } animation;
};
extern float pool_quest_object_mizukusa_exec_animation_phase_decrement;
extern float pool_quest_water_plant_phase_increment;
extern NJS_TEXLIST aquatic_mine_2p_mine_shape_and_platform_models_texture_list;
extern NJS_CNK_OBJECT aquatic_mine_2p_mine_shape_and_platform_models_object;
extern NJS_MOTION aquatic_mine_2p_mine_shape_and_platform_models_motion_01;
extern NJS_MOTION aquatic_mine_2p_mine_shape_and_platform_models_motion_02;
extern int CheckRangeOut(Task *);
extern int rand(void);
void ObjectMizukusaDest(Task *);
void ObjectMizukusaExec(Task *);
void ObjectMizukusaDisp(Task *);
void ObjectMizukusa(Task *task)
{
    if (CheckRangeOut(task))
        return;
    task->display = ObjectMizukusaDisp;
    task->destroy = ObjectMizukusaDest;
    task->exec = ObjectMizukusaExec;
    task->animation.phase = 7.0f * (0.000030517578125f * rand());
}

void ObjectMizukusaDest(Task *task)
/* The generic task slot is cleared as a word in the original destructor. */
{
    /* The generic task slot is cleared as a word in the original destructor. */
    task->animation.bits = 0;
}


/** Makes the underwater plant sway back and forth through its animation. */
void ObjectMizukusaExec(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    if (work->state) {
        task->animation.phase -= pool_quest_object_mizukusa_exec_animation_phase_decrement;
        if (task->animation.phase < 0.0f) {
            task->animation.phase = 0.0f;
            work->state = 0;
        }
    } else {
        task->animation.phase += pool_quest_water_plant_phase_increment;
        if (task->animation.phase > 7.0f) {
            task->animation.phase = 7.0f;
            work->state = 1;
        }
    }
}

void ObjectMizukusaDisp(Task *task)
{
    Work *work = task->work;
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njRotateZ(0, work->angles[2]);
    njRotateY(0, work->angles[1]);
    njRotateX(0, work->angles[0]);
    njSin((int)(182.04444444444444f * (90.0f * (task->animation.phase / 7.0f))));
    njSetTexture(&aquatic_mine_2p_mine_shape_and_platform_models_texture_list);
    njCnkDrawDirectShapeMotion(&aquatic_mine_2p_mine_shape_and_platform_models_object,
                               &aquatic_mine_2p_mine_shape_and_platform_models_motion_01,
                               &aquatic_mine_2p_mine_shape_and_platform_models_motion_02,
                               task->animation.phase);
    njPopMatrix(1);
}
/* Original read-only allocation retains a trailing zero word. */

const float stg49D_9_scalar_tail = 0;
