/** Back-and-forth arena platform and its moving collision. */
#include "assets/stg20D/platform_rotation.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectContb(task *task)
{
    taskwk *work = task->twp;
    StagePlatform *p;
    unsigned flags;
    float radius;
    if (CheckRangeOut(task))
        return;
    task->mwp = syCalloc(1, 0x44);
    if (!PLATFORM(task))
        return;
    task->disp = ObjectContbDisp;
    task->exec = ObjectContbUpdate;
    task->dest = ObjectContbDest;
    work->mode = 0;
    p = PLATFORM(task);
    p->object = eggman_tails_axis_platform_and_scenery_geometry_objects_1;
    p->object.evalflags &= ~3;
    p->object.ang.y = work->ang.y;
    p->object.ang.z = 0;
    p->object.ang.x = 0;
    p->object.pos.x = work->pos.x;
    p->object.pos.y = work->pos.y;
    p->object.pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + p->object.model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        flags |= 0x20000000;
    else if (radius > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, task, &p->object);
    CreateObjectCollisionChildTask(
        task, 0, 0, eggman_tails_axis_platform_and_scenery_geometry_collision_shapes_1, 1, 0);
    if (task->ctp) {
        task->ctp->twp->pos = work->pos;
        task->ctp->twp->ang = work->ang;
    }
    task->awp_value = 0.0f;
}

void ObjectContbDest(task *task)
{
    if (PLATFORM(task)->object.model)
        LandRemoveMobileEntry(task, &PLATFORM(task)->object);
    task->awp = 0;
    syFree(PLATFORM(task));
    task->mwp = 0;
}

/** Reverses the platform at its travel limits after an end pause and carries its collision with it. */
void ObjectContbUpdate(task *tp)
{
    taskwk *work = tp->twp;
    StagePlatform *platform;
    Stage15Vector previous;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *dst;
    f32 *a;
    f32 *b;

    if (CheckRangeOut(tp))
        return;
    previous = PLATFORM(tp)->local;
    switch (work->mode) {
    default:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        PLATFORM(tp)->offset.z += tp->awp_value;
        if (PLATFORM(tp)->offset.z > work->scl.x) {
            PLATFORM(tp)->offset.z = work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        tp->awp_value += 0.1f * (0.1f + work->scl.y);
        if (tp->awp_value > 0.1f + work->scl.y)
            tp->awp_value = 0.1f + work->scl.y;
        PLATFORM(tp)->offset.z -= tp->awp_value;
        if (PLATFORM(tp)->offset.z < -work->scl.x) {
            PLATFORM(tp)->offset.z = -work->scl.x;
            tp->awp_value = 0;
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
            }
        } else {
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }

    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &PLATFORM(tp)->offset, &tp->ctp->twp->pos);
        njPopMatrix(1);
    }

    platform = PLATFORM(tp);
    if (platform->object.model) {
        dst = displacement.components;
        a = platform->local.components;
        b = previous.components;
        *dst++ = *a++ - *b++;
        *dst++ = *a++ - *b++;
        *dst = *a - *b;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &PLATFORM(tp)->offset, &platform->object.pos);
        njCalcVector(NULL, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(NULL, &platform->object.model->center);
        njCalcPoint(NULL, &PLATFORM(tp)->offset, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 5.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectContbDisp(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&eggman_tails_platform_rotation_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njTranslateV(0, &PLATFORM(task)->offset);
    OnControl3D(0x2400);
    late_DrawModel(&eggman_tails_axis_platform_and_scenery_geometry_model_1);
    OffControl3D(0x2400);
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

char eggman_tails_miu128_mh001_label_3[13] __attribute__((aligned(4))) = "miu128_mh001";

char eggman_tails_miu64_mh005_label_3[12] __attribute__((aligned(4))) = "miu64_mh005";

char eggman_tails_miu64_wb004_label_3[12] __attribute__((aligned(4))) = "miu64_wb004";

char eggman_tails_pr64_15_label_3[8] __attribute__((aligned(4))) = "pr64_15";

char eggman_tails_pr64_3_label_4[7] __attribute__((aligned(4))) = "pr64_3";

char eggman_tails_pr_kage32_label_5[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME eggman_tails_platform_rotation_texture_list_names[6] = {
#include "assets/stg20D/eggman_tails_platform_rotation_texture_list_names.inc"
    {eggman_tails_platform_rotation_texture_list_names_fields_0(eggman_tails_miu128_mh001_label_3)},
    {eggman_tails_platform_rotation_texture_list_names_fields_1(eggman_tails_miu64_mh005_label_3)},
    {eggman_tails_platform_rotation_texture_list_names_fields_2(eggman_tails_miu64_wb004_label_3)},
    {eggman_tails_platform_rotation_texture_list_names_fields_3(eggman_tails_pr64_15_label_3)},
    {eggman_tails_platform_rotation_texture_list_names_fields_4(eggman_tails_pr64_3_label_4)},
    {eggman_tails_platform_rotation_texture_list_names_fields_5(eggman_tails_pr_kage32_label_5)},
};

NJS_TEXLIST eggman_tails_platform_rotation_texture_list = {
#include "assets/stg20D/eggman_tails_platform_rotation_texture_list.inc"
    eggman_tails_platform_rotation_texture_list_fields_0(
        eggman_tails_platform_rotation_texture_list_names)};

NJS_POINT3 eggman_tails_platform_rotation_points[88] = {
    ASSET_eggman_tails_platform_rotation_points};

Uint32 eggman_tails_axis_platform_and_scenery_geometry_model_1_vertex_arrays_2_components[88] = {
    ASSET_eggman_tails_axis_platform_and_scenery_geometry_model_1_vertex_arrays_2_components};

NJS_TEX eggman_tails_platform_rotation_textures[108] = {
    ASSET_eggman_tails_platform_rotation_textures};

GJS_ARRAY eggman_tails_axis_platform_and_scenery_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/axis_platform_and_scenery_geometry_model_1_vertex_arrays.inc"
    axis_platform_and_scenery_geometry_model_1_vertex_arrays_fields_0(
        eggman_tails_platform_rotation_points,
        eggman_tails_axis_platform_and_scenery_geometry_model_1_vertex_arrays_2_components,
        eggman_tails_platform_rotation_textures),
};

GJS_MATERIAL eggman_tails_platform_rotation_geometry_materials_1[10] = {
    ASSET_eggman_tails_platform_rotation_geometry_materials_1};

GJS_MATERIAL eggman_tails_platform_rotation_geometry_materials_2[1] = {
    ASSET_eggman_tails_platform_rotation_geometry_materials_2};

GJS_MATERIAL eggman_tails_platform_rotation_geometry_materials_3[1] = {
    ASSET_eggman_tails_platform_rotation_geometry_materials_3};

GJS_MATERIAL eggman_tails_platform_rotation_geometry_materials_4[1] = {
    ASSET_eggman_tails_platform_rotation_geometry_materials_4};

GJS_MATERIAL eggman_tails_platform_rotation_geometry_materials_5[1] = {
    ASSET_eggman_tails_platform_rotation_geometry_materials_5};
