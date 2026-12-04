/** Pyramid Cave's carryable key, automatic insertion and return to its starting point. */
#include "assets/stg28D/keydoor_runtime_data.inc"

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
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/task.h"







NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_1 = {
ASSET_pyramid_cave_keydoor_runtime_data_points_1
};

NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_2 = {
ASSET_pyramid_cave_keydoor_runtime_data_points_2
};

NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_3 = {
ASSET_pyramid_cave_keydoor_runtime_data_points_3
};

NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_4 = {
ASSET_pyramid_cave_keydoor_runtime_data_points_4
};

u32 pyramid_cave_keydoor_runtime_data_unsigned_words_1 =
ASSET_pyramid_cave_keydoor_runtime_data_unsigned_words_1
;

u32 pyramid_cave_keydoor_runtime_data_unsigned_words_2 =
ASSET_pyramid_cave_keydoor_runtime_data_unsigned_words_2
;

task * pyramid_cave_keydoor_runtime_data_task_pointer_1[2] = { NULL, NULL };

task * pyramid_cave_keydoor_runtime_data_task_pointer_2[2] = { NULL, NULL };

task *pyramid_cave_keydoor_runtime_data_task_pointer_3[2] = { NULL, NULL };

#include "assets/stg28D/ironbar_models.inc"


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
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
#include "OBJECT/chunk_normal_stream24.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream49[(sizeof(CnkDiffuseStream49)==796)?1:-1];
extern char pyramid_cave_dz_pc_doorkey_kankyou64_label_1[24];
extern char pyramid_cave_dz_pc_ironbar_dish128_label_2[22];
extern NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_1_names[2];
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_1;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_1_polygons[226];
extern CnkNormalStream20 pyramid_cave_ironbar_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_1;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_2_polygons[70];
extern CnkNormalStream24 pyramid_cave_ironbar_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_2_names[2];
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_2;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_3_polygons[226];
extern CnkNormalStream20 pyramid_cave_ironbar_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_3;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_4_polygons[70];
extern CnkNormalStream24 pyramid_cave_ironbar_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_4;
extern char pyramid_cave_dz_pc_hasira128_label_2[16];
extern char pyramid_cave_kd_pc_hasira3_label_2[14];
extern NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_3_names[2];
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_3;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_5_polygons[356];
extern CnkDiffuseStream49 pyramid_cave_ironbar_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_5;
extern NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_4_names[2];
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_4;
extern Sint16 pyramid_cave_ironbar_models_chunk_model_6_polygons[356];
extern CnkDiffuseStream49 pyramid_cave_ironbar_models_chunk_model_6_vertices;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_6;

char pyramid_cave_dz_pc_doorkey_kankyou64_label_1[24] __attribute__((aligned(4))) = "dz_pc_doorkey_kankyou64";

char pyramid_cave_dz_pc_ironbar_dish128_label_2[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_1_names.inc"
    { pyramid_cave_ironbar_models_texture_list_1_names_fields_0(pyramid_cave_dz_pc_doorkey_kankyou64_label_1) },
    { pyramid_cave_ironbar_models_texture_list_1_names_fields_1(pyramid_cave_dz_pc_ironbar_dish128_label_2) },
};

NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_1.inc"
    pyramid_cave_ironbar_models_texture_list_1_fields_0(pyramid_cave_ironbar_models_texture_list_1_names)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_1_polygons[226] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_1_polygons
};

CnkNormalStream20 pyramid_cave_ironbar_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_1.inc"
    pyramid_cave_ironbar_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_1_vertices, pyramid_cave_ironbar_models_chunk_model_1_polygons)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_2_polygons[70] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_2_polygons
};

CnkNormalStream24 pyramid_cave_ironbar_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_2.inc"
    pyramid_cave_ironbar_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_2_vertices, pyramid_cave_ironbar_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_2_names[2] = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_2_names.inc"
    { pyramid_cave_ironbar_models_texture_list_2_names_fields_0(pyramid_cave_dz_pc_doorkey_kankyou64_label_1) },
    { pyramid_cave_ironbar_models_texture_list_2_names_fields_1(pyramid_cave_dz_pc_ironbar_dish128_label_2) },
};

NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_2.inc"
    pyramid_cave_ironbar_models_texture_list_2_fields_0(pyramid_cave_ironbar_models_texture_list_2_names)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_3_polygons[226] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_3_polygons
};

CnkNormalStream20 pyramid_cave_ironbar_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_3.inc"
    pyramid_cave_ironbar_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_3_vertices, pyramid_cave_ironbar_models_chunk_model_3_polygons)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_4_polygons[70] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_4_polygons
};

CnkNormalStream24 pyramid_cave_ironbar_models_chunk_model_4_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_4_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_4.inc"
    pyramid_cave_ironbar_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_4_vertices, pyramid_cave_ironbar_models_chunk_model_4_polygons)
};

char pyramid_cave_dz_pc_hasira128_label_2[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_kd_pc_hasira3_label_2[14] __attribute__((aligned(4))) = "kd_pc_hasira3";

NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_3_names[2] = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_3_names.inc"
    { pyramid_cave_ironbar_models_texture_list_3_names_fields_0(pyramid_cave_dz_pc_hasira128_label_2) },
    { pyramid_cave_ironbar_models_texture_list_3_names_fields_1(pyramid_cave_kd_pc_hasira3_label_2) },
};

NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_3.inc"
    pyramid_cave_ironbar_models_texture_list_3_fields_0(pyramid_cave_ironbar_models_texture_list_3_names)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_5_polygons[356] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_5_polygons
};

CnkDiffuseStream49 pyramid_cave_ironbar_models_chunk_model_5_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_5_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_5 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_5.inc"
    pyramid_cave_ironbar_models_chunk_model_5_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_5_vertices, pyramid_cave_ironbar_models_chunk_model_5_polygons)
};

NJS_TEXNAME pyramid_cave_ironbar_models_texture_list_4_names[2] = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_4_names.inc"
    { pyramid_cave_ironbar_models_texture_list_4_names_fields_0(pyramid_cave_dz_pc_hasira128_label_2) },
    { pyramid_cave_ironbar_models_texture_list_4_names_fields_1(pyramid_cave_kd_pc_hasira3_label_2) },
};

NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_texture_list_4.inc"
    pyramid_cave_ironbar_models_texture_list_4_fields_0(pyramid_cave_ironbar_models_texture_list_4_names)
};

Sint16 pyramid_cave_ironbar_models_chunk_model_6_polygons[356] = {
ASSET_pyramid_cave_ironbar_models_chunk_model_6_polygons
};

CnkDiffuseStream49 pyramid_cave_ironbar_models_chunk_model_6_vertices = {
ASSET_pyramid_cave_ironbar_models_chunk_model_6_vertices
};

NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_6 = {
#include "assets/stg28D/pyramid_cave_ironbar_models_chunk_model_6.inc"
    pyramid_cave_ironbar_models_chunk_model_6_fields_0((Sint32*)&pyramid_cave_ironbar_models_chunk_model_6_vertices, pyramid_cave_ironbar_models_chunk_model_6_polygons)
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





extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_4;
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_5;
extern NJS_TEXLIST pyramid_cave_ironbar_models_texture_list_4;
extern NJS_CNK_MODEL pyramid_cave_ironbar_models_chunk_model_6;

NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_1[2] = { &pyramid_cave_ironbar_models_chunk_model_1, &pyramid_cave_ironbar_models_chunk_model_3 };

NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_2[2] = { &pyramid_cave_ironbar_models_chunk_model_2, &pyramid_cave_ironbar_models_chunk_model_4 };

NJS_TEXLIST *pyramid_cave_iron_bar_model_variants_texture_lists_1[5] = {
#include "assets/stg28D/pyramid_cave_iron_bar_model_variants_texture_lists_1.inc"
    pyramid_cave_iron_bar_model_variants_texture_lists_1_fields_0(&pyramid_cave_ironbar_models_texture_list_1, &pyramid_cave_ironbar_models_texture_list_2, &pyramid_cave_ironbar_models_texture_list_3, &pyramid_cave_ironbar_models_texture_list_4),
};

NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_3[2] = { &pyramid_cave_ironbar_models_chunk_model_5, &pyramid_cave_ironbar_models_chunk_model_6 };

NJS_TEXLIST *pyramid_cave_iron_bar_model_variants_texture_lists_2[3] = {
#include "assets/stg28D/pyramid_cave_iron_bar_model_variants_texture_lists_2.inc"
    pyramid_cave_iron_bar_model_variants_texture_lists_2_fields_0(&pyramid_cave_ironbar_models_texture_list_3, &pyramid_cave_ironbar_models_texture_list_4),
};

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

typedef struct {
    f32 opacity;
    s32 savedFlags;
} PyramidKeyAppearance;
size_assert(PyramidKeyAppearance, 8);
extern CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_3[1];
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_1[2];

f32 fabsf(f32 value);
anywk *AllocKeyWork(task *tp);
void KeyCollisionChildExec(task *tp);
void ObjectKeyDisp(task *tp);
void FreeKeyWork(task *tp);
void KeyUpdateState(task *tp);
void ReleaseMovableContact(task *tp);
void SetConditionFlag(task *tp, s8 flag);

void ObjectKeyDest(task *tp);
void ObjectKeyExec(task *tp);

// Create the collision child and register the key in one of the two stage slots.
void ObjectKey(task *tp)
{
    taskwk *work = tp->twp;
    task *child = CreateChildTask(IM_TWK, KeyCollisionChildExec, tp);

    if (child != NULL) {
        child->twp->pos = work->pos;
        CCL_Init(child, pyramid_cave_collision_shape_trio_collision_shapes_3, 1, 9);
        child->twp->id = 6;
        if (AllocKeyWork(tp) == NULL) {
            FreeTask(child);
            return;
        }

        pyramid_cave_keydoor_runtime_data_task_pointer_1[(s32)fabsf(tp->twp->scl.z) % 2] = tp;
        tp->disp = ObjectKeyDisp;
        tp->exec = ObjectKeyExec;
        tp->dest = ObjectKeyDest;
    }
}

void ObjectKeyDest(task *tp)
{
    if (tp->fwp != NULL)
        ReleaseMovableContact(tp);

    SetConditionFlag(tp, (s8)tp->awp->work.sl[0]);
    FreeKeyWork(tp);
    pyramid_cave_keydoor_runtime_data_task_pointer_1[(s32)fabsf(tp->twp->scl.z) % 2] = NULL;
}

void ObjectKeyExec(task *tp)
{
    taskwk *work = tp->twp;
    PyramidKeyAppearance *appearance;

    pyramid_cave_keydoor_runtime_data_task_pointer_1[(s32)fabsf(work->scl.z) % 2] = tp;
    KeyUpdateState(tp);
    appearance = (PyramidKeyAppearance *)((u8 *)tp->awp + 0x30);
    appearance->savedFlags = work->flag;
}

/* Pyramid Cave carryable key. Its task switches between held, returning and resting states. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/constant_material_api.h>
#include <common/contact_work.h>
#include <MAIN/sound_voice_api.h>
#include <stddef.h>

/* The native allocator reserves 0x38 bytes. These callbacks use its motion prefix. */
typedef struct {
    s32 state;
    s32 pending;
    s32 ticks;
    NJS_VECTOR velocity;
    NJS_POINT3 home;
} PyramidKeyMotion;
size_assert(PyramidKeyMotion, 0x24);
static_assert(offsetof(PyramidKeyMotion, velocity) == 0x0C);
static_assert(offsetof(PyramidKeyMotion, home) == 0x18);
#define KEY_MOTION(tp) ((PyramidKeyMotion *)(tp)->awp)
#define KEY_SLOT(tp) ((s32)fabsf((tp)->twp->scl.z) % 2)
#define TARGET(tp) (pyramid_cave_keydoor_runtime_data_task_pointer_2[KEY_SLOT(tp)]->twp)
#define CONTACT(tp) ((ContactWork *)(tp)->fwp)
extern task *pyramid_cave_keydoor_runtime_data_task_pointer_2[2];
extern task_exec pyramid_cave_door_key_collision_settings_task_callbacks_1[];
extern task_exec pyramid_cave_door_key_collision_settings_task_callbacks_2[];
extern CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_1[3];
extern CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_2[1];
extern f32 pyramidcave_key_lifecycle_float_value;
extern f32 pyramidcave_key_lifecycle_float_value_2;
extern f32 pyramidcave_key_lifecycle_distance_threshold;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_1;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_2;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_3;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_6;
void *MAlloc(u32 bytes);
void syFree(void *);
f32 fabsf(f32);
s32 IsKeyAtKeyhole(task *);
s32 CheckKeyReturnToHome(task *);
f32 PlanarLengthSquared(const NJS_POINT3 *);
f32 PlanarDistance(const NJS_POINT3 *from, const NJS_POINT3 *to);
void KeySetState(task *tp, s32 state);
s32 GetPlayerHoldingTask(task *);
void UpdateMovableObjectPush(task *);
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void CCL_FreeWork(task *);
s8 SoundStartFollowingFor(u32, const task *, s32, s16, s32);

extern NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_1[2];
extern NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_2[2];
extern NJS_CNK_MODEL *pyramid_cave_iron_bar_model_variants_chunk_model_table_3[2];
extern f32 pyramidcave_key_lifecycle_float_value_3;
extern f32 pyramidcave_key_lifecycle_float_value_4;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_4;
extern s32 pyramid_cave_door_key_collision_settings_signed_words_5;
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OffControl3D(u32);
void OnControl3D(u32);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);


