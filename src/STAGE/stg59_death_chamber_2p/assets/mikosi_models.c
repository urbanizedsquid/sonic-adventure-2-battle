#include "assets/stg59D/mikosi_models.inc"
#include "assets/stg59D/sign_end_models.inc"


#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} CnkDiffuseStream33;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream38[(sizeof(CnkDiffuseStream38) == 620) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream11[(sizeof(CnkDiffuseStream11) == 188) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream23[(sizeof(CnkDiffuseStream23) == 380) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream37[(sizeof(CnkDiffuseStream37) == 604) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream22[(sizeof(CnkDiffuseStream22) == 364) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream33[(sizeof(CnkDiffuseStream33) == 540) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream25[(sizeof(CnkDiffuseStream25) == 412) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream30[(sizeof(CnkDiffuseStream30) == 492) ? 1 : -1];
extern char death_chamber_2p_mikosi_models_dz_dc_mikosi128_name[16];
extern char death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name[20];
extern char death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name[21];
extern char death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name[19];
extern NJS_TEXNAME death_chamber_2p_mikosi_models_01_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_01;
extern NJS_POINT3 death_chamber_2p_mikosi_models_points_01[132];
extern Uint32 death_chamber_2p_mikosi_models_unsigned_words_01[132];
extern NJS_TEX death_chamber_2p_mikosi_models_texcoords_01[192];
extern GJS_ARRAY death_chamber_2p_mikosi_models_01_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_01[10];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_02[1];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_03[1];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_01[640];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_02[96];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_03[32];
extern GJS_MESHSET death_chamber_2p_mikosi_models_01_opaque_mesh_sets[3];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_04[10];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_04[96];
extern GJS_MESHSET death_chamber_2p_mikosi_models_01_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_mikosi_models_model_01;
extern NJS_TEXNAME death_chamber_2p_mikosi_models_02_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_02;
extern NJS_POINT3 death_chamber_2p_mikosi_models_points_02[133];
extern Uint32 death_chamber_2p_mikosi_models_unsigned_words_02[133];
extern NJS_TEX death_chamber_2p_mikosi_models_texcoords_02[178];
extern GJS_ARRAY death_chamber_2p_mikosi_models_02_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_05[10];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_06[1];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_07[1];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_05[640];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_06[96];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_07[32];
extern GJS_MESHSET death_chamber_2p_mikosi_models_02_opaque_mesh_sets[3];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_08[10];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_08[96];
extern GJS_MESHSET death_chamber_2p_mikosi_models_02_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_mikosi_models_model_02;
extern NJS_TEXNAME death_chamber_2p_mikosi_models_03_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_03;
extern NJS_POINT3 death_chamber_2p_mikosi_models_points_03[132];
extern Uint32 death_chamber_2p_mikosi_models_unsigned_words_03[132];
extern NJS_TEX death_chamber_2p_mikosi_models_texcoords_03[192];
extern GJS_ARRAY death_chamber_2p_mikosi_models_03_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_09[10];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_10[1];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_11[1];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_09[640];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_10[96];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_11[32];
extern GJS_MESHSET death_chamber_2p_mikosi_models_03_opaque_mesh_sets[3];
extern GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_12[10];
extern Uint8 death_chamber_2p_mikosi_models_byte_stream_12[96];
extern GJS_MESHSET death_chamber_2p_mikosi_models_03_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_mikosi_models_model_03;
extern NJS_TEXNAME death_chamber_2p_mikosi_models_04_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_04;
extern Sint16 death_chamber_2p_mikosi_models_model_04_polygon_commands[134];
extern CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_04;
extern Sint16 death_chamber_2p_mikosi_models_model_05_polygon_commands[182];
extern CnkDiffuseStream38 death_chamber_2p_mikosi_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_05;
extern Sint16 death_chamber_2p_mikosi_models_model_06_polygon_commands[48];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_06;
extern Sint16 death_chamber_2p_mikosi_models_model_07_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_07;
extern Sint16 death_chamber_2p_mikosi_models_model_08_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_08;
extern Sint16 death_chamber_2p_mikosi_models_model_09_polygon_commands[108];
extern CnkDiffuseStream23 death_chamber_2p_mikosi_models_vertex_commands_06;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_09;
extern Sint16 death_chamber_2p_mikosi_models_model_10_polygon_commands[56];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_07;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_10;
extern Sint16 death_chamber_2p_mikosi_models_model_11_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_08;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_11;
extern Sint16 death_chamber_2p_mikosi_models_model_12_polygon_commands[84];
extern CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_09;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_12;
extern Sint16 death_chamber_2p_mikosi_models_model_13_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_10;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_13;
extern Sint16 death_chamber_2p_mikosi_models_model_14_polygon_commands[168];
extern CnkDiffuseStream32 death_chamber_2p_mikosi_models_vertex_commands_11;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_14;
extern Sint16 death_chamber_2p_mikosi_models_model_15_polygon_commands[96];
extern CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_12;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_15;
extern NJS_TEXNAME death_chamber_2p_mikosi_models_05_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_05;
extern Sint16 death_chamber_2p_mikosi_models_model_16_polygon_commands[134];
extern CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_13;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_16;
extern Sint16 death_chamber_2p_mikosi_models_model_17_polygon_commands[182];
extern CnkDiffuseStream37 death_chamber_2p_mikosi_models_vertex_commands_14;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_17;
extern Sint16 death_chamber_2p_mikosi_models_model_18_polygon_commands[48];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_15;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_18;
extern Sint16 death_chamber_2p_mikosi_models_model_19_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_16;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_19;
extern Sint16 death_chamber_2p_mikosi_models_model_20_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_17;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_20;
extern Sint16 death_chamber_2p_mikosi_models_model_21_polygon_commands[108];
extern CnkDiffuseStream22 death_chamber_2p_mikosi_models_vertex_commands_18;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_21;
extern Sint16 death_chamber_2p_mikosi_models_model_22_polygon_commands[56];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_19;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_22;
extern Sint16 death_chamber_2p_mikosi_models_model_23_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_20;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_23;
extern Sint16 death_chamber_2p_mikosi_models_model_24_polygon_commands[84];
extern CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_21;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_24;
extern Sint16 death_chamber_2p_mikosi_models_model_25_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_22;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_25;
extern Sint16 death_chamber_2p_mikosi_models_model_26_polygon_commands[162];
extern CnkDiffuseStream33 death_chamber_2p_mikosi_models_vertex_commands_23;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_26;
extern Sint16 death_chamber_2p_mikosi_models_model_27_polygon_commands[96];
extern CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_24;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_27;
extern NJS_TEXNAME death_chamber_2p_mikosi_models_06_texture_names[4];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_06;
extern Sint16 death_chamber_2p_mikosi_models_model_28_polygon_commands[134];
extern CnkDiffuseStream25 death_chamber_2p_mikosi_models_vertex_commands_25;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_28;
extern Sint16 death_chamber_2p_mikosi_models_model_29_polygon_commands[182];
extern CnkDiffuseStream38 death_chamber_2p_mikosi_models_vertex_commands_26;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_29;
extern Sint16 death_chamber_2p_mikosi_models_model_30_polygon_commands[48];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_27;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_30;
extern Sint16 death_chamber_2p_mikosi_models_model_31_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_28;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_31;
extern Sint16 death_chamber_2p_mikosi_models_model_32_polygon_commands[40];
extern CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_29;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_32;
extern Sint16 death_chamber_2p_mikosi_models_model_33_polygon_commands[108];
extern CnkDiffuseStream23 death_chamber_2p_mikosi_models_vertex_commands_30;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_33;
extern Sint16 death_chamber_2p_mikosi_models_model_34_polygon_commands[56];
extern CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_31;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_34;
extern Sint16 death_chamber_2p_mikosi_models_model_35_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_32;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_35;
extern Sint16 death_chamber_2p_mikosi_models_model_36_polygon_commands[90];
extern CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_33;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_36;
extern Sint16 death_chamber_2p_mikosi_models_model_37_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_34;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_37;
extern Sint16 death_chamber_2p_mikosi_models_model_38_polygon_commands[140];
extern CnkDiffuseStream30 death_chamber_2p_mikosi_models_vertex_commands_35;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_38;
extern Sint16 death_chamber_2p_mikosi_models_model_39_polygon_commands[96];
extern CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_36;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_39;

