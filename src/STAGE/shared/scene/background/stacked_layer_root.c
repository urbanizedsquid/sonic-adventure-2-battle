
#include "assets/stg23D/stacked_layer_root.inc"

#include "assets/stg23D/stacked_layer_root_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10,172);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[104];
    Uint32 end;
} CnkDiffuseStream104;
size_assert(CnkDiffuseStream104,1676);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16,268);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28,460);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
size_assert(CnkDiffuseStream7,124);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8,140);
extern char hidden_base_dz_hb_asiba128_label_1[15];
extern char hidden_base_dz_hb_asiba32_label_1[14];
extern char hidden_base_kd_hb_asiba4_label_1[13];
extern NJS_TEXNAME hidden_base_vertex_models_texture_list_1_names[3];
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_1;
extern Sint16 hidden_base_vertex_models_chunk_model_1_polygon_list[443];
extern CnkDiffuseStream104 hidden_base_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_1;
extern char hidden_base_kd_hb_ami2_label_2[11];
extern NJS_TEXNAME hidden_base_vertex_models_texture_list_2_names[2];
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_2;
extern Sint16 hidden_base_vertex_models_chunk_model_2_polygon_list[179];
extern CnkDiffuseStream28 hidden_base_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_2;
extern NJS_TEXNAME hidden_base_vertex_models_texture_list_3_names[3];
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_3;
extern Sint16 hidden_base_vertex_models_chunk_model_3_polygon_list[443];
extern CnkDiffuseStream104 hidden_base_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_3;
extern NJS_TEXNAME hidden_base_vertex_models_texture_list_4_names[2];
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_4;
extern Sint16 hidden_base_vertex_models_chunk_model_4_polygon_list[179];
extern CnkDiffuseStream28 hidden_base_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_4;
extern NJS_TEXNAME hidden_base_vertex_models_texture_list_5_names[2];
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_5;
extern Sint16 hidden_base_vertex_models_chunk_model_5_polygon_list[93];
extern CnkDiffuseStream16 hidden_base_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_5;
extern Sint16 hidden_base_vertex_models_chunk_model_6_polygon_list[45];
extern CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_6;
extern Sint16 hidden_base_vertex_models_chunk_model_7_polygon_list[37];
extern CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_7;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_7;
extern Sint16 hidden_base_vertex_models_chunk_model_8_polygon_list[41];
extern CnkDiffuseStream7 hidden_base_vertex_models_vertex_list_8;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_8;
extern Sint16 hidden_base_vertex_models_chunk_model_9_polygon_list[45];
extern CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_9;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_9;
extern Sint16 hidden_base_vertex_models_chunk_model_10_polygon_list[35];
extern CnkDiffuseStream7 hidden_base_vertex_models_vertex_list_10;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_10;
extern Sint16 hidden_base_vertex_models_chunk_model_11_polygon_list[49];
extern CnkDiffuseStream10 hidden_base_vertex_models_vertex_list_11;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_11;

char hidden_base_dz_hb_asiba128_label_1[15] __attribute__((aligned(4))) = "dz_hb_asiba128";

char hidden_base_dz_hb_asiba32_label_1[14] __attribute__((aligned(4))) = "dz_hb_asiba32";

char hidden_base_kd_hb_asiba4_label_1[13] __attribute__((aligned(4))) = "kd_hb_asiba4";

NJS_TEXNAME hidden_base_vertex_models_texture_list_1_names[3] = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_1_names.inc"
    { hidden_base_vertex_models_texture_list_1_names_fields_0(hidden_base_dz_hb_asiba128_label_1) },
    { hidden_base_vertex_models_texture_list_1_names_fields_1(hidden_base_dz_hb_asiba32_label_1) },
    { hidden_base_vertex_models_texture_list_1_names_fields_2(hidden_base_kd_hb_asiba4_label_1) },
};

NJS_TEXLIST hidden_base_vertex_models_texture_list_1 = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_1.inc"
    hidden_base_vertex_models_texture_list_1_fields_0(hidden_base_vertex_models_texture_list_1_names)
};

Sint16 hidden_base_vertex_models_chunk_model_1_polygon_list[443] = {
ASSET_hidden_base_vertex_models_chunk_model_1_polygon_list
};

CnkDiffuseStream104 hidden_base_vertex_models_vertex_list_1 = {
ASSET_hidden_base_vertex_models_vertex_list_1
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_1 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_1.inc"
    hidden_base_vertex_models_chunk_model_1_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_1, hidden_base_vertex_models_chunk_model_1_polygon_list)
};

