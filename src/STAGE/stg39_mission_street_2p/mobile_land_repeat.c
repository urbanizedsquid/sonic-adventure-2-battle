/** Mission Street's two-player dash pad model and its active launch collision. */
#include "assets/stg39D/camera_flare.inc"

int Mission2pCameraFlareSignedWordStorage;

#include <include/STAGE/stg39_mission_street_2p/contact_runtime_api.h>
#include "MAIN/c_colli_local.h"
#include "MAIN/chunk_texture_animation.h"
#include "MAIN/clipped_model_api.h"
#include "MAIN/game_state.h"
#include "MAIN/player_lifecycle_local.h"
#include "MAIN/rumble_api.h"
#include "common/model_render_info.h"
#include "samt/ninja/gjdraw.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/njctrl.h"
#include "samt/sonic/sound.h"

typedef NJS_POINT3 Vec3;
typedef Angle3 Ang3;
typedef task Task;
typedef taskwk TaskWork;

extern int32_t CheckRangeOut(task *tp);

/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];

extern float ceilf(float);
extern NJS_TEXLIST mission_2p_scene_texture_list_04;
extern NJS_CNK_MODEL mission_2p_scene_model_03;
extern ChunkMaterialAnimationGC mission_2p_scene_chunk_material_animation;
extern NJS_TEXLIST mission_2p_scene_texture_list_03;
extern NJS_CNK_MODEL mission_2p_scene_model_02;
extern CCL_INFO mission_2p_scene_collision_shapes_02;
extern ModelRenderInfo mission_2p_scene_render_info;
extern int Mission2pCameraFlareSignedWordStorage;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float Mission2pDashPadDepthLimit;
extern const Vec3 Mission2pCameraFlareVectors;
extern const float Mission2pCameraFlareFloatConstant_01;
extern const float Mission2pCameraFlareFloatConstant_02;
extern const float Mission2pCameraFlareFloatValues[2];
// Draw the animated pad and its base when the placement passes the depth test.
void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, Mission2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&mission_2p_scene_texture_list_04);
        AnimateChunkMaterial(&mission_2p_scene_model_03, &mission_2p_scene_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&mission_2p_scene_model_03);
        njSetTexture(&mission_2p_scene_texture_list_03);
        njCnkDrawDirectModel(&mission_2p_scene_model_02);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the placement passes the depth test.
void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, Mission2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&mission_2p_scene_texture_list_04);
        AnimateChunkMaterial(&mission_2p_scene_model_03, &mission_2p_scene_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&mission_2p_scene_model_03);
        njSetTexture(&mission_2p_scene_texture_list_03);
        ds_DrawModelClip(mission_2p_scene_render_info.cachedModel);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Clear the pad's cooldown and work slots before releasing the task.
void DashPadDestroy(Task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3c  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

// Launch a player along the pad's rotation and apply its cooldown before launching that player again.
/** Boosts either grounded player along the pad and delays a repeat launch for the same rider. */
void DashPadUpdate(Task *task)
{
    TaskWork *work = task->twp;
    Task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (Mission2pCameraFlareSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &mission_2p_scene_collision_shapes_02, 1, 4);
            if (work->scl.x <= Mission2pCameraFlareFloatConstant_01)
                work->scl.x = Mission2pCameraFlareFloatConstant_02;
            if (work->scl.y <= Mission2pCameraFlareFloatConstant_01)
                work->scl.y = Mission2pCameraFlareFloatValues[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) {
                        Ang3 angle;
                        Vec3 velocity = Mission2pCameraFlareVectors;
                        velocity.x = work->scl.x;
                        angle.x = work->ang.x;
                        angle.y = work->ang.y;
                        angle.z = work->ang.z;
                        PAD_COOLDOWN(task) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, PAD_COOLDOWN(task));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(task);
            break;
        case 2:
            break;
        }
    }
}

