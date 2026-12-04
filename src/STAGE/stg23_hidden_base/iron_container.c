#include "assets/stg12D/iron_container_display_textures.inc"
#include "assets/stg57D/iron_container_display_textures.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char final_chase_sikake_20_128_texture_name[14];
extern char final_chase_sikake_21_128_texture_name[14];
extern NJS_TEXNAME iron_container_display_texture_names[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 iron_container_display_model_vertex_attribute_0_points[8];
extern NJS_VECTOR iron_container_display_model_vertex_attribute_1_vectors[8];
extern NJS_TEX iron_container_display_model_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY iron_container_display_model_vertex_arrays[4];
extern GJS_MATERIAL iron_container_ginja_mesh_00_materials[10];
extern GJS_MATERIAL iron_container_ginja_mesh_01_materials[1];
extern Uint8 iron_container_ginja_mesh_00_display_list[32];
extern Uint8 iron_container_ginja_mesh_01_display_list[96];
extern GJS_MESHSET iron_container_display_model_opaque_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_1_texture_names[1];
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern Sint16 iron_container_mesh_chunk_models_1_polygon_commands[150];
extern CnkNormalStream16 finalchase_iron_container_display_textures_data;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_2_texture_names[2];
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern Sint16 iron_container_mesh_chunk_models_2_polygon_commands[182];
extern CnkNormalStream19 finalchase_iron_container_display_textures_data_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_3_texture_names[1];
extern NJS_TEXLIST iron_container_mesh_texture_list_3;
extern Sint16 iron_container_mesh_chunk_models_3_polygon_commands[156];
extern CnkNormalStream18 finalchase_iron_container_display_textures_data_3;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

char final_chase_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char final_chase_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME iron_container_display_texture_names[2] = {
#include "assets/stg12D/iron_container_mesh_texture_names_1.inc"
    { iron_container_mesh_texture_names_1_fields_0(final_chase_sikake_20_128_texture_name) },
    { iron_container_mesh_texture_names_1_fields_1(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg12D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(iron_container_display_texture_names)
};

NJS_POINT3 iron_container_display_model_vertex_attribute_0_points[8] = {
ASSET_shared_iron_container_geometry_points
};

NJS_VECTOR iron_container_display_model_vertex_attribute_1_vectors[8] = {
ASSET_shared_iron_container_geometry_vectors
};

NJS_TEX iron_container_display_model_vertex_attribute_2_texcoords[20] = {
ASSET_shared_iron_container_geometry_texcoords
};

GJS_ARRAY iron_container_display_model_vertex_arrays[4] = {
#include "assets/stg12D/iron_container_mesh_vertex_arrays.inc"
    { iron_container_mesh_vertex_arrays_fields_0(iron_container_display_model_vertex_attribute_0_points) },
    { iron_container_mesh_vertex_arrays_fields_1(iron_container_display_model_vertex_attribute_1_vectors) },
    { iron_container_mesh_vertex_arrays_fields_2(iron_container_display_model_vertex_attribute_2_texcoords) },
    { iron_container_mesh_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_container_ginja_mesh_00_materials[10] = {
ASSET_shared_iron_container_geometry_ginja_materials_1
};

GJS_MATERIAL iron_container_ginja_mesh_01_materials[1] = {
ASSET_shared_iron_container_geometry_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 iron_container_ginja_mesh_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_iron_container_geometry_display_list_copy_1
};

Uint8 iron_container_ginja_mesh_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_iron_container_geometry_display_list_copy_2
};

GJS_MESHSET iron_container_display_model_opaque_meshes[2] = {
#include "assets/stg12D/iron_container_mesh_mesh_sets.inc"
    { iron_container_mesh_mesh_sets_fields_0(iron_container_ginja_mesh_00_materials, iron_container_ginja_mesh_00_display_list) },
    { iron_container_mesh_mesh_sets_fields_1(iron_container_ginja_mesh_01_materials, iron_container_ginja_mesh_01_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg12D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(iron_container_display_model_vertex_arrays, NULL, iron_container_display_model_opaque_meshes, NULL)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_1_texture_names[1] = {
#include "assets/stg12D/iron_container_mesh_texture_names_2.inc"
    { iron_container_mesh_texture_names_2_fields_0(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_1 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_1.inc"
    iron_container_mesh_texture_lists_1_fields_0(final_chase_iron_container_mesh_texture_list_1_texture_names)
};

Sint16 iron_container_mesh_chunk_models_1_polygon_commands[150] = {
ASSET_shared_iron_container_geometry_polygon_list_1
};

CnkNormalStream16 finalchase_iron_container_display_textures_data = {
ASSET_shared_iron_container_geometry_vertex_commands_1
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model = {
#include "assets/stg12D/iron_container_mesh_chunk_models_1.inc"
    iron_container_mesh_chunk_models_1_fields_0((Sint32*)&finalchase_iron_container_display_textures_data, iron_container_mesh_chunk_models_1_polygon_commands)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_2_texture_names[2] = {
#include "assets/stg12D/iron_container_mesh_texture_names_3.inc"
    { iron_container_mesh_texture_names_3_fields_0(final_chase_sikake_20_128_texture_name) },
    { iron_container_mesh_texture_names_3_fields_1(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_2 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_2.inc"
    iron_container_mesh_texture_lists_2_fields_0(final_chase_iron_container_mesh_texture_list_2_texture_names)
};

Sint16 iron_container_mesh_chunk_models_2_polygon_commands[182] = {
ASSET_shared_iron_container_geometry_polygon_list_2
};

CnkNormalStream19 finalchase_iron_container_display_textures_data_2 = {
ASSET_shared_iron_container_geometry_vertex_commands_2
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2 = {
#include "assets/stg12D/iron_container_mesh_chunk_models_2.inc"
    iron_container_mesh_chunk_models_2_fields_0((Sint32*)&finalchase_iron_container_display_textures_data_2, iron_container_mesh_chunk_models_2_polygon_commands)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_3_texture_names[1] = {
#include "assets/stg12D/iron_container_mesh_texture_names_4.inc"
    { iron_container_mesh_texture_names_4_fields_0(final_chase_sikake_20_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_3 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_3.inc"
    iron_container_mesh_texture_lists_3_fields_0(final_chase_iron_container_mesh_texture_list_3_texture_names)
};

Sint16 iron_container_mesh_chunk_models_3_polygon_commands[156] = {
ASSET_shared_iron_container_geometry_polygon_list_3
};

CnkNormalStream18 finalchase_iron_container_display_textures_data_3 = {
ASSET_shared_iron_container_geometry_vertex_commands_3
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3 = {
#include "assets/stg12D/iron_container_mesh_chunk_models_3.inc"
    iron_container_mesh_chunk_models_3_fields_0((Sint32*)&finalchase_iron_container_display_textures_data_3, iron_container_mesh_chunk_models_3_polygon_commands)
};






#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <common/iron_container_records.h>
typedef IronFragmentSpec ContainerResourceFragmentSpec;
typedef IronRenderInfo ContainerResourceRenderInfo;

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern NJS_TEXLIST iron_container_mesh_texture_list_3;

extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern NJS_TEXLIST iron_container_mesh_texture_list_3;

NJS_TEXLIST *hidden_base_cannons_core_knuckles_iron_container_models_texture_list_pointers_1[5] = { &IronContainerDisplayTextures, &iron_container_mesh_texture_list_1, &iron_container_mesh_texture_list_2, &iron_container_mesh_texture_list_3, NULL };

ContainerResourceFragmentSpec iron_container_resource_descriptor[3] = {
    { &iron_container_mesh_texture_list_1, &finalchase_iron_container_display_textures_chunk_model, 16 },
    { &iron_container_mesh_texture_list_2, &finalchase_iron_container_display_textures_chunk_model_2, 4 },
    { &iron_container_mesh_texture_list_3, &finalchase_iron_container_display_textures_chunk_model_3, 4 },
};

ContainerResourceRenderInfo iron_container_render_bindings[4] = {
    { 1, &IronContainerDisplayTextures, 0, NULL },
    { 0, &iron_container_mesh_texture_list_1, 0, NULL },
    { 0, &iron_container_mesh_texture_list_2, 0, NULL },
    { 0, &iron_container_mesh_texture_list_3, 0, NULL },
};

#include "assets/stg23D/iron_container.inc"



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







#include <common/iron_container.h>

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};

IronCacheState iron_container_word_state;
