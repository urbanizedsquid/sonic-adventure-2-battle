/** Pyramid Cave key door, linked lock state and crossing sensor. */
#include "assets/stg28D/doorkey_models.inc"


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

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20)==332)?1:-1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48)==780)?1:-1];
extern char pyramid_cave_dz_pc_doorkey_door128_label_1[22];
extern char pyramid_cave_kd_pc_ami2_label_2[11];
extern NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_1_names[2];
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_1;
extern Sint16 pyramid_cave_doorkey_models_chunk_model_1_polygons[88];
extern CnkDiffuseStream20 pyramid_cave_doorkey_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_2;
extern Sint16 pyramid_cave_doorkey_models_chunk_model_2_polygons[88];
extern CnkDiffuseStream20 pyramid_cave_doorkey_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_2;
extern char pyramid_cave_dz_pc_doorkey_baseout128_label_1[25];
extern NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_3_names[1];
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_3;
extern Sint16 pyramid_cave_doorkey_models_chunk_model_3_polygons[242];
extern CnkDiffuseStream48 pyramid_cave_doorkey_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_3;
extern NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_4_names[1];
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_4;
extern Sint16 pyramid_cave_doorkey_models_chunk_model_4_polygons[242];
extern CnkDiffuseStream48 pyramid_cave_doorkey_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_4;
extern NJS_MATERIAL pyramid_cave_doorkey_models_ninja_materials[1];
extern Sint16 pyramid_cave_doorkey_models_object_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 pyramid_cave_doorkey_models_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_doorkey_models_object_model_points[8];
extern NJS_VECTOR pyramid_cave_doorkey_models_object_model_normals[8];
extern NJS_MODEL pyramid_cave_doorkey_models_object_model;
extern NJS_OBJECT pyramid_cave_doorkey_models_object;

char pyramid_cave_dz_pc_doorkey_door128_label_1[22] __attribute__((aligned(4))) = "dz_pc_doorkey_door128";

char pyramid_cave_kd_pc_ami2_label_2[11] __attribute__((aligned(4))) = "kd_pc_ami2";

NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_1_names.inc"
    { pyramid_cave_doorkey_models_texture_list_1_names_fields_0(pyramid_cave_dz_pc_doorkey_door128_label_1) },
    { pyramid_cave_doorkey_models_texture_list_1_names_fields_1(pyramid_cave_kd_pc_ami2_label_2) },
};

NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_1.inc"
    pyramid_cave_doorkey_models_texture_list_1_fields_0(pyramid_cave_doorkey_models_texture_list_1_names)
};

Sint16 pyramid_cave_doorkey_models_chunk_model_1_polygons[88] = {
ASSET_pyramid_cave_doorkey_models_chunk_model_1_polygons
};

CnkDiffuseStream20 pyramid_cave_doorkey_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_doorkey_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_chunk_model_1.inc"
    pyramid_cave_doorkey_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_doorkey_models_chunk_model_1_vertices, pyramid_cave_doorkey_models_chunk_model_1_polygons)
};

NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_2_names.inc"
    { pyramid_cave_doorkey_models_texture_list_2_names_fields_0(pyramid_cave_dz_pc_doorkey_door128_label_1) },
    { pyramid_cave_doorkey_models_texture_list_2_names_fields_1(pyramid_cave_kd_pc_ami2_label_2) },
};

NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_2.inc"
    pyramid_cave_doorkey_models_texture_list_2_fields_0(pyramid_cave_doorkey_models_texture_list_2_names)
};

Sint16 pyramid_cave_doorkey_models_chunk_model_2_polygons[88] = {
ASSET_pyramid_cave_doorkey_models_chunk_model_2_polygons
};

CnkDiffuseStream20 pyramid_cave_doorkey_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_doorkey_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_chunk_model_2.inc"
    pyramid_cave_doorkey_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_doorkey_models_chunk_model_2_vertices, pyramid_cave_doorkey_models_chunk_model_2_polygons)
};

