/** Egg Quarters propeller scenery and the stage's two patrol robot spawns. */
#include "assets/stg26D/o_propeller2.inc"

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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[91];
    Uint32 end;
} CnkDiffuseStream91;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream91[(sizeof(CnkDiffuseStream91) == 1468) ? 1 : -1];
extern char egg_quarters_dz_eq_coffin_top128_label_3[20];
extern char egg_quarters_dz_eq_hane_text_2[11];
extern NJS_TEXNAME egg_quarters_o_propeller2_texture_list_1_names[2];
extern char egg_quarters_dz_eq_coffin_top128_label_3[20];
extern NJS_TEXLIST egg_quarters_o_propeller2_texture_list_1;
extern Sint16 egg_quarters_o_propeller2_chunk_model_1_polygons[398];
extern CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_1;
extern NJS_TEXNAME egg_quarters_o_propeller2_texture_list_2_names[2];
extern NJS_TEXLIST egg_quarters_o_propeller2_texture_list_2;
extern Sint16 egg_quarters_o_propeller2_chunk_model_2_polygons[398];
extern CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_2;
extern NJS_TEXNAME egg_quarters_o_propeller2_texture_list_3_names[2];
extern NJS_TEXLIST egg_quarters_o_propeller2_texture_list_3;
extern Sint16 egg_quarters_o_propeller2_chunk_model_3_polygons[398];
extern CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_3;

char egg_quarters_dz_eq_coffin_top128_label_3[20] __attribute__((aligned(4))) =
    "dz_eq_coffin_top128";

char egg_quarters_dz_eq_hane_text_2[11] __attribute__((aligned(4))) = "dz_eq_hane";

NJS_TEXNAME egg_quarters_o_propeller2_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_1_names.inc"
    {egg_quarters_o_propeller2_texture_list_1_names_fields_0(
        egg_quarters_dz_eq_coffin_top128_label_3)},
    {egg_quarters_o_propeller2_texture_list_1_names_fields_1(egg_quarters_dz_eq_hane_text_2)},
};

NJS_TEXLIST egg_quarters_o_propeller2_texture_list_1 = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_1.inc"
    egg_quarters_o_propeller2_texture_list_1_fields_0(
        egg_quarters_o_propeller2_texture_list_1_names)};

Sint16 egg_quarters_o_propeller2_chunk_model_1_polygons[398] = {
    ASSET_egg_quarters_o_propeller2_chunk_model_1_polygons};

CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_1_vertices = {
    ASSET_egg_quarters_o_propeller2_chunk_model_1_vertices};

NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_o_propeller2_chunk_model_1.inc"
    egg_quarters_o_propeller2_chunk_model_1_fields_0(
        (Sint32 *)&egg_quarters_o_propeller2_chunk_model_1_vertices,
        egg_quarters_o_propeller2_chunk_model_1_polygons)};

NJS_TEXNAME egg_quarters_o_propeller2_texture_list_2_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_2_names.inc"
    {egg_quarters_o_propeller2_texture_list_2_names_fields_0(
        egg_quarters_dz_eq_coffin_top128_label_3)},
    {egg_quarters_o_propeller2_texture_list_2_names_fields_1(egg_quarters_dz_eq_hane_text_2)},
};

NJS_TEXLIST egg_quarters_o_propeller2_texture_list_2 = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_2.inc"
    egg_quarters_o_propeller2_texture_list_2_fields_0(
        egg_quarters_o_propeller2_texture_list_2_names)};

Sint16 egg_quarters_o_propeller2_chunk_model_2_polygons[398] = {
    ASSET_egg_quarters_o_propeller2_chunk_model_2_polygons};

CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_2_vertices = {
    ASSET_egg_quarters_o_propeller2_chunk_model_2_vertices};

NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_o_propeller2_chunk_model_2.inc"
    egg_quarters_o_propeller2_chunk_model_2_fields_0(
        (Sint32 *)&egg_quarters_o_propeller2_chunk_model_2_vertices,
        egg_quarters_o_propeller2_chunk_model_2_polygons)};

NJS_TEXNAME egg_quarters_o_propeller2_texture_list_3_names[2] = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_3_names.inc"
    {egg_quarters_o_propeller2_texture_list_3_names_fields_0(
        egg_quarters_dz_eq_coffin_top128_label_3)},
    {egg_quarters_o_propeller2_texture_list_3_names_fields_1(egg_quarters_dz_eq_hane_text_2)},
};

NJS_TEXLIST egg_quarters_o_propeller2_texture_list_3 = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_list_3.inc"
    egg_quarters_o_propeller2_texture_list_3_fields_0(
        egg_quarters_o_propeller2_texture_list_3_names)};

Sint16 egg_quarters_o_propeller2_chunk_model_3_polygons[398] = {
    ASSET_egg_quarters_o_propeller2_chunk_model_3_polygons};

