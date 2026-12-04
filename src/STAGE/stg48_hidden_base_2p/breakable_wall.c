/** Hidden Base breakable walls use separate models and sound cues for the first crack and the final break. */

/** Three-hit walls retain visible damage and remove their solid collision on the last hit. */
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/set_user_flag.h>
#include <common/ef_crash3d.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
s32 CheckRangeOut(task *);
void SetConditionFlag(task *, s8);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

extern NJS_OBJECT hidden_base_2p_runtime_semantic_final_2440_a248_object;
extern CCL_INFO hidden_base_2p_runtime_semantic_final_2440_a248_collision_shapes;
extern task_exec stg48_update_wall_callback_table[4];
extern NJS_CNK_MODEL *stg48_draw_wall_pointer_table_01[2];
extern NJS_CNK_MODEL *stg48_draw_wall_pointer_table_03[2];
extern NJS_CNK_MODEL *stg48_draw_wall_pointer_table_05[2];
extern NJS_TEXLIST *stg48_draw_wall_pointer_table_02[2];
extern NJS_TEXLIST *stg48_draw_wall_pointer_table_04[2];
extern NJS_TEXLIST *stg48_draw_wall_pointer_table_06[2];
extern NJS_CNK_MODEL *stg48_draw_wall_pointer_table_07[2];
extern NJS_TEXLIST *stg48_draw_wall_pointer_table_08[2];
extern ExplosionPiece_t HiddenBase2pFirstDebris[9];
extern ExplosionPiece_t HiddenBase2pSecondDebris[9];
extern s32 hidden_base_2p_wall_hit_sound;
extern s32 hidden_base_2p_wall_break_sound;
extern f32 hidden_base_2p_runtime_semantic_final_2440_a248_float_value;
extern f32 hidden_base_2p_debris_spread;
extern f32 hiddenbase_2p_prop_flare_and_fence_float_value;

size_assert(NJS_OBJECT, 0x38);
size_assert(ExplosionPiece_t, 0x20);

void DestroyWall(task *);
void UpdateWall(task *);
void DrawWall(task *);
void ApplyWallMode(task *);

