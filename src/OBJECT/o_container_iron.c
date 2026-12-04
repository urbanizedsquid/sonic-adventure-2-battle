/** Iron containers can support other crates and have a placement-defined chance of an animal drop. */
#include "assets/stg13D/o_container_iron.inc"
#include <OBJECT/o_container_iron.h>
#include <fabsf.h>
#include <stl/stdlib.h>
#include <OBJECT/chunk_geometry.h>
#include <Dolphin/GX/GXEnum.h>

#define CNK_NORMAL_HEADER(count) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), ((count) << 16)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

char city_escape_sikake_20_128_label_2[14] = {ASSET_city_escape_sikake_20_128_label_2};
char city_escape_sikake_21_128_label_1[14] = {ASSET_city_escape_sikake_21_128_label_1};

NJS_TEXNAME city_escape_o_container_iron_texture_list_1_names[2] = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_1_names.inc"
    {city_escape_o_container_iron_texture_list_1_names_fields_0(city_escape_sikake_20_128_label_2)},
    {city_escape_o_container_iron_texture_list_1_names_fields_1(city_escape_sikake_21_128_label_1)},
};

NJS_TEXLIST city_escape_o_container_iron_texture_list_1 = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_1.inc"
    city_escape_o_container_iron_texture_list_1_fields_0(
        city_escape_o_container_iron_texture_list_1_names)};

NJS_POINT3 city_escape_o_container_iron_points[8] = {ASSET_city_escape_o_container_iron_points};

NJS_VECTOR city_escape_o_container_iron_vectors[8] = {ASSET_city_escape_o_container_iron_vectors};

NJS_TEX city_escape_o_container_iron_textures[20] = {ASSET_city_escape_o_container_iron_textures};

GJS_ARRAY city_escape_o_container_iron_geometry_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_o_container_iron_geometry_model_vertex_arrays.inc"
    {city_escape_o_container_iron_geometry_model_vertex_arrays_fields_0(
        city_escape_o_container_iron_points)},
    {city_escape_o_container_iron_geometry_model_vertex_arrays_fields_1(
        city_escape_o_container_iron_vectors)},
    {city_escape_o_container_iron_geometry_model_vertex_arrays_fields_2(
        city_escape_o_container_iron_textures)},
    {city_escape_o_container_iron_geometry_model_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL city_escape_o_container_iron_geometry_materials_1[10] = {
    ASSET_city_escape_o_container_iron_geometry_materials_1};

GJS_MATERIAL city_escape_o_container_iron_geometry_materials_2[1] = {
    ASSET_city_escape_o_container_iron_geometry_materials_2};

Uint8 city_escape_o_container_iron_geometry_meshes_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_city_escape_o_container_iron_geometry_meshes_1_display_list};

Uint8 city_escape_o_container_iron_geometry_meshes_2_display_list[96] __attribute__((
    aligned(32))) = {ASSET_city_escape_o_container_iron_geometry_meshes_2_display_list};

GJS_MESHSET city_escape_o_container_iron_geometry_meshes[2] = {
#include "assets/stg13D/city_escape_o_container_iron_geometry_meshes.inc"
    {city_escape_o_container_iron_geometry_meshes_fields_0(
        city_escape_o_container_iron_geometry_materials_1,
        city_escape_o_container_iron_geometry_meshes_1_display_list)},
    {city_escape_o_container_iron_geometry_meshes_fields_1(
        city_escape_o_container_iron_geometry_materials_2,
        city_escape_o_container_iron_geometry_meshes_2_display_list)},
};

GJS_MODEL city_escape_o_container_iron_geometry_model = {
#include "assets/stg13D/city_escape_o_container_iron_geometry_model.inc"
    city_escape_o_container_iron_geometry_model_fields_0(
        city_escape_o_container_iron_geometry_model_vertex_arrays, NULL,
        city_escape_o_container_iron_geometry_meshes, NULL)};

NJS_TEXNAME city_escape_o_container_iron_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_2_names.inc"
    {city_escape_o_container_iron_texture_list_2_names_fields_0(city_escape_sikake_21_128_label_1)},
};

