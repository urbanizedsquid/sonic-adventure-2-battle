#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <include/MAIN/set_manager.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO iron_gate_2p_miu_scenery_collision_shapes;
s32 CheckRangeOut(task *tp);
void BreakableDebrisUpdate(task *tp);
void DrawBombe(task *tp);
void DestroyBreakable(task *tp);

void ObjectBombe(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePadding[8]; // stack padding

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = DrawBombe;
    tp->exec = BreakableDebrisUpdate;
    tp->dest = DestroyBreakable;
    if (tp->ocp != NULL) {
        work->smode = GetSetObjectUserFlag(tp);
    }
    CCL_Init(tp, &iron_gate_2p_miu_scenery_collision_shapes, 1, 4);
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>
#include <OBJECT/ef_crash3D.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(ExplosionPiece_t,32);
static_assert(sizeof(int32_t)==4 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,ocp)==0x30);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(ExplosionPiece_t,tex)==0 && offsetof(ExplosionPiece_t,mdl)==4);
static_assert(offsetof(ExplosionPiece_t,offset)==8 && offsetof(ExplosionPiece_t,orientation)==20);
extern ExplosionPiece_t IronGate2pBreakableDebrisPieces[6];
int32_t CheckRangeOut(task *);
task *CCL_GetBulletHitTask(task *);
void DeadOut(task *);
void FreeTask(task *);
s32 CCL_Entry(task *);
void AddScore(s32);
void DeviceCreateDebris(NJS_VECTOR *,Angle,ExplosionPiece_t *,s32,f32,f32,f32,NJS_VECTOR *,s32);
void PlayImpact(u32,const NJS_POINT3 *);
void BreakableDebrisUpdate(task *);

/* Literal-tail ownership is qualified separately for each stage binding. */

void BreakableDebrisUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (CCL_GetBulletHitTask(tp)) {
            NJS_POINT3 position;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            f32 floor;
            position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.7f;
            velocity.z = 0.0f;
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            floor = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngle);
            DeviceCreateDebris(&position, work->ang.y, IronGate2pBreakableDebrisPieces, 6, 0.9f, 0.5f, floor, &velocity, 0x70);
            AddScore(20);
            PlayImpact(9, &work->pos);
        } else CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST iron_gate_2p_miu_scenery_texture_list;
extern GJS_OBJECT iron_gate_2p_miu_scenery_object;

void DrawBombe(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&iron_gate_2p_miu_scenery_texture_list);
    late_DrawModel(iron_gate_2p_miu_scenery_object.model);
    njPopMatrix(1);
}
