#include "assets/stg43D/cosmic_wall_scene_stage_path_part_02.inc"

#include <include/STAGE/stg43_cosmic_wall/platform_path.h>
#include "samt/sonic/path.h"

/* Angle paths and their native 94-point and 99-point headers. */

extern Stage43PlatformPathPoint cosmic_wall_scene_stage43_platform_path_point_values_01[94];
extern Stage43PlatformPathPoint cosmic_wall_scene_stage43_platform_path_point_values_02[99];

Stage43PlatformPathPoint cosmic_wall_scene_stage43_platform_path_point_values_01[94] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_stage43_platform_path_point_values_01
};

StagePathHeaderGC cosmic_wall_scene_stage_path_header_gc_01 = {
#include "assets/stg43D/cosmic_wall_scene_stage_path_header_gc_01.inc"
cosmic_wall_scene_stage_path_header_gc_01_fields_0(cosmic_wall_scene_stage43_platform_path_point_values_01)
};

Stage43PlatformPathPoint cosmic_wall_scene_stage43_platform_path_point_values_02[99] = {
ASSET_cosmic_wall_scene_stage43_platform_path_point_values_02
};

StagePathHeaderGC cosmic_wall_scene_stage_path_header_gc_02 = {
#include "assets/stg43D/cosmic_wall_scene_stage_path_header_gc_02.inc"
cosmic_wall_scene_stage_path_header_gc_02_fields_0(cosmic_wall_scene_stage43_platform_path_point_values_02)
};

PATH_TAG *cosmic_wall_scene_path_pointers[1] = { NULL };


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cosmic_wall_space_texture_names_earth512_2_name[11];
extern char cosmic_wall_space_texture_names_space256_1_name[11];
extern char cosmic_wall_space_texture_names_space32_4_name[10];
extern char cosmic_wall_space_texture_names_space32_7_name[10];
extern char cosmic_wall_space_texture_names_space64_20_name[11];
extern char cosmic_wall_space_texture_names_spacenbg128_name[12];

char cosmic_wall_space_texture_names_earth512_2_name[11] __attribute__((aligned(4))) = "earth512_2";

char cosmic_wall_space_texture_names_space256_1_name[11] __attribute__((aligned(4))) = "SPACE256_1";

char cosmic_wall_space_texture_names_space32_4_name[10] __attribute__((aligned(4))) = "SPACE32_4";

char cosmic_wall_space_texture_names_space32_7_name[10] __attribute__((aligned(4))) = "SPACE32_7";

char cosmic_wall_space_texture_names_space64_20_name[11] __attribute__((aligned(4))) = "SPACE64_20";

char cosmic_wall_space_texture_names_spacenbg128_name[12] __attribute__((aligned(4))) = "SPACENBG128";