NJS_TEXLIST city_escape_o_container_iron_texture_list_2 = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_2.inc"
    city_escape_o_container_iron_texture_list_2_fields_0(
        city_escape_o_container_iron_texture_list_2_names)};

/* Each strip vertex carries a position index and two texture coordinates. */
Sint16 city_escape_o_container_iron_chunk_model_1_polygon_list[150] = {
    ASSET_city_escape_o_container_iron_chunk_model_1_polygon_list};

CnkNormalStream16 city_escape_o_container_iron_vertex_list_1 = {
    ASSET_city_escape_o_container_iron_vertex_list_1};

NJS_CNK_MODEL city_escape_o_container_iron_chunk_model_1 = {
#include "assets/stg13D/city_escape_o_container_iron_chunk_model_1.inc"
    city_escape_o_container_iron_chunk_model_1_fields_0(
        (Sint32 *)&city_escape_o_container_iron_vertex_list_1,
        city_escape_o_container_iron_chunk_model_1_polygon_list)};

NJS_TEXNAME city_escape_o_container_iron_texture_list_3_names[2] = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_3_names.inc"
    {city_escape_o_container_iron_texture_list_3_names_fields_0(city_escape_sikake_20_128_label_2)},
    {city_escape_o_container_iron_texture_list_3_names_fields_1(city_escape_sikake_21_128_label_1)},
};

NJS_TEXLIST city_escape_o_container_iron_texture_list_3 = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_3.inc"
    city_escape_o_container_iron_texture_list_3_fields_0(
        city_escape_o_container_iron_texture_list_3_names)};

Sint16 city_escape_o_container_iron_chunk_model_2_polygon_list[182] = {
    ASSET_city_escape_o_container_iron_chunk_model_2_polygon_list};

CnkNormalStream19 city_escape_o_container_iron_vertex_list_2 = {
    ASSET_city_escape_o_container_iron_vertex_list_2};

NJS_CNK_MODEL city_escape_o_container_iron_chunk_model_2 = {
#include "assets/stg13D/city_escape_o_container_iron_chunk_model_2.inc"
    city_escape_o_container_iron_chunk_model_2_fields_0(
        (Sint32 *)&city_escape_o_container_iron_vertex_list_2,
        city_escape_o_container_iron_chunk_model_2_polygon_list)};

NJS_TEXNAME city_escape_o_container_iron_texture_list_4_names[1] = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_4_names.inc"
    {city_escape_o_container_iron_texture_list_4_names_fields_0(city_escape_sikake_20_128_label_2)},
};

NJS_TEXLIST city_escape_o_container_iron_texture_list_4 = {
#include "assets/stg13D/city_escape_o_container_iron_texture_list_4.inc"
    city_escape_o_container_iron_texture_list_4_fields_0(
        city_escape_o_container_iron_texture_list_4_names)};

Sint16 city_escape_o_container_iron_chunk_model_3_polygon_list[156] = {
    ASSET_city_escape_o_container_iron_chunk_model_3_polygon_list};

CnkNormalStream18 city_escape_o_container_iron_vertex_list_3 = {
    ASSET_city_escape_o_container_iron_vertex_list_3};

NJS_CNK_MODEL city_escape_o_container_iron_chunk_model_3 = {
#include "assets/stg13D/city_escape_o_container_iron_chunk_model_3.inc"
    city_escape_o_container_iron_chunk_model_3_fields_0(
        (Sint32 *)&city_escape_o_container_iron_vertex_list_3,
        city_escape_o_container_iron_chunk_model_3_polygon_list)};

NJS_TEXLIST *city_escape_o_container_iron_texture_lists[5] = {
#include "assets/stg13D/city_escape_o_container_iron_texture_lists.inc"
    city_escape_o_container_iron_texture_lists_fields_0(
        &city_escape_o_container_iron_texture_list_1, &city_escape_o_container_iron_texture_list_2,
        &city_escape_o_container_iron_texture_list_3, &city_escape_o_container_iron_texture_list_4),
};

