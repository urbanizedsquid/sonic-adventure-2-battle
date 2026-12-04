

#include "assets/stg42D/iron_container.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "common/iron_container.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18,444);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19,468);
extern GJS_MESHSET sonic_vs_shadow_final_vertex_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME sonic_vs_shadow_final_vertex_models_01_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_01;
extern Sint16 sonic_vs_shadow_final_vertex_models_model_01_polygons[149];
extern CnkNormalStream16 sonic_vs_shadow_final_vertex_models_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_01;
extern NJS_TEXNAME sonic_vs_shadow_final_vertex_models_02_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_02;
extern Sint16 sonic_vs_shadow_final_vertex_models_model_02_polygons[181];
extern CnkNormalStream19 sonic_vs_shadow_final_vertex_models_02_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_02;
extern NJS_TEXNAME sonic_vs_shadow_final_vertex_models_03_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_03;
extern Sint16 sonic_vs_shadow_final_vertex_models_model_03_polygons[155];
extern CnkNormalStream18 sonic_vs_shadow_final_vertex_models_03_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_03;
extern char sonic_vs_shadow_final_vertex_models_sikake_20_128_name[14];
extern char sonic_vs_shadow_final_vertex_models_sikake_21_128_name[14];
extern GJS_ARRAY sonic_vs_shadow_final_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_vertex_models_materials_01[10];
extern GJS_MATERIAL sonic_vs_shadow_final_vertex_models_materials_02[1];
extern Uint8 sonic_vs_shadow_final_vertex_models_mesh_sets_display_list[32];
extern Uint8 sonic_vs_shadow_final_vertex_models_mesh_sets_display_list_01[96];

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

