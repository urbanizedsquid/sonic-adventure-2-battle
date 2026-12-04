/** Pyramid Cave rotating neon props and their alternating motion phases. */
#include "assets/stg28D/neon_polygon_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;

extern void KeyholeEnterWait(task *);
extern void KeyholeWaitForKey(task *);
extern void KeyholeEnterLowering(task *);
extern void LowerKeyhole(task *);
extern void KeyholeEnterStopped(task *);
extern void StopKeyholeVerticalMotion(task *);
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_4;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_5;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_6;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_4;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_7;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_8;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_5;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_9;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_3;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_6;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_10;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_3;
extern NJS_TEXLIST pyramid_cave_doorkey_neon_models_texture_list_7;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL aquatic_mine_shared_sikake_09_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL pyramid_cave_doorkey_neon_models_chunk_model_11;

NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_1[2] = {
    &pyramid_cave_doorkey_neon_models_chunk_model_1,
    &pyramid_cave_doorkey_neon_models_chunk_model_3};

NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_2[2] = {
    &pyramid_cave_doorkey_neon_models_chunk_model_2,
    &pyramid_cave_doorkey_neon_models_chunk_model_4};

NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_3[2] = {
    &pyramid_cave_doorkey_neon_models_chunk_model_6,
    &pyramid_cave_doorkey_neon_models_chunk_model_8};

NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_4[2] = {
    &pyramid_cave_doorkey_neon_models_chunk_model_5,
    &pyramid_cave_doorkey_neon_models_chunk_model_7};

NJS_CNK_MODEL *pyramid_cave_keyhole_model_and_light_data_chunk_model_table_5[3] = {
    &pyramid_cave_doorkey_neon_models_chunk_model_9,
    &pyramid_cave_doorkey_neon_models_chunk_model_10,
    &pyramid_cave_doorkey_neon_models_chunk_model_11};

NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_1[3] = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_lists_1.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_lists_1_fields_0(
        &pyramid_cave_doorkey_neon_models_texture_list_1,
        &pyramid_cave_doorkey_neon_models_texture_list_2),
};

NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_2[3] = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_lists_2.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_lists_2_fields_0(
        &pyramid_cave_doorkey_neon_models_texture_list_3,
        &pyramid_cave_doorkey_neon_models_texture_list_4),
};

NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_3[4] = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_lists_3.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_lists_3_fields_0(
        &pyramid_cave_doorkey_neon_models_texture_list_5,
        &pyramid_cave_doorkey_neon_models_texture_list_6,
        &pyramid_cave_doorkey_neon_models_texture_list_7),
};

f32 pyramid_cave_keyhole_sound_range =
    ASSET_lbl_28_data_9E14C;

task_exec pyramid_cave_keyhole_model_and_light_data_task_callbacks_1[3] = {
    KeyholeEnterWait, KeyholeEnterLowering, KeyholeEnterStopped};

task_exec pyramid_cave_keyhole_model_and_light_data_task_callbacks_2[3] = {
    KeyholeWaitForKey, LowerKeyhole, StopKeyholeVerticalMotion};

LIGHT pyramid_cave_keyhole_model_and_light_data_lights[3] = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_lights};

char pyramid_cave_kd_pc_eggentotu1_label_3[17] __attribute__((aligned(4))) = "kd_pc_eggentotu1";

NJS_TEXNAME pyramid_cave_keyhole_model_and_light_data_texture_list_1_names[1] = {
    {pyramid_cave_kd_pc_eggentotu1_label_3, 0x0u, 0x0u}};

NJS_TEXLIST pyramid_cave_keyhole_model_and_light_data_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_list_1.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_list_1_fields_0(
        pyramid_cave_keyhole_model_and_light_data_texture_list_1_names)};

Sint16 pyramid_cave_keyhole_model_and_light_data_chunk_model_1_polygon_list[56] = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_chunk_model_1_polygon_list};

CnkDiffuseStream12 pyramid_cave_keyhole_model_and_light_data_vertex_list_1 = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_vertex_list_1};

