#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct EmitterMotion {
    Angle angle;
    f32 travel;
    s32 cooldown;
} EmitterMotion;
size_assert(EmitterMotion, 12);

/* The particle stores its packed tint in the task any-work slot. */
typedef union ParticleColorSlot {
    anywk *work;
    u32 color;
} ParticleColorSlot;
size_assert(ParticleColorSlot, 4);

#define EMITTER_MOTION(tp) ((EmitterMotion *)(tp)->mwp)
#define PARTICLE_COLOR(tp) (((ParticleColorSlot *)&(tp)->awp)->color)

typedef GJS_OBJECT EmitterObject;
extern f32 SurfaceQueryHeight(NJS_POINT3 *);

extern EmitterObject aquatic_mine_2p_particle_emitter_models_object_03;
extern NJS_POINT3 aquatic_mine_2p_particle_emitter_models_vectors_04;
extern NJS_VECTOR aquatic_mine_2p_particle_emitter_models_vectors_05;
extern f32 aquaticmine_2p_particle_emitter_models_float_value_2;
extern f32 aquaticmine_2p_particle_emitter_models_float_value_3;
extern f32 aquaticmine_2p_particle_emitter_models_float_value_4;
extern f32 aquatic_mine_create_stage_emitter_particle_float_three;
extern f32 aquaticmine_2p_particle_emitter_models_float_value;
extern f32 aquaticmine_2p_particle_emitter_models_float_value_5;
extern f32 aquatic_mine_jizoo_fire_exec_float_half;
extern const char aquatic_mine_2p_particle_emitter_models_jizoofireexec_name[];
extern CCL_INFO aquatic_mine_2p_particle_emitter_models_collision_shapes_02[];
extern int rand(void);
extern s32 CheckRangeOut(task *);
extern void JizooFireExec_Destroy(task *);
extern void JizooFireDisplay(task *);
void JizooFireExec(task *);
task *CreateJizooFire(NJS_POINT3 *, NJS_VECTOR *, f32);

extern CCL_INFO aquatic_mine_2p_particle_emitter_models_collision_shapes_01[2];
extern NJS_TEXLIST aquatic_mine_2p_particle_emitter_models_texture_list;
extern NJS_TEXLIST pool_quest_flame_textures_texture_lists;
void JizooEmitterUpdate(task *);
void JizooEmitterDisplay(task *);
void JizooEmitterDestroy(task *);

void ObjectFirziz(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(EmitterMotion));
    if (!tp->mwp)
        return;
    tp->disp = JizooEmitterDisplay;
    tp->exec = JizooEmitterUpdate;
    tp->dest = JizooEmitterDestroy;
    work->mode = 0;
    CCL_Init(tp, aquatic_mine_2p_particle_emitter_models_collision_shapes_01, 2, 4);
    work->btimer = 0;
}

void JizooEmitterDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

void JizooEmitterFire(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 position;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &aquatic_mine_2p_particle_emitter_models_vectors_04, &position);
    njCalcVector(NULL, &aquatic_mine_2p_particle_emitter_models_vectors_05, &velocity);
    njPopMatrix(1);

    velocity.x = velocity.x * (1.0f + work->scl.x) +
                 aquaticmine_2p_particle_emitter_models_float_value_4 * (0.000030517578125f * (f32)rand() - 0.5f);
    velocity.y = velocity.y * (1.0f + work->scl.x) +
                 aquaticmine_2p_particle_emitter_models_float_value_4 * (0.000030517578125f * (f32)rand() - 0.5f);
    velocity.z = velocity.z * (1.0f + work->scl.x) +
                 aquaticmine_2p_particle_emitter_models_float_value_4 * (0.000030517578125f * (f32)rand() - 0.5f);
    if (1.0f + SurfaceQueryHeight(&position) < position.y)
        CreateJizooFire(&position, &velocity, aquaticmine_2p_particle_emitter_models_float_value_2 + aquaticmine_2p_particle_emitter_models_float_value_3 *
                     (0.000030517578125f * (f32)rand()));
}

void JizooEmitterUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if ((work->ang.x & 1) || (work->flag & 4)) {
        EMITTER_MOTION(tp)->travel = 3.0f;
        work->mode = 2;
        work->wtimer = (s32)work->scl.y + 120;
        EMITTER_MOTION(tp)->cooldown = 300;
    } else {
        s32 *cooldown;
        EmitterMotion *motion;

        if (*(cooldown = &(motion = EMITTER_MOTION(tp))->cooldown)) {
            --*cooldown;
        } else {
            f32 *travel;
            if (*(travel = &motion->travel) > 0.0f) {
                *travel -= 0.3f;
                if (EMITTER_MOTION(tp)->travel <= 0.0f
                    && 1.0f + SurfaceQueryHeight(&work->pos) < 10.0f + work->pos.y) {
                    EMITTER_MOTION(tp)->travel = 0.0f;
                    work->mode = 1;
                    work->wtimer = (s32)work->scl.y + 120;
                    work->btimer = 30;
                }
            }
        }
    }
    {
        NJS_POINT3 *position = &aquatic_mine_2p_particle_emitter_models_object_03.child->pos;
        work->cwp->info[1].center.x = position->x;
        work->cwp->info[1].center.y = position->y;
        work->cwp->info[1].center.z = position->z + EMITTER_MOTION(tp)->travel;
    }
    CCL_Entry(tp);
    switch (work->mode) {
    case 1:
        {
        Angle *angle = &EMITTER_MOTION(tp)->angle;
        if (*angle < 6371) {
            *angle += 145;
            if (EMITTER_MOTION(tp)->angle > 6371)
                EMITTER_MOTION(tp)->angle = 6371;
        } else if (work->btimer) {
            --work->btimer;
        } else {
            if (sa2GameState.stageFrameCount % ((u32)(u8)work->ang.z + 1) == 0)
                JizooEmitterFire(tp);
            SE_CallV2_Timer(4, work, 1, 10, 30, &work->pos);
            if (work->wtimer) {
                --work->wtimer;
            } else {
                work->mode = 2;
                work->wtimer = (s32)work->scl.y + 120;
                work->btimer = 30;
            }
        }
    }
        break;
    default:
        {
        Angle *angle = &EMITTER_MOTION(tp)->angle;
        if (*angle > 0) {
            *angle -= 182;
            if (EMITTER_MOTION(tp)->angle < 0)
                EMITTER_MOTION(tp)->angle = 0;
        } else if (0.0f == EMITTER_MOTION(tp)->travel) {
            if (work->wtimer) {
                --work->wtimer;
            } else {
                work->wtimer = (s32)work->scl.y + 120;
                work->mode = 1;
            }
        }
    }
        break;
    }
}

void JizooEmitterDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EmitterObject *object;

    njSetTexture(&aquatic_mine_2p_particle_emitter_models_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    object = &aquatic_mine_2p_particle_emitter_models_object_03;
    late_DrawModel(object->model);
    object = object->child;
    njPushMatrixEx();
    njTranslateV(NULL, &object->pos);
    njRotateX(NULL, -4551);
    njTranslate(NULL, 0.0f, 0.0f, EMITTER_MOTION(tp)->travel);
    late_DrawModel(object->model);
    njPopMatrix(1);
    object = object->sibling;
    njTranslateV(NULL, &object->pos);
    njRotateX(NULL, EMITTER_MOTION(tp)->angle);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

/* Spawn a particle with randomized spin, texture frame, and alpha. */
task *CreateJizooFire(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, JizooFireExec, aquatic_mine_2p_particle_emitter_models_jizoofireexec_name);

    if (tp) {
        taskwk *work = tp->twp;

        tp->mwp_value = size;
        work->scl = *velocity;
        work->ang.z = (Angle)(182.04445f * (120.0f * (0.000030517578125f * (f32)rand() - 0.5f)));
        work->ang.x = (Angle)(182.04445f * (aquatic_mine_create_stage_emitter_particle_float_three * (0.000030517578125f * (f32)rand() - 0.5f)));
        work->pos = *position;
        work->ang.y = (Angle)(182.04445f * (10.0f * (0.000030517578125f * (f32)rand() - 0.5f))) + 0x4000;
        tp->dest = JizooFireExec_Destroy;
        tp->exec = JizooFireExec;
        tp->disp_sort = JizooFireDisplay;
        tp->fwp_float = 0.5f * (0.000030517578125f * (f32)rand());

        {
            u32 alpha = 160 + (u32)(80.0f * (0.000030517578125f * (f32)rand()));
            if (alpha > 255)
                alpha = 255;
            PARTICLE_COLOR(tp) = alpha | 0xFFFFFF00u;
        }

        CCL_Init(tp, aquatic_mine_2p_particle_emitter_models_collision_shapes_02, 1, 4);
        return tp;
    }
    return tp;
}

void JizooFireExec(task *tp)
{
    f32 *vertical;
    f32 *lateral;
    taskwk *work = tp->twp;
    f32 dampedVertical;

    work->pos.x += work->scl.x;
    work->pos.y += *(vertical = &work->scl.y);
    work->pos.z += *(lateral = &work->scl.z);
    work->ang.z = (Angle)((u32)work->ang.z + (u32)work->ang.x);
    tp->mwp_value += aquaticmine_2p_particle_emitter_models_float_value;
    work->scl.x *= 0.96f;
    dampedVertical = 0.96f * *vertical;
    *vertical = dampedVertical + aquaticmine_2p_particle_emitter_models_float_value_5;
    *lateral *= 0.96f;
    tp->fwp_float += aquatic_mine_jizoo_fire_exec_float_half;
    if (tp->fwp_float >= 10.0f)
        DestroyTask(tp);
    else if (work->cwp) {
        if (work->cwp->flag & 1)
            DestroyTask(tp);
        else
            CCL_Entry(tp);
    }
}

void JizooFireExec_Destroy(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
    tp->awp = NULL;
}

#include <MAIN/scene_draw_api.h>

void JizooFireDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *position;
    struct {
        f32 scale;
        f32 frame;
    } sprite;

    njSetTexture(&pool_quest_flame_textures_texture_lists);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njDisableFog();
    gjSetFog();
    sprite.scale = tp->mwp_value;
    position = &work->pos;
    sprite.frame = tp->fwp_float;
    late_DrawTexturedBillboard(position, (s32)sprite.frame,
        work->ang.y, work->ang.z,
        sprite.scale, sprite.scale,
        PARTICLE_COLOR(tp), 0, 0.0f, 0.0f);
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}
