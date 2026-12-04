/** Explosive capsule and expanding blast in Eggman's Cannon's Core section. */
#include <include/STAGE/stg35_cannons_core_eggman/initialization_context.h>
#include <common/debris_fragment.h>
typedef struct CapsuleEmissionPhase {
    Angle yaw;
} CapsuleEmissionPhase;
size_assert(CapsuleEmissionPhase, 4);
// Expand the damage collision until its size limit, updating the collision range each tick.
void DmgColExec(task *tp) {
    taskwk *work = tp->twp;
    work->scl.x += cannons_core_eggman_capsule_damage_radius_growth_step;
    if (work->scl.x > 80.0f) {
        FreeTask(tp);
        return;
    }
    // DEV: original bug — A failed CCL_Init leaves the collision pointer null here.
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}

void CapsuleBombInit(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        f32 extent;
        tp->disp = ObjectCapsuleBombDisp;
        tp->exec = ObjectCapsuleBombExec;
        tp->dest = CapsuleBombDestroy;
        work->scl.z = work->pos.y;
        CreateCapsuleChild(tp, 0, &work->pos);
        CCL_Init(tp, cannons_core_eggman_miu_scene_models_collision_shapes_01, 3, 4);
        if (work->cwp) {
            extent = fabsf(work->scl.y);
            work->cwp->info[1].center.x = work->pos.x;
            work->cwp->info[1].center.y = work->scl.z + extent;
            work->cwp->info[1].center.z = work->pos.z;
            work->cwp->info[2].center.x = work->pos.x;
            work->cwp->info[2].center.y = work->scl.z - extent;
            work->cwp->info[2].center.z = work->pos.z;
            CCL_CalcRange(tp);
        }
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp)) work->mode = 2;
    }
}

void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}

