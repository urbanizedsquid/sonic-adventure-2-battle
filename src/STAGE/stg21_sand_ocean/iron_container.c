

#include "assets/stg21D/sikake_20_21_models.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char sand_ocean_sikake_20_128_label_2[14];
extern char sand_ocean_sikake_21_128_label_2[14];
extern NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 sand_ocean_sikake_20_21_models_vertex_arrays_1_components[8];
extern NJS_VECTOR sand_ocean_sikake_20_21_models_vertex_arrays_2_components[8];
extern NJS_TEX sand_ocean_sikake_20_21_models_vertex_arrays_3_components[20];
extern GJS_ARRAY sand_ocean_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_sikake_20_21_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL sand_ocean_sikake_20_21_models_geometry_meshes_2_materials[1];
extern Uint8 sand_ocean_sikake_20_21_models_geometry_meshes_1_display_list[32];
extern Uint8 sand_ocean_sikake_20_21_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET sand_ocean_sikake_20_21_models_geometry_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_1_names[1];
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_1;
extern Sint16 sand_ocean_sikake_20_21_models_chunk_model_1_polygons[150];
extern CnkNormalStream16 sand_ocean_sikake_20_21_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_2_names[2];
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_2;
extern Sint16 sand_ocean_sikake_20_21_models_chunk_model_2_polygons[182];
extern CnkNormalStream19 sand_ocean_sikake_20_21_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_3;
extern Sint16 sand_ocean_sikake_20_21_models_chunk_model_3_polygons[156];
extern CnkNormalStream18 sand_ocean_sikake_20_21_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_3;

