/** City Escape's carryable skull and its movable collision behavior. */
#include "assets/stg13D/sikake_25_model.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51) == 1236) ? 1 : -1];
extern char city_escape_sikake_25_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_25_model_texture_list_names[1];
extern NJS_TEXLIST city_escape_sikake_25_model_texture_list;
extern Sint16 city_escape_sikake_25_model_chunk_model_polygons[540];
extern CnkNormalStream51 city_escape_sikake_25_model_chunk_model_vertices;
extern NJS_CNK_MODEL city_escape_sikake_25_model_chunk_model;

char city_escape_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME city_escape_sikake_25_model_texture_list_names[1] = {
#include "assets/stg13D/city_escape_sikake_25_model_texture_list_names.inc"
    {city_escape_sikake_25_model_texture_list_names_fields_0(city_escape_sikake_25_64_label_2)},
};

NJS_TEXLIST city_escape_sikake_25_model_texture_list = {
#include "assets/stg13D/city_escape_sikake_25_model_texture_list.inc"
    city_escape_sikake_25_model_texture_list_fields_0(
        city_escape_sikake_25_model_texture_list_names)};

Sint16 city_escape_sikake_25_model_chunk_model_polygons[540] = {
    ASSET_city_escape_sikake_25_model_chunk_model_polygons};

CnkNormalStream51 city_escape_sikake_25_model_chunk_model_vertices = {
    ASSET_city_escape_sikake_25_model_chunk_model_vertices};

NJS_CNK_MODEL city_escape_sikake_25_model_chunk_model = {
#include "assets/stg13D/city_escape_sikake_25_model_chunk_model.inc"
    city_escape_sikake_25_model_chunk_model_fields_0(
        (Sint32 *)&city_escape_sikake_25_model_chunk_model_vertices,
        city_escape_sikake_25_model_chunk_model_polygons)};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST city_escape_sikake_25_model_texture_list;
NJS_TEXLIST *city_escape_sikake_texture_group_texture_lists[2] = {
#include "assets/stg13D/city_escape_sikake_texture_group_texture_lists.inc"
    city_escape_sikake_texture_group_texture_lists_fields_0(
        &city_escape_sikake_25_model_texture_list),
};

#include "assets/stg13D/movable_skull.inc"

#include <MAIN/minimal_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>

__declspec(weak) float qFabsf(float value);
void OpacityChunkDestroy(task *tp);
__declspec(weak) float qFabsf(float value)
{
    *(unsigned int *)&value &= 0x7fffffff;
    return value;
}


#include <OBJECT/city_task_aux_slot_gc.h>
typedef task Task;
struct task;
extern void InitMovableObjectContact(struct task *);
/* Manage a movable object through held, thrown, collision and idle-fade
   states, with a one-time placement reward and translucent rendering. */

typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2;
    unsigned char variant;
    signed short flags;
    unsigned short timer;
    Angles angle;
    NJS_POINT3 position;
    NJS_POINT3 scale;
    colliwk *collision;
} Work;
typedef struct Behavior {
    NJS_POINT3 velocity;
    unsigned char padC[0x24];
    int modelFlags;
} Behavior;
typedef struct Movement {
    unsigned char prefix[0x60];
    unsigned int flags;
    unsigned char pad64[0x20];
    float gravity;
} Movement;
/* The task slot carries float opacity and is cleared as a pointer. */
typedef union FadeSlot {
    float value;
    void *pointer;
} FadeSlot;

extern CCL_INFO city_escape_movable_skull_collision_shapes_1[3];
extern CCL_INFO city_escape_movable_skull_collision_shapes_2[1];
extern NJS_TEXLIST city_escape_sikake_25_model_texture_list;
extern NJS_CNK_MODEL city_escape_sikake_25_model_chunk_model;
extern int EitherPlayerWithinSphere(NJS_POINT3 *, float);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void FreeMovableObjectContact(Task *);
extern void UpdateMovableObjectPush(Task *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
typedef struct Scalar {
    float value;
} Scalar;
extern const Scalar movable_skull_drop_random_scale,
    movable_skull_velocity_damping, city_escape_movable_object_update_float_two,
    movable_skull_drop_chance_bias, city_escape_movable_object_update_float_three,
    movable_skull_despawn_player_range, movable_skull_despawn_aux_threshold;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar city_escape_movable_skull_aligned_scalar_records;
void MovableSkullDestroy(Task *);
void MovableObjectUpdate(Task *);
void MovableSkullDisplay(Task *);
void ObjectSkullExec(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = ((Work *)task->twp);
    Behavior *behavior = ((Behavior *)task->mwp);
    task->disp = MovableSkullDisplay;
    task->exec = MovableObjectUpdate;
    task->dest = MovableSkullDestroy;
    work->state = 0;
    work->variant = work->angle.z & 0xFF;
    CCL_Init(task, city_escape_movable_skull_collision_shapes_1, 3, 4);
    work->collision->info[0].attr |= 0x10;
    work->collision->info[1].attr |= 0x10;
    work->collision->info[2].attr &= ~0x10;
    InitMovableObjectContact(task);
    if (((Movement *)task->fwp)) {
        ((Movement *)task->fwp)->gravity = 0.1f;
        ((Movement *)task->fwp)->flags |= 0x10;
    }
    work->state = 2;
    CITY_TASK_AUX_VALUE(task) = 1.0f;
    behavior->modelFlags = 0x1300;
}

const Scalar movable_skull_drop_random_scale = {
    ASSET_lbl_13_rodata_12B0};
void ObjectPskull(Task *task)
{
    Work *work = ((Work *)task->twp);
    if (!CheckRangeOut(task)) {
        MovableObjectInitialize(task);
        work->state = 0;
        if (work->collision) {
            work->collision->info[0].attr &= ~0x10;
            work->collision->info[1].attr &= ~0x10;
            work->collision->info[2].attr |= 0x10;
        }
    }
}

void MovableSkullDestroy(Task *task)
{
    FreeMovableObjectContact(task);
    task->awp = (anywk *)(0);
}

int MovableObjectGetHolder(Task *task)
{
    playerwk **player = playerpwp;
    int i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == task)
            return i;
    return -1;
}