char death_chamber_2p_mikosi_models_dz_dc_mikosi128_name[16] __attribute__((aligned(4))) = "dz_dc_mikosi128";

char death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name[20] __attribute__((aligned(4))) = "dz_dc_mikosi_core64";

char death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name[21] __attribute__((aligned(4))) = "dz_dc_mikosi_guard64";

char death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name[19] __attribute__((aligned(4))) = "dz_dc_mikosi_top64";

NJS_TEXNAME death_chamber_2p_mikosi_models_01_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_01_texture_names.inc"
    { death_chamber_2p_mikosi_models_01_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_01_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_01_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_01_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_01.inc"
    death_chamber_2p_mikosi_models_texture_list_01_fields_0(death_chamber_2p_mikosi_models_01_texture_names)
};

NJS_POINT3 death_chamber_2p_mikosi_models_points_01[132] = {
ASSET_death_chamber_2p_mikosi_models_points_01
};

Uint32 death_chamber_2p_mikosi_models_unsigned_words_01[132] = {
ASSET_death_chamber_2p_mikosi_models_unsigned_words_01
};

NJS_TEX death_chamber_2p_mikosi_models_texcoords_01[192] = {
ASSET_death_chamber_2p_mikosi_models_texcoords_01
};

GJS_ARRAY death_chamber_2p_mikosi_models_01_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_01_vertex_arrays.inc"
    { death_chamber_2p_mikosi_models_01_vertex_arrays_fields_0(death_chamber_2p_mikosi_models_points_01) },
    { death_chamber_2p_mikosi_models_01_vertex_arrays_fields_1(death_chamber_2p_mikosi_models_unsigned_words_01) },
    { death_chamber_2p_mikosi_models_01_vertex_arrays_fields_2(death_chamber_2p_mikosi_models_texcoords_01) },
    { death_chamber_2p_mikosi_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_01[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_01
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_02[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_02
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_03[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_03
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_01[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_01
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_02
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_03
};

GJS_MESHSET death_chamber_2p_mikosi_models_01_opaque_mesh_sets[3] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_01_opaque_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_01_opaque_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_01, death_chamber_2p_mikosi_models_byte_stream_01) },
    { death_chamber_2p_mikosi_models_01_opaque_mesh_sets_fields_1(death_chamber_2p_mikosi_models_ginja_materials_02, death_chamber_2p_mikosi_models_byte_stream_02) },
    { death_chamber_2p_mikosi_models_01_opaque_mesh_sets_fields_2(death_chamber_2p_mikosi_models_ginja_materials_03, death_chamber_2p_mikosi_models_byte_stream_03) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_04[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_04
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_04
};

GJS_MESHSET death_chamber_2p_mikosi_models_01_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_01_transparent_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_01_transparent_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_04, death_chamber_2p_mikosi_models_byte_stream_04) },
};

