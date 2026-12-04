#include "assets/stg40D/color_scroll_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern char final_chase_color_scroll_models_miu128_fc002_name[13];
extern char final_chase_color_scroll_models_miu128_fr001_name[13];
extern char final_chase_color_scroll_models_miu128_fr008_name[13];
extern char final_chase_color_scroll_models_miu128_fr009_name[13];
extern char final_chase_color_scroll_models_miu64_fc003_name[12];
extern char final_chase_color_scroll_models_miu64_fc004_name[12];
extern char final_chase_color_scroll_models_miu64_fr001_name[12];
extern char final_chase_color_scroll_models_miu64_fr007_name[12];
extern NJS_TEXNAME final_chase_color_scroll_models_texture_names[8];
extern NJS_TEXLIST ColorScrollTextures;
extern NJS_POINT3 final_chase_color_scroll_models_positions_01[8];
extern Uint32 final_chase_color_scroll_models_01_vertex_arrays_colors_01[8];
extern NJS_TEX final_chase_color_scroll_models_uvs_01[8];
extern GJS_ARRAY final_chase_color_scroll_models_01_vertex_arrays[4];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_01[10];
extern Uint8 final_chase_color_scroll_models_01_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET final_chase_color_scroll_models_01_opaque_mesh_sets[1];
extern GJS_MODEL final_chase_color_scroll_models_model_01;
extern GJS_OBJECT ColorScrollUvObject;
extern NJS_POINT3 final_chase_color_scroll_models_positions_02[16];
extern Uint32 final_chase_color_scroll_models_02_vertex_arrays_colors_01[16];
extern NJS_TEX final_chase_color_scroll_models_uvs_02[32];
extern GJS_ARRAY final_chase_color_scroll_models_02_vertex_arrays[4];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_02[10];
extern Uint8 final_chase_color_scroll_models_02_opaque_mesh_sets_display_list[128];
extern Uint8 final_chase_color_scroll_models_02_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET final_chase_color_scroll_models_02_opaque_mesh_sets[2];
extern GJS_MODEL final_chase_color_scroll_models_model_02;
extern GJS_OBJECT ColorScrollTintObject;
extern NJS_POINT3 final_chase_color_scroll_models_positions_03[81];
extern Uint32 final_chase_color_scroll_models_03_vertex_arrays_colors_01[81];
extern NJS_TEX final_chase_color_scroll_models_uvs_03[108];
extern GJS_ARRAY final_chase_color_scroll_models_03_vertex_arrays[4];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_03[10];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_04[1];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_05[1];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_06[1];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_07[1];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_08[1];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list[96];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_01[64];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_02[128];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_03[128];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_04[32];
extern Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_05[96];
extern GJS_MESHSET final_chase_color_scroll_models_03_opaque_mesh_sets[6];
extern GJS_MATERIAL final_chase_color_scroll_models_materials_09[10];
extern Uint8 final_chase_color_scroll_models_03_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET final_chase_color_scroll_models_03_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_color_scroll_models_model_03;
extern GJS_OBJECT ColorScrollBaseObject;

char final_chase_color_scroll_models_miu128_fc002_name[13] __attribute__((aligned(4))) = "miu128_fc002";

char final_chase_color_scroll_models_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_chase_color_scroll_models_miu128_fr008_name[13] __attribute__((aligned(4))) = "miu128_fr008";

char final_chase_color_scroll_models_miu128_fr009_name[13] __attribute__((aligned(4))) = "miu128_fr009";

char final_chase_color_scroll_models_miu64_fc003_name[12] __attribute__((aligned(4))) = "miu64_fc003";

char final_chase_color_scroll_models_miu64_fc004_name[12] __attribute__((aligned(4))) = "miu64_fc004";

char final_chase_color_scroll_models_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_chase_color_scroll_models_miu64_fr007_name[12] __attribute__((aligned(4))) = "miu64_fr007";

NJS_TEXNAME final_chase_color_scroll_models_texture_names[8] = {
#include "assets/stg40D/final_chase_color_scroll_models_texture_names.inc"
    { final_chase_color_scroll_models_texture_names_fields_0(final_chase_color_scroll_models_miu128_fc002_name) },
    { final_chase_color_scroll_models_texture_names_fields_1(final_chase_color_scroll_models_miu128_fr001_name) },
    { final_chase_color_scroll_models_texture_names_fields_2(final_chase_color_scroll_models_miu128_fr008_name) },
    { final_chase_color_scroll_models_texture_names_fields_3(final_chase_color_scroll_models_miu128_fr009_name) },
    { final_chase_color_scroll_models_texture_names_fields_4(final_chase_color_scroll_models_miu64_fc003_name) },
    { final_chase_color_scroll_models_texture_names_fields_5(final_chase_color_scroll_models_miu64_fc004_name) },
    { final_chase_color_scroll_models_texture_names_fields_6(final_chase_color_scroll_models_miu64_fr001_name) },
    { final_chase_color_scroll_models_texture_names_fields_7(final_chase_color_scroll_models_miu64_fr007_name) },
};

