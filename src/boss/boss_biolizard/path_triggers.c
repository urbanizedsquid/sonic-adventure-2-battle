#include <MAIN/path_local.h>
#include <samt/shinobi/sg_maloc.h>
#include <string.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/game_state.h>
#include <samt/sonic/player.h>

#include <MAIN/ninja_unit_matrix_api.h>
extern const NJS_VECTOR boss_last1_boss_last1d_15_vectors;

void CalcVectorAnglesZX(f32 x, f32 y, f32 z, Angle *pitch, Angle *roll);

/* The path trigger owns an eight-byte allocation. Only its second slot
 * is used as a task-chain link in this constructor and destructor. */
typedef task *BiolizardPathLinks[2];

enum { BIOLIZARD_PATH_NEXT = 1 };

size_assert(BiolizardPathLinks, 8);
static_assert(offsetof(Sa2GameState, demoAndDebugControlBytes) + 3 == 5);
extern PATH_TAG *BossLast1PathTriggersPathPointer;
extern task *BossLast1PathTriggersTaskPointer;
extern PATH_TAG *boss_last1_path_chain_and_emission_settings_path_pointers[7];

PATH_TAG *BL1CopyPath(const PATH_TAG *path);

void BL1RotatePath(PATH_TAG *path, Angle rotation);

task *CreateBL1PathSpriteEmitter(task *parent, PATH_TAG *path);

task *CreateBL1PathCollider(task *parent, const NJS_POINT3 *position);

void DrawPulsingPathStrip(task *tp);

task *BossLast1PathTriggersTaskPointer;

PATH_TAG *BossLast1PathTriggersPathPointer;

PATH_TAG *BL1CopyPath(const PATH_TAG *source)
{
    const PATH_TAG **input = &source;
    s32 size = 0;
    PATH_TAG *copy = syCalloc(1, sizeof(*copy));
    u16 count;

    if (!copy)
        return NULL;
    *copy = **input;
    count = (*input)->points;
    switch ((*input)->pathtype) {
    case 0:
        size = count * sizeof(NJS_POINT3);
        break;
    case 1:
        size = count * sizeof(ShortAnglePathPoint);
        break;
    case 2:
        size = count * sizeof(VectorPathPoint);
        break;
    }
    copy->tblhead = syCalloc(1, size);
    if (!copy->tblhead) {
        syFree(copy);
        return NULL;
    }
    memcpy(copy->tblhead, (*input)->tblhead, size);
    return copy;
}

void BL1RotatePath(PATH_TAG *path, Angle rotation)
{
    s8 i;
    s8 count = (s8)path->points;
    ShortAnglePathPoint *point = path->tblhead;
    NJS_POINT3 position;
    NJS_POINT3 transformed;
    NJS_VECTOR up;
    NJS_VECTOR direction;
    Angle pitch;
    Angle roll;

    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, rotation);
    njPushMatrixEx();
    for (i = 0; i < count; ++i) {
        position = point->position;
        njCalcPoint(NULL, &position, &transformed);
        point->position = transformed;
        up = boss_last1_boss_last1d_15_vectors;
        njRotateZ(NULL, point->angleZ);
        njRotateX(NULL, point->angleX);
        njCalcVector(NULL, &up, &direction);
        CalcVectorAnglesZX(direction.x, direction.y, direction.z, &pitch, &roll);
        point->angleX = (s16)pitch;
        point->angleZ = (s16)roll;
        njPopMatrixEx();
        njPushMatrixEx();
        ++point;
    }
    njPopMatrixEx();
    njPopMatrix(1);
}

void BL1PathTriggerDestroy(task *tp)
{
    PathTriggerWork *work;
    BiolizardPathLinks *links = (BiolizardPathLinks *)tp->mwp;
    task *next;

    work = (PathTriggerWork *)tp->awp;
    next = (*links)[BIOLIZARD_PATH_NEXT];
    if (next != NULL) {
        (*links)[BIOLIZARD_PATH_NEXT] = next->next;
        FreeTask(next);
    } else {
        BossLast1PathTriggersPathPointer = NULL;
        BossLast1PathTriggersTaskPointer = NULL;
        playertwp[0]->flag &= ~0x2000;
    }

    if (work->path->tblhead != NULL) {
        syFree(work->path->tblhead);
        work->path->tblhead = NULL;
    }
    syFree(work->path);
    work->path = NULL;
    syFree(links);
    tp->mwp = NULL;
}