/** Runs the skull's fall and carry states and checks for an animal drop while held. */
void MovableObjectUpdate(Task *task)
{
    unsigned char unusedFrame[8];
    Behavior *behavior = ((Behavior *)task->mwp);
    Work *work = ((Work *)task->twp);
    if (CheckRangeOut(task))
        return;
    switch (work->state) {
    case 1:
        if ((!work->timer && behavior->velocity.y < 0.0f) || (work->timer && !--work->timer)) {
            work->timer = 0;
            work->state = 0;
            work->collision->info[0].attr &= ~0x10;
            work->collision->info[1].attr &= ~0x10;
            work->collision->info[2].attr |= 0x10;
            return;
        }
        behavior->velocity.y *= movable_skull_velocity_damping.value;
        behavior->velocity.z *= movable_skull_velocity_damping.value;
        behavior->velocity.x *= movable_skull_velocity_damping.value;
        behavior->velocity.y -= 0.1f;
        work->position.y += behavior->velocity.y;
        work->position.x += behavior->velocity.x;
        work->position.z += behavior->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flag & 1) {
            behavior->velocity.y = city_escape_movable_object_update_float_two.value;
            work->state = 1;
        }
        work->collision->info[2].attr &= ~0x10;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        CITY_TASK_AUX_VALUE(task) = 1.0f;
        player = MovableObjectGetHolder(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->ang.y;
            if (((void *)task->ocp) && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->variant & 0xF0) {
                    float chance = (float)((unsigned char)(work->variant & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (movable_skull_drop_random_scale.value *
                            (float)rand() <
                        movable_skull_drop_chance_bias.value + chance)
                        CreateResourceMinimalDrop(
                            work->position.x,
                            city_escape_movable_object_update_float_three.value + work->position.y,
                            work->position.z, (work->variant & 15) % 3);
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        ++work->timer;
        CITY_TASK_AUX_VALUE(task) = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->position,
                                         movable_skull_despawn_player_range.value)) {
        if (CITY_TASK_AUX_VALUE(task) <= movable_skull_despawn_aux_threshold.value) {
            if (((void *)task->ocp)) {
                DeadOut(task);
                return;
            } else {
                FreeTask(task);
                return;
            }
        }
        CITY_TASK_AUX_VALUE(task) -= city_escape_movable_skull_aligned_scalar_records.value;
        if (CITY_TASK_AUX_VALUE(task) < 0.0f)
            CITY_TASK_AUX_VALUE(task) = 0.0f;
    } else
        CITY_TASK_AUX_VALUE(task) = 1.0f;
    UpdateMovableObjectPush(task);
}

const Scalar movable_skull_velocity_damping = {
    ASSET_lbl_13_rodata_12C0};
const Scalar city_escape_movable_object_update_float_two = {
    ASSET_city_escape_movable_object_update_float_two};
const Scalar movable_skull_drop_chance_bias = {
    ASSET_lbl_13_rodata_12C8};
const Scalar city_escape_movable_object_update_float_three = {
    ASSET_city_escape_movable_object_update_float_three};
const Scalar movable_skull_despawn_player_range = {
    ASSET_lbl_13_rodata_12D0};
const Scalar movable_skull_despawn_aux_threshold = {
    ASSET_lbl_13_rodata_12D4};
void MovableSkullDisplay(Task *task)
{
    Work *work = ((Work *)task->twp);
    njSetTexture(&city_escape_sikake_25_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (CITY_TASK_AUX_VALUE(task) >= 1.0f)
        njCnkDrawDirectModel(&city_escape_sikake_25_model_chunk_model);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(CITY_TASK_AUX_VALUE(task), 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(&city_escape_sikake_25_model_chunk_model);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void ObjectSkullExec(Task *task)
{
    Work *work = ((Work *)task->twp);
    if (!CheckRangeOut(task) && work->scale.x < 1.0f)
        CCL_Entry(task);
}

void ObjectSkull(Task *task)
{
    Work *work = ((Work *)task->twp);
    if (!CheckRangeOut(task)) {
        task->disp = MovableSkullDisplay;
        task->exec = ObjectSkullExec;
        task->dest = MovableSkullDestroy;
        CITY_TASK_AUX_VALUE(task) = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(task, city_escape_movable_skull_collision_shapes_2, 1, 4);
    }
}
/* The final float shares eight aligned original bytes with four trailing
   unreferenced zero bytes; its enclosing original type is unknown. */
const AlignedScalar city_escape_movable_skull_aligned_scalar_records = {
    ASSET_city_escape_movable_skull_aligned_scalar_records};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO city_escape_movable_skull_collision_shapes_1[3] = {
    ASSET_city_escape_movable_skull_collision_shapes_1};
CCL_INFO city_escape_movable_skull_collision_shapes_2[1] = {
    ASSET_city_escape_movable_skull_collision_shapes_2};