/** Breaks open on a hit, triggers the delayed blast and then resets the capsule. */
void ObjectCapsuleBombExec(task *tp) {
    taskwk *work = tp->twp;
    s32 sector;
    s32 row;
    Angle3 surfaceAngle;
    f32 ground;
    Angle3 rotation;
    NJS_POINT3 position;
    DebrisFragmentVector velocity;
    f32 *component;
    CapsuleEmissionPhase emission;
    if (CheckRangeOut(tp)) return;
    switch (work->mode) {
    case 0: if (work->smode) {
            emission.yaw = 0;
            surfaceAngle.x = emission.yaw;
            surfaceAngle.y = work->ang.y;
            surfaceAngle.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &surfaceAngle);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (sector = 0; sector < 8; sector++) {
                for (row = 0; row < 5; row++) {
                    velocity.v.x = njSin(emission.yaw);
                    velocity.v.z = njCos(emission.yaw);
                    velocity.v.y = 0.5f * ((f32)row - 2.0f) + 0.3f * (0.000030517578125f * (f32)rand());
                    position.x = 10.0f * velocity.v.x;
                    position.y = 3.0f * (f32)row - 7.5f;
                    position.z = 10.0f * velocity.v.z;
                    rotation.x = 0;
                    rotation.y = work->ang.y + emission.yaw;
                    rotation.z = 0;
                    njCalcPoint(NULL, &position, &position);
                    njCalcVector(NULL, &velocity.v, &velocity.v);
                    component = velocity.component;
                    *component++ *= 0.8f + 1.5f * (0.000030517578125f * (f32)rand());
                    *component++ *= 0.8f + 1.5f * (0.000030517578125f * (f32)rand());
                    *component *= 0.8f + 1.5f * (0.000030517578125f * (f32)rand());
                    if ((sector + row) & 1) CreateCrashDebrisWithoutSpin(&position, &rotation, ground, &velocity.v, &cannons_core_eggman_miu_scene_models_model_08, NULL, &cannons_core_eggman_miu_scene_models_texture_list_03, 0x2000);
                    else CreateCrashDebrisWithoutSpin(&position, &rotation, ground, &velocity.v, &cannons_core_eggman_miu_scene_models_model_09, NULL, &cannons_core_eggman_miu_scene_models_texture_list_04, 0x2000);
                }
                emission.yaw += 0x2000;
            }
            njPopMatrixEx();
        } else if (!tp->ctp && !work->wtimer) CreateCapsuleChild(tp, 0, &work->pos);
        break;
    case 1: if (work->wtimer++ > 20) {
            task *child;
            SE_Call(11, NULL, 0, 0);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            child = CreateElementalTask(2, LEV_3, DmgColExec, DmgColExecTaskName);
            if (child) {
                CCL_Init(child, &cannons_core_eggman_miu_scene_models_collision_shapes_02, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f, cannons_core_eggman_capsule_blast_shake_velocity);
        }
        break;
    case 2: if (work->wtimer++ > 180) {
            work->pos.y = work->scl.z - fabsf(work->scl.y) - 20.0f;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10) CameraShakeImpulseCreate(&work->pos, 350.0f, cannons_core_eggman_capsule_followup_shake_velocity);
        break;
    }
    if (!work->mode) {
        f32 extent = 20.0f + fabsf(work->scl.y);
        if (work->scl.x > 0.0f) {
            if (work->pos.y >= work->scl.z + extent) {
                if (work->wtimer > (u8)work->ang.x) {
                    work->pos.y = work->scl.z - extent;
                    work->wtimer = 0;
                } else {
                    ++work->wtimer;
                    work->pos.y = work->scl.z + extent;
                    if (tp->ctp) FreeTask(tp->ctp);
                }
            } else work->pos.y += work->scl.x;
        } else {
            if (work->pos.y <= work->scl.z - extent) {
                if (work->wtimer > (u8)work->ang.x) {
                    work->pos.y = work->scl.z + extent;
                    work->wtimer = 0;
                } else {
                    ++work->wtimer;
                    work->pos.y = work->scl.z - extent;
                    if (tp->ctp) FreeTask(tp->ctp);
                }
            } else work->pos.y += work->scl.x;
        }
        if (tp->ctp) tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}

void ObjectCapsuleBombDisp(task *tp) {
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njSetTexture(&cannons_core_eggman_miu_scene_models_texture_list_02);
    switch (work->mode) {
    case 1: {
        f32 fraction = (f32)work->wtimer / 20.0f;
        f32 offset;
        fraction *= fraction;
        if (fraction > 1.0f) fraction = 1.0f;
        if (fraction < 0.0f) fraction = 0.0f;
        fraction = 1.0f - fraction;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * fraction), work->pos.z);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_07.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;
    }
    case 2: if (work->wtimer < 30) {
            f32 fraction = 1.0f - (f32)work->wtimer / 30.0f;
            u32 color;
            if (fraction > 1.0f) fraction = 1.0f;
            if (fraction < 0.0f) fraction = 0.0f;
            color = InterpolatePackedColors(0x00FF1010, -1, fraction);
            njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
            njRotateY(NULL, work->ang.y);
            DrawChunkModelColorMultiply(cannons_core_eggman_miu_scene_models_object_07.model, color);
            DrawChunkModelColorMultiply(cannons_core_eggman_miu_scene_models_object_06.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }
    njSetTexture(&cannons_core_eggman_miu_scene_models_texture_list_01);
    if (work->mode == 0 || (work->mode == 1 && work->wtimer < 1)) {
        njTranslateEx(&work->pos);
        njRotateY(NULL, (Angle)((u32)work->ang.y + sa2GameState.stageFrameCount * 0xE0U));
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_05.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100) {
        s32 frame = (s32)((sa2GameState.stageFrameCount >> 1) % 13U);
        f32 extent = fabsf(work->scl.y);
        s16 *texture;
        njTranslate(NULL, work->pos.x, work->scl.z + extent, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, cannons_core_eggman_miu_scene_models_object_02.ang.x);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_02.model);
        texture = &cannons_core_eggman_miu_scene_models_object_02.child->model->plist[7];
        *texture = (*texture & 0xC000) | (frame + 9);
        njTranslate(NULL, 0.0f, cannons_core_eggman_miu_scene_models_object_02.child->pos.y, 0.0f);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_02.child->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->scl.z - extent, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, cannons_core_eggman_miu_scene_models_object_04.ang.x);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_04.model);
        texture = &cannons_core_eggman_miu_scene_models_object_04.child->model->plist[7];
        *texture = (*texture & 0xC000) | (frame + 9);
        njTranslate(NULL, 0.0f, cannons_core_eggman_miu_scene_models_object_04.child->pos.y, 0.0f);
        njCnkDrawDirectModel(cannons_core_eggman_miu_scene_models_object_04.child->model);
    }
    njPopMatrixEx();
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];


extern char DmgColExecTaskName[11];

char DmgColExecTaskName[11] __attribute__((aligned(4))) = "DmgColExec";
