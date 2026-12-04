#include "assets/stg13D/o_container_wood.inc"

#include <include/STAGE/stg13_city_escape/container_api.h>

#include <common/wood_container.h>
#include <samt/ninja/njchunk/njcnk_vertex.h>
#include <Dolphin/GX/GXEnum.h>


typedef struct WoodChunkVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} WoodChunkVertex;
size_assert(WoodChunkVertex, 0x18);

char city_escape_sikake_18_128_label[] __attribute__((aligned(32))) = "sikake_18_128";

char city_escape_sikake_19_128_label[] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME city_escape_o_container_wood_texture_list_1_names[2] = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_1_names.inc"
    { city_escape_o_container_wood_texture_list_1_names_fields_0(city_escape_sikake_18_128_label) },
    { city_escape_o_container_wood_texture_list_1_names_fields_1(city_escape_sikake_19_128_label) },
};

NJS_TEXLIST city_escape_o_container_wood_texture_list_1 = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_1.inc"
    city_escape_o_container_wood_texture_list_1_fields_0(city_escape_o_container_wood_texture_list_1_names)
};

Sint16 city_escape_o_container_wood_chunk_model_1_polygon_list[86] = {
ASSET_city_escape_o_container_wood_chunk_model_1_polygon_list
};

struct {
    Sint32 command;
    Uint16 count;
    Uint16 first;
    WoodChunkVertex vertices[8];
    Sint32 end;
} city_escape_o_container_wood_chunk_model_1_vertices = {
ASSET_city_escape_o_container_wood_chunk_model_1_vertices
};

NJS_CNK_MODEL city_escape_o_container_wood_chunk_model_1 = {
#include "assets/stg13D/city_escape_o_container_wood_chunk_model_1.inc"
    city_escape_o_container_wood_chunk_model_1_fields_0(&city_escape_o_container_wood_chunk_model_1_vertices.command, city_escape_o_container_wood_chunk_model_1_polygon_list)
};

NJS_VECTOR city_escape_o_container_wood_vectors_1[8] = {
ASSET_city_escape_o_container_wood_vectors_1
};

NJS_VECTOR city_escape_o_container_wood_vectors_2[8] = {
ASSET_city_escape_o_container_wood_vectors_2
};

/* Packed four-byte GX vertex colors. */
NJS_TEX city_escape_o_container_wood_textures[20] = {
ASSET_city_escape_o_container_wood_textures
};

GJS_ARRAY city_escape_o_container_wood_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_o_container_wood_vertex_arrays.inc"
    { city_escape_o_container_wood_vertex_arrays_fields_0(city_escape_o_container_wood_vectors_1) },
    { city_escape_o_container_wood_vertex_arrays_fields_1(city_escape_o_container_wood_vectors_2) },
    { city_escape_o_container_wood_vertex_arrays_fields_2(city_escape_o_container_wood_textures) },
    { city_escape_o_container_wood_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_o_container_wood_geometry_materials_1[10] = {
ASSET_city_escape_o_container_wood_geometry_materials_1
};

GJS_MATERIAL city_escape_o_container_wood_geometry_materials_2[2] = {
ASSET_city_escape_o_container_wood_geometry_materials_2
};

/* GX primitive/index commands; maintain32-byte DMA alignment. */
/* GX triangle indices are position, normal and UV. */
Uint8 city_escape_o_container_wood_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_o_container_wood_geometry_meshes_1_display_list
};

/* GX primitive/index commands; maintain32-byte DMA alignment. */
/* GX triangle indices are position, normal and UV. */
Uint8 city_escape_o_container_wood_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_o_container_wood_geometry_meshes_2_display_list
};

GJS_MESHSET city_escape_o_container_wood_geometry_meshes[2] = {
#include "assets/stg13D/city_escape_o_container_wood_geometry_meshes.inc"
    { city_escape_o_container_wood_geometry_meshes_fields_0(city_escape_o_container_wood_geometry_materials_1, city_escape_o_container_wood_geometry_meshes_1_display_list) },
    { city_escape_o_container_wood_geometry_meshes_fields_1(city_escape_o_container_wood_geometry_materials_2, city_escape_o_container_wood_geometry_meshes_2_display_list) },
};

GJS_MODEL city_escape_o_container_wood_geometry_model = {
#include "assets/stg13D/city_escape_o_container_wood_geometry_model.inc"
    city_escape_o_container_wood_geometry_model_fields_0(city_escape_o_container_wood_vertex_arrays, NULL, city_escape_o_container_wood_geometry_meshes, NULL)
};

