#include "assets/stg24D/miu_scene_models_seco.inc"
#include "assets/stg56D/render_objects.inc"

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
extern char eternal_engine_2p_render_objects_miu128_cg017_name[13];
extern char eternal_engine_2p_render_objects_miu128_cg022_name[13];
extern char eternal_engine_2p_render_objects_miu32_ee001_name[12];
extern char eternal_engine_2p_render_objects_miu64_cg003_name[12];
extern char eternal_engine_2p_render_objects_miu64_cg004_name[12];
extern char eternal_engine_2p_render_objects_miu64_cg009_name[12];
extern char eternal_engine_2p_render_objects_miu64_cg012_name[12];
extern char eternal_engine_2p_render_objects_miu64_ee003_name[12];
extern char eternal_engine_2p_render_objects_miu64_ee004_name[12];
extern char eternal_engine_2p_render_objects_tx_poison001_name[13];
extern char eternal_engine_2p_render_objects_tx_poison002_name[13];
extern char eternal_engine_2p_render_objects_tx_poison003_name[13];
extern char eternal_engine_2p_render_objects_tx_poison004_name[13];
extern char eternal_engine_2p_render_objects_tx_poison005_name[13];
extern char eternal_engine_2p_render_objects_tx_poison006_name[13];
extern char eternal_engine_2p_render_objects_tx_poison007_name[13];
extern char eternal_engine_2p_render_objects_tx_poison008_name[13];
extern char eternal_engine_2p_render_objects_tx_poison009_name[13];
extern char eternal_engine_2p_render_objects_tx_poison010_name[13];
extern char eternal_engine_2p_render_objects_tx_poison011_name[13];
extern char eternal_engine_2p_render_objects_tx_poison012_name[13];
extern char eternal_engine_2p_render_objects_tx_poison013_name[13];
extern NJS_TEXNAME eternal_engine_2p_render_objects_texture_names[22];
extern NJS_TEXLIST eternal_engine_2p_render_objects_texture_list;
extern NJS_POINT3 eternal_engine_2p_render_objects_positions_01[6];
extern Uint32 eternal_engine_2p_render_objects_01_vertex_arrays_colors_01[6];
extern NJS_TEX eternal_engine_2p_render_objects_uvs_01[6];
extern GJS_ARRAY eternal_engine_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_01[10];
extern Uint8 eternal_engine_2p_render_objects_01_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET eternal_engine_2p_render_objects_01_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_render_objects_01_model;
extern GJS_OBJECT eternal_engine_2p_render_objects_object_01;
extern NJS_POINT3 eternal_engine_2p_render_objects_positions_02[31];
extern Uint32 eternal_engine_2p_render_objects_02_vertex_arrays_colors_01[31];
extern NJS_TEX eternal_engine_2p_render_objects_uvs_02[62];
extern GJS_ARRAY eternal_engine_2p_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_02[10];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_03[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_04[1];
extern Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_01[128];
extern Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_02[128];
extern GJS_MESHSET eternal_engine_2p_render_objects_02_opaque_mesh_sets[3];
extern GJS_MODEL eternal_engine_2p_render_objects_02_model;
extern GJS_OBJECT eternal_engine_2p_render_objects_object_02;
extern NJS_POINT3 eternal_engine_2p_render_objects_positions_03[6];
extern Uint32 eternal_engine_2p_render_objects_03_vertex_arrays_colors_01[6];
extern NJS_TEX eternal_engine_2p_render_objects_uvs_03[6];
extern GJS_ARRAY eternal_engine_2p_render_objects_03_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_05[10];
extern Uint8 eternal_engine_2p_render_objects_03_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET eternal_engine_2p_render_objects_03_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_render_objects_03_model;
extern GJS_OBJECT eternal_engine_2p_render_objects_object_03;
extern NJS_POINT3 eternal_engine_2p_render_objects_positions_04[31];
extern Uint32 eternal_engine_2p_render_objects_04_vertex_arrays_colors_01[31];
extern NJS_TEX eternal_engine_2p_render_objects_uvs_04[62];
extern GJS_ARRAY eternal_engine_2p_render_objects_04_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_06[10];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_07[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_08[1];
extern Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_01[128];
extern Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_02[128];

char eternal_engine_2p_render_objects_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char eternal_engine_2p_render_objects_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char eternal_engine_2p_render_objects_miu32_ee001_name[12] __attribute__((aligned(4))) = "miu32_ee001";

char eternal_engine_2p_render_objects_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char eternal_engine_2p_render_objects_miu64_cg004_name[12] __attribute__((aligned(4))) = "miu64_cg004";

char eternal_engine_2p_render_objects_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char eternal_engine_2p_render_objects_miu64_cg012_name[12] __attribute__((aligned(4))) = "miu64_cg012";

char eternal_engine_2p_render_objects_miu64_ee003_name[12] __attribute__((aligned(4))) = "miu64_ee003";

char eternal_engine_2p_render_objects_miu64_ee004_name[12] __attribute__((aligned(4))) = "miu64_ee004";

char eternal_engine_2p_render_objects_tx_poison001_name[13] __attribute__((aligned(4))) = "tx_poison001";

char eternal_engine_2p_render_objects_tx_poison002_name[13] __attribute__((aligned(4))) = "tx_poison002";

char eternal_engine_2p_render_objects_tx_poison003_name[13] __attribute__((aligned(4))) = "tx_poison003";

char eternal_engine_2p_render_objects_tx_poison004_name[13] __attribute__((aligned(4))) = "tx_poison004";

char eternal_engine_2p_render_objects_tx_poison005_name[13] __attribute__((aligned(4))) = "tx_poison005";

char eternal_engine_2p_render_objects_tx_poison006_name[13] __attribute__((aligned(4))) = "tx_poison006";

char eternal_engine_2p_render_objects_tx_poison007_name[13] __attribute__((aligned(4))) = "tx_poison007";

char eternal_engine_2p_render_objects_tx_poison008_name[13] __attribute__((aligned(4))) = "tx_poison008";

char eternal_engine_2p_render_objects_tx_poison009_name[13] __attribute__((aligned(4))) = "tx_poison009";

char eternal_engine_2p_render_objects_tx_poison010_name[13] __attribute__((aligned(4))) = "tx_poison010";

char eternal_engine_2p_render_objects_tx_poison011_name[13] __attribute__((aligned(4))) = "tx_poison011";

char eternal_engine_2p_render_objects_tx_poison012_name[13] __attribute__((aligned(4))) = "tx_poison012";

char eternal_engine_2p_render_objects_tx_poison013_name[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME eternal_engine_2p_render_objects_texture_names[22] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_texture_names.inc"
    { eternal_engine_2p_render_objects_texture_names_fields_0(eternal_engine_2p_render_objects_miu128_cg017_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_1(eternal_engine_2p_render_objects_miu128_cg022_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_2(eternal_engine_2p_render_objects_miu32_ee001_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_3(eternal_engine_2p_render_objects_miu64_cg003_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_4(eternal_engine_2p_render_objects_miu64_cg004_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_5(eternal_engine_2p_render_objects_miu64_cg009_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_6(eternal_engine_2p_render_objects_miu64_cg012_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_7(eternal_engine_2p_render_objects_miu64_ee003_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_8(eternal_engine_2p_render_objects_miu64_ee004_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_9(eternal_engine_2p_render_objects_tx_poison001_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_10(eternal_engine_2p_render_objects_tx_poison002_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_11(eternal_engine_2p_render_objects_tx_poison003_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_12(eternal_engine_2p_render_objects_tx_poison004_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_13(eternal_engine_2p_render_objects_tx_poison005_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_14(eternal_engine_2p_render_objects_tx_poison006_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_15(eternal_engine_2p_render_objects_tx_poison007_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_16(eternal_engine_2p_render_objects_tx_poison008_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_17(eternal_engine_2p_render_objects_tx_poison009_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_18(eternal_engine_2p_render_objects_tx_poison010_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_19(eternal_engine_2p_render_objects_tx_poison011_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_20(eternal_engine_2p_render_objects_tx_poison012_name) },
    { eternal_engine_2p_render_objects_texture_names_fields_21(eternal_engine_2p_render_objects_tx_poison013_name) },
};

NJS_TEXLIST eternal_engine_2p_render_objects_texture_list = {
#include "assets/stg56D/eternal_engine_2p_render_objects_texture_list.inc"
    eternal_engine_2p_render_objects_texture_list_fields_0(eternal_engine_2p_render_objects_texture_names)
};

NJS_POINT3 eternal_engine_2p_render_objects_positions_01[6] = {
ASSET_eternal_engine_2p_render_objects_positions_01
};

Uint32 eternal_engine_2p_render_objects_01_vertex_arrays_colors_01[6] = {
ASSET_eternal_engine_2p_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_render_objects_uvs_01[6] = {
ASSET_eternal_engine_2p_render_objects_uvs_01
};

GJS_ARRAY eternal_engine_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_01_vertex_arrays.inc"
    { eternal_engine_2p_render_objects_01_vertex_arrays_fields_0(eternal_engine_2p_render_objects_positions_01) },
    { eternal_engine_2p_render_objects_01_vertex_arrays_fields_1(eternal_engine_2p_render_objects_01_vertex_arrays_colors_01) },
    { eternal_engine_2p_render_objects_01_vertex_arrays_fields_2(eternal_engine_2p_render_objects_uvs_01) },
    { eternal_engine_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_01[10] = {
ASSET_eternal_engine_2p_render_objects_materials_01
};

Uint8 eternal_engine_2p_render_objects_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_01_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_render_objects_01_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_01_opaque_mesh_sets.inc"
    { eternal_engine_2p_render_objects_01_opaque_mesh_sets_fields_0(eternal_engine_2p_render_objects_materials_01, eternal_engine_2p_render_objects_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_render_objects_01_model = {
#include "assets/stg56D/eternal_engine_2p_render_objects_01_model.inc"
    eternal_engine_2p_render_objects_01_model_fields_0(eternal_engine_2p_render_objects_01_vertex_arrays, NULL, eternal_engine_2p_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_render_objects_object_01 = {
#include "assets/stg56D/eternal_engine_2p_render_objects_object_01.inc"
    eternal_engine_2p_render_objects_object_01_fields_0(&eternal_engine_2p_render_objects_01_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_render_objects_positions_02[31] = {
ASSET_eternal_engine_2p_render_objects_positions_02
};

Uint32 eternal_engine_2p_render_objects_02_vertex_arrays_colors_01[31] = {
ASSET_eternal_engine_2p_render_objects_02_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_render_objects_uvs_02[62] = {
ASSET_eternal_engine_2p_render_objects_uvs_02
};

GJS_ARRAY eternal_engine_2p_render_objects_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_02_vertex_arrays.inc"
    { eternal_engine_2p_render_objects_02_vertex_arrays_fields_0(eternal_engine_2p_render_objects_positions_02) },
    { eternal_engine_2p_render_objects_02_vertex_arrays_fields_1(eternal_engine_2p_render_objects_02_vertex_arrays_colors_01) },
    { eternal_engine_2p_render_objects_02_vertex_arrays_fields_2(eternal_engine_2p_render_objects_uvs_02) },
    { eternal_engine_2p_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_02[10] = {
ASSET_eternal_engine_2p_render_objects_materials_02
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_03[1] = {
ASSET_eternal_engine_2p_render_objects_materials_03
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_04[1] = {
ASSET_eternal_engine_2p_render_objects_materials_04
};

Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET eternal_engine_2p_render_objects_02_opaque_mesh_sets[3] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_02_opaque_mesh_sets.inc"
    { eternal_engine_2p_render_objects_02_opaque_mesh_sets_fields_0(eternal_engine_2p_render_objects_materials_02, eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_render_objects_02_opaque_mesh_sets_fields_1(eternal_engine_2p_render_objects_materials_03, eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_render_objects_02_opaque_mesh_sets_fields_2(eternal_engine_2p_render_objects_materials_04, eternal_engine_2p_render_objects_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL eternal_engine_2p_render_objects_02_model = {
#include "assets/stg56D/eternal_engine_2p_render_objects_02_model.inc"
    eternal_engine_2p_render_objects_02_model_fields_0(eternal_engine_2p_render_objects_02_vertex_arrays, NULL, eternal_engine_2p_render_objects_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_render_objects_object_02 = {
#include "assets/stg56D/eternal_engine_2p_render_objects_object_02.inc"
    eternal_engine_2p_render_objects_object_02_fields_0(&eternal_engine_2p_render_objects_02_model, &eternal_engine_2p_render_objects_object_01, NULL)
};

NJS_POINT3 eternal_engine_2p_render_objects_positions_03[6] = {
ASSET_eternal_engine_2p_render_objects_positions_03
};

Uint32 eternal_engine_2p_render_objects_03_vertex_arrays_colors_01[6] = {
ASSET_eternal_engine_2p_render_objects_03_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_render_objects_uvs_03[6] = {
ASSET_eternal_engine_2p_render_objects_uvs_03
};

GJS_ARRAY eternal_engine_2p_render_objects_03_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_03_vertex_arrays.inc"
    { eternal_engine_2p_render_objects_03_vertex_arrays_fields_0(eternal_engine_2p_render_objects_positions_03) },
    { eternal_engine_2p_render_objects_03_vertex_arrays_fields_1(eternal_engine_2p_render_objects_03_vertex_arrays_colors_01) },
    { eternal_engine_2p_render_objects_03_vertex_arrays_fields_2(eternal_engine_2p_render_objects_uvs_03) },
    { eternal_engine_2p_render_objects_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_05[10] = {
ASSET_eternal_engine_2p_render_objects_materials_05
};

Uint8 eternal_engine_2p_render_objects_03_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_03_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_render_objects_03_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_03_opaque_mesh_sets.inc"
    { eternal_engine_2p_render_objects_03_opaque_mesh_sets_fields_0(eternal_engine_2p_render_objects_materials_05, eternal_engine_2p_render_objects_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_render_objects_03_model = {
#include "assets/stg56D/eternal_engine_2p_render_objects_03_model.inc"
    eternal_engine_2p_render_objects_03_model_fields_0(eternal_engine_2p_render_objects_03_vertex_arrays, NULL, eternal_engine_2p_render_objects_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_render_objects_object_03 = {
#include "assets/stg56D/eternal_engine_2p_render_objects_object_03.inc"
    eternal_engine_2p_render_objects_object_03_fields_0(&eternal_engine_2p_render_objects_03_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_render_objects_positions_04[31] = {
ASSET_eternal_engine_2p_render_objects_positions_04
};

Uint32 eternal_engine_2p_render_objects_04_vertex_arrays_colors_01[31] = {
ASSET_eternal_engine_2p_render_objects_04_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_render_objects_uvs_04[62] = {
ASSET_eternal_engine_2p_render_objects_uvs_04
};

GJS_ARRAY eternal_engine_2p_render_objects_04_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_04_vertex_arrays.inc"
    { eternal_engine_2p_render_objects_04_vertex_arrays_fields_0(eternal_engine_2p_render_objects_positions_04) },
    { eternal_engine_2p_render_objects_04_vertex_arrays_fields_1(eternal_engine_2p_render_objects_04_vertex_arrays_colors_01) },
    { eternal_engine_2p_render_objects_04_vertex_arrays_fields_2(eternal_engine_2p_render_objects_uvs_04) },
    { eternal_engine_2p_render_objects_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_06[10] = {
ASSET_eternal_engine_2p_render_objects_materials_06
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_07[1] = {
ASSET_eternal_engine_2p_render_objects_materials_07
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_08[1] = {
ASSET_eternal_engine_2p_render_objects_materials_08
};

Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_02
};

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET eternal_engine_2p_render_objects_04_opaque_mesh_sets[3];
extern GJS_MODEL eternal_engine_2p_render_objects_04_model;
extern GJS_OBJECT eternal_engine_2p_render_objects_object_04;
extern NJS_POINT3 eternal_engine_2p_render_objects_positions_05[83];
extern Uint32 eternal_engine_2p_chunk_models_01_vertex_arrays_colors_01[83];
extern NJS_TEX eternal_engine_2p_render_objects_uvs_05[146];
extern GJS_ARRAY eternal_engine_2p_chunk_models_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_09[10];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_10[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_11[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_12[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_13[1];

GJS_MESHSET eternal_engine_2p_render_objects_04_opaque_mesh_sets[3] = {
#include "assets/stg56D/eternal_engine_2p_render_objects_04_opaque_mesh_sets.inc"
    { eternal_engine_2p_render_objects_04_opaque_mesh_sets_fields_0(eternal_engine_2p_render_objects_materials_06, eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_render_objects_04_opaque_mesh_sets_fields_1(eternal_engine_2p_render_objects_materials_07, eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_render_objects_04_opaque_mesh_sets_fields_2(eternal_engine_2p_render_objects_materials_08, eternal_engine_2p_render_objects_04_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL eternal_engine_2p_render_objects_04_model = {
#include "assets/stg56D/eternal_engine_2p_render_objects_04_model.inc"
    eternal_engine_2p_render_objects_04_model_fields_0(eternal_engine_2p_render_objects_04_vertex_arrays, NULL, eternal_engine_2p_render_objects_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_render_objects_object_04 = {
#include "assets/stg56D/eternal_engine_2p_render_objects_object_04.inc"
    eternal_engine_2p_render_objects_object_04_fields_0(&eternal_engine_2p_render_objects_04_model, &eternal_engine_2p_render_objects_object_03, &eternal_engine_2p_render_objects_object_02)
};

NJS_POINT3 eternal_engine_2p_render_objects_positions_05[83] = {
ASSET_eternal_engine_2p_render_objects_positions_05
};

Uint32 eternal_engine_2p_chunk_models_01_vertex_arrays_colors_01[83] = {
ASSET_eternal_engine_2p_chunk_models_01_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_render_objects_uvs_05[146] = {
ASSET_eternal_engine_2p_render_objects_uvs_05
};

GJS_ARRAY eternal_engine_2p_chunk_models_01_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_01_vertex_arrays.inc"
    { eternal_engine_2p_chunk_models_01_vertex_arrays_fields_0(eternal_engine_2p_render_objects_positions_05) },
    { eternal_engine_2p_chunk_models_01_vertex_arrays_fields_1(eternal_engine_2p_chunk_models_01_vertex_arrays_colors_01) },
    { eternal_engine_2p_chunk_models_01_vertex_arrays_fields_2(eternal_engine_2p_render_objects_uvs_05) },
    { eternal_engine_2p_chunk_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_09[10] = {
ASSET_eternal_engine_2p_render_objects_materials_09
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_10[1] = {
ASSET_eternal_engine_2p_render_objects_materials_10
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_11[1] = {
ASSET_eternal_engine_2p_render_objects_materials_11
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_12[1] = {
ASSET_eternal_engine_2p_render_objects_materials_12
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_13[1] = {
ASSET_eternal_engine_2p_render_objects_materials_13
};

GJS_MATERIAL eternal_engine_2p_render_objects_materials_14[1] = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_6_materials
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_1_display_list
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_2_display_list
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_3_display_list
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_4_display_list
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_5_display_list
};

Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_scene_models_secondary_geometry_meshes_5_6_display_list
};

#include "assets/stg56D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
size_assert(CnkDiffuseStream31,508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[83];
    Uint32 end;
} CnkDiffuseStream83;
size_assert(CnkDiffuseStream83,1340);
extern GJS_MESHSET eternal_engine_2p_chunk_models_01_transparent_mesh_sets[6];
extern GJS_MODEL eternal_engine_2p_chunk_models_01_model;
extern GJS_OBJECT eternal_engine_2p_chunk_models_object_01;
extern Sint16 eternal_engine_2p_chunk_models_02_model_polygons[31];
extern CnkDiffuseStream6 eternal_engine_2p_chunk_models_02_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_02_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_02;
extern Sint16 eternal_engine_2p_chunk_models_03_model_polygons[221];
extern CnkDiffuseStream31 eternal_engine_2p_chunk_models_03_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_03_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_03;
extern Sint16 eternal_engine_2p_chunk_models_04_model_polygons[31];
extern CnkDiffuseStream6 eternal_engine_2p_chunk_models_04_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_04_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_04;
extern Sint16 eternal_engine_2p_chunk_models_05_model_polygons[221];
extern CnkDiffuseStream31 eternal_engine_2p_chunk_models_05_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_05_model;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_05;
extern Sint16 eternal_engine_2p_chunk_models_model_06_polygons[505];
extern CnkDiffuseStream83 eternal_engine_2p_chunk_models_06_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_06;
extern NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model;
extern NJS_TEXNAME eternal_engine_2p_chunk_models_01_texture_names[4];
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_01;
extern NJS_POINT3 eternal_engine_2p_chunk_models_positions_01[26];
extern Uint32 eternal_engine_2p_chunk_models_07_vertex_arrays_colors_01[26];
extern NJS_TEX eternal_engine_2p_chunk_models_uvs_01[52];
extern GJS_ARRAY eternal_engine_2p_chunk_models_07_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_chunk_models_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_chunk_models_materials_02[1];
extern GJS_MATERIAL eternal_engine_2p_chunk_models_materials_03[1];
extern char eternal_engine_2p_render_objects_miu128_cg017_name[13];
extern char eternal_engine_2p_render_objects_miu128_cg022_name[13];
extern char eternal_engine_2p_render_objects_miu64_cg003_name[12];
extern char eternal_engine_2p_render_objects_miu64_cg004_name[12];
extern GJS_OBJECT eternal_engine_2p_render_objects_object_04;
extern GJS_ARRAY eternal_engine_2p_chunk_models_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_09[10];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_10[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_11[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_12[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_13[1];
extern GJS_MATERIAL eternal_engine_2p_render_objects_materials_14[1];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list[128];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_01[64];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_02[96];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_03[128];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_04[128];
extern Uint8 eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_05[96];

GJS_MESHSET eternal_engine_2p_chunk_models_01_transparent_mesh_sets[6] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_01_transparent_mesh_sets.inc"
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_0(eternal_engine_2p_render_objects_materials_09, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list) },
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_1(eternal_engine_2p_render_objects_materials_10, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_01) },
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_2(eternal_engine_2p_render_objects_materials_11, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_02) },
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_3(eternal_engine_2p_render_objects_materials_12, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_03) },
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_4(eternal_engine_2p_render_objects_materials_13, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_04) },
    { eternal_engine_2p_chunk_models_01_transparent_mesh_sets_fields_5(eternal_engine_2p_render_objects_materials_14, eternal_engine_2p_chunk_models_01_transparent_mesh_sets_display_list_05) },
};

GJS_MODEL eternal_engine_2p_chunk_models_01_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_01_model.inc"
    eternal_engine_2p_chunk_models_01_model_fields_0(eternal_engine_2p_chunk_models_01_vertex_arrays, NULL, NULL, eternal_engine_2p_chunk_models_01_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_chunk_models_object_01 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_01.inc"
    eternal_engine_2p_chunk_models_object_01_fields_0(&eternal_engine_2p_chunk_models_01_model, &eternal_engine_2p_render_objects_object_04, NULL)
};

Sint16 eternal_engine_2p_chunk_models_02_model_polygons[31] = {
ASSET_eternal_engine_2p_chunk_models_02_model_polygons
};

CnkDiffuseStream6 eternal_engine_2p_chunk_models_02_vertices = {
ASSET_eternal_engine_2p_chunk_models_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_02_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_02_model.inc"
    eternal_engine_2p_chunk_models_02_model_fields_0((Sint32*)&eternal_engine_2p_chunk_models_02_vertices, eternal_engine_2p_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_02 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_02.inc"
    eternal_engine_2p_chunk_models_object_02_fields_0(&eternal_engine_2p_chunk_models_02_model, NULL, NULL)
};

Sint16 eternal_engine_2p_chunk_models_03_model_polygons[221] = {
ASSET_eternal_engine_2p_chunk_models_03_model_polygons
};

CnkDiffuseStream31 eternal_engine_2p_chunk_models_03_vertices = {
ASSET_eternal_engine_2p_chunk_models_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_03_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_03_model.inc"
    eternal_engine_2p_chunk_models_03_model_fields_0((Sint32*)&eternal_engine_2p_chunk_models_03_vertices, eternal_engine_2p_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_03 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_03.inc"
    eternal_engine_2p_chunk_models_object_03_fields_0(&eternal_engine_2p_chunk_models_03_model, &eternal_engine_2p_chunk_models_object_02, NULL)
};

Sint16 eternal_engine_2p_chunk_models_04_model_polygons[31] = {
ASSET_eternal_engine_2p_chunk_models_04_model_polygons
};

CnkDiffuseStream6 eternal_engine_2p_chunk_models_04_vertices = {
ASSET_eternal_engine_2p_chunk_models_04_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_04_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_04_model.inc"
    eternal_engine_2p_chunk_models_04_model_fields_0((Sint32*)&eternal_engine_2p_chunk_models_04_vertices, eternal_engine_2p_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_04 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_04.inc"
    eternal_engine_2p_chunk_models_object_04_fields_0(&eternal_engine_2p_chunk_models_04_model, NULL, NULL)
};

Sint16 eternal_engine_2p_chunk_models_05_model_polygons[221] = {
ASSET_eternal_engine_2p_chunk_models_05_model_polygons
};

CnkDiffuseStream31 eternal_engine_2p_chunk_models_05_vertices = {
ASSET_eternal_engine_2p_chunk_models_05_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_05_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_05_model.inc"
    eternal_engine_2p_chunk_models_05_model_fields_0((Sint32*)&eternal_engine_2p_chunk_models_05_vertices, eternal_engine_2p_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_05 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_05.inc"
    eternal_engine_2p_chunk_models_object_05_fields_0(&eternal_engine_2p_chunk_models_05_model, &eternal_engine_2p_chunk_models_object_04, &eternal_engine_2p_chunk_models_object_03)
};

Sint16 eternal_engine_2p_chunk_models_model_06_polygons[505] = {
ASSET_eternal_engine_2p_chunk_models_model_06_polygons
};

CnkDiffuseStream83 eternal_engine_2p_chunk_models_06_vertices = {
ASSET_eternal_engine_2p_chunk_models_06_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_06 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_model_06.inc"
    eternal_engine_2p_chunk_models_model_06_fields_0((Sint32*)&eternal_engine_2p_chunk_models_06_vertices, eternal_engine_2p_chunk_models_model_06_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model = {
#include "assets/stg56D/shared_model_resources_chunk_objects_copy.inc"
    shared_model_resources_chunk_objects_copy_fields_0(&eternal_engine_2p_chunk_models_model_06, &eternal_engine_2p_chunk_models_object_05, NULL)
};

NJS_TEXNAME eternal_engine_2p_chunk_models_01_texture_names[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_01_texture_names.inc"
    { eternal_engine_2p_chunk_models_01_texture_names_fields_0(eternal_engine_2p_render_objects_miu128_cg017_name) },
    { eternal_engine_2p_chunk_models_01_texture_names_fields_1(eternal_engine_2p_render_objects_miu128_cg022_name) },
    { eternal_engine_2p_chunk_models_01_texture_names_fields_2(eternal_engine_2p_render_objects_miu64_cg003_name) },
    { eternal_engine_2p_chunk_models_01_texture_names_fields_3(eternal_engine_2p_render_objects_miu64_cg004_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_texture_list_01.inc"
    eternal_engine_2p_chunk_models_texture_list_01_fields_0(eternal_engine_2p_chunk_models_01_texture_names)
};

NJS_POINT3 eternal_engine_2p_chunk_models_positions_01[26] = {
ASSET_eternal_engine_2p_chunk_models_positions_01
};

Uint32 eternal_engine_2p_chunk_models_07_vertex_arrays_colors_01[26] = {
ASSET_eternal_engine_2p_chunk_models_07_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_chunk_models_uvs_01[52] = {
ASSET_eternal_engine_2p_chunk_models_uvs_01
};

GJS_ARRAY eternal_engine_2p_chunk_models_07_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_07_vertex_arrays.inc"
    { eternal_engine_2p_chunk_models_07_vertex_arrays_fields_0(eternal_engine_2p_chunk_models_positions_01) },
    { eternal_engine_2p_chunk_models_07_vertex_arrays_fields_1(eternal_engine_2p_chunk_models_07_vertex_arrays_colors_01) },
    { eternal_engine_2p_chunk_models_07_vertex_arrays_fields_2(eternal_engine_2p_chunk_models_uvs_01) },
    { eternal_engine_2p_chunk_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_01[10] = {
ASSET_eternal_engine_2p_chunk_models_materials_01
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_02[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_02
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_03[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_03
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
size_assert(CnkDiffuseStream3,60);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_04[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_04
};

Uint8 eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list
};

Uint8 eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_03
};

GJS_MESHSET eternal_engine_2p_chunk_models_07_transparent_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_07_transparent_mesh_sets.inc"
    { eternal_engine_2p_chunk_models_07_transparent_mesh_sets_fields_0(eternal_engine_2p_chunk_models_materials_01, eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list) },
    { eternal_engine_2p_chunk_models_07_transparent_mesh_sets_fields_1(eternal_engine_2p_chunk_models_materials_02, eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_01) },
    { eternal_engine_2p_chunk_models_07_transparent_mesh_sets_fields_2(eternal_engine_2p_chunk_models_materials_03, eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_02) },
    { eternal_engine_2p_chunk_models_07_transparent_mesh_sets_fields_3(eternal_engine_2p_chunk_models_materials_04, eternal_engine_2p_chunk_models_07_transparent_mesh_sets_display_list_03) },
};

GJS_MODEL eternal_engine_2p_chunk_models_06_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_06_model.inc"
    eternal_engine_2p_chunk_models_06_model_fields_0(eternal_engine_2p_chunk_models_07_vertex_arrays, NULL, NULL, eternal_engine_2p_chunk_models_07_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_chunk_models_object_06 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_06.inc"
    eternal_engine_2p_chunk_models_object_06_fields_0(&eternal_engine_2p_chunk_models_06_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_chunk_models_positions_02[26] = {
ASSET_eternal_engine_2p_chunk_models_positions_02
};

Uint32 eternal_engine_2p_chunk_models_08_vertex_arrays_colors_01[26] = {
ASSET_eternal_engine_2p_chunk_models_08_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_chunk_models_uvs_02[52] = {
ASSET_eternal_engine_2p_chunk_models_uvs_02
};

GJS_ARRAY eternal_engine_2p_chunk_models_08_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_08_vertex_arrays.inc"
    { eternal_engine_2p_chunk_models_08_vertex_arrays_fields_0(eternal_engine_2p_chunk_models_positions_02) },
    { eternal_engine_2p_chunk_models_08_vertex_arrays_fields_1(eternal_engine_2p_chunk_models_08_vertex_arrays_colors_01) },
    { eternal_engine_2p_chunk_models_08_vertex_arrays_fields_2(eternal_engine_2p_chunk_models_uvs_02) },
    { eternal_engine_2p_chunk_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_05[10] = {
ASSET_eternal_engine_2p_chunk_models_materials_05
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_06[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_06
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_07[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_07
};

GJS_MATERIAL eternal_engine_2p_chunk_models_materials_08[1] = {
ASSET_eternal_engine_2p_chunk_models_materials_08
};

Uint8 eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list
};

Uint8 eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_03
};

GJS_MESHSET eternal_engine_2p_chunk_models_08_transparent_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_08_transparent_mesh_sets.inc"
    { eternal_engine_2p_chunk_models_08_transparent_mesh_sets_fields_0(eternal_engine_2p_chunk_models_materials_05, eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list) },
    { eternal_engine_2p_chunk_models_08_transparent_mesh_sets_fields_1(eternal_engine_2p_chunk_models_materials_06, eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_01) },
    { eternal_engine_2p_chunk_models_08_transparent_mesh_sets_fields_2(eternal_engine_2p_chunk_models_materials_07, eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_02) },
    { eternal_engine_2p_chunk_models_08_transparent_mesh_sets_fields_3(eternal_engine_2p_chunk_models_materials_08, eternal_engine_2p_chunk_models_08_transparent_mesh_sets_display_list_03) },
};

GJS_MODEL eternal_engine_2p_chunk_models_07_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_07_model.inc"
    eternal_engine_2p_chunk_models_07_model_fields_0(eternal_engine_2p_chunk_models_08_vertex_arrays, NULL, NULL, eternal_engine_2p_chunk_models_08_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_chunk_models_object_07 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_object_07.inc"
    eternal_engine_2p_chunk_models_object_07_fields_0(&eternal_engine_2p_chunk_models_07_model, NULL, &eternal_engine_2p_chunk_models_object_06)
};

char eternal_engine_2p_chunk_models_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

NJS_TEXNAME eternal_engine_2p_chunk_models_02_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_02_texture_names.inc"
    { eternal_engine_2p_chunk_models_02_texture_names_fields_0(eternal_engine_2p_chunk_models_miu64_ee002_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_texture_list_02.inc"
    eternal_engine_2p_chunk_models_texture_list_02_fields_0(eternal_engine_2p_chunk_models_02_texture_names)
};

Sint16 eternal_engine_2p_chunk_models_model_09_polygons[26] = {
ASSET_eternal_engine_2p_chunk_models_model_09_polygons
};

CnkDiffuseStream4 eternal_engine_2p_chunk_models_09_vertices = {
ASSET_eternal_engine_2p_chunk_models_09_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_09 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_model_09.inc"
    eternal_engine_2p_chunk_models_model_09_fields_0((Sint32*)&eternal_engine_2p_chunk_models_09_vertices, eternal_engine_2p_chunk_models_model_09_polygons)
};

NJS_TEXNAME eternal_engine_2p_chunk_models_03_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_03_texture_names.inc"
    { eternal_engine_2p_chunk_models_03_texture_names_fields_0(eternal_engine_2p_chunk_models_miu64_ee002_name) },
};

NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_03 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_texture_list_03.inc"
    eternal_engine_2p_chunk_models_texture_list_03_fields_0(eternal_engine_2p_chunk_models_03_texture_names)
};

Sint16 eternal_engine_2p_chunk_models_model_10_polygons[24] = {
ASSET_eternal_engine_2p_chunk_models_model_10_polygons
};

CnkDiffuseStream3 eternal_engine_2p_chunk_models_10_vertices = {
ASSET_eternal_engine_2p_chunk_models_10_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_10 = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_model_10.inc"
    eternal_engine_2p_chunk_models_model_10_fields_0((Sint32*)&eternal_engine_2p_chunk_models_10_vertices, eternal_engine_2p_chunk_models_model_10_polygons)
};

extern NJS_TEXLIST eternal_engine_2p_render_objects_texture_list;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_03;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_01;

NJS_TEXLIST *eternal_engine_2p_chunk_models_texture_list_table[5] = {
#include "assets/stg56D/eternal_engine_2p_chunk_models_texture_list_table.inc"
    eternal_engine_2p_chunk_models_texture_list_table_fields_0(&eternal_engine_2p_render_objects_texture_list, &eternal_engine_2p_chunk_models_texture_list_03, &eternal_engine_2p_chunk_models_texture_list_02, &eternal_engine_2p_chunk_models_texture_list_01),
};

#include "assets/stg56D/render_objects_collision.inc"

#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST eternal_engine_2p_render_objects_texture_list;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_01;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_03;

CCL_INFO eternal_engine_2p_damage_collision_settings_collision_shapes_01[3] = {
ASSET_eternal_engine_2p_damage_collision_settings_collision_shapes_01
};

CCL_INFO eternal_engine_2p_damage_collision_settings_collision_shapes_02 = {
ASSET_eternal_engine_2p_damage_collision_settings_collision_shapes_02
};

ModelRenderInfo eternal_engine_2p_damage_collision_settings_render_info_values[7] = {
    { 0, &eternal_engine_2p_render_objects_texture_list, 0, NULL },
    { 0, &eternal_engine_2p_render_objects_texture_list, 0, NULL },
    { 0, &eternal_engine_2p_render_objects_texture_list, 0, NULL },
    { 0, &eternal_engine_2p_chunk_models_texture_list_01, 0, NULL },
    { 0, &eternal_engine_2p_chunk_models_texture_list_01, 0, NULL },
    { 0, &eternal_engine_2p_chunk_models_texture_list_02, 0, NULL },
    { 0, &eternal_engine_2p_chunk_models_texture_list_03, 0, NULL },
};

f32 tails_vs_eggman_2_capsule_damage_radius_growth_step =
ASSET_lbl_29_data_2ABD0
;
f32 eternal_engine_2p_capsule_bomb_exec_shake_radius_300_speed =
ASSET_lbl_56_data_27634
;
f32 eternal_engine_2p_capsule_bomb_exec_shake_radius_350_speed =
ASSET_lbl_56_data_27638
;

char eternal_engine_2p_damage_collision_settings_dmgcolexec_name[] __attribute__((aligned(4))) = "DmgColExec";
