char wild_canyon_2p_ninja_meshes_dz_takarabako128_name[17] __attribute__((aligned(4))) = "dz_takarabako128";

char wild_canyon_2p_ninja_meshes_dz_wc_shadow_sq32_name[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

NJS_TEXNAME wild_canyon_2p_ninja_meshes_01_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_01_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_01_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
    { wild_canyon_2p_ninja_meshes_01_texture_names_fields_1(wild_canyon_2p_ninja_meshes_dz_wc_shadow_sq32_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_01.inc"
    wild_canyon_2p_ninja_meshes_texture_list_01_fields_0(wild_canyon_2p_ninja_meshes_01_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_01_polygons[275] = {
ASSET_wild_canyon_2p_ninja_meshes_model_01_polygons
};

CnkDiffuseStream52 wild_canyon_2p_ninja_meshes_01_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_01 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_01.inc"
    wild_canyon_2p_ninja_meshes_model_01_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_01_vertices, wild_canyon_2p_ninja_meshes_model_01_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_02_texture_names[2] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_02_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_02_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
    { wild_canyon_2p_ninja_meshes_02_texture_names_fields_1(wild_canyon_2p_ninja_meshes_dz_wc_shadow_sq32_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_02.inc"
    wild_canyon_2p_ninja_meshes_texture_list_02_fields_0(wild_canyon_2p_ninja_meshes_02_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_02_polygons[291] = {
ASSET_wild_canyon_2p_ninja_meshes_model_02_polygons
};

CnkDiffuseStream58 wild_canyon_2p_ninja_meshes_02_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_02 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_02.inc"
    wild_canyon_2p_ninja_meshes_model_02_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_02_vertices, wild_canyon_2p_ninja_meshes_model_02_polygons)
};

NJS_MATERIAL wild_canyon_2p_ninja_meshes_03_materials[1] = {
ASSET_wild_canyon_2p_ninja_meshes_03_materials
};

Sint16 wild_canyon_2p_ninja_meshes_model_mesh_sets_polygon_indices[32] = {
ASSET_wild_canyon_2p_ninja_meshes_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 wild_canyon_2p_ninja_meshes_model_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_mesh_sets.inc"
    { wild_canyon_2p_ninja_meshes_model_mesh_sets_fields_0(wild_canyon_2p_ninja_meshes_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_2p_ninja_meshes_03_positions[14] = {
ASSET_wild_canyon_2p_ninja_meshes_03_positions
};

NJS_VECTOR wild_canyon_2p_ninja_meshes_03_normals[14] = {
ASSET_wild_canyon_2p_ninja_meshes_03_normals
};

NJS_MODEL wild_canyon_2p_ninja_meshes_model = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model.inc"
    wild_canyon_2p_ninja_meshes_model_fields_0(wild_canyon_2p_ninja_meshes_03_positions, wild_canyon_2p_ninja_meshes_03_normals, (NJS_MESHSET*)&wild_canyon_2p_ninja_meshes_model_mesh_sets, wild_canyon_2p_ninja_meshes_03_materials)
};

NJS_OBJECT wild_canyon_2p_ninja_meshes_object = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_object.inc"
    wild_canyon_2p_ninja_meshes_object_fields_0(&wild_canyon_2p_ninja_meshes_model, NULL, NULL)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_03_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_03_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_03_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_03.inc"
    wild_canyon_2p_ninja_meshes_texture_list_03_fields_0(wild_canyon_2p_ninja_meshes_03_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_03_polygons[221] = {
ASSET_wild_canyon_2p_ninja_meshes_model_03_polygons
};

CnkDiffuseStream34 wild_canyon_2p_ninja_meshes_04_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_04_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_03 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_03.inc"
    wild_canyon_2p_ninja_meshes_model_03_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_04_vertices, wild_canyon_2p_ninja_meshes_model_03_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_04_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_04_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_04_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_04 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_04.inc"
    wild_canyon_2p_ninja_meshes_texture_list_04_fields_0(wild_canyon_2p_ninja_meshes_04_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_04_polygons[129] = {
ASSET_wild_canyon_2p_ninja_meshes_model_04_polygons
};

CnkDiffuseStream36 wild_canyon_2p_ninja_meshes_05_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_05_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_04 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_04.inc"
    wild_canyon_2p_ninja_meshes_model_04_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_05_vertices, wild_canyon_2p_ninja_meshes_model_04_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_05_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_05_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_05_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_05 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_05.inc"
    wild_canyon_2p_ninja_meshes_texture_list_05_fields_0(wild_canyon_2p_ninja_meshes_05_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_05_polygons[135] = {
ASSET_wild_canyon_2p_ninja_meshes_model_05_polygons
};

CnkDiffuseStream32 wild_canyon_2p_ninja_meshes_06_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_06_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_05 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_05.inc"
    wild_canyon_2p_ninja_meshes_model_05_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_06_vertices, wild_canyon_2p_ninja_meshes_model_05_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_06_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_06_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_06_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_06 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_06.inc"
    wild_canyon_2p_ninja_meshes_texture_list_06_fields_0(wild_canyon_2p_ninja_meshes_06_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_06_polygons[91] = {
ASSET_wild_canyon_2p_ninja_meshes_model_06_polygons
};

CnkDiffuseStream24 wild_canyon_2p_ninja_meshes_07_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_07_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_06 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_06.inc"
    wild_canyon_2p_ninja_meshes_model_06_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_07_vertices, wild_canyon_2p_ninja_meshes_model_06_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_07_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_07_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_07_texture_names_fields_0(wild_canyon_2p_ninja_meshes_dz_takarabako128_name) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_07 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_07.inc"
    wild_canyon_2p_ninja_meshes_texture_list_07_fields_0(wild_canyon_2p_ninja_meshes_07_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_07_polygons[71] = {
ASSET_wild_canyon_2p_ninja_meshes_model_07_polygons
};

CnkDiffuseStream16 wild_canyon_2p_ninja_meshes_08_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_08_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_07 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_07.inc"
    wild_canyon_2p_ninja_meshes_model_07_fields_0((Sint32*)&wild_canyon_2p_ninja_meshes_08_vertices, wild_canyon_2p_ninja_meshes_model_07_polygons)
};

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

#include "common/ef_crash3d.h"

ExplosionPiece_t WildCanyon2pBreakablePieces[5] = {
#include "assets/stg41D/WildCanyon2pBreakablePieces.inc"
WildCanyon2pBreakablePieces_fields_0(&wild_canyon_2p_ninja_meshes_texture_list_03, &wild_canyon_2p_ninja_meshes_model_03, &wild_canyon_2p_ninja_meshes_texture_list_04, &wild_canyon_2p_ninja_meshes_model_04, &wild_canyon_2p_ninja_meshes_texture_list_05, &wild_canyon_2p_ninja_meshes_model_05, &wild_canyon_2p_ninja_meshes_texture_list_06, &wild_canyon_2p_ninja_meshes_model_06, &wild_canyon_2p_ninja_meshes_texture_list_07, &wild_canyon_2p_ninja_meshes_model_07)
};

NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_01[8] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_table_01.inc"
    wild_canyon_2p_ninja_meshes_texture_list_table_01_fields_0(&wild_canyon_2p_ninja_meshes_texture_list_01, &wild_canyon_2p_ninja_meshes_texture_list_02, &wild_canyon_2p_ninja_meshes_texture_list_03, &wild_canyon_2p_ninja_meshes_texture_list_04, &wild_canyon_2p_ninja_meshes_texture_list_05, &wild_canyon_2p_ninja_meshes_texture_list_06, &wild_canyon_2p_ninja_meshes_texture_list_07),
};

CCL_INFO wild_canyon_2p_ninja_meshes_collision_shapes_01 = {
ASSET_wild_canyon_2p_ninja_meshes_collision_shapes_01
};

s32 wild_canyon_2p_breakable_sound_volume =
ASSET_lbl_41_data_2673C
;

extern void BreakableLandIntact(task *);
extern void BreakableLandBroken(task *);

task_exec stg41_breakable_land_update_callback_table[2] = { BreakableLandIntact, BreakableLandBroken };

char TextureNameKdNdeSnkemuriVQ[19] __attribute__((aligned(4))) = "kd_nde_snkemuri_VQ";

NJS_TEXNAME wild_canyon_2p_ninja_meshes_08_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_08_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_08_texture_names_fields_0(TextureNameKdNdeSnkemuriVQ) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_08 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_08.inc"
    wild_canyon_2p_ninja_meshes_texture_list_08_fields_0(wild_canyon_2p_ninja_meshes_08_texture_names)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_09_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_09_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_09_texture_names_fields_0(TextureNameKdNdeSnkemuriVQ) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_09 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_09.inc"
    wild_canyon_2p_ninja_meshes_texture_list_09_fields_0(wild_canyon_2p_ninja_meshes_09_texture_names)
};

NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_02[3] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_table_02.inc"
    wild_canyon_2p_ninja_meshes_texture_list_table_02_fields_0(&wild_canyon_2p_ninja_meshes_texture_list_08, &wild_canyon_2p_ninja_meshes_texture_list_09),
};

f32 wild_canyon_2p_ninja_float_value =
ASSET_lbl_41_data_26790
;

f32 wild_canyon_2p_smoke_texture_registry_float_three =
ASSET_lbl_41_data_26794
;

f32 wild_canyon_2p_ninja_float_value_2 =
ASSET_lbl_41_data_26798
;

f32 wild_canyon_2p_ninja_float_value_3 =
ASSET_lbl_41_data_2679C
;

f32 wild_canyon_2p_ninja_float_value_4 =
ASSET_lbl_41_data_267A0
;

f32 wild_canyon_2p_ninja_float_value_5 =
ASSET_lbl_41_data_267A4
;

f32 wild_canyon_2p_smoke_texture_registry_float_two_1 =
ASSET_lbl_41_data_267A8
;

f32 wild_canyon_2p_smoke_texture_registry_float_two_2 =
ASSET_lbl_41_data_267AC
;

s32 wild_canyon_smoke_texture_registry_signed_words_1 =
ASSET_lbl_41_data_267B0
;

f32 wild_canyon_smoke_texture_registry_float_values_1 =
ASSET_lbl_41_data_267B4
;

f32 wild_canyon_2p_ninja_meshes_float_value_10 =
ASSET_wild_canyon_2p_ninja_meshes_float_value_10
;

f32 wild_canyon_2p_ninja_meshes_float_value_11 =
ASSET_wild_canyon_2p_ninja_meshes_float_value_11
;

s32 wild_canyon_smoke_texture_registry_signed_words_2 =
ASSET_lbl_41_data_267C0
;

s32 wild_canyon_smoke_texture_registry_signed_words_3 =
ASSET_lbl_41_data_267C4
;

s32 wild_canyon_smoke_texture_registry_signed_words_4 =
ASSET_lbl_41_data_267C8
;

s32 wild_canyon_smoke_texture_registry_signed_words_5 =
ASSET_lbl_41_data_267CC
;

s32 wild_canyon_smoke_texture_registry_signed_words_6 =
ASSET_lbl_41_data_267D0
;

s32 wild_canyon_smoke_texture_registry_signed_words_7 =
ASSET_lbl_41_data_267D4
;

char TextureNameDzSwallpaint[14] __attribute__((aligned(4))) = "dz_swallpaint";

NJS_TEXNAME wild_canyon_2p_ninja_meshes_10_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_10_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_10_texture_names_fields_0(TextureNameDzSwallpaint) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_10 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_10.inc"
    wild_canyon_2p_ninja_meshes_texture_list_10_fields_0(wild_canyon_2p_ninja_meshes_10_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_08_polygons[78] = {
ASSET_wild_canyon_2p_ninja_meshes_model_08_polygons
};

CnkDiffuseStream16 wild_canyon_2p_ninja_meshes_09_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_09_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_08 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_08.inc"
    wild_canyon_2p_ninja_meshes_model_08_fields_0((Sint32 *)&wild_canyon_2p_ninja_meshes_09_vertices, wild_canyon_2p_ninja_meshes_model_08_polygons)
};

NJS_TEXNAME wild_canyon_2p_ninja_meshes_11_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_11_texture_names.inc"
    { wild_canyon_2p_ninja_meshes_11_texture_names_fields_0(TextureNameDzSwallpaint) },
};

NJS_TEXLIST wild_canyon_2p_ninja_meshes_texture_list_11 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_11.inc"
    wild_canyon_2p_ninja_meshes_texture_list_11_fields_0(wild_canyon_2p_ninja_meshes_11_texture_names)
};

Sint16 wild_canyon_2p_ninja_meshes_model_09_polygons[78] = {
ASSET_wild_canyon_2p_ninja_meshes_model_09_polygons
};

CnkDiffuseStream16 wild_canyon_2p_ninja_meshes_10_vertices = {
ASSET_wild_canyon_2p_ninja_meshes_10_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ninja_meshes_model_09 = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_model_09.inc"
    wild_canyon_2p_ninja_meshes_model_09_fields_0((Sint32 *)&wild_canyon_2p_ninja_meshes_10_vertices, wild_canyon_2p_ninja_meshes_model_09_polygons)
};

NJS_CNK_MODEL *wild_canyon_2p_ninja_meshes_model_table[2] = {
    &wild_canyon_2p_ninja_meshes_model_08, &wild_canyon_2p_ninja_meshes_model_09
};

NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_03[3] = {
#include "assets/stg41D/wild_canyon_2p_ninja_meshes_texture_list_table_03.inc"
    wild_canyon_2p_ninja_meshes_texture_list_table_03_fields_0(&wild_canyon_2p_ninja_meshes_texture_list_10, &wild_canyon_2p_ninja_meshes_texture_list_11),
};

CCL_INFO wild_canyon_2p_ninja_meshes_collision_shapes_02 = {
ASSET_wild_canyon_2p_ninja_meshes_collision_shapes_02
};

NJS_VECTOR wild_canyon_2p_ninja_meshes_vectors = {
ASSET_wild_canyon_2p_ninja_meshes_vectors
};

#include "assets/stg41D/ginja_scene_assets.inc"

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
extern char wild_canyon_2p_ginja_dz_balconymoji_tile_name[20];
extern char wild_canyon_2p_ginja_dz_iron_box_name[12];
extern char wild_canyon_2p_ginja_dz_iron_box2_name[13];
extern char wild_canyon_2p_ginja_dz_iron_boxeye_name[15];
extern char wild_canyon_2p_ginja_dz_pharaoh_wall_name[16];
extern char wild_canyon_2p_ginja_dz_pharaohmanface_name[18];
extern char wild_canyon_2p_ginja_dz_pharaohsit_name[14];
extern char wild_canyon_2p_ginja_dz_swallpaint_name[14];
extern char wild_canyon_2p_ginja_kd_nde_hasira1_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira2_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira3_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira4_name[15];
extern char wild_canyon_2p_ginja_kd_nde_hasira5_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira6_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira7_name[15];
extern char wild_canyon_2p_ginja_kd_nde_hasira8_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_hasira9_vq_name[18];
extern char wild_canyon_2p_ginja_kd_nde_ido1_name[12];
extern char wild_canyon_2p_ginja_kd_nde_kabe2_vq_name[16];
extern char wild_canyon_2p_ginja_kd_nde_kabe4_vq_name[16];
extern char wild_canyon_2p_ginja_kd_nde_kabe5_vq_name[16];
extern char wild_canyon_2p_ginja_kd_nde_kabe8_vq_name[16];
extern char wild_canyon_2p_ginja_kd_nde_kabepic1_vq_name[19];
extern char wild_canyon_2p_ginja_kd_nde_kabepic2_vq_name[19];
extern char wild_canyon_2p_ginja_kd_nde_kabepic3_vq_name[19];
extern char wild_canyon_2p_ginja_kd_nde_kabepic4_name[16];
extern char wild_canyon_2p_ginja_kd_nde_yuka1_name[13];
extern char wild_canyon_2p_ginja_kd_nde_yuka2_vq_name[16];
extern char wild_canyon_2p_ginja_kd_wc_gc051_name[12];
extern char wild_canyon_2p_ginja_kd_wc_gc052_name[12];
extern char wild_canyon_2p_ginja_kd_sphinx_face1_name[16];
extern NJS_TEXNAME wild_canyon_2p_ginja_scene_texture_names[31];
extern NJS_TEXLIST wild_canyon_2p_ginja_scene_texture_list;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_01[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_01[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_01[24];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_01[10];
extern Uint8 wild_canyon_2p_ginja_scene_01_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_01_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_01_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_01;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_02[131];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_02[131];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_02[316];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_02[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_03[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_04[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_05[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_06[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_07[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_08[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_09[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_10[2];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list[480];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_02_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_02_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_02;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_03[138];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_03[138];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_03[318];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_11[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_12[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_13[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_14[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_15[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_16[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_17[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_18[2];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list[480];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_03_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_03_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_03;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_04[143];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_04[143];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_04[318];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_19[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_20[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_21[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_22[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_23[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_24[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_25[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_26[2];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_04_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_04_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_04;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_05[31];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_05[31];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_05[53];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_27[10];
extern Uint8 wild_canyon_2p_ginja_scene_05_opaque_mesh_sets_display_list[192];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_05_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_05_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_05;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_06[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_06[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_06[26];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_28[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_29[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_30[1];
extern Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_06_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_06_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_06;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_07[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_07[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_07[26];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_07_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_31[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_32[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_33[1];
extern Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_07_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_07_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_07;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_08[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_08[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_08[26];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_34[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_35[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_36[1];
extern Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_08_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_08_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_08;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_09[132];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_09[132];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_09[318];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_09_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_37[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_38[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_39[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_40[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_41[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_42[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_43[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_44[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_45[2];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list[480];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_09_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_09_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_09;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_10[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_10[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_10[8];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_10_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_46[10];
extern Uint8 wild_canyon_2p_ginja_scene_10_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_10_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_10_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_10;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_11[8];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_11[8];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_11[10];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_11_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_47[10];
extern Uint8 wild_canyon_2p_ginja_scene_11_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_11_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_11_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_11;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_12[85];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_12[85];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_12[178];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_12_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_48[10];
extern Uint8 wild_canyon_2p_ginja_scene_12_opaque_mesh_sets_display_list[640];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_12_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_12_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_12;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_13[31];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_13[31];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_13[54];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_13_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_49[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_50[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_51[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_52[1];
extern Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_13_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_13_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_13;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_14[33];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_14[33];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_14[54];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_14_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_53[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_54[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_55[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_56[1];
extern Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_14_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_14_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_14;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_15[35];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_15[35];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_15[54];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_15_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_57[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_58[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_59[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_60[1];
extern Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_15_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_15_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_15;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_16[87];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_16[87];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_16[146];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_16_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_61[10];
extern Uint8 wild_canyon_2p_ginja_scene_16_opaque_mesh_sets_display_list[512];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_16_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_16_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_16;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_17[23];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_17[23];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_17[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_17_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_62[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_63[1];
extern Uint8 wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_17_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_17_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_17;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_18[23];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_18[23];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_18[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_18_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_64[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_65[1];
extern Uint8 wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_18_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_18_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_18;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_19[23];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_19[23];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_19[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_19_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_66[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_67[1];
extern Uint8 wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_19_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_19_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_19;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_20[18];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_20[18];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_20[24];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_20_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_68[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_69[1];
extern Uint8 wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_20_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_20_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_20;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_21[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_21[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_21[22];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_21_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_70[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_71[2];
extern Uint8 wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_21_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_21_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_21;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_22[8];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_22[8];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_22[8];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_22_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_72[10];
extern Uint8 wild_canyon_2p_ginja_scene_22_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_22_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_22_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_22;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_23[8];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_23[8];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_23[8];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_23_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_73[10];
extern Uint8 wild_canyon_2p_ginja_scene_23_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_23_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_23_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_23;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_24[37];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_24[37];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_24[50];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_24_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_74[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_75[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_76[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_77[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_78[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_79[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_80[1];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_04[32];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_05[32];
extern Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_24_opaque_mesh_sets[7];
extern GJS_MODEL wild_canyon_2p_ginja_scene_24_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_24;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_25[37];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_25[37];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_25[50];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_25_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_81[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_82[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_83[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_84[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_85[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_86[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_87[1];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_04[32];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_05[32];
extern Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_25_opaque_mesh_sets[7];
extern GJS_MODEL wild_canyon_2p_ginja_scene_25_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_25;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_26[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_26[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_26[21];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_26_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_88[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_89[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_90[1];
extern Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_26_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_26_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_26;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_27[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_27[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_27[21];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_27_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_91[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_92[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_93[1];
extern Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_27_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_27_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_27;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_28[42];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_28[42];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_28[88];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_28_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_94[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_95[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_96[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_97[2];
extern Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list[128];
extern Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_28_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_28_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_28;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_29[15];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_29[15];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_29[19];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_29_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_98[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_99[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_100[1];
extern Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_29_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_29_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_29;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_30[47];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_30[47];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_30[100];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_30_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_101[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_102[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_103[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_104[2];
extern Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list[160];
extern Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_01[128];
extern Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_03[96];
extern Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_30_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_30_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_30;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_31[15];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_31[15];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_31[17];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_31_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_105[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_106[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_107[1];
extern Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_31_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_31_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_31;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_32[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_32[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_32[16];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_32_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_108[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_109[2];
extern Uint8 wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_32_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_32_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_32;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_33[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_33[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_33[16];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_33_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_110[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_111[2];
extern Uint8 wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_33_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_33_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_33;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_34[61];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_34[61];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_34[104];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_34_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_112[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_113[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_114[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_115[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_116[2];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list[160];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_02[96];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_34_opaque_mesh_sets[6];
extern GJS_MODEL wild_canyon_2p_ginja_scene_34_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_34;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_35[67];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_35[67];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_35[92];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_35_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_117[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_118[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_119[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_120[1];
extern Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list[160];
extern Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_04[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_35_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_35_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_35;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_36[18];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_36[18];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_36[30];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_36_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_121[10];
extern Uint8 wild_canyon_2p_ginja_scene_36_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_36_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_36_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_36;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_37[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_37[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_37[22];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_37_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_122[10];
extern Uint8 wild_canyon_2p_ginja_scene_37_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_37_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_37_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_37;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_38[24];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_38[24];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_38[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_38_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_123[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_124[1];
extern Uint8 wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_38_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_38_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_38;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_39[17];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_39[17];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_39[24];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_39_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_125[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_126[2];
extern Uint8 wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_39_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_39_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_39;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_40[56];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_40[56];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_40[76];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_40_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_127[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_128[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_129[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_130[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_131[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_132[1];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_05[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_40_opaque_mesh_sets[6];
extern GJS_MODEL wild_canyon_2p_ginja_scene_40_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_40;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_41[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_41[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_41[26];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_41_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_133[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_134[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_135[1];
extern Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_02[32];
extern Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_41_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_41_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_41;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_42[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_42[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_42[26];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_42_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_136[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_137[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_138[1];
extern Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_02[32];
extern Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_42_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_42_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_42;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_43[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_43[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_43[6];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_43_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_139[10];
extern Uint8 wild_canyon_2p_ginja_scene_43_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_43_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_43_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_43;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_44[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_44[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_44[6];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_44_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_140[10];
extern Uint8 wild_canyon_2p_ginja_scene_44_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_44_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_44_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_44;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_45[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_45[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_45[6];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_45_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_141[10];
extern Uint8 wild_canyon_2p_ginja_scene_45_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_45_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_45_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_45;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_46[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_46[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_46[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_46_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_142[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_143[1];
extern Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_46_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_46_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_46;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_47[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_47[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_47[6];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_47_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_144[10];
extern Uint8 wild_canyon_2p_ginja_scene_47_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_47_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_47_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_47;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_48[5];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_48[5];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_48[5];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_48_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_145[10];
extern Uint8 wild_canyon_2p_ginja_scene_48_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_48_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_48_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_48;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_49[5];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_49[5];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_49[5];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_49_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_146[10];
extern Uint8 wild_canyon_2p_ginja_scene_49_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_49_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_49_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_49;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_50[5];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_50[5];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_50[5];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_50_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_147[10];
extern Uint8 wild_canyon_2p_ginja_scene_50_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_50_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_50_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_50;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_51[4];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_51[4];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_51[4];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_51_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_148[10];
extern Uint8 wild_canyon_2p_ginja_scene_51_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_51_transparent_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_51_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_51;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_52[6];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_52[6];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_52[6];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_52_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_149[10];
extern Uint8 wild_canyon_2p_ginja_scene_52_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_52_transparent_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_52_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_52;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_53[70];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_53[70];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_53[119];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_53_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_150[10];
extern Uint8 wild_canyon_2p_ginja_scene_53_opaque_mesh_sets_display_list[416];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_53_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_53_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_53;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_54[5];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_54[5];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_54[7];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_54_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_151[10];
extern Uint8 wild_canyon_2p_ginja_scene_54_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_54_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_54_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_54;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_55[10];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_55[10];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_55[22];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_55_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_152[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_153[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_154[1];
extern Uint8 wild_canyon_2p_ginja_scene_55_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_55_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_55_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_55_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_55_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_55;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_56[67];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_56[67];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_56[112];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_56_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_155[10];
extern Uint8 wild_canyon_2p_ginja_scene_56_opaque_mesh_sets_display_list[384];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_56_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_56_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_56;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_57[46];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_57[46];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_57[78];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_57_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_156[10];
extern Uint8 wild_canyon_2p_ginja_scene_57_opaque_mesh_sets_display_list[288];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_57_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_57_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_57;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_58[81];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_58[81];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_58[170];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_58_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_157[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_158[1];
extern Uint8 wild_canyon_2p_ginja_scene_58_opaque_mesh_sets_display_list[224];
extern Uint8 wild_canyon_2p_ginja_scene_58_opaque_mesh_sets_display_list_01[352];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_58_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_58_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_58;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_59[151];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_59[151];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_59[326];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_59_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_159[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_160[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_161[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_162[3];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_163[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_164[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_165[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_166[2];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_59_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_59_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_59_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_59;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_60[146];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_60[146];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_60[332];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_60_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_167[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_168[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_169[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_170[3];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_171[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_172[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_173[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_174[2];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list[544];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_60_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_60_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_60_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_60;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_61[153];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_61[153];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_61[328];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_61_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_175[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_176[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_177[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_178[3];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_179[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_180[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_181[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_182[2];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_61_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_61_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_61_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_61;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_62[144];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_62[144];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_62[326];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_62_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_183[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_184[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_185[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_186[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_187[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_188[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_189[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_190[2];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_62_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_62_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_62_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_62;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_63[153];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_63[153];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_63[328];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_63_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_191[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_192[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_193[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_194[3];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_195[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_196[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_197[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_198[2];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_01[352];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_04[64];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_05[64];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_06[128];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_07[192];
extern Uint8 wild_canyon_2p_ginja_scene_63_opaque_mesh_sets_display_list_08[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_63_opaque_mesh_sets[9];
extern GJS_MODEL wild_canyon_2p_ginja_scene_63_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_63;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_64[48];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_64[48];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_64[100];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_64_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_199[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_200[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_201[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_202[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_203[1];
extern Uint8 wild_canyon_2p_ginja_scene_64_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_64_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_ginja_scene_64_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_64_opaque_mesh_sets_display_list_03[96];
extern Uint8 wild_canyon_2p_ginja_scene_64_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_64_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_64_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_64;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_65[48];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_65[48];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_65[100];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_65_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_204[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_205[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_206[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_207[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_208[1];
extern Uint8 wild_canyon_2p_ginja_scene_65_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_65_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_65_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_65_opaque_mesh_sets_display_list_03[96];
extern Uint8 wild_canyon_2p_ginja_scene_65_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_65_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_65_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_65;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_66[50];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_66[50];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_66[98];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_66_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_209[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_210[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_211[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_212[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_213[1];
extern Uint8 wild_canyon_2p_ginja_scene_66_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_66_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_66_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_66_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_66_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_66_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_66_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_66;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_67[48];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_67[48];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_67[98];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_67_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_214[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_215[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_216[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_217[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_218[1];
extern Uint8 wild_canyon_2p_ginja_scene_67_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_67_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_67_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_67_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_67_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_67_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_67_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_67;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_68[49];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_68[49];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_68[98];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_68_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_219[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_220[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_221[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_222[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_223[1];
extern Uint8 wild_canyon_2p_ginja_scene_68_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_68_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_68_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_68_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_68_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_68_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_68_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_68;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_69[48];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_69[48];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_69[98];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_69_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_224[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_225[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_226[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_227[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_228[1];
extern Uint8 wild_canyon_2p_ginja_scene_69_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_69_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_69_opaque_mesh_sets_display_list_02[160];
extern Uint8 wild_canyon_2p_ginja_scene_69_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_69_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_69_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_69_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_69;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_70[42];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_70[42];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_70[92];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_70_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_229[10];
extern Uint8 wild_canyon_2p_ginja_scene_70_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_70_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_70_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_70;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_71[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_71[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_71[24];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_71_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_230[10];
extern Uint8 wild_canyon_2p_ginja_scene_71_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_71_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_71_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_71;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_72[54];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_72[54];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_72[122];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_72_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_231[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_232[1];
extern Uint8 wild_canyon_2p_ginja_scene_72_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_72_opaque_mesh_sets_display_list_01[384];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_72_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_72_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_72;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_73[35];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_73[35];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_73[56];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_73_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_233[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_234[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_235[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_236[1];
extern Uint8 wild_canyon_2p_ginja_scene_73_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_73_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_ginja_scene_73_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_73_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_73_opaque_mesh_sets_display_list_04[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_73_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_73_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_73;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_74[31];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_74[31];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_74[54];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_74_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_237[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_238[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_239[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_240[1];
extern Uint8 wild_canyon_2p_ginja_scene_74_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_74_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_ginja_scene_74_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_74_opaque_mesh_sets_display_list_03[64];
extern Uint8 wild_canyon_2p_ginja_scene_74_opaque_mesh_sets_display_list_04[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_74_opaque_mesh_sets[5];
extern GJS_MODEL wild_canyon_2p_ginja_scene_74_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_74;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_75[18];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_75[18];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_75[24];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_75_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_241[7];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_242[7];
extern Uint8 wild_canyon_2p_ginja_scene_75_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_75_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_75_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_75_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_75;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_76[80];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_76[80];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_76[168];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_76_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_243[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_244[1];
extern Uint8 wild_canyon_2p_ginja_scene_76_opaque_mesh_sets_display_list[480];
extern Uint8 wild_canyon_2p_ginja_scene_76_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_76_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_76_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_76;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_77[18];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_77[18];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_77[33];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_77_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_245[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_246[1];
extern Uint8 wild_canyon_2p_ginja_scene_77_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_77_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_77_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_77_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_77;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_78[15];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_78[15];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_78[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_78_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_247[10];
extern Uint8 wild_canyon_2p_ginja_scene_78_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_78_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_78_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_78;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_79[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_79[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_79[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_79_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_248[10];
extern Uint8 wild_canyon_2p_ginja_scene_79_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_79_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_79_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_79;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_80[15];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_80[15];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_80[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_80_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_249[10];
extern Uint8 wild_canyon_2p_ginja_scene_80_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_80_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_80_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_80;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_81[36];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_81[36];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_81[58];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_81_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_250[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_251[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_252[1];
extern Uint8 wild_canyon_2p_ginja_scene_81_opaque_mesh_sets_display_list[32];
extern Uint8 wild_canyon_2p_ginja_scene_81_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_ginja_scene_81_opaque_mesh_sets_display_list_02[96];
extern Uint8 wild_canyon_2p_ginja_scene_81_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_81_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_81_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_81;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_82[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_82[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_82[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_82_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_253[10];
extern Uint8 wild_canyon_2p_ginja_scene_82_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_82_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_82_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_82;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_83[15];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_83[15];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_83[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_83_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_254[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_255[1];
extern Uint8 wild_canyon_2p_ginja_scene_83_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_83_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_83_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_83_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_83;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_84[14];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_84[14];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_84[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_84_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_256[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_257[1];
extern Uint8 wild_canyon_2p_ginja_scene_84_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_84_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_84_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_84_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_84;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_85[21];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_85[21];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_85[30];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_85_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_258[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_259[1];
extern Uint8 wild_canyon_2p_ginja_scene_85_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_85_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_85_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_85_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_85;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_86[45];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_86[45];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_86[49];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_86_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_260[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_261[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_262[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_263[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_264[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_265[2];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_04[32];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_05[32];
extern Uint8 wild_canyon_2p_ginja_scene_86_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_86_opaque_mesh_sets[7];
extern GJS_MODEL wild_canyon_2p_ginja_scene_86_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_86;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_87[45];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_87[45];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_87[49];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_87_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_266[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_267[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_268[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_269[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_270[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_271[2];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_04[32];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_05[32];
extern Uint8 wild_canyon_2p_ginja_scene_87_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_87_opaque_mesh_sets[7];
extern GJS_MODEL wild_canyon_2p_ginja_scene_87_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_87;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_88[44];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_88[44];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_88[49];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_88_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_272[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_273[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_274[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_275[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_276[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_277[2];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_03[32];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_04[32];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_05[32];
extern Uint8 wild_canyon_2p_ginja_scene_88_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_88_opaque_mesh_sets[7];
extern GJS_MODEL wild_canyon_2p_ginja_scene_88_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_88;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_89[92];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_89[92];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_89[173];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_89_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_278[10];
extern Uint8 wild_canyon_2p_ginja_scene_89_opaque_mesh_sets_display_list[640];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_89_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_89_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_89;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_90[79];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_90[79];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_90[163];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_90_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_279[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_280[2];
extern Uint8 wild_canyon_2p_ginja_scene_90_opaque_mesh_sets_display_list[576];
extern Uint8 wild_canyon_2p_ginja_scene_90_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_90_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_90_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_90;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_91[14];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_91[14];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_91[22];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_91_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_281[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_282[1];
extern Uint8 wild_canyon_2p_ginja_scene_91_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_91_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_91_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_91_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_91;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_92[14];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_92[14];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_92[16];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_92_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_283[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_284[1];
extern Uint8 wild_canyon_2p_ginja_scene_92_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_92_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_92_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_92_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_92;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_93[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_93[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_93[21];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_93_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_285[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_286[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_287[1];
extern Uint8 wild_canyon_2p_ginja_scene_93_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_93_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_93_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_93_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_93_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_93;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_94[11];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_94[11];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_94[16];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_94_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_288[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_289[1];
extern Uint8 wild_canyon_2p_ginja_scene_94_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_94_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_94_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_94_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_94;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_95[23];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_95[23];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_95[45];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_95_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_290[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_291[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_292[1];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_293[1];
extern Uint8 wild_canyon_2p_ginja_scene_95_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_95_opaque_mesh_sets_display_list_01[32];
extern Uint8 wild_canyon_2p_ginja_scene_95_opaque_mesh_sets_display_list_02[64];
extern Uint8 wild_canyon_2p_ginja_scene_95_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_95_opaque_mesh_sets[4];
extern GJS_MODEL wild_canyon_2p_ginja_scene_95_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_95;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_96[13];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_96[13];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_96[16];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_96_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_294[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_295[1];
extern Uint8 wild_canyon_2p_ginja_scene_96_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_96_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_96_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_96_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_96;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_97[75];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_97[75];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_97[181];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_97_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_296[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_297[1];
extern Uint8 wild_canyon_2p_ginja_scene_97_opaque_mesh_sets_display_list[512];
extern Uint8 wild_canyon_2p_ginja_scene_97_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_97_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_97_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_97;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_98[45];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_98[45];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_98[69];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_98_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_298[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_299[2];
extern Uint8 wild_canyon_2p_ginja_scene_98_opaque_mesh_sets_display_list[128];
extern Uint8 wild_canyon_2p_ginja_scene_98_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_98_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_98_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_98;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_99[62];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_99[62];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_99[110];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_99_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_300[10];
extern Uint8 wild_canyon_2p_ginja_scene_99_opaque_mesh_sets_display_list[416];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_99_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_99_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_99;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_100[60];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_100[60];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_100[106];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_100_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_301[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_302[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_303[2];
extern Uint8 wild_canyon_2p_ginja_scene_100_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_100_opaque_mesh_sets_display_list_01[192];
extern Uint8 wild_canyon_2p_ginja_scene_100_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_100_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_100_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_100;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_101[60];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_101[60];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_101[104];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_101_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_304[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_305[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_306[2];
extern Uint8 wild_canyon_2p_ginja_scene_101_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_101_opaque_mesh_sets_display_list_01[192];
extern Uint8 wild_canyon_2p_ginja_scene_101_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_101_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_101_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_101;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_102[60];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_102[60];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_102[104];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_102_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_307[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_308[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_309[2];
extern Uint8 wild_canyon_2p_ginja_scene_102_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_102_opaque_mesh_sets_display_list_01[192];
extern Uint8 wild_canyon_2p_ginja_scene_102_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_102_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_102_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_102;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_103[60];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_103[60];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_103[104];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_103_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_310[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_311[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_312[2];
extern Uint8 wild_canyon_2p_ginja_scene_103_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_103_opaque_mesh_sets_display_list_01[192];
extern Uint8 wild_canyon_2p_ginja_scene_103_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_103_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_103_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_103;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_104[67];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_104[67];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_104[133];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_104_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_313[10];
extern Uint8 wild_canyon_2p_ginja_scene_104_opaque_mesh_sets_display_list[512];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_104_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_104_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_104;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_105[10];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_105[10];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_105[14];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_105_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_314[10];
extern Uint8 wild_canyon_2p_ginja_scene_105_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_105_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_105_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_105;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_106[8];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_106[8];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_106[12];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_106_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_315[10];
extern Uint8 wild_canyon_2p_ginja_scene_106_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_106_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_106_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_106;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_107[16];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_107[16];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_107[28];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_107_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_316[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_317[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_318[1];
extern Uint8 wild_canyon_2p_ginja_scene_107_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_107_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_107_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_107_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_107_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_107;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_108[14];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_108[14];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_108[28];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_108_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_319[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_320[2];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_321[1];
extern Uint8 wild_canyon_2p_ginja_scene_108_opaque_mesh_sets_display_list[96];
extern Uint8 wild_canyon_2p_ginja_scene_108_opaque_mesh_sets_display_list_01[64];
extern Uint8 wild_canyon_2p_ginja_scene_108_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_108_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_ginja_scene_108_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_108;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_109[126];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_109[126];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_109[247];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_109_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_322[10];
extern Uint8 wild_canyon_2p_ginja_scene_109_opaque_mesh_sets_display_list[896];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_109_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_109_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_109;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_110[12];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_110[12];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_110[18];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_110_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_323[10];
extern Uint8 wild_canyon_2p_ginja_scene_110_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_110_opaque_mesh_sets[1];
extern GJS_MODEL wild_canyon_2p_ginja_scene_110_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_110;
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_111[24];
extern Uint32 wild_canyon_2p_ginja_scene_unsigned_words_111[24];
extern NJS_TEX wild_canyon_2p_ginja_scene_texcoords_111[38];
extern GJS_ARRAY wild_canyon_2p_ginja_scene_111_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_324[10];
extern GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_325[1];
extern Uint8 wild_canyon_2p_ginja_scene_111_opaque_mesh_sets_display_list[64];
extern Uint8 wild_canyon_2p_ginja_scene_111_opaque_mesh_sets_display_list_01[128];
extern GJS_MESHSET wild_canyon_2p_ginja_scene_111_opaque_mesh_sets[2];
extern GJS_MODEL wild_canyon_2p_ginja_scene_111_model;
extern GJS_OBJECT wild_canyon_2p_ginja_scene_object_111;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_01[1];
extern Sint16 wild_canyon_2p_ginja_scene_112_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_112_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_112[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_112_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_112;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_02[1];
extern Sint16 wild_canyon_2p_ginja_scene_model_01_mesh_sets_polygon_indices[182];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_model_01_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_113[91];
extern NJS_MODEL wild_canyon_2p_ginja_scene_model_01;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_113;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_03[1];
extern Sint16 wild_canyon_2p_ginja_scene_114_model_mesh_sets_polygon_indices[104];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_114_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_114[82];
extern NJS_MODEL wild_canyon_2p_ginja_scene_114_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_114;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_04[1];
extern Sint16 wild_canyon_2p_ginja_scene_115_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_115_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_115[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_115_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_115;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_05[1];
extern Sint16 wild_canyon_2p_ginja_scene_116_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_116_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_116[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_116_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_116;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_06[1];
extern Sint16 wild_canyon_2p_ginja_scene_117_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_117_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_117[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_117_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_117;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_07[1];
extern Sint16 wild_canyon_2p_ginja_scene_118_model_mesh_sets_polygon_indices[52];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_118_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_118[40];
extern NJS_MODEL wild_canyon_2p_ginja_scene_118_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_118;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_08[1];
extern Sint16 wild_canyon_2p_ginja_scene_119_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_119_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_119[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_119_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_119;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_09[1];
extern Sint16 wild_canyon_2p_ginja_scene_120_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_120_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_120[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_120_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_120;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_10[1];
extern Sint16 wild_canyon_2p_ginja_scene_121_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_121_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_121[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_121_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_121;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_11[1];
extern Sint16 wild_canyon_2p_ginja_scene_122_model_mesh_sets_polygon_indices[26];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_122_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_122[20];
extern NJS_MODEL wild_canyon_2p_ginja_scene_122_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_122;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_12[1];
extern Sint16 wild_canyon_2p_ginja_scene_123_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_123_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_123[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_123_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_123;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_13[1];
extern Sint16 wild_canyon_2p_ginja_scene_124_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_124_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_124[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_124_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_124;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_14[1];
extern Sint16 wild_canyon_2p_ginja_scene_125_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_125_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_125[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_125_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_125;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_15[1];
extern Sint16 wild_canyon_2p_ginja_scene_126_model_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_126_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_126[8];
extern NJS_MODEL wild_canyon_2p_ginja_scene_126_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_126;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_16[1];
extern Sint16 wild_canyon_2p_ginja_scene_127_model_mesh_sets_polygon_indices[40];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_127_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_127[32];
extern NJS_MODEL wild_canyon_2p_ginja_scene_127_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_127;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_17[1];
extern Sint16 wild_canyon_2p_ginja_scene_128_model_mesh_sets_polygon_indices[192];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_128_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_128[86];
extern NJS_MODEL wild_canyon_2p_ginja_scene_128_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_128;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_18[1];
extern Sint16 wild_canyon_2p_ginja_scene_129_model_mesh_sets_polygon_indices[192];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_129_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_129[86];
extern NJS_MODEL wild_canyon_2p_ginja_scene_129_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_129;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_19[1];
extern Sint16 wild_canyon_2p_ginja_scene_130_model_mesh_sets_polygon_indices[196];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_130_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_130[89];
extern NJS_MODEL wild_canyon_2p_ginja_scene_130_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_130;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_20[1];
extern Sint16 wild_canyon_2p_ginja_scene_131_model_mesh_sets_polygon_indices[196];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_131_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_131[89];
extern NJS_MODEL wild_canyon_2p_ginja_scene_131_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_131;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_21[1];
extern Sint16 wild_canyon_2p_ginja_scene_132_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_132_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_132[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_132_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_132;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_22[1];
extern Sint16 wild_canyon_2p_ginja_scene_133_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_133_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_133[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_133_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_133;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_23[1];
extern Sint16 wild_canyon_2p_ginja_scene_134_model_mesh_sets_polygon_indices[34];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_134_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_134[28];
extern NJS_MODEL wild_canyon_2p_ginja_scene_134_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_134;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_24[1];
extern Sint16 wild_canyon_2p_ginja_scene_135_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_135_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_135[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_135_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_135;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_25[1];
extern Sint16 wild_canyon_2p_ginja_scene_136_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_136_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_136[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_136_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_136;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_26[1];
extern Sint16 wild_canyon_2p_ginja_scene_137_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_137_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_137[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_137_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_137;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_27[1];
extern Sint16 wild_canyon_2p_ginja_scene_138_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_138_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_138[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_138_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_138;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_28[1];
extern Sint16 wild_canyon_2p_ginja_scene_139_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_139_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_139[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_139_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_139;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_29[1];
extern Sint16 wild_canyon_2p_ginja_scene_140_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_140_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_140[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_140_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_140;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_30[1];
extern Sint16 wild_canyon_2p_ginja_scene_model_02_mesh_sets_polygon_indices[54];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_model_02_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_141[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_model_02;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_141;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_31[1];
extern Sint16 wild_canyon_2p_ginja_scene_142_model_mesh_sets_polygon_indices[52];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_142_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_142[32];
extern NJS_MODEL wild_canyon_2p_ginja_scene_142_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_142;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_32[1];
extern Sint16 wild_canyon_2p_ginja_scene_143_model_mesh_sets_polygon_indices[52];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_143_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_143[32];
extern NJS_MODEL wild_canyon_2p_ginja_scene_143_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_143;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_33[1];
extern Sint16 wild_canyon_2p_ginja_scene_144_model_mesh_sets_polygon_indices[12];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_144_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_144[8];
extern NJS_MODEL wild_canyon_2p_ginja_scene_144_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_144;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_34[1];
extern Sint16 wild_canyon_2p_ginja_scene_145_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_145_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_145[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_145_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_145;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_35[1];
extern Sint16 wild_canyon_2p_ginja_scene_146_model_mesh_sets_polygon_indices[46];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_146_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_146[24];
extern NJS_MODEL wild_canyon_2p_ginja_scene_146_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_146;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_36[1];
extern Sint16 wild_canyon_2p_ginja_scene_147_model_mesh_sets_polygon_indices[102];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_147_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_147[80];
extern NJS_MODEL wild_canyon_2p_ginja_scene_147_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_147;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_37[1];
extern Sint16 wild_canyon_2p_ginja_scene_148_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_148_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_148[24];
extern NJS_MODEL wild_canyon_2p_ginja_scene_148_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_148;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_38[1];
extern Sint16 wild_canyon_2p_ginja_scene_149_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_149_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_149[20];
extern NJS_MODEL wild_canyon_2p_ginja_scene_149_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_149;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_39[1];
extern Sint16 wild_canyon_2p_ginja_scene_150_model_mesh_sets_polygon_indices[94];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_150_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_150[43];
extern NJS_MODEL wild_canyon_2p_ginja_scene_150_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_150;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_40[1];
extern Sint16 wild_canyon_2p_ginja_scene_151_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_151_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_151[21];
extern NJS_MODEL wild_canyon_2p_ginja_scene_151_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_151;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_41[1];
extern Sint16 wild_canyon_2p_ginja_scene_152_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_152_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_152[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_152_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_152;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_42[1];
extern Sint16 wild_canyon_2p_ginja_scene_153_model_mesh_sets_polygon_indices[108];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_153_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_153[42];
extern NJS_MODEL wild_canyon_2p_ginja_scene_153_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_153;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_43[1];
extern Sint16 wild_canyon_2p_ginja_scene_154_model_mesh_sets_polygon_indices[72];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_154_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_154[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_154_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_154;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_44[1];
extern Sint16 wild_canyon_2p_ginja_scene_155_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_155_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_155[18];
extern NJS_MODEL wild_canyon_2p_ginja_scene_155_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_155;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_45[1];
extern Sint16 wild_canyon_2p_ginja_scene_156_model_mesh_sets_polygon_indices[82];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_156_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_156[34];
extern NJS_MODEL wild_canyon_2p_ginja_scene_156_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_156;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_46[1];
extern Sint16 wild_canyon_2p_ginja_scene_157_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_157_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_157[22];
extern NJS_MODEL wild_canyon_2p_ginja_scene_157_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_157;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_47[1];
extern Sint16 wild_canyon_2p_ginja_scene_158_model_mesh_sets_polygon_indices[66];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_158_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_158[36];
extern NJS_MODEL wild_canyon_2p_ginja_scene_158_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_158;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_48[1];
extern Sint16 wild_canyon_2p_ginja_scene_159_model_mesh_sets_polygon_indices[66];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_159_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_159[38];
extern NJS_MODEL wild_canyon_2p_ginja_scene_159_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_159;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_49[1];
extern Sint16 wild_canyon_2p_ginja_scene_160_model_mesh_sets_polygon_indices[208];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_160_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_160[88];
extern NJS_MODEL wild_canyon_2p_ginja_scene_160_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_160;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_50[1];
extern Sint16 wild_canyon_2p_ginja_scene_161_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_161_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_161[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_161_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_161;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_51[1];
extern Sint16 wild_canyon_2p_ginja_scene_162_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_162_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_162[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_162_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_162;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_52[1];
extern Sint16 wild_canyon_2p_ginja_scene_163_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_163_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_163[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_163_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_163;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_53[1];
extern Sint16 wild_canyon_2p_ginja_scene_164_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_164_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_164[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_164_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_164;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_54[1];
extern Sint16 wild_canyon_2p_ginja_scene_165_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_165_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_165[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_165_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_165;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_55[1];
extern Sint16 wild_canyon_2p_ginja_scene_166_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_166_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_166[12];
extern NJS_MODEL wild_canyon_2p_ginja_scene_166_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_166;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_56[1];
extern Sint16 wild_canyon_2p_ginja_scene_167_model_mesh_sets_polygon_indices[88];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_167_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_167[37];
extern NJS_MODEL wild_canyon_2p_ginja_scene_167_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_167;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_57[1];
extern Sint16 wild_canyon_2p_ginja_scene_168_model_mesh_sets_polygon_indices[128];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_168_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_168[46];
extern NJS_MODEL wild_canyon_2p_ginja_scene_168_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_168;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_58[1];
extern Sint16 wild_canyon_2p_ginja_scene_169_model_mesh_sets_polygon_indices[50];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_169_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_169[21];
extern NJS_MODEL wild_canyon_2p_ginja_scene_169_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_169;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_59[1];
extern Sint16 wild_canyon_2p_ginja_scene_170_model_mesh_sets_polygon_indices[54];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_170_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_170[21];
extern NJS_MODEL wild_canyon_2p_ginja_scene_170_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_170;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_60[1];
extern Sint16 wild_canyon_2p_ginja_scene_171_model_mesh_sets_polygon_indices[58];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_171_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_171[25];
extern NJS_MODEL wild_canyon_2p_ginja_scene_171_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_171;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_61[1];
extern Sint16 wild_canyon_2p_ginja_scene_172_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_172_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_172[25];
extern NJS_MODEL wild_canyon_2p_ginja_scene_172_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_172;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_62[1];
extern Sint16 wild_canyon_2p_ginja_scene_173_model_mesh_sets_polygon_indices[66];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_173_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_173[29];
extern NJS_MODEL wild_canyon_2p_ginja_scene_173_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_173;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_63[1];
extern Sint16 wild_canyon_2p_ginja_scene_174_model_mesh_sets_polygon_indices[46];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_174_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_174[20];
extern NJS_MODEL wild_canyon_2p_ginja_scene_174_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_174;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_64[1];
extern Sint16 wild_canyon_2p_ginja_scene_175_model_mesh_sets_polygon_indices[126];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_175_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_175[53];
extern NJS_MODEL wild_canyon_2p_ginja_scene_175_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_175;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_65[1];
extern Sint16 wild_canyon_2p_ginja_scene_176_model_mesh_sets_polygon_indices[110];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_176_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_176[44];
extern NJS_MODEL wild_canyon_2p_ginja_scene_176_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_176;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_66[1];
extern Sint16 wild_canyon_2p_ginja_scene_177_model_mesh_sets_polygon_indices[54];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_177_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_177[27];
extern NJS_MODEL wild_canyon_2p_ginja_scene_177_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_177;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_67[1];
extern Sint16 wild_canyon_2p_ginja_scene_178_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_178_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_178[31];
extern NJS_MODEL wild_canyon_2p_ginja_scene_178_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_178;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_68[1];
extern Sint16 wild_canyon_2p_ginja_scene_179_model_mesh_sets_polygon_indices[66];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_179_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_179[30];
extern NJS_MODEL wild_canyon_2p_ginja_scene_179_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_179;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_69[1];
extern Sint16 wild_canyon_2p_ginja_scene_180_model_mesh_sets_polygon_indices[54];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_180_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_180[26];
extern NJS_MODEL wild_canyon_2p_ginja_scene_180_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_180;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_70[1];
extern Sint16 wild_canyon_2p_ginja_scene_181_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_181_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_181[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_181_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_181;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_71[1];
extern Sint16 wild_canyon_2p_ginja_scene_182_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_182_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_182[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_182_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_182;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_72[1];
extern Sint16 wild_canyon_2p_ginja_scene_183_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_183_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_183[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_183_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_183;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_73[1];
extern Sint16 wild_canyon_2p_ginja_scene_184_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_184_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_184[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_184_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_184;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_74[1];
extern Sint16 wild_canyon_2p_ginja_scene_185_model_mesh_sets_polygon_indices[114];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_185_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_185[56];
extern NJS_MODEL wild_canyon_2p_ginja_scene_185_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_185;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_75[1];
extern Sint16 wild_canyon_2p_ginja_scene_186_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_186_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_186[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_186_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_186;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_76[1];
extern Sint16 wild_canyon_2p_ginja_scene_model_03_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_model_03_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_187[4];
extern NJS_MODEL wild_canyon_2p_ginja_scene_model_03;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_187;
extern NJS_MATERIAL wild_canyon_2p_ginja_scene_ninja_materials_77[1];
extern Sint16 wild_canyon_2p_ginja_scene_188_model_mesh_sets_polygon_indices[34];
extern NJS_MESHSET_GC24 wild_canyon_2p_ginja_scene_188_model_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_ginja_scene_points_188[16];
extern NJS_MODEL wild_canyon_2p_ginja_scene_188_model;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_188;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_189;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_190;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_191;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_192;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_193;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_194;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_195;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_196;
extern NJS_OBJECT wild_canyon_2p_ginja_scene_object_197;

char wild_canyon_2p_ginja_dz_balconymoji_tile_name[20] __attribute__((aligned(4))) = "dz_balconymoji_tile";

char wild_canyon_2p_ginja_dz_iron_box_name[12] __attribute__((aligned(4))) = "dz_iron_box";

char wild_canyon_2p_ginja_dz_iron_box2_name[13] __attribute__((aligned(4))) = "dz_iron_box2";

char wild_canyon_2p_ginja_dz_iron_boxeye_name[15] __attribute__((aligned(4))) = "dz_iron_boxeye";

char wild_canyon_2p_ginja_dz_pharaoh_wall_name[16] __attribute__((aligned(4))) = "dz_pharaoh_wall";

char wild_canyon_2p_ginja_dz_pharaohmanface_name[18] __attribute__((aligned(4))) = "dz_pharaohmanface";

char wild_canyon_2p_ginja_dz_pharaohsit_name[14] __attribute__((aligned(4))) = "dz_pharaohsit";

char wild_canyon_2p_ginja_dz_swallpaint_name[14] __attribute__((aligned(4))) = "dz_swallpaint";

char wild_canyon_2p_ginja_kd_nde_hasira1_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira1_vq";

char wild_canyon_2p_ginja_kd_nde_hasira2_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira2_vq";

char wild_canyon_2p_ginja_kd_nde_hasira3_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira3_vq";

char wild_canyon_2p_ginja_kd_nde_hasira4_name[15] __attribute__((aligned(4))) = "kd_nde_hasira4";

char wild_canyon_2p_ginja_kd_nde_hasira5_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira5_vq";

char wild_canyon_2p_ginja_kd_nde_hasira6_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira6_vq";

char wild_canyon_2p_ginja_kd_nde_hasira7_name[15] __attribute__((aligned(4))) = "kd_nde_hasira7";

char wild_canyon_2p_ginja_kd_nde_hasira8_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira8_vq";

char wild_canyon_2p_ginja_kd_nde_hasira9_vq_name[18] __attribute__((aligned(4))) = "kd_nde_hasira9_vq";

char wild_canyon_2p_ginja_kd_nde_ido1_name[12] __attribute__((aligned(4))) = "kd_nde_ido1";

char wild_canyon_2p_ginja_kd_nde_kabe2_vq_name[16] __attribute__((aligned(4))) = "kd_nde_kabe2_vq";

char wild_canyon_2p_ginja_kd_nde_kabe4_vq_name[16] __attribute__((aligned(4))) = "kd_nde_kabe4_vq";

char wild_canyon_2p_ginja_kd_nde_kabe5_vq_name[16] __attribute__((aligned(4))) = "kd_nde_kabe5_vq";

char wild_canyon_2p_ginja_kd_nde_kabe8_vq_name[16] __attribute__((aligned(4))) = "kd_nde_kabe8_vq";

char wild_canyon_2p_ginja_kd_nde_kabepic1_vq_name[19] __attribute__((aligned(4))) = "kd_nde_kabepic1_vq";

char wild_canyon_2p_ginja_kd_nde_kabepic2_vq_name[19] __attribute__((aligned(4))) = "kd_nde_kabepic2_vq";

char wild_canyon_2p_ginja_kd_nde_kabepic3_vq_name[19] __attribute__((aligned(4))) = "kd_nde_kabepic3_vq";

char wild_canyon_2p_ginja_kd_nde_kabepic4_name[16] __attribute__((aligned(4))) = "kd_nde_kabepic4";

char wild_canyon_2p_ginja_kd_nde_yuka1_name[13] __attribute__((aligned(4))) = "kd_nde_yuka1";

char wild_canyon_2p_ginja_kd_nde_yuka2_vq_name[16] __attribute__((aligned(4))) = "kd_nde_yuka2_vq";

char wild_canyon_2p_ginja_kd_wc_gc051_name[12] __attribute__((aligned(4))) = "kd_wc_gc051";

char wild_canyon_2p_ginja_kd_wc_gc052_name[12] __attribute__((aligned(4))) = "kd_wc_gc052";

char wild_canyon_2p_ginja_kd_sphinx_face1_name[16] __attribute__((aligned(4))) = "kd_sphinx_face1";

NJS_TEXNAME wild_canyon_2p_ginja_scene_texture_names[31] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_texture_names.inc"
    { wild_canyon_2p_ginja_scene_texture_names_fields_0(wild_canyon_2p_ginja_dz_balconymoji_tile_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_1(wild_canyon_2p_ginja_dz_iron_box_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_2(wild_canyon_2p_ginja_dz_iron_box2_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_3(wild_canyon_2p_ginja_dz_iron_boxeye_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_4(wild_canyon_2p_ginja_dz_pharaoh_wall_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_5(wild_canyon_2p_ginja_dz_pharaohmanface_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_6(wild_canyon_2p_ginja_dz_pharaohsit_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_7(wild_canyon_2p_ginja_dz_swallpaint_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_8(wild_canyon_2p_ginja_kd_nde_hasira1_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_9(wild_canyon_2p_ginja_kd_nde_hasira2_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_10(wild_canyon_2p_ginja_kd_nde_hasira3_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_11(wild_canyon_2p_ginja_kd_nde_hasira4_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_12(wild_canyon_2p_ginja_kd_nde_hasira5_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_13(wild_canyon_2p_ginja_kd_nde_hasira6_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_14(wild_canyon_2p_ginja_kd_nde_hasira7_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_15(wild_canyon_2p_ginja_kd_nde_hasira8_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_16(wild_canyon_2p_ginja_kd_nde_hasira9_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_17(wild_canyon_2p_ginja_kd_nde_ido1_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_18(wild_canyon_2p_ginja_kd_nde_kabe2_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_19(wild_canyon_2p_ginja_kd_nde_kabe4_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_20(wild_canyon_2p_ginja_kd_nde_kabe5_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_21(wild_canyon_2p_ginja_kd_nde_kabe8_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_22(wild_canyon_2p_ginja_kd_nde_kabepic1_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_23(wild_canyon_2p_ginja_kd_nde_kabepic2_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_24(wild_canyon_2p_ginja_kd_nde_kabepic3_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_25(wild_canyon_2p_ginja_kd_nde_kabepic4_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_26(wild_canyon_2p_ginja_kd_nde_yuka1_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_27(wild_canyon_2p_ginja_kd_nde_yuka2_vq_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_28(wild_canyon_2p_ginja_kd_wc_gc051_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_29(wild_canyon_2p_ginja_kd_wc_gc052_name) },
    { wild_canyon_2p_ginja_scene_texture_names_fields_30(wild_canyon_2p_ginja_kd_sphinx_face1_name) },
};

NJS_TEXLIST wild_canyon_2p_ginja_scene_texture_list = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_texture_list.inc"
    wild_canyon_2p_ginja_scene_texture_list_fields_0(wild_canyon_2p_ginja_scene_texture_names)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_01[12] = {
ASSET_wild_canyon_2p_ginja_scene_points_01
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_01[12] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_01
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_01[24] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_01
};

GJS_ARRAY wild_canyon_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_01_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_01_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_01) },
    { wild_canyon_2p_ginja_scene_01_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_01) },
    { wild_canyon_2p_ginja_scene_01_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_01) },
    { wild_canyon_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_01
};

Uint8 wild_canyon_2p_ginja_scene_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_01_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_01_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_01_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_01, wild_canyon_2p_ginja_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_01_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_01_model.inc"
    wild_canyon_2p_ginja_scene_01_model_fields_0(wild_canyon_2p_ginja_scene_01_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_01 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_01.inc"
    wild_canyon_2p_ginja_scene_object_01_fields_0(&wild_canyon_2p_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_02[131] = {
ASSET_wild_canyon_2p_ginja_scene_points_02
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_02[131] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_02
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_02[316] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_02
};

GJS_ARRAY wild_canyon_2p_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_02_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_02_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_02) },
    { wild_canyon_2p_ginja_scene_02_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_02) },
    { wild_canyon_2p_ginja_scene_02_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_02) },
    { wild_canyon_2p_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_02[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_02
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_03[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_03
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_04[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_04
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_05[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_06[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_06
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_07[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_08
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_09[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_09
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_10[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_10
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_06
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_07
};

Uint8 wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_08[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_08
};

GJS_MESHSET wild_canyon_2p_ginja_scene_02_opaque_mesh_sets[9] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_02_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_02, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_03, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_04, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_05, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_06, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_07, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_08, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_06) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_7(wild_canyon_2p_ginja_scene_ginja_materials_09, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_07) },
    { wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_fields_8(wild_canyon_2p_ginja_scene_ginja_materials_10, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_02_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_02_model.inc"
    wild_canyon_2p_ginja_scene_02_model_fields_0(wild_canyon_2p_ginja_scene_02_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_02 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_02.inc"
    wild_canyon_2p_ginja_scene_object_02_fields_0(&wild_canyon_2p_ginja_scene_02_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_03[138] = {
ASSET_wild_canyon_2p_ginja_scene_points_03
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_03[138] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_03
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_03[318] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_03
};

GJS_ARRAY wild_canyon_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_03_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_03_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_03) },
    { wild_canyon_2p_ginja_scene_03_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_03) },
    { wild_canyon_2p_ginja_scene_03_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_03) },
    { wild_canyon_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_11[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_12[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_12
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_13[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_14[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_15[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_15
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_16[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_16
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_17[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_17
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_18[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_18
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_06
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_07
};

Uint8 wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_08[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_08
};

GJS_MESHSET wild_canyon_2p_ginja_scene_03_opaque_mesh_sets[9] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_03_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_11, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_12, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_13, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_14, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_15, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_5(NULL, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_16, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_06) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_7(wild_canyon_2p_ginja_scene_ginja_materials_17, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_07) },
    { wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_fields_8(wild_canyon_2p_ginja_scene_ginja_materials_18, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_03_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_03_model.inc"
    wild_canyon_2p_ginja_scene_03_model_fields_0(wild_canyon_2p_ginja_scene_03_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_03 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_03.inc"
    wild_canyon_2p_ginja_scene_object_03_fields_0(&wild_canyon_2p_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_04[143] = {
ASSET_wild_canyon_2p_ginja_scene_points_04
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_04[143] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_04
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_04[318] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_04
};

GJS_ARRAY wild_canyon_2p_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_04_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_04_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_04) },
    { wild_canyon_2p_ginja_scene_04_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_04) },
    { wild_canyon_2p_ginja_scene_04_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_04) },
    { wild_canyon_2p_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_19[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_19
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_20[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_20
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_21[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_21
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_22[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_22
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_23[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_23
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_24[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_24
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_25[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_25
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_26[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_26
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_06
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_07
};

Uint8 wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_08[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_08
};

GJS_MESHSET wild_canyon_2p_ginja_scene_04_opaque_mesh_sets[9] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_04_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_19, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_20, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_21, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_22, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_23, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_5(NULL, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_24, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_06) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_7(wild_canyon_2p_ginja_scene_ginja_materials_25, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_07) },
    { wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_fields_8(wild_canyon_2p_ginja_scene_ginja_materials_26, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_04_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_04_model.inc"
    wild_canyon_2p_ginja_scene_04_model_fields_0(wild_canyon_2p_ginja_scene_04_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_04 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_04.inc"
    wild_canyon_2p_ginja_scene_object_04_fields_0(&wild_canyon_2p_ginja_scene_04_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_05[31] = {
ASSET_wild_canyon_2p_ginja_scene_points_05
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_05[31] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_05
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_05[53] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_05
};

GJS_ARRAY wild_canyon_2p_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_05_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_05_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_05) },
    { wild_canyon_2p_ginja_scene_05_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_05) },
    { wild_canyon_2p_ginja_scene_05_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_05) },
    { wild_canyon_2p_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_27[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_27
};

Uint8 wild_canyon_2p_ginja_scene_05_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_05_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_05_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_05_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_05_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_27, wild_canyon_2p_ginja_scene_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_05_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_05_model.inc"
    wild_canyon_2p_ginja_scene_05_model_fields_0(wild_canyon_2p_ginja_scene_05_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_05 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_05.inc"
    wild_canyon_2p_ginja_scene_object_05_fields_0(&wild_canyon_2p_ginja_scene_05_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_06[13] = {
ASSET_wild_canyon_2p_ginja_scene_points_06
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_06[13] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_06
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_06[26] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_06
};

GJS_ARRAY wild_canyon_2p_ginja_scene_06_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_06_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_06_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_06) },
    { wild_canyon_2p_ginja_scene_06_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_06) },
    { wild_canyon_2p_ginja_scene_06_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_06) },
    { wild_canyon_2p_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_28[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_28
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_29[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_29
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_30[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_30
};

Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_06_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_06_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_28, wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_29, wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_30, wild_canyon_2p_ginja_scene_06_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_06_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_06_model.inc"
    wild_canyon_2p_ginja_scene_06_model_fields_0(wild_canyon_2p_ginja_scene_06_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_06 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_06.inc"
    wild_canyon_2p_ginja_scene_object_06_fields_0(&wild_canyon_2p_ginja_scene_06_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_07[13] = {
ASSET_wild_canyon_2p_ginja_scene_points_07
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_07[13] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_07
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_07[26] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_07
};

GJS_ARRAY wild_canyon_2p_ginja_scene_07_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_07_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_07_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_07) },
    { wild_canyon_2p_ginja_scene_07_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_07) },
    { wild_canyon_2p_ginja_scene_07_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_07) },
    { wild_canyon_2p_ginja_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_31[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_31
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_32[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_32
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_33[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_33
};

Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_07_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_07_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_31, wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_32, wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_33, wild_canyon_2p_ginja_scene_07_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_07_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_07_model.inc"
    wild_canyon_2p_ginja_scene_07_model_fields_0(wild_canyon_2p_ginja_scene_07_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_07 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_07.inc"
    wild_canyon_2p_ginja_scene_object_07_fields_0(&wild_canyon_2p_ginja_scene_07_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_08[13] = {
ASSET_wild_canyon_2p_ginja_scene_points_08
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_08[13] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_08
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_08[26] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_08
};

GJS_ARRAY wild_canyon_2p_ginja_scene_08_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_08_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_08_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_08) },
    { wild_canyon_2p_ginja_scene_08_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_08) },
    { wild_canyon_2p_ginja_scene_08_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_08) },
    { wild_canyon_2p_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_34[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_34
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_35[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_35
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_36[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_36
};

Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_08_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_08_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_34, wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_35, wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_36, wild_canyon_2p_ginja_scene_08_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_08_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_08_model.inc"
    wild_canyon_2p_ginja_scene_08_model_fields_0(wild_canyon_2p_ginja_scene_08_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_08 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_08.inc"
    wild_canyon_2p_ginja_scene_object_08_fields_0(&wild_canyon_2p_ginja_scene_08_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_09[132] = {
ASSET_wild_canyon_2p_ginja_scene_points_09
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_09[132] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_09
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_09[318] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_09
};

GJS_ARRAY wild_canyon_2p_ginja_scene_09_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_09_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_09_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_09) },
    { wild_canyon_2p_ginja_scene_09_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_09) },
    { wild_canyon_2p_ginja_scene_09_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_09) },
    { wild_canyon_2p_ginja_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_37[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_37
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_38[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_38
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_39[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_39
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_40[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_40
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_41[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_41
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_42[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_42
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_43[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_43
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_44[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_44
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_45[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_45
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_06
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_07[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_07
};

Uint8 wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_08[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_08
};

GJS_MESHSET wild_canyon_2p_ginja_scene_09_opaque_mesh_sets[9] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_09_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_37, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_38, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_39, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_40, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_41, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_42, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_43, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_06) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_7(wild_canyon_2p_ginja_scene_ginja_materials_44, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_07) },
    { wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_fields_8(wild_canyon_2p_ginja_scene_ginja_materials_45, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_09_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_09_model.inc"
    wild_canyon_2p_ginja_scene_09_model_fields_0(wild_canyon_2p_ginja_scene_09_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_09 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_09.inc"
    wild_canyon_2p_ginja_scene_object_09_fields_0(&wild_canyon_2p_ginja_scene_09_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_10[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_10
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_10[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_10
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_10[8] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_10
};

GJS_ARRAY wild_canyon_2p_ginja_scene_10_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_10_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_10_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_10) },
    { wild_canyon_2p_ginja_scene_10_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_10) },
    { wild_canyon_2p_ginja_scene_10_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_10) },
    { wild_canyon_2p_ginja_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_46[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_46
};

Uint8 wild_canyon_2p_ginja_scene_10_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_10_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_10_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_10_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_46, wild_canyon_2p_ginja_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_10_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_10_model.inc"
    wild_canyon_2p_ginja_scene_10_model_fields_0(wild_canyon_2p_ginja_scene_10_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_10 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_10.inc"
    wild_canyon_2p_ginja_scene_object_10_fields_0(&wild_canyon_2p_ginja_scene_10_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_11[8] = {
ASSET_wild_canyon_2p_ginja_scene_points_11
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_11[8] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_11
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_11[10] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_11
};

GJS_ARRAY wild_canyon_2p_ginja_scene_11_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_11_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_11_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_11) },
    { wild_canyon_2p_ginja_scene_11_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_11) },
    { wild_canyon_2p_ginja_scene_11_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_11) },
    { wild_canyon_2p_ginja_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_47[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_47
};

Uint8 wild_canyon_2p_ginja_scene_11_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_11_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_11_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_11_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_11_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_47, wild_canyon_2p_ginja_scene_11_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_11_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_11_model.inc"
    wild_canyon_2p_ginja_scene_11_model_fields_0(wild_canyon_2p_ginja_scene_11_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_11 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_11.inc"
    wild_canyon_2p_ginja_scene_object_11_fields_0(&wild_canyon_2p_ginja_scene_11_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_12[85] = {
ASSET_wild_canyon_2p_ginja_scene_points_12
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_12[85] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_12
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_12[178] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_12
};

GJS_ARRAY wild_canyon_2p_ginja_scene_12_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_12_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_12_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_12) },
    { wild_canyon_2p_ginja_scene_12_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_12) },
    { wild_canyon_2p_ginja_scene_12_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_12) },
    { wild_canyon_2p_ginja_scene_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_48[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_48
};

Uint8 wild_canyon_2p_ginja_scene_12_opaque_mesh_sets_display_list[640] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_12_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_12_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_12_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_12_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_48, wild_canyon_2p_ginja_scene_12_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_12_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_12_model.inc"
    wild_canyon_2p_ginja_scene_12_model_fields_0(wild_canyon_2p_ginja_scene_12_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_12 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_12.inc"
    wild_canyon_2p_ginja_scene_object_12_fields_0(&wild_canyon_2p_ginja_scene_12_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_13[31] = {
ASSET_wild_canyon_2p_ginja_scene_points_13
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_13[31] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_13
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_13[54] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_13
};

GJS_ARRAY wild_canyon_2p_ginja_scene_13_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_13_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_13_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_13) },
    { wild_canyon_2p_ginja_scene_13_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_13) },
    { wild_canyon_2p_ginja_scene_13_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_13) },
    { wild_canyon_2p_ginja_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_49[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_49
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_50[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_50
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_51[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_51
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_52[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_52
};

Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_ginja_scene_13_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_13_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_49, wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_50, wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_51, wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_52, wild_canyon_2p_ginja_scene_13_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_13_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_13_model.inc"
    wild_canyon_2p_ginja_scene_13_model_fields_0(wild_canyon_2p_ginja_scene_13_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_13 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_13.inc"
    wild_canyon_2p_ginja_scene_object_13_fields_0(&wild_canyon_2p_ginja_scene_13_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_14[33] = {
ASSET_wild_canyon_2p_ginja_scene_points_14
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_14[33] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_14
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_14[54] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_14
};

GJS_ARRAY wild_canyon_2p_ginja_scene_14_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_14_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_14_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_14) },
    { wild_canyon_2p_ginja_scene_14_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_14) },
    { wild_canyon_2p_ginja_scene_14_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_14) },
    { wild_canyon_2p_ginja_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_53[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_53
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_54[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_54
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_55[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_55
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_56[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_56
};

Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_ginja_scene_14_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_14_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_53, wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_54, wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_55, wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_56, wild_canyon_2p_ginja_scene_14_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_14_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_14_model.inc"
    wild_canyon_2p_ginja_scene_14_model_fields_0(wild_canyon_2p_ginja_scene_14_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_14 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_14.inc"
    wild_canyon_2p_ginja_scene_object_14_fields_0(&wild_canyon_2p_ginja_scene_14_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_15[35] = {
ASSET_wild_canyon_2p_ginja_scene_points_15
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_15[35] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_15
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_15[54] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_15
};

GJS_ARRAY wild_canyon_2p_ginja_scene_15_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_15_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_15_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_15) },
    { wild_canyon_2p_ginja_scene_15_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_15) },
    { wild_canyon_2p_ginja_scene_15_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_15) },
    { wild_canyon_2p_ginja_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_57[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_57
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_58[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_58
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_59[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_59
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_60[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_60
};

Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_ginja_scene_15_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_15_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_57, wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_58, wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_59, wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_60, wild_canyon_2p_ginja_scene_15_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_15_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_15_model.inc"
    wild_canyon_2p_ginja_scene_15_model_fields_0(wild_canyon_2p_ginja_scene_15_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_15 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_15.inc"
    wild_canyon_2p_ginja_scene_object_15_fields_0(&wild_canyon_2p_ginja_scene_15_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_16[87] = {
ASSET_wild_canyon_2p_ginja_scene_points_16
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_16[87] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_16
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_16[146] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_16
};

GJS_ARRAY wild_canyon_2p_ginja_scene_16_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_16_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_16_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_16) },
    { wild_canyon_2p_ginja_scene_16_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_16) },
    { wild_canyon_2p_ginja_scene_16_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_16) },
    { wild_canyon_2p_ginja_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_61[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_61
};

Uint8 wild_canyon_2p_ginja_scene_16_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_16_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_16_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_16_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_16_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_61, wild_canyon_2p_ginja_scene_16_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_16_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_16_model.inc"
    wild_canyon_2p_ginja_scene_16_model_fields_0(wild_canyon_2p_ginja_scene_16_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_16 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_16.inc"
    wild_canyon_2p_ginja_scene_object_16_fields_0(&wild_canyon_2p_ginja_scene_16_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_17[23] = {
ASSET_wild_canyon_2p_ginja_scene_points_17
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_17[23] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_17
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_17[38] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_17
};

GJS_ARRAY wild_canyon_2p_ginja_scene_17_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_17_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_17_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_17) },
    { wild_canyon_2p_ginja_scene_17_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_17) },
    { wild_canyon_2p_ginja_scene_17_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_17) },
    { wild_canyon_2p_ginja_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_62[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_62
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_63[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_63
};

Uint8 wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_17_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_17_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_62, wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_63, wild_canyon_2p_ginja_scene_17_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_17_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_17_model.inc"
    wild_canyon_2p_ginja_scene_17_model_fields_0(wild_canyon_2p_ginja_scene_17_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_17 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_17.inc"
    wild_canyon_2p_ginja_scene_object_17_fields_0(&wild_canyon_2p_ginja_scene_17_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_18[23] = {
ASSET_wild_canyon_2p_ginja_scene_points_18
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_18[23] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_18
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_18[38] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_18
};

GJS_ARRAY wild_canyon_2p_ginja_scene_18_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_18_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_18_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_18) },
    { wild_canyon_2p_ginja_scene_18_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_18) },
    { wild_canyon_2p_ginja_scene_18_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_18) },
    { wild_canyon_2p_ginja_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_64[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_64
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_65[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_65
};

Uint8 wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_18_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_18_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_64, wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_65, wild_canyon_2p_ginja_scene_18_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_18_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_18_model.inc"
    wild_canyon_2p_ginja_scene_18_model_fields_0(wild_canyon_2p_ginja_scene_18_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_18 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_18.inc"
    wild_canyon_2p_ginja_scene_object_18_fields_0(&wild_canyon_2p_ginja_scene_18_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_19[23] = {
ASSET_wild_canyon_2p_ginja_scene_points_19
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_19[23] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_19
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_19[38] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_19
};

GJS_ARRAY wild_canyon_2p_ginja_scene_19_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_19_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_19_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_19) },
    { wild_canyon_2p_ginja_scene_19_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_19) },
    { wild_canyon_2p_ginja_scene_19_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_19) },
    { wild_canyon_2p_ginja_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_66[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_66
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_67[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_67
};

Uint8 wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_19_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_19_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_66, wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_67, wild_canyon_2p_ginja_scene_19_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_19_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_19_model.inc"
    wild_canyon_2p_ginja_scene_19_model_fields_0(wild_canyon_2p_ginja_scene_19_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_19 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_19.inc"
    wild_canyon_2p_ginja_scene_object_19_fields_0(&wild_canyon_2p_ginja_scene_19_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_20[18] = {
ASSET_wild_canyon_2p_ginja_scene_points_20
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_20[18] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_20
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_20[24] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_20
};

GJS_ARRAY wild_canyon_2p_ginja_scene_20_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_20_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_20_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_20) },
    { wild_canyon_2p_ginja_scene_20_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_20) },
    { wild_canyon_2p_ginja_scene_20_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_20) },
    { wild_canyon_2p_ginja_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_68[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_68
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_69[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_69
};

Uint8 wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_20_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_20_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_68, wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_69, wild_canyon_2p_ginja_scene_20_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_20_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_20_model.inc"
    wild_canyon_2p_ginja_scene_20_model_fields_0(wild_canyon_2p_ginja_scene_20_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_20_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_20 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_20.inc"
    wild_canyon_2p_ginja_scene_object_20_fields_0(&wild_canyon_2p_ginja_scene_20_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_21[16] = {
ASSET_wild_canyon_2p_ginja_scene_points_21
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_21[16] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_21
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_21[22] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_21
};

GJS_ARRAY wild_canyon_2p_ginja_scene_21_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_21_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_21_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_21) },
    { wild_canyon_2p_ginja_scene_21_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_21) },
    { wild_canyon_2p_ginja_scene_21_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_21) },
    { wild_canyon_2p_ginja_scene_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_70[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_70
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_71[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_71
};

Uint8 wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_21_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_21_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_70, wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_71, wild_canyon_2p_ginja_scene_21_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_21_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_21_model.inc"
    wild_canyon_2p_ginja_scene_21_model_fields_0(wild_canyon_2p_ginja_scene_21_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_21_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_21 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_21.inc"
    wild_canyon_2p_ginja_scene_object_21_fields_0(&wild_canyon_2p_ginja_scene_21_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_22[8] = {
ASSET_wild_canyon_2p_ginja_scene_points_22
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_22[8] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_22
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_22[8] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_22
};

GJS_ARRAY wild_canyon_2p_ginja_scene_22_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_22_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_22_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_22) },
    { wild_canyon_2p_ginja_scene_22_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_22) },
    { wild_canyon_2p_ginja_scene_22_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_22) },
    { wild_canyon_2p_ginja_scene_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_72[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_72
};

Uint8 wild_canyon_2p_ginja_scene_22_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_22_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_22_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_22_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_22_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_72, wild_canyon_2p_ginja_scene_22_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_22_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_22_model.inc"
    wild_canyon_2p_ginja_scene_22_model_fields_0(wild_canyon_2p_ginja_scene_22_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_22_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_22 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_22.inc"
    wild_canyon_2p_ginja_scene_object_22_fields_0(&wild_canyon_2p_ginja_scene_22_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_23[8] = {
ASSET_wild_canyon_2p_ginja_scene_points_23
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_23[8] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_23
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_23[8] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_23
};

GJS_ARRAY wild_canyon_2p_ginja_scene_23_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_23_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_23_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_23) },
    { wild_canyon_2p_ginja_scene_23_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_23) },
    { wild_canyon_2p_ginja_scene_23_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_23) },
    { wild_canyon_2p_ginja_scene_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_73[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_73
};

Uint8 wild_canyon_2p_ginja_scene_23_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_23_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_23_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_23_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_23_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_73, wild_canyon_2p_ginja_scene_23_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_23_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_23_model.inc"
    wild_canyon_2p_ginja_scene_23_model_fields_0(wild_canyon_2p_ginja_scene_23_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_23_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_23 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_23.inc"
    wild_canyon_2p_ginja_scene_object_23_fields_0(&wild_canyon_2p_ginja_scene_23_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_24[37] = {
ASSET_wild_canyon_2p_ginja_scene_points_24
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_24[37] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_24
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_24[50] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_24
};

GJS_ARRAY wild_canyon_2p_ginja_scene_24_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_24_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_24_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_24) },
    { wild_canyon_2p_ginja_scene_24_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_24) },
    { wild_canyon_2p_ginja_scene_24_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_24) },
    { wild_canyon_2p_ginja_scene_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_74[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_74
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_75[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_75
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_76[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_76
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_77[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_77
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_78[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_78
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_79[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_79
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_80[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_80
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_06
};

GJS_MESHSET wild_canyon_2p_ginja_scene_24_opaque_mesh_sets[7] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_24_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_74, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_75, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_76, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_77, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_78, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_79, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_80, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_24_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_24_model.inc"
    wild_canyon_2p_ginja_scene_24_model_fields_0(wild_canyon_2p_ginja_scene_24_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_24_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_24 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_24.inc"
    wild_canyon_2p_ginja_scene_object_24_fields_0(&wild_canyon_2p_ginja_scene_24_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_25[37] = {
ASSET_wild_canyon_2p_ginja_scene_points_25
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_25[37] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_25
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_25[50] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_25
};

GJS_ARRAY wild_canyon_2p_ginja_scene_25_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_25_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_25_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_25) },
    { wild_canyon_2p_ginja_scene_25_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_25) },
    { wild_canyon_2p_ginja_scene_25_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_25) },
    { wild_canyon_2p_ginja_scene_25_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_81[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_81
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_82[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_82
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_83[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_83
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_84[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_84
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_85[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_85
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_86[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_86
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_87[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_87
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_05
};

Uint8 wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_06
};

GJS_MESHSET wild_canyon_2p_ginja_scene_25_opaque_mesh_sets[7] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_25_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_81, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_82, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_83, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_84, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_85, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_86, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_05) },
    { wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_fields_6(wild_canyon_2p_ginja_scene_ginja_materials_87, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_25_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_25_model.inc"
    wild_canyon_2p_ginja_scene_25_model_fields_0(wild_canyon_2p_ginja_scene_25_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_25_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_25 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_25.inc"
    wild_canyon_2p_ginja_scene_object_25_fields_0(&wild_canyon_2p_ginja_scene_25_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_26[16] = {
ASSET_wild_canyon_2p_ginja_scene_points_26
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_26[16] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_26
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_26[21] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_26
};

GJS_ARRAY wild_canyon_2p_ginja_scene_26_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_26_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_26_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_26) },
    { wild_canyon_2p_ginja_scene_26_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_26) },
    { wild_canyon_2p_ginja_scene_26_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_26) },
    { wild_canyon_2p_ginja_scene_26_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_88[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_88
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_89[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_89
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_90[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_90
};

Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_26_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_26_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_88, wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_89, wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_90, wild_canyon_2p_ginja_scene_26_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_26_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_26_model.inc"
    wild_canyon_2p_ginja_scene_26_model_fields_0(wild_canyon_2p_ginja_scene_26_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_26_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_26 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_26.inc"
    wild_canyon_2p_ginja_scene_object_26_fields_0(&wild_canyon_2p_ginja_scene_26_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_27[16] = {
ASSET_wild_canyon_2p_ginja_scene_points_27
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_27[16] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_27
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_27[21] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_27
};

GJS_ARRAY wild_canyon_2p_ginja_scene_27_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_27_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_27_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_27) },
    { wild_canyon_2p_ginja_scene_27_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_27) },
    { wild_canyon_2p_ginja_scene_27_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_27) },
    { wild_canyon_2p_ginja_scene_27_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_91[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_91
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_92[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_92
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_93[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_93
};

Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_27_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_27_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_91, wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_92, wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_93, wild_canyon_2p_ginja_scene_27_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_27_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_27_model.inc"
    wild_canyon_2p_ginja_scene_27_model_fields_0(wild_canyon_2p_ginja_scene_27_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_27_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_27 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_27.inc"
    wild_canyon_2p_ginja_scene_object_27_fields_0(&wild_canyon_2p_ginja_scene_27_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_28[42] = {
ASSET_wild_canyon_2p_ginja_scene_points_28
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_28[42] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_28
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_28[88] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_28
};

GJS_ARRAY wild_canyon_2p_ginja_scene_28_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_28_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_28_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_28) },
    { wild_canyon_2p_ginja_scene_28_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_28) },
    { wild_canyon_2p_ginja_scene_28_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_28) },
    { wild_canyon_2p_ginja_scene_28_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_94[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_94
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_95[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_95
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_96[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_96
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_97[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_97
};

Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_04
};

GJS_MESHSET wild_canyon_2p_ginja_scene_28_opaque_mesh_sets[5] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_28_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_94, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_95, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_96, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_97, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_28_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_28_model.inc"
    wild_canyon_2p_ginja_scene_28_model_fields_0(wild_canyon_2p_ginja_scene_28_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_28_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_28 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_28.inc"
    wild_canyon_2p_ginja_scene_object_28_fields_0(&wild_canyon_2p_ginja_scene_28_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_29[15] = {
ASSET_wild_canyon_2p_ginja_scene_points_29
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_29[15] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_29
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_29[19] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_29
};

GJS_ARRAY wild_canyon_2p_ginja_scene_29_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_29_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_29_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_29) },
    { wild_canyon_2p_ginja_scene_29_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_29) },
    { wild_canyon_2p_ginja_scene_29_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_29) },
    { wild_canyon_2p_ginja_scene_29_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_98[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_98
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_99[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_99
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_100[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_100
};

Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_29_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_29_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_98, wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_99, wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_100, wild_canyon_2p_ginja_scene_29_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_29_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_29_model.inc"
    wild_canyon_2p_ginja_scene_29_model_fields_0(wild_canyon_2p_ginja_scene_29_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_29_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_29 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_29.inc"
    wild_canyon_2p_ginja_scene_object_29_fields_0(&wild_canyon_2p_ginja_scene_29_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_30[47] = {
ASSET_wild_canyon_2p_ginja_scene_points_30
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_30[47] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_30
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_30[100] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_30
};

GJS_ARRAY wild_canyon_2p_ginja_scene_30_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_30_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_30_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_30) },
    { wild_canyon_2p_ginja_scene_30_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_30) },
    { wild_canyon_2p_ginja_scene_30_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_30) },
    { wild_canyon_2p_ginja_scene_30_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_101[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_101
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_102[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_102
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_103[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_103
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_104[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_104
};

Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_04
};

GJS_MESHSET wild_canyon_2p_ginja_scene_30_opaque_mesh_sets[5] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_30_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_101, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_102, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_103, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_104, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_30_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_30_model.inc"
    wild_canyon_2p_ginja_scene_30_model_fields_0(wild_canyon_2p_ginja_scene_30_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_30_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_30 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_30.inc"
    wild_canyon_2p_ginja_scene_object_30_fields_0(&wild_canyon_2p_ginja_scene_30_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_31[15] = {
ASSET_wild_canyon_2p_ginja_scene_points_31
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_31[15] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_31
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_31[17] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_31
};

GJS_ARRAY wild_canyon_2p_ginja_scene_31_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_31_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_31_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_31) },
    { wild_canyon_2p_ginja_scene_31_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_31) },
    { wild_canyon_2p_ginja_scene_31_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_31) },
    { wild_canyon_2p_ginja_scene_31_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_105[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_105
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_106[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_106
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_107[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_107
};

Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_31_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_31_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_105, wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_106, wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_107, wild_canyon_2p_ginja_scene_31_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_31_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_31_model.inc"
    wild_canyon_2p_ginja_scene_31_model_fields_0(wild_canyon_2p_ginja_scene_31_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_31_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_31 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_31.inc"
    wild_canyon_2p_ginja_scene_object_31_fields_0(&wild_canyon_2p_ginja_scene_31_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_32[12] = {
ASSET_wild_canyon_2p_ginja_scene_points_32
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_32[12] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_32
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_32[16] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_32
};

GJS_ARRAY wild_canyon_2p_ginja_scene_32_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_32_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_32_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_32) },
    { wild_canyon_2p_ginja_scene_32_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_32) },
    { wild_canyon_2p_ginja_scene_32_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_32) },
    { wild_canyon_2p_ginja_scene_32_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_108[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_108
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_109[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_109
};

Uint8 wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_32_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_32_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_108, wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_109, wild_canyon_2p_ginja_scene_32_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_32_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_32_model.inc"
    wild_canyon_2p_ginja_scene_32_model_fields_0(wild_canyon_2p_ginja_scene_32_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_32_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_32 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_32.inc"
    wild_canyon_2p_ginja_scene_object_32_fields_0(&wild_canyon_2p_ginja_scene_32_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_33[12] = {
ASSET_wild_canyon_2p_ginja_scene_points_33
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_33[12] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_33
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_33[16] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_33
};

GJS_ARRAY wild_canyon_2p_ginja_scene_33_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_33_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_33_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_33) },
    { wild_canyon_2p_ginja_scene_33_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_33) },
    { wild_canyon_2p_ginja_scene_33_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_33) },
    { wild_canyon_2p_ginja_scene_33_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_110[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_110
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_111[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_111
};

Uint8 wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_33_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_33_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_110, wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_111, wild_canyon_2p_ginja_scene_33_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_33_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_33_model.inc"
    wild_canyon_2p_ginja_scene_33_model_fields_0(wild_canyon_2p_ginja_scene_33_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_33_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_33 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_33.inc"
    wild_canyon_2p_ginja_scene_object_33_fields_0(&wild_canyon_2p_ginja_scene_33_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_34[61] = {
ASSET_wild_canyon_2p_ginja_scene_points_34
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_34[61] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_34
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_34[104] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_34
};

GJS_ARRAY wild_canyon_2p_ginja_scene_34_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_34_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_34_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_34) },
    { wild_canyon_2p_ginja_scene_34_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_34) },
    { wild_canyon_2p_ginja_scene_34_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_34) },
    { wild_canyon_2p_ginja_scene_34_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_112[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_112
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_113[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_113
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_114[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_114
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_115[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_115
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_116[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_116
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_05
};

GJS_MESHSET wild_canyon_2p_ginja_scene_34_opaque_mesh_sets[6] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_34_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_112, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_113, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_114, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_115, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_4(NULL, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_116, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_34_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_34_model.inc"
    wild_canyon_2p_ginja_scene_34_model_fields_0(wild_canyon_2p_ginja_scene_34_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_34_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_34 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_34.inc"
    wild_canyon_2p_ginja_scene_object_34_fields_0(&wild_canyon_2p_ginja_scene_34_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_35[67] = {
ASSET_wild_canyon_2p_ginja_scene_points_35
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_35[67] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_35
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_35[92] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_35
};

GJS_ARRAY wild_canyon_2p_ginja_scene_35_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_35_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_35_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_35) },
    { wild_canyon_2p_ginja_scene_35_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_35) },
    { wild_canyon_2p_ginja_scene_35_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_35) },
    { wild_canyon_2p_ginja_scene_35_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_117[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_117
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_118[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_118
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_119[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_119
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_120[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_120
};

Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_04
};

GJS_MESHSET wild_canyon_2p_ginja_scene_35_opaque_mesh_sets[5] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_35_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_117, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_118, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_119, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_120, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_35_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_35_model.inc"
    wild_canyon_2p_ginja_scene_35_model_fields_0(wild_canyon_2p_ginja_scene_35_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_35_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_35 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_35.inc"
    wild_canyon_2p_ginja_scene_object_35_fields_0(&wild_canyon_2p_ginja_scene_35_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_36[18] = {
ASSET_wild_canyon_2p_ginja_scene_points_36
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_36[18] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_36
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_36[30] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_36
};

GJS_ARRAY wild_canyon_2p_ginja_scene_36_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_36_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_36_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_36) },
    { wild_canyon_2p_ginja_scene_36_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_36) },
    { wild_canyon_2p_ginja_scene_36_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_36) },
    { wild_canyon_2p_ginja_scene_36_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_121[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_121
};

Uint8 wild_canyon_2p_ginja_scene_36_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_36_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_36_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_36_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_36_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_121, wild_canyon_2p_ginja_scene_36_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_36_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_36_model.inc"
    wild_canyon_2p_ginja_scene_36_model_fields_0(wild_canyon_2p_ginja_scene_36_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_36_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_36 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_36.inc"
    wild_canyon_2p_ginja_scene_object_36_fields_0(&wild_canyon_2p_ginja_scene_36_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_37[12] = {
ASSET_wild_canyon_2p_ginja_scene_points_37
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_37[12] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_37
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_37[22] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_37
};

GJS_ARRAY wild_canyon_2p_ginja_scene_37_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_37_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_37_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_37) },
    { wild_canyon_2p_ginja_scene_37_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_37) },
    { wild_canyon_2p_ginja_scene_37_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_37) },
    { wild_canyon_2p_ginja_scene_37_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_122[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_122
};

Uint8 wild_canyon_2p_ginja_scene_37_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_37_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_37_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_37_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_37_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_122, wild_canyon_2p_ginja_scene_37_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_37_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_37_model.inc"
    wild_canyon_2p_ginja_scene_37_model_fields_0(wild_canyon_2p_ginja_scene_37_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_37_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_37 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_37.inc"
    wild_canyon_2p_ginja_scene_object_37_fields_0(&wild_canyon_2p_ginja_scene_37_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_38[24] = {
ASSET_wild_canyon_2p_ginja_scene_points_38
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_38[24] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_38
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_38[38] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_38
};

GJS_ARRAY wild_canyon_2p_ginja_scene_38_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_38_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_38_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_38) },
    { wild_canyon_2p_ginja_scene_38_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_38) },
    { wild_canyon_2p_ginja_scene_38_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_38) },
    { wild_canyon_2p_ginja_scene_38_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_123[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_123
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_124[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_124
};

Uint8 wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_38_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_38_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_123, wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_124, wild_canyon_2p_ginja_scene_38_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_38_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_38_model.inc"
    wild_canyon_2p_ginja_scene_38_model_fields_0(wild_canyon_2p_ginja_scene_38_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_38_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_38 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_38.inc"
    wild_canyon_2p_ginja_scene_object_38_fields_0(&wild_canyon_2p_ginja_scene_38_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_39[17] = {
ASSET_wild_canyon_2p_ginja_scene_points_39
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_39[17] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_39
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_39[24] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_39
};

GJS_ARRAY wild_canyon_2p_ginja_scene_39_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_39_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_39_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_39) },
    { wild_canyon_2p_ginja_scene_39_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_39) },
    { wild_canyon_2p_ginja_scene_39_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_39) },
    { wild_canyon_2p_ginja_scene_39_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_125[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_125
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_126[2] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_126
};

Uint8 wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list_01
};

GJS_MESHSET wild_canyon_2p_ginja_scene_39_opaque_mesh_sets[2] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_39_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_125, wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_126, wild_canyon_2p_ginja_scene_39_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_39_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_39_model.inc"
    wild_canyon_2p_ginja_scene_39_model_fields_0(wild_canyon_2p_ginja_scene_39_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_39_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_39 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_39.inc"
    wild_canyon_2p_ginja_scene_object_39_fields_0(&wild_canyon_2p_ginja_scene_39_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_40[56] = {
ASSET_wild_canyon_2p_ginja_scene_points_40
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_40[56] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_40
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_40[76] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_40
};

GJS_ARRAY wild_canyon_2p_ginja_scene_40_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_40_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_40_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_40) },
    { wild_canyon_2p_ginja_scene_40_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_40) },
    { wild_canyon_2p_ginja_scene_40_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_40) },
    { wild_canyon_2p_ginja_scene_40_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_127[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_127
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_128[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_128
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_129[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_129
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_130[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_130
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_131[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_131
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_132[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_132
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_03
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_04
};

Uint8 wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_05
};

GJS_MESHSET wild_canyon_2p_ginja_scene_40_opaque_mesh_sets[6] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_40_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_127, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_128, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_2(wild_canyon_2p_ginja_scene_ginja_materials_129, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_130, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_03) },
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_4(wild_canyon_2p_ginja_scene_ginja_materials_131, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_04) },
    { wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_fields_5(wild_canyon_2p_ginja_scene_ginja_materials_132, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_40_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_40_model.inc"
    wild_canyon_2p_ginja_scene_40_model_fields_0(wild_canyon_2p_ginja_scene_40_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_40_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_40 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_40.inc"
    wild_canyon_2p_ginja_scene_object_40_fields_0(&wild_canyon_2p_ginja_scene_40_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_41[13] = {
ASSET_wild_canyon_2p_ginja_scene_points_41
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_41[13] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_41
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_41[26] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_41
};

GJS_ARRAY wild_canyon_2p_ginja_scene_41_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_41_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_41_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_41) },
    { wild_canyon_2p_ginja_scene_41_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_41) },
    { wild_canyon_2p_ginja_scene_41_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_41) },
    { wild_canyon_2p_ginja_scene_41_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_133[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_133
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_134[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_134
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_135[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_135
};

Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_ginja_scene_41_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_41_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_133, wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_134, wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_135, wild_canyon_2p_ginja_scene_41_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_41_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_41_model.inc"
    wild_canyon_2p_ginja_scene_41_model_fields_0(wild_canyon_2p_ginja_scene_41_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_41_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_41 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_41.inc"
    wild_canyon_2p_ginja_scene_object_41_fields_0(&wild_canyon_2p_ginja_scene_41_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_42[13] = {
ASSET_wild_canyon_2p_ginja_scene_points_42
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_42[13] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_42
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_42[26] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_42
};

GJS_ARRAY wild_canyon_2p_ginja_scene_42_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_42_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_42_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_42) },
    { wild_canyon_2p_ginja_scene_42_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_42) },
    { wild_canyon_2p_ginja_scene_42_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_42) },
    { wild_canyon_2p_ginja_scene_42_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_136[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_136
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_137[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_137
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_138[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_138
};

Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_ginja_scene_42_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_42_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_136, wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_137, wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_02) },
    { wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_fields_3(wild_canyon_2p_ginja_scene_ginja_materials_138, wild_canyon_2p_ginja_scene_42_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_42_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_42_model.inc"
    wild_canyon_2p_ginja_scene_42_model_fields_0(wild_canyon_2p_ginja_scene_42_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_42_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_42 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_42.inc"
    wild_canyon_2p_ginja_scene_object_42_fields_0(&wild_canyon_2p_ginja_scene_42_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_43[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_43
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_43[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_43
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_43[6] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_43
};

GJS_ARRAY wild_canyon_2p_ginja_scene_43_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_43_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_43_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_43) },
    { wild_canyon_2p_ginja_scene_43_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_43) },
    { wild_canyon_2p_ginja_scene_43_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_43) },
    { wild_canyon_2p_ginja_scene_43_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_139[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_139
};

Uint8 wild_canyon_2p_ginja_scene_43_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_43_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_43_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_43_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_43_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_139, wild_canyon_2p_ginja_scene_43_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_43_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_43_model.inc"
    wild_canyon_2p_ginja_scene_43_model_fields_0(wild_canyon_2p_ginja_scene_43_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_43_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_43 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_43.inc"
    wild_canyon_2p_ginja_scene_object_43_fields_0(&wild_canyon_2p_ginja_scene_43_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_44[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_44
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_44[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_44
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_44[6] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_44
};

GJS_ARRAY wild_canyon_2p_ginja_scene_44_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_44_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_44_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_44) },
    { wild_canyon_2p_ginja_scene_44_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_44) },
    { wild_canyon_2p_ginja_scene_44_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_44) },
    { wild_canyon_2p_ginja_scene_44_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_140[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_140
};

Uint8 wild_canyon_2p_ginja_scene_44_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_44_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_44_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_44_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_44_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_140, wild_canyon_2p_ginja_scene_44_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_44_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_44_model.inc"
    wild_canyon_2p_ginja_scene_44_model_fields_0(wild_canyon_2p_ginja_scene_44_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_44_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_44 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_44.inc"
    wild_canyon_2p_ginja_scene_object_44_fields_0(&wild_canyon_2p_ginja_scene_44_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_45[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_45
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_45[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_45
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_45[6] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_45
};

GJS_ARRAY wild_canyon_2p_ginja_scene_45_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_45_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_45_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_45) },
    { wild_canyon_2p_ginja_scene_45_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_45) },
    { wild_canyon_2p_ginja_scene_45_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_45) },
    { wild_canyon_2p_ginja_scene_45_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_141[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_141
};

Uint8 wild_canyon_2p_ginja_scene_45_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_45_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_45_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_45_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_45_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_141, wild_canyon_2p_ginja_scene_45_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_45_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_45_model.inc"
    wild_canyon_2p_ginja_scene_45_model_fields_0(wild_canyon_2p_ginja_scene_45_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_45_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_45 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_45.inc"
    wild_canyon_2p_ginja_scene_object_45_fields_0(&wild_canyon_2p_ginja_scene_45_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_46[16] = {
ASSET_wild_canyon_2p_ginja_scene_points_46
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_46[16] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_46
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_46[38] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_46
};

GJS_ARRAY wild_canyon_2p_ginja_scene_46_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_46_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_46_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_46) },
    { wild_canyon_2p_ginja_scene_46_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_46) },
    { wild_canyon_2p_ginja_scene_46_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_46) },
    { wild_canyon_2p_ginja_scene_46_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_142[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_142
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_143[1] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_143
};

Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_ginja_scene_46_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_46_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_142, wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list) },
    { wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_fields_1(wild_canyon_2p_ginja_scene_ginja_materials_143, wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_01) },
    { wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_fields_2(NULL, wild_canyon_2p_ginja_scene_46_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_46_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_46_model.inc"
    wild_canyon_2p_ginja_scene_46_model_fields_0(wild_canyon_2p_ginja_scene_46_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_46_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_46 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_46.inc"
    wild_canyon_2p_ginja_scene_object_46_fields_0(&wild_canyon_2p_ginja_scene_46_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_47[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_47
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_47[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_47
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_47[6] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_47
};

GJS_ARRAY wild_canyon_2p_ginja_scene_47_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_47_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_47_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_47) },
    { wild_canyon_2p_ginja_scene_47_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_47) },
    { wild_canyon_2p_ginja_scene_47_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_47) },
    { wild_canyon_2p_ginja_scene_47_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_144[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_144
};

Uint8 wild_canyon_2p_ginja_scene_47_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_47_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_47_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_47_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_47_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_144, wild_canyon_2p_ginja_scene_47_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_47_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_47_model.inc"
    wild_canyon_2p_ginja_scene_47_model_fields_0(wild_canyon_2p_ginja_scene_47_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_47_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_47 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_47.inc"
    wild_canyon_2p_ginja_scene_object_47_fields_0(&wild_canyon_2p_ginja_scene_47_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_48[5] = {
ASSET_wild_canyon_2p_ginja_scene_points_48
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_48[5] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_48
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_48[5] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_48
};

GJS_ARRAY wild_canyon_2p_ginja_scene_48_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_48_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_48_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_48) },
    { wild_canyon_2p_ginja_scene_48_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_48) },
    { wild_canyon_2p_ginja_scene_48_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_48) },
    { wild_canyon_2p_ginja_scene_48_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_145[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_145
};

Uint8 wild_canyon_2p_ginja_scene_48_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_48_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_48_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_48_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_48_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_145, wild_canyon_2p_ginja_scene_48_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_48_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_48_model.inc"
    wild_canyon_2p_ginja_scene_48_model_fields_0(wild_canyon_2p_ginja_scene_48_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_48_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_48 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_48.inc"
    wild_canyon_2p_ginja_scene_object_48_fields_0(&wild_canyon_2p_ginja_scene_48_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_49[5] = {
ASSET_wild_canyon_2p_ginja_scene_points_49
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_49[5] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_49
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_49[5] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_49
};

GJS_ARRAY wild_canyon_2p_ginja_scene_49_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_49_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_49_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_49) },
    { wild_canyon_2p_ginja_scene_49_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_49) },
    { wild_canyon_2p_ginja_scene_49_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_49) },
    { wild_canyon_2p_ginja_scene_49_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_146[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_146
};

Uint8 wild_canyon_2p_ginja_scene_49_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_49_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_49_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_49_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_49_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_146, wild_canyon_2p_ginja_scene_49_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_49_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_49_model.inc"
    wild_canyon_2p_ginja_scene_49_model_fields_0(wild_canyon_2p_ginja_scene_49_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_49_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_49 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_49.inc"
    wild_canyon_2p_ginja_scene_object_49_fields_0(&wild_canyon_2p_ginja_scene_49_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_50[5] = {
ASSET_wild_canyon_2p_ginja_scene_points_50
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_50[5] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_50
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_50[5] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_50
};

GJS_ARRAY wild_canyon_2p_ginja_scene_50_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_50_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_50_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_50) },
    { wild_canyon_2p_ginja_scene_50_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_50) },
    { wild_canyon_2p_ginja_scene_50_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_50) },
    { wild_canyon_2p_ginja_scene_50_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_147[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_147
};

Uint8 wild_canyon_2p_ginja_scene_50_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_50_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_50_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_50_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_50_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_147, wild_canyon_2p_ginja_scene_50_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_50_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_50_model.inc"
    wild_canyon_2p_ginja_scene_50_model_fields_0(wild_canyon_2p_ginja_scene_50_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_50_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_50 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_50.inc"
    wild_canyon_2p_ginja_scene_object_50_fields_0(&wild_canyon_2p_ginja_scene_50_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_51[4] = {
ASSET_wild_canyon_2p_ginja_scene_points_51
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_51[4] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_51
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_51[4] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_51
};

GJS_ARRAY wild_canyon_2p_ginja_scene_51_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_51_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_51_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_51) },
    { wild_canyon_2p_ginja_scene_51_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_51) },
    { wild_canyon_2p_ginja_scene_51_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_51) },
    { wild_canyon_2p_ginja_scene_51_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_148[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_148
};

Uint8 wild_canyon_2p_ginja_scene_51_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_51_transparent_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_51_transparent_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_51_transparent_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_51_transparent_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_148, wild_canyon_2p_ginja_scene_51_transparent_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_51_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_51_model.inc"
    wild_canyon_2p_ginja_scene_51_model_fields_0(wild_canyon_2p_ginja_scene_51_vertex_arrays, NULL, NULL, wild_canyon_2p_ginja_scene_51_transparent_mesh_sets)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_51 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_51.inc"
    wild_canyon_2p_ginja_scene_object_51_fields_0(&wild_canyon_2p_ginja_scene_51_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_52[6] = {
ASSET_wild_canyon_2p_ginja_scene_points_52
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_52[6] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_52
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_52[6] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_52
};

GJS_ARRAY wild_canyon_2p_ginja_scene_52_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_52_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_52_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_52) },
    { wild_canyon_2p_ginja_scene_52_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_52) },
    { wild_canyon_2p_ginja_scene_52_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_52) },
    { wild_canyon_2p_ginja_scene_52_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_149[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_149
};

Uint8 wild_canyon_2p_ginja_scene_52_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_52_transparent_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_52_transparent_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_52_transparent_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_52_transparent_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_149, wild_canyon_2p_ginja_scene_52_transparent_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_52_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_52_model.inc"
    wild_canyon_2p_ginja_scene_52_model_fields_0(wild_canyon_2p_ginja_scene_52_vertex_arrays, NULL, NULL, wild_canyon_2p_ginja_scene_52_transparent_mesh_sets)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_52 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_52.inc"
    wild_canyon_2p_ginja_scene_object_52_fields_0(&wild_canyon_2p_ginja_scene_52_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_53[70] = {
ASSET_wild_canyon_2p_ginja_scene_points_53
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_53[70] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_53
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_53[119] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_53
};

GJS_ARRAY wild_canyon_2p_ginja_scene_53_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_53_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_53_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_53) },
    { wild_canyon_2p_ginja_scene_53_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_53) },
    { wild_canyon_2p_ginja_scene_53_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_53) },
    { wild_canyon_2p_ginja_scene_53_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_150[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_150
};

Uint8 wild_canyon_2p_ginja_scene_53_opaque_mesh_sets_display_list[416] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_53_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_53_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_53_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_53_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_150, wild_canyon_2p_ginja_scene_53_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_53_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_53_model.inc"
    wild_canyon_2p_ginja_scene_53_model_fields_0(wild_canyon_2p_ginja_scene_53_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_53_opaque_mesh_sets, NULL)
};

GJS_OBJECT wild_canyon_2p_ginja_scene_object_53 = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_object_53.inc"
    wild_canyon_2p_ginja_scene_object_53_fields_0(&wild_canyon_2p_ginja_scene_53_model, NULL, NULL)
};

NJS_POINT3 wild_canyon_2p_ginja_scene_points_54[5] = {
ASSET_wild_canyon_2p_ginja_scene_points_54
};

Uint32 wild_canyon_2p_ginja_scene_unsigned_words_54[5] = {
ASSET_wild_canyon_2p_ginja_scene_unsigned_words_54
};

NJS_TEX wild_canyon_2p_ginja_scene_texcoords_54[7] = {
ASSET_wild_canyon_2p_ginja_scene_texcoords_54
};

GJS_ARRAY wild_canyon_2p_ginja_scene_54_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_54_vertex_arrays.inc"
    { wild_canyon_2p_ginja_scene_54_vertex_arrays_fields_0(wild_canyon_2p_ginja_scene_points_54) },
    { wild_canyon_2p_ginja_scene_54_vertex_arrays_fields_1(wild_canyon_2p_ginja_scene_unsigned_words_54) },
    { wild_canyon_2p_ginja_scene_54_vertex_arrays_fields_2(wild_canyon_2p_ginja_scene_texcoords_54) },
    { wild_canyon_2p_ginja_scene_54_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_ginja_scene_ginja_materials_151[10] = {
ASSET_wild_canyon_2p_ginja_scene_ginja_materials_151
};

Uint8 wild_canyon_2p_ginja_scene_54_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_ginja_scene_54_opaque_mesh_sets_display_list
};

GJS_MESHSET wild_canyon_2p_ginja_scene_54_opaque_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_54_opaque_mesh_sets.inc"
    { wild_canyon_2p_ginja_scene_54_opaque_mesh_sets_fields_0(wild_canyon_2p_ginja_scene_ginja_materials_151, wild_canyon_2p_ginja_scene_54_opaque_mesh_sets_display_list) },
};

GJS_MODEL wild_canyon_2p_ginja_scene_54_model = {
#include "assets/stg41D/wild_canyon_2p_ginja_scene_54_model.inc"
    wild_canyon_2p_ginja_scene_54_model_fields_0(wild_canyon_2p_ginja_scene_54_vertex_arrays, NULL, wild_canyon_2p_ginja_scene_54_opaque_mesh_sets, NULL)
};