CONTAINER_FRAGMENT city_escape_o_container_iron_container_fragment_records[3] = {
#include "assets/stg13D/city_escape_o_container_iron_container_fragment_records.inc"
    {city_escape_o_container_iron_container_fragment_records_fields_0(
        &city_escape_o_container_iron_texture_list_2, &city_escape_o_container_iron_chunk_model_1)},
    {city_escape_o_container_iron_container_fragment_records_fields_1(
        &city_escape_o_container_iron_texture_list_3, &city_escape_o_container_iron_chunk_model_2)},
    {city_escape_o_container_iron_container_fragment_records_fields_2(
        &city_escape_o_container_iron_texture_list_4, &city_escape_o_container_iron_chunk_model_3)},
};

CONTAINER_MODEL city_escape_o_container_iron_container_model_records[4] = {
#include "assets/stg13D/city_escape_o_container_iron_container_model_records.inc"
    {city_escape_o_container_iron_container_model_records_fields_0(
        &city_escape_o_container_iron_texture_list_1, NULL, NULL)},
    {city_escape_o_container_iron_container_model_records_fields_1(
        &city_escape_o_container_iron_texture_list_2, NULL, NULL)},
    {city_escape_o_container_iron_container_model_records_fields_2(
        &city_escape_o_container_iron_texture_list_3, NULL, NULL)},
    {city_escape_o_container_iron_container_model_records_fields_3(
        &city_escape_o_container_iron_texture_list_4, NULL, NULL)},
};

CCL_INFO city_escape_o_container_iron_collision_shapes = {
    ASSET_city_escape_o_container_iron_collision_shapes};

s32 city_escape_o_container_iron_signed_words;
/** Register the iron container in the stack and keep its placement's drop settings for the break. */
void ContainerIron(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (city_escape_o_container_iron_signed_words)
        tp->disp = ContainerIron_3;
    else
        tp->disp = ContainerIron_2;
    tp->exec = ContainerIron_1;
    tp->dest = ContainerIron_0;
    twp->smode = 0;
    CONTAINER_GROUND(tp) = -1000000.0f;
    twp->btimer = (u8)twp->ang.z;
    CCL_InitShare(tp, &city_escape_o_container_iron_collision_shapes, 1, 4);
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    RegisterStackedContainer(tp);
}

void ContainerIron_0(task *tp)
{
    UnregisterStackedContainer(tp);
    tp->awp = NULL;
}

