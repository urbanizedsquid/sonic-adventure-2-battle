#include "assets/boss_bigbogyD/wood_container_texture_list_vertex_streams.inc"
#include "assets/stg27D/wood_container_texture_list.inc"
#include "assets/stg57D/wood_container_texture_list.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern char lost_colony_sikake_18_128_label_2[14];
extern char lost_colony_sikake_19_128_label_2[14];
extern NJS_TEXNAME wood_container_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 shared_breakable_container_models_signed_halfwords_5[86];
extern CnkNormalStream8 wood_container_chunk_model_vertices;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 wood_container_model_vertex_attribute_0_points[8];
extern NJS_VECTOR wood_container_model_vertex_attribute_1_vectors[8];
extern NJS_TEX wood_container_model_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY wood_container_model_vertex_arrays[4];
extern GJS_MATERIAL wood_container_meshset0_materials[10];
extern GJS_MATERIAL wood_container_meshset1_materials[1];
extern Uint8 WoodContainerMeshset0DisplayList[32];
extern Uint8 WoodContainerMeshset1DisplayList[96];
extern GJS_MESHSET wood_container_model_opaque_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names[1];
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords[216];
extern CnkNormalStream26 boss_last1_wood_container_texture_list_data;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_2[1];
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords_2[132];
extern CnkNormalStream16 boss_last1_wood_container_texture_list_data_2;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_3[1];
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern Sint16 boss_last1_wood_container_texture_list_halfwords_3[198];
extern CnkNormalStream22 boss_last1_wood_container_texture_list_data_3;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

char lost_colony_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char lost_colony_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME wood_container_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_1.inc"
    { shared_data100_b3820_texture_names_1_fields_0(lost_colony_sikake_18_128_label_2) },
    { shared_data100_b3820_texture_names_1_fields_1(lost_colony_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/boss_bigbogyD/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(wood_container_texture_names)
};

Sint16 shared_breakable_container_models_signed_halfwords_5[86] = {
ASSET_shared_breakable_container_models_signed_halfwords_5
};

CnkNormalStream8 wood_container_chunk_model_vertices = {
ASSET_wood_container_texture_list_vertex_commands_1
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/boss_bigbogyD/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&wood_container_chunk_model_vertices, shared_breakable_container_models_signed_halfwords_5)
};

NJS_POINT3 wood_container_model_vertex_attribute_0_points[8] = {
ASSET_wood_container_texture_list_points
};

NJS_VECTOR wood_container_model_vertex_attribute_1_vectors[8] = {
ASSET_wood_container_texture_list_vectors
};

NJS_TEX wood_container_model_vertex_attribute_2_texcoords[20] = {
ASSET_wood_container_texture_list_texcoords
};

GJS_ARRAY wood_container_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_vertex_arrays.inc"
    { shared_data100_b3820_vertex_arrays_fields_0(wood_container_model_vertex_attribute_0_points) },
    { shared_data100_b3820_vertex_arrays_fields_1(wood_container_model_vertex_attribute_1_vectors) },
    { shared_data100_b3820_vertex_arrays_fields_2(wood_container_model_vertex_attribute_2_texcoords) },
    { shared_data100_b3820_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wood_container_meshset0_materials[10] = {
ASSET_wood_container_texture_list_ginja_materials_1
};

GJS_MATERIAL wood_container_meshset1_materials[1] = {
ASSET_wood_container_texture_list_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 WoodContainerMeshset0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_1
};

Uint8 WoodContainerMeshset1DisplayList[96] __attribute__((aligned(32))) = {
ASSET_wood_container_texture_list_display_list_copy_2
};

GJS_MESHSET wood_container_model_opaque_meshes[2] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_mesh_sets.inc"
    { shared_data100_b3820_mesh_sets_fields_0(wood_container_meshset0_materials, WoodContainerMeshset0DisplayList) },
    { shared_data100_b3820_mesh_sets_fields_1(wood_container_meshset1_materials, WoodContainerMeshset1DisplayList) },
};