const float Mission2pDashPadDepthLimit =
ASSET_Mission2pDashPadDepthLimit
;
const Vec3 Mission2pCameraFlareVectors = {
ASSET_Mission2pCameraFlareVectors
};
const float Mission2pCameraFlareFloatConstant_01 =
ASSET_Mission2pCameraFlareFloatConstant_01
;
const float Mission2pCameraFlareFloatConstant_02 =
ASSET_Mission2pCameraFlareFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float Mission2pCameraFlareFloatValues[2] = {
ASSET_Mission2pCameraFlareFloatValues
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern void MobileLandActorDisplay(task *);
extern void MobileLandActorDestroy(task *);
extern void MobileLandInit(task *);
extern void MobileLandUpdate(task *);
void MobileLandActorUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((signed char)twp->mode) {
        case 0:
            tp->disp = MobileLandActorDisplay;
            tp->dest = MobileLandActorDestroy;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

/** Rideable launch platforms in the Mission Street two-player stage. */
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_02_models.inc"

#include "assets/stg39D/mobile_land_animation_and_texture.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
#include "OBJECT/chunk_normal_stream28.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;

extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_mission_2p_scene_uvs_01
};

GJS_ARRAY mission_2p_scene_vertex_arrays_01[4] = {
#include "assets/stg39D/mission_2p_scene_vertex_arrays_01.inc"
    { mission_2p_scene_vertex_arrays_01_fields_0(shared_sikake_01_02_models_points_copy) },
    { mission_2p_scene_vertex_arrays_01_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { mission_2p_scene_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { mission_2p_scene_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_scene_materials_01[10] = {
ASSET_mission_2p_scene_materials_01
};

GJS_MATERIAL mission_2p_scene_materials_02[1] = {
ASSET_mission_2p_scene_materials_02
};

GJS_MATERIAL mission_2p_scene_materials_03[1] = {
ASSET_mission_2p_scene_materials_03
};

Uint8 mission_2p_scene_mesh_sets_01_display_list[192] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_01_display_list
};

Uint8 mission_2p_scene_mesh_sets_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_01_display_list_01
};

Uint8 mission_2p_scene_mesh_sets_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_01_display_list_02
};

Uint8 mission_2p_scene_mesh_sets_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_01_display_list_03
};

GJS_MESHSET mission_2p_scene_mesh_sets_01[4] = {
#include "assets/stg39D/mission_2p_scene_mesh_sets_01.inc"
    { mission_2p_scene_mesh_sets_01_fields_0(mission_2p_scene_materials_01, mission_2p_scene_mesh_sets_01_display_list) },
    { mission_2p_scene_mesh_sets_01_fields_1(mission_2p_scene_materials_02, mission_2p_scene_mesh_sets_01_display_list_01) },
    { mission_2p_scene_mesh_sets_01_fields_2(NULL, mission_2p_scene_mesh_sets_01_display_list_02) },
    { mission_2p_scene_mesh_sets_01_fields_3(mission_2p_scene_materials_03, mission_2p_scene_mesh_sets_01_display_list_03) },
};

GJS_MODEL SpringHead = {
#include "assets/stg39D/SpringHead.inc"
    SpringHead_fields_0(mission_2p_scene_vertex_arrays_01, NULL, mission_2p_scene_mesh_sets_01, NULL)
};

NJS_POINT3 mission_2p_scene_vertex_arrays_02_positions[38] = {
ASSET_mission_2p_scene_vertex_arrays_02_positions
};

NJS_VECTOR mission_2p_scene_vertex_arrays_02_normals_01[38] = {
ASSET_mission_2p_scene_vertex_arrays_02_normals_01
};

NJS_TEX mission_2p_scene_uvs_02[80] = {
ASSET_mission_2p_scene_uvs_02
};

GJS_ARRAY mission_2p_scene_vertex_arrays_02[4] = {
#include "assets/stg39D/mission_2p_scene_vertex_arrays_02.inc"
    { mission_2p_scene_vertex_arrays_02_fields_0(mission_2p_scene_vertex_arrays_02_positions) },
    { mission_2p_scene_vertex_arrays_02_fields_1(mission_2p_scene_vertex_arrays_02_normals_01) },
    { mission_2p_scene_vertex_arrays_02_fields_2(mission_2p_scene_uvs_02) },
    { mission_2p_scene_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_scene_materials_04[10] = {
ASSET_mission_2p_scene_materials_04
};

GJS_MATERIAL mission_2p_scene_materials_05[1] = {
ASSET_mission_2p_scene_materials_05
};

GJS_MATERIAL mission_2p_scene_materials_06[1] = {
ASSET_mission_2p_scene_materials_06
};

Uint8 mission_2p_scene_mesh_sets_02_display_list[288] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_02_display_list
};

Uint8 mission_2p_scene_mesh_sets_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_02_display_list_01
};

Uint8 mission_2p_scene_mesh_sets_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mission_2p_scene_mesh_sets_02_display_list_02
};

