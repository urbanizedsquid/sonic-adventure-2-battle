/** Arena markers and destructible columns for the first walker duel. */
#include "assets/stg20D/breakable_column.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectLightw(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectLightwDisp;
        tp->exec = PulsePropUpdate;
        tp->dest = ObjectLightDest;
    }
}

void ObjectLightwDisp(task *task)
{
    taskwk *work = task->twp;
    GJS_OBJECT *object;
    njSetTexture(&eggman_tails_arena_breakable_geometry_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    object = &eggman_tails_arena_breakable_geometry_object_4;
    late_DrawModel(object->model);
    late_DrawModelColor(
        object->child->model,
        InterpolatePackedColors(eggman_tails_arena_breakable_geometry_unsigned_words_1,
                                eggman_tails_arena_breakable_geometry_unsigned_words_2,
                                fabsf(njSin(work->wtimer))));
    njPopMatrix(1);
}

void ObjectRader(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = RotatingPropDisplay;
        tp->exec = RotatingPropExecute;
        tp->dest = ObjectRaderDest;
    }
}



void ObjectRaderDest(task *tp)
{
}


void RotatingPropExecute(task *tp)
{
    taskwk * twp  = tp->twp;

    if (!CheckRangeOut(tp)) {
         twp ->wtimer += 0x90;
        SE_CallV2_Timer(6,  twp , 1, 0, 10, & twp ->pos);
    }
}


void RotatingPropDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    njSetTexture(&eggman_tails_breakable_column_texture_list_1);
    object = &eggman_tails_breakable_column_geometry_object_2;
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateY(0, twp->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(0, &object->pos);
    njRotateY(0, twp->wtimer);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

void ObjectRaders(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        NJS_VECTOR position;
        task->disp = ObjectRadersDisp;
        task->exec = BreakablePlacementUpdate;
        task->dest = BreakablePlacementDestroy;
        position = work->pos;
        position.y += 30.0f;
        CCL_Init(task, eggman_tails_breakable_column_collision_shapes, 2, 4);
        if (task->ocp && (s8)GetSetObjectUserFlag(task)) {
            work->cwp->info[1].attr |= 0x10;
            work->btimer = 10;
            work->smode |= 1;
        } else
            CreateCapsuleChild(task, 0, &position);
    }
}

void BreakablePlacementDestroy(task *task)
{
    taskwk *work =  task ->twp;
    if ( task ->ocp && work->btimer)
        SetConditionFlag( task , 1);
}


/** Breaks a damaged column into debris, awards points and runs its damaged idle effect. */
void BreakablePlacementUpdate(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        work->wtimer = (u16)((u32)work->wtimer + (u32)eggman_tails_breakable_column_signed_words);
        if (work->btimer) {
            if (work->btimer == 1) {
                NJS_VECTOR position = work->pos;
                NJS_VECTOR velocity;
                struct {
                    taskwk *work;
                } debris;
                debris.work = work;
                velocity.x = 0.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                CreateSandDebris(&position, debris.work->ang.y,
                                 eggman_tails_breakable_column_debris_pieces, 3, 0.8f, 1.0f,
                                 (work->ang.x & 1) ? -100000.0f : work->pos.y, &velocity, 0x2020);
                AddScore(20);
            }
            if (work->btimer < 100)
                ++work->btimer;
        } else {
            if (work->btimer == 0 && work->smode) {
                work->cwp->info[1].attr |= 0x10;
                work->btimer = 1;
            }
            SE_CallV2_Timer(7, work, 1, 0, 10, &work->pos);
        }
        CCL_Entry(task);
    }
}

void ObjectRadersDisp(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object = &eggman_tails_breakable_column_geometry_object_4;
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateY(0, twp->ang.y);
    if (twp->smode) {
        njSetTexture(&eggman_tails_breakable_column_texture_list_3);
        late_DrawModel(&eggman_tails_breakable_column_geometry_model_5);
        if (twp->btimer < 5) {
            njSetTexture(&eggman_tails_breakable_column_texture_list_2);
            object = object->child;
            njTranslateV(0, &object->pos);
            njRotateY(0, twp->wtimer);
            late_DrawModel(object->model);
        }
    } else {
        njSetTexture(&eggman_tails_breakable_column_texture_list_2);
        late_DrawModel(object->model);
        object = object->child;
        njTranslateV(0, &object->pos);
        njRotateY(0, twp->wtimer);
        late_DrawModel(object->model);
    }
    njPopMatrix(1);
}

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
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char eggman_tails_miu128_mh001_label_4[13] __attribute__((aligned(32))) = "miu128_mh001";