CnkDiffuseStream91 egg_quarters_o_propeller2_chunk_model_3_vertices = {
    ASSET_egg_quarters_o_propeller2_chunk_model_3_vertices};

NJS_CNK_MODEL egg_quarters_o_propeller2_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_o_propeller2_chunk_model_3.inc"
    egg_quarters_o_propeller2_chunk_model_3_fields_0(
        (Sint32 *)&egg_quarters_o_propeller2_chunk_model_3_vertices,
        egg_quarters_o_propeller2_chunk_model_3_polygons)};

typedef struct {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    NJS_DIRECT_HEAD *model;
} PropellerRenderInfo;

size_assert(PropellerRenderInfo, 16);

NJS_CNK_MODEL *egg_quarters_o_propeller2_chunk_model_table[3] = {
    &egg_quarters_o_propeller2_chunk_model_1,
    &egg_quarters_o_propeller2_chunk_model_2,
    &egg_quarters_o_propeller2_chunk_model_3,
};

NJS_TEXLIST *egg_quarters_o_propeller2_texture_lists[4] = {
#include "assets/stg26D/egg_quarters_o_propeller2_texture_lists.inc"
    egg_quarters_o_propeller2_texture_lists_fields_0(&egg_quarters_o_propeller2_texture_list_1,
                                                     &egg_quarters_o_propeller2_texture_list_2,
                                                     &egg_quarters_o_propeller2_texture_list_3),
};

CCL_INFO egg_quarters_o_propeller2_collision_shapes = {
    ASSET_egg_quarters_o_propeller2_collision_shapes};

PropellerRenderInfo egg_quarters_o_propeller2_propeller_render_info_records[3] = {
#include "assets/stg26D/egg_quarters_o_propeller2_propeller_render_info_records.inc"
    {egg_quarters_o_propeller2_propeller_render_info_records_fields_0(
        &egg_quarters_o_propeller2_texture_list_1, NULL)},
    {egg_quarters_o_propeller2_propeller_render_info_records_fields_1(
        &egg_quarters_o_propeller2_texture_list_2, NULL)},
    {egg_quarters_o_propeller2_propeller_render_info_records_fields_2(
        &egg_quarters_o_propeller2_texture_list_3, NULL)},
};

f32 egg_quarters_object_propeller2_float_three = ASSET_egg_quarters_object_propeller2_float_three;

#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

s32 egg_quarters_o_propeller2_signed_words;
extern float fabsf(float value);
extern void DrawUniformScaledDirectModel(NJS_DIRECT_HEAD *model, float scale);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, float scale);
void ObjectPropeller2Destroy(task *tp);
void ObjectPropeller2Update(task *tp);
void ObjectPropeller2Display(task *tp);

void ObjectPropeller2(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPropeller2Display;
    tp->exec = ObjectPropeller2Update;
    tp->dest = ObjectPropeller2Destroy;
    if (tp->twp->scl.y == 0.0f) {
        CCL_Init(tp, &egg_quarters_o_propeller2_collision_shapes, 1, CID_OBJECT);
        tp->twp->cwp->info->center.y *= 1.0f + tp->twp->scl.z;
        tp->twp->cwp->info->a *= 1.0f + tp->twp->scl.z;
        tp->twp->cwp->info->b *= 1.0f + tp->twp->scl.z;
        CCL_CalcRange(tp);
        work->cwp->colli_range =
            egg_quarters_object_propeller2_float_three * (1.0f + tp->twp->scl.z);
    }
}



void ObjectPropeller2Destroy(task *tp)
{
}


void ObjectPropeller2Update(task *tp)
{
    u32 stackPadding[2]; // stack padding
    if (CheckRangeOut(tp))
        return;
    if (tp->twp->scl.y == 0.0f)
        CCL_Entry(tp);
}

void ObjectPropeller2Display(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(egg_quarters_o_propeller2_texture_lists[(int)fabsf(tp->twp->scl.x) % 3]);
    if (egg_quarters_o_propeller2_signed_words)
        DrawUniformScaledDirectModel(
            egg_quarters_o_propeller2_propeller_render_info_records[(int)fabsf(tp->twp->scl.x) % 3]
                .model,
            1.0f + tp->twp->scl.z);
    else
        DrawUniformScaledChunkModel(
            egg_quarters_o_propeller2_chunk_model_table[(int)fabsf(tp->twp->scl.x) % 3],
            1.0f + tp->twp->scl.z);
    njPopMatrixEx();
}

/* Exact narrow declarations from STAGE/stg26/npc_private.h. */
extern s32 egg_quarters_object_eye_signed_words_4;
extern s32 egg_quarters_object_eye_flag;
extern void CreatePatrolRobot(s32);
/** Starts both patrol robots and clears any alarm and laser-eye state from the previous run. */
void CreatePatrolRobots(void)
{
    int i;
    for (i = 0; i < 2; i++)
        CreatePatrolRobot(i);
    egg_quarters_object_eye_signed_words_4 = 0;
    egg_quarters_object_eye_flag = 0;
}