#define KEY_APPEARANCE(work) ((PyramidKeyAppearance *)((u8 *)(work) + 0x30))

void ObjectKeyDisp(task *tp)
{
    PyramidKeyMotion *key;
    f32 sampledOpacity;
    f32 tint;
    f32 glow;
    s32 frame;
    s32 riseFrames;
    taskwk *work;

    work = tp->twp;
    frame = sa2GameState.stageFrameCount % 60;
    if (frame < (riseFrames = pyramid_cave_door_key_collision_settings_signed_words_4)) {
        glow = pyramidcave_key_lifecycle_float_value_4 +
               (pyramidcave_key_lifecycle_float_value_3 * ((f32)frame / (f32)(riseFrames - 1)));
    } else {
        glow = pyramidcave_key_lifecycle_float_value_4 +
               (pyramidcave_key_lifecycle_float_value_3 * ((f32)((riseFrames + (pyramid_cave_door_key_collision_settings_signed_words_5 - 1)) - frame) /
                                     (f32)(pyramid_cave_door_key_collision_settings_signed_words_5 - 1)));
    }
    njSetTexture(pyramid_cave_iron_bar_model_variants_texture_lists_1[(s32)fabsf(work->scl.z) % 2]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);

    if (1.0f == (sampledOpacity = KEY_APPEARANCE(key = KEY_MOTION(tp))->opacity)) {
        if ((key->state == 0) && ((work->flag & 0x8000) == 0)) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220U);
            OnControl3D(0x10U);
            constant_material_set(1.0f, glow, glow, glow);
            njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_1[KEY_SLOT(tp)]);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        } else {
            njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_1[KEY_SLOT(tp)]);
        }
        njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_2[KEY_SLOT(tp)]);
    } else {
        f32 opacity = (f32)sampledOpacity;

        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x8810U);
        gjSetChunkBlendFlags(0xD00U);
        gjSetRenderControlMask(0xFFU, 0xB00U);
        tint = opacity * glow;
        constant_material_set(opacity, tint, tint, tint);
        njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_1[KEY_SLOT(tp)]);
        constant_material_set(opacity, opacity, opacity, opacity);
        njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_2[KEY_SLOT(tp)]);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        gjSetChunkBlendFlags(0x2500U);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    /* Draw the marker at the original key position. */
    njTranslateEx(&KEY_MOTION(tp)->home);
    if (CheckKeyReturnToHome(tp) != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x10U);
        constant_material_set(1.0f, glow, glow, glow);
        njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_1[KEY_SLOT(tp)]);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_2[KEY_SLOT(tp)]);
    }
    njTranslate(NULL, 0.0f, 0.2f, 0.0f);
    njSetTexture(pyramid_cave_iron_bar_model_variants_texture_lists_2[KEY_SLOT(tp)]);
    njCnkCacheDrawModel(pyramid_cave_iron_bar_model_variants_chunk_model_table_3[KEY_SLOT(tp)]);
    njPopMatrixEx();
}