char eggman_tails_miu64_mh001_label_2[12] __attribute__((aligned(4))) = "miu64_mh001";

char eggman_tails_miu64_mh005_label_5[12] __attribute__((aligned(4))) = "miu64_mh005";

char eggman_tails_pr128_14_label_3[9] __attribute__((aligned(4))) = "pr128_14";

char eggman_tails_pr128_29_label_3[9] __attribute__((aligned(4))) = "pr128_29";

char eggman_tails_pr256_2_label_4[8] __attribute__((aligned(4))) = "pr256_2";

char eggman_tails_pr256_7_label_3[8] __attribute__((aligned(4))) = "pr256_7";

char eggman_tails_pr64_19_label_4[8] __attribute__((aligned(4))) = "pr64_19";

char eggman_tails_pr64_20_label_3[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME eggman_tails_breakable_column_texture_list_1_names[9] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_1_names.inc"
    {eggman_tails_breakable_column_texture_list_1_names_fields_0(
        eggman_tails_miu128_mh001_label_4)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_1(eggman_tails_miu64_mh001_label_2)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_2(eggman_tails_miu64_mh005_label_5)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_3(eggman_tails_pr128_14_label_3)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_4(eggman_tails_pr128_29_label_3)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_5(eggman_tails_pr256_2_label_4)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_6(eggman_tails_pr256_7_label_3)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_7(eggman_tails_pr64_19_label_4)},
    {eggman_tails_breakable_column_texture_list_1_names_fields_8(eggman_tails_pr64_20_label_3)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_1 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_1.inc"
    eggman_tails_breakable_column_texture_list_1_fields_0(
        eggman_tails_breakable_column_texture_list_1_names)};

NJS_POINT3 eggman_tails_breakable_column_points_1[132] = {
    ASSET_eggman_tails_breakable_column_points_1};

Uint32 eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays_2_components[132] = {
    ASSET_eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_column_textures_1[167] = {
    ASSET_eggman_tails_breakable_column_textures_1};

GJS_ARRAY eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/breakable_column_geometry_object_1_model_vertex_arrays.inc"
    breakable_column_geometry_object_1_model_vertex_arrays_fields_0(
        eggman_tails_breakable_column_points_1,
        eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays_2_components,
        eggman_tails_breakable_column_textures_1),
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_1[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_1};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_2[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_2};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_3[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_3};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_4[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_4};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_5[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_5};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_6[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_6};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_7[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_7};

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
#include "OBJECT/debris_piece_canonical_types.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;

extern GJS_ARRAY eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_2[1];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_3[1];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_4[1];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_5[1];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_6[1];
extern GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_7[1];

Uint8 eggman_tails_breakable_column_geometry_meshes_1_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_1_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_2_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_2_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_3_display_list[160] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_3_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_4_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_4_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_5_display_list[160] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_5_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_6_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_6_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_1_7_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_1_7_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_1[7] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_1.inc"
    {eggman_tails_breakable_column_geometry_meshes_1_fields_0(
        eggman_tails_breakable_column_geometry_materials_1,
        eggman_tails_breakable_column_geometry_meshes_1_1_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_1(
        eggman_tails_breakable_column_geometry_materials_2,
        eggman_tails_breakable_column_geometry_meshes_1_2_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_2(
        eggman_tails_breakable_column_geometry_materials_3,
        eggman_tails_breakable_column_geometry_meshes_1_3_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_3(
        eggman_tails_breakable_column_geometry_materials_4,
        eggman_tails_breakable_column_geometry_meshes_1_4_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_4(
        eggman_tails_breakable_column_geometry_materials_5,
        eggman_tails_breakable_column_geometry_meshes_1_5_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_5(
        eggman_tails_breakable_column_geometry_materials_6,
        eggman_tails_breakable_column_geometry_meshes_1_6_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_1_fields_6(
        eggman_tails_breakable_column_geometry_materials_7,
        eggman_tails_breakable_column_geometry_meshes_1_7_display_list)},
};

GJS_MODEL eggman_tails_breakable_column_geometry_object_1_model = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_1_model.inc"
    eggman_tails_breakable_column_geometry_object_1_model_fields_0(
        eggman_tails_breakable_column_geometry_object_1_model_vertex_arrays, NULL,
        eggman_tails_breakable_column_geometry_meshes_1, NULL)};

GJS_OBJECT eggman_tails_breakable_column_geometry_object_1 = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_1.inc"
    eggman_tails_breakable_column_geometry_object_1_fields_0(
        &eggman_tails_breakable_column_geometry_object_1_model, NULL, NULL)};

NJS_POINT3 eggman_tails_breakable_column_points_2[45] = {
    ASSET_eggman_tails_breakable_column_points_2};

Uint32 eggman_tails_breakable_column_geometry_object_2_model_vertex_arrays_2_components[45] = {
    ASSET_eggman_tails_breakable_column_geometry_object_2_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_column_textures_2[60] = {
    ASSET_eggman_tails_breakable_column_textures_2};

GJS_ARRAY eggman_tails_breakable_column_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/breakable_column_geometry_object_2_model_vertex_arrays.inc"
    breakable_column_geometry_object_2_model_vertex_arrays_fields_0(
        eggman_tails_breakable_column_points_2,
        eggman_tails_breakable_column_geometry_object_2_model_vertex_arrays_2_components,
        eggman_tails_breakable_column_textures_2),
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_8[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_8};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_9[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_9};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_10[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_10};

Uint8 eggman_tails_breakable_column_geometry_meshes_2_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_2_1_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_2_2_display_list[128] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_2_2_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_2_3_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_2_3_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_2[3] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_2.inc"
    {eggman_tails_breakable_column_geometry_meshes_2_fields_0(
        eggman_tails_breakable_column_geometry_materials_8,
        eggman_tails_breakable_column_geometry_meshes_2_1_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_2_fields_1(
        eggman_tails_breakable_column_geometry_materials_9,
        eggman_tails_breakable_column_geometry_meshes_2_2_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_2_fields_2(
        eggman_tails_breakable_column_geometry_materials_10,
        eggman_tails_breakable_column_geometry_meshes_2_3_display_list)},
};

GJS_MODEL eggman_tails_breakable_column_geometry_object_2_model = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_2_model.inc"
    eggman_tails_breakable_column_geometry_object_2_model_fields_0(
        eggman_tails_breakable_column_geometry_object_2_model_vertex_arrays, NULL,
        eggman_tails_breakable_column_geometry_meshes_2, NULL)};

GJS_OBJECT eggman_tails_breakable_column_geometry_object_2 = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_2.inc"
    eggman_tails_breakable_column_geometry_object_2_fields_0(
        &eggman_tails_breakable_column_geometry_object_2_model,
        &eggman_tails_breakable_column_geometry_object_1, NULL)};

NJS_TEXLIST *eggman_tails_breakable_column_texture_lists_1[] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_lists_1.inc"
    eggman_tails_breakable_column_texture_lists_1_fields_0(
        &eggman_tails_breakable_column_texture_list_1),
};

char eggman_tails_miu128_wb002_label_2[13] __attribute__((aligned(32))) = "miu128_wb002";

char eggman_tails_miu64_wb007_label_2[12] __attribute__((aligned(4))) = "miu64_wb007";

char eggman_tails_miu64_wb008_label_2[12] __attribute__((aligned(4))) = "miu64_wb008";

char eggman_tails_miu64_wb009_label_2[12] __attribute__((aligned(4))) = "miu64_wb009";

char eggman_tails_miu64_wb011_label_2[12] __attribute__((aligned(4))) = "miu64_wb011";

char eggman_tails_pr128_5_label_2[8] __attribute__((aligned(4))) = "pr128_5";

char eggman_tails_pr64_15_label_4[8] __attribute__((aligned(4))) = "pr64_15";

char eggman_tails_pr64_20_label_4[8] __attribute__((aligned(4))) = "pr64_20";

char eggman_tails_pr64_3_label_6[7] __attribute__((aligned(4))) = "pr64_3";

char eggman_tails_pr_3kage32_label_4[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME eggman_tails_breakable_column_texture_list_2_names[10] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_2_names.inc"
    {eggman_tails_breakable_column_texture_list_2_names_fields_0(
        eggman_tails_miu128_wb002_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_1(eggman_tails_miu64_wb007_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_2(eggman_tails_miu64_wb008_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_3(eggman_tails_miu64_wb009_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_4(eggman_tails_miu64_wb011_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_5(eggman_tails_pr128_5_label_2)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_6(eggman_tails_pr64_15_label_4)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_7(eggman_tails_pr64_20_label_4)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_8(eggman_tails_pr64_3_label_6)},
    {eggman_tails_breakable_column_texture_list_2_names_fields_9(eggman_tails_pr_3kage32_label_4)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_2 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_2.inc"
    eggman_tails_breakable_column_texture_list_2_fields_0(
        eggman_tails_breakable_column_texture_list_2_names)};

NJS_POINT3 eggman_tails_breakable_column_points_3[89] = {
    ASSET_eggman_tails_breakable_column_points_3};

Uint32 eggman_tails_breakable_column_geometry_object_3_model_vertex_arrays_2_components[89] = {
    ASSET_eggman_tails_breakable_column_geometry_object_3_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_column_textures_3[137] = {
    ASSET_eggman_tails_breakable_column_textures_3};

GJS_ARRAY eggman_tails_breakable_column_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/breakable_column_geometry_object_3_model_vertex_arrays.inc"
    breakable_column_geometry_object_3_model_vertex_arrays_fields_0(
        eggman_tails_breakable_column_points_3,
        eggman_tails_breakable_column_geometry_object_3_model_vertex_arrays_2_components,
        eggman_tails_breakable_column_textures_3),
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_11[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_11};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_12[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_12};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_13[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_13};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_14[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_14};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_15[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_15};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_16[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_16};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_1_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_2_display_list[192] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_2_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_3_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_4_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_4_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_5_display_list[128] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_5_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_3_6_display_list[64] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_3_6_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_3[6] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_3.inc"
    {eggman_tails_breakable_column_geometry_meshes_3_fields_0(
        eggman_tails_breakable_column_geometry_materials_11,
        eggman_tails_breakable_column_geometry_meshes_3_1_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_3_fields_1(
        eggman_tails_breakable_column_geometry_materials_12,
        eggman_tails_breakable_column_geometry_meshes_3_2_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_3_fields_2(
        eggman_tails_breakable_column_geometry_materials_13,
        eggman_tails_breakable_column_geometry_meshes_3_3_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_3_fields_3(
        eggman_tails_breakable_column_geometry_materials_14,
        eggman_tails_breakable_column_geometry_meshes_3_4_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_3_fields_4(
        eggman_tails_breakable_column_geometry_materials_15,
        eggman_tails_breakable_column_geometry_meshes_3_5_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_3_fields_5(
        eggman_tails_breakable_column_geometry_materials_16,
        eggman_tails_breakable_column_geometry_meshes_3_6_display_list)},
};

GJS_MODEL eggman_tails_breakable_column_geometry_object_3_model = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_3_model.inc"
    eggman_tails_breakable_column_geometry_object_3_model_fields_0(
        eggman_tails_breakable_column_geometry_object_3_model_vertex_arrays, NULL,
        eggman_tails_breakable_column_geometry_meshes_3, NULL)};

GJS_OBJECT eggman_tails_breakable_column_geometry_object_3 = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_3.inc"
    eggman_tails_breakable_column_geometry_object_3_fields_0(
        &eggman_tails_breakable_column_geometry_object_3_model, NULL, NULL)};

NJS_POINT3 eggman_tails_breakable_column_points_4[76] = {
    ASSET_eggman_tails_breakable_column_points_4};

Uint32 eggman_tails_breakable_column_geometry_object_4_model_vertex_arrays_2_components[76] = {
    ASSET_eggman_tails_breakable_column_geometry_object_4_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_column_textures_4[104] = {
    ASSET_eggman_tails_breakable_column_textures_4};

GJS_ARRAY eggman_tails_breakable_column_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/breakable_column_geometry_object_4_model_vertex_arrays.inc"
    breakable_column_geometry_object_4_model_vertex_arrays_fields_0(
        eggman_tails_breakable_column_points_4,
        eggman_tails_breakable_column_geometry_object_4_model_vertex_arrays_2_components,
        eggman_tails_breakable_column_textures_4),
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_17[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_17};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_18[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_18};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_19[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_19};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_20[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_20};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_21[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_21};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_22[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_22};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_1_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_2_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_2_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_3_display_list[128] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_3_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_4_display_list[64] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_4_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_5_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_5_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_4_6_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_4_6_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_4[6] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_4.inc"
    {eggman_tails_breakable_column_geometry_meshes_4_fields_0(
        eggman_tails_breakable_column_geometry_materials_17,
        eggman_tails_breakable_column_geometry_meshes_4_1_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_4_fields_1(
        eggman_tails_breakable_column_geometry_materials_18,
        eggman_tails_breakable_column_geometry_meshes_4_2_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_4_fields_2(
        eggman_tails_breakable_column_geometry_materials_19,
        eggman_tails_breakable_column_geometry_meshes_4_3_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_4_fields_3(
        eggman_tails_breakable_column_geometry_materials_20,
        eggman_tails_breakable_column_geometry_meshes_4_4_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_4_fields_4(
        eggman_tails_breakable_column_geometry_materials_21,
        eggman_tails_breakable_column_geometry_meshes_4_5_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_4_fields_5(
        eggman_tails_breakable_column_geometry_materials_22,
        eggman_tails_breakable_column_geometry_meshes_4_6_display_list)},
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_23[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_23};

Uint8 eggman_tails_breakable_column_geometry_meshes_5_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_5_1_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_5[1] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_5.inc"
    {eggman_tails_breakable_column_geometry_meshes_5_fields_0(
        eggman_tails_breakable_column_geometry_materials_23,
        eggman_tails_breakable_column_geometry_meshes_5_1_display_list)},
};

GJS_MODEL eggman_tails_breakable_column_geometry_object_4_model = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_4_model.inc"
    eggman_tails_breakable_column_geometry_object_4_model_fields_0(
        eggman_tails_breakable_column_geometry_object_4_model_vertex_arrays, NULL,
        eggman_tails_breakable_column_geometry_meshes_4,
        eggman_tails_breakable_column_geometry_meshes_5)};

GJS_OBJECT eggman_tails_breakable_column_geometry_object_4 = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_object_4.inc"
    eggman_tails_breakable_column_geometry_object_4_fields_0(
        &eggman_tails_breakable_column_geometry_object_4_model,
        &eggman_tails_breakable_column_geometry_object_3, NULL)};

NJS_TEXNAME eggman_tails_breakable_column_texture_list_3_names[6] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_3_names.inc"
    {eggman_tails_breakable_column_texture_list_3_names_fields_0(eggman_tails_miu64_wb007_label_2)},
    {eggman_tails_breakable_column_texture_list_3_names_fields_1(eggman_tails_miu64_wb008_label_2)},
    {eggman_tails_breakable_column_texture_list_3_names_fields_2(eggman_tails_miu64_wb009_label_2)},
    {eggman_tails_breakable_column_texture_list_3_names_fields_3(eggman_tails_pr64_20_label_4)},
    {eggman_tails_breakable_column_texture_list_3_names_fields_4(eggman_tails_pr64_3_label_6)},
    {eggman_tails_breakable_column_texture_list_3_names_fields_5(eggman_tails_pr_3kage32_label_4)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_3 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_3.inc"
    eggman_tails_breakable_column_texture_list_3_fields_0(
        eggman_tails_breakable_column_texture_list_3_names)};

NJS_POINT3 eggman_tails_breakable_column_points_5[51] = {
    ASSET_eggman_tails_breakable_column_points_5};

Uint32 eggman_tails_breakable_column_geometry_model_5_vertex_arrays_2_components[51] = {
    ASSET_eggman_tails_breakable_column_geometry_model_5_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_column_textures_5[70] = {
    ASSET_eggman_tails_breakable_column_textures_5};

GJS_ARRAY eggman_tails_breakable_column_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_breakable_column_geometry_model_5_vertex_arrays.inc"
    tails_breakable_column_geometry_model_5_vertex_arrays_fields_0(
        eggman_tails_breakable_column_points_5,
        eggman_tails_breakable_column_geometry_model_5_vertex_arrays_2_components,
        eggman_tails_breakable_column_textures_5),
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_24[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_24};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_25[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_25};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_26[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_26};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_27[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_27};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_28[1] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_28};

Uint8 eggman_tails_breakable_column_geometry_meshes_6_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_6_1_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_6_2_display_list[128] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_6_2_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_6_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_6_3_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_6_4_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_6_4_display_list};

Uint8 eggman_tails_breakable_column_geometry_meshes_6_5_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_6_5_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_6[5] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_6.inc"
    {eggman_tails_breakable_column_geometry_meshes_6_fields_0(
        eggman_tails_breakable_column_geometry_materials_24,
        eggman_tails_breakable_column_geometry_meshes_6_1_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_6_fields_1(
        eggman_tails_breakable_column_geometry_materials_25,
        eggman_tails_breakable_column_geometry_meshes_6_2_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_6_fields_2(
        eggman_tails_breakable_column_geometry_materials_26,
        eggman_tails_breakable_column_geometry_meshes_6_3_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_6_fields_3(
        eggman_tails_breakable_column_geometry_materials_27,
        eggman_tails_breakable_column_geometry_meshes_6_4_display_list)},
    {eggman_tails_breakable_column_geometry_meshes_6_fields_4(
        eggman_tails_breakable_column_geometry_materials_28,
        eggman_tails_breakable_column_geometry_meshes_6_5_display_list)},
};

GJS_MATERIAL eggman_tails_breakable_column_geometry_materials_29[10] = {
    ASSET_eggman_tails_breakable_column_geometry_materials_29};

Uint8 eggman_tails_breakable_column_geometry_meshes_7_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_eggman_tails_breakable_column_geometry_meshes_7_1_display_list};

GJS_MESHSET eggman_tails_breakable_column_geometry_meshes_7[1] = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_meshes_7.inc"
    {eggman_tails_breakable_column_geometry_meshes_7_fields_0(
        eggman_tails_breakable_column_geometry_materials_29,
        eggman_tails_breakable_column_geometry_meshes_7_1_display_list)},
};

GJS_MODEL eggman_tails_breakable_column_geometry_model_5 = {
#include "assets/stg20D/eggman_tails_breakable_column_geometry_model_5.inc"
    eggman_tails_breakable_column_geometry_model_5_fields_0(
        eggman_tails_breakable_column_geometry_model_5_vertex_arrays, NULL,
        eggman_tails_breakable_column_geometry_meshes_6,
        eggman_tails_breakable_column_geometry_meshes_7)};

NJS_TEXNAME eggman_tails_breakable_column_texture_list_4_names[4] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_4_names.inc"
    {eggman_tails_breakable_column_texture_list_4_names_fields_0(
        eggman_tails_miu128_wb002_label_2)},
    {eggman_tails_breakable_column_texture_list_4_names_fields_1(eggman_tails_miu64_wb008_label_2)},
    {eggman_tails_breakable_column_texture_list_4_names_fields_2(eggman_tails_miu64_wb011_label_2)},
    {eggman_tails_breakable_column_texture_list_4_names_fields_3(eggman_tails_pr64_20_label_4)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_4 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_4.inc"
    eggman_tails_breakable_column_texture_list_4_fields_0(
        eggman_tails_breakable_column_texture_list_4_names)};

Sint16 eggman_tails_breakable_column_chunk_model_1_polygon_list[298] = {
    ASSET_eggman_tails_breakable_column_chunk_model_1_polygon_list};

CnkDiffuseStream49 eggman_tails_breakable_column_vertex_list_1 = {
    ASSET_eggman_tails_breakable_column_vertex_list_1};

NJS_CNK_MODEL eggman_tails_breakable_column_chunk_model_1 = {
#include "assets/stg20D/eggman_tails_breakable_column_chunk_model_1.inc"
    eggman_tails_breakable_column_chunk_model_1_fields_0(
        (Sint32 *)&eggman_tails_breakable_column_vertex_list_1,
        eggman_tails_breakable_column_chunk_model_1_polygon_list)};

NJS_TEXNAME eggman_tails_breakable_column_texture_list_5_names[3] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_5_names.inc"
    {eggman_tails_breakable_column_texture_list_5_names_fields_0(eggman_tails_miu64_wb009_label_2)},
    {eggman_tails_breakable_column_texture_list_5_names_fields_1(eggman_tails_pr64_15_label_4)},
    {eggman_tails_breakable_column_texture_list_5_names_fields_2(eggman_tails_pr64_20_label_4)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_5 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_5.inc"
    eggman_tails_breakable_column_texture_list_5_fields_0(
        eggman_tails_breakable_column_texture_list_5_names)};

Sint16 eggman_tails_breakable_column_chunk_model_2_polygon_list[192] = {
    ASSET_eggman_tails_breakable_column_chunk_model_2_polygon_list};

CnkDiffuseStream44 eggman_tails_breakable_column_vertex_list_2 = {
    ASSET_eggman_tails_breakable_column_vertex_list_2};

NJS_CNK_MODEL eggman_tails_breakable_column_chunk_model_2 = {
#include "assets/stg20D/eggman_tails_breakable_column_chunk_model_2.inc"
    eggman_tails_breakable_column_chunk_model_2_fields_0(
        (Sint32 *)&eggman_tails_breakable_column_vertex_list_2,
        eggman_tails_breakable_column_chunk_model_2_polygon_list)};

NJS_TEXNAME eggman_tails_breakable_column_texture_list_6_names[4] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_6_names.inc"
    {eggman_tails_breakable_column_texture_list_6_names_fields_0(eggman_tails_miu64_wb007_label_2)},
    {eggman_tails_breakable_column_texture_list_6_names_fields_1(eggman_tails_miu64_wb009_label_2)},
    {eggman_tails_breakable_column_texture_list_6_names_fields_2(eggman_tails_pr128_5_label_2)},
    {eggman_tails_breakable_column_texture_list_6_names_fields_3(eggman_tails_pr64_20_label_4)},
};

NJS_TEXLIST eggman_tails_breakable_column_texture_list_6 = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_list_6.inc"
    eggman_tails_breakable_column_texture_list_6_fields_0(
        eggman_tails_breakable_column_texture_list_6_names)};

Sint16 eggman_tails_breakable_column_chunk_model_3_polygon_list[150] = {
    ASSET_eggman_tails_breakable_column_chunk_model_3_polygon_list};

CnkDiffuseStream28 eggman_tails_breakable_column_vertex_list_3 = {
    ASSET_eggman_tails_breakable_column_vertex_list_3};

NJS_CNK_MODEL eggman_tails_breakable_column_chunk_model_3 = {
#include "assets/stg20D/eggman_tails_breakable_column_chunk_model_3.inc"
    eggman_tails_breakable_column_chunk_model_3_fields_0(
        (Sint32 *)&eggman_tails_breakable_column_vertex_list_3,
        eggman_tails_breakable_column_chunk_model_3_polygon_list)};

NJS_TEXLIST *eggman_tails_breakable_column_texture_lists_2[] = {
#include "assets/stg20D/eggman_tails_breakable_column_texture_lists_2.inc"
    eggman_tails_breakable_column_texture_lists_2_fields_0(
        &eggman_tails_breakable_column_texture_list_2,
        &eggman_tails_breakable_column_texture_list_4,
        &eggman_tails_breakable_column_texture_list_5,
        &eggman_tails_breakable_column_texture_list_6,
        &eggman_tails_breakable_column_texture_list_3),
};

CCL_INFO eggman_tails_breakable_column_collision_shapes[2] = {
    ASSET_eggman_tails_breakable_column_collision_shapes};

DebrisPiece eggman_tails_breakable_column_debris_pieces[3] = {
#include "assets/stg20D/eggman_tails_breakable_column_debris_pieces.inc"
    eggman_tails_breakable_column_debris_pieces_fields_0(
        &eggman_tails_breakable_column_texture_list_6, &eggman_tails_breakable_column_chunk_model_3,
        &eggman_tails_breakable_column_texture_list_5, &eggman_tails_breakable_column_chunk_model_2,
        &eggman_tails_breakable_column_texture_list_4,
        &eggman_tails_breakable_column_chunk_model_1)};

s32 eggman_tails_breakable_column_signed_words = ASSET_eggman_tails_breakable_column_signed_words;