NJS_CNK_MODEL pyramid_cave_keyhole_model_and_light_data_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_chunk_model_1.inc"
    pyramid_cave_keyhole_model_and_light_data_chunk_model_1_fields_0(
        (Sint32 *)&pyramid_cave_keyhole_model_and_light_data_vertex_list_1,
        pyramid_cave_keyhole_model_and_light_data_chunk_model_1_polygon_list)};

char pyramid_cave_kd_pc_mon2_label_2[11] __attribute__((aligned(4))) = "kd_pc_mon2";

NJS_TEXNAME pyramid_cave_keyhole_model_and_light_data_texture_list_2_names[1] = {
    {pyramid_cave_kd_pc_mon2_label_2, 0x0u, 0x0u}};

NJS_TEXLIST pyramid_cave_keyhole_model_and_light_data_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_list_2.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_list_2_fields_0(
        pyramid_cave_keyhole_model_and_light_data_texture_list_2_names)};

Sint16 pyramid_cave_keyhole_model_and_light_data_chunk_model_2_polygon_list[254] = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_chunk_model_2_polygon_list};

CnkDiffuseStream48 pyramid_cave_keyhole_model_and_light_data_vertex_list_2 = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_vertex_list_2};

NJS_CNK_MODEL pyramid_cave_keyhole_model_and_light_data_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_chunk_model_2.inc"
    pyramid_cave_keyhole_model_and_light_data_chunk_model_2_fields_0(
        (Sint32 *)&pyramid_cave_keyhole_model_and_light_data_vertex_list_2,
        pyramid_cave_keyhole_model_and_light_data_chunk_model_2_polygon_list)};

char pyramid_cave_kd_pc_neon1_label_1[12] __attribute__((aligned(4))) = "kd_pc_neon1";

NJS_TEXNAME pyramid_cave_keyhole_model_and_light_data_texture_list_3_names[1] = {
    {pyramid_cave_kd_pc_neon1_label_1, 0x0u, 0x0u}};

NJS_TEXLIST pyramid_cave_keyhole_model_and_light_data_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_list_3.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_list_3_fields_0(
        pyramid_cave_keyhole_model_and_light_data_texture_list_3_names)};

Sint16 pyramid_cave_keyhole_model_and_light_data_chunk_model_3_polygon_list[40] = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_chunk_model_3_polygon_list};

CnkDiffuseStream8 pyramid_cave_keyhole_model_and_light_data_vertex_list_3 = {
    ASSET_pyramid_cave_keyhole_model_and_light_data_vertex_list_3};

NJS_CNK_MODEL pyramid_cave_keyhole_model_and_light_data_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_chunk_model_3.inc"
    pyramid_cave_keyhole_model_and_light_data_chunk_model_3_fields_0(
        (Sint32 *)&pyramid_cave_keyhole_model_and_light_data_vertex_list_3,
        pyramid_cave_keyhole_model_and_light_data_chunk_model_3_polygon_list)};

NJS_TEXLIST *pyramid_cave_keyhole_model_and_light_data_texture_lists_4[4] = {
#include "assets/stg28D/pyramid_cave_keyhole_model_and_light_data_texture_lists_4.inc"
    pyramid_cave_keyhole_model_and_light_data_texture_lists_4_fields_0(
        &pyramid_cave_keyhole_model_and_light_data_texture_list_3,
        &pyramid_cave_keyhole_model_and_light_data_texture_list_1,
        &pyramid_cave_keyhole_model_and_light_data_texture_list_2),
};

#include "assets/stg28D/neon.inc"

struct task;

typedef NJS_VECTOR Vec3;
typedef struct MeshSet MeshSet;
typedef struct Material Material;
typedef struct Model {
    Vec3 *points;
    Vec3 *normals;
    int count;
    MeshSet *mesh;
    Material *materials;
    unsigned short meshCount;
    unsigned short materialCount;
    Vec3 center;
    float radius;
} Model;
typedef struct GinjaModel GinjaModel;
typedef NJS_TEXLIST TextureList;
typedef struct Object {
    unsigned flags;
    Model *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    struct Object *child;
    struct Object *sibling;
    float realQuaternion;
} Object;
typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char id;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    void *collision;
} Work;
typedef struct Task Task;
typedef void (*Callback)(Task *);
typedef struct Force {
    void (*callback)(Task *, Work *, struct Force *);
    Angle3 angularSpeed;
    Vec3 velocity;
} Force;
struct Task {
    Task *next, *last, *parent, *child;
    Callback exec;
    Callback display;
    Callback destroy;
    Callback delayed;
    Callback sorted;
    Callback late;
    Callback lastDisplay;
    Callback shadow;
    void *object;
    Work *work;
    void *motion;
    Force *force;
    void *any;
    char *name;
    unsigned id;
    int inlineWork;
};
typedef struct RenderObject {
    unsigned flags;
    GinjaModel *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    struct RenderObject *child;
    struct RenderObject *sibling;
    float realQuaternion;
} RenderObject;
extern TextureList pyramid_cave_keyhole_model_and_light_data_texture_list_1,
    pyramid_cave_keyhole_model_and_light_data_texture_list_2,
    pyramid_cave_keyhole_model_and_light_data_texture_list_3;