char hidden_base_kd_hb_ami2_label_2[11] __attribute__((aligned(4))) = "kd_hb_ami2";

NJS_TEXNAME hidden_base_vertex_models_texture_list_2_names[2] = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_2_names.inc"
    { hidden_base_vertex_models_texture_list_2_names_fields_0(hidden_base_dz_hb_asiba128_label_1) },
    { hidden_base_vertex_models_texture_list_2_names_fields_1(hidden_base_kd_hb_ami2_label_2) },
};

NJS_TEXLIST hidden_base_vertex_models_texture_list_2 = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_2.inc"
    hidden_base_vertex_models_texture_list_2_fields_0(hidden_base_vertex_models_texture_list_2_names)
};

Sint16 hidden_base_vertex_models_chunk_model_2_polygon_list[179] = {
ASSET_hidden_base_vertex_models_chunk_model_2_polygon_list
};

CnkDiffuseStream28 hidden_base_vertex_models_vertex_list_2 = {
ASSET_hidden_base_vertex_models_vertex_list_2
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_2 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_2.inc"
    hidden_base_vertex_models_chunk_model_2_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_2, hidden_base_vertex_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME hidden_base_vertex_models_texture_list_3_names[3] = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_3_names.inc"
    { hidden_base_vertex_models_texture_list_3_names_fields_0(hidden_base_dz_hb_asiba128_label_1) },
    { hidden_base_vertex_models_texture_list_3_names_fields_1(hidden_base_dz_hb_asiba32_label_1) },
    { hidden_base_vertex_models_texture_list_3_names_fields_2(hidden_base_kd_hb_asiba4_label_1) },
};

NJS_TEXLIST hidden_base_vertex_models_texture_list_3 = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_3.inc"
    hidden_base_vertex_models_texture_list_3_fields_0(hidden_base_vertex_models_texture_list_3_names)
};

Sint16 hidden_base_vertex_models_chunk_model_3_polygon_list[443] = {
ASSET_hidden_base_vertex_models_chunk_model_3_polygon_list
};

CnkDiffuseStream104 hidden_base_vertex_models_vertex_list_3 = {
ASSET_hidden_base_vertex_models_vertex_list_3
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_3 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_3.inc"
    hidden_base_vertex_models_chunk_model_3_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_3, hidden_base_vertex_models_chunk_model_3_polygon_list)
};

NJS_TEXNAME hidden_base_vertex_models_texture_list_4_names[2] = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_4_names.inc"
    { hidden_base_vertex_models_texture_list_4_names_fields_0(hidden_base_dz_hb_asiba128_label_1) },
    { hidden_base_vertex_models_texture_list_4_names_fields_1(hidden_base_kd_hb_ami2_label_2) },
};

NJS_TEXLIST hidden_base_vertex_models_texture_list_4 = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_4.inc"
    hidden_base_vertex_models_texture_list_4_fields_0(hidden_base_vertex_models_texture_list_4_names)
};

Sint16 hidden_base_vertex_models_chunk_model_4_polygon_list[179] = {
ASSET_hidden_base_vertex_models_chunk_model_4_polygon_list
};

CnkDiffuseStream28 hidden_base_vertex_models_vertex_list_4 = {
ASSET_hidden_base_vertex_models_vertex_list_4
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_4 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_4.inc"
    hidden_base_vertex_models_chunk_model_4_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_4, hidden_base_vertex_models_chunk_model_4_polygon_list)
};

NJS_TEXNAME hidden_base_vertex_models_texture_list_5_names[2] = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_5_names.inc"
    { hidden_base_vertex_models_texture_list_5_names_fields_0(hidden_base_dz_hb_asiba128_label_1) },
    { hidden_base_vertex_models_texture_list_5_names_fields_1(hidden_base_kd_hb_ami2_label_2) },
};

NJS_TEXLIST hidden_base_vertex_models_texture_list_5 = {
#include "assets/stg23D/hidden_base_vertex_models_texture_list_5.inc"
    hidden_base_vertex_models_texture_list_5_fields_0(hidden_base_vertex_models_texture_list_5_names)
};

Sint16 hidden_base_vertex_models_chunk_model_5_polygon_list[93] = {
ASSET_hidden_base_vertex_models_chunk_model_5_polygon_list
};