GJS_MODEL wood_container_model = {
#include "assets/boss_bigbogyD/wood_container_model.inc"
    wood_container_model_fields_0(wood_container_model_vertex_arrays, NULL, wood_container_model_opaque_meshes, NULL)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_2.inc"
    { shared_data100_b3820_texture_names_2_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerFirstFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_1.inc"
    shared_data100_b3820_texture_lists_1_fields_0(boss_last1_wood_container_texture_list_texture_names)
};

Sint16 boss_last1_wood_container_texture_list_halfwords[216] = {
ASSET_wood_container_texture_list_polygon_list_1
};

CnkNormalStream26 boss_last1_wood_container_texture_list_data = {
ASSET_wood_container_texture_list_vertex_commands_2
};

NJS_CNK_MODEL woodContainerFirstFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_1.inc"
    shared_data100_b3820_chunk_models_1_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data, boss_last1_wood_container_texture_list_halfwords)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_2[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_3.inc"
    { shared_data100_b3820_texture_names_3_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerSecondFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_2.inc"
    shared_data100_b3820_texture_lists_2_fields_0(boss_last1_wood_container_texture_list_texture_names_2)
};

Sint16 boss_last1_wood_container_texture_list_halfwords_2[132] = {
ASSET_wood_container_texture_list_polygon_list_2
};

CnkNormalStream16 boss_last1_wood_container_texture_list_data_2 = {
ASSET_wood_container_texture_list_vertex_commands_3
};

NJS_CNK_MODEL woodContainerSecondFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_2.inc"
    shared_data100_b3820_chunk_models_2_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data_2, boss_last1_wood_container_texture_list_halfwords_2)
};

NJS_TEXNAME boss_last1_wood_container_texture_list_texture_names_3[1] = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_names_4.inc"
    { shared_data100_b3820_texture_names_4_fields_0(lost_colony_sikake_18_128_label_2) },
};

NJS_TEXLIST woodContainerThirdFragmentTextures = {
#include "assets/boss_bigbogyD/shared_data100_b3820_texture_lists_3.inc"
    shared_data100_b3820_texture_lists_3_fields_0(boss_last1_wood_container_texture_list_texture_names_3)
};

Sint16 boss_last1_wood_container_texture_list_halfwords_3[198] = {
ASSET_wood_container_texture_list_polygon_list_3
};

CnkNormalStream22 boss_last1_wood_container_texture_list_data_3 = {
ASSET_wood_container_texture_list_vertex_commands_4
};

NJS_CNK_MODEL woodContainerThirdFragmentModel = {
#include "assets/boss_bigbogyD/shared_data100_b3820_chunk_models_3.inc"
    shared_data100_b3820_chunk_models_3_fields_0((Sint32*)&boss_last1_wood_container_texture_list_data_3, boss_last1_wood_container_texture_list_halfwords_3)
};



#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *dry_lagoon_wood_container_model_bindings_texture_lists[5] = {
#include "assets/stg18D/dry_lagoon_wood_container_model_bindings_texture_lists.inc"
    dry_lagoon_wood_container_model_bindings_texture_lists_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg18D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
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
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;

ModelRenderInfo wood_container_render_bindings[4] = {
 {1,&wood_container_texture_list,0,0}, {0,&woodContainerFirstFragmentTextures,0,0},
 {0,&woodContainerSecondFragmentTextures,0,0}, {0,&woodContainerThirdFragmentTextures,0,0} };

CCL_INFO wood_container_collision_shapes[1] = {
    { 0, 3u, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 }
};
#include <common/wood_container.h>

WoodRenderCacheState wood_container_word_state;

#include "assets/stg18D/ring_target_models.inc"

#include "src/STAGE/shared/assets/collectible/rings/ring_target_models.inc"

#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *dry_lagoon_ring_target_models_texture_lists[5] = {
#include "assets/stg18D/dry_lagoon_ring_target_models_texture_lists.inc"
    dry_lagoon_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg18D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