char pyramid_cave_dz_pc_doorkey_baseout128_label_1[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";

NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_3_names[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_3_names.inc"
    { pyramid_cave_doorkey_models_texture_list_3_names_fields_0(pyramid_cave_dz_pc_doorkey_baseout128_label_1) },
};

NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_3.inc"
    pyramid_cave_doorkey_models_texture_list_3_fields_0(pyramid_cave_doorkey_models_texture_list_3_names)
};

Sint16 pyramid_cave_doorkey_models_chunk_model_3_polygons[242] = {
ASSET_pyramid_cave_doorkey_models_chunk_model_3_polygons
};

CnkDiffuseStream48 pyramid_cave_doorkey_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_doorkey_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_chunk_model_3.inc"
    pyramid_cave_doorkey_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_doorkey_models_chunk_model_3_vertices, pyramid_cave_doorkey_models_chunk_model_3_polygons)
};

NJS_TEXNAME pyramid_cave_doorkey_models_texture_list_4_names[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_4_names.inc"
    { pyramid_cave_doorkey_models_texture_list_4_names_fields_0(pyramid_cave_dz_pc_doorkey_baseout128_label_1) },
};

NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_texture_list_4.inc"
    pyramid_cave_doorkey_models_texture_list_4_fields_0(pyramid_cave_doorkey_models_texture_list_4_names)
};

Sint16 pyramid_cave_doorkey_models_chunk_model_4_polygons[242] = {
ASSET_pyramid_cave_doorkey_models_chunk_model_4_polygons
};

CnkDiffuseStream48 pyramid_cave_doorkey_models_chunk_model_4_vertices = {
ASSET_pyramid_cave_doorkey_models_chunk_model_4_vertices
};

NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_doorkey_models_chunk_model_4.inc"
    pyramid_cave_doorkey_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_doorkey_models_chunk_model_4_vertices, pyramid_cave_doorkey_models_chunk_model_4_polygons)
};

NJS_MATERIAL pyramid_cave_doorkey_models_ninja_materials[1] = {
ASSET_pyramid_cave_doorkey_models_ninja_materials
};

