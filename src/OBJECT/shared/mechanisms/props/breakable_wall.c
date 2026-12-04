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

extern NJS_OBJECT hidden_base_chunk_scene_assets_object;
extern CCL_INFO hidden_base_explosion_piece_records_collision_shapes;
extern task_exec hidden_base_wall_modes[4];
extern NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_1[2];
extern NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_2[2];
extern NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_3[2];
extern NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_1[2];
extern NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_2[2];
extern NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_3[2];
extern NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_4[2];
extern NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_4[2];
extern ExplosionPiece_t hidden_base_first_debris[9];
extern ExplosionPiece_t hidden_base_second_debris[9];
extern s32 hidden_base_wall_hit_sound;
extern s32 hidden_base_wall_break_sound;
extern f32 hidden_base_debris_speed;
extern f32 hidden_base_debris_spread;
extern f32 hidden_base_spawn_wall_debris_float_quarter;

size_assert(NJS_OBJECT, 0x38);
size_assert(ExplosionPiece_t, 0x20);

void DestroyWall(task *);
void UpdateWall(task *);
void DrawWall(task *);
void ApplyWallMode(task *);

#define WALL_VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % (s32)ARYLEN(hidden_base_chunk_scene_assets_chunk_model_table_1))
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
        *object = hidden_base_chunk_scene_assets_object;
        object->evalflags &= ~3u;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = tp->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x40000001, tp, object);
        CCL_Init(tp, &hidden_base_explosion_piece_records_collision_shapes, 1, 4);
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
    hidden_base_wall_modes[tp->twp->mode](tp);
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
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_1[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_1[WALL_VARIANT(tp)]);
        break;
    case 1:
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_2[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_2[WALL_VARIANT(tp)]);
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_4[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_4[WALL_VARIANT(tp)]);
        break;
    case 2:
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_3[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_3[WALL_VARIANT(tp)]);
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_4[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_4[WALL_VARIANT(tp)]);
        break;
    case 3:
        njSetTexture(hidden_base_chunk_scene_assets_texture_lists_4[WALL_VARIANT(tp)]);
        njCnkDrawDirectModel(hidden_base_chunk_scene_assets_chunk_model_table_4[WALL_VARIANT(tp)]);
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
        SE_CallAtPoint(2, NULL, 0, (s16)hidden_base_wall_hit_sound, &work->pos);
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
    velocity.y = hidden_base_spawn_wall_debris_float_quarter;
    velocity.z = 0.0f;
    shadow = GetShadowPos(position.x, 1.0f + position.y, position.z, &surfaceAngle);
    if (WALL_VARIANT(tp) == 0)
        DebrisCreateFragmentGroup(&position, work->ang.y, hidden_base_first_debris, ARYLEN(hidden_base_first_debris), hidden_base_debris_speed,
                                  hidden_base_debris_spread, shadow, &velocity, 80);
    else
        DebrisCreateFragmentGroup(&position, work->ang.y, hidden_base_second_debris, ARYLEN(hidden_base_second_debris), hidden_base_debris_speed,
                                  hidden_base_debris_spread, shadow, &velocity, 80);
    SE_CallAtPoint(3, NULL, 0, (s16)hidden_base_wall_break_sound, &work->pos);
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
        SE_CallAtPoint(2, NULL, 0, (s16)hidden_base_wall_hit_sound, &work->pos);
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

void WallBreakFinished(void)
{
}