char sonic_vs_shadow_final_vertex_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char sonic_vs_shadow_final_vertex_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME sonic_vs_shadow_final_vertex_models_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_texture_names.inc"
    { sonic_vs_shadow_final_vertex_models_texture_names_fields_0(sonic_vs_shadow_final_vertex_models_sikake_20_128_name) },
    { sonic_vs_shadow_final_vertex_models_texture_names_fields_1(sonic_vs_shadow_final_vertex_models_sikake_21_128_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg42D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(sonic_vs_shadow_final_vertex_models_texture_names)
};

NJS_POINT3 sonic_vs_shadow_final_vertex_models_positions[8] = {
ASSET_sonic_vs_shadow_final_vertex_models_positions
};

NJS_VECTOR sonic_vs_shadow_final_vertex_models_vectors[8] = {
ASSET_sonic_vs_shadow_final_vertex_models_vectors
};

NJS_TEX sonic_vs_shadow_final_vertex_models_uvs[20] = {
ASSET_sonic_vs_shadow_final_vertex_models_uvs
};

GJS_ARRAY sonic_vs_shadow_final_vertex_models_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_vertex_arrays.inc"
    { sonic_vs_shadow_final_vertex_models_vertex_arrays_fields_0(sonic_vs_shadow_final_vertex_models_positions) },
    { sonic_vs_shadow_final_vertex_models_vertex_arrays_fields_1(sonic_vs_shadow_final_vertex_models_vectors) },
    { sonic_vs_shadow_final_vertex_models_vertex_arrays_fields_2(sonic_vs_shadow_final_vertex_models_uvs) },
    { sonic_vs_shadow_final_vertex_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sonic_vs_shadow_final_vertex_models_materials_01[10] = {
ASSET_sonic_vs_shadow_final_vertex_models_materials_01
};

GJS_MATERIAL sonic_vs_shadow_final_vertex_models_materials_02[1] = {
ASSET_sonic_vs_shadow_final_vertex_models_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sonic_vs_shadow_final_vertex_models_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_vertex_models_mesh_sets_display_list
};

Uint8 sonic_vs_shadow_final_vertex_models_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_vertex_models_mesh_sets_display_list_01
};

GJS_MESHSET sonic_vs_shadow_final_vertex_models_mesh_sets[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_mesh_sets.inc"
    { sonic_vs_shadow_final_vertex_models_mesh_sets_fields_0(sonic_vs_shadow_final_vertex_models_materials_01, sonic_vs_shadow_final_vertex_models_mesh_sets_display_list) },
    { sonic_vs_shadow_final_vertex_models_mesh_sets_fields_1(sonic_vs_shadow_final_vertex_models_materials_02, sonic_vs_shadow_final_vertex_models_mesh_sets_display_list_01) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg42D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(sonic_vs_shadow_final_vertex_models_vertex_arrays, NULL, sonic_vs_shadow_final_vertex_models_mesh_sets, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_vertex_models_01_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_01_texture_names.inc"
    { sonic_vs_shadow_final_vertex_models_01_texture_names_fields_0(sonic_vs_shadow_final_vertex_models_sikake_21_128_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_texture_list_01.inc"
    sonic_vs_shadow_final_vertex_models_texture_list_01_fields_0(sonic_vs_shadow_final_vertex_models_01_texture_names)
};

Sint16 sonic_vs_shadow_final_vertex_models_model_01_polygons[149] = {
ASSET_sonic_vs_shadow_final_vertex_models_model_01_polygons
};

CnkNormalStream16 sonic_vs_shadow_final_vertex_models_01_vertices = {
ASSET_sonic_vs_shadow_final_vertex_models_01_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_model_01.inc"
    sonic_vs_shadow_final_vertex_models_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_vertex_models_01_vertices, sonic_vs_shadow_final_vertex_models_model_01_polygons)
};

NJS_TEXNAME sonic_vs_shadow_final_vertex_models_02_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_02_texture_names.inc"
    { sonic_vs_shadow_final_vertex_models_02_texture_names_fields_0(sonic_vs_shadow_final_vertex_models_sikake_20_128_name) },
    { sonic_vs_shadow_final_vertex_models_02_texture_names_fields_1(sonic_vs_shadow_final_vertex_models_sikake_21_128_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_texture_list_02.inc"
    sonic_vs_shadow_final_vertex_models_texture_list_02_fields_0(sonic_vs_shadow_final_vertex_models_02_texture_names)
};

Sint16 sonic_vs_shadow_final_vertex_models_model_02_polygons[181] = {
ASSET_sonic_vs_shadow_final_vertex_models_model_02_polygons
};

CnkNormalStream19 sonic_vs_shadow_final_vertex_models_02_vertices = {
ASSET_sonic_vs_shadow_final_vertex_models_02_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_model_02.inc"
    sonic_vs_shadow_final_vertex_models_model_02_fields_0((Sint32*)&sonic_vs_shadow_final_vertex_models_02_vertices, sonic_vs_shadow_final_vertex_models_model_02_polygons)
};

NJS_TEXNAME sonic_vs_shadow_final_vertex_models_03_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_03_texture_names.inc"
    { sonic_vs_shadow_final_vertex_models_03_texture_names_fields_0(sonic_vs_shadow_final_vertex_models_sikake_20_128_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_vertex_models_texture_list_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_texture_list_03.inc"
    sonic_vs_shadow_final_vertex_models_texture_list_03_fields_0(sonic_vs_shadow_final_vertex_models_03_texture_names)
};

Sint16 sonic_vs_shadow_final_vertex_models_model_03_polygons[155] = {
ASSET_sonic_vs_shadow_final_vertex_models_model_03_polygons
};

CnkNormalStream18 sonic_vs_shadow_final_vertex_models_03_vertices = {
ASSET_sonic_vs_shadow_final_vertex_models_03_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_vertex_models_model_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_model_03.inc"
    sonic_vs_shadow_final_vertex_models_model_03_fields_0((Sint32*)&sonic_vs_shadow_final_vertex_models_03_vertices, sonic_vs_shadow_final_vertex_models_model_03_polygons)
};

extern NJS_TEXLIST IronContainerDisplayTextures;

NJS_TEXLIST *sonic_vs_shadow_final_vertex_models_texture_list_table[5] = {
#include "assets/stg42D/sonic_vs_shadow_final_vertex_models_texture_list_table.inc"
    sonic_vs_shadow_final_vertex_models_texture_list_table_fields_0(&IronContainerDisplayTextures, &sonic_vs_shadow_final_vertex_models_texture_list_01, &sonic_vs_shadow_final_vertex_models_texture_list_02, &sonic_vs_shadow_final_vertex_models_texture_list_03),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg42D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&sonic_vs_shadow_final_vertex_models_texture_list_01, &sonic_vs_shadow_final_vertex_models_model_01) },
    { iron_container_resource_descriptor_fields_1(&sonic_vs_shadow_final_vertex_models_texture_list_02, &sonic_vs_shadow_final_vertex_models_model_02) },
    { iron_container_resource_descriptor_fields_2(&sonic_vs_shadow_final_vertex_models_texture_list_03, &sonic_vs_shadow_final_vertex_models_model_03) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg42D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&sonic_vs_shadow_final_vertex_models_texture_list_01, NULL) },
    { iron_container_word_values_fields_2(&sonic_vs_shadow_final_vertex_models_texture_list_02, NULL) },
    { iron_container_word_values_fields_3(&sonic_vs_shadow_final_vertex_models_texture_list_03, NULL) },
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







#include "assets/stg42D/iron_container_collision.inc"

#include <common/iron_container.h>

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
#include <common/iron_container.h>

IronCacheState iron_container_word_state;