Sint16 pyramid_cave_doorkey_models_object_model_meshes_1_indices[22] = {
ASSET_pyramid_cave_doorkey_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_doorkey_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_doorkey_models_object_model_meshes.inc"
    { pyramid_cave_doorkey_models_object_model_meshes_fields_0(pyramid_cave_doorkey_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_doorkey_models_object_model_points[8] = {
ASSET_pyramid_cave_doorkey_models_object_model_points
};

NJS_VECTOR pyramid_cave_doorkey_models_object_model_normals[8] = {
ASSET_pyramid_cave_doorkey_models_object_model_normals
};

NJS_MODEL pyramid_cave_doorkey_models_object_model = {
#include "assets/stg28D/pyramid_cave_doorkey_models_object_model.inc"
    pyramid_cave_doorkey_models_object_model_fields_0(pyramid_cave_doorkey_models_object_model_points, pyramid_cave_doorkey_models_object_model_normals, (NJS_MESHSET*)&pyramid_cave_doorkey_models_object_model_meshes, pyramid_cave_doorkey_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_doorkey_models_object = {
#include "assets/stg28D/pyramid_cave_doorkey_models_object.inc"
    pyramid_cave_doorkey_models_object_fields_0(&pyramid_cave_doorkey_models_object_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_3;
extern NJS_TEXLIST pyramid_cave_doorkey_models_texture_list_4;
extern NJS_CNK_MODEL pyramid_cave_doorkey_models_chunk_model_4;

NJS_CNK_MODEL *pyramid_cave_door_key_geometry_bindings_chunk_model_table_1[2] = { &pyramid_cave_doorkey_models_chunk_model_1, &pyramid_cave_doorkey_models_chunk_model_2 };

NJS_TEXLIST *pyramid_cave_door_key_geometry_bindings_texture_lists_1[3] = {
#include "assets/stg28D/pyramid_cave_door_key_geometry_bindings_texture_lists_1.inc"
    pyramid_cave_door_key_geometry_bindings_texture_lists_1_fields_0(&pyramid_cave_doorkey_models_texture_list_1, &pyramid_cave_doorkey_models_texture_list_2),
};

NJS_CNK_MODEL *pyramid_cave_door_key_geometry_bindings_chunk_model_table_2[2] = { &pyramid_cave_doorkey_models_chunk_model_3, &pyramid_cave_doorkey_models_chunk_model_4 };

NJS_TEXLIST *pyramid_cave_door_key_geometry_bindings_texture_lists_2[3] = {
#include "assets/stg28D/pyramid_cave_door_key_geometry_bindings_texture_lists_2.inc"
    pyramid_cave_door_key_geometry_bindings_texture_lists_2_fields_0(&pyramid_cave_doorkey_models_texture_list_3, &pyramid_cave_doorkey_models_texture_list_4),
};

#include "assets/stg28D/keydoor.inc"
#include "assets/stg28D/neon_door_key_data.inc"

#include <include/STAGE/stg28_pyramid_cave/linked_geometry.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/constant_material_api.h>

typedef struct KeyDoorWork {
    anywk state;
    NJS_OBJECT *object;
    task *child;
} KeyDoorWork;
size_assert(KeyDoorWork, 0x18);
static_assert(offsetof(KeyDoorWork, object) == 0x10);
static_assert(offsetof(KeyDoorWork, child) == 0x14);
enum { DOOR_MODE = 0, DOOR_NEXT = 1, DOOR_TIMER = 3 };
#define DOOR_WORK(tp) ((KeyDoorWork *)(tp)->awp)
#define DOOR_SLOT(tp) ((s32)fabsf((tp)->twp->scl.z) % 2)
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_3[2];
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_2[2];
extern NJS_OBJECT pyramid_cave_doorkey_models_object;
extern CCL_INFO pyramid_cave_keydoor_collision_shapes_1[2];
extern CCL_INFO pyramid_cave_keydoor_collision_shapes_2[1];
extern NJS_CNK_MODEL *pyramid_cave_door_key_geometry_bindings_chunk_model_table_1[2];
extern NJS_CNK_MODEL *pyramid_cave_door_key_geometry_bindings_chunk_model_table_2[2];
extern task_exec pyramid_cave_neon_door_key_data_task_callbacks[];
extern s32 pyramid_cave_neon_door_key_data_signed_words_2;
extern s32 pyramid_cave_neon_door_key_data_signed_words_1;
void *MAlloc(u32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void FollowKeyDoorCollision(task *);
void KeyDoorCollisionChildExec(task *);
void ObjectKeydoorDest(task *);
void ObjectKeydoorExec(task *);
void ObjectKeydoorDisp(task *);
void ObjectKeydoorDispDely(task *);
void FreeKeydoorWork(task *);
void ApplyNextDoorMode(task *);
void KeyDoorRequestState(task *, s32);
void ShakeCameraAtKeyDoor(task *);
s32 CheckKeyDoorCameraCrossing(task *);
KeyDoorWork *AllocKeyDoorWork(task *);

void ObjectKeydoor(task *tp)
{
    taskwk *work;
    task *contact;
    task *doorCollision;
    NJS_OBJECT *object;
    s32 angle;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        contact = CreateChildTask(2U, FollowKeyDoorCollision, tp);
        if (contact != NULL) {
            doorCollision = CreateChildTask(2U, KeyDoorCollisionChildExec, tp);
            if ((doorCollision != NULL) && (AllocKeyDoorWork(tp) != NULL)) {
                pyramid_cave_keydoor_runtime_data_task_pointer_3[DOOR_SLOT(tp)] = tp;
                tp->disp = ObjectKeydoorDisp;
                tp->disp_dely = ObjectKeydoorDispDely;
                tp->exec = ObjectKeydoorExec;
                tp->dest = ObjectKeydoorDest;
                object = LandAllocMobileObject();
                DOOR_WORK(tp)->object = object;
                *object = pyramid_cave_doorkey_models_object;
                tp->mwp->spd = work->pos;
                object->evalflags &= ~3U;
                object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
                object->ang.x = 0;
                object->ang.y = work->ang.y;
                object->ang.z = 0;
                object->pos.x = work->pos.x;
                object->pos.y = work->pos.y;
                object->pos.z = work->pos.z;
                LandAddMobileEntry(0x48000001U, tp, object);
                CCL_Init(doorCollision, pyramid_cave_keydoor_collision_shapes_1, 2, 4U);
                CCL_Init(contact, pyramid_cave_keydoor_collision_shapes_2, 1, 4U);
                DOOR_WORK(tp)->child = contact;
                contact->twp->pos = doorCollision->twp->pos = tp->twp->pos;
                doorCollision->twp->ang.z = 0;
                doorCollision->twp->ang.x = 0;
                contact->twp->ang.z = 0;
                contact->twp->ang.x = 0;
                angle = tp->twp->ang.y;
                doorCollision->twp->ang.y = angle;
                contact->twp->ang.y = angle;
                tp->work.f = 0.0f;
                DOOR_WORK(tp)->state.work.sl[DOOR_MODE] = 0;
                DOOR_WORK(tp)->state.work.sl[DOOR_NEXT] = -1;
                tp->mwp->acc = work->pos;
            }
        }
    }
}

void ObjectKeydoorDest(task *tp)
{
    if (DOOR_WORK(tp)->object) {
        LandRemoveMobileEntry(tp, DOOR_WORK(tp)->object);
        LandFreeMobileObject(DOOR_WORK(tp)->object);
    }
    FreeKeydoorWork(tp);
    pyramid_cave_keydoor_runtime_data_task_pointer_3[DOOR_SLOT(tp)] = NULL;
}

void ObjectKeydoorExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 old;
    NJS_OBJECT *object;
    f32 dx;
    f32 dy;
    f32 dz;
    pyramid_cave_keydoor_runtime_data_task_pointer_3[(s32)fabsf(work->scl.z) % 2] = tp;
    ApplyNextDoorMode(tp);
    pyramid_cave_neon_door_key_data_task_callbacks[tp->awp->work.sl[DOOR_MODE]](tp);
    object = DOOR_WORK(tp)->object;
    old = work->pos;
    work->pos.y = tp->mwp->acc.y + tp->work.f;
    dx = work->pos.x - old.x;
    tp->fwp[1].pos_spd.x = dx;
    tp->fwp[0].pos_spd.x = dx;
    dy = work->pos.y - old.y;
    tp->fwp[1].pos_spd.y = dy;
    tp->fwp[0].pos_spd.y = dy;
    dz = work->pos.z - old.z;
    tp->fwp[1].pos_spd.z = dz;
    tp->fwp[0].pos_spd.z = dz;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    if (EitherPlayerWithinSphere(&object->pos, 81.0f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void ObjectKeydoorDisp(task *tp)
{
    taskwk *work;

    work = tp->twp;
    OnControl3D(0x2400U);
    njPushMatrixEx();
    njTranslateEx(&tp->mwp->spd);
    njRotateY(NULL, work->ang.y);
    njSetTexture(pyramid_cave_door_key_geometry_bindings_texture_lists_2[DOOR_SLOT(tp)]);
    njCnkDrawDirectModel(pyramid_cave_door_key_geometry_bindings_chunk_model_table_2[DOOR_SLOT(tp)]);
    njPopMatrixEx();
    if (CheckKeyDoorCameraCrossing(tp) == 0) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njSetTexture(pyramid_cave_door_key_geometry_bindings_texture_lists_1[DOOR_SLOT(tp)]);
        njCnkDrawDirectModel(pyramid_cave_door_key_geometry_bindings_chunk_model_table_1[DOOR_SLOT(tp)]);
        njPopMatrixEx();
    }
    OffControl3D(0x2400U);
}

void ObjectKeydoorDispDely(task *tp)
{
    taskwk *work;

    work = tp->twp;
    if (CheckKeyDoorCameraCrossing(tp) != 0) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njSetTexture(pyramid_cave_door_key_geometry_bindings_texture_lists_1[DOOR_SLOT(tp)]);
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800U);
        gjSetRenderControlMask(0xFFU, 0x800U);
        DrawChunkModelColorMultiply(pyramid_cave_door_key_geometry_bindings_chunk_model_table_1[DOOR_SLOT(tp)], 0x65FFFFFFU);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

KeyDoorWork *AllocKeyDoorWork(task *tp)
{
    tp->awp = MAlloc(sizeof(KeyDoorWork));
    if (!tp->awp)
        return NULL;
    tp->awp->work.sl[DOOR_TIMER] = 0;
    return DOOR_WORK(tp);
}

void FreeKeydoorWork(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  NULL ;
    }
}

void ApplyNextDoorMode(task *tp)
{
    s32 *next = &tp->awp->work.sl[DOOR_NEXT];
    if (*next != -1) {
        tp->awp->work.sl[DOOR_MODE] = *next;
        tp->awp->work.sl[DOOR_NEXT] = -1;
    }
}

void KeyDoorRequestState(task *tp, s32 next) { tp->awp->work.sl[DOOR_NEXT] = next; }

void KeyDoorWaitForKeyhole(task *tp)
{
    task *keyhole = pyramid_cave_keydoor_runtime_data_task_pointer_2[DOOR_SLOT(tp)];
    if (keyhole && keyhole->awp->work.sl[0] == 1) {
        tp->awp->work.sl[DOOR_TIMER] = 0;
        KeyDoorRequestState(tp, 1);
    }
}

/** Raises the door gradually and closes it early if the player crosses first. */
void RaiseKeyDoor(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    colliwk *collision;
    if (pyramid_cave_keydoor_runtime_data_task_pointer_2[(s32)fabsf(work->scl.z) % 2]) {
        ++tp->awp->work.sl[DOOR_TIMER];
        tp->work.f = 50.0f * ((f32)tp->awp->work.sl[DOOR_TIMER] / 375.0f);
        if (tp->awp->work.sl[DOOR_TIMER] >= 375) {
            ShakeCameraAtKeyDoor(tp);
            tp->work.f = 50.0f;
            tp->twp->scl.y = 0.2f;
            KeyDoorRequestState(tp, 2);
        }
        child = DOOR_WORK(tp)->child;
        collision = child->twp->cwp;
        if ((collision->flag & 1) && CCL_IsHitPlayer(child)) {
            collision->flag &= ~1;
            tp->work.f = 0.0f;
            SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_neon_door_key_data_signed_words_2, &work->pos);
            KeyDoorRequestState(tp, 4);
        }
        SE_CallV2_Timer(1, tp, 1, (s16)pyramid_cave_neon_door_key_data_signed_words_1, 15, &work->pos);
    }
}

/** Starts closing the door as soon as the player crosses the open doorway. */
void KeyDoorWaitForPlayer(task *tp)
{
    colliwk *collision;
    if (pyramid_cave_keydoor_runtime_data_task_pointer_2[(s32)fabsf(tp->twp->scl.z) % 2]) {
        task *child = DOOR_WORK(tp)->child;
        collision = child->twp->cwp;
        if ((collision->flag & 1) && CCL_IsHitPlayer(child)) {
            collision->flag &= ~1;
            tp->work.f = 50.0f;
            KeyDoorRequestState(tp, 3);
            DOOR_WORK(tp)->state.work.sl[DOOR_TIMER] = 0;
        }
    }
}

void LowerKeyDoor(task *tp)
{
    KeyDoorWork *door;
    taskwk *work;

    work = tp->twp;
    door = DOOR_WORK(tp);
    door->state.work.sl[DOOR_TIMER] += 1;
    tp->work.f =
        50.0f * njCos((s32)(16384.0f * ((f32)DOOR_WORK(tp)->state.work.sl[DOOR_TIMER] / 30.0f)));
    if ((s32)DOOR_WORK(tp)->state.work.sl[DOOR_TIMER] >= 30) {
        ShakeCameraAtKeyDoor(tp);
        tp->work.f = 0.0f;
        SE_CallAtPoint(2, NULL, 0, (s16)pyramid_cave_neon_door_key_data_signed_words_2, &work->pos);
        KeyDoorRequestState(tp, 4);
    }
}

void KeyDoorClosedIdle(task *tp) { }

/* Test where the camera-to-player segment crosses the plane of the door. */
s32 CheckKeyDoorCameraCrossing(task *tp)
{
    NJS_VECTOR player;
    NJS_VECTOR camera;
    f32 doorWidth;
    f32 crossingX;
    f32 fraction;
    f32 crossingY;
    taskwk *work;

    work = tp->twp;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, -work->ang.y);
    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();
    if (player.z == camera.z) {
        return 0;
    }
    if ((player.z * camera.z) > 0.0f) {
        return 0;
    }
    fraction = -camera.z / (player.z - camera.z);
    crossingX = camera.x + fraction * (player.x - camera.x);
    crossingY = camera.y + (fraction * (player.y - camera.y));
    doorWidth = 50.0f;
    return (((0.5f * -doorWidth - 5.0f) < crossingX) && (crossingX < 30.0f)) &&
           (-10.0f < crossingY && crossingY < 50.0f);
}

void ShakeCameraAtKeyDoor(task *tp)
{
    f32 distance;
    f32 intensity;
    distance = njDistanceP2P(&tp->twp->pos, &playertwp[0]->pos);
    if (distance > 1.0f)
        intensity = 8.0f / distance;
    else
        intensity = 8.0f;
    if (camera_system_work[0].shake_timer > 0) {
        if (camera_system_work[0].shake_inten <= intensity)
            StartCameraShake(0, intensity, 2);
    } else
        StartCameraShake(0, intensity, 2);
}

void FollowKeyDoorCollision(task *tp)
{
    task *parent = tp->ptp;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang.y = parent->twp->ang.y;
    CCL_Entry(tp);
}


void KeyDoorCollisionChildExec(task *tp)
{
    task *parent = tp->ptp;
    tp->twp->pos = parent->twp->pos;
    tp->twp->ang.y = parent->twp->ang.y;
    if (parent->awp->work.sl[DOOR_MODE] == 0 || parent->awp->work.sl[DOOR_MODE] == 4)
        tp->twp->cwp->info[1].b = 30.0f;
    else
        tp->twp->cwp->info[1].b = 22.5f;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO pyramid_cave_keydoor_collision_shapes_1[2] = {
ASSET_pyramid_cave_keydoor_collision_shapes_1
};
CCL_INFO pyramid_cave_keydoor_collision_shapes_2[1] = {
ASSET_pyramid_cave_keydoor_collision_shapes_2
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern void KeyDoorWaitForKeyhole(task *);
extern void RaiseKeyDoor(task *);
extern void KeyDoorWaitForPlayer(task *);
extern void LowerKeyDoor(task *);
extern void KeyDoorClosedIdle(task *);

s32 pyramid_cave_neon_door_key_data_signed_words_1 =
ASSET_pyramid_cave_neon_door_key_data_signed_words_1
;

s32 pyramid_cave_neon_door_key_data_signed_words_2 =
ASSET_pyramid_cave_neon_door_key_data_signed_words_2
;

task_exec pyramid_cave_neon_door_key_data_task_callbacks[6] = { KeyDoorWaitForKeyhole, RaiseKeyDoor, KeyDoorWaitForPlayer, LowerKeyDoor, KeyDoorClosedIdle, NULL };

char pyramid_cave_dz_pc_doorkey_basein128_label_1[24] __attribute__((aligned(4))) = "dz_pc_doorkey_basein128";

char pyramid_cave_dz_pc_doorkey_baseneon64_label_1[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon64";

char pyramid_cave_dz_pc_doorkey_baseout128_label_2[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseout128";
