#include "assets/stg42D/triggered_particle_burst.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
typedef NJS_POINT3 Vec;
typedef task Task;
typedef struct {
    int kind;
    Vec position;
    int angles[3];
    float value28;
    char unused32[4];
    float value36;
} Request;

extern char sonic_vs_shadow_final_triggered_particle_settings_collision_shapes[];
extern int32_t CheckRangeOut(Task *);
extern void ObjectFireballExec(Task *);
extern void ObjectFireballDisp(Task *);
extern void ObjectFireballDest(Task *);
extern void *CreateCameraCollisionVolume(Request *);

void ObjectFireball(Task *task)
{

    Request request;

    if (CheckRangeOut(task))
        return;

    task->exec = ObjectFireballExec;
    task->disp = ObjectFireballDisp;
    task->dest = ObjectFireballDest;

    CCL_Init(task, (CCL_INFO *)sonic_vs_shadow_final_triggered_particle_settings_collision_shapes,
             1, 4);

    request.kind = 1;
    request.position = task->twp->pos;

    request.angles[0] = 0;
    request.angles[1] = 0;
    request.angles[2] = 0;

    request.value28 = 55.0f;
    request.value36 = 3025.0f;

    task->work.ptr = CreateCameraCollisionVolume(&request);
}

#include <MAIN/scene_draw_api.h>

extern void DisableCameraCollisionVolume(void *);

void ObjectFireballDest(task *tp)
{
    if (tp->work.l) {
        DisableCameraCollisionVolume(tp->work.ptr);
    }
}

#include "OBJECT/particle_gc_phase_local.h"
#include "include/STAGE/stg42_sonic_vs_shadow_2/stg42_particle_resources.h"
typedef Angle3 Angles;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_03;
extern char sonic_vs_shadow_final_ninja_meshes_texture_list_05[];
extern char sonic_vs_shadow_final_ninja_meshes_texture_list_04[];
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_01;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_03;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_02;
extern float sonic_vs_shadow_final_triggered_burst_pitch_degrees_per_frame,
    sonic_vs_shadow_final_triggered_burst_yaw_degrees_per_frame,
    sonic_vs_shadow_final_triggered_burst_smoke_size_range,
    sonic_vs_shadow_final_triggered_burst_smoke_base_size; /* Packed color declaration comes from the matching resource header. */

extern int EitherPlayerWithinSphere(Vec *, float);
extern Task *CCL_IsHitPlayer(Task *); /* njSin uses the SDK declaration. */
extern unsigned InterpolatePackedColors(int, unsigned, float);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
#include <common/debris_velocity.h>
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;
extern void DeadOut(Task *);
extern GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(Vec *, Vec *, float, float);
void ObjectFireballDisp(Task *t)
{ /* The original40-byte frame retains16 unreferenced automatic bytes. */
    int original_unused[4];
    taskwk *w = t->twp;
    float blend;
    njSetTexture(&sonic_vs_shadow_final_ninja_meshes_texture_list_03);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateEx(&w->ang, 0);
    if (w->wtimer) {
        blend = njSin(w->wtimer * 0x500);
        if (blend < 0.0f)
            blend = 0.0f;
        DrawChunkModelColorMultiply(sonic_vs_shadow_final_ninja_meshes_object_01.model,
                                    InterpolatePackedColors(-1, 0xFFFF2020, blend));
    } else
        njCnkDrawDirectModel(sonic_vs_shadow_final_ninja_meshes_object_01.model);
    njPopMatrixEx();
}

