#include "assets/Boss_Last2D/ginja_scene_assets.inc"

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
extern char boss_last2_ginja_sikake_05_64_name[13];
extern NJS_TEXNAME boss_last2_ginja_scene_texture_names_01[1];
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_01;
extern NJS_POINT3 boss_last2_ginja_scene_points_01[32];
extern NJS_VECTOR boss_last2_ginja_scene_vectors_01[32];
extern GJS_ARRAY boss_last2_ginja_scene_01_vertex_arrays[3];
extern GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_01[9];
extern Uint8 boss_last2_ginja_scene_01_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET boss_last2_ginja_scene_01_opaque_mesh_sets[1];
extern GJS_MODEL boss_last2_ginja_scene_model_01;
extern NJS_POINT3 boss_last2_ginja_scene_points_02[36];
extern NJS_VECTOR boss_last2_ginja_scene_vectors_02[36];
extern GJS_ARRAY boss_last2_ginja_scene_02_vertex_arrays[3];
extern GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_02[9];
extern Uint8 boss_last2_ginja_scene_02_opaque_mesh_sets_display_list[192];
extern GJS_MESHSET boss_last2_ginja_scene_02_opaque_mesh_sets[1];
extern GJS_MODEL boss_last2_ginja_scene_model_02;
extern NJS_POINT3 boss_last2_ginja_scene_points_03[40];
extern NJS_VECTOR boss_last2_ginja_scene_vectors_03[40];
extern GJS_ARRAY boss_last2_ginja_scene_03_vertex_arrays[3];
extern GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_03[9];
extern Uint8 boss_last2_ginja_scene_03_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET boss_last2_ginja_scene_03_opaque_mesh_sets[1];
extern GJS_MODEL boss_last2_ginja_scene_model_03;
extern char Kyotu32MarukageTextureName[17];
extern NJS_TEXNAME boss_last2_ginja_scene_texture_names_02[1];
extern NJS_TEXLIST boss_last2_ginja_scene_texture_list_02;
extern NJS_POINT3 boss_last2_ginja_scene_points_04[4];
extern NJS_VECTOR boss_last2_ginja_scene_vectors_04[4];
extern NJS_TEX boss_last2_ginja_scene_texcoords[4];
extern GJS_ARRAY boss_last2_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_04[10];
extern Uint8 boss_last2_ginja_scene_04_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET boss_last2_ginja_scene_04_transparent_mesh_sets[1];
extern GJS_MODEL boss_last2_ginja_scene_model_04;

char boss_last2_ginja_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME boss_last2_ginja_scene_texture_names_01[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_texture_names_01.inc"
    { boss_last2_ginja_scene_texture_names_01_fields_0(boss_last2_ginja_sikake_05_64_name) },
};

NJS_TEXLIST boss_last2_ginja_scene_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_texture_list_01.inc"
    boss_last2_ginja_scene_texture_list_01_fields_0(boss_last2_ginja_scene_texture_names_01)
};

NJS_POINT3 boss_last2_ginja_scene_points_01[32] = {
ASSET_boss_last2_ginja_scene_points_01
};

NJS_VECTOR boss_last2_ginja_scene_vectors_01[32] = {
ASSET_boss_last2_ginja_scene_vectors_01
};