anywk *AllocKeyWork(task *tp)
{
    taskwk *work = tp->twp;

    tp->awp = MAlloc(0x38);
    if (tp->awp == NULL)
        return NULL;

    KEY_MOTION(tp)->velocity.x = KEY_MOTION(tp)->velocity.y = KEY_MOTION(tp)->velocity.z = 0.0f;
    KEY_MOTION(tp)->home = work->pos;
    KEY_APPEARANCE(tp->awp)->opacity = 1.0f;

    KeySetState(tp, 0);
    KEY_APPEARANCE(tp->awp)->savedFlags = work->flag;
    return tp->awp;
}

void FreeKeyWork(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  NULL ;
    }
}

void KeySetState(task *tp, s32 state)
{
    KEY_MOTION(tp)->state = state;
    KEY_MOTION(tp)->pending = -1;
    KEY_MOTION(tp)->ticks = 0;
    pyramid_cave_door_key_collision_settings_task_callbacks_1[KEY_MOTION(tp)->state](tp);
}

void KeyUpdateState(task *tp)
{
    if (KEY_MOTION(tp)->pending != -1) {
        KEY_MOTION(tp)->state = KEY_MOTION(tp)->pending;
        KEY_MOTION(tp)->pending = -1;
        KEY_MOTION(tp)->ticks = 0;
        pyramid_cave_door_key_collision_settings_task_callbacks_1[KEY_MOTION(tp)->state](tp);
    }
    pyramid_cave_door_key_collision_settings_task_callbacks_2[KEY_MOTION(tp)->state](tp);
    ++KEY_MOTION(tp)->ticks;
}

void KeyRequestState(task *tp, Sint32 next)
{
     KEY_MOTION (tp)->pending =  next ;
}

void InitKeyCarryCollision(task *tp)
{
    if (!tp->fwp) {
        CCL_Init(tp, pyramid_cave_collision_shape_trio_collision_shapes_1, 3, 9);
        InitializeMovableContact(tp);
    }
    if (tp->fwp) {
        CONTACT(tp)->bounce = 0.25f;
        CONTACT(tp)->friction = 0.5f;
        CONTACT(tp)->wall_bounce = 0.5f;
        CONTACT(tp)->flags |= 24;
    }
}

/** Guides a dropped key into its nearby keyhole or returns it home when the player revisits its start. */
void KeyWaitForPickup(task *tp)
{
    taskwk *twp = tp->twp;
    s32 player;
    if (twp->flag & 0x8000) {
        player = GetPlayerHoldingTask(tp);
        if (player >= 0) {
            twp->ang.x = playertwp[player]->ang.x;
            twp->ang.y = 0x4000 - playertwp[player]->ang.y;
            twp->ang.z = playertwp[player]->ang.z;
        }
        goto update;
    }
    twp->ang.z = 0;
    twp->ang.x = 0;
    if (IsKeyAtKeyhole(tp)) {
        KeyRequestState(tp, 1);
        CCL_FreeWork(tp);
        if (tp->fwp)
            ReleaseMovableContact(tp);
        twp->flag &= ~0x240;
        return;
    }
    if (CheckKeyReturnToHome(tp) && njDistanceP2P(&KEY_MOTION(tp)->home, &playertwp[0]->pos) < 15.0f) {
        KeyRequestState(tp, 4);
        return;
    }
    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) < pyramidcave_key_lifecycle_distance_threshold)
        SoundStartFollowingFor(6, tp, 0, (s16)pyramid_cave_door_key_collision_settings_signed_words_1, 15);
update:
    UpdateMovableObjectPush(tp);
}

void InitKeyApproach(task *tp)
{
    void *soundOwner;
    CCL_Init(tp, pyramid_cave_collision_shape_trio_collision_shapes_2, 1, 4);
    SE_Call(8, soundOwner = (u8 *)tp + 1, 0, 0);
    SE_SetVoiceVolume(soundOwner, -1, (s8)pyramid_cave_door_key_collision_settings_signed_words_2);
}