typedef NJS_CNK_MODEL ChunkModel;
extern ChunkModel pyramid_cave_keyhole_model_and_light_data_chunk_model_1;
extern ChunkModel pyramid_cave_keyhole_model_and_light_data_chunk_model_2;
extern ChunkModel pyramid_cave_keyhole_model_and_light_data_chunk_model_3;
extern float pyramidcave_neon_float_value;
extern float pyramidcave_neon_float_value_2;
extern float pyramid_cave_neon_rotate_with_submode_float_half;
extern int pyramid_cave_neon_signed_words;
typedef struct FloatConstant {
    float value;
} FloatConstant;
typedef struct DoubleConstant {
    double value;
} DoubleConstant;
/* The original symbol owns8bytes: observed255.0f followedby0.0f; historicalarraytype inferred. */
typedef struct FloatPairConstant {
    float value[2];
} FloatPairConstant;
extern const FloatConstant pyramidcave_neon_float_value_3,
    pyramid_cave_neon_random_sample_scale;
extern const FloatPairConstant pyramid_cave_neon_float_pair_constant_records;
extern const DoubleConstant pyramid_cave_neon_double_one;
extern const DoubleConstant pyramid_cave_neon_cosine_modulation_amplitude;
extern Callback pyramid_cave_neon_callback_records[];
#include <MAIN/scene_draw_api.h>
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void ObjectNeon(struct task *);
void ObjectNeonDest(Task *);
void NeonExec(Task *);
void ObjectNeonDisp(Task *);
void NeonApplyQueuedMode(Task *);
void NeonQueueMode(Task *, int);
void NeonRotate(Task *);
void NeonRotateWithSubmode(Task *);
const FloatConstant pyramidcave_neon_float_value_3 = {
    ASSET_lbl_28_rodata_388};
const FloatConstant pyramid_cave_neon_random_sample_scale = {
    ASSET_lbl_28_rodata_38C};
void ObjectNeon(struct task *tp)
{
    Task *t = (Task *)tp;
    if (!CheckRangeOut((task *)t)) {
        t->display = ObjectNeonDisp;
        t->exec = NeonExec;
        t->destroy = ObjectNeonDest;
        t->work->mode = 0;
        t->inlineWork = -1;
        t->work->angle.x =
            (int)(pyramidcave_neon_float_value_3.value *
                  (pyramid_cave_neon_random_sample_scale.value * (float)rand()));
        t->work->count = 255;
        t->work->timer = 16384;
    }
}



void ObjectNeonDest(Task * t)
{
}

void NeonExec(Task *t)
{
    if (!CheckRangeOut((task *)t)) {
        NeonApplyQueuedMode(t);
        pyramid_cave_neon_callback_records[t->work->mode](t);
    }
}

void ObjectNeonDisp(Task *t)
{
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njSetTexture(&pyramid_cave_keyhole_model_and_light_data_texture_list_1);
    njCnkDrawDirectModel(&pyramid_cave_keyhole_model_and_light_data_chunk_model_1);
    njRotateY(0, w->angle.y);
    njSetTexture(&pyramid_cave_keyhole_model_and_light_data_texture_list_2);
    njCnkDrawDirectModel(&pyramid_cave_keyhole_model_and_light_data_chunk_model_2);
    njSetTexture(&pyramid_cave_keyhole_model_and_light_data_texture_list_3);
    switch (t->work->mode) {
    case 0:
        njCnkDrawDirectModel(&pyramid_cave_keyhole_model_and_light_data_chunk_model_3);
        break;
    case 1:
        DrawChunkModelColorMultiply(&pyramid_cave_keyhole_model_and_light_data_chunk_model_3,
                                    ((unsigned)t->work->count << 24) | 0xFFFFFF);
        break;
    }
    njPopMatrixEx();
}

