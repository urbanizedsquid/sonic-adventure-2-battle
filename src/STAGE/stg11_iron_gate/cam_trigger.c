/** Breakable security cameras that turn to watch nearby players. */
#include "assets/stg11D/cam_trigger.inc"

#include <samt/core.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

#include "assets/stg11D/miu_chunk_scenery_467.inc"
#include "assets/stg58D/miu_chunk_scenery_467.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 iron_gate_miu_chunk_scenery_46710_chunk_object_model_polygon_commands[302] = {
ASSET_iron_gate_2p_miu_secondary_scenery_models_model_polygon_commands
};

CnkNormalStream42 iron_gate_miu_chunk_scenery_46710_vertex_list_1 = {
ASSET_iron_gate_2p_miu_secondary_scenery_models_vertex_commands_01
};

NJS_CNK_MODEL iron_gate_miu_chunk_scenery_46710_chunk_object_model = {
#include "assets/stg11D/iron_gate_miu_chunk_scenery_46710_chunk_object_model.inc"
    iron_gate_miu_chunk_scenery_46710_chunk_object_model_fields_0((Sint32*)&iron_gate_miu_chunk_scenery_46710_vertex_list_1, iron_gate_miu_chunk_scenery_46710_chunk_object_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_miu_chunk_scenery_46710_chunk_object = {
#include "assets/stg11D/iron_gate_miu_chunk_scenery_46710_chunk_object.inc"
    iron_gate_miu_chunk_scenery_46710_chunk_object_fields_0(&iron_gate_miu_chunk_scenery_46710_chunk_object_model, NULL, NULL)
};

Sint16 iron_gate_miu_chunk_scenery_46710_chunk_model_2_polygon_list[104] = {
ASSET_iron_gate_2p_miu_secondary_scenery_models_model_02_polygon_commands
};

CnkNormalStream12 iron_gate_miu_chunk_scenery_46710_vertex_list_2 = {
ASSET_iron_gate_2p_miu_secondary_scenery_models_vertex_commands_02
};

NJS_CNK_MODEL iron_gate_miu_chunk_scenery_46710_chunk_model_2 = {
#include "assets/stg11D/iron_gate_miu_chunk_scenery_46710_chunk_model_2.inc"
    iron_gate_miu_chunk_scenery_46710_chunk_model_2_fields_0((Sint32*)&iron_gate_miu_chunk_scenery_46710_vertex_list_2, iron_gate_miu_chunk_scenery_46710_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT CAMTargetObject = {
#include "assets/stg11D/CAMTargetObject.inc"
    CAMTargetObject_fields_0(&iron_gate_miu_chunk_scenery_46710_chunk_model_2, &iron_gate_miu_chunk_scenery_46710_chunk_object, NULL)
};

extern NJS_TEXLIST iron_gate_iron_gate_scenery_textures_texture_lists;

NJS_TEXLIST *iron_gate_miu_chunk_scenery_46710_texture_lists[2] = {
#include "assets/stg11D/iron_gate_miu_chunk_scenery_46710_texture_lists.inc"
    iron_gate_miu_chunk_scenery_46710_texture_lists_fields_0(&iron_gate_iron_gate_scenery_textures_texture_lists),
};
int iron_gate_miu_chunk_scenery_46710_signed_words =
ASSET_iron_gate_miu_chunk_scenery_46710_signed_words
;

CCL_INFO CAMTargetCollision = {
ASSET_CAMTargetCollision
};
void CAMTargetDestroy(task *);
void CAMTargetExecute(task *);
void CAMTargetDisplay(task *);
void CAMTriggerInitialize(task *);
void CAMTargetInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *child;

    if (CheckRangeOut(tp))
        return;
    tp->disp = CAMTargetDisplay;
    tp->exec = CAMTargetExecute;
    tp->dest = CAMTargetDestroy;
    child = CreateChildTask(IM_TWK, CAMTriggerInitialize, tp);
    if (child) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &CAMTargetObject.child->pos, &child->twp->pos);
        njPopMatrix(1);
    }
    CCL_Init(tp, &CAMTargetCollision, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    work->wtimer = (u16)work->ang.y;
}


void CAMTargetDestroy(task *tp)
{
    taskwk *work = tp->twp;
    FreeTaskC(tp);
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}


#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
#include <MAIN/scene_draw_api.h>
#include <common/flash_manager_api.h>
#include <common/phase_particle_api.h>
#include <set.h>

extern taskwk *playertwp[];
f32 atan2f(f32 y, f32 x);
s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void AddScore(s32 score);
void PlayImpact(u32 kind, const NJS_POINT3 *position);
void EfCrash3DExplicitDefault(NJS_POINT3 *position, NJS_ANGLE3 *angle, f32 shadow,
                              NJS_VECTOR *velocity, void *model, NJS_TEXLIST *textures, u32 flags);
extern CCL_INFO iron_gate_camera_trigger_collision_collision_shapes[1];
void EnemyReleaseGroup(task *tp);
void CameraTriggerHitChildExecute(task *tp);
void CAMTriggerDestroy(task *tp);

/** Turns the security camera toward a nearby player and breaks it when its hit child reports damage. */
void CAMTargetExecute(task *tp)
{
    taskwk *work = tp->twp;
    s32 nearby;
    taskwk *player;
    s16 turn;
    Angle targetAngle;

    if (CheckRangeOut(tp))
        return;

    if (work->mode != 1) {
        nearby = EitherPlayerWithinSphere(&work->pos, 300.0f);
        if (nearby) {
            nearby--;
            player = playertwp[nearby];
            targetAngle = (Angle)(10430.38043493439
                * atan2f(player->pos.x - work->pos.x, player->pos.z - work->pos.z));
            turn = targetAngle - work->wtimer;
            if (turn > 0) {
                if (turn > iron_gate_miu_chunk_scenery_46710_signed_words)
                    turn = iron_gate_miu_chunk_scenery_46710_signed_words;
            } else if (turn < -iron_gate_miu_chunk_scenery_46710_signed_words) {
                turn = -iron_gate_miu_chunk_scenery_46710_signed_words;
            }
            work->wtimer += turn;
        }

        if (work->smode) {
            u8 frameAbove[20]; // stack padding
            NJS_POINT3 position;
            NJS_ANGLE3 rotation;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            u8 frameBelow[4]; // stack padding
            f32 shadow;

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &CAMTargetObject.child->pos, &position);
            njPopMatrix(1);
            position.y -= 10.0f;

            rotation.x = 0;
            rotation.y = work->wtimer;
            rotation.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            shadow = GetShadowPos(position.x, position.y, position.z, &shadowAngle);
            AddScore(20);
            EfCrash3DExplicitDefault(&position, &rotation, shadow, &velocity, CAMTargetObject.child->model,
                        &iron_gate_iron_gate_scenery_textures_texture_lists, 0x70);
            PlayImpact(1, &position);
        }
    }

    CCL_Entry(tp);
}

void CAMTargetDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;

    njSetTexture(&iron_gate_iron_gate_scenery_textures_texture_lists);
    object = &CAMTargetObject;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(object->model);
    if (work->mode != 1) {
        object = object->child;
        njTranslateV(NULL, &object->pos);
        njRotateY(NULL, (s32)work->wtimer - work->ang.y);
        njCnkDrawDirectModel(object->model);
    }
    njPopMatrix(1);
}

void CAMTriggerInitialize(task *tp)
{
    tp->exec = CameraTriggerHitChildExecute;
    tp->dest = CAMTriggerDestroy;
    CCL_Init(tp, iron_gate_camera_trigger_collision_collision_shapes, 1, 2);
    EnemyAllocWork(tp);
}

void CAMTriggerDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


/** Reports the hit to the camera and replaces this hit sensor with an impact flash. */
void CameraTriggerHitChildExecute(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *work = tp->twp;

    if (work->flag & 4) {
        NJS_VECTOR velocity;
        NJS_POINT3 position;

        parent->smode |= 1 << work->btimer;
        // Keep the retail load of the shared zero literal for each component.
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3,
                                30.0f);
        if ((u32)tp->ocp != 0U) {
            DeadOut(tp);
        } else {
            FreeTask(tp);
        }
    } else {
        CCL_Entry(tp);
    }
}

#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

size_assert(CCL_INFO, 48);

CCL_INFO iron_gate_camera_trigger_collision_collision_shapes[1] = {
    { 12, 0, 119, 0, 0x00800000u, { 0.0f, 0.0f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
