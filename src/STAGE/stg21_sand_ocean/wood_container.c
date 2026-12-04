
#include "assets/stg21D/wood_container.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char sand_ocean_sikake_18_128_label_2[14];
extern char sand_ocean_sikake_19_128_label_2[14];
extern NJS_TEXNAME sand_ocean_breakable_container_models_texture_names_1[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 sand_ocean_breakable_container_models_signed_halfwords[86];
extern CnkNormalStream8 sand_ocean_breakable_container_models_vertex_commands;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 sand_ocean_breakable_container_models_vertex_arrays_1_components[8];
extern NJS_VECTOR sand_ocean_breakable_container_models_vertex_arrays_2_components[8];
extern NJS_TEX sand_ocean_breakable_container_models_vertex_arrays_3_components[20];
extern GJS_ARRAY sand_ocean_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_breakable_container_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL sand_ocean_breakable_container_models_geometry_meshes_2_materials[1];
extern Uint8 sand_ocean_breakable_container_models_geometry_meshes_1_display_list[32];
extern Uint8 sand_ocean_breakable_container_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET sand_ocean_breakable_container_models_geometry_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_1_names[1];
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_1;
extern Sint16 sand_ocean_breakable_container_models_chunk_model_1_polygons[216];
extern CnkNormalStream26 sand_ocean_breakable_container_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_2;
extern Sint16 sand_ocean_breakable_container_models_chunk_model_2_polygons[132];
extern CnkNormalStream16 sand_ocean_breakable_container_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_3;
extern Sint16 sand_ocean_breakable_container_models_chunk_model_3_polygons[198];
extern CnkNormalStream22 sand_ocean_breakable_container_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_3;

char sand_ocean_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char sand_ocean_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME sand_ocean_breakable_container_models_texture_names_1[2] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_names_1.inc"
    { sand_ocean_breakable_container_models_texture_names_1_fields_0(sand_ocean_sikake_18_128_label_2) },
    { sand_ocean_breakable_container_models_texture_names_1_fields_1(sand_ocean_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg21D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(sand_ocean_breakable_container_models_texture_names_1)
};

Sint16 sand_ocean_breakable_container_models_signed_halfwords[86] = {
ASSET_sand_ocean_breakable_container_models_signed_halfwords
};

CnkNormalStream8 sand_ocean_breakable_container_models_vertex_commands = {
ASSET_sand_ocean_breakable_container_models_vertex_commands
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg21D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&sand_ocean_breakable_container_models_vertex_commands, sand_ocean_breakable_container_models_signed_halfwords)
};

NJS_POINT3 sand_ocean_breakable_container_models_vertex_arrays_1_components[8] = {
ASSET_sand_ocean_breakable_container_models_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_breakable_container_models_vertex_arrays_2_components[8] = {
ASSET_sand_ocean_breakable_container_models_vertex_arrays_2_components
};

NJS_TEX sand_ocean_breakable_container_models_vertex_arrays_3_components[20] = {
ASSET_sand_ocean_breakable_container_models_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_vertex_arrays.inc"
    { sand_ocean_breakable_container_models_vertex_arrays_fields_0(sand_ocean_breakable_container_models_vertex_arrays_1_components) },
    { sand_ocean_breakable_container_models_vertex_arrays_fields_1(sand_ocean_breakable_container_models_vertex_arrays_2_components) },
    { sand_ocean_breakable_container_models_vertex_arrays_fields_2(sand_ocean_breakable_container_models_vertex_arrays_3_components) },
    { sand_ocean_breakable_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_breakable_container_models_geometry_meshes_1_materials[10] = {
ASSET_sand_ocean_breakable_container_models_geometry_meshes_1_materials
};

GJS_MATERIAL sand_ocean_breakable_container_models_geometry_meshes_2_materials[1] = {
ASSET_sand_ocean_breakable_container_models_geometry_meshes_2_materials
};

Uint8 sand_ocean_breakable_container_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_breakable_container_models_geometry_meshes_1_display_list
};

Uint8 sand_ocean_breakable_container_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_breakable_container_models_geometry_meshes_2_display_list
};

GJS_MESHSET sand_ocean_breakable_container_models_geometry_meshes[2] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_geometry_meshes.inc"
    { sand_ocean_breakable_container_models_geometry_meshes_fields_0(sand_ocean_breakable_container_models_geometry_meshes_1_materials, sand_ocean_breakable_container_models_geometry_meshes_1_display_list) },
    { sand_ocean_breakable_container_models_geometry_meshes_fields_1(sand_ocean_breakable_container_models_geometry_meshes_2_materials, sand_ocean_breakable_container_models_geometry_meshes_2_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg21D/wood_container_model.inc"
    wood_container_model_fields_0(sand_ocean_breakable_container_models_vertex_arrays, NULL, sand_ocean_breakable_container_models_geometry_meshes, NULL)
};

NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_1_names.inc"
    { sand_ocean_breakable_container_models_texture_list_1_names_fields_0(sand_ocean_sikake_18_128_label_2) },
};

NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_1.inc"
    sand_ocean_breakable_container_models_texture_list_1_fields_0(sand_ocean_breakable_container_models_texture_list_1_names)
};

Sint16 sand_ocean_breakable_container_models_chunk_model_1_polygons[216] = {
ASSET_sand_ocean_breakable_container_models_chunk_model_1_polygons
};

CnkNormalStream26 sand_ocean_breakable_container_models_chunk_model_1_vertices = {
ASSET_sand_ocean_breakable_container_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_chunk_model_1.inc"
    sand_ocean_breakable_container_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_breakable_container_models_chunk_model_1_vertices, sand_ocean_breakable_container_models_chunk_model_1_polygons)
};

NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_2_names.inc"
    { sand_ocean_breakable_container_models_texture_list_2_names_fields_0(sand_ocean_sikake_18_128_label_2) },
};

NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_2.inc"
    sand_ocean_breakable_container_models_texture_list_2_fields_0(sand_ocean_breakable_container_models_texture_list_2_names)
};

Sint16 sand_ocean_breakable_container_models_chunk_model_2_polygons[132] = {
ASSET_sand_ocean_breakable_container_models_chunk_model_2_polygons
};

CnkNormalStream16 sand_ocean_breakable_container_models_chunk_model_2_vertices = {
ASSET_sand_ocean_breakable_container_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_chunk_model_2.inc"
    sand_ocean_breakable_container_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_breakable_container_models_chunk_model_2_vertices, sand_ocean_breakable_container_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_breakable_container_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_3_names.inc"
    { sand_ocean_breakable_container_models_texture_list_3_names_fields_0(sand_ocean_sikake_18_128_label_2) },
};

NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_list_3.inc"
    sand_ocean_breakable_container_models_texture_list_3_fields_0(sand_ocean_breakable_container_models_texture_list_3_names)
};

Sint16 sand_ocean_breakable_container_models_chunk_model_3_polygons[198] = {
ASSET_sand_ocean_breakable_container_models_chunk_model_3_polygons
};

CnkNormalStream22 sand_ocean_breakable_container_models_chunk_model_3_vertices = {
ASSET_sand_ocean_breakable_container_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_breakable_container_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_breakable_container_models_chunk_model_3.inc"
    sand_ocean_breakable_container_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_breakable_container_models_chunk_model_3_vertices, sand_ocean_breakable_container_models_chunk_model_3_polygons)
};

#include <common/wood_container.h>

NJS_TEXLIST *sand_ocean_breakable_container_models_texture_lists[5] = {
#include "assets/stg21D/sand_ocean_breakable_container_models_texture_lists.inc"
    sand_ocean_breakable_container_models_texture_lists_fields_0(&wood_container_texture_list, &sand_ocean_breakable_container_models_texture_list_1, &sand_ocean_breakable_container_models_texture_list_2, &sand_ocean_breakable_container_models_texture_list_3),
};
WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg21D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&sand_ocean_breakable_container_models_texture_list_1, &sand_ocean_breakable_container_models_chunk_model_1) },
    { wood_container_resource_descriptor_fields_1(&sand_ocean_breakable_container_models_texture_list_2, &sand_ocean_breakable_container_models_chunk_model_2) },
    { wood_container_resource_descriptor_fields_2(&sand_ocean_breakable_container_models_texture_list_3, &sand_ocean_breakable_container_models_chunk_model_3) },
};



#include "common/wood_container.h"

void ContainerWood(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        s32 stage;
        tp->disp = WoodContainerDisp;
        tp->exec = WoodContainerExec;
        tp->dest = BreakableContainerDestroy;
        stage = GetStageNum();
        switch (stage) {
        case 60:
        case 61:
        case 62:
            tp->disp_sort = WoodContainerDispSort;
            break;
        }
        work->smode = 0;
        tp->awp_value = -1e+06f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, wood_container_collision_shapes, 1, CID_OBJECT);
        work->btimer = (u8)work->ang.z;
        RegisterStackedObject(tp);
    }
}

void BreakableContainerDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}



#pragma push
#pragma opt_propagation off
void WoodContainerExec(task *tp)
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
            CreateObjectCollisionChildTask(tp, 0, 0, wood_container_collision_shapes, 1, 0);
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
            AdvanceStackedObjectsAbovePoint(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 1e+01f;
            fragmentSize.x = 1e+01f;
            fragmentSize.y = 1e+01f;
            fragmentSize.z = 1e+01f;
            if (wood_container_word_state.enabled) {
                for (group = 0; group < 3; ++group) {
                    spec = &wood_container_resource_descriptor[group];
                    render = &wood_container_render_bindings[group];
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
                    spec = &wood_container_resource_descriptor[group];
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

void WoodContainerDisp(task *tp)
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
    njSetTexture(&wood_container_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;
    SelectShadowTextures(255, &work->pos, wood_container_model.r);
    gjSetTexMtx(&work->pos, &angles);
    gjDrawModel(&wood_container_model);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void WoodContainerDispSort(task *tp)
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
                task **entry = &wood_container_block_state.entries[index];
                task *candidate = *entry;
                if (candidate && candidate->exec == WoodContainerExec) {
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
    njSetTexture(&wood_container_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    if (wood_container_word_state.enabled && !close) {
        ds_DrawModelClip(wood_container_render_bindings[0].cachedModel);
    } else if (close) {
        njCnkDrawDirectModel(&wood_container_chunk_model);
    } else {
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        SelectShadowTextures(255, &work->pos, wood_container_model.r);
        gjSetTexMtx(&work->pos, &angles);
        gjDrawModel(&wood_container_model);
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





#include "common/model_render_info.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST sand_ocean_breakable_container_models_texture_list_3;

ModelRenderInfo wood_container_render_bindings[4] = {
 {1,&wood_container_texture_list,0,0}, {0,&sand_ocean_breakable_container_models_texture_list_1,0,0},
 {0,&sand_ocean_breakable_container_models_texture_list_2,0,0}, {0,&sand_ocean_breakable_container_models_texture_list_3,0,0} };
#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO wood_container_collision_shapes[1] = {
    { 0, 3, 119, 4, 0x4400, { 0.0f, 10.0f, 0.0f },
      10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 },
};
#include <common/wood_container.h>

WoodRenderCacheState wood_container_word_state;