char sand_ocean_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char sand_ocean_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_names_1[2] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_names_1.inc"
    { sand_ocean_sikake_20_21_models_texture_names_1_fields_0(sand_ocean_sikake_20_128_label_2) },
    { sand_ocean_sikake_20_21_models_texture_names_1_fields_1(sand_ocean_sikake_21_128_label_2) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg21D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(sand_ocean_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 sand_ocean_sikake_20_21_models_vertex_arrays_1_components[8] = {
ASSET_sand_ocean_sikake_20_21_models_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_sikake_20_21_models_vertex_arrays_2_components[8] = {
ASSET_sand_ocean_sikake_20_21_models_vertex_arrays_2_components
};

NJS_TEX sand_ocean_sikake_20_21_models_vertex_arrays_3_components[20] = {
ASSET_sand_ocean_sikake_20_21_models_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_vertex_arrays.inc"
    { sand_ocean_sikake_20_21_models_vertex_arrays_fields_0(sand_ocean_sikake_20_21_models_vertex_arrays_1_components) },
    { sand_ocean_sikake_20_21_models_vertex_arrays_fields_1(sand_ocean_sikake_20_21_models_vertex_arrays_2_components) },
    { sand_ocean_sikake_20_21_models_vertex_arrays_fields_2(sand_ocean_sikake_20_21_models_vertex_arrays_3_components) },
    { sand_ocean_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_sikake_20_21_models_geometry_meshes_1_materials[10] = {
ASSET_sand_ocean_sikake_20_21_models_geometry_meshes_1_materials
};

GJS_MATERIAL sand_ocean_sikake_20_21_models_geometry_meshes_2_materials[1] = {
ASSET_sand_ocean_sikake_20_21_models_geometry_meshes_2_materials
};

Uint8 sand_ocean_sikake_20_21_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_20_21_models_geometry_meshes_1_display_list
};

Uint8 sand_ocean_sikake_20_21_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_20_21_models_geometry_meshes_2_display_list
};

GJS_MESHSET sand_ocean_sikake_20_21_models_geometry_meshes[2] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_geometry_meshes.inc"
    { sand_ocean_sikake_20_21_models_geometry_meshes_fields_0(sand_ocean_sikake_20_21_models_geometry_meshes_1_materials, sand_ocean_sikake_20_21_models_geometry_meshes_1_display_list) },
    { sand_ocean_sikake_20_21_models_geometry_meshes_fields_1(sand_ocean_sikake_20_21_models_geometry_meshes_2_materials, sand_ocean_sikake_20_21_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg21D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(sand_ocean_sikake_20_21_models_vertex_arrays, NULL, sand_ocean_sikake_20_21_models_geometry_meshes, NULL)
};

NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_1_names.inc"
    { sand_ocean_sikake_20_21_models_texture_list_1_names_fields_0(sand_ocean_sikake_21_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_1.inc"
    sand_ocean_sikake_20_21_models_texture_list_1_fields_0(sand_ocean_sikake_20_21_models_texture_list_1_names)
};

Sint16 sand_ocean_sikake_20_21_models_chunk_model_1_polygons[150] = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_1_polygons
};

CnkNormalStream16 sand_ocean_sikake_20_21_models_chunk_model_1_vertices = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_chunk_model_1.inc"
    sand_ocean_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_sikake_20_21_models_chunk_model_1_vertices, sand_ocean_sikake_20_21_models_chunk_model_1_polygons)
};

NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_2_names[2] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_2_names.inc"
    { sand_ocean_sikake_20_21_models_texture_list_2_names_fields_0(sand_ocean_sikake_20_128_label_2) },
    { sand_ocean_sikake_20_21_models_texture_list_2_names_fields_1(sand_ocean_sikake_21_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_2.inc"
    sand_ocean_sikake_20_21_models_texture_list_2_fields_0(sand_ocean_sikake_20_21_models_texture_list_2_names)
};

Sint16 sand_ocean_sikake_20_21_models_chunk_model_2_polygons[182] = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_2_polygons
};

CnkNormalStream19 sand_ocean_sikake_20_21_models_chunk_model_2_vertices = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_chunk_model_2.inc"
    sand_ocean_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_sikake_20_21_models_chunk_model_2_vertices, sand_ocean_sikake_20_21_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_sikake_20_21_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_3_names.inc"
    { sand_ocean_sikake_20_21_models_texture_list_3_names_fields_0(sand_ocean_sikake_20_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_list_3.inc"
    sand_ocean_sikake_20_21_models_texture_list_3_fields_0(sand_ocean_sikake_20_21_models_texture_list_3_names)
};

Sint16 sand_ocean_sikake_20_21_models_chunk_model_3_polygons[156] = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_3_polygons
};

CnkNormalStream18 sand_ocean_sikake_20_21_models_chunk_model_3_vertices = {
ASSET_sand_ocean_sikake_20_21_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_chunk_model_3.inc"
    sand_ocean_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_sikake_20_21_models_chunk_model_3_vertices, sand_ocean_sikake_20_21_models_chunk_model_3_polygons)
};

#include "common/iron_container.h"

NJS_TEXLIST *sand_ocean_sikake_20_21_models_texture_lists[5] = {
#include "assets/stg21D/sand_ocean_sikake_20_21_models_texture_lists.inc"
    sand_ocean_sikake_20_21_models_texture_lists_fields_0(&IronContainerDisplayTextures, &sand_ocean_sikake_20_21_models_texture_list_1, &sand_ocean_sikake_20_21_models_texture_list_2, &sand_ocean_sikake_20_21_models_texture_list_3),
};
IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg21D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&sand_ocean_sikake_20_21_models_texture_list_1, &sand_ocean_sikake_20_21_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&sand_ocean_sikake_20_21_models_texture_list_2, &sand_ocean_sikake_20_21_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&sand_ocean_sikake_20_21_models_texture_list_3, &sand_ocean_sikake_20_21_models_chunk_model_3) },
};



#include "common/iron_container.h"
#define IronContainerTextureList (&IronContainerDisplayTextures)

void ContainerIron(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (iron_container_word_state.enabled)
            tp->disp = DrawCachedModelDisplay;
        else
            tp->disp = DrawGinjaModelDisplay;
        tp->exec = ContainerIronExec;
        tp->dest = ContainerIronDestroy;
        twp->smode = 0;
        tp->awp_value = -1000000.0f;
        twp->btimer = (u8)twp->ang.z;
        CCL_InitShare(tp, IRON_CONTAINER_COLLISION, 1, CID_OBJECT);
        twp->scl.y = 0.0f;
        twp->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void ContainerIronDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}