NJS_TEXNAME city_escape_o_container_wood_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_2_names.inc"
    { city_escape_o_container_wood_texture_list_2_names_fields_0(city_escape_sikake_18_128_label) },
};

NJS_TEXLIST city_escape_o_container_wood_texture_list_2 = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_2.inc"
    city_escape_o_container_wood_texture_list_2_fields_0(city_escape_o_container_wood_texture_list_2_names)
};

Sint16 city_escape_o_container_wood_chunk_model_2_polygon_list[216] = {
ASSET_city_escape_o_container_wood_chunk_model_2_polygon_list
};

struct {
    Sint32 command;
    Uint16 count;
    Uint16 first;
    WoodChunkVertex vertices[26];
    Sint32 end;
} city_escape_o_container_wood_chunk_model_2_vertices = {
ASSET_city_escape_o_container_wood_chunk_model_2_vertices
};

NJS_CNK_MODEL city_escape_o_container_wood_chunk_model_2 = {
#include "assets/stg13D/city_escape_o_container_wood_chunk_model_2.inc"
    city_escape_o_container_wood_chunk_model_2_fields_0(&city_escape_o_container_wood_chunk_model_2_vertices.command, city_escape_o_container_wood_chunk_model_2_polygon_list)
};

NJS_TEXNAME city_escape_o_container_wood_texture_list_3_names[1] = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_3_names.inc"
    { city_escape_o_container_wood_texture_list_3_names_fields_0(city_escape_sikake_18_128_label) },
};

NJS_TEXLIST city_escape_o_container_wood_texture_list_3 = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_3.inc"
    city_escape_o_container_wood_texture_list_3_fields_0(city_escape_o_container_wood_texture_list_3_names)
};

Sint16 city_escape_o_container_wood_chunk_model_3_polygon_list[132] = {
ASSET_city_escape_o_container_wood_chunk_model_3_polygon_list
};

struct {
    Sint32 command;
    Uint16 count;
    Uint16 first;
    WoodChunkVertex vertices[16];
    Sint32 end;
} city_escape_o_container_wood_chunk_model_3_vertices = {
ASSET_city_escape_o_container_wood_chunk_model_3_vertices
};

NJS_CNK_MODEL city_escape_o_container_wood_chunk_model_3 = {
#include "assets/stg13D/city_escape_o_container_wood_chunk_model_3.inc"
    city_escape_o_container_wood_chunk_model_3_fields_0(&city_escape_o_container_wood_chunk_model_3_vertices.command, city_escape_o_container_wood_chunk_model_3_polygon_list)
};

NJS_TEXNAME city_escape_o_container_wood_texture_list_4_names[1] = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_4_names.inc"
    { city_escape_o_container_wood_texture_list_4_names_fields_0(city_escape_sikake_18_128_label) },
};

NJS_TEXLIST city_escape_o_container_wood_texture_list_4 = {
#include "assets/stg13D/city_escape_o_container_wood_texture_list_4.inc"
    city_escape_o_container_wood_texture_list_4_fields_0(city_escape_o_container_wood_texture_list_4_names)
};

Sint16 city_escape_o_container_wood_chunk_model_4_polygon_list[198] = {
ASSET_city_escape_o_container_wood_chunk_model_4_polygon_list
};

struct {
    Sint32 command;
    Uint16 count;
    Uint16 first;
    WoodChunkVertex vertices[22];
    Sint32 end;
} city_escape_o_container_wood_chunk_model_4_vertices = {
ASSET_city_escape_o_container_wood_chunk_model_4_vertices
};

NJS_CNK_MODEL city_escape_o_container_wood_chunk_model_4 = {
#include "assets/stg13D/city_escape_o_container_wood_chunk_model_4.inc"
    city_escape_o_container_wood_chunk_model_4_fields_0(&city_escape_o_container_wood_chunk_model_4_vertices.command, city_escape_o_container_wood_chunk_model_4_polygon_list)
};

NJS_TEXLIST *city_escape_o_container_wood_texture_lists[5] = {
#include "assets/stg13D/city_escape_o_container_wood_texture_lists.inc"
    city_escape_o_container_wood_texture_lists_fields_0(&city_escape_o_container_wood_texture_list_1, &city_escape_o_container_wood_texture_list_2, &city_escape_o_container_wood_texture_list_3, &city_escape_o_container_wood_texture_list_4),
};