CnkDiffuseStream16 hidden_base_vertex_models_vertex_list_5 = {
ASSET_hidden_base_vertex_models_vertex_list_5
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_5 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_5.inc"
    hidden_base_vertex_models_chunk_model_5_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_5, hidden_base_vertex_models_chunk_model_5_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_6_polygon_list[45] = {
ASSET_hidden_base_vertex_models_chunk_model_6_polygon_list
};

CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_6 = {
ASSET_hidden_base_vertex_models_vertex_list_6
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_6 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_6.inc"
    hidden_base_vertex_models_chunk_model_6_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_6, hidden_base_vertex_models_chunk_model_6_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_7_polygon_list[37] = {
ASSET_hidden_base_vertex_models_chunk_model_7_polygon_list
};

CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_7 = {
ASSET_hidden_base_vertex_models_vertex_list_7
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_7 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_7.inc"
    hidden_base_vertex_models_chunk_model_7_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_7, hidden_base_vertex_models_chunk_model_7_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_8_polygon_list[41] = {
ASSET_hidden_base_vertex_models_chunk_model_8_polygon_list
};

CnkDiffuseStream7 hidden_base_vertex_models_vertex_list_8 = {
ASSET_hidden_base_vertex_models_vertex_list_8
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_8 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_8.inc"
    hidden_base_vertex_models_chunk_model_8_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_8, hidden_base_vertex_models_chunk_model_8_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_9_polygon_list[45] = {
ASSET_hidden_base_vertex_models_chunk_model_9_polygon_list
};

CnkDiffuseStream8 hidden_base_vertex_models_vertex_list_9 = {
ASSET_hidden_base_vertex_models_vertex_list_9
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_9 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_9.inc"
    hidden_base_vertex_models_chunk_model_9_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_9, hidden_base_vertex_models_chunk_model_9_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_10_polygon_list[35] = {
ASSET_hidden_base_vertex_models_chunk_model_10_polygon_list
};

CnkDiffuseStream7 hidden_base_vertex_models_vertex_list_10 = {
ASSET_hidden_base_vertex_models_vertex_list_10
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_10 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_10.inc"
    hidden_base_vertex_models_chunk_model_10_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_10, hidden_base_vertex_models_chunk_model_10_polygon_list)
};

Sint16 hidden_base_vertex_models_chunk_model_11_polygon_list[49] = {
ASSET_hidden_base_vertex_models_chunk_model_11_polygon_list
};

CnkDiffuseStream10 hidden_base_vertex_models_vertex_list_11 = {
ASSET_hidden_base_vertex_models_vertex_list_11
};

NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_11 = {
#include "assets/stg23D/hidden_base_vertex_models_chunk_model_11.inc"
    hidden_base_vertex_models_chunk_model_11_fields_0((Sint32*)&hidden_base_vertex_models_vertex_list_11, hidden_base_vertex_models_chunk_model_11_polygon_list)
};


/* Hidden Base and Short Pyramid stacked layers and placement-target setup. */
/** Breakable stacked walls let upper layers fall, rebound and settle onto the layers below. */
#include <MAIN/camera_shake_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <common/ef_crash3d.h>
#include <common/phase_particle_api.h>

void EmitRectangularSmokeParticles(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>

typedef union {
    NJS_VECTOR scale;
    u32 tint;
} StackedLayerScale;
size_assert(StackedLayerScale, sizeof(NJS_VECTOR));

#define LAYER_TINT(tp) (((StackedLayerScale *)&(tp)->twp->scl)->tint)

struct EnemyWork;
struct EnemyParticle;
s32 CheckRangeOut(task *tp);
f32 fabsf(f32 value);
void ObjectDaiDest(task *tp);
void ObjectDaiExec(task *tp);
void ObjectDaiDisp(task *tp);
void StackedLayerInitChild(task *tp);
extern CCL_INFO hidden_base_stage_collision_shapes_1[1];
extern CCL_INFO hidden_base_stage_collision_shapes_2[1];
s8 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 conditions);
void StackedLayerDisplay(task *tp);
void StackedLayerUpdate(task *tp);
void StackedLayerDestroy(task *tp);
void StackedLayerInitCollisionChild(task *tp);
void StackedLayerApplyMode(task *);
void StackedLayerBreak(task *);
void StackedLayerUpdateTint(task *);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
extern task_exec hiddenbase_stacked_layer_root_task_callbacks[3];
extern f32 hidden_base_stacked_layer_particle_probability;
extern f32 stacked_layer_particle_base_speed;
extern f32 stacked_layer_particle_speed_range;
extern NJS_VECTOR hiddenbase_stacked_layer_root_vectors;
extern f32 hiddenbase_stacked_layer_root_float_value;
extern f32 hiddenbase_stacked_layer_root_float_value_2;
extern Angle hiddenbase_stacked_layer_root_angle;
extern NJS_CNK_MODEL *hidden_base_vertex_models_chunk_model_table_1[2];
extern NJS_CNK_MODEL *hidden_base_vertex_models_chunk_model_table_2[2];
extern NJS_TEXLIST *hidden_base_vertex_models_texture_lists_1[2];
extern NJS_TEXLIST *hidden_base_vertex_models_texture_lists_2[2];
extern u32 hidden_base_stacked_layer_draw_unsigned_words;
void DrawTintedVertexList(NJS_CNK_MODEL *model, u32 color);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
extern f32 hidden_base_layer_bounce_factor;
extern s32 hidden_base_layer_impact_volume;
void StackedLayerQueueMode(task *tp, s32 mode);
extern ExplosionPiece_t hidden_base_debris_piece_records_debris_pieces[7];
extern f32 hidden_base_layer_debris_speed;
extern f32 hidden_base_layer_debris_height;
extern f32 hidden_base_layer_particle_size;
extern f32 hidden_base_layer_particle_height;
extern u32 hidden_base_stacked_layer_tint_unsigned_words_2;
extern s32 hidden_base_layer_break_volume;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);
void CCL_FreeWork(task *tp);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
extern CCL_INFO hidden_base_stage_collision_shapes_3;
#define LayerChildCollisionAddress (&hidden_base_stage_collision_shapes_3)
extern s32 hidden_base_layer_child_break_volume;
struct EnemyWork *EnemyAllocWork(task *tp);
void EnemyReleaseGroup(task *tp);
void FlashTaskCreateWithCount(f32 x, f32 y, f32 z, f32 size, u8 count, f32 extra);
void StackedLayerCollisionChildDestroy(task *tp);
void StackedLayerCollisionChildUpdate(task *tp);
extern u32 hidden_base_stacked_layer_tint_unsigned_words_1;
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_5;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_11;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_10;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_9;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_8;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_7;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_6;
extern u32 hidden_base_placement_target_setup_unsigned_words;
extern CCL_INFO hidden_base_stage_collision_shapes_4[1];
void ApplyChunkVertexTint(NJS_CNK_MODEL *, u32);
void PlacementTargetExecChild(task *tp);
void PlacementTargetDisplayChild(task *tp);
void PlacementTargetDisplayFlare(task *tp);
void PlacementTargetSetupDestroy(task *tp);

void ObjectDai(task *tp)
{
    taskwk *root = tp->twp;
    task *child;
    task **children;
    s32 index;
    f32 height;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectDaiDisp;
    tp->exec = ObjectDaiExec;
    tp->dest = ObjectDaiDest;
    tp->twp->btimer = 0;
    children = syCalloc(sizeof(*children),
                        (s32)fabsf(tp->twp->scl.z) % 8 + 1);
    tp->awp = (anywk *)children;
    if (!children)
        return;

    tp->twp->btimer = (u8)((s32)fabsf(tp->twp->scl.z) % 8 + 1);
    height = root->pos.y;
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        child = CreateChildTask(IM_MWK | IM_TWK, StackedLayerInitChild, tp);
        ((task **)tp->awp)[index] = child;
        if (!child) {
            DestroyTask(tp);
            return;
        }
        ((task **)tp->awp)[index]->twp->ang.x = index;
        ((task **)tp->awp)[index]->twp->wtimer =
            (((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3) == 3;
        ((task **)tp->awp)[index]->twp->smode =
            (s8)(((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3);
        ((task **)tp->awp)[index]->twp->pos = root->pos;
        ((task **)tp->awp)[index]->twp->pos.y = height;
        ((task **)tp->awp)[index]->twp->ang.y = root->ang.y;
        height += ((task **)tp->awp)[index]->twp->wtimer
                      ? 15.0f : 45.0f;
    }
}

void ObjectDaiDest(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void ObjectDaiExec(task *tp)
{
    s32 index;
    s8 conditions;

    if (CheckRangeOut(tp)) {
        return;
    }

    conditions = GetSetObjectUserFlag(tp);
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        // DEV: The original reads the layer table even after its allocation fails.
        if (((task **)tp->awp)[index]->twp->wtimer) {
            conditions |= 3u << (index * 2);
        }
    }
    SetConditionFlag(tp, conditions);
}

void ObjectDaiDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, 0.01f, 0.0f);
    njPopMatrixEx();
}

void StackedLayerInitChild(task *tp)
{
    task *firstChild;
    task *secondChild;

    tp->disp = StackedLayerDisplay;
    tp->exec = StackedLayerUpdate;
    tp->dest = StackedLayerDestroy;
    if (tp->twp->wtimer) {
        CCL_Init(tp, hidden_base_stage_collision_shapes_2, 1, 5);
    } else {
        // DEV: The original dereferences both child allocations without checking for failure.
        if (!(tp->twp->smode & 1)) {
            firstChild = CreateChildTask(IM_TWK, StackedLayerInitCollisionChild, tp);
            firstChild->twp->scl.y = 25.0f;
            firstChild->twp->btimer = 0;
        }

        if (!(tp->twp->smode & 2)) {
            secondChild = CreateChildTask(IM_TWK, StackedLayerInitCollisionChild, tp);
            secondChild->twp->scl.y = 35.0f;
            // DEV: The original uses the first child here even if bit zero skipped its creation.
            firstChild->twp->btimer = 1;
        }

        CCL_Init(tp, hidden_base_stage_collision_shapes_1, 1, 5);
    }

    tp->twp->mode = 0;
    tp->work.l = -1;
    tp->twp->scl.y = 0.0f;
    ((StackedLayerScale *)&tp->twp->scl)->tint = 0xFFFFFFFFu;
    tp->twp->scl.z = 0.0f;
    tp->twp->ang.z = 0;
}



void StackedLayerDestroy(task *tp) {}

void StackedLayerUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    f32 dx;
    f32 dz;
    f32 vx;
    f32 vz;

    StackedLayerApplyMode(tp);
    hiddenbase_stacked_layer_root_task_callbacks[tp->twp->mode](tp);
    if (!tp->twp->wtimer && tp->twp->smode && (u8)((u8)tp->twp->smode - 1) <= 1) {
        if (0.000030517578125f * (f32)rand() < hidden_base_stacked_layer_particle_probability) {
            point = work->pos;
            GolemPolarPosition(
                (Angle)((u32)work->ang.y + (u32)hiddenbase_stacked_layer_root_angle),
                hiddenbase_stacked_layer_root_float_value_2, &dx, &dz);
            point.x += dx;
            point.y += hiddenbase_stacked_layer_root_float_value;
            point.z += dz;
            velocity = hiddenbase_stacked_layer_root_vectors;
            GolemPolarPosition(
                (Angle)((u32)work->ang.y + (u32)hiddenbase_stacked_layer_root_angle),
                velocity.z, &vx, &vz);
            velocity.x = vx;
            velocity.z = vz;
            SpawnRandomPhaseParticle(&point, &velocity,
                                     stacked_layer_particle_base_speed +
                                         stacked_layer_particle_speed_range *
                                             (0.000030517578125f * (f32)rand()));
            point.x = work->pos.x - dx;
            point.z = work->pos.z - dz;
            velocity.x = -vx;
            velocity.z = -vz;
            SpawnRandomPhaseParticle(&point, &velocity,
                                     stacked_layer_particle_base_speed +
                                         stacked_layer_particle_speed_range *
                                             (0.000030517578125f * (f32)rand()));
        }
    }
    if (!tp->twp->wtimer && tp->twp->smode == 3) {
        StackedLayerBreak(tp);
        tp->twp->wtimer = 1;
        return;
    }
    CCL_Entry(tp);

    /* This task uses its speed and acceleration vectors as impulse and displacement. */
    tp->mwp->acc.x += tp->mwp->spd.x;
    tp->mwp->acc.y += tp->mwp->spd.y;
    tp->mwp->acc.z += tp->mwp->spd.z;
    tp->mwp->spd.x = 0.82f * tp->mwp->spd.x - 0.63f * tp->mwp->acc.x;
    tp->mwp->spd.y = 0.8f * tp->mwp->spd.y - 0.62f * tp->mwp->acc.y;
    tp->mwp->spd.z = 0.82f * tp->mwp->spd.z - 0.68f * tp->mwp->acc.z;
    StackedLayerUpdateTint(tp);
}

void StackedLayerDisplay(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, tp->mwp->acc.y, 0.0f);

    if (tp->twp->wtimer) {
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        njSetTexture(hidden_base_vertex_models_texture_lists_2[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(hidden_base_vertex_models_chunk_model_table_2[(s32)fabsf(parent->twp->scl.x) % 2],
                             hidden_base_stacked_layer_draw_unsigned_words);
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    } else {
        njSetTexture(hidden_base_vertex_models_texture_lists_2[(s32)fabsf(parent->twp->scl.x) % 2]);
        njCnkDrawDirectModel(hidden_base_vertex_models_chunk_model_table_2[(s32)fabsf(parent->twp->scl.x) % 2]);
        njSetTexture(hidden_base_vertex_models_texture_lists_1[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(hidden_base_vertex_models_chunk_model_table_1[(s32)fabsf(parent->twp->scl.x) % 2],
                             ((StackedLayerScale *)&tp->twp->scl)->tint);
    }
    njPopMatrixEx();
}

void StackedLayerApplyMode(task *tp)
{
    s32 pending = tp->work.l;

    if (pending != -1) {
        tp->twp->mode = (s8)pending;
        tp->work.l = -1;
    }
}

void StackedLayerQueueMode(task *tp, s32 mode)
{
    tp->work.l = mode;
}

void StackedLayerWaitForDrop(task *tp)
{
    taskwk *work = tp->twp;
    Angle *layerIndex = &work->ang.x;

    if (*layerIndex > 0) {
        task **layers = (task **)tp->ptp->awp;
        taskwk *previous = layers[*layerIndex - 1]->twp;
        f32 target = previous->pos.y;

        target += previous->wtimer ? 15.0f : 45.0f;
        if (work->pos.y > target) {
            StackedLayerQueueMode(tp, 1);
        }
    }
}

/** Drops the layer onto its lower neighbor, then kicks up dust and shakes the camera on impact. */
void StackedLayerFall(task *tp)
{
    taskwk *work = tp->twp;
    task **layers = (task **)tp->ptp->awp;
    taskwk *previous = layers[work->ang.x - 1]->twp;
    f32 target = previous->pos.y;

    target += previous->wtimer ? 15.0f : 45.0f;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= target) {
        f32 *verticalSpeed;
        f32 distance;

        work->pos.y = target;
        verticalSpeed = &tp->twp->scl.y;
        *verticalSpeed = -*verticalSpeed * hidden_base_layer_bounce_factor;
        EmitRectangularSmokeParticles(&work->pos, 5.0f, 5.0f, &work->ang,
                                4.0f, 2.0f, 1.0f);
        StackedLayerQueueMode(tp, 2);
        distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
        StartCameraShake(0, 4e+01f / distance, 1);
        /* Give the impact sound an identifier distinct from the task itself. */
        SE_CallV2_Timer(0, (const u8 *)tp + 1, 1, (s16)hidden_base_layer_impact_volume, 90, &work->pos);
    }
}

void StackedLayerSettle(task *tp)
{
    taskwk *work = tp->twp;
    task **layers = (task **)tp->ptp->awp;
    taskwk *previous = layers[work->ang.x - 1]->twp;
    f32 target = previous->pos.y;

    target += previous->wtimer ? 15.0f : 45.0f;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= target) {
        work->pos.y = target;
        StackedLayerQueueMode(tp, 0);
    }
}

/** Throws debris and replaces the intact collision with the broken layer's shape. */
void StackedLayerBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    Angle3 angles;
    NJS_VECTOR debrisVelocity;
    NJS_VECTOR particleVelocity;
    f32 ground;

    point = work->pos;
    point.y += 25.0f;
    debrisVelocity.x = 0.0f;
    debrisVelocity.y = 0.0f;
    debrisVelocity.z = 0.0f;
    ground = GetShadowPos(point.x, 1.0f + point.y, point.z, &angles);
    DebrisCreateFragmentGroup(&point, work->ang.y, hidden_base_debris_piece_records_debris_pieces, 7, hidden_base_layer_debris_speed,
                              hidden_base_layer_debris_height, ground, &debrisVelocity, 0x70);

    particleVelocity.x = particleVelocity.y = particleVelocity.z = 0.0f;
    point = work->pos;
    point.y += hidden_base_layer_particle_height;
    CreateAnimatedEnemyParticle(&point, &particleVelocity, hidden_base_layer_particle_size);
    CCL_FreeWork(tp);
    CCL_Init(tp, hidden_base_stage_collision_shapes_2, 1, 5);
    ((StackedLayerScale *)&tp->twp->scl)->tint = hidden_base_stacked_layer_tint_unsigned_words_2;
    SE_CallAtPoint(0x8015, NULL, 0, (s16)hidden_base_layer_break_volume, &work->pos);
}

void StackedLayerInitCollisionChild(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    tp->exec = StackedLayerCollisionChildUpdate;
    tp->dest = StackedLayerCollisionChildDestroy;
    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    CCL_Init(tp, LayerChildCollisionAddress, 1, 2);
    EnemyAllocWork(tp);
}

void StackedLayerCollisionChildDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
}

void StackedLayerCollisionChildUpdate(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 point;

    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    if (work->flag & 4) {
        parent->twp->smode |= 1u << tp->twp->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        point = work->pos;
        SpawnFadingPhaseParticle(&point, &velocity, 6.0f);
        FlashTaskCreateWithCount(point.x, point.y, point.z, 2e+01f, 3, 3e+01f);
        parent->mwp->spd.y += 1.0f;
        FreeTask(tp);
        SE_CallAtPoint(0x8015, 0, 0, (s16)hidden_base_layer_child_break_volume, &work->pos);
    } else {
        CCL_Entry(tp);
    }
}

void StackedLayerUpdateTint(task *tp)
{
    switch (tp->twp->ang.z) {
    case 0:
        if (tp->twp->smode) {
            tp->twp->ang.z = 1;
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = 0xFFFFFFFF;
        }
        break;
    case 1:
        tp->twp->scl.z += 0.05f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = hidden_base_stacked_layer_tint_unsigned_words_2;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(0xFFFFFFFF, hidden_base_stacked_layer_tint_unsigned_words_2,
                                                     tp->twp->scl.z);
        }
        break;
    case 2:
        tp->twp->scl.z += 0.033333335f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = hidden_base_stacked_layer_tint_unsigned_words_1;
            tp->twp->ang.z = 3;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(hidden_base_stacked_layer_tint_unsigned_words_2, hidden_base_stacked_layer_tint_unsigned_words_1,
                                                     tp->twp->scl.z);
        }
        break;
    case 3:
        tp->twp->scl.z += 0.05f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = hidden_base_stacked_layer_tint_unsigned_words_2;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(hidden_base_stacked_layer_tint_unsigned_words_1, hidden_base_stacked_layer_tint_unsigned_words_2,
                                                     tp->twp->scl.z);
        }
        break;
    }
}

