#include "assets/stg57D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_MATERIAL metal_harbor_2p_model_01_materials[1];
extern Sint16 metal_harbor_2p_model_01_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 metal_harbor_2p_model_01_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_model_01_positions[32];
extern NJS_VECTOR metal_harbor_2p_model_01_normals[32];
extern NJS_MODEL metal_harbor_2p_model_01_model;
extern NJS_OBJECT metal_harbor_2p_model_object_01;
extern char metal_harbor_2p_model_miu64_mh001_name[12];
extern char metal_harbor_2p_model_miu64_mh005_name[12];
extern char metal_harbor_2p_model_pr128_14_name[9];
extern char metal_harbor_2p_model_pr128_15_name[9];
extern char metal_harbor_2p_model_pr128_17_name[9];
extern NJS_TEXNAME metal_harbor_2p_model_01_texture_names[5];
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_01;
extern NJS_POINT3 metal_harbor_2p_model_positions_02[184];
extern Uint32 metal_harbor_2p_model_02_vertex_arrays_colors_01[184];
extern NJS_TEX metal_harbor_2p_model_uvs_01[224];
extern GJS_ARRAY metal_harbor_2p_model_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_model_materials_02[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_04[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_05[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_06[1];
extern Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list[320];
extern Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_01[160];
extern Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_02[224];
extern Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_03[224];
extern Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_04[96];
extern GJS_MESHSET metal_harbor_2p_model_02_opaque_mesh_sets[5];
extern GJS_MODEL metal_harbor_2p_model_02_model;
extern GJS_OBJECT metal_harbor_2p_model_object_02;
extern char metal_harbor_2p_model_miu128_mh001_name[13];
extern char metal_harbor_2p_model_miu256_mh001_name[13];
extern char metal_harbor_2p_model_miu256_mh002_name[13];
extern char metal_harbor_2p_model_miu32_mh001_name[12];
extern char metal_harbor_2p_model_miu64_mh002_name[12];
extern char metal_harbor_2p_model_miu64_mh007_name[12];
extern char metal_harbor_2p_model_miu64_mh008_name[12];
extern char metal_harbor_2p_model_pr128_27_name[9];
extern char metal_harbor_2p_model_pr128_6_name[8];
extern char metal_harbor_2p_model_pr64_19_name[8];
extern NJS_TEXNAME metal_harbor_2p_model_02_texture_names[11];
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_02;
extern NJS_POINT3 metal_harbor_2p_model_positions_03[189];
extern Uint32 metal_harbor_2p_model_03_vertex_arrays_colors_01[189];
extern NJS_TEX metal_harbor_2p_model_uvs_02[328];
extern GJS_ARRAY metal_harbor_2p_model_03_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_model_materials_07[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_08[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_09[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_10[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_11[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_12[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_13[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_14[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_15[2];
extern GJS_MATERIAL metal_harbor_2p_model_materials_16[1];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list[96];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_01[96];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_02[96];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_03[128];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_04[96];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_05[256];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_06[224];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_07[64];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_08[224];
extern Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_09[224];
extern GJS_MESHSET metal_harbor_2p_model_03_opaque_mesh_sets[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_17[10];
extern Uint8 metal_harbor_2p_model_03_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET metal_harbor_2p_model_03_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_model_03_model;
extern GJS_OBJECT metal_harbor_2p_model_object_03;
extern char metal_harbor_2p_model_miu64_mh003_name[12];
extern char metal_harbor_2p_model_pr_3kage32_name[11];
extern NJS_TEXNAME metal_harbor_2p_model_03_texture_names[3];
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_03;
extern NJS_POINT3 metal_harbor_2p_model_positions_04[50];
extern Uint32 metal_harbor_2p_model_04_vertex_arrays_colors_01[50];
extern NJS_TEX metal_harbor_2p_model_uvs_03[78];
extern GJS_ARRAY metal_harbor_2p_model_04_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_model_materials_18[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_19[1];
extern Uint8 metal_harbor_2p_model_04_opaque_mesh_sets_display_list[256];
extern Uint8 metal_harbor_2p_model_04_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET metal_harbor_2p_model_04_opaque_mesh_sets[2];
extern GJS_MATERIAL metal_harbor_2p_model_materials_20[10];
extern Uint8 metal_harbor_2p_model_04_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET metal_harbor_2p_model_04_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_model_04_model;
extern GJS_OBJECT metal_harbor_2p_model_object_04;
extern char metal_harbor_2p_model_miu128_wb001_name[13];
extern char metal_harbor_2p_model_miu32_wb001_name[12];
extern char metal_harbor_2p_model_miu64_wb001_name[12];
extern char metal_harbor_2p_model_miu64_wb010_name[12];
extern NJS_TEXNAME metal_harbor_2p_model_04_texture_names[4];
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_04;
extern NJS_POINT3 metal_harbor_2p_model_positions_05[70];
extern Uint32 metal_harbor_2p_model_05_vertex_arrays_colors_01[70];
extern NJS_TEX metal_harbor_2p_model_uvs_04[132];
extern GJS_ARRAY metal_harbor_2p_model_05_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_model_materials_21[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_22[1];
extern GJS_MATERIAL metal_harbor_2p_model_materials_23[1];
extern Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list[192];
extern Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list_01[192];
extern Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET metal_harbor_2p_model_05_opaque_mesh_sets[3];
extern GJS_MATERIAL metal_harbor_2p_model_materials_24[10];
extern Uint8 metal_harbor_2p_model_05_transparent_mesh_sets_display_list[96];
extern GJS_MESHSET metal_harbor_2p_model_05_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_model_05_model;
extern GJS_OBJECT metal_harbor_2p_model_object_05;
extern char metal_harbor_2p_model_miu64_ig007_name[12];
extern char metal_harbor_2p_model_pr64_11_name[8];
extern NJS_TEXNAME metal_harbor_2p_model_05_texture_names[3];
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_05;
extern NJS_POINT3 metal_harbor_2p_model_positions_06[20];
extern Uint32 metal_harbor_2p_model_06_vertex_arrays_colors_01[20];
extern NJS_TEX metal_harbor_2p_model_uvs_05[20];
extern GJS_ARRAY metal_harbor_2p_model_06_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_model_materials_25[10];
extern GJS_MATERIAL metal_harbor_2p_model_materials_26[1];
extern Uint8 metal_harbor_2p_model_06_opaque_mesh_sets_display_list[64];
extern Uint8 metal_harbor_2p_model_06_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET metal_harbor_2p_model_06_opaque_mesh_sets[2];
extern GJS_MATERIAL metal_harbor_2p_model_materials_27[10];
extern Uint8 metal_harbor_2p_model_06_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET metal_harbor_2p_model_06_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_model_06_model;
extern GJS_OBJECT metal_harbor_2p_model_object_06;

NJS_MATERIAL metal_harbor_2p_model_01_materials[1] = {
ASSET_metal_harbor_2p_model_01_materials
};

Sint16 metal_harbor_2p_model_01_model_mesh_sets_polygon_indices[36] = {
ASSET_metal_harbor_2p_model_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_model_01_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_01_model_mesh_sets.inc"
    { metal_harbor_2p_model_01_model_mesh_sets_fields_0(metal_harbor_2p_model_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_model_01_positions[32] = {
ASSET_metal_harbor_2p_model_01_positions
};

NJS_VECTOR metal_harbor_2p_model_01_normals[32] = {
ASSET_metal_harbor_2p_model_01_normals
};

NJS_MODEL metal_harbor_2p_model_01_model = {
#include "assets/stg57D/metal_harbor_2p_model_01_model.inc"
    metal_harbor_2p_model_01_model_fields_0(metal_harbor_2p_model_01_positions, metal_harbor_2p_model_01_normals, (NJS_MESHSET*)&metal_harbor_2p_model_01_model_mesh_sets, metal_harbor_2p_model_01_materials)
};

NJS_OBJECT metal_harbor_2p_model_object_01 = {
#include "assets/stg57D/metal_harbor_2p_model_object_01.inc"
    metal_harbor_2p_model_object_01_fields_0(&metal_harbor_2p_model_01_model, NULL, NULL)
};

char metal_harbor_2p_model_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_model_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_2p_model_pr128_14_name[9] __attribute__((aligned(4))) = "pr128_14";

char metal_harbor_2p_model_pr128_15_name[9] __attribute__((aligned(4))) = "pr128_15";

char metal_harbor_2p_model_pr128_17_name[9] __attribute__((aligned(4))) = "pr128_17";

NJS_TEXNAME metal_harbor_2p_model_01_texture_names[5] = {
#include "assets/stg57D/metal_harbor_2p_model_01_texture_names.inc"
    { metal_harbor_2p_model_01_texture_names_fields_0(metal_harbor_2p_model_miu64_mh001_name) },
    { metal_harbor_2p_model_01_texture_names_fields_1(metal_harbor_2p_model_miu64_mh005_name) },
    { metal_harbor_2p_model_01_texture_names_fields_2(metal_harbor_2p_model_pr128_14_name) },
    { metal_harbor_2p_model_01_texture_names_fields_3(metal_harbor_2p_model_pr128_15_name) },
    { metal_harbor_2p_model_01_texture_names_fields_4(metal_harbor_2p_model_pr128_17_name) },
};

NJS_TEXLIST metal_harbor_2p_model_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_01.inc"
    metal_harbor_2p_model_texture_list_01_fields_0(metal_harbor_2p_model_01_texture_names)
};

NJS_POINT3 metal_harbor_2p_model_positions_02[184] = {
ASSET_metal_harbor_2p_model_positions_02
};

Uint32 metal_harbor_2p_model_02_vertex_arrays_colors_01[184] = {
ASSET_metal_harbor_2p_model_02_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_model_uvs_01[224] = {
ASSET_metal_harbor_2p_model_uvs_01
};

GJS_ARRAY metal_harbor_2p_model_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_model_02_vertex_arrays.inc"
    { metal_harbor_2p_model_02_vertex_arrays_fields_0(metal_harbor_2p_model_positions_02) },
    { metal_harbor_2p_model_02_vertex_arrays_fields_1(metal_harbor_2p_model_02_vertex_arrays_colors_01) },
    { metal_harbor_2p_model_02_vertex_arrays_fields_2(metal_harbor_2p_model_uvs_01) },
    { metal_harbor_2p_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_02[10] = {
ASSET_metal_harbor_2p_model_materials_02
};

GJS_MATERIAL metal_harbor_2p_model_materials_03[1] = {
ASSET_metal_harbor_2p_model_materials_03
};

GJS_MATERIAL metal_harbor_2p_model_materials_04[1] = {
ASSET_metal_harbor_2p_model_materials_04
};

GJS_MATERIAL metal_harbor_2p_model_materials_05[1] = {
ASSET_metal_harbor_2p_model_materials_05
};

GJS_MATERIAL metal_harbor_2p_model_materials_06[1] = {
ASSET_metal_harbor_2p_model_materials_06
};

Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_02_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_02_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_02[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_02_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_02_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_model_02_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_02_opaque_mesh_sets_display_list_04
};

GJS_MESHSET metal_harbor_2p_model_02_opaque_mesh_sets[5] = {
#include "assets/stg57D/metal_harbor_2p_model_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_model_02_opaque_mesh_sets_fields_0(metal_harbor_2p_model_materials_02, metal_harbor_2p_model_02_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_model_02_opaque_mesh_sets_fields_1(metal_harbor_2p_model_materials_03, metal_harbor_2p_model_02_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_model_02_opaque_mesh_sets_fields_2(metal_harbor_2p_model_materials_04, metal_harbor_2p_model_02_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_model_02_opaque_mesh_sets_fields_3(metal_harbor_2p_model_materials_05, metal_harbor_2p_model_02_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_model_02_opaque_mesh_sets_fields_4(metal_harbor_2p_model_materials_06, metal_harbor_2p_model_02_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL metal_harbor_2p_model_02_model = {
#include "assets/stg57D/metal_harbor_2p_model_02_model.inc"
    metal_harbor_2p_model_02_model_fields_0(metal_harbor_2p_model_02_vertex_arrays, NULL, metal_harbor_2p_model_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_model_object_02 = {
#include "assets/stg57D/metal_harbor_2p_model_object_02.inc"
    metal_harbor_2p_model_object_02_fields_0(&metal_harbor_2p_model_02_model, NULL, NULL)
};

char metal_harbor_2p_model_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_2p_model_miu256_mh001_name[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_2p_model_miu256_mh002_name[13] __attribute__((aligned(4))) = "miu256_mh002";

char metal_harbor_2p_model_miu32_mh001_name[12] __attribute__((aligned(4))) = "miu32_mh001";

char metal_harbor_2p_model_miu64_mh002_name[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_2p_model_miu64_mh007_name[12] __attribute__((aligned(4))) = "miu64_mh007";

char metal_harbor_2p_model_miu64_mh008_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char metal_harbor_2p_model_pr128_27_name[9] __attribute__((aligned(4))) = "pr128_27";

char metal_harbor_2p_model_pr128_6_name[8] __attribute__((aligned(4))) = "pr128_6";

char metal_harbor_2p_model_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME metal_harbor_2p_model_02_texture_names[11] = {
#include "assets/stg57D/metal_harbor_2p_model_02_texture_names.inc"
    { metal_harbor_2p_model_02_texture_names_fields_0(metal_harbor_2p_model_miu128_mh001_name) },
    { metal_harbor_2p_model_02_texture_names_fields_1(metal_harbor_2p_model_miu256_mh001_name) },
    { metal_harbor_2p_model_02_texture_names_fields_2(metal_harbor_2p_model_miu256_mh002_name) },
    { metal_harbor_2p_model_02_texture_names_fields_3(metal_harbor_2p_model_miu32_mh001_name) },
    { metal_harbor_2p_model_02_texture_names_fields_4(metal_harbor_2p_model_miu64_mh002_name) },
    { metal_harbor_2p_model_02_texture_names_fields_5(metal_harbor_2p_model_miu64_mh007_name) },
    { metal_harbor_2p_model_02_texture_names_fields_6(metal_harbor_2p_model_miu64_mh008_name) },
    { metal_harbor_2p_model_02_texture_names_fields_7(metal_harbor_2p_model_pr128_14_name) },
    { metal_harbor_2p_model_02_texture_names_fields_8(metal_harbor_2p_model_pr128_27_name) },
    { metal_harbor_2p_model_02_texture_names_fields_9(metal_harbor_2p_model_pr128_6_name) },
    { metal_harbor_2p_model_02_texture_names_fields_10(metal_harbor_2p_model_pr64_19_name) },
};

NJS_TEXLIST metal_harbor_2p_model_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_02.inc"
    metal_harbor_2p_model_texture_list_02_fields_0(metal_harbor_2p_model_02_texture_names)
};

NJS_POINT3 metal_harbor_2p_model_positions_03[189] = {
ASSET_metal_harbor_2p_model_positions_03
};

Uint32 metal_harbor_2p_model_03_vertex_arrays_colors_01[189] = {
ASSET_metal_harbor_2p_model_03_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_model_uvs_02[328] = {
ASSET_metal_harbor_2p_model_uvs_02
};

GJS_ARRAY metal_harbor_2p_model_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_model_03_vertex_arrays.inc"
    { metal_harbor_2p_model_03_vertex_arrays_fields_0(metal_harbor_2p_model_positions_03) },
    { metal_harbor_2p_model_03_vertex_arrays_fields_1(metal_harbor_2p_model_03_vertex_arrays_colors_01) },
    { metal_harbor_2p_model_03_vertex_arrays_fields_2(metal_harbor_2p_model_uvs_02) },
    { metal_harbor_2p_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_07[10] = {
ASSET_metal_harbor_2p_model_materials_07
};

GJS_MATERIAL metal_harbor_2p_model_materials_08[1] = {
ASSET_metal_harbor_2p_model_materials_08
};

GJS_MATERIAL metal_harbor_2p_model_materials_09[1] = {
ASSET_metal_harbor_2p_model_materials_09
};

GJS_MATERIAL metal_harbor_2p_model_materials_10[1] = {
ASSET_metal_harbor_2p_model_materials_10
};

GJS_MATERIAL metal_harbor_2p_model_materials_11[1] = {
ASSET_metal_harbor_2p_model_materials_11
};

GJS_MATERIAL metal_harbor_2p_model_materials_12[1] = {
ASSET_metal_harbor_2p_model_materials_12
};

GJS_MATERIAL metal_harbor_2p_model_materials_13[1] = {
ASSET_metal_harbor_2p_model_materials_13
};

GJS_MATERIAL metal_harbor_2p_model_materials_14[1] = {
ASSET_metal_harbor_2p_model_materials_14
};

GJS_MATERIAL metal_harbor_2p_model_materials_15[2] = {
ASSET_metal_harbor_2p_model_materials_15
};

GJS_MATERIAL metal_harbor_2p_model_materials_16[1] = {
ASSET_metal_harbor_2p_model_materials_16
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_02
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_03
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_04
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_05[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_05
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_06[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_06
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_07
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_08[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_08
};

Uint8 metal_harbor_2p_model_03_opaque_mesh_sets_display_list_09[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_opaque_mesh_sets_display_list_09
};

GJS_MESHSET metal_harbor_2p_model_03_opaque_mesh_sets[10] = {
#include "assets/stg57D/metal_harbor_2p_model_03_opaque_mesh_sets.inc"
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_0(metal_harbor_2p_model_materials_07, metal_harbor_2p_model_03_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_1(metal_harbor_2p_model_materials_08, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_2(metal_harbor_2p_model_materials_09, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_02) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_3(metal_harbor_2p_model_materials_10, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_03) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_4(metal_harbor_2p_model_materials_11, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_04) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_5(metal_harbor_2p_model_materials_12, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_05) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_6(metal_harbor_2p_model_materials_13, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_06) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_7(metal_harbor_2p_model_materials_14, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_07) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_8(metal_harbor_2p_model_materials_15, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_08) },
    { metal_harbor_2p_model_03_opaque_mesh_sets_fields_9(metal_harbor_2p_model_materials_16, metal_harbor_2p_model_03_opaque_mesh_sets_display_list_09) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_17[10] = {
ASSET_metal_harbor_2p_model_materials_17
};

Uint8 metal_harbor_2p_model_03_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_03_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_model_03_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_03_transparent_mesh_sets.inc"
    { metal_harbor_2p_model_03_transparent_mesh_sets_fields_0(metal_harbor_2p_model_materials_17, metal_harbor_2p_model_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_model_03_model = {
#include "assets/stg57D/metal_harbor_2p_model_03_model.inc"
    metal_harbor_2p_model_03_model_fields_0(metal_harbor_2p_model_03_vertex_arrays, NULL, metal_harbor_2p_model_03_opaque_mesh_sets, metal_harbor_2p_model_03_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_model_object_03 = {
#include "assets/stg57D/metal_harbor_2p_model_object_03.inc"
    metal_harbor_2p_model_object_03_fields_0(&metal_harbor_2p_model_03_model, NULL, NULL)
};

char metal_harbor_2p_model_miu64_mh003_name[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_2p_model_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME metal_harbor_2p_model_03_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_model_03_texture_names.inc"
    { metal_harbor_2p_model_03_texture_names_fields_0(metal_harbor_2p_model_miu64_mh003_name) },
    { metal_harbor_2p_model_03_texture_names_fields_1(metal_harbor_2p_model_pr128_6_name) },
    { metal_harbor_2p_model_03_texture_names_fields_2(metal_harbor_2p_model_pr_3kage32_name) },
};

NJS_TEXLIST metal_harbor_2p_model_texture_list_03 = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_03.inc"
    metal_harbor_2p_model_texture_list_03_fields_0(metal_harbor_2p_model_03_texture_names)
};

NJS_POINT3 metal_harbor_2p_model_positions_04[50] = {
ASSET_metal_harbor_2p_model_positions_04
};

Uint32 metal_harbor_2p_model_04_vertex_arrays_colors_01[50] = {
ASSET_metal_harbor_2p_model_04_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_model_uvs_03[78] = {
ASSET_metal_harbor_2p_model_uvs_03
};

GJS_ARRAY metal_harbor_2p_model_04_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_model_04_vertex_arrays.inc"
    { metal_harbor_2p_model_04_vertex_arrays_fields_0(metal_harbor_2p_model_positions_04) },
    { metal_harbor_2p_model_04_vertex_arrays_fields_1(metal_harbor_2p_model_04_vertex_arrays_colors_01) },
    { metal_harbor_2p_model_04_vertex_arrays_fields_2(metal_harbor_2p_model_uvs_03) },
    { metal_harbor_2p_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_18[10] = {
ASSET_metal_harbor_2p_model_materials_18
};

GJS_MATERIAL metal_harbor_2p_model_materials_19[1] = {
ASSET_metal_harbor_2p_model_materials_19
};

Uint8 metal_harbor_2p_model_04_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_04_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_model_04_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_04_opaque_mesh_sets_display_list_01
};

GJS_MESHSET metal_harbor_2p_model_04_opaque_mesh_sets[2] = {
#include "assets/stg57D/metal_harbor_2p_model_04_opaque_mesh_sets.inc"
    { metal_harbor_2p_model_04_opaque_mesh_sets_fields_0(metal_harbor_2p_model_materials_18, metal_harbor_2p_model_04_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_model_04_opaque_mesh_sets_fields_1(metal_harbor_2p_model_materials_19, metal_harbor_2p_model_04_opaque_mesh_sets_display_list_01) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_20[10] = {
ASSET_metal_harbor_2p_model_materials_20
};

Uint8 metal_harbor_2p_model_04_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_04_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_model_04_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_04_transparent_mesh_sets.inc"
    { metal_harbor_2p_model_04_transparent_mesh_sets_fields_0(metal_harbor_2p_model_materials_20, metal_harbor_2p_model_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_model_04_model = {
#include "assets/stg57D/metal_harbor_2p_model_04_model.inc"
    metal_harbor_2p_model_04_model_fields_0(metal_harbor_2p_model_04_vertex_arrays, NULL, metal_harbor_2p_model_04_opaque_mesh_sets, metal_harbor_2p_model_04_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_model_object_04 = {
#include "assets/stg57D/metal_harbor_2p_model_object_04.inc"
    metal_harbor_2p_model_object_04_fields_0(&metal_harbor_2p_model_04_model, NULL, NULL)
};

char metal_harbor_2p_model_miu128_wb001_name[13] __attribute__((aligned(4))) = "miu128_wb001";

char metal_harbor_2p_model_miu32_wb001_name[12] __attribute__((aligned(4))) = "miu32_wb001";

char metal_harbor_2p_model_miu64_wb001_name[12] __attribute__((aligned(4))) = "miu64_wb001";

char metal_harbor_2p_model_miu64_wb010_name[12] __attribute__((aligned(4))) = "miu64_wb010";

NJS_TEXNAME metal_harbor_2p_model_04_texture_names[4] = {
#include "assets/stg57D/metal_harbor_2p_model_04_texture_names.inc"
    { metal_harbor_2p_model_04_texture_names_fields_0(metal_harbor_2p_model_miu128_wb001_name) },
    { metal_harbor_2p_model_04_texture_names_fields_1(metal_harbor_2p_model_miu32_wb001_name) },
    { metal_harbor_2p_model_04_texture_names_fields_2(metal_harbor_2p_model_miu64_wb001_name) },
    { metal_harbor_2p_model_04_texture_names_fields_3(metal_harbor_2p_model_miu64_wb010_name) },
};

NJS_TEXLIST metal_harbor_2p_model_texture_list_04 = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_04.inc"
    metal_harbor_2p_model_texture_list_04_fields_0(metal_harbor_2p_model_04_texture_names)
};

NJS_POINT3 metal_harbor_2p_model_positions_05[70] = {
ASSET_metal_harbor_2p_model_positions_05
};

Uint32 metal_harbor_2p_model_05_vertex_arrays_colors_01[70] = {
ASSET_metal_harbor_2p_model_05_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_model_uvs_04[132] = {
ASSET_metal_harbor_2p_model_uvs_04
};

GJS_ARRAY metal_harbor_2p_model_05_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_model_05_vertex_arrays.inc"
    { metal_harbor_2p_model_05_vertex_arrays_fields_0(metal_harbor_2p_model_positions_05) },
    { metal_harbor_2p_model_05_vertex_arrays_fields_1(metal_harbor_2p_model_05_vertex_arrays_colors_01) },
    { metal_harbor_2p_model_05_vertex_arrays_fields_2(metal_harbor_2p_model_uvs_04) },
    { metal_harbor_2p_model_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_21[10] = {
ASSET_metal_harbor_2p_model_materials_21
};

GJS_MATERIAL metal_harbor_2p_model_materials_22[1] = {
ASSET_metal_harbor_2p_model_materials_22
};

GJS_MATERIAL metal_harbor_2p_model_materials_23[1] = {
ASSET_metal_harbor_2p_model_materials_23
};

Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_05_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_05_opaque_mesh_sets_display_list_01
};

Uint8 metal_harbor_2p_model_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_05_opaque_mesh_sets_display_list_02
};

GJS_MESHSET metal_harbor_2p_model_05_opaque_mesh_sets[3] = {
#include "assets/stg57D/metal_harbor_2p_model_05_opaque_mesh_sets.inc"
    { metal_harbor_2p_model_05_opaque_mesh_sets_fields_0(metal_harbor_2p_model_materials_21, metal_harbor_2p_model_05_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_model_05_opaque_mesh_sets_fields_1(metal_harbor_2p_model_materials_22, metal_harbor_2p_model_05_opaque_mesh_sets_display_list_01) },
    { metal_harbor_2p_model_05_opaque_mesh_sets_fields_2(metal_harbor_2p_model_materials_23, metal_harbor_2p_model_05_opaque_mesh_sets_display_list_02) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_24[10] = {
ASSET_metal_harbor_2p_model_materials_24
};

Uint8 metal_harbor_2p_model_05_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_05_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_model_05_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_05_transparent_mesh_sets.inc"
    { metal_harbor_2p_model_05_transparent_mesh_sets_fields_0(metal_harbor_2p_model_materials_24, metal_harbor_2p_model_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_model_05_model = {
#include "assets/stg57D/metal_harbor_2p_model_05_model.inc"
    metal_harbor_2p_model_05_model_fields_0(metal_harbor_2p_model_05_vertex_arrays, NULL, metal_harbor_2p_model_05_opaque_mesh_sets, metal_harbor_2p_model_05_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_model_object_05 = {
#include "assets/stg57D/metal_harbor_2p_model_object_05.inc"
    metal_harbor_2p_model_object_05_fields_0(&metal_harbor_2p_model_05_model, NULL, NULL)
};

char metal_harbor_2p_model_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_2p_model_pr64_11_name[8] __attribute__((aligned(4))) = "pr64_11";

NJS_TEXNAME metal_harbor_2p_model_05_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_model_05_texture_names.inc"
    { metal_harbor_2p_model_05_texture_names_fields_0(metal_harbor_2p_model_miu64_ig007_name) },
    { metal_harbor_2p_model_05_texture_names_fields_1(metal_harbor_2p_model_pr128_6_name) },
    { metal_harbor_2p_model_05_texture_names_fields_2(metal_harbor_2p_model_pr64_11_name) },
};

NJS_TEXLIST metal_harbor_2p_model_texture_list_05 = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_05.inc"
    metal_harbor_2p_model_texture_list_05_fields_0(metal_harbor_2p_model_05_texture_names)
};

NJS_POINT3 metal_harbor_2p_model_positions_06[20] = {
ASSET_metal_harbor_2p_model_positions_06
};

Uint32 metal_harbor_2p_model_06_vertex_arrays_colors_01[20] = {
ASSET_metal_harbor_2p_model_06_vertex_arrays_colors_01
};

NJS_TEX metal_harbor_2p_model_uvs_05[20] = {
ASSET_metal_harbor_2p_model_uvs_05
};

GJS_ARRAY metal_harbor_2p_model_06_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_model_06_vertex_arrays.inc"
    { metal_harbor_2p_model_06_vertex_arrays_fields_0(metal_harbor_2p_model_positions_06) },
    { metal_harbor_2p_model_06_vertex_arrays_fields_1(metal_harbor_2p_model_06_vertex_arrays_colors_01) },
    { metal_harbor_2p_model_06_vertex_arrays_fields_2(metal_harbor_2p_model_uvs_05) },
    { metal_harbor_2p_model_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_25[10] = {
ASSET_metal_harbor_2p_model_materials_25
};

GJS_MATERIAL metal_harbor_2p_model_materials_26[1] = {
ASSET_metal_harbor_2p_model_materials_26
};

Uint8 metal_harbor_2p_model_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_06_opaque_mesh_sets_display_list
};

Uint8 metal_harbor_2p_model_06_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_06_opaque_mesh_sets_display_list_01
};

GJS_MESHSET metal_harbor_2p_model_06_opaque_mesh_sets[2] = {
#include "assets/stg57D/metal_harbor_2p_model_06_opaque_mesh_sets.inc"
    { metal_harbor_2p_model_06_opaque_mesh_sets_fields_0(metal_harbor_2p_model_materials_25, metal_harbor_2p_model_06_opaque_mesh_sets_display_list) },
    { metal_harbor_2p_model_06_opaque_mesh_sets_fields_1(metal_harbor_2p_model_materials_26, metal_harbor_2p_model_06_opaque_mesh_sets_display_list_01) },
};

GJS_MATERIAL metal_harbor_2p_model_materials_27[10] = {
ASSET_metal_harbor_2p_model_materials_27
};

Uint8 metal_harbor_2p_model_06_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_model_06_transparent_mesh_sets_display_list
};

GJS_MESHSET metal_harbor_2p_model_06_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_model_06_transparent_mesh_sets.inc"
    { metal_harbor_2p_model_06_transparent_mesh_sets_fields_0(metal_harbor_2p_model_materials_27, metal_harbor_2p_model_06_transparent_mesh_sets_display_list) },
};

GJS_MODEL metal_harbor_2p_model_06_model = {
#include "assets/stg57D/metal_harbor_2p_model_06_model.inc"
    metal_harbor_2p_model_06_model_fields_0(metal_harbor_2p_model_06_vertex_arrays, NULL, metal_harbor_2p_model_06_opaque_mesh_sets, metal_harbor_2p_model_06_transparent_mesh_sets)
};

GJS_OBJECT metal_harbor_2p_model_object_06 = {
#include "assets/stg57D/metal_harbor_2p_model_object_06.inc"
    metal_harbor_2p_model_object_06_fields_0(&metal_harbor_2p_model_06_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *metal_harbor_2p_model_texture_list_table_01[6] = {
#include "assets/stg57D/metal_harbor_2p_model_texture_list_table_01.inc"
    metal_harbor_2p_model_texture_list_table_01_fields_0(&metal_harbor_2p_model_texture_list_01, &metal_harbor_2p_model_texture_list_02, &metal_harbor_2p_model_texture_list_03, &metal_harbor_2p_model_texture_list_05, &metal_harbor_2p_model_texture_list_04),
};

CCL_INFO metal_harbor_2p_model_collision_shapes_01[2] = {
ASSET_metal_harbor_2p_model_collision_shapes_01
};

CCL_INFO metal_harbor_2p_model_collision_shapes_02 = {
ASSET_metal_harbor_2p_model_collision_shapes_02
};
