#include "assets/stg11D/device_model_resources.inc"
#include "assets/stg58D/device_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
size_assert(CnkDiffuseStream39, 636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48, 780);

extern char irongate_2p_two_sided_breakable_text[13];
extern char shared_device_model_resources_texture_names_1_miu32_ig002_texture_name[12];
extern char irongate_2p_two_sided_breakable_text_2[12];
extern char irongate_2p_two_sided_breakable_text_3[12];
extern char irongate_2p_two_sided_breakable_text_4[12];
extern char shared_device_model_resources_texture_names_1_miu64_ig015_texture_name[12];
extern char irongate_2p_two_sided_breakable_text_5[9];
extern NJS_TEXNAME shared_device_model_resources_texture_names_1[7];
extern NJS_TEXLIST DeviceTextures;
extern NJS_POINT3 shared_device_model_resources_points_1[66];
extern NJS_VECTOR shared_device_model_resources_vectors_1[66];
extern NJS_TEX shared_device_model_resources_texcoords_1[98];
extern GJS_ARRAY shared_device_model_resources_vertex_arrays_1[4];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_1[10];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_2[1];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_3[1];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_4[1];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_5[1];
extern Uint8 StageDeviceGinjaMeshSet1Entry0DisplayList[128];
extern Uint8 StageDeviceGinjaMeshSet1Entry1DisplayList[32];
extern Uint8 StageDeviceGinjaMeshSet1Entry2DisplayList[64];
extern Uint8 StageDeviceGinjaMeshSet1Entry3DisplayList[96];
extern Uint8 StageDeviceGinjaMeshSet1Entry4DisplayList[128];
extern GJS_MESHSET shared_device_model_resources_mesh_sets_1[5];
extern GJS_MODEL shared_device_model_resources_ginja_models_1;
extern GJS_OBJECT shared_device_model_resources_ginja_objects;
extern NJS_POINT3 shared_device_model_resources_points_2[39];
extern NJS_VECTOR shared_device_model_resources_vectors_2[39];
extern NJS_TEX shared_device_model_resources_texcoords_2[68];
extern GJS_ARRAY shared_device_model_resources_vertex_arrays_2[4];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_6[10];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_7[1];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_8[1];
extern Uint8 StageDeviceGinjaMeshSet2Entry0DisplayList[160];
extern Uint8 StageDeviceGinjaMeshSet2Entry1DisplayList[64];
extern Uint8 StageDeviceGinjaMeshSet2Entry2DisplayList[64];
extern GJS_MESHSET shared_device_model_resources_mesh_sets_2[3];
extern GJS_MATERIAL shared_device_model_resources_ginja_materials_9[10];
extern Uint8 StageDeviceGinjaMeshSet3Entry0DisplayList[32];
extern GJS_MESHSET shared_device_model_resources_mesh_sets_3[1];
extern GJS_MODEL shared_device_model_resources_ginja_models_2;
extern GJS_OBJECT DeviceModel;
extern NJS_TEXNAME shared_device_model_resources_texture_names_2[2];
extern NJS_TEXLIST shared_device_model_resources_texture_lists_1;
extern Sint16 shared_device_model_resources_polygon_list_1[110];
extern CnkDiffuseStream20 shared_device_model_resources_vertex_commands_1;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_1;
extern NJS_TEXNAME shared_device_model_resources_texture_names_3[3];
extern NJS_TEXLIST shared_device_model_resources_texture_lists_2;
extern Sint16 shared_device_model_resources_polygon_list_2[226];
extern CnkDiffuseStream39 shared_device_model_resources_vertex_commands_2;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_2;
extern NJS_TEXNAME shared_device_model_resources_texture_names_4[2];
extern NJS_TEXLIST shared_device_model_resources_texture_lists_3;
extern Sint16 shared_device_model_resources_polygon_list_3[190];
extern CnkDiffuseStream48 shared_device_model_resources_vertex_commands_3;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_3;

char irongate_2p_two_sided_breakable_text[13] __attribute__((aligned(4))) = "miu128_ig009";

char shared_device_model_resources_texture_names_1_miu32_ig002_texture_name[12] __attribute__((aligned(4))) = "miu32_ig002";

char irongate_2p_two_sided_breakable_text_2[12] __attribute__((aligned(4))) = "miu64_ig006";