GJS_MODEL death_chamber_2p_mikosi_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_01.inc"
    death_chamber_2p_mikosi_models_model_01_fields_0(death_chamber_2p_mikosi_models_01_vertex_arrays, NULL, death_chamber_2p_mikosi_models_01_opaque_mesh_sets, death_chamber_2p_mikosi_models_01_transparent_mesh_sets)
};

NJS_TEXNAME death_chamber_2p_mikosi_models_02_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_02_texture_names.inc"
    { death_chamber_2p_mikosi_models_02_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_02_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_02_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_02_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_02.inc"
    death_chamber_2p_mikosi_models_texture_list_02_fields_0(death_chamber_2p_mikosi_models_02_texture_names)
};

NJS_POINT3 death_chamber_2p_mikosi_models_points_02[133] = {
ASSET_death_chamber_2p_mikosi_models_points_02
};

Uint32 death_chamber_2p_mikosi_models_unsigned_words_02[133] = {
ASSET_death_chamber_2p_mikosi_models_unsigned_words_02
};

NJS_TEX death_chamber_2p_mikosi_models_texcoords_02[178] = {
ASSET_death_chamber_2p_mikosi_models_texcoords_02
};

GJS_ARRAY death_chamber_2p_mikosi_models_02_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_02_vertex_arrays.inc"
    { death_chamber_2p_mikosi_models_02_vertex_arrays_fields_0(death_chamber_2p_mikosi_models_points_02) },
    { death_chamber_2p_mikosi_models_02_vertex_arrays_fields_1(death_chamber_2p_mikosi_models_unsigned_words_02) },
    { death_chamber_2p_mikosi_models_02_vertex_arrays_fields_2(death_chamber_2p_mikosi_models_texcoords_02) },
    { death_chamber_2p_mikosi_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_05[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_05
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_06[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_06
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_07[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_07
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_05[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_05
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_06
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_07
};

GJS_MESHSET death_chamber_2p_mikosi_models_02_opaque_mesh_sets[3] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_02_opaque_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_02_opaque_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_05, death_chamber_2p_mikosi_models_byte_stream_05) },
    { death_chamber_2p_mikosi_models_02_opaque_mesh_sets_fields_1(death_chamber_2p_mikosi_models_ginja_materials_06, death_chamber_2p_mikosi_models_byte_stream_06) },
    { death_chamber_2p_mikosi_models_02_opaque_mesh_sets_fields_2(death_chamber_2p_mikosi_models_ginja_materials_07, death_chamber_2p_mikosi_models_byte_stream_07) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_08[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_08
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_08
};

GJS_MESHSET death_chamber_2p_mikosi_models_02_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_02_transparent_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_02_transparent_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_08, death_chamber_2p_mikosi_models_byte_stream_08) },
};