WoodFragmentSpec city_escape_o_container_wood_wood_fragment_spec_records[3] = {
#include "assets/stg13D/city_escape_o_container_wood_wood_fragment_spec_records.inc"
    { city_escape_o_container_wood_wood_fragment_spec_records_fields_0(&city_escape_o_container_wood_texture_list_2, &city_escape_o_container_wood_chunk_model_2) },
    { city_escape_o_container_wood_wood_fragment_spec_records_fields_1(&city_escape_o_container_wood_texture_list_3, &city_escape_o_container_wood_chunk_model_3) },
    { city_escape_o_container_wood_wood_fragment_spec_records_fields_2(&city_escape_o_container_wood_texture_list_4, &city_escape_o_container_wood_chunk_model_4) },
};

ModelRenderInfo city_escape_o_container_wood_model_render_info[4] = {
#include "assets/stg13D/city_escape_o_container_wood_model_render_info.inc"
    { city_escape_o_container_wood_model_render_info_fields_0(&city_escape_o_container_wood_texture_list_1, NULL) },
    { city_escape_o_container_wood_model_render_info_fields_1(&city_escape_o_container_wood_texture_list_2, NULL) },
    { city_escape_o_container_wood_model_render_info_fields_2(&city_escape_o_container_wood_texture_list_3, NULL) },
    { city_escape_o_container_wood_model_render_info_fields_3(&city_escape_o_container_wood_texture_list_4, NULL) },
};

CCL_INFO city_escape_o_container_wood_collision_shapes[1] = {
ASSET_city_escape_o_container_wood_collision_shapes
};

WoodRenderCacheState city_escape_o_container_wood_word_state __attribute__((aligned(8)));

#include "common/wood_container.h"

extern CCL_INFO city_escape_o_container_wood_collision_shapes[1];
extern WoodFragmentSpec city_escape_o_container_wood_wood_fragment_spec_records[3];
extern ModelRenderInfo city_escape_o_container_wood_model_render_info[4];
extern WoodRenderCacheState city_escape_o_container_wood_word_state;
extern WoodTaskRegistry city_escape_stg13_d_20_task;
extern NJS_TEXLIST city_escape_o_container_wood_texture_list_1;
extern GJS_MODEL city_escape_o_container_wood_geometry_model;
extern NJS_CNK_MODEL city_escape_o_container_wood_chunk_model_1;
void ContainerWood_0(task *);
void ContainerWood_1(task *);
void ContainerWood_2(task *);
void ContainerWood_3(task *);

void ContainerWood(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        s32 stage;
        tp->disp = ContainerWood_2;
        tp->exec = ContainerWood_1;
        tp->dest = ContainerWood_0;
        stage = GetStageNum();
        switch (stage) {
        case 60:
        case 61:
        case 62:
            tp->disp_sort = ContainerWood_3;
            break;
        }
        work->smode = 0;
        tp->awp_value = -1e+06f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, city_escape_o_container_wood_collision_shapes, 1, CID_OBJECT);
        work->btimer = (u8)work->ang.z;
        RegisterStackedContainer(tp);
    }
}

void ContainerWood_0(task *tp)
{
    UnregisterStackedContainer( tp );
     tp -> awp  =  NULL ;
}