void PlacementTargetPrepareModels(void)
{
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_5, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_11, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_10, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_9, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_8, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_7, hidden_base_placement_target_setup_unsigned_words);
    ApplyChunkVertexTint(&hidden_base_vertex_models_chunk_model_6, hidden_base_placement_target_setup_unsigned_words);
}

struct EnemyWork *PlacementTargetCreateChild(task *parent, NJS_POINT3 *offset, Angle yaw, s32 index)
{
    struct EnemyWork *result;
    task *child;

    result = (struct EnemyWork *)CreateChildTask(
        IM_TWK | IM_AWK, PlacementTargetExecChild, parent);
    if ((child = (task *)result) != NULL) {
        child->disp = PlacementTargetDisplayChild;
        child->disp_dely = PlacementTargetDisplayFlare;
        child->dest = PlacementTargetSetupDestroy;
        ((NJS_POINT3 *)child->awp)->x = offset->x;
        ((NJS_POINT3 *)child->awp)->y = offset->y;
        ((NJS_POINT3 *)child->awp)->z = offset->z;
        child->twp->pos.x = parent->twp->pos.x + ((NJS_POINT3 *)child->awp)->x;
        child->twp->pos.y = parent->twp->pos.y + ((NJS_POINT3 *)child->awp)->y;
        child->twp->pos.z = parent->twp->pos.z + ((NJS_POINT3 *)child->awp)->z;
        child->twp->ang.y = yaw;
        CCL_Init(child, hidden_base_stage_collision_shapes_4, 1, 2);
        result = EnemyAllocWork(child);
        child->twp->ang.x = index;
    }
    return result;
}

void PlacementTargetSetupDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
}

extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_2;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_4;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_3;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_2;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_4;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_1;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_3;

NJS_CNK_MODEL *hidden_base_vertex_models_chunk_model_table_1[2] = {&hidden_base_vertex_models_chunk_model_2, &hidden_base_vertex_models_chunk_model_4};
NJS_CNK_MODEL *hidden_base_vertex_models_chunk_model_table_2[2] = {&hidden_base_vertex_models_chunk_model_1, &hidden_base_vertex_models_chunk_model_3};
NJS_TEXLIST *hidden_base_vertex_models_texture_lists_1[2] = {&hidden_base_vertex_models_texture_list_2, &hidden_base_vertex_models_texture_list_4};
NJS_TEXLIST *hidden_base_vertex_models_texture_lists_2[2] = {&hidden_base_vertex_models_texture_list_1, &hidden_base_vertex_models_texture_list_3};

#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_5;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_6;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_7;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_8;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_9;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_10;
extern NJS_CNK_MODEL hidden_base_vertex_models_chunk_model_11;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_1;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_2;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_3;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_4;
extern NJS_TEXLIST hidden_base_vertex_models_texture_list_5;

ExplosionPiece_t hidden_base_debris_piece_records_debris_pieces[7] = {
#include "assets/stg23D/hidden_base_debris_piece_records_083e08_debris_pieces.inc"
hidden_base_debris_piece_records_083e08_debris_pieces_fields_0(&hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_5, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_11, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_10, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_9, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_8, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_7, &hidden_base_vertex_models_texture_list_5, &hidden_base_vertex_models_chunk_model_6)
};

