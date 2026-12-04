

#include "common/iron_container.h"

extern CCL_INFO hidden_base_2p_wood_container_fragments_and_collision_collision_shapes;

extern IronFragmentSpec hidden_base_2p_wood_container_fragments_and_collision_wood_fragment_spec_values [3];

void DirectContainerDisplay(task *);

void ObjectIronContainer(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = DirectContainerDisplay;
        tp->exec = IronContainerExec;
        tp->dest = IronContainerDestroy;
        twp->smode = 0;
        tp->awp_value = -1000000.0f;
        twp->btimer = (u8)twp->ang.z;
        CCL_InitShare(tp, &hidden_base_2p_wood_container_fragments_and_collision_collision_shapes, 1, CID_OBJECT);
        twp->scl.y = 0.0f;
        twp->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void IronContainerDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  NULL ;
}


void IronContainerExec(task *tp)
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
            CreateObjectCollisionChildTask(tp, 0, 0, &hidden_base_2p_wood_container_fragments_and_collision_collision_shapes, 1, 0);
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
        IronFragmentSpec *spec;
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
            for (group = 0; group < 3; ++group) {
                spec = &hidden_base_2p_wood_container_fragments_and_collision_wood_fragment_spec_values[group];
                for (index = 0; index < spec->count; ++index) {
                    /* Keep ground-height evaluation before random speed. */
                    fragmentParameters.floorHeight =
                        ((work->ang.x & 1)
                             ? -1000000.0f
                             : ((-1000000.0f != tp->awp_value) ? tp->awp_value : work->pos.y));
                    fragmentParameters.speed = 0.7f + 1.2f * (0.000030517578125f * (f32)rand());
                    DebrisCreateChunkFragment(
                        &fragmentPosition, 1, &fragmentSize, work->ang.y, fragmentParameters.speed,
                        fragmentParameters.floorHeight, spec->model, spec->textures);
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

#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_01;
extern GJS_MODEL hidden_base_2p_assets_680_model_01;

void DirectContainerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&hidden_base_2p_assets_680_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&hidden_base_2p_assets_680_model_01);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#define __cdecl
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
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"

char hidden_base_2p_editor_global_light_names_sikake_20_128e_name[15] __attribute__((aligned(32))) = "sikake_20_128e";

char hidden_base_2p_editor_global_light_names_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

#include "assets/stg48D/editor_global_light_names_vertex_streams.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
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

extern CnkNormalStream18 hidden_base_2p_assets_680_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_04;
extern char hidden_base_2p_editor_global_light_names_sikake_20_128e_name[15];
extern char hidden_base_2p_editor_global_light_names_sikake_21_128_name[14];
extern NJS_TEXNAME hidden_base_2p_assets_680_01_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_01;
extern NJS_POINT3 hidden_base_2p_assets_680_01_vertex_arrays_positions[8];
extern NJS_VECTOR hidden_base_2p_assets_680_01_vertex_arrays_normals_01[8];
extern NJS_TEX hidden_base_2p_assets_680_01_vertex_arrays_uvs_02[20];
extern GJS_ARRAY hidden_base_2p_assets_680_01_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list[32];
extern Uint8 hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET hidden_base_2p_assets_680_01_opaque_mesh_sets[2];
extern GJS_MODEL hidden_base_2p_assets_680_model_01;
extern NJS_TEXNAME hidden_base_2p_assets_680_02_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_02;
extern Sint16 hidden_base_2p_assets_680_polygons_01[150];
extern CnkNormalStream16 hidden_base_2p_assets_680_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_02;
extern NJS_TEXNAME hidden_base_2p_assets_680_03_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_03;
extern Sint16 hidden_base_2p_assets_680_polygons_02[182];
extern CnkNormalStream19 hidden_base_2p_assets_680_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_03;
extern NJS_TEXNAME hidden_base_2p_assets_680_04_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_04;
extern Sint16 hidden_base_2p_assets_680_polygons_03[156];

NJS_TEXNAME hidden_base_2p_assets_680_01_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_assets_680_01_texture_names.inc"
    { hidden_base_2p_assets_680_01_texture_names_fields_0(hidden_base_2p_editor_global_light_names_sikake_20_128e_name) },
    { hidden_base_2p_assets_680_01_texture_names_fields_1(hidden_base_2p_editor_global_light_names_sikake_21_128_name) },
};

NJS_TEXLIST hidden_base_2p_assets_680_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_assets_680_texture_list_01.inc"
    hidden_base_2p_assets_680_texture_list_01_fields_0(hidden_base_2p_assets_680_01_texture_names)
};

