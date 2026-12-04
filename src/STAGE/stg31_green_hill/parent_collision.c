/** Collision follows the launcher and becomes damaging on takeoff. */
/* Bind the shared switch registry to the Green Hill thrust textures. */
#include "assets/stg38D/switch_control_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST GreenHillRocketThrustTextureList;

NJS_TEXLIST *GreenHillStageResourceTablesTextureListValuesPointer_05[7] = {
#include "assets/stg38D/shared_switch_control_data_resource_payload.inc"
    shared_switch_control_data_resource_payload_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &GreenHillRocketThrustTextureList),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg38D/switch_movable_word_values.inc"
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

Float switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
Float switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
Float switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
Float switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;























/** Placed rockets can react to stage switches, cleared enemy groups, or nearby players and report arrival to linked objects. */


#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO ParentCollisionInfo0[1];
extern CCL_INFO ParentCollisionInfo1[1];
#define PARENT_COLLISION_DESCRIPTOR(value) (value)
void ParentCollisionUpdate(task *);
void ParentCollisionDestroy(task *);

// Set up child collision from the parent's orientation and collision flags.
void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo0), 1, 3);
        else
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo1), 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDestroy;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}
// Follow the parent and enable damage after its mode 6 timer passes 15.
void ParentCollisionUpdate(task *tp) {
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
void ParentCollisionDestroy(task *tp) { }

#undef PARENT_COLLISION_DESCRIPTOR
#undef CONTROLLER



#include "assets/stg10D/parent_collision.inc"

/* Each generated record supplies one original CCL_Init descriptor. */
CCL_INFO ParentCollisionInfo1[1] = { { ASSET_ParentCollisionInfo1 } };
CCL_INFO ParentCollisionInfo0[1] = { { ASSET_ParentCollisionInfo0 } };