/** Pulls a nearby loose key into alignment above its matching lock before dropping it in. */
void KeyApproachKeyhole(task *tp)
{
    NJS_VECTOR delta;
    NJS_VECTOR direction;
    taskwk *work = tp->twp;
    f32 distance;
    if (pyramid_cave_keydoor_runtime_data_task_pointer_2[(s32)fabsf(work->scl.z) % 2] != NULL) {
        work->ang.y += pyramid_cave_door_key_collision_settings_signed_words_6;
        delta.x = TARGET(tp)->pos.x - work->pos.x;
        delta.y = 0.0f;
        delta.z = TARGET(tp)->pos.z - work->pos.z;
        direction = delta;
        njUnitVector(&direction);
        KEY_MOTION(tp)->velocity.x += direction.x * pyramidcave_key_lifecycle_float_value;
        KEY_MOTION(tp)->velocity.z += direction.z * pyramidcave_key_lifecycle_float_value;
        KEY_MOTION(tp)->velocity.y += -0.08f;
        KEY_MOTION(tp)->velocity.x *= pyramidcave_key_lifecycle_float_value_2;
        KEY_MOTION(tp)->velocity.z *= pyramidcave_key_lifecycle_float_value_2;
        if (work->pos.y == 10.0f + TARGET(tp)->pos.y) {
            distance = PlanarLengthSquared(&delta);
            if (PlanarLengthSquared(&KEY_MOTION(tp)->velocity) > distance)
                goto arrived;
        }
        if (KEY_MOTION(tp)->ticks > 900) {
        arrived:
            work->pos.x = TARGET(tp)->pos.x;
            work->pos.y = 10.0f + TARGET(tp)->pos.y;
            work->pos.z = TARGET(tp)->pos.z;
            KeyRequestState(tp, 2);
        } else {
            work->pos.x += KEY_MOTION(tp)->velocity.x;
            work->pos.z += KEY_MOTION(tp)->velocity.z;
            work->pos.y += KEY_MOTION(tp)->velocity.y;
            if (work->pos.y <= 10.0f + TARGET(tp)->pos.y)
                work->pos.y = 10.0f + TARGET(tp)->pos.y;
        }
    }
    CCL_Entry(tp);
}

void AlignKeyWithKeyhole(task *tp)
{
    taskwk *twp = tp->twp;
    twp->ang.y = pyramid_cave_keydoor_runtime_data_task_pointer_2[(s32)fabsf(twp->scl.z) % 2]->twp->ang.y;
    KEY_MOTION(tp)->velocity.x = KEY_MOTION(tp)->velocity.y = KEY_MOTION(tp)->velocity.z = 0.0f;
}

void KeyDropIntoKeyhole(task *tp)
{
    taskwk *twp = tp->twp;
    f32 ground;
    KEY_MOTION(tp)->velocity.y -= 0.08f;
    twp->pos.y += KEY_MOTION(tp)->velocity.y;
    ground = TARGET(tp)->pos.y;
    ground = 7.1281f + ground;
    if (twp->pos.y <= ground || KEY_MOTION(tp)->ticks > 180) {
        ground = TARGET(tp)->pos.y;
        twp->pos.y = 7.1281f + ground;
        KeyRequestState(tp, 3);
    }
    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) < pyramidcave_key_lifecycle_distance_threshold)
        SoundStartFollowingFor(6, tp, 0, (s16)pyramid_cave_door_key_collision_settings_signed_words_1, 15);
    CCL_Entry(tp);
}

void PlayKeyInsertionSound(task *tp)
{
    void *owner;
    SE_Call(9, owner = (u8 *)tp + 1, 0, 0);
    SE_SetVoiceVolume(owner, -1, (s8)pyramid_cave_door_key_collision_settings_signed_words_3);
}

void KeyRegisterCollision(task *tp)
{
    CCL_Entry(tp);
}


void ReturnKeyToHome(task *tp)
{
    PyramidKeyMotion *motion = KEY_MOTION(tp);
    taskwk *twp = tp->twp;
    twp->pos = motion->home;
}

void RequestKeyIdle(task *tp) { KeyRequestState(tp, 0); }