GJS_MESHSET mission_2p_scene_mesh_sets_02[3] = {
#include "assets/stg39D/mission_2p_scene_mesh_sets_02.inc"
    { mission_2p_scene_mesh_sets_02_fields_0(mission_2p_scene_materials_04, mission_2p_scene_mesh_sets_02_display_list) },
    { mission_2p_scene_mesh_sets_02_fields_1(mission_2p_scene_materials_05, mission_2p_scene_mesh_sets_02_display_list_01) },
    { mission_2p_scene_mesh_sets_02_fields_2(mission_2p_scene_materials_06, mission_2p_scene_mesh_sets_02_display_list_02) },
};

GJS_MODEL SpringBase = {
#include "assets/stg39D/SpringBase.inc"
    SpringBase_fields_0(mission_2p_scene_vertex_arrays_02, NULL, mission_2p_scene_mesh_sets_02, NULL)
};

TextureListReference mission_2p_scene_texture_list_reference = {
#include "assets/stg39D/mission_2p_scene_texture_list_reference.inc"
    mission_2p_scene_texture_list_reference_fields_0(&SpringTextures)
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

Float SpringStiffness =
ASSET_SpringStiffness
;

Float SpringImpulse =
ASSET_SpringImpulse
;

Float SpringDamping =
ASSET_SpringDamping
;

char mission_2p_scene_03_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME mission_2p_scene_03_texture_names[1] = {
#include "assets/stg39D/mission_2p_scene_03_texture_names.inc"
    { mission_2p_scene_03_texture_names_fields_0(mission_2p_scene_03_sikake_02_128_texture_name) },
};

NJS_TEXLIST mission_2p_scene_texture_list_03 = {
#include "assets/stg39D/mission_2p_scene_texture_list_03.inc"
    mission_2p_scene_texture_list_03_fields_0(mission_2p_scene_03_texture_names)
};

Sint16 mission_2p_scene_model_02_polygons[334] = {
ASSET_mission_2p_scene_model_02_polygons
};

CnkNormalStream34 mission_2p_scene_02_vertices = {
ASSET_mission_2p_scene_02_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_02 = {
#include "assets/stg39D/mission_2p_scene_model_02.inc"
    mission_2p_scene_model_02_fields_0((Sint32*)&mission_2p_scene_02_vertices, mission_2p_scene_model_02_polygons)
};

char mission_2p_scene_sikake_06_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME mission_2p_scene_04_texture_names[1] = {
#include "assets/stg39D/mission_2p_scene_04_texture_names.inc"
    { mission_2p_scene_04_texture_names_fields_0(mission_2p_scene_sikake_06_64_texture_name_01) },
};

NJS_TEXLIST mission_2p_scene_texture_list_04 = {
#include "assets/stg39D/mission_2p_scene_texture_list_04.inc"
    mission_2p_scene_texture_list_04_fields_0(mission_2p_scene_04_texture_names)
};

Sint16 mission_2p_scene_model_03_polygons[44] = {
ASSET_mission_2p_scene_model_03_polygons
};

CnkNormalStream10 mission_2p_scene_03_vertices = {
ASSET_mission_2p_scene_03_vertices
};

NJS_CNK_MODEL mission_2p_scene_model_03 = {
#include "assets/stg39D/mission_2p_scene_model_03.inc"
    mission_2p_scene_model_03_fields_0((Sint32*)&mission_2p_scene_03_vertices, mission_2p_scene_model_03_polygons)
};

SikakeUvKeys mission_2p_scene_sikake_uv_keys = {
ASSET_mission_2p_scene_sikake_uv_keys
};

ChunkMaterialAnimationGC mission_2p_scene_chunk_material_animation = {
#include "assets/stg39D/mission_2p_scene_chunk_material_animation.inc"
    mission_2p_scene_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&mission_2p_scene_sikake_uv_keys, NULL, NULL, NULL)
};

ModelRenderInfo mission_2p_scene_render_info = {
#include "assets/stg39D/mission_2p_scene_render_info.inc"
    mission_2p_scene_render_info_fields_0(&mission_2p_scene_texture_list_03, NULL)
};

CCL_INFO mission_2p_scene_collision_shapes_02 = {
ASSET_mission_2p_scene_collision_shapes_02
};

char mission_2p_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME mission_2p_scene_texture_names_01[1] = {
#include "assets/stg39D/mission_2p_scene_texture_names_01.inc"
    { mission_2p_scene_texture_names_01_fields_0(mission_2p_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg39D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(mission_2p_scene_texture_names_01)
};

Sint16 mission_street_2p_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_39_data_4C694
};

CnkDiffuseStream8 mission_2p_scene_vertices_01 = {
ASSET_mission_2p_scene_vertices_01
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg39D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&mission_2p_scene_vertices_01, mission_street_2p_mobile_land_animated_chunk_model_polygons)
};

MobileLandThreeStripUvProgram mission_2p_scene_uvattribute_program_102_be0 = {
ASSET_mission_2p_scene_uvattribute_program
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&mission_2p_scene_uvattribute_program_102_be0, NULL, NULL, NULL, 0, 0 };

char mission_2p_scene_sikake_06_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_06_64";

char mission_2p_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME mission_2p_scene_texture_names_02[2] = {
#include "assets/stg39D/mission_2p_scene_texture_names_02.inc"
    { mission_2p_scene_texture_names_02_fields_0(mission_2p_scene_sikake_06_64_texture_name_02) },
    { mission_2p_scene_texture_names_02_fields_1(mission_2p_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg39D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(mission_2p_scene_texture_names_02)
};

Sint16 mission_street_2p_mobile_land_static_chunk_model_polygons[238] = {
ASSET_lbl_39_data_4C844
};

CnkNormalStream28 mission_2p_scene_vertices_02 = {
ASSET_mission_2p_scene_vertices_02
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg39D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&mission_2p_scene_vertices_02, mission_street_2p_mobile_land_static_chunk_model_polygons)
};

NJS_MATERIAL mission_2p_scene_04_materials[4] = {
ASSET_mission_2p_scene_04_materials
};

Sint16 mission_2p_scene_model_04_face_indices_01[58] = {
ASSET_lbl_39_data_4CD34
};

Sint16 mission_2p_scene_model_04_face_indices_02[6] = {
ASSET_lbl_39_data_4CDA8
};

Sint16 mission_2p_scene_model_04_face_indices_03[14] = {
ASSET_lbl_39_data_4CDB4
};

Sint16 mission_2p_scene_model_04_face_indices_04[6] = {
ASSET_lbl_39_data_4CDD0
};

NJS_TEX mission_2p_scene_uvs_03[46] = {
ASSET_mission_2p_scene_uvs_03
};

NJS_TEX mission_2p_scene_uvs_04[4] = {
ASSET_mission_2p_scene_uvs_04
};

NJS_TEX mission_2p_scene_uvs_05[10] = {
ASSET_mission_2p_scene_uvs_05
};

NJS_TEX mission_2p_scene_uvs_06[4] = {
ASSET_mission_2p_scene_uvs_06
};

NJS_MESHSET_GC24 mission_2p_scene_model_04_mesh_sets[4] = {
#include "assets/stg39D/mission_2p_scene_model_04_mesh_sets.inc"
    { mission_2p_scene_model_04_mesh_sets_fields_0(mission_2p_scene_model_04_face_indices_01, NULL, NULL, NULL, mission_2p_scene_uvs_03) },
    { mission_2p_scene_model_04_mesh_sets_fields_1(mission_2p_scene_model_04_face_indices_02, NULL, NULL, NULL, mission_2p_scene_uvs_04) },
    { mission_2p_scene_model_04_mesh_sets_fields_2(mission_2p_scene_model_04_face_indices_03, NULL, NULL, NULL, mission_2p_scene_uvs_05) },
    { mission_2p_scene_model_04_mesh_sets_fields_3(mission_2p_scene_model_04_face_indices_04, NULL, NULL, NULL, mission_2p_scene_uvs_06) },
};

NJS_POINT3 mission_2p_scene_model_04_positions[26] = {
ASSET_mission_2p_scene_model_04_positions
};

NJS_VECTOR mission_2p_scene_model_04_normals[26] = {
ASSET_mission_2p_scene_model_04_normals
};

NJS_MODEL mission_2p_scene_model_04 = {
#include "assets/stg39D/mission_2p_scene_model_04.inc"
    mission_2p_scene_model_04_fields_0(mission_2p_scene_model_04_positions, mission_2p_scene_model_04_normals, (NJS_MESHSET*)&mission_2p_scene_model_04_mesh_sets, mission_2p_scene_04_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg39D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&mission_2p_scene_model_04, NULL, NULL)
};

NJS_MATERIAL mission_2p_scene_05_materials[1] = {
ASSET_mission_2p_scene_05_materials
};

Sint16 mission_2p_scene_model_05_mesh_sets_polygon_indices[16] = {
ASSET_mission_2p_scene_model_05_mesh_sets_polygon_indices
};

NJS_TEX mission_2p_scene_uvs_07[12] = {
ASSET_mission_2p_scene_uvs_07
};

NJS_MESHSET_GC24 mission_2p_scene_model_05_mesh_sets[1] = {
#include "assets/stg39D/mission_2p_scene_model_05_mesh_sets.inc"
    { mission_2p_scene_model_05_mesh_sets_fields_0(mission_2p_scene_model_05_mesh_sets_polygon_indices, NULL, NULL, NULL, mission_2p_scene_uvs_07) },
};

NJS_POINT3 mission_2p_scene_model_05_positions[8] = {
ASSET_mission_2p_scene_model_05_positions
};

NJS_VECTOR mission_2p_scene_model_05_normals[8] = {
ASSET_mission_2p_scene_model_05_normals
};

NJS_MODEL mission_2p_scene_model_05 = {
#include "assets/stg39D/mission_2p_scene_model_05.inc"
    mission_2p_scene_model_05_fields_0(mission_2p_scene_model_05_positions, mission_2p_scene_model_05_normals, (NJS_MESHSET*)&mission_2p_scene_model_05_mesh_sets, mission_2p_scene_05_materials)
};

#include "assets/stg39D/mobile_land_repeat.inc"

#include <common/mobile_land_repeat.h>
// Place the mobile collision model and choose its registration flags from the model radius.
void MobileLandInit(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object;
    float radius;
    unsigned int attributes;

    work->mode = 1;
    object = LandAllocMobileObject();
    task->awp = (anywk *)object;
    *object = MobileLandTemplate;
    object->evalflags &= ~3;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = MobileLandTemplate.model;
    object->child = &MobileLandChild;
    object->sibling = 0;
    radius = 32.0f + object->model->r;
    attributes = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        attributes |= 0x20000000;
    else if (radius > 30.0f)
        attributes |= 0x40000000;
    else
        attributes |= 0x60000000;
    LandAddMobileEntry(attributes, task, object);
    MOBILE_COUNTER(task)[0] = 0;
    MOBILE_COUNTER(task)[1] = 0;
}
// Launch the player using the placement velocity and select the launch routine by the signed duration.
void MobileLandLaunch(task *tp, int player)
{
    taskwk *work = tp->twp;
    int duration;
    Angle3 angles;
    NJS_VECTOR velocity;
    u8 stackPadding[12]; // stack padding

    duration = (int)ceilf(work->scl.y);
    velocity.x = work->scl.x;
    velocity.y = 3.2f + work->scl.z;
    velocity.z = MobileLandZero;
    angles.x = 0;
    angles.y = work->ang.y + 0x8000; // Launch facing half a turn from the placement yaw.
    angles.z = 0;
    if (duration < 0)
        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, -duration);
    else
        StartPlayerLaunchWithRotation(player, &velocity, &angles, duration);
    SE_RestartAtPointForFrames(0x1003, tp, 1, 0, 120, &tp->twp->pos);
    if (((s8 *)&tp->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}
// Track the platform transform and repeat the launch for each player while its counter runs.
/** Starts a launch sequence for either grounded rider and keeps applying it on that rider's timer. */
void MobileLandUpdate(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object = MOBILE_OBJECT(task);

    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r)) {
        signed char *second;
        work->flag |= 0x100;
        if (MOBILE_COUNTER(task)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flag & 3) && playerpwp[0]->mlotp == task) {
                MOBILE_COUNTER(task)[0] = 20;
                MobileLandLaunch(task, 0);
            }
        } else {
            MobileLandLaunch(task, 0);
            --MOBILE_COUNTER(task)[0];
        }
        second = &MOBILE_COUNTER(task)[1];
        if (*second <= 0) {
            if (playertwp[1] && (playertwp[1]->flag & 3) && playerpwp[1]->mlotp == task) {
                *second = 20;
                MobileLandLaunch(task, 1);
            }
        } else {
            MobileLandLaunch(task, 1);
            --*second;
        }
    } else {
        work->flag &= ~0x100;
        MOBILE_COUNTER(task)[0] = 0;
        MOBILE_COUNTER(task)[1] = 0;
    }
}

/* Only the observed float is defined; no unused second word or alignment union. */
const f32 MobileLandZero =
ASSET_MobileLandZero
;

#include "samt/core.h"
#include "samt/ninja/njbasic.h"

extern NJS_MODEL mission_2p_scene_model_05;

NJS_OBJECT MobileLandChild = {
    0x17u, &mission_2p_scene_model_05, {0.0f, 0.0f, 0.0f},
    {0, 0, 0}, {1.0f, 1.0f, 1.0f}, NULL, NULL, 0.0f,
};
