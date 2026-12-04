#include "assets/stg58D/render_objects.inc"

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
extern char iron_gate_2p_render_objects_miu64_ig006_name[12];
extern char iron_gate_2p_render_objects_miu64_ig007_name[12];
extern char iron_gate_2p_render_objects_miu64_ig013_name[12];
extern char iron_gate_2p_render_objects_miu64_ig015_name[12];
extern char iron_gate_2p_render_objects_miu64_ig016_name[12];
extern char iron_gate_2p_render_objects_pr128_7_name[8];
extern NJS_TEXNAME iron_gate_2p_render_objects_texture_names_01[6];
extern NJS_TEXLIST LargeFenceTextures;
extern NJS_POINT3 iron_gate_2p_render_objects_positions_01[48];
extern NJS_VECTOR iron_gate_2p_render_objects_vectors_01[48];
extern NJS_TEX iron_gate_2p_render_objects_uvs_01[78];
extern GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_01[4];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_01[10];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_02[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_03[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_04[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_05[1];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list[32];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_01[64];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_02[64];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_03[32];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_04[160];
extern GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_01[5];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_06[10];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_02_display_list[32];
extern GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_02[1];
extern GJS_MODEL LargeFenceModel;
extern char iron_gate_2p_render_objects_miu64_ig002_name[12];
extern char iron_gate_2p_render_objects_pr128_5_name[8];
extern NJS_TEXNAME iron_gate_2p_render_objects_texture_names_02[4];
extern NJS_TEXLIST SmallFenceTextures;
extern NJS_POINT3 iron_gate_2p_render_objects_positions_02[60];
extern NJS_VECTOR iron_gate_2p_render_objects_vectors_02[60];
extern NJS_TEX iron_gate_2p_render_objects_uvs_02[106];
extern GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_02[4];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_07[10];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_08[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_09[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_10[1];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list[96];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_01[160];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_02[32];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_03[224];
extern GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_03[4];
extern GJS_MODEL SmallFenceModel;
extern char iron_gate_2p_render_objects_miu128_ig003_name[13];
extern char iron_gate_2p_render_objects_miu128_ig011_name[13];
extern char iron_gate_2p_render_objects_miu64_ig001_name[12];
extern char iron_gate_2p_render_objects_miu64_ig012_name[12];
extern char iron_gate_2p_render_objects_miu64_ig014_name[12];
extern char iron_gate_2p_render_objects_pr32_1_name[7];
extern char iron_gate_2p_render_objects_pr64_5_name[7];
extern NJS_TEXNAME iron_gate_2p_render_objects_texture_names_03[7];
extern NJS_TEXLIST GoalTextures;
extern NJS_POINT3 iron_gate_2p_render_objects_positions_03[48];
extern NJS_VECTOR iron_gate_2p_render_objects_vectors_03[48];
extern NJS_TEX iron_gate_2p_render_objects_uvs_03[98];
extern GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_03[4];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_11[10];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_12[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_13[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_14[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_15[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_16[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_17[2];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_18[1];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list[160];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_01[96];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_02[64];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_03[64];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_04[32];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_05[96];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_06[32];
extern Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_07[64];
extern GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_04[8];
extern GJS_MODEL GoalModel;
extern char iron_gate_2p_render_objects_pr128_26_name[9];
extern char iron_gate_2p_render_objects_pr128_4_name[8];
extern NJS_TEXNAME iron_gate_2p_render_objects_texture_names_04[3];
extern NJS_TEXLIST PanelTextures;
extern NJS_POINT3 iron_gate_2p_render_objects_positions_04[20];
extern Uint32 iron_gate_2p_render_objects_01_vertex_arrays_colors_01[20];
extern NJS_TEX iron_gate_2p_render_objects_uvs_04[40];
extern GJS_ARRAY iron_gate_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_19[10];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_20[1];
extern GJS_MATERIAL iron_gate_2p_render_objects_materials_21[1];
extern Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list[64];
extern Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET iron_gate_2p_render_objects_01_opaque_mesh_sets[3];
extern GJS_MODEL iron_gate_2p_render_objects_model_01;
extern GJS_OBJECT PanelDrawObject;
extern NJS_MATERIAL iron_gate_2p_render_objects_02_materials[1];
extern Sint16 iron_gate_2p_render_objects_model_02_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 iron_gate_2p_render_objects_model_02_mesh_sets[1];
extern NJS_POINT3 iron_gate_2p_render_objects_02_positions[8];
extern NJS_VECTOR iron_gate_2p_render_objects_02_normals[8];
extern NJS_MODEL iron_gate_2p_render_objects_model_02;
extern NJS_OBJECT PanelCollisionObject;

char iron_gate_2p_render_objects_miu64_ig006_name[12] __attribute__((aligned(4))) = "miu64_ig006";

char iron_gate_2p_render_objects_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char iron_gate_2p_render_objects_miu64_ig013_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char iron_gate_2p_render_objects_miu64_ig015_name[12] __attribute__((aligned(4))) = "miu64_ig015";

char iron_gate_2p_render_objects_miu64_ig016_name[12] __attribute__((aligned(4))) = "miu64_ig016";

char iron_gate_2p_render_objects_pr128_7_name[8] __attribute__((aligned(4))) = "pr128_7";

NJS_TEXNAME iron_gate_2p_render_objects_texture_names_01[6] = {
#include "assets/stg58D/iron_gate_2p_render_objects_texture_names_01.inc"
    { iron_gate_2p_render_objects_texture_names_01_fields_0(iron_gate_2p_render_objects_miu64_ig006_name) },
    { iron_gate_2p_render_objects_texture_names_01_fields_1(iron_gate_2p_render_objects_miu64_ig007_name) },
    { iron_gate_2p_render_objects_texture_names_01_fields_2(iron_gate_2p_render_objects_miu64_ig013_name) },
    { iron_gate_2p_render_objects_texture_names_01_fields_3(iron_gate_2p_render_objects_miu64_ig015_name) },
    { iron_gate_2p_render_objects_texture_names_01_fields_4(iron_gate_2p_render_objects_miu64_ig016_name) },
    { iron_gate_2p_render_objects_texture_names_01_fields_5(iron_gate_2p_render_objects_pr128_7_name) },
};

NJS_TEXLIST LargeFenceTextures = {
#include "assets/stg58D/LargeFenceTextures.inc"
    LargeFenceTextures_fields_0(iron_gate_2p_render_objects_texture_names_01)
};

NJS_POINT3 iron_gate_2p_render_objects_positions_01[48] = {
ASSET_iron_gate_2p_render_objects_positions_01
};

NJS_VECTOR iron_gate_2p_render_objects_vectors_01[48] = {
ASSET_iron_gate_2p_render_objects_vectors_01
};

NJS_TEX iron_gate_2p_render_objects_uvs_01[78] = {
ASSET_iron_gate_2p_render_objects_uvs_01
};

GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_01[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_vertex_arrays_01.inc"
    { iron_gate_2p_render_objects_vertex_arrays_01_fields_0(iron_gate_2p_render_objects_positions_01) },
    { iron_gate_2p_render_objects_vertex_arrays_01_fields_1(iron_gate_2p_render_objects_vectors_01) },
    { iron_gate_2p_render_objects_vertex_arrays_01_fields_2(iron_gate_2p_render_objects_uvs_01) },
    { iron_gate_2p_render_objects_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_01[10] = {
ASSET_iron_gate_2p_render_objects_materials_01
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_02[1] = {
ASSET_iron_gate_2p_render_objects_materials_02
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_03[1] = {
ASSET_iron_gate_2p_render_objects_materials_03
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_04[1] = {
ASSET_iron_gate_2p_render_objects_materials_04
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_05[1] = {
ASSET_iron_gate_2p_render_objects_materials_05
};

Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_01_display_list
};

Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_01_display_list_01
};

Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_01_display_list_02
};

Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_01_display_list_03
};

Uint8 iron_gate_2p_render_objects_mesh_sets_01_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_01_display_list_04
};

GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_01[5] = {
#include "assets/stg58D/iron_gate_2p_render_objects_mesh_sets_01.inc"
    { iron_gate_2p_render_objects_mesh_sets_01_fields_0(iron_gate_2p_render_objects_materials_01, iron_gate_2p_render_objects_mesh_sets_01_display_list) },
    { iron_gate_2p_render_objects_mesh_sets_01_fields_1(iron_gate_2p_render_objects_materials_02, iron_gate_2p_render_objects_mesh_sets_01_display_list_01) },
    { iron_gate_2p_render_objects_mesh_sets_01_fields_2(iron_gate_2p_render_objects_materials_03, iron_gate_2p_render_objects_mesh_sets_01_display_list_02) },
    { iron_gate_2p_render_objects_mesh_sets_01_fields_3(iron_gate_2p_render_objects_materials_04, iron_gate_2p_render_objects_mesh_sets_01_display_list_03) },
    { iron_gate_2p_render_objects_mesh_sets_01_fields_4(iron_gate_2p_render_objects_materials_05, iron_gate_2p_render_objects_mesh_sets_01_display_list_04) },
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_06[10] = {
ASSET_iron_gate_2p_render_objects_materials_06
};

Uint8 iron_gate_2p_render_objects_mesh_sets_02_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_02_display_list
};

GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_02[1] = {
#include "assets/stg58D/iron_gate_2p_render_objects_mesh_sets_02.inc"
    { iron_gate_2p_render_objects_mesh_sets_02_fields_0(iron_gate_2p_render_objects_materials_06, iron_gate_2p_render_objects_mesh_sets_02_display_list) },
};

GJS_MODEL LargeFenceModel = {
#include "assets/stg58D/LargeFenceModel.inc"
    LargeFenceModel_fields_0(iron_gate_2p_render_objects_vertex_arrays_01, NULL, iron_gate_2p_render_objects_mesh_sets_01, iron_gate_2p_render_objects_mesh_sets_02)
};

char iron_gate_2p_render_objects_miu64_ig002_name[12] __attribute__((aligned(4))) = "miu64_ig002";

char iron_gate_2p_render_objects_pr128_5_name[8] __attribute__((aligned(4))) = "pr128_5";

NJS_TEXNAME iron_gate_2p_render_objects_texture_names_02[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_texture_names_02.inc"
    { iron_gate_2p_render_objects_texture_names_02_fields_0(iron_gate_2p_render_objects_miu64_ig002_name) },
    { iron_gate_2p_render_objects_texture_names_02_fields_1(iron_gate_2p_render_objects_miu64_ig006_name) },
    { iron_gate_2p_render_objects_texture_names_02_fields_2(iron_gate_2p_render_objects_miu64_ig016_name) },
    { iron_gate_2p_render_objects_texture_names_02_fields_3(iron_gate_2p_render_objects_pr128_5_name) },
};

NJS_TEXLIST SmallFenceTextures = {
#include "assets/stg58D/SmallFenceTextures.inc"
    SmallFenceTextures_fields_0(iron_gate_2p_render_objects_texture_names_02)
};

NJS_POINT3 iron_gate_2p_render_objects_positions_02[60] = {
ASSET_iron_gate_2p_render_objects_positions_02
};

NJS_VECTOR iron_gate_2p_render_objects_vectors_02[60] = {
ASSET_iron_gate_2p_render_objects_vectors_02
};

NJS_TEX iron_gate_2p_render_objects_uvs_02[106] = {
ASSET_iron_gate_2p_render_objects_uvs_02
};

GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_02[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_vertex_arrays_02.inc"
    { iron_gate_2p_render_objects_vertex_arrays_02_fields_0(iron_gate_2p_render_objects_positions_02) },
    { iron_gate_2p_render_objects_vertex_arrays_02_fields_1(iron_gate_2p_render_objects_vectors_02) },
    { iron_gate_2p_render_objects_vertex_arrays_02_fields_2(iron_gate_2p_render_objects_uvs_02) },
    { iron_gate_2p_render_objects_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_07[10] = {
ASSET_iron_gate_2p_render_objects_materials_07
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_08[1] = {
ASSET_iron_gate_2p_render_objects_materials_08
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_09[1] = {
ASSET_iron_gate_2p_render_objects_materials_09
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_10[1] = {
ASSET_iron_gate_2p_render_objects_materials_10
};

Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_03_display_list
};

Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_03_display_list_01
};

Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_03_display_list_02
};

Uint8 iron_gate_2p_render_objects_mesh_sets_03_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_03_display_list_03
};

GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_03[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_mesh_sets_03.inc"
    { iron_gate_2p_render_objects_mesh_sets_03_fields_0(iron_gate_2p_render_objects_materials_07, iron_gate_2p_render_objects_mesh_sets_03_display_list) },
    { iron_gate_2p_render_objects_mesh_sets_03_fields_1(iron_gate_2p_render_objects_materials_08, iron_gate_2p_render_objects_mesh_sets_03_display_list_01) },
    { iron_gate_2p_render_objects_mesh_sets_03_fields_2(iron_gate_2p_render_objects_materials_09, iron_gate_2p_render_objects_mesh_sets_03_display_list_02) },
    { iron_gate_2p_render_objects_mesh_sets_03_fields_3(iron_gate_2p_render_objects_materials_10, iron_gate_2p_render_objects_mesh_sets_03_display_list_03) },
};

GJS_MODEL SmallFenceModel = {
#include "assets/stg58D/SmallFenceModel.inc"
    SmallFenceModel_fields_0(iron_gate_2p_render_objects_vertex_arrays_02, NULL, iron_gate_2p_render_objects_mesh_sets_03, NULL)
};

char iron_gate_2p_render_objects_miu128_ig003_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char iron_gate_2p_render_objects_miu128_ig011_name[13] __attribute__((aligned(4))) = "miu128_ig011";

char iron_gate_2p_render_objects_miu64_ig001_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_2p_render_objects_miu64_ig012_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char iron_gate_2p_render_objects_miu64_ig014_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char iron_gate_2p_render_objects_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char iron_gate_2p_render_objects_pr64_5_name[7] __attribute__((aligned(4))) = "pr64_5";

NJS_TEXNAME iron_gate_2p_render_objects_texture_names_03[7] = {
#include "assets/stg58D/iron_gate_2p_render_objects_texture_names_03.inc"
    { iron_gate_2p_render_objects_texture_names_03_fields_0(iron_gate_2p_render_objects_miu128_ig003_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_1(iron_gate_2p_render_objects_miu128_ig011_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_2(iron_gate_2p_render_objects_miu64_ig001_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_3(iron_gate_2p_render_objects_miu64_ig012_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_4(iron_gate_2p_render_objects_miu64_ig014_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_5(iron_gate_2p_render_objects_pr32_1_name) },
    { iron_gate_2p_render_objects_texture_names_03_fields_6(iron_gate_2p_render_objects_pr64_5_name) },
};

NJS_TEXLIST GoalTextures = {
#include "assets/stg58D/GoalTextures.inc"
    GoalTextures_fields_0(iron_gate_2p_render_objects_texture_names_03)
};

NJS_POINT3 iron_gate_2p_render_objects_positions_03[48] = {
ASSET_iron_gate_2p_render_objects_positions_03
};

NJS_VECTOR iron_gate_2p_render_objects_vectors_03[48] = {
ASSET_iron_gate_2p_render_objects_vectors_03
};

NJS_TEX iron_gate_2p_render_objects_uvs_03[98] = {
ASSET_iron_gate_2p_render_objects_uvs_03
};

GJS_ARRAY iron_gate_2p_render_objects_vertex_arrays_03[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_vertex_arrays_03.inc"
    { iron_gate_2p_render_objects_vertex_arrays_03_fields_0(iron_gate_2p_render_objects_positions_03) },
    { iron_gate_2p_render_objects_vertex_arrays_03_fields_1(iron_gate_2p_render_objects_vectors_03) },
    { iron_gate_2p_render_objects_vertex_arrays_03_fields_2(iron_gate_2p_render_objects_uvs_03) },
    { iron_gate_2p_render_objects_vertex_arrays_03_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_11[10] = {
ASSET_iron_gate_2p_render_objects_materials_11
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_12[1] = {
ASSET_iron_gate_2p_render_objects_materials_12
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_13[1] = {
ASSET_iron_gate_2p_render_objects_materials_13
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_14[1] = {
ASSET_iron_gate_2p_render_objects_materials_14
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_15[1] = {
ASSET_iron_gate_2p_render_objects_materials_15
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_16[1] = {
ASSET_iron_gate_2p_render_objects_materials_16
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_17[2] = {
ASSET_iron_gate_2p_render_objects_materials_17
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_18[1] = {
ASSET_iron_gate_2p_render_objects_materials_18
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_01
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_02
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_03
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_04
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_05
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_06
};

Uint8 iron_gate_2p_render_objects_mesh_sets_04_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_mesh_sets_04_display_list_07
};

GJS_MESHSET iron_gate_2p_render_objects_mesh_sets_04[8] = {
#include "assets/stg58D/iron_gate_2p_render_objects_mesh_sets_04.inc"
    { iron_gate_2p_render_objects_mesh_sets_04_fields_0(iron_gate_2p_render_objects_materials_11, iron_gate_2p_render_objects_mesh_sets_04_display_list) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_1(iron_gate_2p_render_objects_materials_12, iron_gate_2p_render_objects_mesh_sets_04_display_list_01) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_2(iron_gate_2p_render_objects_materials_13, iron_gate_2p_render_objects_mesh_sets_04_display_list_02) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_3(iron_gate_2p_render_objects_materials_14, iron_gate_2p_render_objects_mesh_sets_04_display_list_03) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_4(iron_gate_2p_render_objects_materials_15, iron_gate_2p_render_objects_mesh_sets_04_display_list_04) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_5(iron_gate_2p_render_objects_materials_16, iron_gate_2p_render_objects_mesh_sets_04_display_list_05) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_6(iron_gate_2p_render_objects_materials_17, iron_gate_2p_render_objects_mesh_sets_04_display_list_06) },
    { iron_gate_2p_render_objects_mesh_sets_04_fields_7(iron_gate_2p_render_objects_materials_18, iron_gate_2p_render_objects_mesh_sets_04_display_list_07) },
};

GJS_MODEL GoalModel = {
#include "assets/stg58D/GoalModel.inc"
    GoalModel_fields_0(iron_gate_2p_render_objects_vertex_arrays_03, NULL, iron_gate_2p_render_objects_mesh_sets_04, NULL)
};

char iron_gate_2p_render_objects_pr128_26_name[9] __attribute__((aligned(4))) = "pr128_26";

char iron_gate_2p_render_objects_pr128_4_name[8] __attribute__((aligned(4))) = "pr128_4";

NJS_TEXNAME iron_gate_2p_render_objects_texture_names_04[3] = {
#include "assets/stg58D/iron_gate_2p_render_objects_texture_names_04.inc"
    { iron_gate_2p_render_objects_texture_names_04_fields_0(iron_gate_2p_render_objects_miu64_ig002_name) },
    { iron_gate_2p_render_objects_texture_names_04_fields_1(iron_gate_2p_render_objects_pr128_26_name) },
    { iron_gate_2p_render_objects_texture_names_04_fields_2(iron_gate_2p_render_objects_pr128_4_name) },
};

NJS_TEXLIST PanelTextures = {
#include "assets/stg58D/PanelTextures.inc"
    PanelTextures_fields_0(iron_gate_2p_render_objects_texture_names_04)
};

NJS_POINT3 iron_gate_2p_render_objects_positions_04[20] = {
ASSET_iron_gate_2p_render_objects_positions_04
};

Uint32 iron_gate_2p_render_objects_01_vertex_arrays_colors_01[20] = {
ASSET_iron_gate_2p_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_render_objects_uvs_04[40] = {
ASSET_iron_gate_2p_render_objects_uvs_04
};

GJS_ARRAY iron_gate_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_render_objects_01_vertex_arrays.inc"
    { iron_gate_2p_render_objects_01_vertex_arrays_fields_0(iron_gate_2p_render_objects_positions_04) },
    { iron_gate_2p_render_objects_01_vertex_arrays_fields_1(iron_gate_2p_render_objects_01_vertex_arrays_colors_01) },
    { iron_gate_2p_render_objects_01_vertex_arrays_fields_2(iron_gate_2p_render_objects_uvs_04) },
    { iron_gate_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_19[10] = {
ASSET_iron_gate_2p_render_objects_materials_19
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_20[1] = {
ASSET_iron_gate_2p_render_objects_materials_20
};

GJS_MATERIAL iron_gate_2p_render_objects_materials_21[1] = {
ASSET_iron_gate_2p_render_objects_materials_21
};

Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET iron_gate_2p_render_objects_01_opaque_mesh_sets[3] = {
#include "assets/stg58D/iron_gate_2p_render_objects_01_opaque_mesh_sets.inc"
    { iron_gate_2p_render_objects_01_opaque_mesh_sets_fields_0(iron_gate_2p_render_objects_materials_19, iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list) },
    { iron_gate_2p_render_objects_01_opaque_mesh_sets_fields_1(iron_gate_2p_render_objects_materials_20, iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_render_objects_01_opaque_mesh_sets_fields_2(iron_gate_2p_render_objects_materials_21, iron_gate_2p_render_objects_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL iron_gate_2p_render_objects_model_01 = {
#include "assets/stg58D/iron_gate_2p_render_objects_model_01.inc"
    iron_gate_2p_render_objects_model_01_fields_0(iron_gate_2p_render_objects_01_vertex_arrays, NULL, iron_gate_2p_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT PanelDrawObject = {
#include "assets/stg58D/PanelDrawObject.inc"
    PanelDrawObject_fields_0(&iron_gate_2p_render_objects_model_01, NULL, NULL)
};

NJS_MATERIAL iron_gate_2p_render_objects_02_materials[1] = {
ASSET_iron_gate_2p_render_objects_02_materials
};

Sint16 iron_gate_2p_render_objects_model_02_mesh_sets_polygon_indices[20] = {
ASSET_iron_gate_2p_render_objects_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 iron_gate_2p_render_objects_model_02_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_render_objects_model_02_mesh_sets.inc"
    { iron_gate_2p_render_objects_model_02_mesh_sets_fields_0(iron_gate_2p_render_objects_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_2p_render_objects_02_positions[8] = {
ASSET_iron_gate_2p_render_objects_02_positions
};

NJS_VECTOR iron_gate_2p_render_objects_02_normals[8] = {
ASSET_iron_gate_2p_render_objects_02_normals
};

NJS_MODEL iron_gate_2p_render_objects_model_02 = {
#include "assets/stg58D/iron_gate_2p_render_objects_model_02.inc"
    iron_gate_2p_render_objects_model_02_fields_0(iron_gate_2p_render_objects_02_positions, iron_gate_2p_render_objects_02_normals, (NJS_MESHSET*)&iron_gate_2p_render_objects_model_02_mesh_sets, iron_gate_2p_render_objects_02_materials)
};

NJS_OBJECT PanelCollisionObject = {
#include "assets/stg58D/PanelCollisionObject.inc"
    PanelCollisionObject_fields_0(&iron_gate_2p_render_objects_model_02, NULL, NULL)
};

#include "assets/stg58D/goal_fence_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST LargeFenceTextures;
extern NJS_TEXLIST SmallFenceTextures;
extern NJS_TEXLIST GoalTextures;
extern NJS_TEXLIST PanelTextures;

NJS_TEXLIST *iron_gate_2p_goal_fence_settings_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_goal_fence_settings_texture_list_table.inc"
    iron_gate_2p_goal_fence_settings_texture_list_table_fields_0(&LargeFenceTextures, &SmallFenceTextures, &GoalTextures, &PanelTextures),
};

int GoalFenceFrequencyA =
ASSET_GoalFenceFrequencyA
;
float GoalFenceScaleAY =
ASSET_GoalFenceScaleAY
;
float GoalFenceScaleAX =
ASSET_GoalFenceScaleAX
;
int GoalFenceFrequencyB =
ASSET_GoalFenceFrequencyB
;
float GoalFenceScaleBX =
ASSET_GoalFenceScaleBX
;
float GoalFenceScaleBY =
ASSET_GoalFenceScaleBY
;
float GoalFenceScaleBZ =
ASSET_GoalFenceScaleBZ
;

CCL_INFO GoalCollision[5] = {
ASSET_GoalCollision
};

CCL_INFO SmallFenceCollision[1] = {
ASSET_SmallFenceCollision
};

CCL_INFO LargeFenceCollision[3] = {
ASSET_LargeFenceCollision
};

#include "assets/stg58D/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char iron_gate_2p_ginja_miu128_ig001_name[13];
extern char iron_gate_2p_ginja_miu128_ig002_name[13];
extern char iron_gate_2p_ginja_miu64_ig001_name[12];
extern char iron_gate_2p_ginja_miu64_ig002_name[12];
extern char iron_gate_2p_ginja_miu64_ig003_name[12];
extern char iron_gate_2p_ginja_miu64_ig004_name[12];
extern char iron_gate_2p_ginja_miu64_ig005_name[12];
extern char iron_gate_2p_ginja_miu64_ig006_name[12];
extern char iron_gate_2p_ginja_miu64_ig007_name[12];
extern char iron_gate_2p_ginja_miu64_ig008_name[12];
extern char iron_gate_2p_ginja_miu64_ig009_name[12];
extern char iron_gate_2p_ginja_miu64_ig010_name[12];
extern char iron_gate_2p_ginja_pr128_14_name[9];
extern NJS_TEXNAME iron_gate_2p_ginja_scene_texture_names[13];
extern NJS_TEXLIST iron_gate_2p_ginja_scene_texture_list;
extern NJS_POINT3 iron_gate_2p_ginja_scene_points_01[36];
extern NJS_VECTOR iron_gate_2p_ginja_scene_vectors_01[36];
extern NJS_TEX iron_gate_2p_ginja_scene_texcoords_01[80];
extern GJS_ARRAY iron_gate_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_01[10];
extern Uint8 iron_gate_2p_ginja_scene_01_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET iron_gate_2p_ginja_scene_01_opaque_mesh_sets[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_02[10];
extern Uint8 iron_gate_2p_ginja_scene_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET iron_gate_2p_ginja_scene_01_transparent_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_ginja_scene_01_model;
extern GJS_OBJECT iron_gate_2p_ginja_scene_object_01;
extern NJS_POINT3 iron_gate_2p_ginja_scene_points_02[12];
extern NJS_VECTOR iron_gate_2p_ginja_scene_vectors_02[12];
extern NJS_TEX iron_gate_2p_ginja_scene_texcoords_02[24];
extern GJS_ARRAY iron_gate_2p_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_03[10];
extern Uint8 iron_gate_2p_ginja_scene_02_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET iron_gate_2p_ginja_scene_02_opaque_mesh_sets[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_04[10];
extern Uint8 iron_gate_2p_ginja_scene_02_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET iron_gate_2p_ginja_scene_02_transparent_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_ginja_scene_02_model;
extern GJS_OBJECT iron_gate_2p_ginja_scene_object_02;
extern NJS_POINT3 iron_gate_2p_ginja_scene_points_03[177];
extern NJS_VECTOR iron_gate_2p_ginja_scene_vectors_03[177];
extern NJS_TEX iron_gate_2p_ginja_scene_texcoords_03[329];
extern GJS_ARRAY iron_gate_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_05[10];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_06[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_07[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_08[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_09[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_10[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_11[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_12[2];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_13[3];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_14[2];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_15[1];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_16[2];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list[64];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[160];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[160];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[192];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[64];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[192];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[96];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_07[32];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_08[480];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_09[64];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_10[160];
extern Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_11[32];
extern GJS_MESHSET iron_gate_2p_ginja_scene_03_opaque_mesh_sets[12];
extern GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_17[10];
extern Uint8 iron_gate_2p_ginja_scene_03_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET iron_gate_2p_ginja_scene_03_transparent_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_ginja_scene_03_model;
extern GJS_OBJECT iron_gate_2p_ginja_scene_object_03;
extern NJS_MATERIAL iron_gate_2p_ginja_scene_ninja_materials[1];
extern Sint16 iron_gate_2p_ginja_scene_04_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 iron_gate_2p_ginja_scene_04_model_mesh_sets[1];
extern NJS_POINT3 iron_gate_2p_ginja_scene_points_04[16];
extern NJS_VECTOR iron_gate_2p_ginja_scene_vectors_04[16];
extern NJS_MODEL iron_gate_2p_ginja_scene_04_model;
extern NJS_OBJECT iron_gate_2p_ginja_scene_object_04;

char iron_gate_2p_ginja_miu128_ig001_name[13] __attribute__((aligned(4))) = "miu128_ig001";

char iron_gate_2p_ginja_miu128_ig002_name[13] __attribute__((aligned(4))) = "miu128_ig002";

char iron_gate_2p_ginja_miu64_ig001_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_2p_ginja_miu64_ig002_name[12] __attribute__((aligned(4))) = "miu64_ig002";

char iron_gate_2p_ginja_miu64_ig003_name[12] __attribute__((aligned(4))) = "miu64_ig003";

char iron_gate_2p_ginja_miu64_ig004_name[12] __attribute__((aligned(4))) = "miu64_ig004";

char iron_gate_2p_ginja_miu64_ig005_name[12] __attribute__((aligned(4))) = "miu64_ig005";

char iron_gate_2p_ginja_miu64_ig006_name[12] __attribute__((aligned(4))) = "miu64_ig006";

char iron_gate_2p_ginja_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char iron_gate_2p_ginja_miu64_ig008_name[12] __attribute__((aligned(4))) = "miu64_ig008";

char iron_gate_2p_ginja_miu64_ig009_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char iron_gate_2p_ginja_miu64_ig010_name[12] __attribute__((aligned(4))) = "miu64_ig010";

char iron_gate_2p_ginja_pr128_14_name[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME iron_gate_2p_ginja_scene_texture_names[13] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_texture_names.inc"
    { iron_gate_2p_ginja_scene_texture_names_fields_0(iron_gate_2p_ginja_miu128_ig001_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_1(iron_gate_2p_ginja_miu128_ig002_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_2(iron_gate_2p_ginja_miu64_ig001_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_3(iron_gate_2p_ginja_miu64_ig002_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_4(iron_gate_2p_ginja_miu64_ig003_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_5(iron_gate_2p_ginja_miu64_ig004_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_6(iron_gate_2p_ginja_miu64_ig005_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_7(iron_gate_2p_ginja_miu64_ig006_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_8(iron_gate_2p_ginja_miu64_ig007_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_9(iron_gate_2p_ginja_miu64_ig008_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_10(iron_gate_2p_ginja_miu64_ig009_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_11(iron_gate_2p_ginja_miu64_ig010_name) },
    { iron_gate_2p_ginja_scene_texture_names_fields_12(iron_gate_2p_ginja_pr128_14_name) },
};

NJS_TEXLIST iron_gate_2p_ginja_scene_texture_list = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_texture_list.inc"
    iron_gate_2p_ginja_scene_texture_list_fields_0(iron_gate_2p_ginja_scene_texture_names)
};

NJS_POINT3 iron_gate_2p_ginja_scene_points_01[36] = {
ASSET_iron_gate_2p_ginja_scene_points_01
};

NJS_VECTOR iron_gate_2p_ginja_scene_vectors_01[36] = {
ASSET_iron_gate_2p_ginja_scene_vectors_01
};

NJS_TEX iron_gate_2p_ginja_scene_texcoords_01[80] = {
ASSET_iron_gate_2p_ginja_scene_texcoords_01
};

GJS_ARRAY iron_gate_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_01_vertex_arrays.inc"
    { iron_gate_2p_ginja_scene_01_vertex_arrays_fields_0(iron_gate_2p_ginja_scene_points_01) },
    { iron_gate_2p_ginja_scene_01_vertex_arrays_fields_1(iron_gate_2p_ginja_scene_vectors_01) },
    { iron_gate_2p_ginja_scene_01_vertex_arrays_fields_2(iron_gate_2p_ginja_scene_texcoords_01) },
    { iron_gate_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_01
};

Uint8 iron_gate_2p_ginja_scene_01_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_ginja_scene_01_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_01_opaque_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_01_opaque_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_01, iron_gate_2p_ginja_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_02[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_02
};

Uint8 iron_gate_2p_ginja_scene_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_01_transparent_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_ginja_scene_01_transparent_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_01_transparent_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_01_transparent_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_02, iron_gate_2p_ginja_scene_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_ginja_scene_01_model = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_01_model.inc"
    iron_gate_2p_ginja_scene_01_model_fields_0(iron_gate_2p_ginja_scene_01_vertex_arrays, NULL, iron_gate_2p_ginja_scene_01_opaque_mesh_sets, iron_gate_2p_ginja_scene_01_transparent_mesh_sets)
};

GJS_OBJECT iron_gate_2p_ginja_scene_object_01 = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_object_01.inc"
    iron_gate_2p_ginja_scene_object_01_fields_0(&iron_gate_2p_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_ginja_scene_points_02[12] = {
ASSET_iron_gate_2p_ginja_scene_points_02
};

NJS_VECTOR iron_gate_2p_ginja_scene_vectors_02[12] = {
ASSET_iron_gate_2p_ginja_scene_vectors_02
};

NJS_TEX iron_gate_2p_ginja_scene_texcoords_02[24] = {
ASSET_iron_gate_2p_ginja_scene_texcoords_02
};

GJS_ARRAY iron_gate_2p_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_02_vertex_arrays.inc"
    { iron_gate_2p_ginja_scene_02_vertex_arrays_fields_0(iron_gate_2p_ginja_scene_points_02) },
    { iron_gate_2p_ginja_scene_02_vertex_arrays_fields_1(iron_gate_2p_ginja_scene_vectors_02) },
    { iron_gate_2p_ginja_scene_02_vertex_arrays_fields_2(iron_gate_2p_ginja_scene_texcoords_02) },
    { iron_gate_2p_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_03[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_03
};

Uint8 iron_gate_2p_ginja_scene_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_02_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_ginja_scene_02_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_02_opaque_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_02_opaque_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_03, iron_gate_2p_ginja_scene_02_opaque_mesh_sets_display_list) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_04[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_04
};

Uint8 iron_gate_2p_ginja_scene_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_02_transparent_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_ginja_scene_02_transparent_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_02_transparent_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_02_transparent_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_04, iron_gate_2p_ginja_scene_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_ginja_scene_02_model = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_02_model.inc"
    iron_gate_2p_ginja_scene_02_model_fields_0(iron_gate_2p_ginja_scene_02_vertex_arrays, NULL, iron_gate_2p_ginja_scene_02_opaque_mesh_sets, iron_gate_2p_ginja_scene_02_transparent_mesh_sets)
};

GJS_OBJECT iron_gate_2p_ginja_scene_object_02 = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_object_02.inc"
    iron_gate_2p_ginja_scene_object_02_fields_0(&iron_gate_2p_ginja_scene_02_model, NULL, &iron_gate_2p_ginja_scene_object_01)
};

NJS_POINT3 iron_gate_2p_ginja_scene_points_03[177] = {
ASSET_iron_gate_2p_ginja_scene_points_03
};

NJS_VECTOR iron_gate_2p_ginja_scene_vectors_03[177] = {
ASSET_iron_gate_2p_ginja_scene_vectors_03
};

NJS_TEX iron_gate_2p_ginja_scene_texcoords_03[329] = {
ASSET_iron_gate_2p_ginja_scene_texcoords_03
};

GJS_ARRAY iron_gate_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_03_vertex_arrays.inc"
    { iron_gate_2p_ginja_scene_03_vertex_arrays_fields_0(iron_gate_2p_ginja_scene_points_03) },
    { iron_gate_2p_ginja_scene_03_vertex_arrays_fields_1(iron_gate_2p_ginja_scene_vectors_03) },
    { iron_gate_2p_ginja_scene_03_vertex_arrays_fields_2(iron_gate_2p_ginja_scene_texcoords_03) },
    { iron_gate_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_05[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_06[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_06
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_07[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_08
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_09[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_09
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_10[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_10
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_11[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_12[2] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_12
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_13[3] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_14[2] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_15[1] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_15
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_16[2] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_16
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_03
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_04
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_05
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_06
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_07[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_07
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_08[480] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_08
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_09[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_09
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_10[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_10
};

Uint8 iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_11[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_11
};

GJS_MESHSET iron_gate_2p_ginja_scene_03_opaque_mesh_sets[12] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_03_opaque_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_05, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_1(iron_gate_2p_ginja_scene_ginja_materials_06, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_2(iron_gate_2p_ginja_scene_ginja_materials_07, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_3(iron_gate_2p_ginja_scene_ginja_materials_08, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_03) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_4(iron_gate_2p_ginja_scene_ginja_materials_09, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_04) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_5(iron_gate_2p_ginja_scene_ginja_materials_10, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_05) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_6(iron_gate_2p_ginja_scene_ginja_materials_11, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_06) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_7(iron_gate_2p_ginja_scene_ginja_materials_12, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_07) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_8(iron_gate_2p_ginja_scene_ginja_materials_13, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_08) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_9(iron_gate_2p_ginja_scene_ginja_materials_14, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_09) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_10(iron_gate_2p_ginja_scene_ginja_materials_15, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_10) },
    { iron_gate_2p_ginja_scene_03_opaque_mesh_sets_fields_11(iron_gate_2p_ginja_scene_ginja_materials_16, iron_gate_2p_ginja_scene_03_opaque_mesh_sets_display_list_11) },
};

GJS_MATERIAL iron_gate_2p_ginja_scene_ginja_materials_17[10] = {
ASSET_iron_gate_2p_ginja_scene_ginja_materials_17
};

Uint8 iron_gate_2p_ginja_scene_03_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_ginja_scene_03_transparent_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_ginja_scene_03_transparent_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_03_transparent_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_03_transparent_mesh_sets_fields_0(iron_gate_2p_ginja_scene_ginja_materials_17, iron_gate_2p_ginja_scene_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_ginja_scene_03_model = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_03_model.inc"
    iron_gate_2p_ginja_scene_03_model_fields_0(iron_gate_2p_ginja_scene_03_vertex_arrays, NULL, iron_gate_2p_ginja_scene_03_opaque_mesh_sets, iron_gate_2p_ginja_scene_03_transparent_mesh_sets)
};

GJS_OBJECT iron_gate_2p_ginja_scene_object_03 = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_object_03.inc"
    iron_gate_2p_ginja_scene_object_03_fields_0(&iron_gate_2p_ginja_scene_03_model, &iron_gate_2p_ginja_scene_object_02, NULL)
};

NJS_MATERIAL iron_gate_2p_ginja_scene_ninja_materials[1] = {
ASSET_iron_gate_2p_ginja_scene_ninja_materials
};

Sint16 iron_gate_2p_ginja_scene_04_model_mesh_sets_polygon_indices[38] = {
ASSET_iron_gate_2p_ginja_scene_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 iron_gate_2p_ginja_scene_04_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_04_model_mesh_sets.inc"
    { iron_gate_2p_ginja_scene_04_model_mesh_sets_fields_0(iron_gate_2p_ginja_scene_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_2p_ginja_scene_points_04[16] = {
ASSET_iron_gate_2p_ginja_scene_points_04
};

NJS_VECTOR iron_gate_2p_ginja_scene_vectors_04[16] = {
ASSET_iron_gate_2p_ginja_scene_vectors_04
};

NJS_MODEL iron_gate_2p_ginja_scene_04_model = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_04_model.inc"
    iron_gate_2p_ginja_scene_04_model_fields_0(iron_gate_2p_ginja_scene_points_04, iron_gate_2p_ginja_scene_vectors_04, (NJS_MESHSET*)&iron_gate_2p_ginja_scene_04_model_mesh_sets, iron_gate_2p_ginja_scene_ninja_materials)
};

NJS_OBJECT iron_gate_2p_ginja_scene_object_04 = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_object_04.inc"
    iron_gate_2p_ginja_scene_object_04_fields_0(&iron_gate_2p_ginja_scene_04_model, NULL, NULL)
};

#include "samt/sonic/task.h"


#include "common/harmonic_term_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;

task *iron_gate_2p_ginja_scene_task_pointers[5] = { NULL, NULL, NULL, NULL, NULL };

NJS_TEXLIST *iron_gate_2p_ginja_scene_texture_list_table[3] = {
#include "assets/stg58D/iron_gate_2p_ginja_scene_texture_list_table.inc"
    iron_gate_2p_ginja_scene_texture_list_table_fields_0(&iron_gate_2p_ginja_scene_texture_list, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

HarmonicTerm iron_gate_2p_ginja_scene_harmonic_term_values[4] = {
ASSET_iron_gate_2p_ginja_scene_harmonic_term_values
};

f32 irongate_2p_render_float_value =
ASSET_lbl_58_data_8144
;
f32 irongate_2p_render_float_value_2 =
ASSET_lbl_58_data_8148
;

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO iron_gate_2p_ginja_scene_collision_shapes[4] = {
ASSET_iron_gate_2p_ginja_scene_collision_shapes
};
