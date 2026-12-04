/** Cylindrical gravity volumes and arbitration between overlapping volumes. */
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <set.h>

task *basic_test_man_gcyl_task;
extern CCL_INFO basic_test_emerald_dispatch_collision_shapes_3;
extern char basic_test_man_gcyl_executor_text[];
extern u32 chunkAttributeState;
extern u32 chunkControlState;
extern u32 ninjaControl3DFlags;
extern NJS_CNK_OBJECT *fieldDebugObjects[];
extern NJS_VECTOR activeLandGravityVector;
extern s32 activeGravityPitch;
extern s32 activeGravityYaw;

void LandResetGravity(void);
void CCL_CalcRangeFromWork(colliwk *collision);
void SetConstantAttrBits(s32 mode, s32 value);
void constant_material_set(f32 a, f32 r, f32 g, f32 b);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
f32 fabsf(f32 value);
f32 asinf(f32 value);
f32 atan2f(f32 y, f32 x);
void ObjectGCylDisp(task *tp);
void ObjectGCylDest(task *tp);
void ObjectGCylExec(task *tp);

void ManGCylExecutor_Destroy(task *tp)
{
    basic_test_man_gcyl_task = NULL;
}

/** Restores normal gravity when no cylinder has claimed priority. */
void ManGCylExecutor(task *tp)
{
    if ((s32)(u16)basic_test_man_gcyl_task->work.l >= 0x100)
        LandResetGravity();

    basic_test_man_gcyl_task->work.l = ((u32)basic_test_man_gcyl_task->work.l << 16) | 0x100;
}

int GetGravityCylinderPriority(void)
{
    if (basic_test_man_gcyl_task)
        return (u8)((u32)(basic_test_man_gcyl_task->work.l & 0xFFFF0000) >> 16);

    return 0xFF;
}

void RequestGravityCylinderPriority(u8 priority)
{
    if (basic_test_man_gcyl_task) {
        u32 state = basic_test_man_gcyl_task->work.l;
        if ((u16)state > priority)
            basic_test_man_gcyl_task->work.l = (state & 0xFFFF0000) | priority;
    }
}

void CreateGravityCylinderManager(void)
{
    if (!basic_test_man_gcyl_task) {
        task *controller = CreateElementalTask(IM_NONE, LEV_0, ManGCylExecutor, basic_test_man_gcyl_executor_text);
        if (controller != NULL) {
            controller->dest = ManGCylExecutor_Destroy;
            basic_test_man_gcyl_task = controller;
            controller->work.l = 0x01000100;
        }
    }
}

void ObjectGCyl(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CreateGravityCylinderManager();
        work->smode = (u8)work->ang.y;
        work->wtimer = (u16)work->ang.x;
        work->ang.x = 0;
        work->ang.y &= ~0xff;
        work->ang.z &= ~0xff;
        CCL_Init(tp, &basic_test_emerald_dispatch_collision_shapes_3, 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec = ObjectGCylExec;
        tp->disp = ObjectGCylDisp;
        tp->dest = ObjectGCylDest;
    }
}

void ObjectGCylDisp(task *tp) { taskwk *work = tp->twp;
unsigned c;
unsigned a;
unsigned b;
    a = chunkAttributeState;
    b = chunkControlState;
    c = ninjaControl3DFlags;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y & 0xFF00);
    njRotateZ(0, work->ang.z);
    njPushMatrixEx();
    njScale(0, work->scl.x, 2.f * work->scl.y, work->scl.x);
    OffControl3D(0x320);
    OnControl3D(0x810);
    SetConstantAttrBits(0x800, 0);
    constant_material_set(1.f, .9f, .8f, .7f);
    njCnkDrawDirectObject(fieldDebugObjects[2]);
    njPopMatrixEx();
    constant_material_set(0.f, 0.f, 0.f, 0.f);
    ninjaControl3DFlags = c;
    chunkAttributeState = a;
    chunkControlState = b;
    njPopMatrixEx();
}



void ObjectGCylDest(task *tp) {}


/** Pulls the player toward the active cylinder's axis and nudges them around it on contact. */
void ObjectGCylExec(task *tp) { taskwk *work = tp->twp;
    /* The original reserves an unreferenced vector-sized slot at SP+0x24. */
    NJS_VECTOR point;
    NJS_VECTOR offset;
    NJS_VECTOR original_unused_vector;
    NJS_VECTOR world;
    NJS_VECTOR correction;
    int angle;
    if (CheckRangeOut(tp)) return;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateZ(0, work->ang.z);
    njInvertMatrix(0);
    njCalcPoint(0, &playertwp[0]->cwp->info->center, &point);
    if (fabsf(point.y) <= fabsf(work->scl.y)) {
        offset.x = -point.x;
        offset.y = 0.f;
        offset.z = -point.z;
        if (njScalor(&offset) < fabsf(work->scl.z)) {
            RequestGravityCylinderPriority((u8)work->smode);
            if ((u8)work->smode == (unsigned char)GetGravityCylinderPriority()) {
                njPushMatrixEx();
                njInvertMatrix(0);
                njCalcVector(0, &offset, &world);
                njUnitVector(&world);
                activeLandGravityVector = world;
                activeGravityPitch = (int)(10430.38043493439 * asinf(-world.z));
                activeGravityYaw = -(int)(10430.38043493439 * atan2f(-world.x, -world.y));
                if (playertp[0] && playerpwp[0] && CCL_IsHitPlayer(tp) == playertp[0]) {
                    angle = work->wtimer;
                    correction.x = point.x * (njCos(angle) - 1.f) - point.z * njSin(angle);
                    correction.y = 0.f;
                    correction.z = point.x * njSin(angle) + point.z * (njCos(angle) - 1.f);
                    njCalcVector(0, &correction, &correction);
                    correction.x += .1f * activeLandGravityVector.x;
                    correction.y += .1f * activeLandGravityVector.y;
                    correction.z += .1f * activeLandGravityVector.z;
                    njAddVector(&playerpwp[0]->eff, &correction);
                }
                njPopMatrixEx();
            }
        }
    }
    njPopMatrixEx();
    CCL_Entry(tp);
}
/* The original constant pool ends with a separate zero float. */
const float stg00D_29_scalar_tail = 0.f;

void GoalRingResourceExec(task *tp)
{
}
