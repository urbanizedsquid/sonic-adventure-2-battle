#include "assets/stg30D/space_texture_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114)==1836)?1:-1];
extern char final_rush_space_texture_models_earth512_2_texture_name[11];
extern char final_rush_space_texture_models_spacenbg128_texture_name[12];
extern char final_rush_space_texture_models_spacenbg64_texture_name[11];
extern char final_rush_space_texture_models_y_co8_11_texture_name[9];
extern NJS_TEXNAME Bgtex30TextureNames[4];
extern NJS_TEXLIST Bgtex30Textures;
extern NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_01[1];
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_01;
extern Sint16 final_rush_space_texture_models_01_model_polygon_commands[834];
extern CnkDiffuseStream114 final_rush_space_texture_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_space_texture_models_01_model;
extern NJS_CNK_OBJECT final_rush_space_texture_models_object_01;
extern NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_02[2];
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_02;
extern Sint16 final_rush_space_texture_models_02_model_polygon_commands[836];
extern CnkDiffuseStream114 final_rush_space_texture_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_space_texture_models_02_model;
extern NJS_CNK_OBJECT final_rush_space_texture_models_object_02;
extern NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_03[2];
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_03;
extern NJS_POINT3 final_rush_space_texture_models_points_01[114];
extern Uint32 final_rush_space_texture_models_unsigned_words_01[114];
extern NJS_TEX final_rush_space_texture_models_texcoords_01[264];
extern GJS_ARRAY final_rush_space_texture_models_vertex_components_01[4];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_01[10];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_02[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_03[1];
extern Uint8 final_rush_space_texture_models_byte_stream_01[224];
extern Uint8 final_rush_space_texture_models_byte_stream_02[224];
extern Uint8 final_rush_space_texture_models_byte_stream_03[576];
extern GJS_MESHSET final_rush_space_texture_models_transparent_mesh_sets_01[3];
extern GJS_MODEL final_rush_space_texture_models_03_model;
extern GJS_OBJECT final_rush_space_texture_models_object_03;
extern NJS_POINT3 final_rush_space_texture_models_points_02[114];
extern Uint32 final_rush_space_texture_models_unsigned_words_02[114];
extern NJS_TEX final_rush_space_texture_models_texcoords_02[264];
extern GJS_ARRAY final_rush_space_texture_models_vertex_components_02[4];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_04[10];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_05[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_06[2];
extern Uint8 final_rush_space_texture_models_byte_stream_04[224];
extern Uint8 final_rush_space_texture_models_byte_stream_05[224];
extern Uint8 final_rush_space_texture_models_byte_stream_06[576];
extern GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_01[3];
extern GJS_MODEL final_rush_space_texture_models_04_model;
extern GJS_OBJECT final_rush_space_texture_models_object_04;
extern NJS_POINT3 final_rush_space_texture_models_points_03[215];
extern Uint32 final_rush_space_texture_models_unsigned_words_03[215];
extern NJS_TEX final_rush_space_texture_models_texcoords_03[416];
extern GJS_ARRAY final_rush_space_texture_models_vertex_components_03[4];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_07[10];
extern Uint8 final_rush_space_texture_models_byte_stream_07[1728];
extern GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_02[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_08[10];
extern Uint8 final_rush_space_texture_models_byte_stream_08[32];
extern GJS_MESHSET final_rush_space_texture_models_transparent_mesh_sets_02[1];
extern GJS_MODEL final_rush_space_texture_models_05_model;
extern GJS_OBJECT final_rush_space_texture_models_object_05;
extern char final_rush_space_texture_models_et64_3_texture_name[7];
extern char final_rush_space_texture_models_space128_17_texture_name[12];
extern char final_rush_space_texture_models_space128_2_texture_name[11];
extern char final_rush_space_texture_models_space128_3_texture_name[11];
extern char final_rush_space_texture_models_space128_4_texture_name[11];
extern char final_rush_space_texture_models_space128_7_texture_name[11];
extern char final_rush_space_texture_models_space128_9_texture_name[11];
extern char final_rush_space_texture_models_space256_1_texture_name[11];
extern char final_rush_space_texture_models_space256_7_texture_name[11];
extern char final_rush_space_texture_models_space32_4_texture_name[10];
extern char final_rush_space_texture_models_space32_7_texture_name[10];
extern char final_rush_space_texture_models_space512_1_texture_name[11];
extern char final_rush_space_texture_models_space512_2_texture_name[11];
extern char final_rush_space_texture_models_space64_18_texture_name[11];
extern char final_rush_space_texture_models_space64_19_texture_name[11];
extern char final_rush_space_texture_models_space64_20_texture_name[11];
extern char final_rush_space_texture_models_space64_9_texture_name[10];
extern NJS_POINT3 final_rush_space_texture_models_points_04[1014];
extern Uint32 final_rush_space_texture_models_unsigned_words_04[1014];
extern NJS_TEX final_rush_space_texture_models_texcoords_04[1318];
extern GJS_ARRAY final_rush_space_texture_models_vertex_components_04[4];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_09[10];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_10[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_11[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_12[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_13[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_14[2];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_15[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_16[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_17[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_18[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_19[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_20[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_21[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_22[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_23[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_24[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_25[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_26[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_27[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_28[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_29[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_30[1];
extern GJS_MATERIAL final_rush_space_texture_models_ginja_materials_31[1];
extern Uint8 final_rush_space_texture_models_byte_stream_09[288];
extern Uint8 final_rush_space_texture_models_byte_stream_10[256];
extern Uint8 final_rush_space_texture_models_byte_stream_11[224];
extern Uint8 final_rush_space_texture_models_byte_stream_12[480];
extern Uint8 final_rush_space_texture_models_byte_stream_13[352];
extern Uint8 final_rush_space_texture_models_byte_stream_14[256];
extern Uint8 final_rush_space_texture_models_byte_stream_15[128];
extern Uint8 final_rush_space_texture_models_byte_stream_16[992];
extern Uint8 final_rush_space_texture_models_byte_stream_17[672];
extern Uint8 final_rush_space_texture_models_byte_stream_18[448];
extern Uint8 final_rush_space_texture_models_byte_stream_19[768];
extern Uint8 final_rush_space_texture_models_byte_stream_20[544];
extern Uint8 final_rush_space_texture_models_byte_stream_21[224];
extern Uint8 final_rush_space_texture_models_byte_stream_22[896];
extern Uint8 final_rush_space_texture_models_byte_stream_23[448];
extern Uint8 final_rush_space_texture_models_byte_stream_24[288];
extern Uint8 final_rush_space_texture_models_byte_stream_25[352];
extern Uint8 final_rush_space_texture_models_byte_stream_26[352];
extern Uint8 final_rush_space_texture_models_byte_stream_27[448];
extern Uint8 final_rush_space_texture_models_byte_stream_28[1216];
extern Uint8 final_rush_space_texture_models_byte_stream_29[160];
extern Uint8 final_rush_space_texture_models_byte_stream_30[832];
extern Uint8 final_rush_space_texture_models_byte_stream_31[224];
extern Uint8 final_rush_space_texture_models_byte_stream_32[128];
extern GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_03[24];
extern GJS_MODEL final_rush_space_texture_models_06_model;
extern GJS_OBJECT final_rush_space_texture_models_object_06;
extern NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_04[17];
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_04;

char final_rush_space_texture_models_spacenbg128_texture_name[12] __attribute__((aligned(4))) = "spacenbg128";

char final_rush_space_texture_models_spacenbg64_texture_name[11] __attribute__((aligned(4))) = "spacenbg64";

char final_rush_space_texture_models_y_co8_11_texture_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME Bgtex30TextureNames[4] = {
#include "assets/stg30D/Bgtex30TextureNames.inc"
    { Bgtex30TextureNames_fields_0(final_rush_space_texture_models_earth512_2_texture_name) },
    { Bgtex30TextureNames_fields_1(final_rush_space_texture_models_spacenbg128_texture_name) },
    { Bgtex30TextureNames_fields_2(final_rush_space_texture_models_spacenbg64_texture_name) },
    { Bgtex30TextureNames_fields_3(final_rush_space_texture_models_y_co8_11_texture_name) },
};

NJS_TEXLIST Bgtex30Textures = {
#include "assets/stg30D/Bgtex30Textures.inc"
    Bgtex30Textures_fields_0(Bgtex30TextureNames)
};

NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_01[1] = {
#include "assets/stg30D/final_rush_space_texture_models_texture_descriptors_01.inc"
    { final_rush_space_texture_models_texture_descriptors_01_fields_0(final_rush_space_texture_models_spacenbg64_texture_name) },
};

NJS_TEXLIST final_rush_space_texture_models_texture_list_01 = {
#include "assets/stg30D/final_rush_space_texture_models_texture_list_01.inc"
    final_rush_space_texture_models_texture_list_01_fields_0(final_rush_space_texture_models_texture_descriptors_01)
};

Sint16 final_rush_space_texture_models_01_model_polygon_commands[834] = {
ASSET_final_rush_space_texture_models_01_model_polygon_commands
};

CnkDiffuseStream114 final_rush_space_texture_models_vertex_commands_01 = {
ASSET_final_rush_space_texture_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_space_texture_models_01_model = {
#include "assets/stg30D/final_rush_space_texture_models_01_model.inc"
    final_rush_space_texture_models_01_model_fields_0((Sint32*)&final_rush_space_texture_models_vertex_commands_01, final_rush_space_texture_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_space_texture_models_object_01 = {
#include "assets/stg30D/final_rush_space_texture_models_object_01.inc"
    final_rush_space_texture_models_object_01_fields_0(&final_rush_space_texture_models_01_model, NULL, NULL)
};

NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_02[2] = {
#include "assets/stg30D/final_rush_space_texture_models_texture_descriptors_02.inc"
    { final_rush_space_texture_models_texture_descriptors_02_fields_0(final_rush_space_texture_models_spacenbg128_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_02_fields_1(final_rush_space_texture_models_spacenbg64_texture_name) },
};

NJS_TEXLIST final_rush_space_texture_models_texture_list_02 = {
#include "assets/stg30D/final_rush_space_texture_models_texture_list_02.inc"
    final_rush_space_texture_models_texture_list_02_fields_0(final_rush_space_texture_models_texture_descriptors_02)
};

Sint16 final_rush_space_texture_models_02_model_polygon_commands[836] = {
ASSET_final_rush_space_texture_models_02_model_polygon_commands
};

CnkDiffuseStream114 final_rush_space_texture_models_vertex_commands_02 = {
ASSET_final_rush_space_texture_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_space_texture_models_02_model = {
#include "assets/stg30D/final_rush_space_texture_models_02_model.inc"
    final_rush_space_texture_models_02_model_fields_0((Sint32*)&final_rush_space_texture_models_vertex_commands_02, final_rush_space_texture_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_space_texture_models_object_02 = {
#include "assets/stg30D/final_rush_space_texture_models_object_02.inc"
    final_rush_space_texture_models_object_02_fields_0(&final_rush_space_texture_models_02_model, NULL, NULL)
};

NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_03[2] = {
#include "assets/stg30D/final_rush_space_texture_models_texture_descriptors_03.inc"
    { final_rush_space_texture_models_texture_descriptors_03_fields_0(final_rush_space_texture_models_earth512_2_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_03_fields_1(final_rush_space_texture_models_y_co8_11_texture_name) },
};

NJS_TEXLIST final_rush_space_texture_models_texture_list_03 = {
#include "assets/stg30D/final_rush_space_texture_models_texture_list_03.inc"
    final_rush_space_texture_models_texture_list_03_fields_0(final_rush_space_texture_models_texture_descriptors_03)
};

NJS_POINT3 final_rush_space_texture_models_points_01[114] = {
ASSET_final_rush_space_texture_models_points_01
};

Uint32 final_rush_space_texture_models_unsigned_words_01[114] = {
ASSET_final_rush_space_texture_models_unsigned_words_01
};

NJS_TEX final_rush_space_texture_models_texcoords_01[264] = {
ASSET_final_rush_space_texture_models_texcoords_01
};

GJS_ARRAY final_rush_space_texture_models_vertex_components_01[4] = {
#include "assets/stg30D/final_rush_space_texture_models_vertex_components_01.inc"
    { final_rush_space_texture_models_vertex_components_01_fields_0(final_rush_space_texture_models_points_01) },
    { final_rush_space_texture_models_vertex_components_01_fields_1(final_rush_space_texture_models_unsigned_words_01) },
    { final_rush_space_texture_models_vertex_components_01_fields_2(final_rush_space_texture_models_texcoords_01) },
    { final_rush_space_texture_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_01[10] = {
ASSET_final_rush_space_texture_models_ginja_materials_01
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_02[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_02
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_03[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_03
};

Uint8 final_rush_space_texture_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_01
};

Uint8 final_rush_space_texture_models_byte_stream_02[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_02
};

Uint8 final_rush_space_texture_models_byte_stream_03[576] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_03
};

GJS_MESHSET final_rush_space_texture_models_transparent_mesh_sets_01[3] = {
#include "assets/stg30D/final_rush_space_texture_models_transparent_mesh_sets_01.inc"
    { final_rush_space_texture_models_transparent_mesh_sets_01_fields_0(final_rush_space_texture_models_ginja_materials_01, final_rush_space_texture_models_byte_stream_01) },
    { final_rush_space_texture_models_transparent_mesh_sets_01_fields_1(final_rush_space_texture_models_ginja_materials_02, final_rush_space_texture_models_byte_stream_02) },
    { final_rush_space_texture_models_transparent_mesh_sets_01_fields_2(final_rush_space_texture_models_ginja_materials_03, final_rush_space_texture_models_byte_stream_03) },
};

GJS_MODEL final_rush_space_texture_models_03_model = {
#include "assets/stg30D/final_rush_space_texture_models_03_model.inc"
    final_rush_space_texture_models_03_model_fields_0(final_rush_space_texture_models_vertex_components_01, NULL, NULL, final_rush_space_texture_models_transparent_mesh_sets_01)
};

GJS_OBJECT final_rush_space_texture_models_object_03 = {
#include "assets/stg30D/final_rush_space_texture_models_object_03.inc"
    final_rush_space_texture_models_object_03_fields_0(&final_rush_space_texture_models_03_model, NULL, NULL)
};

NJS_POINT3 final_rush_space_texture_models_points_02[114] = {
ASSET_final_rush_space_texture_models_points_02
};

Uint32 final_rush_space_texture_models_unsigned_words_02[114] = {
ASSET_final_rush_space_texture_models_unsigned_words_02
};

NJS_TEX final_rush_space_texture_models_texcoords_02[264] = {
ASSET_final_rush_space_texture_models_texcoords_02
};

GJS_ARRAY final_rush_space_texture_models_vertex_components_02[4] = {
#include "assets/stg30D/final_rush_space_texture_models_vertex_components_02.inc"
    { final_rush_space_texture_models_vertex_components_02_fields_0(final_rush_space_texture_models_points_02) },
    { final_rush_space_texture_models_vertex_components_02_fields_1(final_rush_space_texture_models_unsigned_words_02) },
    { final_rush_space_texture_models_vertex_components_02_fields_2(final_rush_space_texture_models_texcoords_02) },
    { final_rush_space_texture_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_04[10] = {
ASSET_final_rush_space_texture_models_ginja_materials_04
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_05[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_05
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_06[2] = {
ASSET_final_rush_space_texture_models_ginja_materials_06
};

Uint8 final_rush_space_texture_models_byte_stream_04[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_04
};

Uint8 final_rush_space_texture_models_byte_stream_05[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_05
};

Uint8 final_rush_space_texture_models_byte_stream_06[576] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_06
};

GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_01[3] = {
#include "assets/stg30D/final_rush_space_texture_models_opaque_mesh_sets_01.inc"
    { final_rush_space_texture_models_opaque_mesh_sets_01_fields_0(final_rush_space_texture_models_ginja_materials_04, final_rush_space_texture_models_byte_stream_04) },
    { final_rush_space_texture_models_opaque_mesh_sets_01_fields_1(final_rush_space_texture_models_ginja_materials_05, final_rush_space_texture_models_byte_stream_05) },
    { final_rush_space_texture_models_opaque_mesh_sets_01_fields_2(final_rush_space_texture_models_ginja_materials_06, final_rush_space_texture_models_byte_stream_06) },
};

GJS_MODEL final_rush_space_texture_models_04_model = {
#include "assets/stg30D/final_rush_space_texture_models_04_model.inc"
    final_rush_space_texture_models_04_model_fields_0(final_rush_space_texture_models_vertex_components_02, NULL, final_rush_space_texture_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT final_rush_space_texture_models_object_04 = {
#include "assets/stg30D/final_rush_space_texture_models_object_04.inc"
    final_rush_space_texture_models_object_04_fields_0(&final_rush_space_texture_models_04_model, NULL, NULL)
};

NJS_POINT3 final_rush_space_texture_models_points_03[215] = {
ASSET_final_rush_space_texture_models_points_03
};

Uint32 final_rush_space_texture_models_unsigned_words_03[215] = {
ASSET_final_rush_space_texture_models_unsigned_words_03
};

NJS_TEX final_rush_space_texture_models_texcoords_03[416] = {
ASSET_final_rush_space_texture_models_texcoords_03
};

GJS_ARRAY final_rush_space_texture_models_vertex_components_03[4] = {
#include "assets/stg30D/final_rush_space_texture_models_vertex_components_03.inc"
    { final_rush_space_texture_models_vertex_components_03_fields_0(final_rush_space_texture_models_points_03) },
    { final_rush_space_texture_models_vertex_components_03_fields_1(final_rush_space_texture_models_unsigned_words_03) },
    { final_rush_space_texture_models_vertex_components_03_fields_2(final_rush_space_texture_models_texcoords_03) },
    { final_rush_space_texture_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_07[10] = {
ASSET_final_rush_space_texture_models_ginja_materials_07
};

Uint8 final_rush_space_texture_models_byte_stream_07[1728] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_07
};

GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_space_texture_models_opaque_mesh_sets_02.inc"
    { final_rush_space_texture_models_opaque_mesh_sets_02_fields_0(final_rush_space_texture_models_ginja_materials_07, final_rush_space_texture_models_byte_stream_07) },
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_08[10] = {
ASSET_final_rush_space_texture_models_ginja_materials_08
};

Uint8 final_rush_space_texture_models_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_08
};

GJS_MESHSET final_rush_space_texture_models_transparent_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_space_texture_models_transparent_mesh_sets_02.inc"
    { final_rush_space_texture_models_transparent_mesh_sets_02_fields_0(final_rush_space_texture_models_ginja_materials_08, final_rush_space_texture_models_byte_stream_08) },
};

GJS_MODEL final_rush_space_texture_models_05_model = {
#include "assets/stg30D/final_rush_space_texture_models_05_model.inc"
    final_rush_space_texture_models_05_model_fields_0(final_rush_space_texture_models_vertex_components_03, NULL, final_rush_space_texture_models_opaque_mesh_sets_02, final_rush_space_texture_models_transparent_mesh_sets_02)
};

GJS_OBJECT final_rush_space_texture_models_object_05 = {
#include "assets/stg30D/final_rush_space_texture_models_object_05.inc"
    final_rush_space_texture_models_object_05_fields_0(&final_rush_space_texture_models_05_model, NULL, NULL)
};

char final_rush_space_texture_models_et64_3_texture_name[7] __attribute__((aligned(4))) = "et64_3";

char final_rush_space_texture_models_space128_17_texture_name[12] __attribute__((aligned(4))) = "space128_17";

char final_rush_space_texture_models_space128_2_texture_name[11] __attribute__((aligned(4))) = "space128_2";

char final_rush_space_texture_models_space128_3_texture_name[11] __attribute__((aligned(4))) = "space128_3";

char final_rush_space_texture_models_space128_4_texture_name[11] __attribute__((aligned(4))) = "space128_4";

char final_rush_space_texture_models_space128_7_texture_name[11] __attribute__((aligned(4))) = "space128_7";

char final_rush_space_texture_models_space128_9_texture_name[11] __attribute__((aligned(4))) = "space128_9";

char final_rush_space_texture_models_space256_1_texture_name[11] __attribute__((aligned(4))) = "space256_1";

char final_rush_space_texture_models_space256_7_texture_name[11] __attribute__((aligned(4))) = "space256_7";

char final_rush_space_texture_models_space32_4_texture_name[10] __attribute__((aligned(4))) = "space32_4";

char final_rush_space_texture_models_space32_7_texture_name[10] __attribute__((aligned(4))) = "space32_7";

char final_rush_space_texture_models_space512_1_texture_name[11] __attribute__((aligned(4))) = "space512_1";

char final_rush_space_texture_models_space512_2_texture_name[11] __attribute__((aligned(4))) = "space512_2";

char final_rush_space_texture_models_space64_18_texture_name[11] __attribute__((aligned(4))) = "space64_18";

char final_rush_space_texture_models_space64_19_texture_name[11] __attribute__((aligned(4))) = "space64_19";

char final_rush_space_texture_models_space64_20_texture_name[11] __attribute__((aligned(4))) = "space64_20";

char final_rush_space_texture_models_space64_9_texture_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_POINT3 final_rush_space_texture_models_points_04[1014] = {
ASSET_final_rush_space_texture_models_points_04
};

Uint32 final_rush_space_texture_models_unsigned_words_04[1014] = {
ASSET_final_rush_space_texture_models_unsigned_words_04
};

NJS_TEX final_rush_space_texture_models_texcoords_04[1318] = {
ASSET_final_rush_space_texture_models_texcoords_04
};

GJS_ARRAY final_rush_space_texture_models_vertex_components_04[4] = {
#include "assets/stg30D/final_rush_space_texture_models_vertex_components_04.inc"
    { final_rush_space_texture_models_vertex_components_04_fields_0(final_rush_space_texture_models_points_04) },
    { final_rush_space_texture_models_vertex_components_04_fields_1(final_rush_space_texture_models_unsigned_words_04) },
    { final_rush_space_texture_models_vertex_components_04_fields_2(final_rush_space_texture_models_texcoords_04) },
    { final_rush_space_texture_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_09[10] = {
ASSET_final_rush_space_texture_models_ginja_materials_09
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_10[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_10
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_11[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_11
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_12[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_12
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_13[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_13
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_14[2] = {
ASSET_final_rush_space_texture_models_ginja_materials_14
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_15[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_15
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_16[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_16
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_17[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_17
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_18[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_18
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_19[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_19
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_20[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_20
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_21[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_21
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_22[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_22
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_23[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_23
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_24[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_24
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_25[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_25
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_26[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_26
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_27[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_27
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_28[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_28
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_29[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_29
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_30[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_30
};

GJS_MATERIAL final_rush_space_texture_models_ginja_materials_31[1] = {
ASSET_final_rush_space_texture_models_ginja_materials_31
};

Uint8 final_rush_space_texture_models_byte_stream_09[288] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_09
};

Uint8 final_rush_space_texture_models_byte_stream_10[256] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_10
};

Uint8 final_rush_space_texture_models_byte_stream_11[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_11
};

Uint8 final_rush_space_texture_models_byte_stream_12[480] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_12
};

Uint8 final_rush_space_texture_models_byte_stream_13[352] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_13
};

Uint8 final_rush_space_texture_models_byte_stream_14[256] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_14
};

Uint8 final_rush_space_texture_models_byte_stream_15[128] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_15
};

Uint8 final_rush_space_texture_models_byte_stream_16[992] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_16
};

Uint8 final_rush_space_texture_models_byte_stream_17[672] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_17
};

Uint8 final_rush_space_texture_models_byte_stream_18[448] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_18
};

Uint8 final_rush_space_texture_models_byte_stream_19[768] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_19
};

Uint8 final_rush_space_texture_models_byte_stream_20[544] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_20
};

Uint8 final_rush_space_texture_models_byte_stream_21[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_21
};

Uint8 final_rush_space_texture_models_byte_stream_22[896] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_22
};

Uint8 final_rush_space_texture_models_byte_stream_23[448] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_23
};

Uint8 final_rush_space_texture_models_byte_stream_24[288] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_24
};

Uint8 final_rush_space_texture_models_byte_stream_25[352] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_25
};

Uint8 final_rush_space_texture_models_byte_stream_26[352] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_26
};

Uint8 final_rush_space_texture_models_byte_stream_27[448] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_27
};

Uint8 final_rush_space_texture_models_byte_stream_28[1216] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_28
};

Uint8 final_rush_space_texture_models_byte_stream_29[160] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_29
};

Uint8 final_rush_space_texture_models_byte_stream_30[832] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_30
};

Uint8 final_rush_space_texture_models_byte_stream_31[224] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_31
};

Uint8 final_rush_space_texture_models_byte_stream_32[128] __attribute__((aligned(32))) = {
ASSET_final_rush_space_texture_models_byte_stream_32
};

GJS_MESHSET final_rush_space_texture_models_opaque_mesh_sets_03[24] = {
#include "assets/stg30D/final_rush_space_texture_models_opaque_mesh_sets_03.inc"
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_0(final_rush_space_texture_models_ginja_materials_09, final_rush_space_texture_models_byte_stream_09) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_1(final_rush_space_texture_models_ginja_materials_10, final_rush_space_texture_models_byte_stream_10) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_2(final_rush_space_texture_models_ginja_materials_11, final_rush_space_texture_models_byte_stream_11) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_3(final_rush_space_texture_models_ginja_materials_12, final_rush_space_texture_models_byte_stream_12) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_4(final_rush_space_texture_models_ginja_materials_13, final_rush_space_texture_models_byte_stream_13) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_5(final_rush_space_texture_models_ginja_materials_14, final_rush_space_texture_models_byte_stream_14) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_6(final_rush_space_texture_models_ginja_materials_15, final_rush_space_texture_models_byte_stream_15) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_7(final_rush_space_texture_models_ginja_materials_16, final_rush_space_texture_models_byte_stream_16) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_8(final_rush_space_texture_models_ginja_materials_17, final_rush_space_texture_models_byte_stream_17) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_9(final_rush_space_texture_models_ginja_materials_18, final_rush_space_texture_models_byte_stream_18) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_10(final_rush_space_texture_models_ginja_materials_19, final_rush_space_texture_models_byte_stream_19) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_11(final_rush_space_texture_models_ginja_materials_20, final_rush_space_texture_models_byte_stream_20) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_12(final_rush_space_texture_models_ginja_materials_21, final_rush_space_texture_models_byte_stream_21) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_13(final_rush_space_texture_models_ginja_materials_22, final_rush_space_texture_models_byte_stream_22) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_14(final_rush_space_texture_models_ginja_materials_23, final_rush_space_texture_models_byte_stream_23) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_15(final_rush_space_texture_models_ginja_materials_24, final_rush_space_texture_models_byte_stream_24) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_16(final_rush_space_texture_models_ginja_materials_25, final_rush_space_texture_models_byte_stream_25) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_17(final_rush_space_texture_models_ginja_materials_26, final_rush_space_texture_models_byte_stream_26) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_18(final_rush_space_texture_models_ginja_materials_27, final_rush_space_texture_models_byte_stream_27) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_19(final_rush_space_texture_models_ginja_materials_28, final_rush_space_texture_models_byte_stream_28) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_20(final_rush_space_texture_models_ginja_materials_29, final_rush_space_texture_models_byte_stream_29) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_21(NULL, final_rush_space_texture_models_byte_stream_30) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_22(final_rush_space_texture_models_ginja_materials_30, final_rush_space_texture_models_byte_stream_31) },
    { final_rush_space_texture_models_opaque_mesh_sets_03_fields_23(final_rush_space_texture_models_ginja_materials_31, final_rush_space_texture_models_byte_stream_32) },
};

GJS_MODEL final_rush_space_texture_models_06_model = {
#include "assets/stg30D/final_rush_space_texture_models_06_model.inc"
    final_rush_space_texture_models_06_model_fields_0(final_rush_space_texture_models_vertex_components_04, NULL, final_rush_space_texture_models_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT final_rush_space_texture_models_object_06 = {
#include "assets/stg30D/final_rush_space_texture_models_object_06.inc"
    final_rush_space_texture_models_object_06_fields_0(&final_rush_space_texture_models_06_model, NULL, NULL)
};

NJS_TEXNAME final_rush_space_texture_models_texture_descriptors_04[17] = {
#include "assets/stg30D/final_rush_space_texture_models_texture_descriptors_04.inc"
    { final_rush_space_texture_models_texture_descriptors_04_fields_0(final_rush_space_texture_models_et64_3_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_1(final_rush_space_texture_models_space128_17_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_2(final_rush_space_texture_models_space128_2_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_3(final_rush_space_texture_models_space128_3_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_4(final_rush_space_texture_models_space128_4_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_5(final_rush_space_texture_models_space128_7_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_6(final_rush_space_texture_models_space128_9_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_7(final_rush_space_texture_models_space256_1_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_8(final_rush_space_texture_models_space256_7_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_9(final_rush_space_texture_models_space32_4_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_10(final_rush_space_texture_models_space32_7_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_11(final_rush_space_texture_models_space512_1_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_12(final_rush_space_texture_models_space512_2_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_13(final_rush_space_texture_models_space64_18_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_14(final_rush_space_texture_models_space64_19_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_15(final_rush_space_texture_models_space64_20_texture_name) },
    { final_rush_space_texture_models_texture_descriptors_04_fields_16(final_rush_space_texture_models_space64_9_texture_name) },
};

NJS_TEXLIST final_rush_space_texture_models_texture_list_04 = {
#include "assets/stg30D/final_rush_space_texture_models_texture_list_04.inc"
    final_rush_space_texture_models_texture_list_04_fields_0(final_rush_space_texture_models_texture_descriptors_04)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/bunchin.h"

extern NJS_TEXLIST final_rush_space_texture_models_texture_list_03;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_02;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_01;
extern NJS_TEXLIST final_rush_space_texture_models_texture_list_04;

BunchinModelBinding FinalRushSpaceTextureControlsBunchinModelBindingValues_01[3] = {
#include "assets/stg30D/FinalRushSpaceTextureControlsBunchinModelBindingValues_01.inc"
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_01_fields_0(&final_rush_space_texture_models_texture_list_04, NULL) },
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_01_fields_1(NULL, NULL) },
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_01_fields_2(NULL, NULL) },
};

BunchinModelBinding FinalRushSpaceTextureControlsBunchinModelBindingValues_02[3] = {
#include "assets/stg30D/FinalRushSpaceTextureControlsBunchinModelBindingValues_02.inc"
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_02_fields_0(&final_rush_space_texture_models_texture_list_03, NULL) },
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_02_fields_1(&final_rush_space_texture_models_texture_list_02, NULL) },
    { FinalRushSpaceTextureControlsBunchinModelBindingValues_02_fields_2(&final_rush_space_texture_models_texture_list_01, NULL) },
};

NJS_TEXLIST *FinalRushSpaceTextureControlsTextureListPointers[4] = {
#include "assets/stg30D/FinalRushSpaceTextureControlsTextureListPointers.inc"
    FinalRushSpaceTextureControlsTextureListPointers_fields_0(&final_rush_space_texture_models_texture_list_03, &final_rush_space_texture_models_texture_list_02, &final_rush_space_texture_models_texture_list_01),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { FinalRushSpaceTextureControlsTextureListPointers, NULL };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char Bgtex30ArchiveName[8];

char Bgtex30ArchiveName[8] __attribute__((aligned(4))) = "bgtex30";

#include "include/STAGE/stg30_final_rush/background_controller.h"

extern char Bgtex30ArchiveName[8];
extern NJS_TEXLIST Bgtex30Textures;

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex30ArchiveName, &Bgtex30Textures },
    { NULL, NULL },
};

#include "assets/stg30D/background_texture_archive.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_01[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_01_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_01[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_01[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_01[4];
extern NJS_MODEL final_rush_basic_model_bank_01_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_01;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_02[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_02_polygon_indices[8];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_02[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_02[6];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_02[6];
extern NJS_MODEL final_rush_basic_model_bank_02_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_02;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_03[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_03_polygon_indices[10];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_03[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_03[8];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_03[8];
extern NJS_MODEL final_rush_basic_model_bank_03_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_03;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_04[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_04_polygon_indices[18];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_04[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_04[14];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_04[14];
extern NJS_MODEL final_rush_basic_model_bank_04_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_04;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_05[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_05_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_05[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_05[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_05[4];
extern NJS_MODEL final_rush_basic_model_bank_05_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_05;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_06[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_06_polygon_indices[12];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_06[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_06[8];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_06[8];
extern NJS_MODEL final_rush_basic_model_bank_06_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_06;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_07[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_07_polygon_indices[8];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_07[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_07[6];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_07[6];
extern NJS_MODEL final_rush_basic_model_bank_07_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_07;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_08[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_08_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_08[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_08[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_08[4];
extern NJS_MODEL final_rush_basic_model_bank_08_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_08;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_09[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_09_polygon_indices[12];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_09[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_09[8];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_09[8];
extern NJS_MODEL final_rush_basic_model_bank_09_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_09;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_10[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_10_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_10[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_10[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_10[4];
extern NJS_MODEL final_rush_basic_model_bank_10_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_10;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_11[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_11_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_11[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_11[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_11[4];
extern NJS_MODEL final_rush_basic_model_bank_11_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_11;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_12[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_12_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_12[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_12[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_12[4];
extern NJS_MODEL final_rush_basic_model_bank_12_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_12;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_13[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_13_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_13[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_13[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_13[4];
extern NJS_MODEL final_rush_basic_model_bank_13_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_13;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_14[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_14_polygon_indices[12];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_14[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_14[8];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_14[8];
extern NJS_MODEL final_rush_basic_model_bank_14_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_14;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_15[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_15_polygon_indices[18];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_15[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_15[14];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_15[14];
extern NJS_MODEL final_rush_basic_model_bank_15_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_15;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_16[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_16_polygon_indices[8];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_16[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_16[6];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_16[6];
extern NJS_MODEL final_rush_basic_model_bank_16_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_16;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_17[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_17_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_17[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_17[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_17[4];
extern NJS_MODEL final_rush_basic_model_bank_17_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_17;
extern NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_18[1];
extern Sint16 final_rush_basic_model_bank_mesh_sets_18_polygon_indices[6];
extern NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_18[1];
extern NJS_POINT3 final_rush_basic_model_bank_points_18[4];
extern NJS_VECTOR final_rush_basic_model_bank_vectors_18[4];
extern NJS_MODEL final_rush_basic_model_bank_18_model;
extern NJS_OBJECT final_rush_basic_model_bank_object_18;

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_01[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_01
};

Sint16 final_rush_basic_model_bank_mesh_sets_01_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_01.inc"
    { final_rush_basic_model_bank_mesh_sets_01_fields_0(final_rush_basic_model_bank_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_01[4] = {
ASSET_final_rush_basic_model_bank_points_01
};

NJS_VECTOR final_rush_basic_model_bank_vectors_01[4] = {
ASSET_final_rush_basic_model_bank_vectors_01
};

NJS_MODEL final_rush_basic_model_bank_01_model = {
#include "assets/stg30D/final_rush_basic_model_bank_01_model.inc"
    final_rush_basic_model_bank_01_model_fields_0(final_rush_basic_model_bank_points_01, final_rush_basic_model_bank_vectors_01, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_01, final_rush_basic_model_bank_ninja_materials_01)
};

NJS_OBJECT final_rush_basic_model_bank_object_01 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_01.inc"
    final_rush_basic_model_bank_object_01_fields_0(&final_rush_basic_model_bank_01_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_02[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_02
};

Sint16 final_rush_basic_model_bank_mesh_sets_02_polygon_indices[8] = {
ASSET_final_rush_basic_model_bank_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_02.inc"
    { final_rush_basic_model_bank_mesh_sets_02_fields_0(final_rush_basic_model_bank_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_02[6] = {
ASSET_final_rush_basic_model_bank_points_02
};

NJS_VECTOR final_rush_basic_model_bank_vectors_02[6] = {
ASSET_final_rush_basic_model_bank_vectors_02
};

NJS_MODEL final_rush_basic_model_bank_02_model = {
#include "assets/stg30D/final_rush_basic_model_bank_02_model.inc"
    final_rush_basic_model_bank_02_model_fields_0(final_rush_basic_model_bank_points_02, final_rush_basic_model_bank_vectors_02, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_02, final_rush_basic_model_bank_ninja_materials_02)
};

NJS_OBJECT final_rush_basic_model_bank_object_02 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_02.inc"
    final_rush_basic_model_bank_object_02_fields_0(&final_rush_basic_model_bank_02_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_03[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_03
};

Sint16 final_rush_basic_model_bank_mesh_sets_03_polygon_indices[10] = {
ASSET_final_rush_basic_model_bank_mesh_sets_03_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_03[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_03.inc"
    { final_rush_basic_model_bank_mesh_sets_03_fields_0(final_rush_basic_model_bank_mesh_sets_03_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_03[8] = {
ASSET_final_rush_basic_model_bank_points_03
};

NJS_VECTOR final_rush_basic_model_bank_vectors_03[8] = {
ASSET_final_rush_basic_model_bank_vectors_03
};

NJS_MODEL final_rush_basic_model_bank_03_model = {
#include "assets/stg30D/final_rush_basic_model_bank_03_model.inc"
    final_rush_basic_model_bank_03_model_fields_0(final_rush_basic_model_bank_points_03, final_rush_basic_model_bank_vectors_03, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_03, final_rush_basic_model_bank_ninja_materials_03)
};

NJS_OBJECT final_rush_basic_model_bank_object_03 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_03.inc"
    final_rush_basic_model_bank_object_03_fields_0(&final_rush_basic_model_bank_03_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_04[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_04
};

Sint16 final_rush_basic_model_bank_mesh_sets_04_polygon_indices[18] = {
ASSET_final_rush_basic_model_bank_mesh_sets_04_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_04[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_04.inc"
    { final_rush_basic_model_bank_mesh_sets_04_fields_0(final_rush_basic_model_bank_mesh_sets_04_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_04[14] = {
ASSET_final_rush_basic_model_bank_points_04
};

NJS_VECTOR final_rush_basic_model_bank_vectors_04[14] = {
ASSET_final_rush_basic_model_bank_vectors_04
};

NJS_MODEL final_rush_basic_model_bank_04_model = {
#include "assets/stg30D/final_rush_basic_model_bank_04_model.inc"
    final_rush_basic_model_bank_04_model_fields_0(final_rush_basic_model_bank_points_04, final_rush_basic_model_bank_vectors_04, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_04, final_rush_basic_model_bank_ninja_materials_04)
};

NJS_OBJECT final_rush_basic_model_bank_object_04 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_04.inc"
    final_rush_basic_model_bank_object_04_fields_0(&final_rush_basic_model_bank_04_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_05[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_05
};

Sint16 final_rush_basic_model_bank_mesh_sets_05_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_05_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_05[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_05.inc"
    { final_rush_basic_model_bank_mesh_sets_05_fields_0(final_rush_basic_model_bank_mesh_sets_05_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_05[4] = {
ASSET_final_rush_basic_model_bank_points_05
};

NJS_VECTOR final_rush_basic_model_bank_vectors_05[4] = {
ASSET_final_rush_basic_model_bank_vectors_05
};

NJS_MODEL final_rush_basic_model_bank_05_model = {
#include "assets/stg30D/final_rush_basic_model_bank_05_model.inc"
    final_rush_basic_model_bank_05_model_fields_0(final_rush_basic_model_bank_points_05, final_rush_basic_model_bank_vectors_05, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_05, final_rush_basic_model_bank_ninja_materials_05)
};

NJS_OBJECT final_rush_basic_model_bank_object_05 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_05.inc"
    final_rush_basic_model_bank_object_05_fields_0(&final_rush_basic_model_bank_05_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_06[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_06
};

Sint16 final_rush_basic_model_bank_mesh_sets_06_polygon_indices[12] = {
ASSET_final_rush_basic_model_bank_mesh_sets_06_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_06[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_06.inc"
    { final_rush_basic_model_bank_mesh_sets_06_fields_0(final_rush_basic_model_bank_mesh_sets_06_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_06[8] = {
ASSET_final_rush_basic_model_bank_points_06
};

NJS_VECTOR final_rush_basic_model_bank_vectors_06[8] = {
ASSET_final_rush_basic_model_bank_vectors_06
};

NJS_MODEL final_rush_basic_model_bank_06_model = {
#include "assets/stg30D/final_rush_basic_model_bank_06_model.inc"
    final_rush_basic_model_bank_06_model_fields_0(final_rush_basic_model_bank_points_06, final_rush_basic_model_bank_vectors_06, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_06, final_rush_basic_model_bank_ninja_materials_06)
};

NJS_OBJECT final_rush_basic_model_bank_object_06 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_06.inc"
    final_rush_basic_model_bank_object_06_fields_0(&final_rush_basic_model_bank_06_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_07[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_07
};

Sint16 final_rush_basic_model_bank_mesh_sets_07_polygon_indices[8] = {
ASSET_final_rush_basic_model_bank_mesh_sets_07_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_07[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_07.inc"
    { final_rush_basic_model_bank_mesh_sets_07_fields_0(final_rush_basic_model_bank_mesh_sets_07_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_07[6] = {
ASSET_final_rush_basic_model_bank_points_07
};

NJS_VECTOR final_rush_basic_model_bank_vectors_07[6] = {
ASSET_final_rush_basic_model_bank_vectors_07
};

NJS_MODEL final_rush_basic_model_bank_07_model = {
#include "assets/stg30D/final_rush_basic_model_bank_07_model.inc"
    final_rush_basic_model_bank_07_model_fields_0(final_rush_basic_model_bank_points_07, final_rush_basic_model_bank_vectors_07, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_07, final_rush_basic_model_bank_ninja_materials_07)
};

NJS_OBJECT final_rush_basic_model_bank_object_07 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_07.inc"
    final_rush_basic_model_bank_object_07_fields_0(&final_rush_basic_model_bank_07_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_08[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_08
};

Sint16 final_rush_basic_model_bank_mesh_sets_08_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_08_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_08[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_08.inc"
    { final_rush_basic_model_bank_mesh_sets_08_fields_0(final_rush_basic_model_bank_mesh_sets_08_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_08[4] = {
ASSET_final_rush_basic_model_bank_points_08
};

NJS_VECTOR final_rush_basic_model_bank_vectors_08[4] = {
ASSET_final_rush_basic_model_bank_vectors_08
};

NJS_MODEL final_rush_basic_model_bank_08_model = {
#include "assets/stg30D/final_rush_basic_model_bank_08_model.inc"
    final_rush_basic_model_bank_08_model_fields_0(final_rush_basic_model_bank_points_08, final_rush_basic_model_bank_vectors_08, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_08, final_rush_basic_model_bank_ninja_materials_08)
};

NJS_OBJECT final_rush_basic_model_bank_object_08 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_08.inc"
    final_rush_basic_model_bank_object_08_fields_0(&final_rush_basic_model_bank_08_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_09[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_09
};

Sint16 final_rush_basic_model_bank_mesh_sets_09_polygon_indices[12] = {
ASSET_final_rush_basic_model_bank_mesh_sets_09_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_09[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_09.inc"
    { final_rush_basic_model_bank_mesh_sets_09_fields_0(final_rush_basic_model_bank_mesh_sets_09_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_09[8] = {
ASSET_final_rush_basic_model_bank_points_09
};

NJS_VECTOR final_rush_basic_model_bank_vectors_09[8] = {
ASSET_final_rush_basic_model_bank_vectors_09
};

NJS_MODEL final_rush_basic_model_bank_09_model = {
#include "assets/stg30D/final_rush_basic_model_bank_09_model.inc"
    final_rush_basic_model_bank_09_model_fields_0(final_rush_basic_model_bank_points_09, final_rush_basic_model_bank_vectors_09, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_09, final_rush_basic_model_bank_ninja_materials_09)
};

NJS_OBJECT final_rush_basic_model_bank_object_09 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_09.inc"
    final_rush_basic_model_bank_object_09_fields_0(&final_rush_basic_model_bank_09_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_10[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_10
};

Sint16 final_rush_basic_model_bank_mesh_sets_10_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_10_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_10[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_10.inc"
    { final_rush_basic_model_bank_mesh_sets_10_fields_0(final_rush_basic_model_bank_mesh_sets_10_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_10[4] = {
ASSET_final_rush_basic_model_bank_points_10
};

NJS_VECTOR final_rush_basic_model_bank_vectors_10[4] = {
ASSET_final_rush_basic_model_bank_vectors_10
};

NJS_MODEL final_rush_basic_model_bank_10_model = {
#include "assets/stg30D/final_rush_basic_model_bank_10_model.inc"
    final_rush_basic_model_bank_10_model_fields_0(final_rush_basic_model_bank_points_10, final_rush_basic_model_bank_vectors_10, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_10, final_rush_basic_model_bank_ninja_materials_10)
};

NJS_OBJECT final_rush_basic_model_bank_object_10 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_10.inc"
    final_rush_basic_model_bank_object_10_fields_0(&final_rush_basic_model_bank_10_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_11[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_11
};

Sint16 final_rush_basic_model_bank_mesh_sets_11_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_11_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_11[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_11.inc"
    { final_rush_basic_model_bank_mesh_sets_11_fields_0(final_rush_basic_model_bank_mesh_sets_11_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_11[4] = {
ASSET_final_rush_basic_model_bank_points_11
};

NJS_VECTOR final_rush_basic_model_bank_vectors_11[4] = {
ASSET_final_rush_basic_model_bank_vectors_11
};

NJS_MODEL final_rush_basic_model_bank_11_model = {
#include "assets/stg30D/final_rush_basic_model_bank_11_model.inc"
    final_rush_basic_model_bank_11_model_fields_0(final_rush_basic_model_bank_points_11, final_rush_basic_model_bank_vectors_11, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_11, final_rush_basic_model_bank_ninja_materials_11)
};

NJS_OBJECT final_rush_basic_model_bank_object_11 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_11.inc"
    final_rush_basic_model_bank_object_11_fields_0(&final_rush_basic_model_bank_11_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_12[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_12
};

Sint16 final_rush_basic_model_bank_mesh_sets_12_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_12_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_12[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_12.inc"
    { final_rush_basic_model_bank_mesh_sets_12_fields_0(final_rush_basic_model_bank_mesh_sets_12_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_12[4] = {
ASSET_final_rush_basic_model_bank_points_12
};

NJS_VECTOR final_rush_basic_model_bank_vectors_12[4] = {
ASSET_final_rush_basic_model_bank_vectors_12
};

NJS_MODEL final_rush_basic_model_bank_12_model = {
#include "assets/stg30D/final_rush_basic_model_bank_12_model.inc"
    final_rush_basic_model_bank_12_model_fields_0(final_rush_basic_model_bank_points_12, final_rush_basic_model_bank_vectors_12, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_12, final_rush_basic_model_bank_ninja_materials_12)
};

NJS_OBJECT final_rush_basic_model_bank_object_12 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_12.inc"
    final_rush_basic_model_bank_object_12_fields_0(&final_rush_basic_model_bank_12_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_13[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_13
};

Sint16 final_rush_basic_model_bank_mesh_sets_13_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_13_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_13[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_13.inc"
    { final_rush_basic_model_bank_mesh_sets_13_fields_0(final_rush_basic_model_bank_mesh_sets_13_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_13[4] = {
ASSET_final_rush_basic_model_bank_points_13
};

NJS_VECTOR final_rush_basic_model_bank_vectors_13[4] = {
ASSET_final_rush_basic_model_bank_vectors_13
};

NJS_MODEL final_rush_basic_model_bank_13_model = {
#include "assets/stg30D/final_rush_basic_model_bank_13_model.inc"
    final_rush_basic_model_bank_13_model_fields_0(final_rush_basic_model_bank_points_13, final_rush_basic_model_bank_vectors_13, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_13, final_rush_basic_model_bank_ninja_materials_13)
};

NJS_OBJECT final_rush_basic_model_bank_object_13 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_13.inc"
    final_rush_basic_model_bank_object_13_fields_0(&final_rush_basic_model_bank_13_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_14[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_14
};

Sint16 final_rush_basic_model_bank_mesh_sets_14_polygon_indices[12] = {
ASSET_final_rush_basic_model_bank_mesh_sets_14_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_14[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_14.inc"
    { final_rush_basic_model_bank_mesh_sets_14_fields_0(final_rush_basic_model_bank_mesh_sets_14_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_14[8] = {
ASSET_final_rush_basic_model_bank_points_14
};

NJS_VECTOR final_rush_basic_model_bank_vectors_14[8] = {
ASSET_final_rush_basic_model_bank_vectors_14
};

NJS_MODEL final_rush_basic_model_bank_14_model = {
#include "assets/stg30D/final_rush_basic_model_bank_14_model.inc"
    final_rush_basic_model_bank_14_model_fields_0(final_rush_basic_model_bank_points_14, final_rush_basic_model_bank_vectors_14, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_14, final_rush_basic_model_bank_ninja_materials_14)
};

NJS_OBJECT final_rush_basic_model_bank_object_14 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_14.inc"
    final_rush_basic_model_bank_object_14_fields_0(&final_rush_basic_model_bank_14_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_15[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_15
};

Sint16 final_rush_basic_model_bank_mesh_sets_15_polygon_indices[18] = {
ASSET_final_rush_basic_model_bank_mesh_sets_15_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_15[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_15.inc"
    { final_rush_basic_model_bank_mesh_sets_15_fields_0(final_rush_basic_model_bank_mesh_sets_15_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_15[14] = {
ASSET_final_rush_basic_model_bank_points_15
};

NJS_VECTOR final_rush_basic_model_bank_vectors_15[14] = {
ASSET_final_rush_basic_model_bank_vectors_15
};

NJS_MODEL final_rush_basic_model_bank_15_model = {
#include "assets/stg30D/final_rush_basic_model_bank_15_model.inc"
    final_rush_basic_model_bank_15_model_fields_0(final_rush_basic_model_bank_points_15, final_rush_basic_model_bank_vectors_15, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_15, final_rush_basic_model_bank_ninja_materials_15)
};

NJS_OBJECT final_rush_basic_model_bank_object_15 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_15.inc"
    final_rush_basic_model_bank_object_15_fields_0(&final_rush_basic_model_bank_15_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_16[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_16
};

Sint16 final_rush_basic_model_bank_mesh_sets_16_polygon_indices[8] = {
ASSET_final_rush_basic_model_bank_mesh_sets_16_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_16[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_16.inc"
    { final_rush_basic_model_bank_mesh_sets_16_fields_0(final_rush_basic_model_bank_mesh_sets_16_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_16[6] = {
ASSET_final_rush_basic_model_bank_points_16
};

NJS_VECTOR final_rush_basic_model_bank_vectors_16[6] = {
ASSET_final_rush_basic_model_bank_vectors_16
};

NJS_MODEL final_rush_basic_model_bank_16_model = {
#include "assets/stg30D/final_rush_basic_model_bank_16_model.inc"
    final_rush_basic_model_bank_16_model_fields_0(final_rush_basic_model_bank_points_16, final_rush_basic_model_bank_vectors_16, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_16, final_rush_basic_model_bank_ninja_materials_16)
};

NJS_OBJECT final_rush_basic_model_bank_object_16 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_16.inc"
    final_rush_basic_model_bank_object_16_fields_0(&final_rush_basic_model_bank_16_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_17[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_17
};

Sint16 final_rush_basic_model_bank_mesh_sets_17_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_17_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_17[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_17.inc"
    { final_rush_basic_model_bank_mesh_sets_17_fields_0(final_rush_basic_model_bank_mesh_sets_17_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_17[4] = {
ASSET_final_rush_basic_model_bank_points_17
};

NJS_VECTOR final_rush_basic_model_bank_vectors_17[4] = {
ASSET_final_rush_basic_model_bank_vectors_17
};

NJS_MODEL final_rush_basic_model_bank_17_model = {
#include "assets/stg30D/final_rush_basic_model_bank_17_model.inc"
    final_rush_basic_model_bank_17_model_fields_0(final_rush_basic_model_bank_points_17, final_rush_basic_model_bank_vectors_17, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_17, final_rush_basic_model_bank_ninja_materials_17)
};

NJS_OBJECT final_rush_basic_model_bank_object_17 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_17.inc"
    final_rush_basic_model_bank_object_17_fields_0(&final_rush_basic_model_bank_17_model, NULL, NULL)
};

NJS_MATERIAL final_rush_basic_model_bank_ninja_materials_18[1] = {
ASSET_final_rush_basic_model_bank_ninja_materials_18
};

Sint16 final_rush_basic_model_bank_mesh_sets_18_polygon_indices[6] = {
ASSET_final_rush_basic_model_bank_mesh_sets_18_polygon_indices
};

NJS_MESHSET_GC24 final_rush_basic_model_bank_mesh_sets_18[1] = {
#include "assets/stg30D/final_rush_basic_model_bank_mesh_sets_18.inc"
    { final_rush_basic_model_bank_mesh_sets_18_fields_0(final_rush_basic_model_bank_mesh_sets_18_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_basic_model_bank_points_18[4] = {
ASSET_final_rush_basic_model_bank_points_18
};

NJS_VECTOR final_rush_basic_model_bank_vectors_18[4] = {
ASSET_final_rush_basic_model_bank_vectors_18
};

NJS_MODEL final_rush_basic_model_bank_18_model = {
#include "assets/stg30D/final_rush_basic_model_bank_18_model.inc"
    final_rush_basic_model_bank_18_model_fields_0(final_rush_basic_model_bank_points_18, final_rush_basic_model_bank_vectors_18, (NJS_MESHSET*)&final_rush_basic_model_bank_mesh_sets_18, final_rush_basic_model_bank_ninja_materials_18)
};

NJS_OBJECT final_rush_basic_model_bank_object_18 = {
#include "assets/stg30D/final_rush_basic_model_bank_object_18.inc"
    final_rush_basic_model_bank_object_18_fields_0(&final_rush_basic_model_bank_18_model, NULL, NULL)
};

#include "assets/stg30D/background_texture_archive_part_02.inc"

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
#include <include/STAGE/stg30_final_rush/background_controller.h>
#include <MAIN/land_palette.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>

extern NJS_OBJECT final_rush_basic_model_bank_object_01;
extern NJS_OBJECT final_rush_basic_model_bank_object_02;
extern NJS_OBJECT final_rush_basic_model_bank_object_03;
extern NJS_OBJECT final_rush_basic_model_bank_object_04;
extern NJS_OBJECT final_rush_basic_model_bank_object_05;
extern NJS_OBJECT final_rush_basic_model_bank_object_06;
extern NJS_OBJECT final_rush_basic_model_bank_object_07;
extern NJS_OBJECT final_rush_basic_model_bank_object_08;
extern NJS_OBJECT final_rush_basic_model_bank_object_09;
extern NJS_OBJECT final_rush_basic_model_bank_object_10;
extern NJS_OBJECT final_rush_basic_model_bank_object_11;
extern NJS_OBJECT final_rush_basic_model_bank_object_12;
extern NJS_OBJECT final_rush_basic_model_bank_object_13;
extern NJS_OBJECT final_rush_basic_model_bank_object_14;
extern NJS_OBJECT final_rush_basic_model_bank_object_15;
extern NJS_OBJECT final_rush_basic_model_bank_object_16;
extern NJS_OBJECT final_rush_basic_model_bank_object_17;
extern NJS_OBJECT final_rush_basic_model_bank_object_18;

void LoadFinalRushStage(void);
void CloseFinalRushEnvironment(void);
void BackgroundControllerIdle(task *);

PL_KILLCOLLI final_rush_scene_pl_killcolli_values[] = {
#include "assets/stg30D/final_rush_scene_pl_killcolli_values.inc"
    { final_rush_scene_pl_killcolli_values_fields_0(&final_rush_basic_model_bank_object_01) },
    { final_rush_scene_pl_killcolli_values_fields_1(&final_rush_basic_model_bank_object_02) },
    { final_rush_scene_pl_killcolli_values_fields_2(&final_rush_basic_model_bank_object_03) },
    { final_rush_scene_pl_killcolli_values_fields_3(&final_rush_basic_model_bank_object_04) },
    { final_rush_scene_pl_killcolli_values_fields_4(&final_rush_basic_model_bank_object_05) },
    { final_rush_scene_pl_killcolli_values_fields_5(&final_rush_basic_model_bank_object_06) },
    { final_rush_scene_pl_killcolli_values_fields_6(&final_rush_basic_model_bank_object_07) },
    { final_rush_scene_pl_killcolli_values_fields_7(&final_rush_basic_model_bank_object_08) },
    { final_rush_scene_pl_killcolli_values_fields_8(&final_rush_basic_model_bank_object_09) },
    { final_rush_scene_pl_killcolli_values_fields_9(&final_rush_basic_model_bank_object_10) },
    { final_rush_scene_pl_killcolli_values_fields_10(&final_rush_basic_model_bank_object_11) },
    { final_rush_scene_pl_killcolli_values_fields_11(&final_rush_basic_model_bank_object_12) },
    { final_rush_scene_pl_killcolli_values_fields_12(&final_rush_basic_model_bank_object_13) },
    { final_rush_scene_pl_killcolli_values_fields_13(&final_rush_basic_model_bank_object_14) },
    { final_rush_scene_pl_killcolli_values_fields_14(&final_rush_basic_model_bank_object_15) },
    { final_rush_scene_pl_killcolli_values_fields_15(&final_rush_basic_model_bank_object_16) },
    { final_rush_scene_pl_killcolli_values_fields_16(&final_rush_basic_model_bank_object_17) },
    { final_rush_scene_pl_killcolli_values_fields_17(&final_rush_basic_model_bank_object_18) },
    { final_rush_scene_pl_killcolli_values_fields_18(NULL) },
};

LIGHT final_rush_scene_lighting_values[2] = {
ASSET_final_rush_scene_lighting_values
};

SUBPRG_HEADER StageSubprogram = {
    "STG30   ", 0, {LoadFinalRushStage, CloseFinalRushEnvironment, BackgroundControllerIdle},
};

LandPaletteRow final_rush_scene_land_palette_row_values[17] = {
ASSET_final_rush_scene_land_palette_row_values
};

NJS_POINT3 final_rush_scene_positions_01 = {
ASSET_final_rush_scene_positions_01
};
NJS_POINT3 final_rush_scene_positions_02 = {
ASSET_final_rush_scene_positions_02
};

char final_rush_finalrush_bmp_name[] = {
ASSET_final_rush_finalrush_bmp_name
};
char final_rush_stg30_light_bin_name[] = {
ASSET_final_rush_stg30_light_bin_name
};
char final_rush_f_rush_adx_name[] = {
ASSET_final_rush_f_rush_adx_name
};
char BgExecTaskName[] = {
ASSET_BgExecTaskName
};
char final_rush_mh0030_name[] = {
ASSET_final_rush_mh0030_name
};
char final_rush_bh0030_name[] = {
ASSET_final_rush_bh0030_name
};
char final_rush_stg30_foga_bin_name[] = {
ASSET_final_rush_stg30_foga_bin_name
};
char final_rush_stg30_fogb_bin_name[] = {
ASSET_final_rush_stg30_fogb_bin_name
};
char final_rush_se_ac_fr_mlt_name[] = {
ASSET_final_rush_se_ac_fr_mlt_name
};

/* Material animation keys use signed halfwords in the chunk polygon stream.
 * Each program has a strip count and a frame count, followed by the polygon
 * offset, vertex count, and UV pairs for every strip. */
#define MATERIAL_UV_STREAM(strip_count, frame_count) (strip_count), (frame_count)
#define MATERIAL_UV_STRIP(polygon_offset, vertex_count) (polygon_offset), (vertex_count)
#define MATERIAL_UV(u, v) (u), (v)

s16 final_rush_scene_chunk_material_animation_01_keys[30] = {
ASSET_lbl_30_data_B4A0C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_01 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_01.inc"
    final_rush_scene_chunk_material_animation_01_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_01_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_02_keys[46] = {
ASSET_lbl_30_data_B4A6C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_02 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_02.inc"
    final_rush_scene_chunk_material_animation_02_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_02_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_03_keys[16] = {
ASSET_lbl_30_data_B4AEC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_03 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_03.inc"
    final_rush_scene_chunk_material_animation_03_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_03_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_04_keys[376] = {
ASSET_lbl_30_data_B4B30
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_04 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_04.inc"
    final_rush_scene_chunk_material_animation_04_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_04_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_05_keys[90] = {
ASSET_lbl_30_data_B4E44
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_05 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_05.inc"
    final_rush_scene_chunk_material_animation_05_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_05_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_06_keys[282] = {
ASSET_lbl_30_data_B4F1C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_06 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_06.inc"
    final_rush_scene_chunk_material_animation_06_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_06_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_07_keys[378] = {
ASSET_lbl_30_data_B5174
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_07 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_07.inc"
    final_rush_scene_chunk_material_animation_07_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_07_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_08_keys[682] = {
ASSET_lbl_30_data_B548C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_08 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_08.inc"
    final_rush_scene_chunk_material_animation_08_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_08_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_09_keys[282] = {
ASSET_lbl_30_data_B5A04
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_09 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_09.inc"
    final_rush_scene_chunk_material_animation_09_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_09_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_10_keys[442] = {
ASSET_lbl_30_data_B5C5C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_10 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_10.inc"
    final_rush_scene_chunk_material_animation_10_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_10_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_11_keys[122] = {
ASSET_lbl_30_data_B5FF4
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_11 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_11.inc"
    final_rush_scene_chunk_material_animation_11_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_11_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_12_keys[606] = {
ASSET_lbl_30_data_B610C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_12 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_12.inc"
    final_rush_scene_chunk_material_animation_12_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_12_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_13_keys[188] = {
ASSET_lbl_30_data_B65EC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_13 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_13.inc"
    final_rush_scene_chunk_material_animation_13_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_13_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_14_keys[394] = {
ASSET_lbl_30_data_B6788
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_14 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_14.inc"
    final_rush_scene_chunk_material_animation_14_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_14_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_15_keys[176] = {
ASSET_lbl_30_data_B6AC0
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_15 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_15.inc"
    final_rush_scene_chunk_material_animation_15_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_15_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_16_keys[186] = {
ASSET_lbl_30_data_B6C44
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_16 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_16.inc"
    final_rush_scene_chunk_material_animation_16_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_16_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_17_keys[444] = {
ASSET_lbl_30_data_B6DDC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_17 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_17.inc"
    final_rush_scene_chunk_material_animation_17_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_17_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_18_keys[234] = {
ASSET_lbl_30_data_B7178
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_18 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_18.inc"
    final_rush_scene_chunk_material_animation_18_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_18_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_19_keys[204] = {
ASSET_lbl_30_data_B7370
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_19 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_19.inc"
    final_rush_scene_chunk_material_animation_19_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_19_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_20_keys[188] = {
ASSET_lbl_30_data_B752C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_20 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_20.inc"
    final_rush_scene_chunk_material_animation_20_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_20_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_21_keys[530] = {
ASSET_lbl_30_data_B76C8
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_21 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_21.inc"
    final_rush_scene_chunk_material_animation_21_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_21_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_22_keys[314] = {
ASSET_lbl_30_data_B7B10
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_22 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_22.inc"
    final_rush_scene_chunk_material_animation_22_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_22_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_23_keys[320] = {
ASSET_lbl_30_data_B7DA8
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_23 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_23.inc"
    final_rush_scene_chunk_material_animation_23_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_23_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_24_keys[838] = {
ASSET_lbl_30_data_B804C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_24 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_24.inc"
    final_rush_scene_chunk_material_animation_24_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_24_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_25_keys[616] = {
ASSET_lbl_30_data_B86FC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_25 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_25.inc"
    final_rush_scene_chunk_material_animation_25_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_25_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_26_keys[122] = {
ASSET_lbl_30_data_B8BF0
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_26 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_26.inc"
    final_rush_scene_chunk_material_animation_26_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_26_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_27_keys[186] = {
ASSET_lbl_30_data_B8D08
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_27 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_27.inc"
    final_rush_scene_chunk_material_animation_27_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_27_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_28_keys[202] = {
ASSET_lbl_30_data_B8EA0
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_28 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_28.inc"
    final_rush_scene_chunk_material_animation_28_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_28_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_29_keys[148] = {
ASSET_lbl_30_data_B9058
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_29 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_29.inc"
    final_rush_scene_chunk_material_animation_29_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_29_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_30_keys[54] = {
ASSET_lbl_30_data_B91A4
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_30 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_30.inc"
    final_rush_scene_chunk_material_animation_30_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_30_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_31_keys[458] = {
ASSET_lbl_30_data_B9234
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_31 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_31.inc"
    final_rush_scene_chunk_material_animation_31_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_31_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_32_keys[186] = {
ASSET_lbl_30_data_B95EC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_32 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_32.inc"
    final_rush_scene_chunk_material_animation_32_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_32_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_33_keys[202] = {
ASSET_lbl_30_data_B9784
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_33 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_33.inc"
    final_rush_scene_chunk_material_animation_33_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_33_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_34_keys[170] = {
ASSET_lbl_30_data_B993C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_34 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_34.inc"
    final_rush_scene_chunk_material_animation_34_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_34_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_35_keys[346] = {
ASSET_lbl_30_data_B9AB4
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_35 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_35.inc"
    final_rush_scene_chunk_material_animation_35_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_35_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_36_keys[368] = {
ASSET_lbl_30_data_B9D8C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_36 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_36.inc"
    final_rush_scene_chunk_material_animation_36_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_36_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_37_keys[68] = {
ASSET_lbl_30_data_BA090
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_37 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_37.inc"
    final_rush_scene_chunk_material_animation_37_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_37_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_38_keys[768] = {
ASSET_lbl_30_data_BA13C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_38 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_38.inc"
    final_rush_scene_chunk_material_animation_38_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_38_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_39_keys[250] = {
ASSET_lbl_30_data_BA760
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_39 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_39.inc"
    final_rush_scene_chunk_material_animation_39_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_39_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_40_keys[686] = {
ASSET_lbl_30_data_BA978
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_40 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_40.inc"
    final_rush_scene_chunk_material_animation_40_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_40_keys, NULL, NULL, NULL)
};


/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char CheckSize_UVStrip3[(sizeof(UVStrip3)==16)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[52];
} UVStrip52;
typedef char CheckSize_UVStrip52[(sizeof(UVStrip52)==212)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip52 strip0;
    UVStrip52 strip1;
    UVStrip52 strip2;
    UVStrip52 strip3;
    UVStrip3 strip4;
    UVStrip3 strip5;
} UVProgramSixStrips;
typedef char CheckSize_UVProgramSixStrips[(sizeof(UVProgramSixStrips)==884)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char CheckSize_UVStrip6[(sizeof(UVStrip6)==28)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[44];
} UVStrip44;
typedef char CheckSize_UVStrip44[(sizeof(UVStrip44)==180)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[48];
} UVStrip48;
typedef char CheckSize_UVStrip48[(sizeof(UVStrip48)==196)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip48 strip0;
    UVStrip44 strip1;
    UVStrip6 strip2;
    UVStrip48 strip3;
    UVStrip48 strip4;
    UVStrip3 strip5;
    UVStrip3 strip6;
} UVProgramSevenStrips;
typedef char CheckSize_UVProgramSevenStrips[(sizeof(UVProgramSevenStrips)==832)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4)==20)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef char CheckSize_UVStrip12[(sizeof(UVStrip12)==52)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef char CheckSize_UVStrip14[(sizeof(UVStrip14)==60)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[18];
} UVStrip18;
typedef char CheckSize_UVStrip18[(sizeof(UVStrip18)==76)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;
typedef char CheckSize_UVStrip30[(sizeof(UVStrip30)==124)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[34];
} UVStrip34;
typedef char CheckSize_UVStrip34[(sizeof(UVStrip34)==140)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[36];
} UVStrip36;
typedef char CheckSize_UVStrip36[(sizeof(UVStrip36)==148)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[54];
} UVStrip54;
typedef char CheckSize_UVStrip54[(sizeof(UVStrip54)==220)?1:-1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[82];
} UVStrip82;
typedef char CheckSize_UVStrip82[(sizeof(UVStrip82)==332)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip82 strip0;
    UVStrip30 strip1;
    UVStrip54 strip2;
    UVStrip34 strip3;
    UVStrip54 strip4;
    UVStrip14 strip5;
    UVStrip4 strip6;
    UVStrip18 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip36 strip10;
    UVStrip3 strip11;
    UVStrip3 strip12;
} UVProgramThirteenStrips;
typedef char CheckSize_UVProgramThirteenStrips[(sizeof(UVProgramThirteenStrips)==1448)?1:-1];
extern UVProgramSixStrips final_rush_scene_uvprogram_six_strips;
extern UVCHANGEINFO final_rush_scene_uv_change_info_01;
extern UVProgramSevenStrips final_rush_scene_uvprogram_seven_strips;
extern UVCHANGEINFO final_rush_scene_uv_change_info_02;
extern UVProgramThirteenStrips final_rush_scene_uvprogram_thirteen_strips;
extern UVCHANGEINFO final_rush_scene_uv_change_info_03;

UVProgramSixStrips final_rush_scene_uvprogram_six_strips = {
ASSET_final_rush_scene_uvprogram_six_strips
};

UVCHANGEINFO final_rush_scene_uv_change_info_01 = {
#include "assets/stg30D/final_rush_scene_uv_change_info_01.inc"
    final_rush_scene_uv_change_info_01_fields_0(NULL, (s16*)&final_rush_scene_uvprogram_six_strips, NULL, NULL, NULL)
};

UVProgramSevenStrips final_rush_scene_uvprogram_seven_strips = {
ASSET_final_rush_scene_uvprogram_seven_strips
};

UVCHANGEINFO final_rush_scene_uv_change_info_02 = {
#include "assets/stg30D/final_rush_scene_uv_change_info_02.inc"
    final_rush_scene_uv_change_info_02_fields_0(NULL, (s16*)&final_rush_scene_uvprogram_seven_strips, NULL, NULL, NULL)
};

UVProgramThirteenStrips final_rush_scene_uvprogram_thirteen_strips = {
ASSET_final_rush_scene_uvprogram_thirteen_strips
};

UVCHANGEINFO final_rush_scene_uv_change_info_03 = {
#include "assets/stg30D/final_rush_scene_uv_change_info_03.inc"
    final_rush_scene_uv_change_info_03_fields_0(NULL, (s16*)&final_rush_scene_uvprogram_thirteen_strips, NULL, NULL, NULL)
};

/* Remaining background material programs and the stage draw table. */

s16 final_rush_scene_chunk_material_animation_41_keys[444] = {
ASSET_lbl_30_data_BBBC0
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_41 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_41.inc"
    final_rush_scene_chunk_material_animation_41_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_41_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_42_keys[352] = {
ASSET_lbl_30_data_BBF5C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_42 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_42.inc"
    final_rush_scene_chunk_material_animation_42_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_42_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_43_keys[672] = {
ASSET_lbl_30_data_BC240
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_43 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_43.inc"
    final_rush_scene_chunk_material_animation_43_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_43_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_44_keys[122] = {
ASSET_lbl_30_data_BC7A4
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_44 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_44.inc"
    final_rush_scene_chunk_material_animation_44_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_44_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_45_keys[170] = {
ASSET_lbl_30_data_BC8BC
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_45 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_45.inc"
    final_rush_scene_chunk_material_animation_45_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_45_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_46_keys[182] = {
ASSET_lbl_30_data_BCA34
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_46 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_46.inc"
    final_rush_scene_chunk_material_animation_46_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_46_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_47_keys[202] = {
ASSET_lbl_30_data_BCBC4
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_47 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_47.inc"
    final_rush_scene_chunk_material_animation_47_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_47_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_48_keys[208] = {
ASSET_lbl_30_data_BCD7C
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_48 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_48.inc"
    final_rush_scene_chunk_material_animation_48_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_48_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_49_keys[102] = {
ASSET_lbl_30_data_BCF40
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_49 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_49.inc"
    final_rush_scene_chunk_material_animation_49_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_49_keys, NULL, NULL, NULL)
};

s16 final_rush_scene_chunk_material_animation_50_keys[170] = {
ASSET_lbl_30_data_BD030
};

ChunkMaterialAnimationGC final_rush_scene_chunk_material_animation_50 = {
#include "assets/stg30D/final_rush_scene_chunk_material_animation_50.inc"
    final_rush_scene_chunk_material_animation_50_fields_0(NULL, (const ChunkAnimationKeys *)final_rush_scene_chunk_material_animation_50_keys, NULL, NULL, NULL)
};

#undef MATERIAL_UV
#undef MATERIAL_UV_STRIP
#undef MATERIAL_UV_STREAM

extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_01;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_02;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_03;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_04;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_05;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_06;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_07;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_08;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_09;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_10;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_11;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_12;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_13;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_14;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_15;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_16;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_17;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_18;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_19;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_20;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_21;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_22;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_23;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_24;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_25;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_26;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_27;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_28;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_29;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_30;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_31;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_32;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_33;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_34;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_35;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_36;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_37;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_38;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_39;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_40;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_41;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_42;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_43;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_44;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_45;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_46;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_47;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_48;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_49;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_50;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_51;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_53;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_54;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_55;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_56;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_57;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_58;

Stage30MaterialAnimation final_rush_scene_stage30_material_animation_values[57] = {
#include "assets/stg30D/final_rush_scene_stage30_material_animation_values.inc"
    { final_rush_scene_stage30_material_animation_values_fields_0(&final_rush_land_chunk_models_object_30, &final_rush_scene_chunk_material_animation_50) },
    { final_rush_scene_stage30_material_animation_values_fields_1(&final_rush_land_chunk_models_object_06, &final_rush_scene_chunk_material_animation_01) },
    { final_rush_scene_stage30_material_animation_values_fields_2(&final_rush_land_chunk_models_object_07, &final_rush_scene_chunk_material_animation_02) },
    { final_rush_scene_stage30_material_animation_values_fields_3(&final_rush_land_chunk_models_object_08, &final_rush_scene_chunk_material_animation_03) },
    { final_rush_scene_stage30_material_animation_values_fields_4(&final_rush_land_chunk_models_object_11, &final_rush_scene_chunk_material_animation_04) },
    { final_rush_scene_stage30_material_animation_values_fields_5(&final_rush_land_chunk_models_object_05, &final_rush_scene_chunk_material_animation_05) },
    { final_rush_scene_stage30_material_animation_values_fields_6(&final_rush_land_chunk_models_object_02, &final_rush_scene_chunk_material_animation_06) },
    { final_rush_scene_stage30_material_animation_values_fields_7(&final_rush_land_chunk_models_object_04, &final_rush_scene_chunk_material_animation_07) },
    { final_rush_scene_stage30_material_animation_values_fields_8(&final_rush_land_chunk_models_object_03, &final_rush_scene_chunk_material_animation_08) },
    { final_rush_scene_stage30_material_animation_values_fields_9(&final_rush_land_chunk_models_object_01, &final_rush_scene_chunk_material_animation_09) },
    { final_rush_scene_stage30_material_animation_values_fields_10(&final_rush_land_chunk_models_object_13, &final_rush_scene_chunk_material_animation_10) },
    { final_rush_scene_stage30_material_animation_values_fields_11(&final_rush_land_chunk_models_object_10, &final_rush_scene_chunk_material_animation_11) },
    { final_rush_scene_stage30_material_animation_values_fields_12(&final_rush_land_chunk_models_object_24, &final_rush_scene_chunk_material_animation_12) },
    { final_rush_scene_stage30_material_animation_values_fields_13(&final_rush_land_chunk_models_object_23, &final_rush_scene_chunk_material_animation_13) },
    { final_rush_scene_stage30_material_animation_values_fields_14(&final_rush_land_chunk_models_object_12, &final_rush_scene_chunk_material_animation_14) },
    { final_rush_scene_stage30_material_animation_values_fields_15(&final_rush_land_chunk_models_object_20, &final_rush_scene_chunk_material_animation_15) },
    { final_rush_scene_stage30_material_animation_values_fields_16(&final_rush_land_chunk_models_object_21, &final_rush_scene_chunk_material_animation_16) },
    { final_rush_scene_stage30_material_animation_values_fields_17(&final_rush_land_chunk_models_object_14, &final_rush_scene_chunk_material_animation_17) },
    { final_rush_scene_stage30_material_animation_values_fields_18(&final_rush_land_chunk_models_object_15, &final_rush_scene_chunk_material_animation_18) },
    { final_rush_scene_stage30_material_animation_values_fields_19(&final_rush_land_chunk_models_object_19, &final_rush_scene_chunk_material_animation_19) },
    { final_rush_scene_stage30_material_animation_values_fields_20(&final_rush_land_chunk_models_object_26, &final_rush_scene_chunk_material_animation_20) },
    { final_rush_scene_stage30_material_animation_values_fields_21(&final_rush_land_chunk_models_object_16, &final_rush_scene_chunk_material_animation_21) },
    { final_rush_scene_stage30_material_animation_values_fields_22(&final_rush_land_chunk_models_object_27, &final_rush_scene_chunk_material_animation_22) },
    { final_rush_scene_stage30_material_animation_values_fields_23(&final_rush_land_chunk_models_object_28, &final_rush_scene_chunk_material_animation_23) },
    { final_rush_scene_stage30_material_animation_values_fields_24(&final_rush_land_chunk_models_object_29, &final_rush_scene_chunk_material_animation_24) },
    { final_rush_scene_stage30_material_animation_values_fields_25(&final_rush_land_chunk_models_object_32, &final_rush_scene_chunk_material_animation_25) },
    { final_rush_scene_stage30_material_animation_values_fields_26(&final_rush_land_chunk_models_object_31, &final_rush_scene_chunk_material_animation_26) },
    { final_rush_scene_stage30_material_animation_values_fields_27(&final_rush_land_chunk_models_object_33, &final_rush_scene_chunk_material_animation_27) },
    { final_rush_scene_stage30_material_animation_values_fields_28(&final_rush_land_chunk_models_object_34, &final_rush_scene_chunk_material_animation_28) },
    { final_rush_scene_stage30_material_animation_values_fields_29(&final_rush_land_chunk_models_object_35, &final_rush_scene_chunk_material_animation_29) },
    { final_rush_scene_stage30_material_animation_values_fields_30(&final_rush_land_chunk_models_object_36, &final_rush_scene_chunk_material_animation_30) },
    { final_rush_scene_stage30_material_animation_values_fields_31(&final_rush_land_chunk_models_object_38, &final_rush_scene_chunk_material_animation_31) },
    { final_rush_scene_stage30_material_animation_values_fields_32(&final_rush_land_chunk_models_object_37, &final_rush_scene_chunk_material_animation_32) },
    { final_rush_scene_stage30_material_animation_values_fields_33(&final_rush_land_chunk_models_object_39, &final_rush_scene_chunk_material_animation_33) },
    { final_rush_scene_stage30_material_animation_values_fields_34(&final_rush_land_chunk_models_object_40, &final_rush_scene_chunk_material_animation_34) },
    { final_rush_scene_stage30_material_animation_values_fields_35(&final_rush_land_chunk_models_object_42, &final_rush_scene_chunk_material_animation_35) },
    { final_rush_scene_stage30_material_animation_values_fields_36(&final_rush_land_chunk_models_object_41, &final_rush_scene_chunk_material_animation_36) },
    { final_rush_scene_stage30_material_animation_values_fields_37(&final_rush_land_chunk_models_object_43, &final_rush_scene_chunk_material_animation_37) },
    { final_rush_scene_stage30_material_animation_values_fields_38(&final_rush_land_chunk_models_object_44, &final_rush_scene_chunk_material_animation_38) },
    { final_rush_scene_stage30_material_animation_values_fields_39(&final_rush_land_chunk_models_object_45, &final_rush_scene_chunk_material_animation_39) },
    { final_rush_scene_stage30_material_animation_values_fields_40(&final_rush_land_chunk_models_object_47, &final_rush_scene_chunk_material_animation_40) },
    { final_rush_scene_stage30_material_animation_values_fields_41(&final_rush_land_chunk_models_object_46, (ChunkMaterialAnimationGC *)&final_rush_scene_uv_change_info_01) },
    { final_rush_scene_stage30_material_animation_values_fields_42(&final_rush_land_chunk_models_object_48, (ChunkMaterialAnimationGC *)&final_rush_scene_uv_change_info_02) },
    { final_rush_scene_stage30_material_animation_values_fields_43(&final_rush_land_chunk_models_object_50, (ChunkMaterialAnimationGC *)&final_rush_scene_uv_change_info_03) },
    { final_rush_scene_stage30_material_animation_values_fields_44(&final_rush_land_chunk_models_object_49, &final_rush_scene_chunk_material_animation_41) },
    { final_rush_scene_stage30_material_animation_values_fields_45(&final_rush_land_chunk_models_object_51, &final_rush_scene_chunk_material_animation_42) },
    { final_rush_scene_stage30_material_animation_values_fields_46(&final_rush_land_chunk_models_object_53, &final_rush_scene_chunk_material_animation_43) },
    { final_rush_scene_stage30_material_animation_values_fields_47(&final_rush_land_chunk_models_object_57, &final_rush_scene_chunk_material_animation_45) },
    { final_rush_scene_stage30_material_animation_values_fields_48(&final_rush_land_chunk_models_object_55, &final_rush_scene_chunk_material_animation_46) },
    { final_rush_scene_stage30_material_animation_values_fields_49(&final_rush_land_chunk_models_object_56, &final_rush_scene_chunk_material_animation_47) },
    { final_rush_scene_stage30_material_animation_values_fields_50(&final_rush_land_chunk_models_object_58, &final_rush_scene_chunk_material_animation_48) },
    { final_rush_scene_stage30_material_animation_values_fields_51(&final_rush_land_chunk_models_object_54, &final_rush_scene_chunk_material_animation_44) },
    { final_rush_scene_stage30_material_animation_values_fields_52(&final_rush_land_chunk_models_object_09, &final_rush_scene_chunk_material_animation_49) },
    { final_rush_scene_stage30_material_animation_values_fields_53(&final_rush_land_chunk_models_object_22, NULL) },
    { final_rush_scene_stage30_material_animation_values_fields_54(&final_rush_land_chunk_models_object_17, NULL) },
    { final_rush_scene_stage30_material_animation_values_fields_55(&final_rush_land_chunk_models_object_25, NULL) },
    { final_rush_scene_stage30_material_animation_values_fields_56(&final_rush_land_chunk_models_object_18, NULL) },
};

/* Exact existing scalar/vector tail; no new field overlay. */
f32 final_rush_background_texture_archive_float_value =
ASSET_lbl_30_data_BD61C
;
f32 final_rush_background_texture_archive_float_value_2 =
ASSET_lbl_30_data_BD620
;
f32 final_rush_falling_meteor_vertical_velocity =
ASSET_lbl_30_data_BD624
;
f32 final_rush_falling_meteor_lateral_speed_limit =
ASSET_lbl_30_data_BD628
;
f32 final_rush_background_texture_archive_float_value_3 =
ASSET_lbl_30_data_BD62C
;
f32 final_rush_background_texture_archive_float_value_4 =
ASSET_lbl_30_data_BD630
;
f32 final_rush_bg_exec_y =
ASSET_lbl_30_data_BD634
;
f32 final_rush_falling_meteor_lifetime_distance =
ASSET_lbl_30_data_BD638
;
f32 final_rush_background_texture_archive_float_value_5 =
ASSET_lbl_30_data_BD63C
;
s32 final_rush_background_texture_archive_word_values =
ASSET_lbl_30_data_BD640
;
s32 final_rush_bg_exec_blend_start_color =
ASSET_lbl_30_data_BD644
;
s32 final_rush_bg_exec_blend_end_color =
ASSET_lbl_30_data_BD648
;
s32 final_rush_background_texture_archive_word_values_2 =
ASSET_lbl_30_data_BD64C
;
f32 final_rush_scene_float_value_10 =
ASSET_final_rush_scene_float_value_10
;
s32 final_rush_background_texture_archive_word_values_3[3] = {
ASSET_lbl_30_data_BD654
};
NJS_POINT3 final_rush_scene_positions_03 = {
ASSET_final_rush_scene_positions_03
};
NJS_POINT3 final_rush_scene_positions_04 = {
ASSET_final_rush_scene_positions_04
};

char ObjectMeteoFallTaskName[16] __attribute__((aligned(4))) = "ObjectMeteoFall";

char final_rush_objectburst_name[12] __attribute__((aligned(4))) = "ObjectBurst";

s32 final_rush_background_texture_archive_word_values_4 =
ASSET_lbl_30_data_BD694
;
s32 final_rush_background_texture_archive_word_values_5 =
ASSET_lbl_30_data_BD698
;
s32 final_rush_background_texture_archive_word_values_6 =
ASSET_lbl_30_data_BD69C
;
s32 final_rush_background_texture_archive_word_values_7 =
ASSET_lbl_30_data_BD6A0
;
f32 final_rush_scene_float_value_11 =
ASSET_final_rush_scene_float_value_11
;
f32 final_rush_scene_float_value_12 =
ASSET_final_rush_scene_float_value_12
;
f32 final_rush_scene_float_value_13 =
ASSET_final_rush_scene_float_value_13
;
