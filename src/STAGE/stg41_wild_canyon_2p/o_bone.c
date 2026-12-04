#include <MAIN/minimal_api.h>
struct task;
extern void InitializeMovableContact(struct task *);
/* Initialize an interactive placement, inherit the linked visual flags, then
   face a contacting player and probabilistically emit a configured effect. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    unsigned char mode;
    unsigned char state;
    unsigned char pad;
    unsigned char parameter;
    signed short flags;
    unsigned char pad6[2];
    int angle[3];
    Vector position;
} Work;
typedef struct Motion {
    unsigned char prefix[0x30];
    int parameterWord;
} Motion;
typedef struct Auxiliary {
    unsigned char prefix[0x60];
    unsigned int flags;
    unsigned char pad64[0x20];
    float value84;
} Auxiliary;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *linked;
    Work *work;
    Motion *motion;
    Auxiliary *auxiliary;
};
extern unsigned char wild_canyon_2p_canyon_scenery_models_collision_shapes[];
extern int wild_canyon_2p_canyon_scenery_models_signed_word;
extern Work *playertwp[];
extern int CullOutsideCanyonHeightRegion(Task *);
extern int CheckRangeOut(Task *);
extern int GetPlayerHoldingTask(Task *);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void CanyonSceneryDisplay(struct task *);
extern void CCL_Init(Task *, void *, int, int);
extern void ReleaseMovableContact(Task *);
extern void UpdateMovableObjectPush(Task *);
extern void SetConditionFlag(Task *, int);
void ObjectBoneDest(Task *);
void ObjectBoneExec(Task *);
void ObjectBone(Task *task)
{
    Work *work = task->work;
    Motion *motion = task->motion;
    if (!CullOutsideCanyonHeightRegion(task) && !CheckRangeOut(task)) {
        task->display = (void (*)(Task *))CanyonSceneryDisplay;
        task->update = ObjectBoneExec;
        task->destroy = ObjectBoneDest;
        work->parameter = (unsigned char)work->angle[2];
        CCL_Init(task, wild_canyon_2p_canyon_scenery_models_collision_shapes, 3, 4);
        InitializeMovableContact((struct task *)task);
        if (task->auxiliary) {
            task->auxiliary->value84 = 0.39f;
            task->auxiliary->flags |= 0x10;
        }
        work->state = 0;
        motion->parameterWord = wild_canyon_2p_canyon_scenery_models_signed_word;
    }
}

void ObjectBoneDest(Task *task)
{
    ReleaseMovableContact( task );
}


/** Turns the bone toward its carrier and gives the first pickup a chance to spawn a reward. */
void ObjectBoneExec(Task *task)
{
    unsigned char unusedFrame[8];
    Work *work = task->work;
    if (!CullOutsideCanyonHeightRegion(task) && !CheckRangeOut(task)) {
        if (work->flags & 0x8000) {
            int player = GetPlayerHoldingTask(task);
            if (player >= 0) {
                work->angle[1] = 0x4000 - playertwp[player]->angle[1];
                if (task->linked && !GetSetObjectUserFlag(task)) {
                    SetConditionFlag(task, 1);
                    if (work->parameter & 0xf0) {
                        float probability = (float)(((unsigned char)(work->parameter & 0xf0)) >> 4);
                        probability *= 0.1f;
                        if (0.000030517578125f * (float)rand() < 0.05f + probability)
                            CreateResourceMinimalDrop(work->position.x, 3.0f + work->position.y,
                                                      work->position.z,
                                                      (work->parameter & 0xf) % 3);
                    }
                }
            }
        }
        UpdateMovableObjectPush(task);
    }
}

#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST CanyonSceneryTextures;
extern NJS_CNK_MODEL CanyonSceneryModel;
// Draw the canyon scenery at its placed position and yaw.
void CanyonSceneryDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&CanyonSceneryTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&CanyonSceneryModel);
    njPopMatrixEx();
}
