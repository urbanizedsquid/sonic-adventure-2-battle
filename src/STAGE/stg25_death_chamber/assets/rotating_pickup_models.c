#include "assets/stg25D/rotating_pickup_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 0x4EC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 0x6B4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 0x4C);

extern char rotating_pickup_texture_names_01_sikake_01_128_texture_name[14];
extern char rotating_pickup_texture_names_01_sikake_02_128_texture_name[14];
extern char rotating_pickup_texture_names_01_sikake_03_64_texture_name[13];
extern char rotating_pickup_texture_names_01_sikake_04_64_texture_name[13];
extern char rotating_pickup_texture_names_01_sikake_12_64_texture_name[13];
extern char rotating_pickup_sikake_13_64_texture_name[13];
extern char rotating_pickup_texture_names_01_sikake_16_64_texture_name[13];
extern NJS_TEXNAME rotating_pickup_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 shared_rotating_pickup_models_signed_halfwords_1[519];
extern CnkNormalStream52 rotating_pickup_chunk_object_01_child_vertex_commands;
extern NJS_CNK_MODEL rotating_pickup_chunk_object_01_child_model;
extern NJS_CNK_OBJECT radical_highway_rotating_pickup_chunk_object_01_child;
extern Sint16 shared_rotating_pickup_models_signed_halfwords_2[647];
extern CnkNormalStream71 rotating_pickup_chunk_object_01_vertex_commands;
extern NJS_CNK_MODEL rotating_pickup_chunk_object_01_model;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME rotating_pickup_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 shared_rotating_pickup_models_signed_halfwords_3[25];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL rotating_pickup_chunk_object_02_model;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 rotating_pickup_ginja_child_positions[52];
extern NJS_VECTOR rotating_pickup_ginja_child_normals[52];
extern NJS_TEX rotating_pickup_ginja_child_texcoords[153];
extern GJS_ARRAY rotating_pickup_ginja_child_vertex_arrays[4];
extern GJS_MATERIAL rotating_pickup_mesh_group_01_material_00[10];
extern GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_1[1];
extern Uint8 rotating_pickup_mesh_group_01_draw_list_00[64];
extern Uint8 rotating_pickup_mesh_group_01_draw_list_01[608];
extern GJS_MESHSET rotating_pickup_ginja_child_opaque_mesh_sets[2];
extern GJS_MODEL rotating_pickup_ginja_child_model;
extern GJS_OBJECT shared_rotating_pickup_models_ginja_objects_copy;
extern NJS_POINT3 rotating_pickup_ginja_root_positions[71];
extern NJS_VECTOR rotating_pickup_ginja_root_normals[71];
extern NJS_TEX rotating_pickup_ginja_root_texcoords[181];
extern GJS_ARRAY rotating_pickup_ginja_root_vertex_arrays[4];
extern GJS_MATERIAL rotating_pickup_mesh_group_02_material_00[10];
extern GJS_MATERIAL rotating_pickup_mesh_group_02_material_01[1];
extern GJS_MATERIAL rotating_pickup_mesh_group_02_material_02[1];
extern GJS_MATERIAL rotating_pickup_mesh_group_02_material_03[1];
extern GJS_MATERIAL rotating_pickup_mesh_group_02_material_04[1];
extern GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_2[1];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_00[160];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_01[192];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_02[256];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_03[64];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_04[160];
extern Uint8 rotating_pickup_mesh_group_02_draw_list_05[32];
extern GJS_MESHSET rotating_pickup_ginja_root_opaque_mesh_sets[6];
extern GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_3[9];
extern Uint8 rotating_pickup_mesh_group_03_draw_list_00[32];
extern GJS_MESHSET rotating_pickup_ginja_root_transparent_mesh_sets[1];
extern GJS_MODEL rotating_pickup_ginja_root_model;
extern GJS_OBJECT rotating_pickup_object;

/* string. */
char rotating_pickup_texture_names_01_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char rotating_pickup_texture_names_01_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char rotating_pickup_texture_names_01_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

/* string. */
char rotating_pickup_texture_names_01_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

/* string. */
char rotating_pickup_texture_names_01_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

/* string. */
char rotating_pickup_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

/* string. */
char rotating_pickup_texture_names_01_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