GJS_MODEL death_chamber_2p_mikosi_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_02.inc"
    death_chamber_2p_mikosi_models_model_02_fields_0(death_chamber_2p_mikosi_models_02_vertex_arrays, NULL, death_chamber_2p_mikosi_models_02_opaque_mesh_sets, death_chamber_2p_mikosi_models_02_transparent_mesh_sets)
};

NJS_TEXNAME death_chamber_2p_mikosi_models_03_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_03_texture_names.inc"
    { death_chamber_2p_mikosi_models_03_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_03_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_03_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_03_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_03 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_03.inc"
    death_chamber_2p_mikosi_models_texture_list_03_fields_0(death_chamber_2p_mikosi_models_03_texture_names)
};

NJS_POINT3 death_chamber_2p_mikosi_models_points_03[132] = {
ASSET_death_chamber_2p_mikosi_models_points_03
};

Uint32 death_chamber_2p_mikosi_models_unsigned_words_03[132] = {
ASSET_death_chamber_2p_mikosi_models_unsigned_words_03
};

NJS_TEX death_chamber_2p_mikosi_models_texcoords_03[192] = {
ASSET_death_chamber_2p_mikosi_models_texcoords_03
};

GJS_ARRAY death_chamber_2p_mikosi_models_03_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_03_vertex_arrays.inc"
    { death_chamber_2p_mikosi_models_03_vertex_arrays_fields_0(death_chamber_2p_mikosi_models_points_03) },
    { death_chamber_2p_mikosi_models_03_vertex_arrays_fields_1(death_chamber_2p_mikosi_models_unsigned_words_03) },
    { death_chamber_2p_mikosi_models_03_vertex_arrays_fields_2(death_chamber_2p_mikosi_models_texcoords_03) },
    { death_chamber_2p_mikosi_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_09[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_09
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_10[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_10
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_11[1] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_11
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_09[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_09
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_10[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_10
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_11[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_11
};

GJS_MESHSET death_chamber_2p_mikosi_models_03_opaque_mesh_sets[3] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_03_opaque_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_03_opaque_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_09, death_chamber_2p_mikosi_models_byte_stream_09) },
    { death_chamber_2p_mikosi_models_03_opaque_mesh_sets_fields_1(death_chamber_2p_mikosi_models_ginja_materials_10, death_chamber_2p_mikosi_models_byte_stream_10) },
    { death_chamber_2p_mikosi_models_03_opaque_mesh_sets_fields_2(death_chamber_2p_mikosi_models_ginja_materials_11, death_chamber_2p_mikosi_models_byte_stream_11) },
};

GJS_MATERIAL death_chamber_2p_mikosi_models_ginja_materials_12[10] = {
ASSET_death_chamber_2p_mikosi_models_ginja_materials_12
};

Uint8 death_chamber_2p_mikosi_models_byte_stream_12[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_mikosi_models_byte_stream_12
};

GJS_MESHSET death_chamber_2p_mikosi_models_03_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_03_transparent_mesh_sets.inc"
    { death_chamber_2p_mikosi_models_03_transparent_mesh_sets_fields_0(death_chamber_2p_mikosi_models_ginja_materials_12, death_chamber_2p_mikosi_models_byte_stream_12) },
};

GJS_MODEL death_chamber_2p_mikosi_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_03.inc"
    death_chamber_2p_mikosi_models_model_03_fields_0(death_chamber_2p_mikosi_models_03_vertex_arrays, NULL, death_chamber_2p_mikosi_models_03_opaque_mesh_sets, death_chamber_2p_mikosi_models_03_transparent_mesh_sets)
};