void ContainerIronExec(task *tp)
{
    taskwk *work = tp->twp;
    /* Reward coordinates and identifier are consumed together. */
    struct {
        f32 x;
        f32 y;
        f32 z;
        s32 item;
    } reward;
    NJS_VECTOR particlePosition;
    Angle3 shadowAngles;
    NJS_VECTOR breakPosition;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR fragmentSize;
    u16 counter;
    struct {
        f32 speed;
        f32 floorHeight;
    } fragmentParameters;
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
            CreateObjectCollisionChildTask(tp, 0, 0, IRON_CONTAINER_COLLISION, 1, 0);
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
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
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
            particlePosition = work->pos;
            particlePosition.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (index = 0; index < 14; ++index) {
                AL_CreateSphericalParticleBurst(&particlePosition,
                                                7.0f + 3.0f * (0.000030517578125f * (f32)rand()),
                                                0.5f + 0.000030517578125f * (f32)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (f32)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            if (attacker->twp->id == 1) {
                s32 player = IsThisTaskPlayer(attacker);
                if (player != -1) {
                    playerwk *playerData;
                    taskwk *playerWork;
                    if ((playerWork = playertwp[player]) && (playerData = playerpwp[player])) {
                        if ((playerData->basechar != 0 || playerWork->mode == 0x45) &&
                            (playerData->basechar != 4 || playerWork->mode == 0x4E) &&
                            (playerData->basechar != 5 || playerWork->mode == 0x4E))
                            SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
        } else {
            ++work->wtimer;
            if (tp->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                shadowAngles.x = 0;
                shadowAngles.y = work->ang.y;
                shadowAngles.z = 0;
                tp->awp_value =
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
        s32 group;
        s32 index;
        if (work->wtimer == 1) {
            breakPosition = work->pos;
            AdvanceStackedObjectsAbovePoint(&breakPosition);
        }
        counter = work->wtimer++;
        if (counter > 2) {
            fragmentPosition = work->pos;
            fragmentPosition.y += 10.0f;
            fragmentSize.x = 10.0f;
            fragmentSize.y = 10.0f;
            fragmentSize.z = 10.0f;
            if (iron_container_word_state.enabled) {
                for (group = 0; group < 3; ++group) {

                    for (index = 0; index < iron_container_resource_descriptor[group].count;
                         ++index) {
                        /* Keep ground-height evaluation before random speed. */
                        fragmentParameters.floorHeight =
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != tp->awp_value) ? tp->awp_value : work->pos.y));
                        fragmentParameters.speed = 0.7f + 1.2f * (0.000030517578125f * (f32)rand());
                        DebrisCreateChunkFragmentDefaultFlags(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            fragmentParameters.speed, fragmentParameters.floorHeight,
                            iron_container_resource_descriptor[group].model,
                            (NJS_CNK_MODEL *)iron_container_render_bindings[group + 1].cachedModel,
                            iron_container_resource_descriptor[group].textures);
                    }
                }
            } else {
                for (group = 0; group < 3; ++group) {

                    for (index = 0; index < iron_container_resource_descriptor[group].count;
                         ++index) {
                        /* Keep ground-height evaluation before random speed. */
                        fragmentParameters.floorHeight =
                            ((work->ang.x & 1)
                                 ? -1000000.0f
                                 : ((-1000000.0f != tp->awp_value) ? tp->awp_value : work->pos.y));
                        fragmentParameters.speed = 0.7f + 1.2f * (0.000030517578125f * (f32)rand());
                        DebrisCreateChunkFragment(
                            &fragmentPosition, 1, &fragmentSize, work->ang.y,
                            fragmentParameters.speed, fragmentParameters.floorHeight,
                            iron_container_resource_descriptor[group].model,
                            iron_container_resource_descriptor[group].textures);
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
                reward.x = work->pos.x;
                reward.y = 10.0f + work->pos.y;
                reward.z = work->pos.z;
                reward.item = work->btimer & 15;
                CreateResourceMinimalDrop(reward.x, reward.y, reward.z, reward.item % 3);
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

#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST IronContainerDisplayTextures;
extern GJS_MODEL IronContainerDisplayModel;
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);

void DrawGinjaModelDisplay(task *task)
{
    taskwk *work = task->twp;
    Angle3 angle;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = 0;
    njSetTexture(IronContainerTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    SelectShadowTextures(255, &work->pos, IronContainerDisplayModel.r);
    gjSetTexMtx(&work->pos, &angle);
    gjDrawModel(&IronContainerDisplayModel);
    ClearShadowTextureState();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void DrawCachedModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(iron_container_render_bindings[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(iron_container_render_bindings[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}







#include "common/model_render_info.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST sand_ocean_sikake_20_21_models_texture_list_3;

ModelRenderInfo iron_container_render_bindings[4] = {
 {1,&IronContainerDisplayTextures,0,0}, {0,&sand_ocean_sikake_20_21_models_texture_list_1,0,0},
 {0,&sand_ocean_sikake_20_21_models_texture_list_2,0,0}, {0,&sand_ocean_sikake_20_21_models_texture_list_3,0,0} };

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
    0, 3, 119, 4, 0x4400, { 0.0f, 10.0f, 0.0f },
    10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0,
};
#include <common/iron_container.h>

IronCacheState iron_container_word_state;