NJS_POINT3 hidden_base_2p_assets_680_01_vertex_arrays_positions[8] = {
ASSET_hidden_base_2p_assets_680_01_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_assets_680_01_vertex_arrays_normals_01[8] = {
ASSET_hidden_base_2p_assets_680_01_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_assets_680_01_vertex_arrays_uvs_02[20] = {
ASSET_hidden_base_2p_assets_680_01_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_assets_680_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_assets_680_01_vertex_arrays.inc"
    { hidden_base_2p_assets_680_01_vertex_arrays_fields_0(hidden_base_2p_assets_680_01_vertex_arrays_positions) },
    { hidden_base_2p_assets_680_01_vertex_arrays_fields_1(hidden_base_2p_assets_680_01_vertex_arrays_normals_01) },
    { hidden_base_2p_assets_680_01_vertex_arrays_fields_2(hidden_base_2p_assets_680_01_vertex_arrays_uvs_02) },
    { hidden_base_2p_assets_680_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET hidden_base_2p_assets_680_01_opaque_mesh_sets[2] = {
#include "assets/stg48D/hidden_base_2p_assets_680_01_opaque_mesh_sets.inc"
    { hidden_base_2p_assets_680_01_opaque_mesh_sets_fields_0(hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials, hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list) },
    { hidden_base_2p_assets_680_01_opaque_mesh_sets_fields_1(hidden_base_2p_assets_680_01_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_assets_680_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL hidden_base_2p_assets_680_model_01 = {
#include "assets/stg48D/hidden_base_2p_assets_680_model_01.inc"
    hidden_base_2p_assets_680_model_01_fields_0(hidden_base_2p_assets_680_01_vertex_arrays, NULL, hidden_base_2p_assets_680_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_assets_680_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_assets_680_02_texture_names.inc"
    { hidden_base_2p_assets_680_02_texture_names_fields_0(hidden_base_2p_editor_global_light_names_sikake_21_128_name) },
};

NJS_TEXLIST hidden_base_2p_assets_680_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_assets_680_texture_list_02.inc"
    hidden_base_2p_assets_680_texture_list_02_fields_0(hidden_base_2p_assets_680_02_texture_names)
};

Sint16 hidden_base_2p_assets_680_polygons_01[150] = {
ASSET_hidden_base_2p_assets_680_polygons_01
};

CnkNormalStream16 hidden_base_2p_assets_680_02_vertices = {
ASSET_hidden_base_2p_assets_680_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_assets_680_model_02 = {
#include "assets/stg48D/hidden_base_2p_assets_680_model_02.inc"
    hidden_base_2p_assets_680_model_02_fields_0((Sint32*)&hidden_base_2p_assets_680_02_vertices, hidden_base_2p_assets_680_polygons_01)
};

NJS_TEXNAME hidden_base_2p_assets_680_03_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_assets_680_03_texture_names.inc"
    { hidden_base_2p_assets_680_03_texture_names_fields_0(hidden_base_2p_editor_global_light_names_sikake_20_128e_name) },
    { hidden_base_2p_assets_680_03_texture_names_fields_1(hidden_base_2p_editor_global_light_names_sikake_21_128_name) },
};

NJS_TEXLIST hidden_base_2p_assets_680_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_assets_680_texture_list_03.inc"
    hidden_base_2p_assets_680_texture_list_03_fields_0(hidden_base_2p_assets_680_03_texture_names)
};

Sint16 hidden_base_2p_assets_680_polygons_02[182] = {
ASSET_hidden_base_2p_assets_680_polygons_02
};

CnkNormalStream19 hidden_base_2p_assets_680_03_vertices = {
ASSET_hidden_base_2p_assets_680_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_assets_680_model_03 = {
#include "assets/stg48D/hidden_base_2p_assets_680_model_03.inc"
    hidden_base_2p_assets_680_model_03_fields_0((Sint32*)&hidden_base_2p_assets_680_03_vertices, hidden_base_2p_assets_680_polygons_02)
};

NJS_TEXNAME hidden_base_2p_assets_680_04_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_assets_680_04_texture_names.inc"
    { hidden_base_2p_assets_680_04_texture_names_fields_0(hidden_base_2p_editor_global_light_names_sikake_20_128e_name) },
};

NJS_TEXLIST hidden_base_2p_assets_680_texture_list_04 = {
#include "assets/stg48D/hidden_base_2p_assets_680_texture_list_04.inc"
    hidden_base_2p_assets_680_texture_list_04_fields_0(hidden_base_2p_assets_680_04_texture_names)
};

Sint16 hidden_base_2p_assets_680_polygons_03[156] = {
ASSET_hidden_base_2p_assets_680_polygons_03
};

CnkNormalStream18 hidden_base_2p_assets_680_04_vertices = {
ASSET_hidden_base_2p_assets_680_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_assets_680_model_04 = {
#include "assets/stg48D/hidden_base_2p_assets_680_model_04.inc"
    hidden_base_2p_assets_680_model_04_fields_0((Sint32*)&hidden_base_2p_assets_680_04_vertices, hidden_base_2p_assets_680_polygons_03)
};

#include "assets/stg48D/editor_global_light_names.inc"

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
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_04;
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_02;
extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_02;
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_03;
extern NJS_CNK_MODEL hidden_base_2p_assets_680_model_03;
extern NJS_TEXLIST hidden_base_2p_assets_680_texture_list_04;

NJS_TEXLIST* hidden_base_2p_wood_container_fragments_and_collision_texture_list_table[5] = { &hidden_base_2p_assets_680_texture_list_01, &hidden_base_2p_assets_680_texture_list_02, &hidden_base_2p_assets_680_texture_list_03, &hidden_base_2p_assets_680_texture_list_04, NULL };

IronFragmentSpec hidden_base_2p_wood_container_fragments_and_collision_wood_fragment_spec_values[3] = {
    { &hidden_base_2p_assets_680_texture_list_02, &hidden_base_2p_assets_680_model_02, 16 },
    { &hidden_base_2p_assets_680_texture_list_03, &hidden_base_2p_assets_680_model_03, 4 },
    { &hidden_base_2p_assets_680_texture_list_04, &hidden_base_2p_assets_680_model_04, 4 }
};

CCL_INFO hidden_base_2p_wood_container_fragments_and_collision_collision_shapes = {
ASSET_hidden_base_2p_wood_container_fragments_and_collision_collision_shapes
};