NJS_TEXLIST *hidden_base_debris_piece_records_083e08_texture_list[6] = {
#include "assets/stg23D/hidden_base_debris_piece_records_083e08_resource_payload.inc"
    hidden_base_debris_piece_records_083e08_resource_payload_fields_0(&hidden_base_vertex_models_texture_list_2, &hidden_base_vertex_models_texture_list_4, &hidden_base_vertex_models_texture_list_1, &hidden_base_vertex_models_texture_list_3, &hidden_base_vertex_models_texture_list_5),
};

CCL_INFO hidden_base_stage_collision_shapes_1[1] = {
ASSET_hidden_base_stage_collision_shapes_1
};
CCL_INFO hidden_base_stage_collision_shapes_2[1] = {
ASSET_hidden_base_stage_collision_shapes_2
};

f32 hidden_base_layer_bounce_factor =
ASSET_lbl_23_data_83F60
;
u32 hidden_base_stacked_layer_tint_unsigned_words_1 =
ASSET_hidden_base_stacked_layer_tint_unsigned_words_1
;
u32 hidden_base_stacked_layer_tint_unsigned_words_2 =
ASSET_hidden_base_stacked_layer_tint_unsigned_words_2
;
u32 hidden_base_stacked_layer_draw_unsigned_words =
ASSET_hidden_base_stacked_layer_draw_unsigned_words
;
u32 hidden_base_placement_target_setup_unsigned_words =
ASSET_hidden_base_placement_target_setup_unsigned_words
;
f32 hidden_base_stacked_layer_particle_probability =
ASSET_lbl_23_data_83F74
;

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"