#include "assets/stg43D/space_scene_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114) == 1836) ? 1 : -1];
extern char cosmic_wall_space_texture_names_earth512_2_name[11];
extern char cosmic_wall_space_texture_names_space256_1_name[11];
extern char cosmic_wall_space_texture_names_space32_4_name[10];
extern char cosmic_wall_space_texture_names_space32_7_name[10];
extern char cosmic_wall_space_texture_names_space64_20_name[11];
extern char cosmic_wall_space_texture_names_spacenbg128_name[12];
extern char TextureNameSPACENBG64[11];
extern char TextureNameYCo811[9];
extern NJS_TEXNAME cosmic_wall_space_scene_models_01_texture_names[8];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_01;
extern char cosmic_wall_space_spacenbg64_name[11];
extern NJS_TEXNAME cosmic_wall_space_scene_models_02_texture_names[1];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_02;
extern Sint16 cosmic_wall_space_scene_models_01_model_polygon_commands[834];
extern CnkDiffuseStream114 cosmic_wall_space_scene_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_space_scene_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_01;
extern char cosmic_wall_space_spacenbg128_name[12];
extern NJS_TEXNAME cosmic_wall_space_scene_models_03_texture_names[2];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_03;
extern Sint16 cosmic_wall_space_scene_models_02_model_polygon_commands[836];
extern CnkDiffuseStream114 cosmic_wall_space_scene_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_space_scene_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_02;
extern NJS_TEXNAME cosmic_wall_space_scene_models_04_texture_names[2];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_04;
extern char cosmic_wall_space_et64_3_name[7];
extern char cosmic_wall_space_space128_17_name[12];
extern char cosmic_wall_space_space128_2_name[11];
extern char cosmic_wall_space_space128_3_name[11];
extern char cosmic_wall_space_space128_4_name[11];
extern char cosmic_wall_space_space128_7_name[11];
extern char cosmic_wall_space_space128_9_name[11];
extern char cosmic_wall_space_space256_1_name[11];
extern char cosmic_wall_space_space256_7_name[11];
extern char cosmic_wall_space_space32_4_name[10];
extern char cosmic_wall_space_space32_7_name[10];
extern char cosmic_wall_space_space512_1_name[11];
extern char cosmic_wall_space_space512_2_name[11];
extern char cosmic_wall_space_space64_18_name[11];
extern char cosmic_wall_space_space64_19_name[11];
extern char cosmic_wall_space_space64_20_name[11];
extern char cosmic_wall_space_space64_9_name[10];
extern NJS_TEXNAME cosmic_wall_space_scene_models_05_texture_names[17];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_05;
extern NJS_POINT3 cosmic_wall_space_scene_models_points_01[114];
extern Uint32 cosmic_wall_space_scene_models_unsigned_words_01[114];
extern NJS_TEX cosmic_wall_space_scene_models_texcoords_01[264];
extern GJS_ARRAY cosmic_wall_space_scene_models_03_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_02[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_03[1];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_01[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_02[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_03[576];
extern GJS_MESHSET cosmic_wall_space_scene_models_03_transparent_mesh_sets[3];
extern GJS_MODEL cosmic_wall_space_scene_models_03_model;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_03;
extern NJS_POINT3 cosmic_wall_space_scene_models_points_02[114];
extern Uint32 cosmic_wall_space_scene_models_unsigned_words_02[114];
extern NJS_TEX cosmic_wall_space_scene_models_texcoords_02[264];
extern GJS_ARRAY cosmic_wall_space_scene_models_04_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_04[10];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_05[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_06[2];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_04[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_05[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_06[576];
extern GJS_MESHSET cosmic_wall_space_scene_models_04_opaque_mesh_sets[3];
extern GJS_MODEL cosmic_wall_space_scene_models_04_model;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_04;
extern NJS_POINT3 cosmic_wall_space_scene_models_points_03[215];
extern Uint32 cosmic_wall_space_scene_models_unsigned_words_03[215];
extern NJS_TEX cosmic_wall_space_scene_models_texcoords_03[416];
extern GJS_ARRAY cosmic_wall_space_scene_models_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_07[10];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_07[1728];
extern GJS_MESHSET cosmic_wall_space_scene_models_05_opaque_mesh_sets[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_08[10];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_08[32];
extern GJS_MESHSET cosmic_wall_space_scene_models_05_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_space_scene_models_05_model;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_05;
extern NJS_POINT3 cosmic_wall_space_scene_models_points_04[1014];
extern Uint32 cosmic_wall_space_scene_models_unsigned_words_04[1014];
extern NJS_TEX cosmic_wall_space_scene_models_texcoords_04[1318];
extern GJS_ARRAY cosmic_wall_space_scene_models_06_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_09[10];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_10[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_11[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_12[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_13[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_14[2];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_15[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_16[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_17[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_18[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_19[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_20[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_21[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_22[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_23[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_24[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_25[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_26[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_27[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_28[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_29[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_30[1];
extern GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_31[1];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_09[288];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_10[256];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_11[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_12[480];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_13[352];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_14[256];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_15[128];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_16[992];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_17[672];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_18[448];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_19[768];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_20[544];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_21[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_22[896];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_23[448];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_24[288];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_25[352];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_26[352];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_27[448];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_28[1216];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_29[160];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_30[832];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_31[224];
extern Uint8 cosmic_wall_space_scene_models_byte_stream_32[128];
extern GJS_MESHSET cosmic_wall_space_scene_models_06_opaque_mesh_sets[24];
extern GJS_MODEL cosmic_wall_space_scene_models_06_model;
extern GJS_OBJECT cosmic_wall_space_scene_models_object_06;

char TextureNameSPACENBG64[11] __attribute__((aligned(4))) = "SPACENBG64";

char TextureNameYCo811[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME cosmic_wall_space_scene_models_01_texture_names[8] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_01_texture_names.inc"
    { cosmic_wall_space_scene_models_01_texture_names_fields_0(cosmic_wall_space_texture_names_earth512_2_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_1(cosmic_wall_space_texture_names_space256_1_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_2(cosmic_wall_space_texture_names_space32_4_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_3(cosmic_wall_space_texture_names_space32_7_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_4(cosmic_wall_space_texture_names_space64_20_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_5(cosmic_wall_space_texture_names_spacenbg128_name) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_6(TextureNameSPACENBG64) },
    { cosmic_wall_space_scene_models_01_texture_names_fields_7(TextureNameYCo811) },
};

NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_01.inc"
    cosmic_wall_space_scene_models_texture_list_01_fields_0(cosmic_wall_space_scene_models_01_texture_names)
};

char cosmic_wall_space_spacenbg64_name[11] __attribute__((aligned(4))) = "spacenbg64";

NJS_TEXNAME cosmic_wall_space_scene_models_02_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_02_texture_names.inc"
    { cosmic_wall_space_scene_models_02_texture_names_fields_0(cosmic_wall_space_spacenbg64_name) },
};

NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_02.inc"
    cosmic_wall_space_scene_models_texture_list_02_fields_0(cosmic_wall_space_scene_models_02_texture_names)
};

Sint16 cosmic_wall_space_scene_models_01_model_polygon_commands[834] = {
ASSET_cosmic_wall_space_scene_models_01_model_polygon_commands
};

CnkDiffuseStream114 cosmic_wall_space_scene_models_vertex_commands_01 = {
ASSET_cosmic_wall_space_scene_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_space_scene_models_01_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_01_model.inc"
    cosmic_wall_space_scene_models_01_model_fields_0((Sint32*)&cosmic_wall_space_scene_models_vertex_commands_01, cosmic_wall_space_scene_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_01 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_01.inc"
    cosmic_wall_space_scene_models_object_01_fields_0(&cosmic_wall_space_scene_models_01_model, NULL, NULL)
};

char cosmic_wall_space_spacenbg128_name[12] __attribute__((aligned(4))) = "spacenbg128";

NJS_TEXNAME cosmic_wall_space_scene_models_03_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_03_texture_names.inc"
    { cosmic_wall_space_scene_models_03_texture_names_fields_0(cosmic_wall_space_spacenbg128_name) },
    { cosmic_wall_space_scene_models_03_texture_names_fields_1(cosmic_wall_space_spacenbg64_name) },
};

NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_03.inc"
    cosmic_wall_space_scene_models_texture_list_03_fields_0(cosmic_wall_space_scene_models_03_texture_names)
};

Sint16 cosmic_wall_space_scene_models_02_model_polygon_commands[836] = {
ASSET_cosmic_wall_space_scene_models_02_model_polygon_commands
};

CnkDiffuseStream114 cosmic_wall_space_scene_models_vertex_commands_02 = {
ASSET_cosmic_wall_space_scene_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_space_scene_models_02_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_02_model.inc"
    cosmic_wall_space_scene_models_02_model_fields_0((Sint32*)&cosmic_wall_space_scene_models_vertex_commands_02, cosmic_wall_space_scene_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_space_scene_models_object_02 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_02.inc"
    cosmic_wall_space_scene_models_object_02_fields_0(&cosmic_wall_space_scene_models_02_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_space_scene_models_04_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_04_texture_names.inc"
    { cosmic_wall_space_scene_models_04_texture_names_fields_0(cosmic_wall_space_texture_names_earth512_2_name) },
    { cosmic_wall_space_scene_models_04_texture_names_fields_1(TextureNameYCo811) },
};

NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_04 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_04.inc"
    cosmic_wall_space_scene_models_texture_list_04_fields_0(cosmic_wall_space_scene_models_04_texture_names)
};

char cosmic_wall_space_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char cosmic_wall_space_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char cosmic_wall_space_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char cosmic_wall_space_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

char cosmic_wall_space_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char cosmic_wall_space_space128_7_name[11] __attribute__((aligned(4))) = "space128_7";

char cosmic_wall_space_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char cosmic_wall_space_space256_1_name[11] __attribute__((aligned(4))) = "space256_1";

char cosmic_wall_space_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char cosmic_wall_space_space32_4_name[10] __attribute__((aligned(4))) = "space32_4";

char cosmic_wall_space_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char cosmic_wall_space_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char cosmic_wall_space_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char cosmic_wall_space_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char cosmic_wall_space_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char cosmic_wall_space_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char cosmic_wall_space_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME cosmic_wall_space_scene_models_05_texture_names[17] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_05_texture_names.inc"
    { cosmic_wall_space_scene_models_05_texture_names_fields_0(cosmic_wall_space_et64_3_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_1(cosmic_wall_space_space128_17_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_2(cosmic_wall_space_space128_2_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_3(cosmic_wall_space_space128_3_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_4(cosmic_wall_space_space128_4_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_5(cosmic_wall_space_space128_7_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_6(cosmic_wall_space_space128_9_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_7(cosmic_wall_space_space256_1_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_8(cosmic_wall_space_space256_7_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_9(cosmic_wall_space_space32_4_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_10(cosmic_wall_space_space32_7_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_11(cosmic_wall_space_space512_1_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_12(cosmic_wall_space_space512_2_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_13(cosmic_wall_space_space64_18_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_14(cosmic_wall_space_space64_19_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_15(cosmic_wall_space_space64_20_name) },
    { cosmic_wall_space_scene_models_05_texture_names_fields_16(cosmic_wall_space_space64_9_name) },
};

NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_05 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_05.inc"
    cosmic_wall_space_scene_models_texture_list_05_fields_0(cosmic_wall_space_scene_models_05_texture_names)
};

NJS_POINT3 cosmic_wall_space_scene_models_points_01[114] = {
ASSET_cosmic_wall_space_scene_models_points_01
};

Uint32 cosmic_wall_space_scene_models_unsigned_words_01[114] = {
ASSET_cosmic_wall_space_scene_models_unsigned_words_01
};

NJS_TEX cosmic_wall_space_scene_models_texcoords_01[264] = {
ASSET_cosmic_wall_space_scene_models_texcoords_01
};

GJS_ARRAY cosmic_wall_space_scene_models_03_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_03_vertex_arrays.inc"
    { cosmic_wall_space_scene_models_03_vertex_arrays_fields_0(cosmic_wall_space_scene_models_points_01) },
    { cosmic_wall_space_scene_models_03_vertex_arrays_fields_1(cosmic_wall_space_scene_models_unsigned_words_01) },
    { cosmic_wall_space_scene_models_03_vertex_arrays_fields_2(cosmic_wall_space_scene_models_texcoords_01) },
    { cosmic_wall_space_scene_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_02[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_03
};

Uint8 cosmic_wall_space_scene_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_01
};

Uint8 cosmic_wall_space_scene_models_byte_stream_02[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_02
};

Uint8 cosmic_wall_space_scene_models_byte_stream_03[576] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_space_scene_models_03_transparent_mesh_sets[3] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_03_transparent_mesh_sets.inc"
    { cosmic_wall_space_scene_models_03_transparent_mesh_sets_fields_0(cosmic_wall_space_scene_models_ginja_materials_01, cosmic_wall_space_scene_models_byte_stream_01) },
    { cosmic_wall_space_scene_models_03_transparent_mesh_sets_fields_1(cosmic_wall_space_scene_models_ginja_materials_02, cosmic_wall_space_scene_models_byte_stream_02) },
    { cosmic_wall_space_scene_models_03_transparent_mesh_sets_fields_2(cosmic_wall_space_scene_models_ginja_materials_03, cosmic_wall_space_scene_models_byte_stream_03) },
};

GJS_MODEL cosmic_wall_space_scene_models_03_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_03_model.inc"
    cosmic_wall_space_scene_models_03_model_fields_0(cosmic_wall_space_scene_models_03_vertex_arrays, NULL, NULL, cosmic_wall_space_scene_models_03_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_space_scene_models_object_03 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_03.inc"
    cosmic_wall_space_scene_models_object_03_fields_0(&cosmic_wall_space_scene_models_03_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_space_scene_models_points_02[114] = {
ASSET_cosmic_wall_space_scene_models_points_02
};

Uint32 cosmic_wall_space_scene_models_unsigned_words_02[114] = {
ASSET_cosmic_wall_space_scene_models_unsigned_words_02
};

NJS_TEX cosmic_wall_space_scene_models_texcoords_02[264] = {
ASSET_cosmic_wall_space_scene_models_texcoords_02
};

GJS_ARRAY cosmic_wall_space_scene_models_04_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_04_vertex_arrays.inc"
    { cosmic_wall_space_scene_models_04_vertex_arrays_fields_0(cosmic_wall_space_scene_models_points_02) },
    { cosmic_wall_space_scene_models_04_vertex_arrays_fields_1(cosmic_wall_space_scene_models_unsigned_words_02) },
    { cosmic_wall_space_scene_models_04_vertex_arrays_fields_2(cosmic_wall_space_scene_models_texcoords_02) },
    { cosmic_wall_space_scene_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_04[10] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_05[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_05
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_06[2] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_06
};

Uint8 cosmic_wall_space_scene_models_byte_stream_04[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_04
};

Uint8 cosmic_wall_space_scene_models_byte_stream_05[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_05
};

Uint8 cosmic_wall_space_scene_models_byte_stream_06[576] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_06
};

GJS_MESHSET cosmic_wall_space_scene_models_04_opaque_mesh_sets[3] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_04_opaque_mesh_sets.inc"
    { cosmic_wall_space_scene_models_04_opaque_mesh_sets_fields_0(cosmic_wall_space_scene_models_ginja_materials_04, cosmic_wall_space_scene_models_byte_stream_04) },
    { cosmic_wall_space_scene_models_04_opaque_mesh_sets_fields_1(cosmic_wall_space_scene_models_ginja_materials_05, cosmic_wall_space_scene_models_byte_stream_05) },
    { cosmic_wall_space_scene_models_04_opaque_mesh_sets_fields_2(cosmic_wall_space_scene_models_ginja_materials_06, cosmic_wall_space_scene_models_byte_stream_06) },
};

GJS_MODEL cosmic_wall_space_scene_models_04_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_04_model.inc"
    cosmic_wall_space_scene_models_04_model_fields_0(cosmic_wall_space_scene_models_04_vertex_arrays, NULL, cosmic_wall_space_scene_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_space_scene_models_object_04 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_04.inc"
    cosmic_wall_space_scene_models_object_04_fields_0(&cosmic_wall_space_scene_models_04_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_space_scene_models_points_03[215] = {
ASSET_cosmic_wall_space_scene_models_points_03
};

Uint32 cosmic_wall_space_scene_models_unsigned_words_03[215] = {
ASSET_cosmic_wall_space_scene_models_unsigned_words_03
};

NJS_TEX cosmic_wall_space_scene_models_texcoords_03[416] = {
ASSET_cosmic_wall_space_scene_models_texcoords_03
};

GJS_ARRAY cosmic_wall_space_scene_models_05_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_05_vertex_arrays.inc"
    { cosmic_wall_space_scene_models_05_vertex_arrays_fields_0(cosmic_wall_space_scene_models_points_03) },
    { cosmic_wall_space_scene_models_05_vertex_arrays_fields_1(cosmic_wall_space_scene_models_unsigned_words_03) },
    { cosmic_wall_space_scene_models_05_vertex_arrays_fields_2(cosmic_wall_space_scene_models_texcoords_03) },
    { cosmic_wall_space_scene_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_07[10] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_07
};

Uint8 cosmic_wall_space_scene_models_byte_stream_07[1728] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_07
};

GJS_MESHSET cosmic_wall_space_scene_models_05_opaque_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_05_opaque_mesh_sets.inc"
    { cosmic_wall_space_scene_models_05_opaque_mesh_sets_fields_0(cosmic_wall_space_scene_models_ginja_materials_07, cosmic_wall_space_scene_models_byte_stream_07) },
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_08[10] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_08
};

Uint8 cosmic_wall_space_scene_models_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_08
};

GJS_MESHSET cosmic_wall_space_scene_models_05_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_05_transparent_mesh_sets.inc"
    { cosmic_wall_space_scene_models_05_transparent_mesh_sets_fields_0(cosmic_wall_space_scene_models_ginja_materials_08, cosmic_wall_space_scene_models_byte_stream_08) },
};

GJS_MODEL cosmic_wall_space_scene_models_05_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_05_model.inc"
    cosmic_wall_space_scene_models_05_model_fields_0(cosmic_wall_space_scene_models_05_vertex_arrays, NULL, cosmic_wall_space_scene_models_05_opaque_mesh_sets, cosmic_wall_space_scene_models_05_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_space_scene_models_object_05 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_05.inc"
    cosmic_wall_space_scene_models_object_05_fields_0(&cosmic_wall_space_scene_models_05_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_space_scene_models_points_04[1014] = {
ASSET_cosmic_wall_space_scene_models_points_04
};

Uint32 cosmic_wall_space_scene_models_unsigned_words_04[1014] = {
ASSET_cosmic_wall_space_scene_models_unsigned_words_04
};

NJS_TEX cosmic_wall_space_scene_models_texcoords_04[1318] = {
ASSET_cosmic_wall_space_scene_models_texcoords_04
};

GJS_ARRAY cosmic_wall_space_scene_models_06_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_06_vertex_arrays.inc"
    { cosmic_wall_space_scene_models_06_vertex_arrays_fields_0(cosmic_wall_space_scene_models_points_04) },
    { cosmic_wall_space_scene_models_06_vertex_arrays_fields_1(cosmic_wall_space_scene_models_unsigned_words_04) },
    { cosmic_wall_space_scene_models_06_vertex_arrays_fields_2(cosmic_wall_space_scene_models_texcoords_04) },
    { cosmic_wall_space_scene_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_09[10] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_09
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_10[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_10
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_11[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_11
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_12[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_12
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_13[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_13
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_14[2] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_14
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_15[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_15
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_16[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_16
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_17[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_17
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_18[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_18
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_19[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_19
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_20[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_20
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_21[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_21
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_22[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_22
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_23[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_23
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_24[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_24
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_25[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_25
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_26[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_26
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_27[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_27
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_28[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_28
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_29[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_29
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_30[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_30
};

GJS_MATERIAL cosmic_wall_space_scene_models_ginja_materials_31[1] = {
ASSET_cosmic_wall_space_scene_models_ginja_materials_31
};

Uint8 cosmic_wall_space_scene_models_byte_stream_09[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_09
};

Uint8 cosmic_wall_space_scene_models_byte_stream_10[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_10
};

Uint8 cosmic_wall_space_scene_models_byte_stream_11[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_11
};

Uint8 cosmic_wall_space_scene_models_byte_stream_12[480] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_12
};

Uint8 cosmic_wall_space_scene_models_byte_stream_13[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_13
};

Uint8 cosmic_wall_space_scene_models_byte_stream_14[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_14
};

Uint8 cosmic_wall_space_scene_models_byte_stream_15[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_15
};

Uint8 cosmic_wall_space_scene_models_byte_stream_16[992] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_16
};

Uint8 cosmic_wall_space_scene_models_byte_stream_17[672] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_17
};

Uint8 cosmic_wall_space_scene_models_byte_stream_18[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_18
};

Uint8 cosmic_wall_space_scene_models_byte_stream_19[768] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_19
};

Uint8 cosmic_wall_space_scene_models_byte_stream_20[544] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_20
};

Uint8 cosmic_wall_space_scene_models_byte_stream_21[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_21
};

Uint8 cosmic_wall_space_scene_models_byte_stream_22[896] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_22
};

Uint8 cosmic_wall_space_scene_models_byte_stream_23[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_23
};

Uint8 cosmic_wall_space_scene_models_byte_stream_24[288] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_24
};

Uint8 cosmic_wall_space_scene_models_byte_stream_25[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_25
};

Uint8 cosmic_wall_space_scene_models_byte_stream_26[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_26
};

Uint8 cosmic_wall_space_scene_models_byte_stream_27[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_27
};

Uint8 cosmic_wall_space_scene_models_byte_stream_28[1216] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_28
};

Uint8 cosmic_wall_space_scene_models_byte_stream_29[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_29
};

Uint8 cosmic_wall_space_scene_models_byte_stream_30[832] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_30
};

Uint8 cosmic_wall_space_scene_models_byte_stream_31[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_31
};

Uint8 cosmic_wall_space_scene_models_byte_stream_32[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_space_scene_models_byte_stream_32
};

GJS_MESHSET cosmic_wall_space_scene_models_06_opaque_mesh_sets[24] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_06_opaque_mesh_sets.inc"
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_0(cosmic_wall_space_scene_models_ginja_materials_09, cosmic_wall_space_scene_models_byte_stream_09) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_1(cosmic_wall_space_scene_models_ginja_materials_10, cosmic_wall_space_scene_models_byte_stream_10) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_2(cosmic_wall_space_scene_models_ginja_materials_11, cosmic_wall_space_scene_models_byte_stream_11) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_3(cosmic_wall_space_scene_models_ginja_materials_12, cosmic_wall_space_scene_models_byte_stream_12) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_4(cosmic_wall_space_scene_models_ginja_materials_13, cosmic_wall_space_scene_models_byte_stream_13) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_5(cosmic_wall_space_scene_models_ginja_materials_14, cosmic_wall_space_scene_models_byte_stream_14) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_6(cosmic_wall_space_scene_models_ginja_materials_15, cosmic_wall_space_scene_models_byte_stream_15) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_7(cosmic_wall_space_scene_models_ginja_materials_16, cosmic_wall_space_scene_models_byte_stream_16) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_8(cosmic_wall_space_scene_models_ginja_materials_17, cosmic_wall_space_scene_models_byte_stream_17) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_9(cosmic_wall_space_scene_models_ginja_materials_18, cosmic_wall_space_scene_models_byte_stream_18) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_10(cosmic_wall_space_scene_models_ginja_materials_19, cosmic_wall_space_scene_models_byte_stream_19) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_11(cosmic_wall_space_scene_models_ginja_materials_20, cosmic_wall_space_scene_models_byte_stream_20) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_12(cosmic_wall_space_scene_models_ginja_materials_21, cosmic_wall_space_scene_models_byte_stream_21) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_13(cosmic_wall_space_scene_models_ginja_materials_22, cosmic_wall_space_scene_models_byte_stream_22) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_14(cosmic_wall_space_scene_models_ginja_materials_23, cosmic_wall_space_scene_models_byte_stream_23) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_15(cosmic_wall_space_scene_models_ginja_materials_24, cosmic_wall_space_scene_models_byte_stream_24) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_16(cosmic_wall_space_scene_models_ginja_materials_25, cosmic_wall_space_scene_models_byte_stream_25) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_17(cosmic_wall_space_scene_models_ginja_materials_26, cosmic_wall_space_scene_models_byte_stream_26) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_18(cosmic_wall_space_scene_models_ginja_materials_27, cosmic_wall_space_scene_models_byte_stream_27) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_19(cosmic_wall_space_scene_models_ginja_materials_28, cosmic_wall_space_scene_models_byte_stream_28) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_20(cosmic_wall_space_scene_models_ginja_materials_29, cosmic_wall_space_scene_models_byte_stream_29) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_21(NULL, cosmic_wall_space_scene_models_byte_stream_30) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_22(cosmic_wall_space_scene_models_ginja_materials_30, cosmic_wall_space_scene_models_byte_stream_31) },
    { cosmic_wall_space_scene_models_06_opaque_mesh_sets_fields_23(cosmic_wall_space_scene_models_ginja_materials_31, cosmic_wall_space_scene_models_byte_stream_32) },
};

GJS_MODEL cosmic_wall_space_scene_models_06_model = {
#include "assets/stg43D/cosmic_wall_space_scene_models_06_model.inc"
    cosmic_wall_space_scene_models_06_model_fields_0(cosmic_wall_space_scene_models_06_vertex_arrays, NULL, cosmic_wall_space_scene_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_space_scene_models_object_06 = {
#include "assets/stg43D/cosmic_wall_space_scene_models_object_06.inc"
    cosmic_wall_space_scene_models_object_06_fields_0(&cosmic_wall_space_scene_models_06_model, NULL, NULL)
};

#include "common/bunchin.h"

BunchinModelBinding cosmic_wall_space_scene_models_bunchin_model_binding_values[4] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_bunchin_model_binding_values.inc"
    { cosmic_wall_space_scene_models_bunchin_model_binding_values_fields_0(&cosmic_wall_space_scene_models_texture_list_04, NULL) },
    { cosmic_wall_space_scene_models_bunchin_model_binding_values_fields_1(&cosmic_wall_space_scene_models_texture_list_05, NULL) },
    { cosmic_wall_space_scene_models_bunchin_model_binding_values_fields_2(&cosmic_wall_space_scene_models_texture_list_03, NULL) },
    { cosmic_wall_space_scene_models_bunchin_model_binding_values_fields_3(&cosmic_wall_space_scene_models_texture_list_02, NULL) },
};

NJS_TEXLIST *cosmic_wall_space_scene_models_texture_list_table_01[5] = {
#include "assets/stg43D/cosmic_wall_space_scene_models_texture_list_table_01.inc"
    cosmic_wall_space_scene_models_texture_list_table_01_fields_0(&cosmic_wall_space_scene_models_texture_list_03, &cosmic_wall_space_scene_models_texture_list_02, &cosmic_wall_space_scene_models_texture_list_05, &cosmic_wall_space_scene_models_texture_list_04),
};
NJS_TEXLIST **cosmic_wall_space_scene_models_texture_list_table_02[2] = { cosmic_wall_space_scene_models_texture_list_table_01, NULL };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cosmic_wall_bgtex43_name[8];

char cosmic_wall_bgtex43_name[8] __attribute__((aligned(4))) = "bgtex43";

#include "samt/core.h"
#include "samt/sonic/texture.h"

extern char cosmic_wall_bgtex43_name[8];
extern NJS_TEXLIST cosmic_wall_space_scene_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_land_scene_models_texture_list;

TEX_PVMTABLE CosmicWallBackgroundTextureArchivesTextureArchives[3] = {
    { cosmic_wall_bgtex43_name, &cosmic_wall_space_scene_models_texture_list_01 },
    { NULL, &cosmic_wall_land_scene_models_texture_list },
    { NULL, NULL },
};

size_assert(TEX_PVMTABLE, 8);

#include "assets/stg43D/cosmic_wall_scene_stage_path.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_01[1];
extern Sint16 cosmic_wall_basic_model_bank_01_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_01_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_01[8];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_01[8];
extern NJS_MODEL cosmic_wall_basic_model_bank_01_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_01;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_02[1];
extern Sint16 cosmic_wall_basic_model_bank_02_model_mesh_sets_polygon_indices[10];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_02_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_02[8];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_02[8];
extern NJS_MODEL cosmic_wall_basic_model_bank_02_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_02;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_03[1];
extern Sint16 cosmic_wall_basic_model_bank_03_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_03_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_03[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_03[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_03_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_03;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_04[1];
extern Sint16 cosmic_wall_basic_model_bank_04_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_04_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_04[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_04[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_04_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_04;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_05[1];
extern Sint16 cosmic_wall_basic_model_bank_05_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_05_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_05[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_05[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_05_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_05;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_06[1];
extern Sint16 cosmic_wall_basic_model_bank_06_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_06_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_06[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_06[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_06_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_06;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_07[1];
extern Sint16 cosmic_wall_basic_model_bank_07_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_07_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_07[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_07[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_07_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_07;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_08[1];
extern Sint16 cosmic_wall_basic_model_bank_08_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_08_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_08[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_08[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_08_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_08;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_09[1];
extern Sint16 cosmic_wall_basic_model_bank_09_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_09_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_09[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_09[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_09_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_09;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_10[1];
extern Sint16 cosmic_wall_basic_model_bank_10_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_10_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_10[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_10[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_10_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_10;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_11[1];
extern Sint16 cosmic_wall_basic_model_bank_11_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_11_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_11[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_11[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_11_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_11;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_12[1];
extern Sint16 cosmic_wall_basic_model_bank_12_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_12_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_12[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_12[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_12_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_12;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_13[1];
extern Sint16 cosmic_wall_basic_model_bank_13_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_13_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_13[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_13[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_13_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_13;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_14[1];
extern Sint16 cosmic_wall_basic_model_bank_14_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_14_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_14[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_14[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_14_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_14;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_15[1];
extern Sint16 cosmic_wall_basic_model_bank_15_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_15_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_15[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_15[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_15_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_15;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_16[1];
extern Sint16 cosmic_wall_basic_model_bank_16_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_16_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_16[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_16[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_16_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_16;
extern NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_17[1];
extern Sint16 cosmic_wall_basic_model_bank_17_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_17_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_basic_model_bank_points_17[4];
extern NJS_VECTOR cosmic_wall_basic_model_bank_vectors_17[4];
extern NJS_MODEL cosmic_wall_basic_model_bank_17_model;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_17;

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_01[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_01
};

Sint16 cosmic_wall_basic_model_bank_01_model_mesh_sets_polygon_indices[10] = {
ASSET_cosmic_wall_basic_model_bank_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_01_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_01_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_01_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_01[8] = {
ASSET_cosmic_wall_basic_model_bank_points_01
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_01[8] = {
ASSET_cosmic_wall_basic_model_bank_vectors_01
};

NJS_MODEL cosmic_wall_basic_model_bank_01_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_01_model.inc"
    cosmic_wall_basic_model_bank_01_model_fields_0(cosmic_wall_basic_model_bank_points_01, cosmic_wall_basic_model_bank_vectors_01, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_01_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_01)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_01 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_01.inc"
    cosmic_wall_basic_model_bank_object_01_fields_0(&cosmic_wall_basic_model_bank_01_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_02[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_02
};

Sint16 cosmic_wall_basic_model_bank_02_model_mesh_sets_polygon_indices[10] = {
ASSET_cosmic_wall_basic_model_bank_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_02_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_02_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_02_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_02[8] = {
ASSET_cosmic_wall_basic_model_bank_points_02
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_02[8] = {
ASSET_cosmic_wall_basic_model_bank_vectors_02
};

NJS_MODEL cosmic_wall_basic_model_bank_02_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_02_model.inc"
    cosmic_wall_basic_model_bank_02_model_fields_0(cosmic_wall_basic_model_bank_points_02, cosmic_wall_basic_model_bank_vectors_02, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_02_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_02)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_02 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_02.inc"
    cosmic_wall_basic_model_bank_object_02_fields_0(&cosmic_wall_basic_model_bank_02_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_03[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_03
};

Sint16 cosmic_wall_basic_model_bank_03_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_03_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_03_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_03_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_03[4] = {
ASSET_cosmic_wall_basic_model_bank_points_03
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_03[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_03
};

NJS_MODEL cosmic_wall_basic_model_bank_03_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_03_model.inc"
    cosmic_wall_basic_model_bank_03_model_fields_0(cosmic_wall_basic_model_bank_points_03, cosmic_wall_basic_model_bank_vectors_03, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_03_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_03)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_03 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_03.inc"
    cosmic_wall_basic_model_bank_object_03_fields_0(&cosmic_wall_basic_model_bank_03_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_04[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_04
};

Sint16 cosmic_wall_basic_model_bank_04_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_04_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_04_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_04_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_04[4] = {
ASSET_cosmic_wall_basic_model_bank_points_04
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_04[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_04
};

NJS_MODEL cosmic_wall_basic_model_bank_04_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_04_model.inc"
    cosmic_wall_basic_model_bank_04_model_fields_0(cosmic_wall_basic_model_bank_points_04, cosmic_wall_basic_model_bank_vectors_04, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_04_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_04)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_04 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_04.inc"
    cosmic_wall_basic_model_bank_object_04_fields_0(&cosmic_wall_basic_model_bank_04_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_05[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_05
};

Sint16 cosmic_wall_basic_model_bank_05_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_05_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_05_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_05_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_05_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_05_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_05[4] = {
ASSET_cosmic_wall_basic_model_bank_points_05
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_05[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_05
};

NJS_MODEL cosmic_wall_basic_model_bank_05_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_05_model.inc"
    cosmic_wall_basic_model_bank_05_model_fields_0(cosmic_wall_basic_model_bank_points_05, cosmic_wall_basic_model_bank_vectors_05, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_05_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_05)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_05 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_05.inc"
    cosmic_wall_basic_model_bank_object_05_fields_0(&cosmic_wall_basic_model_bank_05_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_06[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_06
};

Sint16 cosmic_wall_basic_model_bank_06_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_06_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_06_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_06_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_06_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_06[4] = {
ASSET_cosmic_wall_basic_model_bank_points_06
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_06[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_06
};

NJS_MODEL cosmic_wall_basic_model_bank_06_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_06_model.inc"
    cosmic_wall_basic_model_bank_06_model_fields_0(cosmic_wall_basic_model_bank_points_06, cosmic_wall_basic_model_bank_vectors_06, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_06_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_06)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_06 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_06.inc"
    cosmic_wall_basic_model_bank_object_06_fields_0(&cosmic_wall_basic_model_bank_06_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_07[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_07
};

Sint16 cosmic_wall_basic_model_bank_07_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_07_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_07_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_07_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_07_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_07_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_07[4] = {
ASSET_cosmic_wall_basic_model_bank_points_07
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_07[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_07
};

NJS_MODEL cosmic_wall_basic_model_bank_07_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_07_model.inc"
    cosmic_wall_basic_model_bank_07_model_fields_0(cosmic_wall_basic_model_bank_points_07, cosmic_wall_basic_model_bank_vectors_07, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_07_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_07)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_07 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_07.inc"
    cosmic_wall_basic_model_bank_object_07_fields_0(&cosmic_wall_basic_model_bank_07_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_08[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_08
};

Sint16 cosmic_wall_basic_model_bank_08_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_08_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_08_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_08_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_08_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_08_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_08[4] = {
ASSET_cosmic_wall_basic_model_bank_points_08
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_08[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_08
};

NJS_MODEL cosmic_wall_basic_model_bank_08_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_08_model.inc"
    cosmic_wall_basic_model_bank_08_model_fields_0(cosmic_wall_basic_model_bank_points_08, cosmic_wall_basic_model_bank_vectors_08, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_08_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_08)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_08 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_08.inc"
    cosmic_wall_basic_model_bank_object_08_fields_0(&cosmic_wall_basic_model_bank_08_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_09[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_09
};

Sint16 cosmic_wall_basic_model_bank_09_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_09_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_09_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_09_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_09_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_09_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_09[4] = {
ASSET_cosmic_wall_basic_model_bank_points_09
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_09[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_09
};

NJS_MODEL cosmic_wall_basic_model_bank_09_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_09_model.inc"
    cosmic_wall_basic_model_bank_09_model_fields_0(cosmic_wall_basic_model_bank_points_09, cosmic_wall_basic_model_bank_vectors_09, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_09_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_09)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_09 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_09.inc"
    cosmic_wall_basic_model_bank_object_09_fields_0(&cosmic_wall_basic_model_bank_09_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_10[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_10
};

Sint16 cosmic_wall_basic_model_bank_10_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_10_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_10_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_10_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_10_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_10_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_10[4] = {
ASSET_cosmic_wall_basic_model_bank_points_10
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_10[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_10
};

NJS_MODEL cosmic_wall_basic_model_bank_10_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_10_model.inc"
    cosmic_wall_basic_model_bank_10_model_fields_0(cosmic_wall_basic_model_bank_points_10, cosmic_wall_basic_model_bank_vectors_10, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_10_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_10)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_10 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_10.inc"
    cosmic_wall_basic_model_bank_object_10_fields_0(&cosmic_wall_basic_model_bank_10_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_11[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_11
};

Sint16 cosmic_wall_basic_model_bank_11_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_11_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_11_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_11_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_11_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_11_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_11[4] = {
ASSET_cosmic_wall_basic_model_bank_points_11
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_11[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_11
};

NJS_MODEL cosmic_wall_basic_model_bank_11_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_11_model.inc"
    cosmic_wall_basic_model_bank_11_model_fields_0(cosmic_wall_basic_model_bank_points_11, cosmic_wall_basic_model_bank_vectors_11, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_11_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_11)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_11 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_11.inc"
    cosmic_wall_basic_model_bank_object_11_fields_0(&cosmic_wall_basic_model_bank_11_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_12[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_12
};

Sint16 cosmic_wall_basic_model_bank_12_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_12_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_12_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_12_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_12_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_12_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_12[4] = {
ASSET_cosmic_wall_basic_model_bank_points_12
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_12[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_12
};

NJS_MODEL cosmic_wall_basic_model_bank_12_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_12_model.inc"
    cosmic_wall_basic_model_bank_12_model_fields_0(cosmic_wall_basic_model_bank_points_12, cosmic_wall_basic_model_bank_vectors_12, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_12_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_12)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_12 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_12.inc"
    cosmic_wall_basic_model_bank_object_12_fields_0(&cosmic_wall_basic_model_bank_12_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_13[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_13
};

Sint16 cosmic_wall_basic_model_bank_13_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_13_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_13_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_13_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_13[4] = {
ASSET_cosmic_wall_basic_model_bank_points_13
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_13[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_13
};

NJS_MODEL cosmic_wall_basic_model_bank_13_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_13_model.inc"
    cosmic_wall_basic_model_bank_13_model_fields_0(cosmic_wall_basic_model_bank_points_13, cosmic_wall_basic_model_bank_vectors_13, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_13_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_13)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_13 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_13.inc"
    cosmic_wall_basic_model_bank_object_13_fields_0(&cosmic_wall_basic_model_bank_13_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_14[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_14
};

Sint16 cosmic_wall_basic_model_bank_14_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_14_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_14_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_14_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_14_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_14_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_14[4] = {
ASSET_cosmic_wall_basic_model_bank_points_14
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_14[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_14
};

NJS_MODEL cosmic_wall_basic_model_bank_14_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_14_model.inc"
    cosmic_wall_basic_model_bank_14_model_fields_0(cosmic_wall_basic_model_bank_points_14, cosmic_wall_basic_model_bank_vectors_14, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_14_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_14)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_14 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_14.inc"
    cosmic_wall_basic_model_bank_object_14_fields_0(&cosmic_wall_basic_model_bank_14_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_15[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_15
};

Sint16 cosmic_wall_basic_model_bank_15_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_15_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_15_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_15_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_15_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_15_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_15[4] = {
ASSET_cosmic_wall_basic_model_bank_points_15
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_15[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_15
};

NJS_MODEL cosmic_wall_basic_model_bank_15_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_15_model.inc"
    cosmic_wall_basic_model_bank_15_model_fields_0(cosmic_wall_basic_model_bank_points_15, cosmic_wall_basic_model_bank_vectors_15, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_15_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_15)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_15 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_15.inc"
    cosmic_wall_basic_model_bank_object_15_fields_0(&cosmic_wall_basic_model_bank_15_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_16[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_16
};

Sint16 cosmic_wall_basic_model_bank_16_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_16_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_16_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_16_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_16_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_16_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_16[4] = {
ASSET_cosmic_wall_basic_model_bank_points_16
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_16[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_16
};

NJS_MODEL cosmic_wall_basic_model_bank_16_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_16_model.inc"
    cosmic_wall_basic_model_bank_16_model_fields_0(cosmic_wall_basic_model_bank_points_16, cosmic_wall_basic_model_bank_vectors_16, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_16_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_16)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_16 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_16.inc"
    cosmic_wall_basic_model_bank_object_16_fields_0(&cosmic_wall_basic_model_bank_16_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_basic_model_bank_ninja_materials_17[1] = {
ASSET_cosmic_wall_basic_model_bank_ninja_materials_17
};

Sint16 cosmic_wall_basic_model_bank_17_model_mesh_sets_polygon_indices[6] = {
ASSET_cosmic_wall_basic_model_bank_17_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_basic_model_bank_17_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_17_model_mesh_sets.inc"
    { cosmic_wall_basic_model_bank_17_model_mesh_sets_fields_0(cosmic_wall_basic_model_bank_17_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_basic_model_bank_points_17[4] = {
ASSET_cosmic_wall_basic_model_bank_points_17
};

NJS_VECTOR cosmic_wall_basic_model_bank_vectors_17[4] = {
ASSET_cosmic_wall_basic_model_bank_vectors_17
};

NJS_MODEL cosmic_wall_basic_model_bank_17_model = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_17_model.inc"
    cosmic_wall_basic_model_bank_17_model_fields_0(cosmic_wall_basic_model_bank_points_17, cosmic_wall_basic_model_bank_vectors_17, (NJS_MESHSET*)&cosmic_wall_basic_model_bank_17_model_mesh_sets, cosmic_wall_basic_model_bank_ninja_materials_17)
};

NJS_OBJECT cosmic_wall_basic_model_bank_object_17 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_object_17.inc"
    cosmic_wall_basic_model_bank_object_17_fields_0(&cosmic_wall_basic_model_bank_17_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "MAIN/land_palette.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV vertices[6];
} BackgroundUvStrip;
size_assert(BackgroundUvStrip, 28);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    BackgroundUvStrip strips[1];
} BackgroundUvProgramOneStrip;
size_assert(BackgroundUvProgramOneStrip, 32);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    BackgroundUvStrip strips[2];
} BackgroundUvProgramTwoStrips;
size_assert(BackgroundUvProgramTwoStrips, 60);


size_assert(BackgroundMaterial, 20);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

extern NJS_OBJECT cosmic_wall_basic_model_bank_object_01;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_02;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_03;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_04;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_05;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_06;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_07;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_08;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_09;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_10;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_11;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_12;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_13;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_14;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_15;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_16;
extern NJS_OBJECT cosmic_wall_basic_model_bank_object_17;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_01;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_02;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_03;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_04;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_05;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_06;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_07;
extern NJS_CNK_OBJECT cosmic_wall_land_chunk_scene_object_08;
extern void CosmicWallInit(void);
extern void CosmicWallExit(void);
extern void CosmicWallExec(task *);

PL_KILLCOLLI cosmic_wall_basic_model_bank_pl_killcolli_values[18] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_pl_killcolli_values.inc"
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_0(&cosmic_wall_basic_model_bank_object_01) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_1(&cosmic_wall_basic_model_bank_object_02) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_2(&cosmic_wall_basic_model_bank_object_03) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_3(&cosmic_wall_basic_model_bank_object_04) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_4(&cosmic_wall_basic_model_bank_object_05) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_5(&cosmic_wall_basic_model_bank_object_06) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_6(&cosmic_wall_basic_model_bank_object_07) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_7(&cosmic_wall_basic_model_bank_object_08) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_8(&cosmic_wall_basic_model_bank_object_09) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_9(&cosmic_wall_basic_model_bank_object_10) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_10(&cosmic_wall_basic_model_bank_object_11) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_11(&cosmic_wall_basic_model_bank_object_12) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_12(&cosmic_wall_basic_model_bank_object_13) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_13(&cosmic_wall_basic_model_bank_object_14) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_14(&cosmic_wall_basic_model_bank_object_15) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_15(&cosmic_wall_basic_model_bank_object_16) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_16(&cosmic_wall_basic_model_bank_object_17) },
    { cosmic_wall_basic_model_bank_pl_killcolli_values_fields_17(NULL) },
};

LIGHT cosmic_wall_basic_model_bank_lighting_values[2] = {
ASSET_cosmic_wall_basic_model_bank_lighting_values
};

SUBPRG_HEADER StageSubprogram = {
    "STG43   ", 0, { CosmicWallInit, CosmicWallExit, CosmicWallExec },
};

LandPaletteRow cosmic_wall_basic_model_bank_land_palette_row_values[14] = {
ASSET_cosmic_wall_basic_model_bank_land_palette_row_values
};

NJS_POINT3 cosmic_wall_basic_model_bank_positions_01 = {
ASSET_cosmic_wall_basic_model_bank_positions_01
};
NJS_POINT3 cosmic_wall_basic_model_bank_positions_02 = {
ASSET_cosmic_wall_basic_model_bank_positions_02
};

char cosmic_wall_basic_model_bank_cosmicwall_bmp_name[15] __attribute__((aligned(4))) = "COSMICWALL.BMP";
char cosmic_wall_basic_model_bank_stg43_light_bin_name[16] __attribute__((aligned(4))) = "stg43_light.bin";
char cosmic_wall_basic_model_bank_c_wall_adx_name[11] __attribute__((aligned(4))) = "c_wall.adx";
char cosmic_wall_basic_model_bank_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char cosmic_wall_basic_model_bank_mh0043_name[7] __attribute__((aligned(4))) = "mh0043";
char cosmic_wall_basic_model_bank_bh0043_name[7] __attribute__((aligned(4))) = "bh0043";
char cosmic_wall_basic_model_bank_stg43_foga_bin_name[15] __attribute__((aligned(4))) = "stg43_fogA.bin";
char cosmic_wall_basic_model_bank_se_ac_cw_mlt_name[13] __attribute__((aligned(4))) = "se_ac_cw.mlt";
char cosmic_wall_basic_model_bank_objsetmanexec_name[14] __attribute__((aligned(4))) = "ObjSetManExec";

BackgroundUvProgramOneStrip cosmic_wall_basic_model_bank_background_uv_program_one_strip = {
ASSET_cosmic_wall_basic_model_bank_background_uv_program_one_strip
};

ChunkMaterialAnimationGC cosmic_wall_basic_model_bank_chunk_material_animation_01 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_chunk_material_animation_01.inc"
    cosmic_wall_basic_model_bank_chunk_material_animation_01_fields_0(NULL, (const ChunkAnimationKeys *)&cosmic_wall_basic_model_bank_background_uv_program_one_strip, NULL, NULL, NULL)
};

BackgroundUvProgramTwoStrips cosmic_wall_basic_model_bank_background_uv_program_two_strips = {
ASSET_cosmic_wall_basic_model_bank_background_uv_program_two_strips
};

ChunkMaterialAnimationGC cosmic_wall_basic_model_bank_chunk_material_animation_02 = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_chunk_material_animation_02.inc"
    cosmic_wall_basic_model_bank_chunk_material_animation_02_fields_0(NULL, (const ChunkAnimationKeys *)&cosmic_wall_basic_model_bank_background_uv_program_two_strips, NULL, NULL, NULL)
};

BackgroundMaterial cosmic_wall_basic_model_bank_background_material_values[8] = {
#include "assets/stg43D/cosmic_wall_basic_model_bank_background_material_values.inc"
    { cosmic_wall_basic_model_bank_background_material_values_fields_0(&cosmic_wall_land_chunk_scene_object_01, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_1(&cosmic_wall_land_chunk_scene_object_02, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_2(&cosmic_wall_land_chunk_scene_object_03, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_3(&cosmic_wall_land_chunk_scene_object_04, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_4(&cosmic_wall_land_chunk_scene_object_05, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_5(&cosmic_wall_land_chunk_scene_object_06, NULL) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_6(&cosmic_wall_land_chunk_scene_object_07, &cosmic_wall_basic_model_bank_chunk_material_animation_01) },
    { cosmic_wall_basic_model_bank_background_material_values_fields_7(&cosmic_wall_land_chunk_scene_object_08, &cosmic_wall_basic_model_bank_chunk_material_animation_02) },
};

u32 cosmic_wall_bg_exec_blend_start_color =
ASSET_lbl_43_data_50C48
;
u32 cosmic_wall_bg_exec_blend_end_color =
ASSET_lbl_43_data_50C4C
;
s32 cosmicwall_background_word_values =
ASSET_lbl_43_data_50C50
;
s32 cosmicwall_background_word_values_2 =
ASSET_lbl_43_data_50C54
;
f32 cosmicwall_background_float_value =
ASSET_lbl_43_data_50C58
;
f32 cosmicwall_background_float_value_2 =
ASSET_lbl_43_data_50C5C
;
s32 cosmicwall_background_word_values_3 =
ASSET_lbl_43_data_50C60
;
s32 cosmicwall_background_word_values_4 =
ASSET_lbl_43_data_50C64
;
s32 cosmicwall_background_word_values_5 =
ASSET_lbl_43_data_50C68
;
s32 cosmicwall_background_word_values_6 =
ASSET_lbl_43_data_50C6C
;
f32 cosmicwall_background_float_value_3 =
ASSET_lbl_43_data_50C70
;
f32 cosmicwall_background_float_value_4 =
ASSET_lbl_43_data_50C74
;
f32 cosmicwall_background_float_value_5 =
ASSET_lbl_43_data_50C78
;
f32 cosmic_wall_draw_background_scale_xyz =
ASSET_lbl_43_data_50C7C
;