s32 IsKeyAtKeyhole(task *tp)
{
    if (pyramid_cave_keydoor_runtime_data_task_pointer_2[KEY_SLOT(tp)] == NULL)
        return 0;

    return (KEY_MOTION(tp)->state == 0
            && PlanarDistance(&tp->twp->pos, &TARGET(tp)->pos) < 23.3556f)
        && fabsf(tp->twp->pos.y - (10.0f + TARGET(tp)->pos.y)) < 2.0f;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

void KeyCollisionChildExec(task *tp)
{
    taskwk *parent = tp->ptp->twp;
    taskwk *work = tp->twp;

    work->pos = parent->pos;
    CCL_Entry(tp);
}

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/task.h>
#include <stddef.h>


extern f32 pyramidcave_key_lifecycle_float_value_5;
extern f32 pyramidcave_key_lifecycle_float_value_6;
int IsPointOnScreen(NJS_POINT3 *point);

s32 CheckKeyReturnToHome(task *tp)
{
    taskwk *work = tp->twp;
    PyramidKeyMotion *motion = KEY_MOTION(tp);
    f32 homeDistance;
    f32 keyCameraDistance;
    f32 homeCameraDistance;

    if (motion->state == 0) {
        homeDistance = njDistanceP2P(&motion->home, &work->pos);
        keyCameraDistance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &work->pos);
        homeCameraDistance =
            njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &KEY_MOTION(tp)->home);

        if (homeDistance < pyramidcave_key_lifecycle_float_value_6)
            return 0;
        if (IsPointOnScreen(&work->pos) && IsPointOnScreen(&KEY_MOTION(tp)->home)) {
            if (keyCameraDistance < pyramidcave_key_lifecycle_float_value_5 &&
                homeCameraDistance < pyramidcave_key_lifecycle_float_value_5)
                return 0;
        }
        return 1;
    }
    return 0;
}

#include "assets/stg28D/collision_shape_trio.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_1[3] = {
ASSET_pyramid_cave_collision_shape_trio_collision_shapes_1
};
CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_2[1] = {
ASSET_pyramid_cave_collision_shape_trio_collision_shapes_2
};
CCL_INFO pyramid_cave_collision_shape_trio_collision_shapes_3[1] = {
ASSET_pyramid_cave_collision_shape_trio_collision_shapes_3
};
#include "assets/stg28D/door_key_collision_se.inc"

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
#include "samt/sonic/task.h"





extern void InitKeyCarryCollision(task *);
extern void KeyWaitForPickup(task *);
extern void InitKeyApproach(task *);
extern void KeyApproachKeyhole(task *);
extern void AlignKeyWithKeyhole(task *);
extern void KeyDropIntoKeyhole(task *);
extern void PlayKeyInsertionSound(task *);
extern void KeyRegisterCollision(task *);
extern void ReturnKeyToHome(task *);
extern void RequestKeyIdle(task *);

f32 pyramidcave_key_lifecycle_float_value =
ASSET_lbl_28_data_9A560
;

f32 pyramidcave_key_lifecycle_float_value_2 =
ASSET_lbl_28_data_9A564
;

s32 pyramid_cave_door_key_collision_settings_signed_words_1 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_1
;

f32 pyramidcave_key_lifecycle_distance_threshold =
ASSET_lbl_28_data_9A56C
;

s32 pyramid_cave_door_key_collision_settings_signed_words_2 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_2
;

s32 pyramid_cave_door_key_collision_settings_signed_words_3 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_3
;

task_exec pyramid_cave_door_key_collision_settings_task_callbacks_1[5] = { InitKeyCarryCollision, InitKeyApproach, AlignKeyWithKeyhole, PlayKeyInsertionSound, ReturnKeyToHome };

task_exec pyramid_cave_door_key_collision_settings_task_callbacks_2[5] = { KeyWaitForPickup, KeyApproachKeyhole, KeyDropIntoKeyhole, KeyRegisterCollision, RequestKeyIdle };

f32 pyramidcave_key_lifecycle_float_value_3 =
ASSET_lbl_28_data_9A5A0
;

f32 pyramidcave_key_lifecycle_float_value_4 =
ASSET_lbl_28_data_9A5A4
;

s32 pyramid_cave_door_key_collision_settings_signed_words_4 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_4
;

s32 pyramid_cave_door_key_collision_settings_signed_words_5 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_5
;

s32 pyramid_cave_door_key_collision_settings_signed_words_6 =
ASSET_pyramid_cave_door_key_collision_settings_signed_words_6
;

f32 pyramidcave_key_lifecycle_float_value_5 =
ASSET_lbl_28_data_9A5B4
;

f32 pyramidcave_key_lifecycle_float_value_6 =
ASSET_lbl_28_data_9A5B8
;
