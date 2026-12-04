/** Collision children that follow their parent object and support its ground shadow. */



#include "assets/boss_bigfootD/movable_switch_settings.inc"

#include <common/switch_control_registry.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST RocketThrustTextureList;

NJS_TEXLIST *basic_test_movable_switch_settings_texture_lists[7] = {
#include "assets/boss_bigfootD/big_foot_movable_switch_settings_texture_lists.inc"
    big_foot_movable_switch_settings_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &RocketThrustTextureList),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/boss_bigfootD/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};
f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;

#include "assets/stg00D/parent_collision.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO ParentCollisionInfo1 = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0 = {
ASSET_ParentCollisionInfo0
};

#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO ParentCollisionInfo0;
extern CCL_INFO ParentCollisionInfo1;
void ParentCollisionUpdate(task *);
void ParentCollisionDestroy(task *);
// Set up child collision from the parent's orientation and collision flags.
#include <OBJECT/parent_collision.h>

void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, &ParentCollisionInfo0, 1, 3);
        else
            CCL_Init(tp, &ParentCollisionInfo1, 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDestroy;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}
// Follow the parent and enable damage after its mode 6 timer passes 15.
void ParentCollisionUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
        if (parent_work->mode == 6) {
            if (parent->work.l > 15) {
                work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 2u);
            }
            else ++parent->work.l;
        } else {
            work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 0u);
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }
}
void ParentCollisionDestroy(task *tp)
{
}

#include <OBJECT/o_sample.h>

void ObjectKindShadowDraw(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *extra = tp->mwp;
    NJS_POINT3 position;
    Angle3 angles;
    NJS_VECTOR size;
    /* Sample S and U share the same shadow dimensions. */
    switch (work->id) {
    case SAMPLE_SMALL:
    case SAMPLE_U: {
        int i;
        taskwk *player;
        position.x = work->pos.x;
        position.y = 2.5f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 2.5f;
        size.y = 5.0f;
        size.z = 2.5f;
        player = 0;
        for (i = 0; i < 4; ++i) {
            if (playerpwp[i] && playerpwp[i]->htp == tp) {
                player = playertwp[i];
                break;
            }
        }
        if (player) {
            angles.x = player->ang.x;
            angles.z = player->ang.z;
        }
        break;
    }
    case SAMPLE_MEDIUM:
        position.x = work->pos.x;
        position.y = 5.0f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 5.0f;
        size.y = 10.0f;
        size.z = 5.0f;
        break;
    case SAMPLE_LARGE:
        position.x = work->pos.x;
        position.y = 15.0f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 15.0f;
        size.y = 30.0f;
        size.z = 15.0f;
        break;
    case SAMPLE_SWITCH:
        position.x = work->pos.x + extra->acc.x;
        position.y = (20.0f + work->pos.y) + extra->acc.y;
        position.z = work->pos.z + extra->acc.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 2.5f;
        size.y = 40.0f;
        size.z = 2.5f;
        break;
    }
    DrawFieldMarkerModel(&position, &angles, &size, 2);
}

/* Original read-only allocation retains a trailing zero word. */

const float stg00D_43_scalar_tail = 0;