/** Starts the fireball's countdown near a player and breaks it into debris on contact or expiry. */
void ObjectFireballExec(Task *t)
{
    Vec point;
    Vec worldPoint;
    Vec velocity;
    Vec worldVelocity;
    Angles angle;
    Vec smokePos;
    Vec smokeVelocity;
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (CCL_IsHitPlayer(t) || w->wtimer > 60) {
            int i;
            void *texture;
            void *model;
            w->smode = 1;
            point.y = w->cwp->info->a;
            point.x = 0.0f;
            point.z = 0.0f;
            velocity.x = 0.0f;
            velocity.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&w->pos);
            njPushMatrixEx();
            for (i = 0; i < 20; i++) {
                float random = (1.0f / 32768.0f) * (float)rand();
                velocity.y = 1.0f + 2.0f * random;
                point.y = 0.5f * (w->cwp->info->a * (1.0f + random));
                angle.y = 0;
                njRotateZ(0, angle.z = (int)(182.04445f *
                                             (720.0f * ((1.0f / 32768.0f) * (float)rand()))));
                njRotateX(0, angle.x = (int)(182.04445f *
                                             (720.0f * ((1.0f / 32768.0f) * (float)rand()))));
                njCalcPoint(0, &point, &worldPoint);
                njCalcVector(0, &velocity, &worldVelocity);
                if (i < 5) {
                    model = sonic_vs_shadow_final_ninja_meshes_object_03.model;
                    texture = sonic_vs_shadow_final_ninja_meshes_texture_list_05;
                } else {
                    model = sonic_vs_shadow_final_ninja_meshes_object_02.model;
                    texture = sonic_vs_shadow_final_ninja_meshes_texture_list_04;
                }
                worldVelocity.y += 0.5f;
                EfCrash3DExplicitNoSpin(&worldPoint, &angle, -100000.0f, &worldVelocity, model, 0,
                                        texture, 0x2000);
                njPopMatrixEx();
                njPushMatrixEx();
            }
            njPopMatrix(2);
            DeadOut(t);
        } else {
            CCL_Entry(t);
            if (w->wtimer)
                ++w->wtimer;
            else if (EitherPlayerWithinSphere(&w->pos, 30.0f + w->scl.x))
                w->wtimer = 1;
            w->ang.x += (int)(182.04445f *
                              sonic_vs_shadow_final_triggered_burst_pitch_degrees_per_frame);
            w->ang.y += (int)(182.04445f *
                              sonic_vs_shadow_final_triggered_burst_yaw_degrees_per_frame);
            if ((1.0f / 32768.0f) * (float)rand() < 0.2f) {
                GC_FLOAT_PHASE_PARTICLE *effect;
                smokeVelocity.x = 2.0f * (((1.0f / 32768.0f) * (float)rand()) - 0.5f);
                smokeVelocity.y = ((1.0f / 32768.0f) * (float)rand()) - 0.2f;
                smokeVelocity.z = 2.0f * (((1.0f / 32768.0f) * (float)rand()) - 0.5f);
                smokePos = w->pos;
                effect = AL_CreateFastAnimatedParticle(
                    &smokePos, &smokeVelocity,
                    sonic_vs_shadow_final_triggered_burst_smoke_base_size +
                        sonic_vs_shadow_final_triggered_burst_smoke_size_range *
                            ((1.0f / 32768.0f) * (float)rand()),
                    0.0f);
                if (effect)
                    effect->color =
                        sonic_vs_shadow_final_triggered_particle_settings_stage42_packed_argb;
            }
        }
    }
}

#include <MAIN/stage_setup_api.h>

const SE_TBL SonicVsShadowFinalTriggeredParticleBurstSeTblValues[9] = {
    ASSET_SonicVsShadowFinalTriggeredParticleBurstSeTblValues};
const SE_ENTRY SonicVsShadowFinalTriggeredParticleBurstSeEntry = {
    9, (SE_TBL *)SonicVsShadowFinalTriggeredParticleBurstSeTblValues};

/** Returns eligible placements to the active stretch of the repeating track. */
void WrapRivalArenaPlacements(void)
{
    OBJ_CONDITION *condition;
    OBJ_EDITENTRY *entry;
    int remaining;
    float player_x;
    player_x = playertwp[0]->pos.x;
    condition = obj_condition_table;
    remaining = activeSetObjectCount - 1;
    for (; remaining >= 0; --remaining, ++condition) {
        entry = condition->pObjEditEntry;
        if (currentSetObjectTable->pObjItemEntry[entry->usID & 0x7fff].ssAttribute & 2)
            continue;
        if (condition->ssCondition & 9)
            continue;
        if (player_x < 300.0f)
            continue;
        if (entry->xpos <= 1200.0f + player_x && entry->xpos > player_x - 1200.0f)
            continue;
        for (;;) {
            if (entry->xpos > 1200.0f + player_x)
                entry->xpos -= 2400.0f;
            else if (entry->xpos < player_x - 1200.0f)
                entry->xpos += 2400.0f;
            else
                break;
        }
        condition->ssCondition = OBJFLG_ALIVE;
        condition->scCount = 0;
        condition->scUserFlag = 0;
    }
}