/* texture_names. */
NJS_TEXNAME rotating_pickup_texture_names_01[7] = {
#include "assets/stg25D/shared_rotating_pickup_models_texture_names_copy_1.inc"
    { shared_rotating_pickup_models_texture_names_copy_1_fields_0(rotating_pickup_texture_names_01_sikake_01_128_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_1(rotating_pickup_texture_names_01_sikake_02_128_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_2(rotating_pickup_texture_names_01_sikake_03_64_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_3(rotating_pickup_texture_names_01_sikake_04_64_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_4(rotating_pickup_texture_names_01_sikake_12_64_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_5(rotating_pickup_sikake_13_64_texture_name) },
    { shared_rotating_pickup_models_texture_names_copy_1_fields_6(rotating_pickup_texture_names_01_sikake_16_64_texture_name) },
};

/* texture_list. */
NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg25D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(rotating_pickup_texture_names_01)
};

/* chunk_polygons. */
Sint16 shared_rotating_pickup_models_signed_halfwords_1[519] = {
ASSET_shared_rotating_pickup_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream52 rotating_pickup_chunk_object_01_child_vertex_commands = {
ASSET_shared_rotating_pickup_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL rotating_pickup_chunk_object_01_child_model = {
#include "assets/stg25D/shared_rotating_pickup_models_chunk_models_copy_1.inc"
    shared_rotating_pickup_models_chunk_models_copy_1_fields_0((Sint32*)&rotating_pickup_chunk_object_01_child_vertex_commands, shared_rotating_pickup_models_signed_halfwords_1)
};

/* object. */
NJS_CNK_OBJECT radical_highway_rotating_pickup_chunk_object_01_child = {
#include "assets/stg25D/shared_rotating_pickup_models_chunk_objects_copy.inc"
    shared_rotating_pickup_models_chunk_objects_copy_fields_0(&rotating_pickup_chunk_object_01_child_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 shared_rotating_pickup_models_signed_halfwords_2[647] = {
ASSET_shared_rotating_pickup_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream71 rotating_pickup_chunk_object_01_vertex_commands = {
ASSET_shared_rotating_pickup_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL rotating_pickup_chunk_object_01_model = {
#include "assets/stg25D/shared_rotating_pickup_models_chunk_models_copy_2.inc"
    shared_rotating_pickup_models_chunk_models_copy_2_fields_0((Sint32*)&rotating_pickup_chunk_object_01_vertex_commands, shared_rotating_pickup_models_signed_halfwords_2)
};

/* object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg25D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&rotating_pickup_chunk_object_01_model, &radical_highway_rotating_pickup_chunk_object_01_child, NULL)
};

/* texture_names. */
NJS_TEXNAME rotating_pickup_texture_names_02[1] = {
#include "assets/stg25D/shared_rotating_pickup_models_texture_names_copy_2.inc"
    { shared_rotating_pickup_models_texture_names_copy_2_fields_0(rotating_pickup_sikake_13_64_texture_name) },
};

/* texture_list. */
NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg25D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(rotating_pickup_texture_names_02)
};

/* chunk_polygons. */
Sint16 shared_rotating_pickup_models_signed_halfwords_3[25] = {
ASSET_shared_rotating_pickup_models_signed_halfwords_3
};

/* chunk_vertices. */
CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

/* model. */
NJS_CNK_MODEL rotating_pickup_chunk_object_02_model = {
#include "assets/stg25D/shared_rotating_pickup_models_chunk_models_copy_3.inc"
    shared_rotating_pickup_models_chunk_models_copy_3_fields_0((Sint32*)&rotating_pickup_unsigned_word, shared_rotating_pickup_models_signed_halfwords_3)
};

/* object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg25D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&rotating_pickup_chunk_object_02_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 rotating_pickup_ginja_child_positions[52] = {
ASSET_shared_rotating_pickup_models_points_copy_1
};

/* normals. */
NJS_VECTOR rotating_pickup_ginja_child_normals[52] = {
ASSET_shared_rotating_pickup_models_vectors_copy_1
};

/* uv. */
NJS_TEX rotating_pickup_ginja_child_texcoords[153] = {
ASSET_shared_rotating_pickup_models_texcoords_copy_1
};

/* attribute_array. */
GJS_ARRAY rotating_pickup_ginja_child_vertex_arrays[4] = {
#include "assets/stg25D/shared_rotating_pickup_models_vertex_arrays_copy_1.inc"
    { shared_rotating_pickup_models_vertex_arrays_copy_1_fields_0(rotating_pickup_ginja_child_positions) },
    { shared_rotating_pickup_models_vertex_arrays_copy_1_fields_1(rotating_pickup_ginja_child_normals) },
    { shared_rotating_pickup_models_vertex_arrays_copy_1_fields_2(rotating_pickup_ginja_child_texcoords) },
    { shared_rotating_pickup_models_vertex_arrays_copy_1_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_01_material_00[10] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_1
};

/* materials. */
GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_1[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_1
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 rotating_pickup_mesh_group_01_draw_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_1
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_01_draw_list_01[608] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_2
};

/* meshsets. */
GJS_MESHSET rotating_pickup_ginja_child_opaque_mesh_sets[2] = {
#include "assets/stg25D/shared_rotating_pickup_models_mesh_sets_copy_1.inc"
    { shared_rotating_pickup_models_mesh_sets_copy_1_fields_0(rotating_pickup_mesh_group_01_material_00, rotating_pickup_mesh_group_01_draw_list_00) },
    { shared_rotating_pickup_models_mesh_sets_copy_1_fields_1(shared_rotating_pickup_models_ginja_materials_1, rotating_pickup_mesh_group_01_draw_list_01) },
};

/* model. */
GJS_MODEL rotating_pickup_ginja_child_model = {
#include "assets/stg25D/shared_rotating_pickup_models_ginja_models_copy_1.inc"
    shared_rotating_pickup_models_ginja_models_copy_1_fields_0(rotating_pickup_ginja_child_vertex_arrays, NULL, rotating_pickup_ginja_child_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT shared_rotating_pickup_models_ginja_objects_copy = {
#include "assets/stg25D/shared_rotating_pickup_models_ginja_objects_copy.inc"
    shared_rotating_pickup_models_ginja_objects_copy_fields_0(&rotating_pickup_ginja_child_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 rotating_pickup_ginja_root_positions[71] = {
ASSET_shared_rotating_pickup_models_points_copy_2
};

/* normals. */
NJS_VECTOR rotating_pickup_ginja_root_normals[71] = {
ASSET_shared_rotating_pickup_models_vectors_copy_2
};

/* uv. */
NJS_TEX rotating_pickup_ginja_root_texcoords[181] = {
ASSET_shared_rotating_pickup_models_texcoords_copy_2
};

/* attribute_array. */
GJS_ARRAY rotating_pickup_ginja_root_vertex_arrays[4] = {
#include "assets/stg25D/shared_rotating_pickup_models_vertex_arrays_copy_2.inc"
    { shared_rotating_pickup_models_vertex_arrays_copy_2_fields_0(rotating_pickup_ginja_root_positions) },
    { shared_rotating_pickup_models_vertex_arrays_copy_2_fields_1(rotating_pickup_ginja_root_normals) },
    { shared_rotating_pickup_models_vertex_arrays_copy_2_fields_2(rotating_pickup_ginja_root_texcoords) },
    { shared_rotating_pickup_models_vertex_arrays_copy_2_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_02_material_00[10] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_2
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_02_material_01[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_3
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_02_material_02[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_4
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_02_material_03[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_5
};

/* materials. */
GJS_MATERIAL rotating_pickup_mesh_group_02_material_04[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_copy_6
};

/* materials. */
GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_2[1] = {
ASSET_shared_rotating_pickup_models_ginja_materials_2
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_00[160] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_3
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_01[192] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_4
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_02[256] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_5
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_03[64] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_6
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_04[160] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_7
};

/* gx_displaylist. */
Uint8 rotating_pickup_mesh_group_02_draw_list_05[32] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_8
};

/* meshsets. */
GJS_MESHSET rotating_pickup_ginja_root_opaque_mesh_sets[6] = {
#include "assets/stg25D/shared_rotating_pickup_models_mesh_sets_copy_2.inc"
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_0(rotating_pickup_mesh_group_02_material_00, rotating_pickup_mesh_group_02_draw_list_00) },
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_1(rotating_pickup_mesh_group_02_material_01, rotating_pickup_mesh_group_02_draw_list_01) },
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_2(rotating_pickup_mesh_group_02_material_02, rotating_pickup_mesh_group_02_draw_list_02) },
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_3(rotating_pickup_mesh_group_02_material_03, rotating_pickup_mesh_group_02_draw_list_03) },
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_4(rotating_pickup_mesh_group_02_material_04, rotating_pickup_mesh_group_02_draw_list_04) },
    { shared_rotating_pickup_models_mesh_sets_copy_2_fields_5(shared_rotating_pickup_models_ginja_materials_2, rotating_pickup_mesh_group_02_draw_list_05) },
};

/* materials. */
GJS_MATERIAL shared_rotating_pickup_models_ginja_materials_3[9] = {
ASSET_shared_rotating_pickup_models_ginja_materials_3
};

/* gx_displaylist. */
#define GX_INDEX11(v0,v1) v0,v1
Uint8 rotating_pickup_mesh_group_03_draw_list_00[32] __attribute__((aligned(32))) = {
ASSET_shared_rotating_pickup_models_display_list_copy_9
};

/* meshsets. */
GJS_MESHSET rotating_pickup_ginja_root_transparent_mesh_sets[1] = {
#include "assets/stg25D/shared_rotating_pickup_models_mesh_sets_copy_3.inc"
    { shared_rotating_pickup_models_mesh_sets_copy_3_fields_0(shared_rotating_pickup_models_ginja_materials_3, rotating_pickup_mesh_group_03_draw_list_00) },
};

/* model. */
GJS_MODEL rotating_pickup_ginja_root_model = {
#include "assets/stg25D/shared_rotating_pickup_models_ginja_models_copy_2.inc"
    shared_rotating_pickup_models_ginja_models_copy_2_fields_0(rotating_pickup_ginja_root_vertex_arrays, NULL, rotating_pickup_ginja_root_opaque_mesh_sets, rotating_pickup_ginja_root_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT rotating_pickup_object = {
#include "assets/stg25D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&rotating_pickup_ginja_root_model, &shared_rotating_pickup_models_ginja_objects_copy, NULL)
};

#include "common/model_render_info.h"
#include "common/proximity_reward.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantAction7(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

NJS_TEXLIST *death_chamber_rotating_pickup_models_texture_lists[3] = {
#include "assets/stg25D/death_chamber_rotating_pickup_models_texture_lists.inc"
    death_chamber_rotating_pickup_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg25D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg25D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardGrantAction5 },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantAction7 },
    { 9, ProximityRewardGrantInvincibility },
};
