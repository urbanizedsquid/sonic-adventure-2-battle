/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <MAIN/ninja_chunk_motion_local.h>
extern NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model;
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);

void CapsuleBombDrawModel(task *tp)
{
    njCnkDrawDirectModel(eternal_engine_2p_capsule_rotor_model.model);
}


#include <include/STAGE/stg29_tails_vs_eggman_2/capsule_bomb.h>
#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_1;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_7;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_6;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_5;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_2;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_4;

void CapsuleBombDrawModel(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void late_EntryDrawTaskAtWithMatrix(task *tp, const NJS_POINT3 *center, task_exec draw, f32 radius);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

extern const f32 eggman_tails_2_stage_lifecycle_constants_float_zero;
extern const f32 ewvstw2_lifecycle_constants_float_value_4;

void CapsuleBombDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 rawFade;
    NJS_POINT3 transformed;
    f32 amount;
    f32 offset;
    u32 color;
    u32 index;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT **child;
    GJS_MODEL *model;
    Sint16 *material;
    njCalcPoint(NULL, &work->pos, &transformed);
    transformed.z = -transformed.z;
    if ((transformed.z < -50.0f) || (transformed.z > 500.0f))
        return;
    njPushMatrixEx();
    njSetTexture(&eggman_tails_2_model_resources_texture_list_2);
    switch (work->mode) {
    case 1:
        amount = (f32)work->wtimer / ewvstw2_lifecycle_constants_float_value_4;
        amount *= amount;
        if (amount > 1.0f)
            amount = 1.0f;
        if (amount < eggman_tails_2_stage_lifecycle_constants_float_zero)
            amount = eggman_tails_2_stage_lifecycle_constants_float_zero;
        amount = 1.0f - amount;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * amount), work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(eggman_tails_2_model_resources_geometry_object_7.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(eggman_tails_2_model_resources_geometry_object_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;

    case 2:
        if (work->wtimer < 30) {
            f32 raw = 1.0f - (f32)work->wtimer / 30.0f;
            rawFade = raw;
            amount = raw;
            if (rawFade > 1.0f)
                amount = 1.0f;
            if (amount < eggman_tails_2_stage_lifecycle_constants_float_zero)
                amount = eggman_tails_2_stage_lifecycle_constants_float_zero;
            color = InterpolatePackedColors(0xFF1010, 0xFFFFFFFF, amount);
            njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
            njRotateY(NULL, work->ang.y);
            late_DrawModelColor(eggman_tails_2_model_resources_geometry_object_7.model, color);
            late_DrawModelColor(eggman_tails_2_model_resources_geometry_object_6.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

    njSetTexture(&eggman_tails_2_model_resources_texture_list_1);
    if ((work->mode == 0) || ((work->mode == 1) && (work->wtimer < 1))) {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + (sa2GameState.stageFrameCount * 224));
        model = eggman_tails_2_model_resources_geometry_object_5.model;
        late_EntryDrawTaskAtWithMatrix(tp, &model->center, CapsuleBombDrawModel, 15.0f + model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100) {
        index = (sa2GameState.stageFrameCount >> 1) % 13;
        offset = fabsf(work->scl.y);
        njTranslate(NULL, work->pos.x, work->scl.z + offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &eggman_tails_2_model_resources_chunk_object_2)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        // DEV: MWCC sets the null matrix argument before loading the shared zero once for X and Z.
        njTranslate(NULL, *(const f32 *)&eggman_tails_2_stage_lifecycle_constants_float_zero,
                    (*child)->pos.y, eggman_tails_2_stage_lifecycle_constants_float_zero);
        njCnkDrawDirectModel((*child)->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->scl.z - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &eggman_tails_2_model_resources_chunk_object_4)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, *(const f32 *)&eggman_tails_2_stage_lifecycle_constants_float_zero,
                    (*child)->pos.y, eggman_tails_2_stage_lifecycle_constants_float_zero);
        njCnkDrawDirectModel((*child)->model);
    }
    njPopMatrixEx();
}

#include <samt/core.h>
#include <MAIN/rumble_api.h>
#include <samt/sonic/task.h>

extern char TaVibExecTaskName[];

void TaVibExec(task *tp)
{
    taskwk *work = tp->twp;

    if (work->wtimer == work->btimer) {
        SetPlayerRumble(work->mode, tp->work.l, work->ang.x, 0);
    }

    work->wtimer--;
    if (work->wtimer == 0) {
        work->wtimer = work->btimer;
        work->smode--;
        if (work->smode == 0) {
            FreeTask(tp);
        }
    }
}


void CreateTaVib(s32 player, s32 intensity, s32 repeats, s32 interval, s32 frequency)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, TaVibExec, TaVibExecTaskName);

    if (tp) {
        taskwk *work = tp->twp;

        work->smode = (s8)repeats;
        work->btimer = (u8)interval;
        work->wtimer = work->btimer;
        tp->work.l = intensity;
        work->mode = (s8)player;
        work->ang.x = frequency;
    }
}

#include "assets/stg29D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
size_assert(CnkDiffuseStream3,60);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
size_assert(CnkDiffuseStream31,508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[83];
    Uint32 end;
} CnkDiffuseStream83;
size_assert(CnkDiffuseStream83,1340);
extern char eggman_tails_2_miu128_cg017_label_2[13];
extern char eggman_tails_2_miu128_cg022_label_2[13];
extern char eggman_tails_2_miu32_ee001_label_2[12];
extern char eggman_tails_2_miu64_cg003_label_2[12];
extern char eggman_tails_2_miu64_cg004_label_2[12];
extern char eggman_tails_2_miu64_cg009_label_3[12];
extern char eggman_tails_2_miu64_cg012_label_2[12];
extern char eggman_tails_2_miu64_ee003_label_2[12];
extern char eggman_tails_2_miu64_ee004_label_2[12];
extern char eggman_tails_2_tx_poison001_label_2[13];
extern char eggman_tails_2_tx_poison002_label_2[13];
extern char eggman_tails_2_tx_poison003_label_2[13];
extern char eggman_tails_2_tx_poison004_label_2[13];
extern char eggman_tails_2_tx_poison005_label_2[13];
extern char eggman_tails_2_tx_poison006_label_2[13];
extern char eggman_tails_2_tx_poison007_label_2[13];
extern char eggman_tails_2_tx_poison008_label_2[13];
extern char eggman_tails_2_tx_poison009_label_2[13];
extern char eggman_tails_2_tx_poison010_label_2[13];
extern char eggman_tails_2_tx_poison011_label_2[13];
extern char eggman_tails_2_tx_poison012_label_2[13];
extern char eggman_tails_2_tx_poison013_label_2[13];
extern NJS_TEXNAME eggman_tails_2_model_resources_texture_list_1_names[22];
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_1;
extern NJS_POINT3 eggman_tails_2_model_resources_points_1[6];
extern Uint32 eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX eggman_tails_2_model_resources_textures_1[6];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_1[10];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_1[1];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_1_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_1;
extern NJS_POINT3 eggman_tails_2_model_resources_points_2[31];
extern Uint32 eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays_2_components[31];
extern NJS_TEX eggman_tails_2_model_resources_textures_2[62];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_2[10];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_4[1];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_2_1_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_2_2_display_list[128];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_2_3_display_list[128];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_2[3];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_2_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_2;
extern NJS_POINT3 eggman_tails_2_model_resources_points_3[6];
extern Uint32 eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays_2_components[6];
extern NJS_TEX eggman_tails_2_model_resources_textures_3[6];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_5[10];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_3[1];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_3_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_3;
extern NJS_POINT3 eggman_tails_2_model_resources_points_4[31];
extern Uint32 eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays_2_components[31];
extern NJS_TEX eggman_tails_2_model_resources_textures_4[62];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_6[10];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_7[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_8[1];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_4_1_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_4_2_display_list[128];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_4_3_display_list[128];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_4[3];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_4_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_4;
extern NJS_POINT3 eggman_tails_2_model_resources_points_5[83];
extern Uint32 eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays_2_components[83];
extern NJS_TEX eggman_tails_2_model_resources_textures_5[146];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_9[10];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_10[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_11[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_14[1];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_1_display_list[128];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_2_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_3_display_list[96];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_4_display_list[128];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_5_display_list[128];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_5_6_display_list[96];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_5[6];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_5_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_5;
extern Sint16 eggman_tails_2_model_resources_chunk_object_1_model_polygon_list[32];
extern CnkDiffuseStream6 eggman_tails_2_model_resources_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_1;
extern Sint16 eggman_tails_2_model_resources_chunk_object_2_model_polygon_list[222];
extern CnkDiffuseStream31 eggman_tails_2_model_resources_vertex_list_2;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_2;
extern Sint16 eggman_tails_2_model_resources_chunk_object_3_model_polygon_list[32];
extern CnkDiffuseStream6 eggman_tails_2_model_resources_vertex_list_3;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_3;
extern Sint16 eggman_tails_2_model_resources_chunk_object_4_model_polygon_list[222];
extern CnkDiffuseStream31 eggman_tails_2_model_resources_vertex_list_4;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_4;
extern Sint16 eggman_tails_2_model_resources_chunk_model_5_polygon_list[506];
extern CnkDiffuseStream83 eggman_tails_2_model_resources_vertex_list_5;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_5;
extern NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model;
extern NJS_TEXNAME eggman_tails_2_model_resources_texture_list_2_names[4];
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_2;
extern NJS_POINT3 eggman_tails_2_model_resources_points_6[26];
extern Uint32 eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays_2_components[26];
extern NJS_TEX eggman_tails_2_model_resources_textures_6[52];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_15[10];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_16[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_17[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_18[1];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_6_1_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_6_2_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_6_3_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_6_4_display_list[64];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_6[4];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_6_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_6;
extern NJS_POINT3 eggman_tails_2_model_resources_points_7[26];
extern Uint32 eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays_2_components[26];
extern NJS_TEX eggman_tails_2_model_resources_textures_7[52];
extern GJS_ARRAY eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_19[10];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_20[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_21[1];
extern GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_22[1];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_7_1_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_7_2_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_7_3_display_list[64];
extern Uint8 eggman_tails_2_model_resources_geometry_meshes_7_4_display_list[64];
extern GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_7[4];
extern GJS_MODEL eggman_tails_2_model_resources_geometry_object_7_model;
extern GJS_OBJECT eggman_tails_2_model_resources_geometry_object_7;
extern char eggman_tails_2_miu64_ee002_label_2[12];
extern NJS_TEXNAME eggman_tails_2_model_resources_texture_list_3_names[1];
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_3;
extern Sint16 eggman_tails_2_model_resources_chunk_model_6_polygon_list[26];
extern CnkDiffuseStream4 eggman_tails_2_model_resources_vertex_list_6;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_6;
extern NJS_TEXNAME eggman_tails_2_model_resources_texture_list_4_names[1];
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_4;
extern Sint16 eggman_tails_2_model_resources_chunk_model_7_polygon_list[24];
extern CnkDiffuseStream3 eggman_tails_2_model_resources_vertex_list_7;
extern NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_7;

char eggman_tails_2_miu128_cg017_label_2[13] __attribute__((aligned(4))) = "miu128_cg017";

char eggman_tails_2_miu128_cg022_label_2[13] __attribute__((aligned(4))) = "miu128_cg022";

char eggman_tails_2_miu32_ee001_label_2[12] __attribute__((aligned(4))) = "miu32_ee001";

char eggman_tails_2_miu64_cg003_label_2[12] __attribute__((aligned(4))) = "miu64_cg003";

char eggman_tails_2_miu64_cg004_label_2[12] __attribute__((aligned(4))) = "miu64_cg004";

char eggman_tails_2_miu64_cg009_label_3[12] __attribute__((aligned(4))) = "miu64_cg009";

char eggman_tails_2_miu64_cg012_label_2[12] __attribute__((aligned(4))) = "miu64_cg012";

char eggman_tails_2_miu64_ee003_label_2[12] __attribute__((aligned(4))) = "miu64_ee003";

char eggman_tails_2_miu64_ee004_label_2[12] __attribute__((aligned(4))) = "miu64_ee004";

char eggman_tails_2_tx_poison001_label_2[13] __attribute__((aligned(4))) = "tx_poison001";

char eggman_tails_2_tx_poison002_label_2[13] __attribute__((aligned(4))) = "tx_poison002";

char eggman_tails_2_tx_poison003_label_2[13] __attribute__((aligned(4))) = "tx_poison003";

char eggman_tails_2_tx_poison004_label_2[13] __attribute__((aligned(4))) = "tx_poison004";

char eggman_tails_2_tx_poison005_label_2[13] __attribute__((aligned(4))) = "tx_poison005";

char eggman_tails_2_tx_poison006_label_2[13] __attribute__((aligned(4))) = "tx_poison006";

char eggman_tails_2_tx_poison007_label_2[13] __attribute__((aligned(4))) = "tx_poison007";

char eggman_tails_2_tx_poison008_label_2[13] __attribute__((aligned(4))) = "tx_poison008";

char eggman_tails_2_tx_poison009_label_2[13] __attribute__((aligned(4))) = "tx_poison009";

char eggman_tails_2_tx_poison010_label_2[13] __attribute__((aligned(4))) = "tx_poison010";

char eggman_tails_2_tx_poison011_label_2[13] __attribute__((aligned(4))) = "tx_poison011";

char eggman_tails_2_tx_poison012_label_2[13] __attribute__((aligned(4))) = "tx_poison012";

char eggman_tails_2_tx_poison013_label_2[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME eggman_tails_2_model_resources_texture_list_1_names[22] = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_1_names.inc"
    { eggman_tails_2_model_resources_texture_list_1_names_fields_0(eggman_tails_2_miu128_cg017_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_1(eggman_tails_2_miu128_cg022_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_2(eggman_tails_2_miu32_ee001_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_3(eggman_tails_2_miu64_cg003_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_4(eggman_tails_2_miu64_cg004_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_5(eggman_tails_2_miu64_cg009_label_3) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_6(eggman_tails_2_miu64_cg012_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_7(eggman_tails_2_miu64_ee003_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_8(eggman_tails_2_miu64_ee004_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_9(eggman_tails_2_tx_poison001_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_10(eggman_tails_2_tx_poison002_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_11(eggman_tails_2_tx_poison003_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_12(eggman_tails_2_tx_poison004_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_13(eggman_tails_2_tx_poison005_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_14(eggman_tails_2_tx_poison006_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_15(eggman_tails_2_tx_poison007_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_16(eggman_tails_2_tx_poison008_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_17(eggman_tails_2_tx_poison009_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_18(eggman_tails_2_tx_poison010_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_19(eggman_tails_2_tx_poison011_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_20(eggman_tails_2_tx_poison012_label_2) },
    { eggman_tails_2_model_resources_texture_list_1_names_fields_21(eggman_tails_2_tx_poison013_label_2) },
};

NJS_TEXLIST eggman_tails_2_model_resources_texture_list_1 = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_1.inc"
    eggman_tails_2_model_resources_texture_list_1_fields_0(eggman_tails_2_model_resources_texture_list_1_names)
};

NJS_POINT3 eggman_tails_2_model_resources_points_1[6] = {
ASSET_eggman_tails_2_model_resources_points_1
};

Uint32 eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_1[6] = {
ASSET_eggman_tails_2_model_resources_textures_1
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_1_model_vertex_arrays.inc"
    resources_geometry_object_1_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_1, eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_1),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_1[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_1
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_1_1_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_1[1] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_1.inc"
    { eggman_tails_2_model_resources_geometry_meshes_1_fields_0(eggman_tails_2_model_resources_geometry_materials_1, eggman_tails_2_model_resources_geometry_meshes_1_1_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_1_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_1_model.inc"
    eggman_tails_2_model_resources_geometry_object_1_model_fields_0(eggman_tails_2_model_resources_geometry_object_1_model_vertex_arrays, NULL, eggman_tails_2_model_resources_geometry_meshes_1, NULL)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_1 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_1.inc"
    eggman_tails_2_model_resources_geometry_object_1_fields_0(&eggman_tails_2_model_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_2_model_resources_points_2[31] = {
ASSET_eggman_tails_2_model_resources_points_2
};

Uint32 eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays_2_components[31] = {
ASSET_eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_2[62] = {
ASSET_eggman_tails_2_model_resources_textures_2
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_2_model_vertex_arrays.inc"
    resources_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_2, eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_2),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_2[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_2
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_3[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_3
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_4[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_4
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_2_1_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_2_2_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_2_3_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_2[3] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_2.inc"
    { eggman_tails_2_model_resources_geometry_meshes_2_fields_0(eggman_tails_2_model_resources_geometry_materials_2, eggman_tails_2_model_resources_geometry_meshes_2_1_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_2_fields_1(eggman_tails_2_model_resources_geometry_materials_3, eggman_tails_2_model_resources_geometry_meshes_2_2_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_2_fields_2(eggman_tails_2_model_resources_geometry_materials_4, eggman_tails_2_model_resources_geometry_meshes_2_3_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_2_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_2_model.inc"
    eggman_tails_2_model_resources_geometry_object_2_model_fields_0(eggman_tails_2_model_resources_geometry_object_2_model_vertex_arrays, NULL, eggman_tails_2_model_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_2 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_2.inc"
    eggman_tails_2_model_resources_geometry_object_2_fields_0(&eggman_tails_2_model_resources_geometry_object_2_model, &eggman_tails_2_model_resources_geometry_object_1, NULL)
};

NJS_POINT3 eggman_tails_2_model_resources_points_3[6] = {
ASSET_eggman_tails_2_model_resources_points_3
};

Uint32 eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays_2_components[6] = {
ASSET_eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_3[6] = {
ASSET_eggman_tails_2_model_resources_textures_3
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_3_model_vertex_arrays.inc"
    resources_geometry_object_3_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_3, eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_3),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_5[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_5
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_3_1_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_3[1] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_3.inc"
    { eggman_tails_2_model_resources_geometry_meshes_3_fields_0(eggman_tails_2_model_resources_geometry_materials_5, eggman_tails_2_model_resources_geometry_meshes_3_1_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_3_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_3_model.inc"
    eggman_tails_2_model_resources_geometry_object_3_model_fields_0(eggman_tails_2_model_resources_geometry_object_3_model_vertex_arrays, NULL, eggman_tails_2_model_resources_geometry_meshes_3, NULL)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_3 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_3.inc"
    eggman_tails_2_model_resources_geometry_object_3_fields_0(&eggman_tails_2_model_resources_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_2_model_resources_points_4[31] = {
ASSET_eggman_tails_2_model_resources_points_4
};

Uint32 eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays_2_components[31] = {
ASSET_eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_4[62] = {
ASSET_eggman_tails_2_model_resources_textures_4
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_4_model_vertex_arrays.inc"
    resources_geometry_object_4_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_4, eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_4),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_6[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_6
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_7[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_7
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_8[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_8
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_4_1_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_4_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_4_2_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_4_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_4_3_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_4[3] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_4.inc"
    { eggman_tails_2_model_resources_geometry_meshes_4_fields_0(eggman_tails_2_model_resources_geometry_materials_6, eggman_tails_2_model_resources_geometry_meshes_4_1_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_4_fields_1(eggman_tails_2_model_resources_geometry_materials_7, eggman_tails_2_model_resources_geometry_meshes_4_2_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_4_fields_2(eggman_tails_2_model_resources_geometry_materials_8, eggman_tails_2_model_resources_geometry_meshes_4_3_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_4_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_4_model.inc"
    eggman_tails_2_model_resources_geometry_object_4_model_fields_0(eggman_tails_2_model_resources_geometry_object_4_model_vertex_arrays, NULL, eggman_tails_2_model_resources_geometry_meshes_4, NULL)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_4 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_4.inc"
    eggman_tails_2_model_resources_geometry_object_4_fields_0(&eggman_tails_2_model_resources_geometry_object_4_model, &eggman_tails_2_model_resources_geometry_object_3, &eggman_tails_2_model_resources_geometry_object_2)
};

NJS_POINT3 eggman_tails_2_model_resources_points_5[83] = {
ASSET_eggman_tails_2_model_resources_points_5
};

Uint32 eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays_2_components[83] = {
ASSET_eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_5[146] = {
ASSET_eggman_tails_2_model_resources_textures_5
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_5_model_vertex_arrays.inc"
    resources_geometry_object_5_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_5, eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_5),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_9[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_9
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_10[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_10
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_11[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_11
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_12[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_12
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_13[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_13
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_14[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_14
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_1_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_2_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_3_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_4_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_5_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_5_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_5_6_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_5[6] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_5.inc"
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_0(eggman_tails_2_model_resources_geometry_materials_9, eggman_tails_2_model_resources_geometry_meshes_5_1_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_1(eggman_tails_2_model_resources_geometry_materials_10, eggman_tails_2_model_resources_geometry_meshes_5_2_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_2(eggman_tails_2_model_resources_geometry_materials_11, eggman_tails_2_model_resources_geometry_meshes_5_3_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_3(eggman_tails_2_model_resources_geometry_materials_12, eggman_tails_2_model_resources_geometry_meshes_5_4_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_4(eggman_tails_2_model_resources_geometry_materials_13, eggman_tails_2_model_resources_geometry_meshes_5_5_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_5_fields_5(eggman_tails_2_model_resources_geometry_materials_14, eggman_tails_2_model_resources_geometry_meshes_5_6_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_5_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_5_model.inc"
    eggman_tails_2_model_resources_geometry_object_5_model_fields_0(eggman_tails_2_model_resources_geometry_object_5_model_vertex_arrays, NULL, NULL, eggman_tails_2_model_resources_geometry_meshes_5)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_5 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_5.inc"
    eggman_tails_2_model_resources_geometry_object_5_fields_0(&eggman_tails_2_model_resources_geometry_object_5_model, &eggman_tails_2_model_resources_geometry_object_4, NULL)
};

Sint16 eggman_tails_2_model_resources_chunk_object_1_model_polygon_list[32] = {
ASSET_eggman_tails_2_model_resources_chunk_object_1_model_polygon_list
};

CnkDiffuseStream6 eggman_tails_2_model_resources_vertex_list_1 = {
ASSET_eggman_tails_2_model_resources_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_1_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_1_model.inc"
    eggman_tails_2_model_resources_chunk_object_1_model_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_1, eggman_tails_2_model_resources_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_1 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_1.inc"
    eggman_tails_2_model_resources_chunk_object_1_fields_0(&eggman_tails_2_model_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 eggman_tails_2_model_resources_chunk_object_2_model_polygon_list[222] = {
ASSET_eggman_tails_2_model_resources_chunk_object_2_model_polygon_list
};

CnkDiffuseStream31 eggman_tails_2_model_resources_vertex_list_2 = {
ASSET_eggman_tails_2_model_resources_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_2_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_2_model.inc"
    eggman_tails_2_model_resources_chunk_object_2_model_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_2, eggman_tails_2_model_resources_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_2 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_2.inc"
    eggman_tails_2_model_resources_chunk_object_2_fields_0(&eggman_tails_2_model_resources_chunk_object_2_model, &eggman_tails_2_model_resources_chunk_object_1, NULL)
};

Sint16 eggman_tails_2_model_resources_chunk_object_3_model_polygon_list[32] = {
ASSET_eggman_tails_2_model_resources_chunk_object_3_model_polygon_list
};

CnkDiffuseStream6 eggman_tails_2_model_resources_vertex_list_3 = {
ASSET_eggman_tails_2_model_resources_vertex_list_3
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_3_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_3_model.inc"
    eggman_tails_2_model_resources_chunk_object_3_model_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_3, eggman_tails_2_model_resources_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_3 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_3.inc"
    eggman_tails_2_model_resources_chunk_object_3_fields_0(&eggman_tails_2_model_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 eggman_tails_2_model_resources_chunk_object_4_model_polygon_list[222] = {
ASSET_eggman_tails_2_model_resources_chunk_object_4_model_polygon_list
};

CnkDiffuseStream31 eggman_tails_2_model_resources_vertex_list_4 = {
ASSET_eggman_tails_2_model_resources_vertex_list_4
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_object_4_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_4_model.inc"
    eggman_tails_2_model_resources_chunk_object_4_model_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_4, eggman_tails_2_model_resources_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT eggman_tails_2_model_resources_chunk_object_4 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_object_4.inc"
    eggman_tails_2_model_resources_chunk_object_4_fields_0(&eggman_tails_2_model_resources_chunk_object_4_model, &eggman_tails_2_model_resources_chunk_object_3, &eggman_tails_2_model_resources_chunk_object_2)
};

Sint16 eggman_tails_2_model_resources_chunk_model_5_polygon_list[506] = {
ASSET_eggman_tails_2_model_resources_chunk_model_5_polygon_list
};

CnkDiffuseStream83 eggman_tails_2_model_resources_vertex_list_5 = {
ASSET_eggman_tails_2_model_resources_vertex_list_5
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_5 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_model_5.inc"
    eggman_tails_2_model_resources_chunk_model_5_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_5, eggman_tails_2_model_resources_chunk_model_5_polygon_list)
};

NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model = {
#include "assets/stg29D/shared_model_resources_chunk_objects_copy.inc"
    shared_model_resources_chunk_objects_copy_fields_0(&eggman_tails_2_model_resources_chunk_model_5, &eggman_tails_2_model_resources_chunk_object_4, NULL)
};

NJS_TEXNAME eggman_tails_2_model_resources_texture_list_2_names[4] = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_2_names.inc"
    { eggman_tails_2_model_resources_texture_list_2_names_fields_0(eggman_tails_2_miu128_cg017_label_2) },
    { eggman_tails_2_model_resources_texture_list_2_names_fields_1(eggman_tails_2_miu128_cg022_label_2) },
    { eggman_tails_2_model_resources_texture_list_2_names_fields_2(eggman_tails_2_miu64_cg003_label_2) },
    { eggman_tails_2_model_resources_texture_list_2_names_fields_3(eggman_tails_2_miu64_cg004_label_2) },
};

NJS_TEXLIST eggman_tails_2_model_resources_texture_list_2 = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_2.inc"
    eggman_tails_2_model_resources_texture_list_2_fields_0(eggman_tails_2_model_resources_texture_list_2_names)
};

NJS_POINT3 eggman_tails_2_model_resources_points_6[26] = {
ASSET_eggman_tails_2_model_resources_points_6
};

Uint32 eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays_2_components[26] = {
ASSET_eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_6[52] = {
ASSET_eggman_tails_2_model_resources_textures_6
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_6_model_vertex_arrays.inc"
    resources_geometry_object_6_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_6, eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_6),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_15[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_15
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_16[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_16
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_17[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_17
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_18[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_18
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_6_1_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_6_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_6_2_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_6_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_6_3_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_6_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_6_4_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_6[4] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_6.inc"
    { eggman_tails_2_model_resources_geometry_meshes_6_fields_0(eggman_tails_2_model_resources_geometry_materials_15, eggman_tails_2_model_resources_geometry_meshes_6_1_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_6_fields_1(eggman_tails_2_model_resources_geometry_materials_16, eggman_tails_2_model_resources_geometry_meshes_6_2_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_6_fields_2(eggman_tails_2_model_resources_geometry_materials_17, eggman_tails_2_model_resources_geometry_meshes_6_3_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_6_fields_3(eggman_tails_2_model_resources_geometry_materials_18, eggman_tails_2_model_resources_geometry_meshes_6_4_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_6_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_6_model.inc"
    eggman_tails_2_model_resources_geometry_object_6_model_fields_0(eggman_tails_2_model_resources_geometry_object_6_model_vertex_arrays, NULL, NULL, eggman_tails_2_model_resources_geometry_meshes_6)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_6 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_6.inc"
    eggman_tails_2_model_resources_geometry_object_6_fields_0(&eggman_tails_2_model_resources_geometry_object_6_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_2_model_resources_points_7[26] = {
ASSET_eggman_tails_2_model_resources_points_7
};

Uint32 eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays_2_components[26] = {
ASSET_eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_2_model_resources_textures_7[52] = {
ASSET_eggman_tails_2_model_resources_textures_7
};

GJS_ARRAY eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_model/resources_geometry_object_7_model_vertex_arrays.inc"
    resources_geometry_object_7_model_vertex_arrays_fields_0(eggman_tails_2_model_resources_points_7, eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays_2_components, eggman_tails_2_model_resources_textures_7),
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_19[10] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_19
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_20[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_20
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_21[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_21
};

GJS_MATERIAL eggman_tails_2_model_resources_geometry_materials_22[1] = {
ASSET_eggman_tails_2_model_resources_geometry_materials_22
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_7_1_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_7_2_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_7_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_7_3_display_list
};

Uint8 eggman_tails_2_model_resources_geometry_meshes_7_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_model_resources_geometry_meshes_7_4_display_list
};

GJS_MESHSET eggman_tails_2_model_resources_geometry_meshes_7[4] = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_meshes_7.inc"
    { eggman_tails_2_model_resources_geometry_meshes_7_fields_0(eggman_tails_2_model_resources_geometry_materials_19, eggman_tails_2_model_resources_geometry_meshes_7_1_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_7_fields_1(eggman_tails_2_model_resources_geometry_materials_20, eggman_tails_2_model_resources_geometry_meshes_7_2_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_7_fields_2(eggman_tails_2_model_resources_geometry_materials_21, eggman_tails_2_model_resources_geometry_meshes_7_3_display_list) },
    { eggman_tails_2_model_resources_geometry_meshes_7_fields_3(eggman_tails_2_model_resources_geometry_materials_22, eggman_tails_2_model_resources_geometry_meshes_7_4_display_list) },
};

GJS_MODEL eggman_tails_2_model_resources_geometry_object_7_model = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_7_model.inc"
    eggman_tails_2_model_resources_geometry_object_7_model_fields_0(eggman_tails_2_model_resources_geometry_object_7_model_vertex_arrays, NULL, NULL, eggman_tails_2_model_resources_geometry_meshes_7)
};

GJS_OBJECT eggman_tails_2_model_resources_geometry_object_7 = {
#include "assets/stg29D/eggman_tails_2_model_resources_geometry_object_7.inc"
    eggman_tails_2_model_resources_geometry_object_7_fields_0(&eggman_tails_2_model_resources_geometry_object_7_model, NULL, &eggman_tails_2_model_resources_geometry_object_6)
};

char eggman_tails_2_miu64_ee002_label_2[12] __attribute__((aligned(4))) = "miu64_ee002";

NJS_TEXNAME eggman_tails_2_model_resources_texture_list_3_names[1] = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_3_names.inc"
    { eggman_tails_2_model_resources_texture_list_3_names_fields_0(eggman_tails_2_miu64_ee002_label_2) },
};

NJS_TEXLIST eggman_tails_2_model_resources_texture_list_3 = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_3.inc"
    eggman_tails_2_model_resources_texture_list_3_fields_0(eggman_tails_2_model_resources_texture_list_3_names)
};

Sint16 eggman_tails_2_model_resources_chunk_model_6_polygon_list[26] = {
ASSET_eggman_tails_2_model_resources_chunk_model_6_polygon_list
};

CnkDiffuseStream4 eggman_tails_2_model_resources_vertex_list_6 = {
ASSET_eggman_tails_2_model_resources_vertex_list_6
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_6 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_model_6.inc"
    eggman_tails_2_model_resources_chunk_model_6_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_6, eggman_tails_2_model_resources_chunk_model_6_polygon_list)
};

NJS_TEXNAME eggman_tails_2_model_resources_texture_list_4_names[1] = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_4_names.inc"
    { eggman_tails_2_model_resources_texture_list_4_names_fields_0(eggman_tails_2_miu64_ee002_label_2) },
};

NJS_TEXLIST eggman_tails_2_model_resources_texture_list_4 = {
#include "assets/stg29D/eggman_tails_2_model_resources_texture_list_4.inc"
    eggman_tails_2_model_resources_texture_list_4_fields_0(eggman_tails_2_model_resources_texture_list_4_names)
};

Sint16 eggman_tails_2_model_resources_chunk_model_7_polygon_list[24] = {
ASSET_eggman_tails_2_model_resources_chunk_model_7_polygon_list
};

CnkDiffuseStream3 eggman_tails_2_model_resources_vertex_list_7 = {
ASSET_eggman_tails_2_model_resources_vertex_list_7
};

NJS_CNK_MODEL eggman_tails_2_model_resources_chunk_model_7 = {
#include "assets/stg29D/eggman_tails_2_model_resources_chunk_model_7.inc"
    eggman_tails_2_model_resources_chunk_model_7_fields_0((Sint32*)&eggman_tails_2_model_resources_vertex_list_7, eggman_tails_2_model_resources_chunk_model_7_polygon_list)
};

/* Collision and model parameters following the stage model bank. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_1;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_3;
extern NJS_TEXLIST eggman_tails_2_model_resources_texture_list_4;
extern NJS_TEXLIST* ewvstw2_chunk_object_model_draw_inc_texture_list_pointers[5];
extern CCL_INFO eggman_tails_2_model_resources_collision_shapes_1[3];
extern CCL_INFO eggman_tails_2_model_resources_collision_shapes_2[1];

NJS_TEXLIST* ewvstw2_chunk_object_model_draw_inc_texture_list_pointers[5] = { &eggman_tails_2_model_resources_texture_list_1, &eggman_tails_2_model_resources_texture_list_4, &eggman_tails_2_model_resources_texture_list_3, &eggman_tails_2_model_resources_texture_list_2, NULL };

CCL_INFO eggman_tails_2_model_resources_collision_shapes_1[3] = {
ASSET_eggman_tails_2_model_resources_collision_shapes_1
};

CCL_INFO eggman_tails_2_model_resources_collision_shapes_2[1] = {
ASSET_eggman_tails_2_model_resources_collision_shapes_2
};