char irongate_2p_two_sided_breakable_text_3[12] __attribute__((aligned(4))) = "miu64_ig008";

char irongate_2p_two_sided_breakable_text_4[12] __attribute__((aligned(4))) = "miu64_ig011";

char shared_device_model_resources_texture_names_1_miu64_ig015_texture_name[12] __attribute__((aligned(4))) = "miu64_ig015";

char irongate_2p_two_sided_breakable_text_5[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME shared_device_model_resources_texture_names_1[7] = {
#include "assets/stg11D/shared_device_model_resources_texture_names_1.inc"
    { shared_device_model_resources_texture_names_1_fields_0(irongate_2p_two_sided_breakable_text) },
    { shared_device_model_resources_texture_names_1_fields_1(shared_device_model_resources_texture_names_1_miu32_ig002_texture_name) },
    { shared_device_model_resources_texture_names_1_fields_2(irongate_2p_two_sided_breakable_text_2) },
    { shared_device_model_resources_texture_names_1_fields_3(irongate_2p_two_sided_breakable_text_3) },
    { shared_device_model_resources_texture_names_1_fields_4(irongate_2p_two_sided_breakable_text_4) },
    { shared_device_model_resources_texture_names_1_fields_5(shared_device_model_resources_texture_names_1_miu64_ig015_texture_name) },
    { shared_device_model_resources_texture_names_1_fields_6(irongate_2p_two_sided_breakable_text_5) },
};

NJS_TEXLIST DeviceTextures = {
#include "assets/stg11D/DeviceTextures.inc"
    DeviceTextures_fields_0(shared_device_model_resources_texture_names_1)
};

NJS_POINT3 shared_device_model_resources_points_1[66] = {
ASSET_shared_device_model_resources_points_1
};

NJS_VECTOR shared_device_model_resources_vectors_1[66] = {
ASSET_shared_device_model_resources_vectors_1
};

NJS_TEX shared_device_model_resources_texcoords_1[98] = {
ASSET_shared_device_model_resources_texcoords_1
};

GJS_ARRAY shared_device_model_resources_vertex_arrays_1[4] = {
#include "assets/stg11D/shared_device_model_resources_vertex_arrays_1.inc"
    { shared_device_model_resources_vertex_arrays_1_fields_0(shared_device_model_resources_points_1) },
    { shared_device_model_resources_vertex_arrays_1_fields_1(shared_device_model_resources_vectors_1) },
    { shared_device_model_resources_vertex_arrays_1_fields_2(shared_device_model_resources_texcoords_1) },
    { shared_device_model_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_1[10] = {
ASSET_shared_device_model_resources_ginja_materials_1
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_2[1] = {
ASSET_shared_device_model_resources_ginja_materials_2
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_3[1] = {
ASSET_shared_device_model_resources_ginja_materials_3
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_4[1] = {
ASSET_shared_device_model_resources_ginja_materials_4
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_5[1] = {
ASSET_shared_device_model_resources_ginja_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 StageDeviceGinjaMeshSet1Entry0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_1
};

Uint8 StageDeviceGinjaMeshSet1Entry1DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_2
};

Uint8 StageDeviceGinjaMeshSet1Entry2DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_3
};

Uint8 StageDeviceGinjaMeshSet1Entry3DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_4
};

Uint8 StageDeviceGinjaMeshSet1Entry4DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_5
};

GJS_MESHSET shared_device_model_resources_mesh_sets_1[5] = {
#include "assets/stg11D/shared_device_model_resources_mesh_sets_1.inc"
    { shared_device_model_resources_mesh_sets_1_fields_0(shared_device_model_resources_ginja_materials_1, StageDeviceGinjaMeshSet1Entry0DisplayList) },
    { shared_device_model_resources_mesh_sets_1_fields_1(shared_device_model_resources_ginja_materials_2, StageDeviceGinjaMeshSet1Entry1DisplayList) },
    { shared_device_model_resources_mesh_sets_1_fields_2(shared_device_model_resources_ginja_materials_3, StageDeviceGinjaMeshSet1Entry2DisplayList) },
    { shared_device_model_resources_mesh_sets_1_fields_3(shared_device_model_resources_ginja_materials_4, StageDeviceGinjaMeshSet1Entry3DisplayList) },
    { shared_device_model_resources_mesh_sets_1_fields_4(shared_device_model_resources_ginja_materials_5, StageDeviceGinjaMeshSet1Entry4DisplayList) },
};

GJS_MODEL shared_device_model_resources_ginja_models_1 = {
#include "assets/stg11D/shared_device_model_resources_ginja_models_1.inc"
    shared_device_model_resources_ginja_models_1_fields_0(shared_device_model_resources_vertex_arrays_1, NULL, shared_device_model_resources_mesh_sets_1, NULL)
};

GJS_OBJECT shared_device_model_resources_ginja_objects = {
#include "assets/stg11D/shared_device_model_resources_ginja_objects.inc"
    shared_device_model_resources_ginja_objects_fields_0(&shared_device_model_resources_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_device_model_resources_points_2[39] = {
ASSET_shared_device_model_resources_points_2
};

NJS_VECTOR shared_device_model_resources_vectors_2[39] = {
ASSET_shared_device_model_resources_vectors_2
};

NJS_TEX shared_device_model_resources_texcoords_2[68] = {
ASSET_shared_device_model_resources_texcoords_2
};

GJS_ARRAY shared_device_model_resources_vertex_arrays_2[4] = {
#include "assets/stg11D/shared_device_model_resources_vertex_arrays_2.inc"
    { shared_device_model_resources_vertex_arrays_2_fields_0(shared_device_model_resources_points_2) },
    { shared_device_model_resources_vertex_arrays_2_fields_1(shared_device_model_resources_vectors_2) },
    { shared_device_model_resources_vertex_arrays_2_fields_2(shared_device_model_resources_texcoords_2) },
    { shared_device_model_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_6[10] = {
ASSET_shared_device_model_resources_ginja_materials_6
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_7[1] = {
ASSET_shared_device_model_resources_ginja_materials_7
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_8[1] = {
ASSET_shared_device_model_resources_ginja_materials_8
};

Uint8 StageDeviceGinjaMeshSet2Entry0DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_6
};

Uint8 StageDeviceGinjaMeshSet2Entry1DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_7
};

Uint8 StageDeviceGinjaMeshSet2Entry2DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_8
};

GJS_MESHSET shared_device_model_resources_mesh_sets_2[3] = {
#include "assets/stg11D/shared_device_model_resources_mesh_sets_2.inc"
    { shared_device_model_resources_mesh_sets_2_fields_0(shared_device_model_resources_ginja_materials_6, StageDeviceGinjaMeshSet2Entry0DisplayList) },
    { shared_device_model_resources_mesh_sets_2_fields_1(shared_device_model_resources_ginja_materials_7, StageDeviceGinjaMeshSet2Entry1DisplayList) },
    { shared_device_model_resources_mesh_sets_2_fields_2(shared_device_model_resources_ginja_materials_8, StageDeviceGinjaMeshSet2Entry2DisplayList) },
};

GJS_MATERIAL shared_device_model_resources_ginja_materials_9[10] = {
ASSET_shared_device_model_resources_ginja_materials_9
};

Uint8 StageDeviceGinjaMeshSet3Entry0DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_device_model_resources_display_list_copy_9
};

GJS_MESHSET shared_device_model_resources_mesh_sets_3[1] = {
#include "assets/stg11D/shared_device_model_resources_mesh_sets_3.inc"
    { shared_device_model_resources_mesh_sets_3_fields_0(shared_device_model_resources_ginja_materials_9, StageDeviceGinjaMeshSet3Entry0DisplayList) },
};

GJS_MODEL shared_device_model_resources_ginja_models_2 = {
#include "assets/stg11D/shared_device_model_resources_ginja_models_2.inc"
    shared_device_model_resources_ginja_models_2_fields_0(shared_device_model_resources_vertex_arrays_2, NULL, shared_device_model_resources_mesh_sets_2, shared_device_model_resources_mesh_sets_3)
};

GJS_OBJECT DeviceModel = {
#include "assets/stg11D/DeviceModel.inc"
    DeviceModel_fields_0(&shared_device_model_resources_ginja_models_2, &shared_device_model_resources_ginja_objects, NULL)
};

NJS_TEXNAME shared_device_model_resources_texture_names_2[2] = {
#include "assets/stg11D/shared_device_model_resources_texture_names_2.inc"
    { shared_device_model_resources_texture_names_2_fields_0(irongate_2p_two_sided_breakable_text) },
    { shared_device_model_resources_texture_names_2_fields_1(irongate_2p_two_sided_breakable_text_5) },
};

NJS_TEXLIST shared_device_model_resources_texture_lists_1 = {
#include "assets/stg11D/shared_device_model_resources_texture_lists_1.inc"
    shared_device_model_resources_texture_lists_1_fields_0(shared_device_model_resources_texture_names_2)
};

Sint16 shared_device_model_resources_polygon_list_1[110] = {
ASSET_shared_device_model_resources_polygon_list_1
};

CnkDiffuseStream20 shared_device_model_resources_vertex_commands_1 = {
ASSET_shared_device_model_resources_vertex_commands_1
};

NJS_CNK_MODEL shared_device_model_resources_chunk_models_1 = {
#include "assets/stg11D/shared_device_model_resources_chunk_models_1.inc"
    shared_device_model_resources_chunk_models_1_fields_0((Sint32*)&shared_device_model_resources_vertex_commands_1, shared_device_model_resources_polygon_list_1)
};

NJS_TEXNAME shared_device_model_resources_texture_names_3[3] = {
#include "assets/stg11D/shared_device_model_resources_texture_names_3.inc"
    { shared_device_model_resources_texture_names_3_fields_0(irongate_2p_two_sided_breakable_text_2) },
    { shared_device_model_resources_texture_names_3_fields_1(irongate_2p_two_sided_breakable_text_3) },
    { shared_device_model_resources_texture_names_3_fields_2(irongate_2p_two_sided_breakable_text_4) },
};

NJS_TEXLIST shared_device_model_resources_texture_lists_2 = {
#include "assets/stg11D/shared_device_model_resources_texture_lists_2.inc"
    shared_device_model_resources_texture_lists_2_fields_0(shared_device_model_resources_texture_names_3)
};

Sint16 shared_device_model_resources_polygon_list_2[226] = {
ASSET_shared_device_model_resources_polygon_list_2
};

CnkDiffuseStream39 shared_device_model_resources_vertex_commands_2 = {
ASSET_shared_device_model_resources_vertex_commands_2
};

NJS_CNK_MODEL shared_device_model_resources_chunk_models_2 = {
#include "assets/stg11D/shared_device_model_resources_chunk_models_2.inc"
    shared_device_model_resources_chunk_models_2_fields_0((Sint32*)&shared_device_model_resources_vertex_commands_2, shared_device_model_resources_polygon_list_2)
};

NJS_TEXNAME shared_device_model_resources_texture_names_4[2] = {
#include "assets/stg11D/shared_device_model_resources_texture_names_4.inc"
    { shared_device_model_resources_texture_names_4_fields_0(irongate_2p_two_sided_breakable_text_2) },
    { shared_device_model_resources_texture_names_4_fields_1(irongate_2p_two_sided_breakable_text_4) },
};

NJS_TEXLIST shared_device_model_resources_texture_lists_3 = {
#include "assets/stg11D/shared_device_model_resources_texture_lists_3.inc"
    shared_device_model_resources_texture_lists_3_fields_0(shared_device_model_resources_texture_names_4)
};

Sint16 shared_device_model_resources_polygon_list_3[190] = {
ASSET_shared_device_model_resources_polygon_list_3
};

CnkDiffuseStream48 shared_device_model_resources_vertex_commands_3 = {
ASSET_shared_device_model_resources_vertex_commands_3
};

NJS_CNK_MODEL shared_device_model_resources_chunk_models_3 = {
#include "assets/stg11D/shared_device_model_resources_chunk_models_3.inc"
    shared_device_model_resources_chunk_models_3_fields_0((Sint32*)&shared_device_model_resources_vertex_commands_3, shared_device_model_resources_polygon_list_3)
};

#include "assets/stg11D/device_debris_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/ef_crash3D.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST DeviceTextures;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_1;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_2;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_3;
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_1;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_3;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_2;

NJS_TEXLIST *iron_gate_device_debris_and_textures_texture_lists[6] = {
#include "assets/stg11D/iron_gate_device_debris_and_textures_texture_lists.inc"
    iron_gate_device_debris_and_textures_texture_lists_fields_0(&DeviceTextures, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_texture_lists_2, &shared_device_model_resources_texture_lists_3, &iron_gate_dust_textures_texture_list_bank),
};

ExplosionPiece_t DeviceFragments[6] = {
#include "assets/stg11D/DeviceFragments.inc"
DeviceFragments_fields_0(&shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_3, &shared_device_model_resources_chunk_models_3, &shared_device_model_resources_texture_lists_2, &shared_device_model_resources_chunk_models_2)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

u32 DeviceColorA =
ASSET_DeviceColorA
;
u32 DeviceColorB =
ASSET_DeviceColorB
;
f32 DeviceSmokeChance =
ASSET_DeviceSmokeChance
;
f32 DeviceSmokeBase =
ASSET_DeviceSmokeBase
;
f32 DeviceSmokeRange =
ASSET_DeviceSmokeRange
;
NJS_VECTOR DeviceSmokeVelocity = {
ASSET_DeviceSmokeVelocity
};

CCL_INFO DeviceCollision[1] = {
ASSET_DeviceCollision
};
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO SideCollision[1] = { { 12, 0u, 119, 0, 0x00800000u, { 0.0f, 0.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 } };


#include <sa2b_types.h>

#include <MAIN/set_user_flag.h>
#include <OBJECT/ef_crash3D.h>
#include <common/flash_manager_api.h>
#include <common/flutter_particle.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct DeviceMotion {
    NJS_VECTOR velocity;
    NJS_VECTOR displacement;
} DeviceMotion;
size_assert(DeviceMotion, 24);

typedef struct DeviceWork {
    s8 mode;
    s8 brokenSides;
    u8 id;
    u8 side;
    s16 flag;
    u16 wtimer;
    Angle3 ang;
    NJS_POINT3 pos;
    f32 scaleX;
    f32 colorProgress;
    u32 color;
    colliwk *cwp;
} DeviceWork;
size_assert(DeviceWork, sizeof(taskwk));
static_assert(offsetof(DeviceWork, color) == offsetof(taskwk, scl.z));

f32 fabsf(f32);
struct EnemyWork;
struct EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void SetConditionFlag(task *, s8);
int32_t CheckRangeOut(task *);
void DeadOut(task *);
void AddScore(s32);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
extern CCL_INFO DeviceCollision[];
extern CCL_INFO SideCollision[];
extern NJS_TEXLIST DeviceTextures;
extern GJS_OBJECT DeviceModel;
extern ExplosionPiece_t DeviceFragments[6];
extern u32 DeviceColorA;
extern u32 DeviceColorB;
extern f32 DeviceSmokeChance;
extern f32 DeviceSmokeBase;
extern f32 DeviceSmokeRange;
extern NJS_VECTOR DeviceSmokeVelocity;
void DeviceCreateDebris(NJS_VECTOR *, Angle, ExplosionPiece_t *, s32, f32, f32,
                        f32, NJS_VECTOR *, s32);
void DeviceDestroy(task *);
void DeviceExec(task *);
void DeviceDisplay(task *);
void DeviceSideInit(task *);
void DeviceSideDestroy(task *);
void DeviceSideExec(task *);

void DeviceGetSidePosition(task *tp, int side, NJS_POINT3 *position,
                           NJS_VECTOR *velocity) {
    taskwk *work = tp->twp;
    NJS_POINT3 local;
    local.x = 15.0f;
    local.y = 27.5f * side;
    local.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y + (side << 15));
    njCalcPoint(NULL, &local, position);
    if (velocity)
        njCalcVector(NULL, velocity, velocity);
    njPopMatrixEx();
}

void DeviceInit(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    task *child;
    int side;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(DeviceMotion));
        if (tp->mwp) {
            tp->disp = DeviceDisplay;
            tp->exec = DeviceExec;
            tp->dest = DeviceDestroy;
            if (tp->ocp)
                work->brokenSides = GetSetObjectUserFlag(tp);
            for (side = 0; side < 2; side++) {
                if (!(work->brokenSides & (1 << side))) {
                    child = CreateChildTask(2, DeviceSideInit, tp);
                    if (child) {
                        DeviceGetSidePosition(tp, side, &child->twp->pos, NULL);
                        child->twp->btimer = (u8)side;
                    }
                }
            }
            CCL_Init(tp, DeviceCollision, 1, 4);
            work->color = 0xFFFFFFFF;
            work->colorProgress = 0.0f;
        }
    }
}

void DeviceDestroy(task *tp)
{
    taskwk *work = tp->twp;
    FreeTaskC(tp);
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void DeviceExec(task *tp) {
    NJS_POINT3 debrisPosition;
    Angle3 groundAngle;
    NJS_VECTOR debrisVelocity;
    NJS_POINT3 smokePosition;
    NJS_VECTOR smokeVelocity;
    DeviceWork *work = (DeviceWork *)tp->twp;
    int side;
    DeviceMotion *motion;
    f32 *speed;
    if (!CheckRangeOut(tp)) {
        if (work->brokenSides >= 3) {
            f32 floorHeight;
            debrisPosition = work->pos;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            floorHeight = GetShadowPos(debrisPosition.x, 1.0f + debrisPosition.y,
                                 debrisPosition.z, &groundAngle);
            DeviceCreateDebris(&debrisPosition, work->ang.y, DeviceFragments, 6, 0.9f,
                         0.5f, floorHeight, &debrisVelocity, 0x70);
            SE_Call(0x1022, NULL, 0, 0);
            AddScore(20);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        for (side = 0; side < 2; side++) {
            if ((work->brokenSides & (1 << side)) &&
                (1.0f / 32768.0f) * rand() < DeviceSmokeChance) {
                smokeVelocity = DeviceSmokeVelocity;
                DeviceGetSidePosition(tp, side, &smokePosition, &smokeVelocity);
                FlutterParticleCreate(
            &smokePosition, &smokeVelocity,
                                      DeviceSmokeBase + DeviceSmokeRange * ((1.0f / 32768.0f) * rand()));
            }
        }
        if (work->brokenSides) {
            switch (work->mode) {
            case 0:
                work->mode = 1;
                work->colorProgress = 0.0f;
                work->color = 0xFFFFFFFF;
                break;
            case 1:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = DeviceColorB;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(0xFFFFFFFF, DeviceColorB, work->colorProgress);
                }
                break;
            case 2:
                work->colorProgress += 1.0f / 30.0f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = DeviceColorA;
                    work->mode = 3;
                } else {
                    work->color =
                        InterpolatePackedColors(DeviceColorB, DeviceColorA, work->colorProgress);
                }
                break;
            case 3:
                work->colorProgress += 0.05f;
                if (work->colorProgress >= 1.0f) {
                    work->colorProgress = 0.0f;
                    work->color = DeviceColorB;
                    work->mode = 2;
                } else {
                    work->color =
                        InterpolatePackedColors(DeviceColorA, DeviceColorB, work->colorProgress);
                }
                break;
            }
        }
        CCL_Entry(tp);
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.x += motion->velocity.x;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.y += motion->velocity.y;
        motion = (DeviceMotion *)tp->mwp;
        motion->displacement.z += motion->velocity.z;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.x;
        *speed = 0.82f * *speed - 0.63f * motion->displacement.x;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.y;
        *speed = 0.8f * *speed - 0.62f * motion->displacement.y;
        motion = (DeviceMotion *)tp->mwp;
        speed = &motion->velocity.z;
        *speed = 0.82f * *speed - 0.68f * motion->displacement.z;
    }
}

void DeviceDisplay(task *tp) {
    DeviceWork *work = (DeviceWork *)tp->twp;
    u32 color = work->color;
    GJS_OBJECT *object;
    DeviceMotion *motion;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&DeviceTextures);
    object = &DeviceModel;
    late_DrawModel(object->model);
    motion = (DeviceMotion *)tp->mwp;
    njTranslate(NULL, ((DeviceMotion *)tp->mwp)->displacement.x,
              -fabsf(motion->displacement.y),
                ((DeviceMotion *)tp->mwp)->displacement.z);
    late_DrawModelColor(object->child->model, color);
    njPopMatrixEx();
}

void DeviceSideInit(task *tp) {
    tp->exec = DeviceSideExec;
    tp->dest = DeviceSideDestroy;
    CCL_Init(tp, SideCollision, 1, 2);
    EnemyAllocWork(tp);
}

void DeviceSideDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void DeviceSideExec(task *tp) {
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    if (work->flag & 4) {
        parentWork->smode |= 1 << work->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        SE_Call(0x1011, NULL, 0, 0);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3,
                             30.0f);
        ((DeviceMotion *)parent->mwp)->velocity.y += 1.5f;
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
    CCL_Entry(tp);
}


#include "assets/stg11D/two_sided_breakable.inc"

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot iron_gate_player_motion_shutdown_halfword_data_bank[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = iron_gate_player_motion_shutdown_halfword_data_bank;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = iron_gate_player_motion_shutdown_halfword_data_bank;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}
#undef PlayerMotionShutdown


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_1[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_2[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_1[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_2[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_3[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_4[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_5[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_6[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_7[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_8[12];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_9[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_3[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_10[16];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_4[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_11[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_12[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_13[15];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_14[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_15[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_16[15];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_17[16];
extern NJS_MDATA2 shared_player_motion_shutdown_motion_tracks_bank[33];
extern NJS_MOTION shared_player_motion_shutdown_motion_bank;

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_1[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_1
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_2[16] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_2
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_1[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_1
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_2[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_2
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_3[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_3
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_4[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_5[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_5
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_6[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_6
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_7[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_7
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_8[12] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_8
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_9[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_9
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_3[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_3
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_10[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_10
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_4[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_11[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_11
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_12[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_12
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_13[15] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_13
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_14[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_14
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_15[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_15
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_16[15] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_16
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_17[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_17
};

NJS_MDATA2 shared_player_motion_shutdown_motion_tracks_bank[33] = {
#include "assets/stg11D/shared_player_motion_shutdown_motion_tracks_bank.inc"
    { shared_player_motion_shutdown_motion_tracks_bank_fields_0(shared_player_motion_shutdown_float_keys_bank_1, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_1(shared_player_motion_shutdown_float_keys_bank_2, shared_player_motion_shutdown_angle_keys_bank_1) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_2(NULL, shared_player_motion_shutdown_angle_keys_bank_2) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_3(NULL, shared_player_motion_shutdown_angle_keys_bank_3) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_4(NULL, shared_player_motion_shutdown_angle_keys_bank_4) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_5(NULL, shared_player_motion_shutdown_angle_keys_bank_5) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_6(NULL, shared_player_motion_shutdown_angle_keys_bank_6) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_7(NULL, shared_player_motion_shutdown_angle_keys_bank_7) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_8(NULL, shared_player_motion_shutdown_angle_keys_bank_8) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_9(NULL, shared_player_motion_shutdown_angle_keys_bank_9) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_10(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_11(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_12(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_13(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_14(shared_player_motion_shutdown_float_keys_bank_3, shared_player_motion_shutdown_angle_keys_bank_10) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_15(shared_player_motion_shutdown_float_keys_bank_4, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_16(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_17(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_18(NULL, shared_player_motion_shutdown_angle_keys_bank_11) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_19(NULL, shared_player_motion_shutdown_angle_keys_bank_12) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_20(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_21(NULL, shared_player_motion_shutdown_angle_keys_bank_13) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_22(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_23(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_24(NULL, shared_player_motion_shutdown_angle_keys_bank_14) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_25(NULL, shared_player_motion_shutdown_angle_keys_bank_15) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_26(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_27(NULL, shared_player_motion_shutdown_angle_keys_bank_16) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_28(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_29(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_30(NULL, shared_player_motion_shutdown_angle_keys_bank_17) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_31(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_bank_fields_32(NULL, NULL) },
};

NJS_MOTION shared_player_motion_shutdown_motion_bank = {
#include "assets/stg11D/shared_player_motion_shutdown_motion_bank.inc"
    shared_player_motion_shutdown_motion_bank_fields_0(shared_player_motion_shutdown_motion_tracks_bank)
};

#include <samt/sonic/player_resource_records.h>

size_assert(playermot, 8);
playermot iron_gate_player_motion_shutdown_halfword_data_bank[2] = {
    {0x56, 0x21, &shared_player_motion_shutdown_motion_bank},
    {-1, 0, NULL},
};
#undef GX_INDEX3
#undef GX_PRIMITIVE