task *BL1CreatePathTriggerChain(void *const *paths, s8 count, Angle rotation)
{
    void *const *remaining;
    const PATH_TAG *source;
    task *trigger;
    task *tail;
    PathTriggerWork *work;
    BiolizardPathLinks *links;
    s8 i;
    s8 path_count;
    s32 start_at_path_point = 0;

    if (BossLast1PathTriggersTaskPointer != NULL)
        return NULL;
    if (paths == NULL)
        return NULL;

    remaining = paths;
    source = *remaining++;
    if (source == boss_last1_path_chain_and_emission_settings_path_pointers[0] ||
        source == boss_last1_path_chain_and_emission_settings_path_pointers[1])
        start_at_path_point = 1;

    path_count = count;
    for (i = 0; i < path_count; ++i) {
        PATH_TAG *copy = BL1CopyPath(source);
        if (copy == NULL)
            ++source;
        // DEV: original bug. A failed path clone is still passed to the rotation helper.
        BL1RotatePath(copy, rotation);
        // DEV: original bug. A missing path callback or failed task allocation leaves the clone allocated.
        if (copy->pathtask != NULL) {
            trigger = CreatePathTriggerTask((task_exec)copy->pathtask);
            if (trigger != NULL) {
                work = (PathTriggerWork *)trigger->awp;
                work->path = copy;
                links = syCalloc(1, sizeof(*links));
                if (links == NULL) {
                    // DEV: original bug. Link allocation failure leaves the clone allocated and advances the current source record.
                    FreeTask(trigger);
                    ++source;
                    continue;
                }
                trigger->mwp = (motionwk *)links;

                if (BossLast1PathTriggersTaskPointer == NULL) {
                    BossLast1PathTriggersTaskPointer = trigger;
                    BossLast1PathTriggersPathPointer = copy;
                    tail = trigger;
                } else {
                    BiolizardPathLinks *tail_links = (BiolizardPathLinks *)tail->mwp;
                    (*tail_links)[BIOLIZARD_PATH_NEXT] = trigger;
                    tail = trigger;
                }

                if ((s8)sa2GameState.demoAndDebugControlBytes[3] != 0)
                    trigger->disp = DrawPulsingPathStrip;
                trigger->dest = BL1PathTriggerDestroy;
                CreateBL1PathSpriteEmitter(trigger, work->path);
            }
            source = *remaining++;
        }
    }

    // DEV: original bug. The special start reads the first linked path even when no path was linked.
    if (start_at_path_point) {
        const ShortAnglePathPoint *points = BossLast1PathTriggersPathPointer->tblhead;
        CreateBL1PathCollider(BossLast1PathTriggersTaskPointer, &points[3].position);
    }
    return BossLast1PathTriggersTaskPointer;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/path.h>
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/player.h>
size_assert(PATH_TAG, 0x10);
static_assert(offsetof(PATH_TAG, pathtype) == 0);
static_assert(offsetof(PATH_TAG, points) == 2);
static_assert(offsetof(PATH_TAG, totallen) == 4);
static_assert(offsetof(PATH_TAG, tblhead) == 8);
static_assert(offsetof(PATH_TAG, pathtask) == 0xC);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, objectUpdatesSuspended) == 9);
size_assert(task, 0x50);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, dest) == 0x18);
size_assert(taskwk, 0x30);
static_assert(offsetof(taskwk, pos) == 0x14);
size_assert(CCL_INFO, 0x30);
extern PATH_TAG *BossLast1PathTriggersPathPointer;
PATH_TAG *GetBL1AttackPath(void)
{
    return BossLast1PathTriggersPathPointer;
}

void BL1PathColliderExec(task *tp)
{
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended)
        CCL_Entry( tp );
}




void BL1PathColliderDestroy(task *tp)
{
}


extern const CCL_INFO boss_last1_boss_last1d_15_collision_shapes;
extern void BL1PathColliderExec(task *);
extern void BL1PathColliderDestroy(task *);
task *CreateBL1PathCollider(task *parent, const NJS_POINT3 *position)
{
    task *child;
    taskwk *work;
    if (!parent)
        return 0;
    child = CreateChildTask(IM_TWK, BL1PathColliderExec, parent);
    if (!child)
        return 0;
    work = child->twp;
    work->pos = *position;
    if (!CCL_Init(child, (CCL_INFO *)&boss_last1_boss_last1d_15_collision_shapes, 1, 3)) {
        FreeTask(child);
        return 0;
    }
    child->dest = BL1PathColliderDestroy;
    return child;
}

#include "assets/boss_last1D/boss_last1D_15.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

const NJS_VECTOR boss_last1_boss_last1d_15_vectors = {
ASSET_boss_last1_boss_last1d_15_vectors
};

const CCL_INFO boss_last1_boss_last1d_15_collision_shapes = {
ASSET_boss_last1_boss_last1d_15_collision_shapes
};

size_assert(CCL_INFO, 0x30);
