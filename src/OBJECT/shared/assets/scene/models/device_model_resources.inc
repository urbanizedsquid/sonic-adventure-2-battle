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