GJS_ARRAY boss_last2_ginja_scene_01_vertex_arrays[3] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_01_vertex_arrays.inc"
    { boss_last2_ginja_scene_01_vertex_arrays_fields_0(boss_last2_ginja_scene_points_01) },
    { boss_last2_ginja_scene_01_vertex_arrays_fields_1(boss_last2_ginja_scene_vectors_01) },
    { boss_last2_ginja_scene_01_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_01[9] = {
ASSET_boss_last2_ginja_scene_ginja_materials_01
};

Uint8 boss_last2_ginja_scene_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_boss_last2_ginja_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last2_ginja_scene_01_opaque_mesh_sets[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_01_opaque_mesh_sets.inc"
    { boss_last2_ginja_scene_01_opaque_mesh_sets_fields_0(boss_last2_ginja_scene_ginja_materials_01, boss_last2_ginja_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last2_ginja_scene_model_01 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_model_01.inc"
    boss_last2_ginja_scene_model_01_fields_0(boss_last2_ginja_scene_01_vertex_arrays, NULL, boss_last2_ginja_scene_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 boss_last2_ginja_scene_points_02[36] = {
ASSET_boss_last2_ginja_scene_points_02
};

NJS_VECTOR boss_last2_ginja_scene_vectors_02[36] = {
ASSET_boss_last2_ginja_scene_vectors_02
};

GJS_ARRAY boss_last2_ginja_scene_02_vertex_arrays[3] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_02_vertex_arrays.inc"
    { boss_last2_ginja_scene_02_vertex_arrays_fields_0(boss_last2_ginja_scene_points_02) },
    { boss_last2_ginja_scene_02_vertex_arrays_fields_1(boss_last2_ginja_scene_vectors_02) },
    { boss_last2_ginja_scene_02_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_02[9] = {
ASSET_boss_last2_ginja_scene_ginja_materials_02
};

Uint8 boss_last2_ginja_scene_02_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_boss_last2_ginja_scene_02_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last2_ginja_scene_02_opaque_mesh_sets[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_02_opaque_mesh_sets.inc"
    { boss_last2_ginja_scene_02_opaque_mesh_sets_fields_0(boss_last2_ginja_scene_ginja_materials_02, boss_last2_ginja_scene_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last2_ginja_scene_model_02 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_model_02.inc"
    boss_last2_ginja_scene_model_02_fields_0(boss_last2_ginja_scene_02_vertex_arrays, NULL, boss_last2_ginja_scene_02_opaque_mesh_sets, NULL)
};

NJS_POINT3 boss_last2_ginja_scene_points_03[40] = {
ASSET_boss_last2_ginja_scene_points_03
};

NJS_VECTOR boss_last2_ginja_scene_vectors_03[40] = {
ASSET_boss_last2_ginja_scene_vectors_03
};

GJS_ARRAY boss_last2_ginja_scene_03_vertex_arrays[3] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_03_vertex_arrays.inc"
    { boss_last2_ginja_scene_03_vertex_arrays_fields_0(boss_last2_ginja_scene_points_03) },
    { boss_last2_ginja_scene_03_vertex_arrays_fields_1(boss_last2_ginja_scene_vectors_03) },
    { boss_last2_ginja_scene_03_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_03[9] = {
ASSET_boss_last2_ginja_scene_ginja_materials_03
};

Uint8 boss_last2_ginja_scene_03_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_boss_last2_ginja_scene_03_opaque_mesh_sets_display_list
};

GJS_MESHSET boss_last2_ginja_scene_03_opaque_mesh_sets[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_03_opaque_mesh_sets.inc"
    { boss_last2_ginja_scene_03_opaque_mesh_sets_fields_0(boss_last2_ginja_scene_ginja_materials_03, boss_last2_ginja_scene_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL boss_last2_ginja_scene_model_03 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_model_03.inc"
    boss_last2_ginja_scene_model_03_fields_0(boss_last2_ginja_scene_03_vertex_arrays, NULL, boss_last2_ginja_scene_03_opaque_mesh_sets, NULL)
};

char Kyotu32MarukageTextureName[17] __attribute__((aligned(4))) = "kyotu32_marukage";

NJS_TEXNAME boss_last2_ginja_scene_texture_names_02[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_texture_names_02.inc"
    { boss_last2_ginja_scene_texture_names_02_fields_0(Kyotu32MarukageTextureName) },
};

NJS_TEXLIST boss_last2_ginja_scene_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_texture_list_02.inc"
    boss_last2_ginja_scene_texture_list_02_fields_0(boss_last2_ginja_scene_texture_names_02)
};

NJS_POINT3 boss_last2_ginja_scene_points_04[4] = {
ASSET_boss_last2_ginja_scene_points_04
};

NJS_VECTOR boss_last2_ginja_scene_vectors_04[4] = {
ASSET_boss_last2_ginja_scene_vectors_04
};

NJS_TEX boss_last2_ginja_scene_texcoords[4] = {
ASSET_boss_last2_ginja_scene_texcoords
};

GJS_ARRAY boss_last2_ginja_scene_04_vertex_arrays[4] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_04_vertex_arrays.inc"
    { boss_last2_ginja_scene_04_vertex_arrays_fields_0(boss_last2_ginja_scene_points_04) },
    { boss_last2_ginja_scene_04_vertex_arrays_fields_1(boss_last2_ginja_scene_vectors_04) },
    { boss_last2_ginja_scene_04_vertex_arrays_fields_2(boss_last2_ginja_scene_texcoords) },
    { boss_last2_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last2_ginja_scene_ginja_materials_04[10] = {
ASSET_boss_last2_ginja_scene_ginja_materials_04
};

Uint8 boss_last2_ginja_scene_04_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_boss_last2_ginja_scene_04_transparent_mesh_sets_display_list
};

GJS_MESHSET boss_last2_ginja_scene_04_transparent_mesh_sets[1] = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_04_transparent_mesh_sets.inc"
    { boss_last2_ginja_scene_04_transparent_mesh_sets_fields_0(boss_last2_ginja_scene_ginja_materials_04, boss_last2_ginja_scene_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL boss_last2_ginja_scene_model_04 = {
#include "assets/Boss_Last2D/boss_last2_ginja_scene_model_04.inc"
    boss_last2_ginja_scene_model_04_fields_0(boss_last2_ginja_scene_04_vertex_arrays, NULL, NULL, boss_last2_ginja_scene_04_transparent_mesh_sets)
};

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

f32 finalHazardRingShadowScaleX = 0.8f;
f32 finalHazardRingShadowScaleZ = 0.4f;
CCL_INFO boss_last2_ring_collision_collision_shapes[1] = {
    { 0, 0, -80, 0, 0x00680000u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
char boss_last2_ring_collision_tobitiri_name[9] = "Tobitiri";
