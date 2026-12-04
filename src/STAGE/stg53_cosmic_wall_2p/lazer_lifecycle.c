/** Cosmic Wall laser fixtures fire in cycles and remember when the player destroys them. */

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern s8 GetSetObjectUserFlag(task *tp);
extern void SetConditionFlag(task *tp, s8 flag);

extern void ObjectLazerDisp(task *tp);
extern void ObjectLazerExec(task *tp);

void DestroyBreakable(task *tp);

extern task *CreateConditionChild(task *parent, s32 slot, NJS_POINT3 *position,
                                  CCL_INFO *info, s32 count);
extern CCL_INFO cosmic_wall_2p_render_objects_collision_shapes[];

void ObjectLazer(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectLazerDisp;
        tp->exec = ObjectLazerExec;
        tp->dest = DestroyBreakable;
        work->mode = 0;
        if (tp->ocp)
            work->smode = GetSetObjectUserFlag(tp);
        if (work->smode == 0) {
            CreateConditionChild(tp, 0, &work->pos, cosmic_wall_2p_render_objects_collision_shapes, 1);
            if (tp->ctp) {
                tp->ctp->twp->pos = work->pos;
                tp->ctp->twp->ang = work->ang;
            }
        } else {
            work->mode = 4;
        }
    }
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

/** Cosmic Wall 2P's breakable launcher and the stages of its firing cycle. */
#include <include/STAGE/stg53_cosmic_wall_2p/debris_private.h>
#include <include/STAGE/stg53_cosmic_wall_2p/laser_projectile.h>
s32 CheckRangeOut(task *tp);
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

extern GJS_OBJECT cosmic_wall_2p_render_objects_object_02;
extern GJS_OBJECT cosmic_wall_2p_render_objects_object_03;
extern GJS_MODEL cosmic_wall_2p_render_objects_model_02;
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_01;
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_04;
extern Stage53RadialPiece cosmic_wall_2p_render_objects_stage53_radial_piece_values[];
void late_DrawModel(GJS_MODEL *);
void AddScore(s32);

/** Cycles the launcher from its wait to a shot and releases debris and points if destroyed. */
void ObjectLazerExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->smode) {
            if (work->mode != 4) {
                NJS_VECTOR scale;
                NJS_VECTOR velocity;
                NJS_ANGLE3 rotation;
                NJS_POINT3 position;
                s32 i;

                scale.x = 1.0f;
                scale.y = 1.5f;
                scale.z = 1.0f;
                CatalogEmitDebris(&work->pos, work->ang.y, cosmic_wall_2p_render_objects_stage53_radial_piece_values, 1,
                                  0.7f, 1.0f, work->pos.y - 1.0f, &scale, 0x8070, 0.0f);
                for (i = 0; i < 12; i++) {
                    position = work->pos;
                    position.y += 40.0f;
                    rotation.x = (Angle)(182.04445f * (0.5f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f)));
                    rotation.y = (Angle)(182.04445f * (0.3f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f)));
                    rotation.z = (Angle)(182.04445f * (0.1f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f)));
                    velocity.x = 2.5f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
                    velocity.y = 1.5f + 1.5f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
                    velocity.z = 2.5f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f);
                    position.x += 10.0f * velocity.x;
                    position.z += 10.0f * velocity.z;
                    SpawnChunkFragmentWithSpin(&position, &work->ang, work->pos.y, &velocity, &rotation,
                               &cosmic_wall_2p_render_objects_model_02, &cosmic_wall_2p_render_objects_texture_list_03, 0xA050);
                }
            }
            AddScore(20);
            work->mode = 4;
        }
        switch (work->mode) {
        case 0:
            ++work->wtimer;
            if (work->wtimer > (u32)work->scl.y) {
                work->mode = 1;
                work->wtimer = 0;
            }
            break;
        case 1:
            tp->work.f += 0.9f;
            if (tp->work.f >= 10.0f) {
                tp->work.f = 10.0f;
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            ++work->wtimer;
            if (work->wtimer > 10) {
                NJS_VECTOR velocity;
                NJS_POINT3 position;

                work->wtimer = 0;
                work->mode = 3;
                velocity.x = 0.0f;
                velocity.y = 0.0f;
                velocity.z = 1.0f + work->scl.z;
                position.x = 0.0f;
                position.y = 45.0f;
                position.z = 15.0f + work->scl.x;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, (u32)work->ang.x & 0xFF00);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &position, &position);
                njRotateY(NULL, ((u32)work->ang.x & 0xFF) << 8);
                njCalcVector(NULL, &velocity, &velocity);
                njPopMatrixEx();
                CreateEnemyLaser((struct Stg53ProjectileTask91 *)tp, 1.0f + work->scl.x,
                            &velocity, &position);
            }
            break;
        case 3:
            if (work->wtimer > 10) {
                tp->work.f -= 1.5f;
                if (tp->work.f <= 0.0f) {
                    tp->work.f = 0.0f;
                    work->mode = 0;
                    work->wtimer = 0;
                }
            } else {
                ++work->wtimer;
            }
            break;
        }
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos = work->pos;
            child->ang = work->ang;
        }
    }
}

void ObjectLazerDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, (u32)work->ang.x & 0xFF00);
    njRotateY(NULL, work->ang.y);
    if (work->mode != 4) {
        object = &cosmic_wall_2p_render_objects_object_02;
        njSetTexture(&cosmic_wall_2p_render_objects_texture_list_01);
        late_DrawModel(object->model);
        object = object->child;
        njTranslate(NULL, 0.0f, 50.0f + tp->work.f, 0.0f);
        late_DrawModel(object->model);
    } else {
        object = &cosmic_wall_2p_render_objects_object_03;
        njSetTexture(&cosmic_wall_2p_render_objects_texture_list_04);
        late_DrawModel(object->model);
    }
    njPopMatrixEx();
}