#define WALL_VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % (s32)ARYLEN(stg48_draw_wall_pointer_table_01))
/** Restore saved damage and register solid terrain only while the wall still stands. */
void ObjectWall(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawWall;
    tp->exec = UpdateWall;
    tp->dest = DestroyWall;
    if (GetSetObjectUserFlag(tp) != 3) {
        object = LandAllocMobileObject();
        tp->awp = (struct anywk *)object;
        *object = hidden_base_2p_runtime_semantic_final_2440_a248_object;
        object->evalflags &= ~3u;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = tp->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x40000001, tp, object);
        CCL_Init(tp, &hidden_base_2p_runtime_semantic_final_2440_a248_collision_shapes, 1, 4);
    }
    tp->twp->mode = GetSetObjectUserFlag(tp);
    tp->twp->smode = -1;
    tp->work.l = 0;
}
// Remove and release the mobile collision object stored on the task.
void DestroyWall(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void UpdateWall(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    ApplyWallMode(tp);
    stg48_update_wall_callback_table[tp->twp->mode](tp);
}

void DrawWall(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(NULL, 0.0f, 0.01f, 0.0f);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(stg48_draw_wall_pointer_table_02[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_01[WALL_VARIANT(tp)]);
        break;
    case 1:
        njSetTexture(stg48_draw_wall_pointer_table_04[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_03[WALL_VARIANT(tp)]);
        njSetTexture(stg48_draw_wall_pointer_table_08[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_07[WALL_VARIANT(tp)]);
        break;
    case 2:
        njSetTexture(stg48_draw_wall_pointer_table_06[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_05[WALL_VARIANT(tp)]);
        njSetTexture(stg48_draw_wall_pointer_table_08[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_07[WALL_VARIANT(tp)]);
        break;
    case 3:
        njSetTexture(stg48_draw_wall_pointer_table_08[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(stg48_draw_wall_pointer_table_07[WALL_VARIANT(tp)]);
        break;
    }
    njPopMatrixEx();
}
/** Commit a queued damage step and save it with the placement. */
void ApplyWallMode(task *tp)
{
    taskwk *work =  tp ->twp;
    if (work->smode != -1) {
        work->mode = work->smode;
        SetConditionFlag( tp ,  tp ->twp->mode);
         tp ->twp->smode = -1;
    }
}

void SetWallMode(task *tp, s32 mode)
{
    tp->twp->smode = (s8)mode;
}
/** Crack an intact wall on contact with a qualifying weapon hit. */
void CheckFirstWallHit(task *tp)
{
    taskwk *work = tp->twp;
    task *other;
    NJS_VECTOR velocity;

    if ((work->cwp->flag & 1) && (other = work->cwp->hit_cwp->mytask) &&
        other->twp && other->twp->id == 6) {
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        SpawnFadingPhaseParticle(&other->twp->pos, &velocity, 12.0f);
        SE_CallAtPoint(2, NULL, 0, (s16)hidden_base_2p_wall_hit_sound, &work->pos);
        SetWallMode(tp, 1);
        tp->work.l = 0;
    } else {
        CCL_Entry(tp);
    }
}

void SpawnWallDebris(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 surfaceAngle;
    NJS_VECTOR velocity;
    f32 shadow;

    position = work->pos;
    velocity.x = 0.0f;
    velocity.y = hiddenbase_2p_prop_flare_and_fence_float_value;
    velocity.z = 0.0f;
    shadow = GetShadowPos(position.x, 1.0f + position.y, position.z, &surfaceAngle);
    if (WALL_VARIANT(tp) == 0)
        DebrisCreateFragmentGroup(&position, work->ang.y, HiddenBase2pFirstDebris, ARYLEN(HiddenBase2pFirstDebris), hidden_base_2p_runtime_semantic_final_2440_a248_float_value,
                                  hidden_base_2p_debris_spread, shadow, &velocity, 80);
    else
        DebrisCreateFragmentGroup(&position, work->ang.y, HiddenBase2pSecondDebris, ARYLEN(HiddenBase2pSecondDebris), hidden_base_2p_runtime_semantic_final_2440_a248_float_value,
                                  hidden_base_2p_debris_spread, shadow, &velocity, 80);
    SE_CallAtPoint(3, NULL, 0, (s16)hidden_base_2p_wall_break_sound, &work->pos);
}
/** Wait out the first hit's cooldown before a second weapon hit advances the damage. */
void CheckSecondWallHit(task *input)
{
    taskwk *work = input->twp;
    task *tp = input;
    task *other;
    NJS_VECTOR velocity;

    if (tp->work.l < 10) {
        tp->work.l++;
    } else if ((work->cwp->flag & 1) && (other = work->cwp->hit_cwp->mytask) &&
               other->twp && other->twp->id == 6) {
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        SpawnFadingPhaseParticle(&other->twp->pos, &velocity, 12.0f);
        SE_CallAtPoint(2, NULL, 0, (s16)hidden_base_2p_wall_hit_sound, &work->pos);
        SetWallMode(tp, 2);
        tp->work.l = 0;
        return;
    }
    CCL_Entry(tp);
}
/** Break the wall on the final weapon hit, spawn debris, and clear the passage. */
void CheckFinalWallHit(task *tp)
{
    taskwk *work = tp->twp;
    task *other;
    NJS_VECTOR velocity;

    if (tp->work.l < 10) {
        tp->work.l++;
    } else if ((work->cwp->flag & 1) && (other = work->cwp->hit_cwp->mytask) &&
               other->twp && other->twp->id == 6) {
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        SpawnFadingPhaseParticle(&other->twp->pos, &velocity, 12.0f);
        SpawnWallDebris(tp);
        SetWallMode(tp, 3);
        tp->work.l = 0;
        if (tp->awp) {
            LandRemoveMobileEntry(tp, tp->awp);
            LandFreeMobileObject(tp->awp);
        }
        tp->awp = NULL;
        return;
    }
    CCL_Entry(tp);
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void BreakableWallCompleted(task *tp)
{
}