extern void StackedLayerWaitForDrop(task *);
extern void StackedLayerFall(task *);
extern void StackedLayerSettle(task *);

Float stacked_layer_particle_base_speed =
ASSET_shared_explosion_controls_float_values_1
;

Float stacked_layer_particle_speed_range =
ASSET_shared_explosion_controls_float_values_2
;

NJS_VECTOR hiddenbase_stacked_layer_root_vectors = {
ASSET_lbl_23_data_83F80
};

Float hiddenbase_stacked_layer_root_float_value =
ASSET_shared_explosion_controls_float_values_3
;

Float hiddenbase_stacked_layer_root_float_value_2 =
ASSET_shared_explosion_controls_float_values_4
;

Sint32 hiddenbase_stacked_layer_root_angle =
ASSET_shared_explosion_controls_signed_words
;

Sint32 hidden_base_layer_break_volume =
ASSET_hidden_base_explosion_controls_signed_words_1
;

Sint32 hidden_base_layer_child_break_volume =
ASSET_hidden_base_explosion_controls_signed_words_2
;

Sint32 hidden_base_layer_impact_volume =
ASSET_hidden_base_explosion_controls_signed_words_3
;

task_exec hiddenbase_stacked_layer_root_task_callbacks[3] = {StackedLayerWaitForDrop, StackedLayerFall, StackedLayerSettle};

Float hidden_base_layer_debris_speed =
ASSET_lbl_23_data_83FB0
;

Float hidden_base_layer_debris_height =
ASSET_lbl_23_data_83FB4
;

Float hidden_base_layer_particle_size =
ASSET_lbl_23_data_83FB8
;

Float hidden_base_layer_particle_height =
ASSET_lbl_23_data_83FBC
;

CCL_INFO hidden_base_stage_collision_shapes_3 = {
ASSET_hidden_base_stage_collision_shapes_3
};
CCL_INFO hidden_base_stage_collision_shapes_4[1] = {
ASSET_hidden_base_stage_collision_shapes_4
};