/** Wait for an attack that can break iron, release the crates above, then roll for the placement's drop. */
void ContainerIron_1(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 step = work->scl.z;
        if (work->scl.y < -work->scl.z)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, &city_escape_o_container_iron_collision_shapes,
                                           1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp)
        FreeTaskC(tp);
    if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - CONTAINER_GROUND(tp)) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }
    switch (work->smode) {
    case 0: {
        s32 remaining = CCL_GetHitCount(tp);
        s32 struck = 0;
        task *attacker;
        s32 index;
        while (remaining--) {
            attacker = CCL_GetHitInfo(tp, remaining)->hit_tp;
            if (player_breaks_task(tp, attacker)) {
                struck = 1;
                break;
            }
        }
        if (struck) {
            /* Three independent normalized random samples for the particle arguments. */
            struct ParticleSamples {
                f32 first;
                f32 second;
                f32 third;
            } particle;
            NJS_VECTOR particlePosition = work->pos;
            particlePosition.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(
                    &particlePosition,
                    7.0f + 3.0f * (particle.first = 0.000030517578125f * (f32)rand()),
                    0.5f + (particle.second = 0.000030517578125f * (f32)rand()),
                    2.5f + 4.0f * (particle.third = 0.000030517578125f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    taskwk *playerWork;
                    playerwk *playerData;
                    playerWork = playertwp[player];
                    if (playerWork) {
                        playerData = playerpwp[player];
                        if (playerData && (playerData->basechar != 0 || playerWork->mode == 0x45) &&
                            (playerData->basechar != 4 || playerWork->mode == 0x4E) &&
                            (playerData->basechar != 5 || playerWork->mode == 0x4E))
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
        } else {
            ++work->wtimer;
            if (CONTAINER_GROUND(tp) == -1000000.0f && !(work->wtimer & 31)) {
                Angle3 shadowAngles;
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                CONTAINER_GROUND(tp) =
                    GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &shadowAngles);
            }
            if ((playerpwp[0]->equipment & 0x08001000) ||
                ((playerpwp[0]->equipment & 0x10) && (playerpwp[0]->equipment & 0x40008)))
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
            return;
        }
        break;
    }
    case 1: {
        u16 counter;
        s32 group;
        s32 index;
        CONTAINER_FRAGMENT *spec;
        CONTAINER_MODEL *render;
        if (work->wtimer == 1) {
            NJS_VECTOR breakPosition = work->pos;
            AdvanceStackedObjectsAbove(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            NJS_VECTOR fragmentPosition = work->pos;
            NJS_VECTOR fragmentSize;
            struct FragmentParameters {
                s32 type;
                s32 angle;
            } fragment;
            fragmentPosition.y += 10.0f;
            fragmentSize.x = 10.0f;
            fragmentSize.y = 10.0f;
            fragmentSize.z = 10.0f;
            if (city_escape_o_container_iron_signed_words) {
                for (group = 0; group < 3; ++group) {
                    spec = &city_escape_o_container_iron_container_fragment_records[group];
                    render = &city_escape_o_container_iron_container_model_records[group];
                    for (index = 0; index < spec->count; ++index) {
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, fragment.type = 1, &fragmentSize,
                            fragment.angle = work->ang.y,
                            0.7f + 1.2f * (0.000030517578125f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != CONTAINER_GROUND(tp)) ? CONTAINER_GROUND(tp)
                                                                          : work->pos.y)),
                            spec->model, render[1].model, spec->textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {
                    spec = &city_escape_o_container_iron_container_fragment_records[group];
                    for (index = 0; index < spec->count; ++index) {
                        DebrisCreateChunkFragment(
                            &fragmentPosition, fragment.type = 1, &fragmentSize,
                            fragment.angle = work->ang.y,
                            0.7f + 1.2f * (0.000030517578125f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != CONTAINER_GROUND(tp)) ? CONTAINER_GROUND(tp)
                                                                          : work->pos.y)),
                            spec->model, spec->textures);
                    }
                }
            }
            work->smode = 2;
        }
        if ((playerpwp[0]->equipment & 0x08001000) ||
            ((playerpwp[0]->equipment & 0x10) && (playerpwp[0]->equipment & 0x40008))) {
            work->cwp->info->attr |= 0x4000;
            return;
        }
        work->cwp->info->attr &= ~0x4000;
        CCL_Entry(tp);
        return;
    }
    case 2: {
        s32 probability = (work->btimer & 0xF0) >> 4;
        probability &= 15;
        if (probability && tp->ocp && !CheckFlag0x20(tp)) {
            f32 threshold;
            threshold = 0.1f * (f32)probability;
            threshold *= 0.1f;
            if (0.000030517578125f * (f32)rand() < threshold || probability >= 10) {
                f32 x = work->pos.x;
                f32 y = 10.0f + work->pos.y;
                f32 z = work->pos.z;
                s32 item = work->btimer & 15;
                CreateResourceMinimalDrop(x, y, z, item % 3);
            }
            SetFlag0x20(tp);
        }
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
        return;
    }
    }
}
/** Draw the lit container using shadow textures selected at its current position. */
void ContainerIron_2(task *tp)
{
    taskwk *twp = tp->twp;
    Angle3 angle;
    angle.x = 0;
    angle.y = twp->ang.y;
    angle.z = 0;
    njSetTexture(&city_escape_o_container_iron_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    SelectShadowTextures(255, &twp->pos, city_escape_o_container_iron_geometry_model.r);
    gjSetTexMtx(&twp->pos, &angle);
    gjDrawModel(&city_escape_o_container_iron_geometry_model);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ContainerIron_3(task *tp)
{
    taskwk *twp = tp->twp;
    CONTAINER_MODEL *model = city_escape_o_container_iron_container_model_records;
    njSetTexture(model->textures);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(model->model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
