#include "assets/ChaoMain/alo_radio.inc"

/* Radio toy creation and publication. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/chao/al_world.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_ANGLE3, 12);
size_assert(CCL_INFO, 0x30);
static_assert(sizeof(u16) == 2 && sizeof(u8) == 1);
static_assert(sizeof(Angle) == 4 && sizeof(s32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, ang) + offsetof(NJS_ANGLE3, y) == 0xC);
static_assert(LEV_4 == 4 && CID_OBJECT == 4);
static_assert(ALW_CATEGORY_TOY == 6 && ALW_KIND_RADICASE == 3);

/* Only the first task pointer of this eight-byte Native symbol is used. */
extern task *alGardenRadioTask;
extern const CCL_INFO alo_radicase_create_at_collision_shapes;
extern const char ALO_RadicaseExecutorTaskName[21];
void ALO_RadicaseExecutor(task *);
void ALO_RadicaseDisplay(task *);
void ALO_RadicaseDest(task *);

// DEV: Legacy GP-result fallthrough; retail callers discard it, signedness unknown.
s32 ALO_RadicaseCreateAt(const NJS_POINT3 *position, Angle yaw)
{
    task *tp;
    taskwk *work;
    NJS_POINT3 point;

    tp = CreateElementalTask(2, LEV_4, ALO_RadicaseExecutor, ALO_RadicaseExecutorTaskName);
    alGardenRadioTask = tp;
    work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)&alo_radicase_create_at_collision_shapes, 1, CID_OBJECT);
    ALW_Entry(ALW_CATEGORY_TOY, tp, ALW_KIND_RADICASE);
    point = *position;
    work->pos = point;
    work->ang.y = yaw;
    tp->disp = ALO_RadicaseDisplay;
    tp->dest = ALO_RadicaseDest;
}

task *alGardenRadioTask;

const CCL_INFO alo_radicase_create_at_collision_shapes = {
ASSET_alo_radicase_create_at_collision_shapes
};
const char ALO_RadicaseExecutorTaskName[21] ATTRIBUTE_ALIGN(4) = "ALO_RadicaseExecutor";