void NeonApplyQueuedMode(Task *t)
{ if (t->inlineWork != -1) { t->work->mode = (signed char)t->inlineWork; t->inlineWork = -1; t->work->submode = 0; } }

    void NeonQueueMode(Task *t, int mode)
{
     t -> inlineWork  = mode;
}

        const DoubleConstant pyramid_cave_neon_double_one = {
            ASSET_pyramid_cave_neon_double_one
        };
const DoubleConstant pyramid_cave_neon_cosine_modulation_amplitude = {ASSET_lbl_28_rodata_3A0};
void NeonRotate(Task *t)
{
    Work *w = t->work;
    double factor = pyramid_cave_neon_double_one.value +
                    pyramid_cave_neon_cosine_modulation_amplitude.value * njCos(w->angle.x << 8);
    factor = (double)t->work->angle.z * factor;
    w->angle.y = (int)((double)w->angle.y + factor);
    t->work->angle.x++;
    if (pyramid_cave_neon_random_sample_scale.value * (float)rand() <
        pyramidcave_neon_float_value)
        NeonQueueMode(t, 1);
}

const FloatPairConstant pyramid_cave_neon_float_pair_constant_records = {
    ASSET_pyramid_cave_neon_float_pair_constant_records};
void NeonRotateWithSubmode(Task *t)
{
    Work *w = t->work;
    double factor = pyramid_cave_neon_double_one.value +
                    pyramid_cave_neon_cosine_modulation_amplitude.value * njCos(w->angle.x << 8);
    factor = (double)t->work->angle.z * factor;
    w->angle.y = (int)((double)w->angle.y + factor);
    t->work->angle.x++;
    switch (t->work->submode) {
    case 0:
        t->work->timer -= pyramid_cave_neon_signed_words;
        {
            unsigned short *p = &t->work->timer;
            if (*p <= 2048) {
                *p = 2048;
                t->work->submode++;
            }
        }
        break;
    case 1:
        t->work->timer += pyramid_cave_neon_signed_words;
        if (pyramid_cave_neon_random_sample_scale.value * (float)rand() <
            pyramidcave_neon_float_value_2)
            t->work->submode++;
        else {
            unsigned short *p = &t->work->timer;
            if (*p >= 8192) {
                *p = 8192;
                t->work->submode++;
            }
        }
        break;
    case 2:
        t->work->timer -= pyramid_cave_neon_signed_words;
        {
            unsigned short *p = &t->work->timer;
            if (*p <= 2048) {
                *p = 2048;
                if (pyramid_cave_neon_random_sample_scale.value * (float)rand() <
                    pyramid_cave_neon_rotate_with_submode_float_half)
                    t->work->submode++;
                else
                    t->work->submode--;
            }
        }
        break;
    case 3:
        t->work->timer += pyramid_cave_neon_signed_words;
        {
            unsigned short *p = &t->work->timer;
            if (*p >= 16384) {
                *p = 16384;
                NeonQueueMode(t, 0);
            }
        }
        break;
    }
    t->work->count = pyramid_cave_neon_float_pair_constant_records.value[0] * njSin(t->work->timer);
}

typedef struct Task Task;
typedef void (*Callback)(Task *);

void NeonRotate(Task *);
void NeonRotateWithSubmode(Task *);

Callback pyramid_cave_neon_callback_records[2] = {NeonRotate, NeonRotateWithSubmode};

float pyramidcave_neon_float_value = ASSET_lbl_28_data_9E9B0;
int pyramid_cave_neon_signed_words = ASSET_pyramid_cave_neon_signed_words;
float pyramidcave_neon_float_value_2 =
    ASSET_lbl_28_data_9E9B8;
float pyramid_cave_neon_rotate_with_submode_float_half =
    ASSET_pyramid_cave_neon_rotate_with_submode_float_half;
