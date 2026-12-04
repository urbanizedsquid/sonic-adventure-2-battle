/** Jump panels apply placement-scaled forward and upward force to passing karts. */
#include "assets/CartD/collision_force_task.inc"

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/c_colli.h>

typedef struct PlayerData {
    char prefix[68];
    int active;
    char padding[40];
    void *animation;
} PlayerData;
extern CCL_INFO cart_launch_pad_model_collision_shapes[1];
extern NJS_OBJECT cart_launch_pad_model_object;
extern void *syCalloc(unsigned int, unsigned int);
extern void LandAddMobileEntry(unsigned int, task *, NJS_OBJECT *);
extern const float CartCollisionForceTaskFloatValues[2];
extern s32 CheckRangeOut(task *);
extern int IsCartRacerTask(task *);
extern int PlayCartCharacterSound(task *, int);
extern void CartJumpPanelDisplay(task *);
extern void CartJumpPanelDestroy(task *);
extern void SetCartMotionDirection(task *, NJS_VECTOR *);
extern void SetPlayerRumble(void *, int, int, int);

/** Installs the ramp collision and launches touching racers in the panel's direction. */
void CartJumpPanelExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->mode == 0) {
            NJS_OBJECT *object;
            ++work->mode;
            tp->disp = CartJumpPanelDisplay;
            tp->dest = CartJumpPanelDestroy;
            tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
            object = (NJS_OBJECT *)tp->mwp;
            *object = cart_launch_pad_model_object;
            object->evalflags &= ~3;
            object->ang.x = 0;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            LandAddMobileEntry(0x20000001, tp, object);
            CCL_Init(tp, cart_launch_pad_model_collision_shapes, 1, 4);
            work->scl.z = 0.0f;
        } else {
            work->scl.z -= 1.0f;
            if (work->scl.z < 0.0f) work->scl.z = 0.0f;
            if (work->cwp->flag & 1) {
                int i;
                for (i = 0; i < work->cwp->nbHit; ++i) {
                    task *other = work->cwp->hit_info[i].hit_tp;
                    if (IsCartRacerTask(other)) {
                        NJS_VECTOR force;
                        force.x = 0.0f;
                        force.y = work->scl.y;
                        force.z = work->scl.x;
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, work->ang.y);
                        njCalcVector(0, &force, &force);
                        njPopMatrixEx();
                        SetCartMotionDirection(other, &force);
                        if (((PlayerData *)other->mwp)->active != 0) {
                            SetPlayerRumble(((PlayerData *)other->mwp)->animation, 4, 15, 0);
                        }
                        if (0.0f == work->scl.z && PlayCartCharacterSound(other, 0)) {
                            work->scl.z = CartCollisionForceTaskFloatValues[0];
                        }
                    }
                }
            }
        }
        CCL_Entry(tp);
    }
}

const float CartCollisionForceTaskFloatValues[2] = {
ASSET_CartCollisionForceTaskFloatValues
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST cart_course_geometry_texture_list;
#include <STAGE/kart/course_runtime_geometry_types.h>

s32 IsCartOutsideCameraRange(const NJS_POINT3 *position);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void LandRemoveMobileEntry(task *owner, void *object);

void CartJumpPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos)) {
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_01);
        njPopMatrixEx();
    }
}

void CartJumpPanelDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
    }
}


#include "assets/CartD/collision_force_task_materials.inc"
#include "assets/CartD/launch_pad_model.inc"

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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL cart_launch_pad_model_ninja_materials[1];
extern Sint16 cart_launch_pad_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 cart_launch_pad_model_mesh_sets[1];
extern NJS_POINT3 cart_launch_pad_model_points[6];
extern NJS_VECTOR cart_launch_pad_model_vectors[6];
extern NJS_MODEL cart_launch_pad_model_model;
extern NJS_OBJECT cart_launch_pad_model_object;

NJS_MATERIAL cart_launch_pad_model_ninja_materials[1] = {
ASSET_cart_launch_pad_model_ninja_materials
};

Sint16 cart_launch_pad_model_mesh_sets_polygon_indices[10] = {
ASSET_cart_launch_pad_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cart_launch_pad_model_mesh_sets[1] = {
#include "assets/CartD/cart_launch_pad_model_mesh_sets.inc"
    { cart_launch_pad_model_mesh_sets_fields_0(cart_launch_pad_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cart_launch_pad_model_points[6] = {
ASSET_cart_launch_pad_model_points
};

NJS_VECTOR cart_launch_pad_model_vectors[6] = {
ASSET_cart_launch_pad_model_vectors
};

NJS_MODEL cart_launch_pad_model_model = {
#include "assets/CartD/cart_launch_pad_model_model.inc"
    cart_launch_pad_model_model_fields_0(cart_launch_pad_model_points, cart_launch_pad_model_vectors, (NJS_MESHSET*)&cart_launch_pad_model_mesh_sets, cart_launch_pad_model_ninja_materials)
};

NJS_OBJECT cart_launch_pad_model_object = {
#include "assets/CartD/cart_launch_pad_model_object.inc"
    cart_launch_pad_model_object_fields_0(&cart_launch_pad_model_model, NULL, NULL)
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

#include <stddef.h>

CCL_INFO cart_launch_pad_model_collision_shapes[1] = {
ASSET_cart_launch_pad_model_collision_shapes
};