NJS_TEXLIST ColorScrollTextures = {
#include "assets/stg40D/ColorScrollTextures.inc"
    ColorScrollTextures_fields_0(final_chase_color_scroll_models_texture_names)
};

NJS_POINT3 final_chase_color_scroll_models_positions_01[8] = {
ASSET_final_chase_color_scroll_models_positions_01
};

Uint32 final_chase_color_scroll_models_01_vertex_arrays_colors_01[8] = {
ASSET_final_chase_color_scroll_models_01_vertex_arrays_colors_01
};

NJS_TEX final_chase_color_scroll_models_uvs_01[8] = {
ASSET_final_chase_color_scroll_models_uvs_01
};

GJS_ARRAY final_chase_color_scroll_models_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_color_scroll_models_01_vertex_arrays.inc"
    { final_chase_color_scroll_models_01_vertex_arrays_fields_0(final_chase_color_scroll_models_positions_01) },
    { final_chase_color_scroll_models_01_vertex_arrays_fields_1(final_chase_color_scroll_models_01_vertex_arrays_colors_01) },
    { final_chase_color_scroll_models_01_vertex_arrays_fields_2(final_chase_color_scroll_models_uvs_01) },
    { final_chase_color_scroll_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_color_scroll_models_materials_01[10] = {
ASSET_final_chase_color_scroll_models_materials_01
};

Uint8 final_chase_color_scroll_models_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET final_chase_color_scroll_models_01_opaque_mesh_sets[1] = {
#include "assets/stg40D/final_chase_color_scroll_models_01_opaque_mesh_sets.inc"
    { final_chase_color_scroll_models_01_opaque_mesh_sets_fields_0(final_chase_color_scroll_models_materials_01, final_chase_color_scroll_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_chase_color_scroll_models_model_01 = {
#include "assets/stg40D/final_chase_color_scroll_models_model_01.inc"
    final_chase_color_scroll_models_model_01_fields_0(final_chase_color_scroll_models_01_vertex_arrays, NULL, final_chase_color_scroll_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT ColorScrollUvObject = {
#include "assets/stg40D/ColorScrollUvObject.inc"
    ColorScrollUvObject_fields_0(&final_chase_color_scroll_models_model_01, NULL, NULL)
};

NJS_POINT3 final_chase_color_scroll_models_positions_02[16] = {
ASSET_final_chase_color_scroll_models_positions_02
};

Uint32 final_chase_color_scroll_models_02_vertex_arrays_colors_01[16] = {
ASSET_final_chase_color_scroll_models_02_vertex_arrays_colors_01
};

NJS_TEX final_chase_color_scroll_models_uvs_02[32] = {
ASSET_final_chase_color_scroll_models_uvs_02
};

GJS_ARRAY final_chase_color_scroll_models_02_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_color_scroll_models_02_vertex_arrays.inc"
    { final_chase_color_scroll_models_02_vertex_arrays_fields_0(final_chase_color_scroll_models_positions_02) },
    { final_chase_color_scroll_models_02_vertex_arrays_fields_1(final_chase_color_scroll_models_02_vertex_arrays_colors_01) },
    { final_chase_color_scroll_models_02_vertex_arrays_fields_2(final_chase_color_scroll_models_uvs_02) },
    { final_chase_color_scroll_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_color_scroll_models_materials_02[10] = {
ASSET_final_chase_color_scroll_models_materials_02
};

Uint8 final_chase_color_scroll_models_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_02_opaque_mesh_sets_display_list
};

Uint8 final_chase_color_scroll_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET final_chase_color_scroll_models_02_opaque_mesh_sets[2] = {
#include "assets/stg40D/final_chase_color_scroll_models_02_opaque_mesh_sets.inc"
    { final_chase_color_scroll_models_02_opaque_mesh_sets_fields_0(final_chase_color_scroll_models_materials_02, final_chase_color_scroll_models_02_opaque_mesh_sets_display_list) },
    { final_chase_color_scroll_models_02_opaque_mesh_sets_fields_1(NULL, final_chase_color_scroll_models_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL final_chase_color_scroll_models_model_02 = {
#include "assets/stg40D/final_chase_color_scroll_models_model_02.inc"
    final_chase_color_scroll_models_model_02_fields_0(final_chase_color_scroll_models_02_vertex_arrays, NULL, final_chase_color_scroll_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT ColorScrollTintObject = {
#include "assets/stg40D/ColorScrollTintObject.inc"
    ColorScrollTintObject_fields_0(&final_chase_color_scroll_models_model_02, NULL, &ColorScrollUvObject)
};

NJS_POINT3 final_chase_color_scroll_models_positions_03[81] = {
ASSET_final_chase_color_scroll_models_positions_03
};

Uint32 final_chase_color_scroll_models_03_vertex_arrays_colors_01[81] = {
ASSET_final_chase_color_scroll_models_03_vertex_arrays_colors_01
};

NJS_TEX final_chase_color_scroll_models_uvs_03[108] = {
ASSET_final_chase_color_scroll_models_uvs_03
};

GJS_ARRAY final_chase_color_scroll_models_03_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_color_scroll_models_03_vertex_arrays.inc"
    { final_chase_color_scroll_models_03_vertex_arrays_fields_0(final_chase_color_scroll_models_positions_03) },
    { final_chase_color_scroll_models_03_vertex_arrays_fields_1(final_chase_color_scroll_models_03_vertex_arrays_colors_01) },
    { final_chase_color_scroll_models_03_vertex_arrays_fields_2(final_chase_color_scroll_models_uvs_03) },
    { final_chase_color_scroll_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_color_scroll_models_materials_03[10] = {
ASSET_final_chase_color_scroll_models_materials_03
};

GJS_MATERIAL final_chase_color_scroll_models_materials_04[1] = {
ASSET_final_chase_color_scroll_models_materials_04
};

GJS_MATERIAL final_chase_color_scroll_models_materials_05[1] = {
ASSET_final_chase_color_scroll_models_materials_05
};

GJS_MATERIAL final_chase_color_scroll_models_materials_06[1] = {
ASSET_final_chase_color_scroll_models_materials_06
};

GJS_MATERIAL final_chase_color_scroll_models_materials_07[1] = {
ASSET_final_chase_color_scroll_models_materials_07
};

GJS_MATERIAL final_chase_color_scroll_models_materials_08[1] = {
ASSET_final_chase_color_scroll_models_materials_08
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_01
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_02
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_03
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_04
};

Uint8 final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET final_chase_color_scroll_models_03_opaque_mesh_sets[6] = {
#include "assets/stg40D/final_chase_color_scroll_models_03_opaque_mesh_sets.inc"
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_0(final_chase_color_scroll_models_materials_03, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list) },
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_1(final_chase_color_scroll_models_materials_04, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_01) },
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_2(final_chase_color_scroll_models_materials_05, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_02) },
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_3(final_chase_color_scroll_models_materials_06, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_03) },
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_4(final_chase_color_scroll_models_materials_07, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_04) },
    { final_chase_color_scroll_models_03_opaque_mesh_sets_fields_5(final_chase_color_scroll_models_materials_08, final_chase_color_scroll_models_03_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL final_chase_color_scroll_models_materials_09[10] = {
ASSET_final_chase_color_scroll_models_materials_09
};

Uint8 final_chase_color_scroll_models_03_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_chase_color_scroll_models_03_transparent_mesh_sets_display_list
};

GJS_MESHSET final_chase_color_scroll_models_03_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_color_scroll_models_03_transparent_mesh_sets.inc"
    { final_chase_color_scroll_models_03_transparent_mesh_sets_fields_0(final_chase_color_scroll_models_materials_09, final_chase_color_scroll_models_03_transparent_mesh_sets_display_list) },
};

GJS_MODEL final_chase_color_scroll_models_model_03 = {
#include "assets/stg40D/final_chase_color_scroll_models_model_03.inc"
    final_chase_color_scroll_models_model_03_fields_0(final_chase_color_scroll_models_03_vertex_arrays, NULL, final_chase_color_scroll_models_03_opaque_mesh_sets, final_chase_color_scroll_models_03_transparent_mesh_sets)
};

GJS_OBJECT ColorScrollBaseObject = {
#include "assets/stg40D/ColorScrollBaseObject.inc"
    ColorScrollBaseObject_fields_0(&final_chase_color_scroll_models_model_03, &ColorScrollTintObject, NULL)
};

NJS_TEXLIST *final_chase_color_scroll_models_texture_list_table[2] = {
#include "assets/stg40D/final_chase_color_scroll_models_texture_list_table.inc"
    final_chase_color_scroll_models_texture_list_table_fields_0(&ColorScrollTextures),
};

CCL_INFO final_rush_color_scroll_models_collision_shapes[1] = {
ASSET_final_rush_color_scroll_models_collision_shapes
};

Uint32 ColorScrollFirstColor =
ASSET_ColorScrollFirstColor
;

Uint32 ColorScrollSecondColor =
ASSET_ColorScrollSecondColor
;

Uint32 ColorScrollPulseSpeed =
ASSET_ColorScrollPulseSpeed
;