#pragma push
#pragma opt_propagation off
void ContainerWood_1(task *tp)
{
    NJS_POINT3 rewardPosition;
    s32 rewardItem;
    NJS_VECTOR particlePosition;
    Angle3 shadowAngles;
    NJS_VECTOR breakPosition;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR fragmentSize;
    playerwk *playerData;
    taskwk *playerWork;
    taskwk *work = tp->twp;
    NJS_POINT2 groundXZ;
    f32 probeHeight;
    f32 groundHeight;
    if (CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        f32 verticalVelocity = work->scl.z;
        f32 step = verticalVelocity;
        if (work->scl.y < -verticalVelocity)
            step = -work->scl.y;
        work->pos.y += step;
        work->scl.y += step;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, city_escape_o_container_wood_collision_shapes, 1, 0);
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
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f) {
            const NJS_POINT3 *position = &work->pos;
            EmitRectangularDust(position, 1e+01f, 1e+01f, &work->ang, 8.0f, 1.2f, 0.5f);
        }
    }
    switch (work->smode) {
    case 0: {
        s32 remaining = CCL_GetHitCount(tp);
        s32 struck = 0;
        task *attacker;
        s32 index;
        while (remaining--) {
            attacker = CCL_GetHitInfo(tp, remaining)->hit_tp;
            if (player_attacks_task(tp, attacker)) {
                struck = 1;
                break;
            }
        }
        if (struck) {
            particlePosition = work->pos;
            particlePosition.y += 1e+01f;
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(&particlePosition,
                                                7.0f + 3.0f * (3.0517578e-05f * (f32)rand()),
                                                0.5f + 3.0517578e-05f * (f32)rand(),
                                                2.5f + 4.0f * (3.0517578e-05f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    s8 character;
                    playerData = playerpwp[player];
                    character = playerData->basechar;
                    if (character != 0) {
                        s8 mode;
                        playerWork = playertwp[player];
                        mode = playerWork->mode;
                        if (mode != 0x45 && (u8)(character - 4) > 1 && mode != 0x4E)
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            AddScore(20);
        } else {
            ++work->wtimer;
            if (-1e+06f == tp->awp_value && !(work->wtimer & 31)) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                groundXZ.x = work->pos.x;
                probeHeight = 5.0f + work->pos.y;
                groundXZ.y = work->pos.z;
                groundHeight = GetShadowPos(groundXZ.x, probeHeight, groundXZ.y, &shadowAngles);
                tp->awp_value = groundHeight;
            }
            if (playerpwp[0]->equipment & 0x02000410)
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
        WoodFragmentSpec *spec;
        ModelRenderInfo *render;
        if (work->wtimer == 1) {
            breakPosition = work->pos;
            AdvanceStackedObjectsAbove(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 1e+01f;
            fragmentSize.x = 1e+01f;
            fragmentSize.y = 1e+01f;
            fragmentSize.z = 1e+01f;
            if (city_escape_o_container_wood_word_state.enabled) {
                for (group = 0; group < 3; ++group) {
                    spec = &city_escape_o_container_wood_wood_fragment_spec_records[group];
                    render = &city_escape_o_container_wood_model_render_info[group];
                    for (index = 0; index < spec->count; ++index) {
                        /* Canonical trampoline forwards the cache pointer without dereferencing it. */
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, (NJS_CNK_MODEL *)render[1].cachedModel, spec->textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {
                    spec = &city_escape_o_container_wood_wood_fragment_spec_records[group];
                    for (index = 0; index < spec->count; ++index) {
                        DebrisCreateChunkFragment(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            0.7f + 1.2f * (3.0517578e-05f * (f32)rand()),
                            ((work->ang.x & 1)
                                 ? -1e+06f
                                 : ((-1e+06f != tp->awp_value) ? tp->awp_value : work->pos.y)),
                            spec->model, spec->textures);
                    }
                }
            }
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410) {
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
            if (3.0517578e-05f * (f32)rand() < threshold || probability >= 10) {
                rewardPosition.x = work->pos.x;
                rewardPosition.y = 1e+01f + work->pos.y;
                rewardPosition.z = work->pos.z;
                rewardItem = work->btimer & 15;
                CreateResourceMinimalDrop(rewardPosition.x, rewardPosition.y, rewardPosition.z,
                                          rewardItem % 3);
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

#pragma pop

void ContainerWood_2(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR difference;
    Angle3 angles;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62:
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f)
            return;
        break;
    }
    njSetTexture(&city_escape_o_container_wood_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;
    SelectShadowTextures(255, &work->pos, city_escape_o_container_wood_geometry_model.r);
    gjSetTexMtx(&work->pos, &angles);
    gjDrawModel(&city_escape_o_container_wood_geometry_model);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ContainerWood_3(task *tp)
{

    s32 close;
    taskwk *work;
    s32 index;
    task *nearest;
    NJS_VECTOR difference;
    Angle3 angles;
    f32 nearestDistance;
    close = 0;
    work = tp->twp;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62: {
        nearestDistance = 1e+04f;
        nearest = NULL;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 9e+02f) {
            close = 1;
            for (index = 0; index < 256; ++index) {
                task **entry = &city_escape_stg13_d_20_task.entries[index];
                task *candidate = *entry;
                if (candidate && candidate->exec == ContainerWood_1) {
                    SubtractVectors(&candidate->twp->pos,
                                    &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 9e+02f)) {
                        f32 distance;
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt,
                                        &(*entry)->twp->pos, &difference);
                        distance = njScalor(&difference);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            nearest = *entry;
                        }
                    }
                }
            }
            if (nearest != tp)
                return;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            {
                f32 alpha = 0.5f;
                constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
            }
        }
        break;
    }
    }
    njSetTexture(&city_escape_o_container_wood_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    if (city_escape_o_container_wood_word_state.enabled && !close) {
        ds_DrawModelClip(city_escape_o_container_wood_model_render_info[0].cachedModel);
    } else if (close) {
        njCnkDrawDirectModel(&city_escape_o_container_wood_chunk_model_1);
    } else {
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        SelectShadowTextures(255, &work->pos, city_escape_o_container_wood_geometry_model.r);
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(&city_escape_o_container_wood_geometry_model);
        ClearShadowTextureState();
    }
    OffControl3D(0x2400);
    if (close) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}
