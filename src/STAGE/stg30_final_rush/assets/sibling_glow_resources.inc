
#include "assets/stg30D/sibling_glow_models.inc"

/* Sibling glow texture lists and Ginja models. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)

extern char final_rush_sibling_glow_models_miu64_ee002_name[12];
extern char final_rush_sibling_glow_models_miu64_fr003_name[12];
extern char final_rush_sibling_glow_models_miu64_fr004_name[12];
extern char final_rush_sibling_glow_models_miu64_fr005_name[12];
extern char final_rush_sibling_glow_models_miu64_fr009_name[12];
extern NJS_TEXNAME final_rush_sibling_glow_models_texture_names_01[5];
extern NJS_TEXLIST SiblingGlowBaseTextures;
extern NJS_POINT3 final_rush_sibling_glow_models_positions_01[8];
extern Uint32 final_rush_sibling_glow_models_01_vertex_arrays_colors_01[8];
extern NJS_TEX final_rush_sibling_glow_models_uvs_01[14];
extern GJS_ARRAY final_rush_sibling_glow_models_01_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_01[10];
extern Uint8 final_rush_sibling_glow_models_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_rush_sibling_glow_models_01_transparent_mesh_sets[1];
extern GJS_MODEL final_rush_sibling_glow_models_01_model;
extern GJS_OBJECT final_rush_sibling_glow_models_object_01;
extern NJS_POINT3 final_rush_sibling_glow_models_positions_02[8];
extern Uint32 final_rush_sibling_glow_models_02_vertex_arrays_colors_01[8];
extern NJS_TEX final_rush_sibling_glow_models_uvs_02[14];
extern GJS_ARRAY final_rush_sibling_glow_models_02_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_02[10];
extern Uint8 final_rush_sibling_glow_models_02_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_rush_sibling_glow_models_02_transparent_mesh_sets[1];
extern GJS_MODEL final_rush_sibling_glow_models_02_model;
extern GJS_OBJECT final_rush_sibling_glow_models_object_02;
extern NJS_POINT3 final_rush_sibling_glow_models_positions_03[78];
extern Uint32 final_rush_sibling_glow_models_03_vertex_arrays_colors_01[78];
extern NJS_TEX final_rush_sibling_glow_models_uvs_03[112];
extern GJS_ARRAY final_rush_sibling_glow_models_03_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_03[10];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_04[1];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_05[1];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_06[1];
extern Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list[160];
extern Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_01[160];
extern Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_02[160];
extern Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET final_rush_sibling_glow_models_03_opaque_mesh_sets[4];
extern GJS_MODEL final_rush_sibling_glow_models_model_01;
extern GJS_OBJECT SiblingGlowBaseObject;
extern NJS_TEXNAME final_rush_sibling_glow_models_texture_names_02[4];
extern NJS_TEXLIST SiblingGlowAlternateTextures;
extern NJS_POINT3 final_rush_sibling_glow_models_positions_04[8];
extern Uint32 final_rush_sibling_glow_models_04_vertex_arrays_colors_01[8];
extern NJS_TEX final_rush_sibling_glow_models_uvs_04[14];
extern GJS_ARRAY final_rush_sibling_glow_models_04_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_07[10];
extern Uint8 final_rush_sibling_glow_models_04_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_rush_sibling_glow_models_04_transparent_mesh_sets[1];
extern GJS_MODEL final_rush_sibling_glow_models_03_model;
extern GJS_OBJECT final_rush_sibling_glow_models_object_03;
extern NJS_POINT3 final_rush_sibling_glow_models_positions_05[20];
extern Uint32 final_rush_sibling_glow_models_05_vertex_arrays_colors_01[20];
extern NJS_TEX final_rush_sibling_glow_models_uvs_05[36];
extern GJS_ARRAY final_rush_sibling_glow_models_05_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_08[10];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_09[1];
extern GJS_MATERIAL final_rush_sibling_glow_models_materials_10[1];
extern Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list[96];
extern Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_01[96];
extern Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET final_rush_sibling_glow_models_05_opaque_mesh_sets[3];
extern GJS_MODEL final_rush_sibling_glow_models_model_02;
extern GJS_OBJECT SiblingGlowAlternateObject;

char final_rush_sibling_glow_models_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char final_rush_sibling_glow_models_miu64_fr003_name[12] __attribute__((aligned(4))) = "miu64_fr003";

char final_rush_sibling_glow_models_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_sibling_glow_models_miu64_fr005_name[12] __attribute__((aligned(4))) = "miu64_fr005";

char final_rush_sibling_glow_models_miu64_fr009_name[12] __attribute__((aligned(4))) = "miu64_fr009";

NJS_TEXNAME final_rush_sibling_glow_models_texture_names_01[5] = {
#include "assets/stg30D/final_rush_sibling_glow_models_texture_names_01.inc"
    { final_rush_sibling_glow_models_texture_names_01_fields_0(final_rush_sibling_glow_models_miu64_ee002_name) },
    { final_rush_sibling_glow_models_texture_names_01_fields_1(final_rush_sibling_glow_models_miu64_fr003_name) },
    { final_rush_sibling_glow_models_texture_names_01_fields_2(final_rush_sibling_glow_models_miu64_fr004_name) },
    { final_rush_sibling_glow_models_texture_names_01_fields_3(final_rush_sibling_glow_models_miu64_fr005_name) },
    { final_rush_sibling_glow_models_texture_names_01_fields_4(final_rush_sibling_glow_models_miu64_fr009_name) },
};

NJS_TEXLIST SiblingGlowBaseTextures = {
#include "assets/stg30D/SiblingGlowBaseTextures.inc"
    SiblingGlowBaseTextures_fields_0(final_rush_sibling_glow_models_texture_names_01)
};

NJS_POINT3 final_rush_sibling_glow_models_positions_01[8] = {
ASSET_final_rush_sibling_glow_models_positions_01
};

Uint32 final_rush_sibling_glow_models_01_vertex_arrays_colors_01[8] = {
ASSET_final_rush_sibling_glow_models_01_vertex_arrays_colors_01
};

NJS_TEX final_rush_sibling_glow_models_uvs_01[14] = {
ASSET_final_rush_sibling_glow_models_uvs_01
};

GJS_ARRAY final_rush_sibling_glow_models_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_01_vertex_arrays.inc"
    { final_rush_sibling_glow_models_01_vertex_arrays_fields_0(final_rush_sibling_glow_models_positions_01) },
    { final_rush_sibling_glow_models_01_vertex_arrays_fields_1(final_rush_sibling_glow_models_01_vertex_arrays_colors_01) },
    { final_rush_sibling_glow_models_01_vertex_arrays_fields_2(final_rush_sibling_glow_models_uvs_01) },
    { final_rush_sibling_glow_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_01[10] = {
ASSET_final_rush_sibling_glow_models_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_sibling_glow_models_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_01_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_sibling_glow_models_01_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_sibling_glow_models_01_transparent_mesh_sets.inc"
    { final_rush_sibling_glow_models_01_transparent_mesh_sets_fields_0(final_rush_sibling_glow_models_materials_01, final_rush_sibling_glow_models_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_sibling_glow_models_01_model = {
#include "assets/stg30D/final_rush_sibling_glow_models_01_model.inc"
    final_rush_sibling_glow_models_01_model_fields_0(final_rush_sibling_glow_models_01_vertex_arrays, NULL, NULL, final_rush_sibling_glow_models_01_transparent_mesh_sets)
};

GJS_OBJECT final_rush_sibling_glow_models_object_01 = {
#include "assets/stg30D/final_rush_sibling_glow_models_object_01.inc"
    final_rush_sibling_glow_models_object_01_fields_0(&final_rush_sibling_glow_models_01_model, NULL, NULL)
};

NJS_POINT3 final_rush_sibling_glow_models_positions_02[8] = {
ASSET_final_rush_sibling_glow_models_positions_02
};

Uint32 final_rush_sibling_glow_models_02_vertex_arrays_colors_01[8] = {
ASSET_final_rush_sibling_glow_models_02_vertex_arrays_colors_01
};

NJS_TEX final_rush_sibling_glow_models_uvs_02[14] = {
ASSET_final_rush_sibling_glow_models_uvs_02
};

GJS_ARRAY final_rush_sibling_glow_models_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_02_vertex_arrays.inc"
    { final_rush_sibling_glow_models_02_vertex_arrays_fields_0(final_rush_sibling_glow_models_positions_02) },
    { final_rush_sibling_glow_models_02_vertex_arrays_fields_1(final_rush_sibling_glow_models_02_vertex_arrays_colors_01) },
    { final_rush_sibling_glow_models_02_vertex_arrays_fields_2(final_rush_sibling_glow_models_uvs_02) },
    { final_rush_sibling_glow_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_02[10] = {
ASSET_final_rush_sibling_glow_models_materials_02
};

Uint8 final_rush_sibling_glow_models_02_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_02_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_sibling_glow_models_02_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_sibling_glow_models_02_transparent_mesh_sets.inc"
    { final_rush_sibling_glow_models_02_transparent_mesh_sets_fields_0(final_rush_sibling_glow_models_materials_02, final_rush_sibling_glow_models_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_sibling_glow_models_02_model = {
#include "assets/stg30D/final_rush_sibling_glow_models_02_model.inc"
    final_rush_sibling_glow_models_02_model_fields_0(final_rush_sibling_glow_models_02_vertex_arrays, NULL, NULL, final_rush_sibling_glow_models_02_transparent_mesh_sets)
};

GJS_OBJECT final_rush_sibling_glow_models_object_02 = {
#include "assets/stg30D/final_rush_sibling_glow_models_object_02.inc"
    final_rush_sibling_glow_models_object_02_fields_0(&final_rush_sibling_glow_models_02_model, NULL, &final_rush_sibling_glow_models_object_01)
};

NJS_POINT3 final_rush_sibling_glow_models_positions_03[78] = {
ASSET_final_rush_sibling_glow_models_positions_03
};

Uint32 final_rush_sibling_glow_models_03_vertex_arrays_colors_01[78] = {
ASSET_final_rush_sibling_glow_models_03_vertex_arrays_colors_01
};

NJS_TEX final_rush_sibling_glow_models_uvs_03[112] = {
ASSET_final_rush_sibling_glow_models_uvs_03
};

GJS_ARRAY final_rush_sibling_glow_models_03_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_03_vertex_arrays.inc"
    { final_rush_sibling_glow_models_03_vertex_arrays_fields_0(final_rush_sibling_glow_models_positions_03) },
    { final_rush_sibling_glow_models_03_vertex_arrays_fields_1(final_rush_sibling_glow_models_03_vertex_arrays_colors_01) },
    { final_rush_sibling_glow_models_03_vertex_arrays_fields_2(final_rush_sibling_glow_models_uvs_03) },
    { final_rush_sibling_glow_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_03[10] = {
ASSET_final_rush_sibling_glow_models_materials_03
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_04[1] = {
ASSET_final_rush_sibling_glow_models_materials_04
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_05[1] = {
ASSET_final_rush_sibling_glow_models_materials_05
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_06[1] = {
ASSET_final_rush_sibling_glow_models_materials_06
};

Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list
};

Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_01
};

Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_02
};

Uint8 final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET final_rush_sibling_glow_models_03_opaque_mesh_sets[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_03_opaque_mesh_sets.inc"
    { final_rush_sibling_glow_models_03_opaque_mesh_sets_fields_0(final_rush_sibling_glow_models_materials_03, final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list) },
    { final_rush_sibling_glow_models_03_opaque_mesh_sets_fields_1(final_rush_sibling_glow_models_materials_04, final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_01) },
    { final_rush_sibling_glow_models_03_opaque_mesh_sets_fields_2(final_rush_sibling_glow_models_materials_05, final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_02) },
    { final_rush_sibling_glow_models_03_opaque_mesh_sets_fields_3(final_rush_sibling_glow_models_materials_06, final_rush_sibling_glow_models_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL final_rush_sibling_glow_models_model_01 = {
#include "assets/stg30D/final_rush_sibling_glow_models_model_01.inc"
    final_rush_sibling_glow_models_model_01_fields_0(final_rush_sibling_glow_models_03_vertex_arrays, NULL, final_rush_sibling_glow_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT SiblingGlowBaseObject = {
#include "assets/stg30D/SiblingGlowBaseObject.inc"
    SiblingGlowBaseObject_fields_0(&final_rush_sibling_glow_models_model_01, &final_rush_sibling_glow_models_object_02, NULL)
};

NJS_TEXNAME final_rush_sibling_glow_models_texture_names_02[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_texture_names_02.inc"
    { final_rush_sibling_glow_models_texture_names_02_fields_0(final_rush_sibling_glow_models_miu64_ee002_name) },
    { final_rush_sibling_glow_models_texture_names_02_fields_1(final_rush_sibling_glow_models_miu64_fr003_name) },
    { final_rush_sibling_glow_models_texture_names_02_fields_2(final_rush_sibling_glow_models_miu64_fr004_name) },
    { final_rush_sibling_glow_models_texture_names_02_fields_3(final_rush_sibling_glow_models_miu64_fr009_name) },
};

NJS_TEXLIST SiblingGlowAlternateTextures = {
#include "assets/stg30D/SiblingGlowAlternateTextures.inc"
    SiblingGlowAlternateTextures_fields_0(final_rush_sibling_glow_models_texture_names_02)
};

NJS_POINT3 final_rush_sibling_glow_models_positions_04[8] = {
ASSET_final_rush_sibling_glow_models_positions_04
};

Uint32 final_rush_sibling_glow_models_04_vertex_arrays_colors_01[8] = {
ASSET_final_rush_sibling_glow_models_04_vertex_arrays_colors_01
};

NJS_TEX final_rush_sibling_glow_models_uvs_04[14] = {
ASSET_final_rush_sibling_glow_models_uvs_04
};

GJS_ARRAY final_rush_sibling_glow_models_04_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_04_vertex_arrays.inc"
    { final_rush_sibling_glow_models_04_vertex_arrays_fields_0(final_rush_sibling_glow_models_positions_04) },
    { final_rush_sibling_glow_models_04_vertex_arrays_fields_1(final_rush_sibling_glow_models_04_vertex_arrays_colors_01) },
    { final_rush_sibling_glow_models_04_vertex_arrays_fields_2(final_rush_sibling_glow_models_uvs_04) },
    { final_rush_sibling_glow_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_07[10] = {
ASSET_final_rush_sibling_glow_models_materials_07
};

Uint8 final_rush_sibling_glow_models_04_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_04_transparent_mesh_sets_display_list
};

GJS_MESHSET final_rush_sibling_glow_models_04_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_sibling_glow_models_04_transparent_mesh_sets.inc"
    { final_rush_sibling_glow_models_04_transparent_mesh_sets_fields_0(final_rush_sibling_glow_models_materials_07, final_rush_sibling_glow_models_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_rush_sibling_glow_models_03_model = {
#include "assets/stg30D/final_rush_sibling_glow_models_03_model.inc"
    final_rush_sibling_glow_models_03_model_fields_0(final_rush_sibling_glow_models_04_vertex_arrays, NULL, NULL, final_rush_sibling_glow_models_04_transparent_mesh_sets)
};

GJS_OBJECT final_rush_sibling_glow_models_object_03 = {
#include "assets/stg30D/final_rush_sibling_glow_models_object_03.inc"
    final_rush_sibling_glow_models_object_03_fields_0(&final_rush_sibling_glow_models_03_model, NULL, NULL)
};

NJS_POINT3 final_rush_sibling_glow_models_positions_05[20] = {
ASSET_final_rush_sibling_glow_models_positions_05
};

Uint32 final_rush_sibling_glow_models_05_vertex_arrays_colors_01[20] = {
ASSET_final_rush_sibling_glow_models_05_vertex_arrays_colors_01
};

NJS_TEX final_rush_sibling_glow_models_uvs_05[36] = {
ASSET_final_rush_sibling_glow_models_uvs_05
};

GJS_ARRAY final_rush_sibling_glow_models_05_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sibling_glow_models_05_vertex_arrays.inc"
    { final_rush_sibling_glow_models_05_vertex_arrays_fields_0(final_rush_sibling_glow_models_positions_05) },
    { final_rush_sibling_glow_models_05_vertex_arrays_fields_1(final_rush_sibling_glow_models_05_vertex_arrays_colors_01) },
    { final_rush_sibling_glow_models_05_vertex_arrays_fields_2(final_rush_sibling_glow_models_uvs_05) },
    { final_rush_sibling_glow_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_08[10] = {
ASSET_final_rush_sibling_glow_models_materials_08
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_09[1] = {
ASSET_final_rush_sibling_glow_models_materials_09
};

GJS_MATERIAL final_rush_sibling_glow_models_materials_10[1] = {
ASSET_final_rush_sibling_glow_models_materials_10
};

Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list
};

Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_01
};

Uint8 final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_02
};

GJS_MESHSET final_rush_sibling_glow_models_05_opaque_mesh_sets[3] = {
#include "assets/stg30D/final_rush_sibling_glow_models_05_opaque_mesh_sets.inc"
    { final_rush_sibling_glow_models_05_opaque_mesh_sets_fields_0(final_rush_sibling_glow_models_materials_08, final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list) },
    { final_rush_sibling_glow_models_05_opaque_mesh_sets_fields_1(final_rush_sibling_glow_models_materials_09, final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_01) },
    { final_rush_sibling_glow_models_05_opaque_mesh_sets_fields_2(final_rush_sibling_glow_models_materials_10, final_rush_sibling_glow_models_05_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL final_rush_sibling_glow_models_model_02 = {
#include "assets/stg30D/final_rush_sibling_glow_models_model_02.inc"
    final_rush_sibling_glow_models_model_02_fields_0(final_rush_sibling_glow_models_05_vertex_arrays, NULL, final_rush_sibling_glow_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT SiblingGlowAlternateObject = {
#include "assets/stg30D/SiblingGlowAlternateObject.inc"
    SiblingGlowAlternateObject_fields_0(&final_rush_sibling_glow_models_model_02, &final_rush_sibling_glow_models_object_03, NULL)
};

NJS_TEXLIST *final_rush_sibling_glow_models_texture_list_table[] = {
#include "assets/stg30D/final_rush_sibling_glow_models_texture_list_table.inc"
    final_rush_sibling_glow_models_texture_list_table_fields_0(&SiblingGlowBaseTextures, &SiblingGlowAlternateTextures),
};

Uint32 SiblingGlowFirstColor =
ASSET_SiblingGlowFirstColor
;
Uint32 SiblingGlowSecondColor =
ASSET_SiblingGlowSecondColor
;