NJS_TEXNAME death_chamber_2p_mikosi_models_04_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_04_texture_names.inc"
    { death_chamber_2p_mikosi_models_04_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_04_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_04_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_04_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_04 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_04.inc"
    death_chamber_2p_mikosi_models_texture_list_04_fields_0(death_chamber_2p_mikosi_models_04_texture_names)
};

Sint16 death_chamber_2p_mikosi_models_model_04_polygon_commands[134] = {
ASSET_death_chamber_2p_mikosi_models_model_04_polygon_commands
};

CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_01 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_04.inc"
    death_chamber_2p_mikosi_models_model_04_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_01, death_chamber_2p_mikosi_models_model_04_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_05_polygon_commands[182] = {
ASSET_death_chamber_2p_mikosi_models_model_05_polygon_commands
};

CnkDiffuseStream38 death_chamber_2p_mikosi_models_vertex_commands_02 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_05 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_05.inc"
    death_chamber_2p_mikosi_models_model_05_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_02, death_chamber_2p_mikosi_models_model_05_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_06_polygon_commands[48] = {
ASSET_death_chamber_2p_mikosi_models_model_06_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_03 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_06 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_06.inc"
    death_chamber_2p_mikosi_models_model_06_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_03, death_chamber_2p_mikosi_models_model_06_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_07_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_07_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_04 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_07 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_07.inc"
    death_chamber_2p_mikosi_models_model_07_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_04, death_chamber_2p_mikosi_models_model_07_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_08_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_08_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_05 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_08 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_08.inc"
    death_chamber_2p_mikosi_models_model_08_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_05, death_chamber_2p_mikosi_models_model_08_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_09_polygon_commands[108] = {
ASSET_death_chamber_2p_mikosi_models_model_09_polygon_commands
};

CnkDiffuseStream23 death_chamber_2p_mikosi_models_vertex_commands_06 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_06
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_09 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_09.inc"
    death_chamber_2p_mikosi_models_model_09_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_06, death_chamber_2p_mikosi_models_model_09_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_10_polygon_commands[56] = {
ASSET_death_chamber_2p_mikosi_models_model_10_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_07 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_07
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_10 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_10.inc"
    death_chamber_2p_mikosi_models_model_10_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_07, death_chamber_2p_mikosi_models_model_10_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_11_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_11_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_08 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_08
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_11 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_11.inc"
    death_chamber_2p_mikosi_models_model_11_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_08, death_chamber_2p_mikosi_models_model_11_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_12_polygon_commands[84] = {
ASSET_death_chamber_2p_mikosi_models_model_12_polygon_commands
};

CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_09 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_09
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_12 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_12.inc"
    death_chamber_2p_mikosi_models_model_12_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_09, death_chamber_2p_mikosi_models_model_12_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_13_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_13_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_10 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_10
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_13 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_13.inc"
    death_chamber_2p_mikosi_models_model_13_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_10, death_chamber_2p_mikosi_models_model_13_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_14_polygon_commands[168] = {
ASSET_death_chamber_2p_mikosi_models_model_14_polygon_commands
};

CnkDiffuseStream32 death_chamber_2p_mikosi_models_vertex_commands_11 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_11
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_14 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_14.inc"
    death_chamber_2p_mikosi_models_model_14_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_11, death_chamber_2p_mikosi_models_model_14_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_15_polygon_commands[96] = {
ASSET_death_chamber_2p_mikosi_models_model_15_polygon_commands
};

CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_12 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_12
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_15 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_15.inc"
    death_chamber_2p_mikosi_models_model_15_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_12, death_chamber_2p_mikosi_models_model_15_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_mikosi_models_05_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_05_texture_names.inc"
    { death_chamber_2p_mikosi_models_05_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_05_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_05_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_05_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_05 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_05.inc"
    death_chamber_2p_mikosi_models_texture_list_05_fields_0(death_chamber_2p_mikosi_models_05_texture_names)
};

Sint16 death_chamber_2p_mikosi_models_model_16_polygon_commands[134] = {
ASSET_death_chamber_2p_mikosi_models_model_16_polygon_commands
};

CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_13 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_13
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_16 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_16.inc"
    death_chamber_2p_mikosi_models_model_16_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_13, death_chamber_2p_mikosi_models_model_16_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_17_polygon_commands[182] = {
ASSET_death_chamber_2p_mikosi_models_model_17_polygon_commands
};

CnkDiffuseStream37 death_chamber_2p_mikosi_models_vertex_commands_14 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_14
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_17 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_17.inc"
    death_chamber_2p_mikosi_models_model_17_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_14, death_chamber_2p_mikosi_models_model_17_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_18_polygon_commands[48] = {
ASSET_death_chamber_2p_mikosi_models_model_18_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_15 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_15
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_18 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_18.inc"
    death_chamber_2p_mikosi_models_model_18_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_15, death_chamber_2p_mikosi_models_model_18_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_19_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_19_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_16 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_16
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_19 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_19.inc"
    death_chamber_2p_mikosi_models_model_19_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_16, death_chamber_2p_mikosi_models_model_19_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_20_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_20_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_17 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_17
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_20 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_20.inc"
    death_chamber_2p_mikosi_models_model_20_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_17, death_chamber_2p_mikosi_models_model_20_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_21_polygon_commands[108] = {
ASSET_death_chamber_2p_mikosi_models_model_21_polygon_commands
};

CnkDiffuseStream22 death_chamber_2p_mikosi_models_vertex_commands_18 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_18
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_21 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_21.inc"
    death_chamber_2p_mikosi_models_model_21_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_18, death_chamber_2p_mikosi_models_model_21_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_22_polygon_commands[56] = {
ASSET_death_chamber_2p_mikosi_models_model_22_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_19 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_19
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_22 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_22.inc"
    death_chamber_2p_mikosi_models_model_22_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_19, death_chamber_2p_mikosi_models_model_22_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_23_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_23_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_20 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_20
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_23 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_23.inc"
    death_chamber_2p_mikosi_models_model_23_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_20, death_chamber_2p_mikosi_models_model_23_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_24_polygon_commands[84] = {
ASSET_death_chamber_2p_mikosi_models_model_24_polygon_commands
};

CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_21 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_21
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_24 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_24.inc"
    death_chamber_2p_mikosi_models_model_24_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_21, death_chamber_2p_mikosi_models_model_24_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_25_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_25_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_22 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_22
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_25 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_25.inc"
    death_chamber_2p_mikosi_models_model_25_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_22, death_chamber_2p_mikosi_models_model_25_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_26_polygon_commands[162] = {
ASSET_death_chamber_2p_mikosi_models_model_26_polygon_commands
};

CnkDiffuseStream33 death_chamber_2p_mikosi_models_vertex_commands_23 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_23
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_26 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_26.inc"
    death_chamber_2p_mikosi_models_model_26_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_23, death_chamber_2p_mikosi_models_model_26_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_27_polygon_commands[96] = {
ASSET_death_chamber_2p_mikosi_models_model_27_polygon_commands
};

CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_24 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_24
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_27 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_27.inc"
    death_chamber_2p_mikosi_models_model_27_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_24, death_chamber_2p_mikosi_models_model_27_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_mikosi_models_06_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_06_texture_names.inc"
    { death_chamber_2p_mikosi_models_06_texture_names_fields_0(death_chamber_2p_mikosi_models_dz_dc_mikosi128_name) },
    { death_chamber_2p_mikosi_models_06_texture_names_fields_1(death_chamber_2p_mikosi_models_dz_dc_mikosi_core64_name) },
    { death_chamber_2p_mikosi_models_06_texture_names_fields_2(death_chamber_2p_mikosi_models_dz_dc_mikosi_guard64_name) },
    { death_chamber_2p_mikosi_models_06_texture_names_fields_3(death_chamber_2p_mikosi_models_dz_dc_mikosi_top64_name) },
};

NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_06 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_06.inc"
    death_chamber_2p_mikosi_models_texture_list_06_fields_0(death_chamber_2p_mikosi_models_06_texture_names)
};

Sint16 death_chamber_2p_mikosi_models_model_28_polygon_commands[134] = {
ASSET_death_chamber_2p_mikosi_models_model_28_polygon_commands
};

CnkDiffuseStream25 death_chamber_2p_mikosi_models_vertex_commands_25 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_25
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_28 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_28.inc"
    death_chamber_2p_mikosi_models_model_28_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_25, death_chamber_2p_mikosi_models_model_28_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_29_polygon_commands[182] = {
ASSET_death_chamber_2p_mikosi_models_model_29_polygon_commands
};

CnkDiffuseStream38 death_chamber_2p_mikosi_models_vertex_commands_26 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_26
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_29 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_29.inc"
    death_chamber_2p_mikosi_models_model_29_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_26, death_chamber_2p_mikosi_models_model_29_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_30_polygon_commands[48] = {
ASSET_death_chamber_2p_mikosi_models_model_30_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_27 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_27
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_30 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_30.inc"
    death_chamber_2p_mikosi_models_model_30_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_27, death_chamber_2p_mikosi_models_model_30_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_31_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_31_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_28 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_28
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_31 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_31.inc"
    death_chamber_2p_mikosi_models_model_31_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_28, death_chamber_2p_mikosi_models_model_31_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_32_polygon_commands[40] = {
ASSET_death_chamber_2p_mikosi_models_model_32_polygon_commands
};

CnkDiffuseStream5 death_chamber_2p_mikosi_models_vertex_commands_29 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_29
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_32 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_32.inc"
    death_chamber_2p_mikosi_models_model_32_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_29, death_chamber_2p_mikosi_models_model_32_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_33_polygon_commands[108] = {
ASSET_death_chamber_2p_mikosi_models_model_33_polygon_commands
};

CnkDiffuseStream23 death_chamber_2p_mikosi_models_vertex_commands_30 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_30
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_33 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_33.inc"
    death_chamber_2p_mikosi_models_model_33_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_30, death_chamber_2p_mikosi_models_model_33_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_34_polygon_commands[56] = {
ASSET_death_chamber_2p_mikosi_models_model_34_polygon_commands
};

CnkDiffuseStream11 death_chamber_2p_mikosi_models_vertex_commands_31 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_31
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_34 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_34.inc"
    death_chamber_2p_mikosi_models_model_34_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_31, death_chamber_2p_mikosi_models_model_34_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_35_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_35_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_32 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_32
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_35 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_35.inc"
    death_chamber_2p_mikosi_models_model_35_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_32, death_chamber_2p_mikosi_models_model_35_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_36_polygon_commands[90] = {
ASSET_death_chamber_2p_mikosi_models_model_36_polygon_commands
};

CnkDiffuseStream16 death_chamber_2p_mikosi_models_vertex_commands_33 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_33
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_36 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_36.inc"
    death_chamber_2p_mikosi_models_model_36_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_33, death_chamber_2p_mikosi_models_model_36_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_37_polygon_commands[26] = {
ASSET_death_chamber_2p_mikosi_models_model_37_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_mikosi_models_vertex_commands_34 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_34
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_37 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_37.inc"
    death_chamber_2p_mikosi_models_model_37_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_34, death_chamber_2p_mikosi_models_model_37_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_38_polygon_commands[140] = {
ASSET_death_chamber_2p_mikosi_models_model_38_polygon_commands
};

CnkDiffuseStream30 death_chamber_2p_mikosi_models_vertex_commands_35 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_35
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_38 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_38.inc"
    death_chamber_2p_mikosi_models_model_38_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_35, death_chamber_2p_mikosi_models_model_38_polygon_commands)
};

Sint16 death_chamber_2p_mikosi_models_model_39_polygon_commands[96] = {
ASSET_death_chamber_2p_mikosi_models_model_39_polygon_commands
};

CnkDiffuseStream24 death_chamber_2p_mikosi_models_vertex_commands_36 = {
ASSET_death_chamber_2p_mikosi_models_vertex_commands_36
};

NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_39 = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_model_39.inc"
    death_chamber_2p_mikosi_models_model_39_fields_0((Sint32*)&death_chamber_2p_mikosi_models_vertex_commands_36, death_chamber_2p_mikosi_models_model_39_polygon_commands)
};

extern GJS_MODEL *death_chamber_2p_mikosi_models_model_table[3];
extern NJS_TEXLIST *death_chamber_2p_mikosi_models_texture_list_table_01[4];
extern NJS_TEXLIST *death_chamber_2p_mikosi_models_texture_list_table_02[4];
extern DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_01[12];
extern DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_02[12];
extern DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_03[12];
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_01;
extern GJS_MODEL death_chamber_2p_mikosi_models_model_01;
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_02;
extern GJS_MODEL death_chamber_2p_mikosi_models_model_02;
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_03;
extern GJS_MODEL death_chamber_2p_mikosi_models_model_03;
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_04;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_04;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_05;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_06;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_07;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_08;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_09;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_10;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_11;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_12;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_13;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_14;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_15;
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_05;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_16;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_17;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_18;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_19;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_20;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_21;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_22;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_23;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_24;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_25;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_26;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_27;
extern NJS_TEXLIST death_chamber_2p_mikosi_models_texture_list_06;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_28;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_29;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_30;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_31;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_32;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_33;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_34;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_35;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_36;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_37;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_38;
extern NJS_CNK_MODEL death_chamber_2p_mikosi_models_model_39;

GJS_MODEL *death_chamber_2p_mikosi_models_model_table[3] = { &death_chamber_2p_mikosi_models_model_01, &death_chamber_2p_mikosi_models_model_02, &death_chamber_2p_mikosi_models_model_03 };

NJS_TEXLIST *death_chamber_2p_mikosi_models_texture_list_table_01[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_table_01.inc"
    death_chamber_2p_mikosi_models_texture_list_table_01_fields_0(&death_chamber_2p_mikosi_models_texture_list_01, &death_chamber_2p_mikosi_models_texture_list_02, &death_chamber_2p_mikosi_models_texture_list_03),
};

NJS_TEXLIST *death_chamber_2p_mikosi_models_texture_list_table_02[4] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_texture_list_table_02.inc"
    death_chamber_2p_mikosi_models_texture_list_table_02_fields_0(&death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_texture_list_06),
};

DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_01[12] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_debris_piece_values_01.inc"
death_chamber_2p_mikosi_models_debris_piece_values_01_fields_0(&death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_12, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_11, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_13, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_14, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_09, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_04, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_10, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_15, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_08, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_07, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_06, &death_chamber_2p_mikosi_models_texture_list_04, &death_chamber_2p_mikosi_models_model_05)
};

DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_02[12] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_debris_piece_values_02.inc"
death_chamber_2p_mikosi_models_debris_piece_values_02_fields_0(&death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_24, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_23, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_25, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_26, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_21, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_16, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_22, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_27, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_20, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_19, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_18, &death_chamber_2p_mikosi_models_texture_list_05, &death_chamber_2p_mikosi_models_model_17)
};

DebrisPiece death_chamber_2p_mikosi_models_debris_piece_values_03[12] = {
#include "assets/stg59D/death_chamber_2p_mikosi_models_debris_piece_values_03.inc"
death_chamber_2p_mikosi_models_debris_piece_values_03_fields_0(&death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_36, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_35, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_37, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_38, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_33, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_28, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_34, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_39, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_32, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_31, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_30, &death_chamber_2p_mikosi_models_texture_list_06, &death_chamber_2p_mikosi_models_model_29)
};

DebrisPiece *stg59_object_mikoshi_break_pointer_table[3] = { death_chamber_2p_mikosi_models_debris_piece_values_01, death_chamber_2p_mikosi_models_debris_piece_values_02, death_chamber_2p_mikosi_models_debris_piece_values_03 };

CCL_INFO death_chamber_2p_mikosi_models_collision_shapes = {
ASSET_death_chamber_2p_mikosi_models_collision_shapes
};

#include <samt/sonic/task.h>

extern void MikoshiCheckBreak(task *);
extern void MikoshiBrokenState(task *);

s32 death_chamber_2p_mikosi_models_signed_word =
ASSET_death_chamber_2p_mikosi_models_signed_word
;
task_exec stg59_object_mikoshi_exec_callback_table[2] = { MikoshiCheckBreak, MikoshiBrokenState };
f32 death_chamber_2p_object_mikoshi_break_debris_speed =
ASSET_lbl_59_data_21D18
;
f32 death_chamber_2p_object_mikoshi_break_debris_dispersion =
ASSET_lbl_59_data_21D1C
;
f32 death_chamber_2p_object_mikoshi_break_y =
ASSET_lbl_59_data_21D20
;
