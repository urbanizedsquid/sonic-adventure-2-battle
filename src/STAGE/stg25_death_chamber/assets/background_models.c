#include "assets/stg59D/background_models.inc"


#include "samt/core.h"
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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[320];
    Uint32 end;
} CnkDiffuseStream320;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream320[(sizeof(CnkDiffuseStream320) == 5132) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream128[(sizeof(CnkDiffuseStream128) == 2060) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char death_chamber_kd_dc_hasira92_label[15];
extern NJS_TEXNAME death_chamber_background_models_texture_list_names[1];
extern NJS_TEXLIST death_chamber_background_models_texture_list;
extern Sint16 death_chamber_water_scene_models_chunk_model_1_polygon_list[124];
extern CnkDiffuseStream32 death_chamber_background_models_vertex_list;
extern char death_chamber_kd_dc_hasira92_label[15];
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_01;
extern NJS_TEXNAME death_chamber_2p_background_models_02_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_02;
extern Sint16 death_chamber_2p_background_models_model_02_polygon_commands[152];
extern CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_02;
extern NJS_TEXNAME death_chamber_2p_background_models_03_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_03;
extern Sint16 death_chamber_2p_background_models_model_03_polygon_commands[140];
extern CnkDiffuseStream40 death_chamber_2p_background_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_03;
extern NJS_TEXNAME death_chamber_2p_background_models_04_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_04;
extern Sint16 death_chamber_2p_background_models_model_04_polygon_commands[52];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_04;
extern NJS_TEXNAME death_chamber_2p_background_models_05_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_05;
extern Sint16 death_chamber_2p_background_models_model_05_polygon_commands[130];
extern CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_05;
extern NJS_TEXNAME death_chamber_2p_background_models_06_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_06;
extern Sint16 death_chamber_2p_background_models_model_06_polygon_commands[52];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_06;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_06;
extern NJS_TEXNAME death_chamber_2p_background_models_07_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_07;
extern Sint16 death_chamber_2p_background_models_model_07_polygon_commands[44];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_07;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_07;
extern NJS_TEXNAME death_chamber_2p_background_models_08_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_08;
extern Sint16 death_chamber_2p_background_models_model_08_polygon_commands[44];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_08;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_08;
extern char death_chamber_2p_background_models_kd_dc_ckabe1_name[13];
extern NJS_TEXNAME death_chamber_2p_background_models_09_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_09;
extern Sint16 death_chamber_2p_background_models_model_polygon_commands[2516];
extern CnkDiffuseStream320 death_chamber_2p_background_models_vertex_commands_09;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model;
extern NJS_CNK_OBJECT death_chamber_2p_background_models_object;
extern NJS_MKEY_F death_chamber_2p_background_models_float_keys[57];
extern NJS_MDATA2 death_chamber_2p_background_models_motion_tracks[1];
extern NJS_MOTION death_chamber_2p_background_models_motion;
extern NJS_TEXNAME death_chamber_2p_background_models_10_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_10;
extern Sint16 death_chamber_2p_background_models_model_10_polygon_commands[578];
extern CnkDiffuseStream128 death_chamber_2p_background_models_vertex_commands_10;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_10;
extern NJS_TEXNAME death_chamber_2p_background_models_11_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_11;
extern char death_chamber_2p_background_models_kd_dc_water01_name[14];
extern Sint16 death_chamber_2p_background_models_model_11_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_11;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_11;
extern Sint16 death_chamber_2p_background_models_model_12_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_12;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_12;
extern Sint16 death_chamber_2p_background_models_model_13_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_13;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model_13;
extern char death_chamber_2p_background_models_kd_dc_water02_name[14];
extern char death_chamber_2p_background_models_kd_dc_water03_name[14];
extern char death_chamber_2p_background_models_kd_dc_water04_name[14];
extern char death_chamber_2p_background_models_kd_dc_water05_name[14];
extern char death_chamber_2p_background_models_kd_dc_water06_name[14];
extern char death_chamber_2p_background_models_kd_dc_water07_name[14];
extern char death_chamber_2p_background_models_kd_dc_water08_name[14];
extern char death_chamber_2p_background_models_kd_dc_water09_name[14];
extern char death_chamber_2p_background_models_kd_dc_water10_name[14];
extern char death_chamber_2p_background_models_kd_dc_water11_name[14];
extern char death_chamber_2p_background_models_kd_dc_water12_name[14];
extern char death_chamber_2p_background_models_kd_dc_water13_name[14];
extern char death_chamber_2p_background_models_kd_dc_water14_name[14];
extern NJS_TEXNAME death_chamber_2p_background_models_12_texture_names[14];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_12;

char death_chamber_kd_dc_hasira92_label[15] __attribute__((aligned(4))) = "kd_dc_hasira92";

NJS_TEXNAME death_chamber_background_models_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_background_models_texture_list_names.inc"
    { death_chamber_background_models_texture_list_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_background_models_texture_list = {
#include "assets/stg25D/death_chamber_background_models_texture_list.inc"
    death_chamber_background_models_texture_list_fields_0(death_chamber_background_models_texture_list_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_1_polygon_list[124] = {
ASSET_death_chamber_2p_background_models_model_01_polygon_commands
};

CnkDiffuseStream32 death_chamber_background_models_vertex_list = {
ASSET_death_chamber_2p_background_models_vertex_commands_01
};

#include "assets/stg25D/water_scene_models.inc"

/* Death Chamber water scene models and their texture bindings. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
size_assert(CnkDiffuseStream32, 524);
size_assert(CnkDiffuseStream40, 652);
size_assert(CnkDiffuseStream8, 140);
size_assert(CnkDiffuseStream320, 5132);
size_assert(CnkDiffuseStream128, 2060);
size_assert(CnkDiffuseStream4, 76);
extern char death_chamber_kd_dc_hasira92_label[15];
extern Sint16 death_chamber_water_scene_models_chunk_model_1_polygon_list[124];
extern CnkDiffuseStream32 death_chamber_background_models_vertex_list;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_1;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_1_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_1;
extern Sint16 death_chamber_water_scene_models_chunk_model_2_polygon_list[152];
extern CnkDiffuseStream32 death_chamber_water_scene_models_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_2;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_2_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_2;
extern Sint16 death_chamber_water_scene_models_chunk_model_3_polygon_list[140];
extern CnkDiffuseStream40 death_chamber_water_scene_models_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_3;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_3_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_3;
extern Sint16 death_chamber_water_scene_models_chunk_model_4_polygon_list[52];
extern CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_3;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_4;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_4_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_4;
extern Sint16 death_chamber_water_scene_models_chunk_model_5_polygon_list[130];
extern CnkDiffuseStream32 death_chamber_water_scene_models_vertex_list_4;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_5;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_5_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_5;
extern Sint16 death_chamber_water_scene_models_chunk_model_6_polygon_list[52];
extern CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_5;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_6;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_6_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_6;
extern Sint16 death_chamber_water_scene_models_chunk_model_7_polygon_list[44];
extern CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_6;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_7;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_7_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_7;
extern Sint16 death_chamber_water_scene_models_chunk_model_8_polygon_list[44];
extern CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_7;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_8;
extern char death_chamber_kd_dc_ckabe1_label_3[13];
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_8_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_8;
extern Sint16 death_chamber_water_scene_models_chunk_object_model_polygon_list[2516];
extern CnkDiffuseStream320 death_chamber_water_scene_models_vertex_list_8;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_object_model;
extern NJS_CNK_OBJECT death_chamber_water_scene_models_chunk_object;
extern NJS_MKEY_F death_chamber_water_scene_models_motion_node_0_position_keys[57];
extern NJS_MDATA2 death_chamber_water_scene_models_motion_tracks[1];
extern NJS_MOTION death_chamber_water_scene_models_motion;
extern NJS_TEXNAME death_chamber_water_scene_models_texture_list_9_names[1];
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_9;
extern Sint16 death_chamber_water_scene_models_chunk_model_10_polygon_list[578];
extern CnkDiffuseStream128 death_chamber_water_scene_models_vertex_list_9;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_10;
extern NJS_TEXNAME Bgtex25TextureNames[1];
extern NJS_TEXLIST Bgtex25Textures;
extern char TextureNameKdDcWater01[14];
extern Sint16 death_chamber_water_scene_models_chunk_model_11_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_10;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_11;
extern Sint16 death_chamber_water_scene_models_chunk_model_12_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_11;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_12;
extern Sint16 death_chamber_water_scene_models_chunk_model_13_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_12;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_13;
extern char TextureNameKdDcWater02[14];
extern char TextureNameKdDcWater03[14];
extern char TextureNameKdDcWater04[14];
extern char TextureNameKdDcWater05[14];
extern char TextureNameKdDcWater06[14];
extern char TextureNameKdDcWater07[14];
extern char TextureNameKdDcWater08[14];
extern char TextureNameKdDcWater09[14];
extern char TextureNameKdDcWater10[14];
extern char TextureNameKdDcWater11[14];
extern char TextureNameKdDcWater12[14];
extern char TextureNameKdDcWater13[14];
extern char TextureNameKdDcWater14[14];
extern NJS_TEXNAME Stg25WaterTextureNames[14];
extern NJS_TEXLIST Stg25WaterTextures;

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_1 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_1.inc"
    death_chamber_water_scene_models_chunk_model_1_fields_0((Sint32*)&death_chamber_background_models_vertex_list, death_chamber_water_scene_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_1_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_1_names.inc"
    { death_chamber_water_scene_models_texture_list_1_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_1 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_1.inc"
    death_chamber_water_scene_models_texture_list_1_fields_0(death_chamber_water_scene_models_texture_list_1_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_2_polygon_list[152] = {
ASSET_death_chamber_water_scene_models_chunk_model_2_polygon_list
};

CnkDiffuseStream32 death_chamber_water_scene_models_vertex_list_1 = {
ASSET_death_chamber_water_scene_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_2 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_2.inc"
    death_chamber_water_scene_models_chunk_model_2_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_1, death_chamber_water_scene_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_2_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_2_names.inc"
    { death_chamber_water_scene_models_texture_list_2_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_2 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_2.inc"
    death_chamber_water_scene_models_texture_list_2_fields_0(death_chamber_water_scene_models_texture_list_2_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_3_polygon_list[140] = {
ASSET_death_chamber_water_scene_models_chunk_model_3_polygon_list
};

CnkDiffuseStream40 death_chamber_water_scene_models_vertex_list_2 = {
ASSET_death_chamber_water_scene_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_3 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_3.inc"
    death_chamber_water_scene_models_chunk_model_3_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_2, death_chamber_water_scene_models_chunk_model_3_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_3_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_3_names.inc"
    { death_chamber_water_scene_models_texture_list_3_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_3 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_3.inc"
    death_chamber_water_scene_models_texture_list_3_fields_0(death_chamber_water_scene_models_texture_list_3_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_4_polygon_list[52] = {
ASSET_death_chamber_water_scene_models_chunk_model_4_polygon_list
};

CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_3 = {
ASSET_death_chamber_water_scene_models_vertex_list_3
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_4 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_4.inc"
    death_chamber_water_scene_models_chunk_model_4_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_3, death_chamber_water_scene_models_chunk_model_4_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_4_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_4_names.inc"
    { death_chamber_water_scene_models_texture_list_4_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_4 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_4.inc"
    death_chamber_water_scene_models_texture_list_4_fields_0(death_chamber_water_scene_models_texture_list_4_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_5_polygon_list[130] = {
ASSET_death_chamber_water_scene_models_chunk_model_5_polygon_list
};

CnkDiffuseStream32 death_chamber_water_scene_models_vertex_list_4 = {
ASSET_death_chamber_water_scene_models_vertex_list_4
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_5 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_5.inc"
    death_chamber_water_scene_models_chunk_model_5_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_4, death_chamber_water_scene_models_chunk_model_5_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_5_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_5_names.inc"
    { death_chamber_water_scene_models_texture_list_5_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_5 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_5.inc"
    death_chamber_water_scene_models_texture_list_5_fields_0(death_chamber_water_scene_models_texture_list_5_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_6_polygon_list[52] = {
ASSET_death_chamber_water_scene_models_chunk_model_6_polygon_list
};

CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_5 = {
ASSET_death_chamber_water_scene_models_vertex_list_5
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_6 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_6.inc"
    death_chamber_water_scene_models_chunk_model_6_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_5, death_chamber_water_scene_models_chunk_model_6_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_6_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_6_names.inc"
    { death_chamber_water_scene_models_texture_list_6_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_6 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_6.inc"
    death_chamber_water_scene_models_texture_list_6_fields_0(death_chamber_water_scene_models_texture_list_6_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_7_polygon_list[44] = {
ASSET_death_chamber_water_scene_models_chunk_model_7_polygon_list
};

CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_6 = {
ASSET_death_chamber_water_scene_models_vertex_list_6
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_7 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_7.inc"
    death_chamber_water_scene_models_chunk_model_7_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_6, death_chamber_water_scene_models_chunk_model_7_polygon_list)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_7_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_7_names.inc"
    { death_chamber_water_scene_models_texture_list_7_names_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_7 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_7.inc"
    death_chamber_water_scene_models_texture_list_7_fields_0(death_chamber_water_scene_models_texture_list_7_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_8_polygon_list[44] = {
ASSET_death_chamber_water_scene_models_chunk_model_8_polygon_list
};

CnkDiffuseStream8 death_chamber_water_scene_models_vertex_list_7 = {
ASSET_death_chamber_water_scene_models_vertex_list_7
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_8 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_8.inc"
    death_chamber_water_scene_models_chunk_model_8_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_7, death_chamber_water_scene_models_chunk_model_8_polygon_list)
};

char death_chamber_kd_dc_ckabe1_label_3[13] __attribute__((aligned(4))) = "kd_dc_ckabe1";

NJS_TEXNAME death_chamber_water_scene_models_texture_list_8_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_8_names.inc"
    { death_chamber_water_scene_models_texture_list_8_names_fields_0(death_chamber_kd_dc_ckabe1_label_3) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_8 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_8.inc"
    death_chamber_water_scene_models_texture_list_8_fields_0(death_chamber_water_scene_models_texture_list_8_names)
};

Sint16 death_chamber_water_scene_models_chunk_object_model_polygon_list[2516] = {
ASSET_death_chamber_water_scene_models_chunk_object_model_polygon_list
};

CnkDiffuseStream320 death_chamber_water_scene_models_vertex_list_8 = {
ASSET_death_chamber_water_scene_models_vertex_list_8
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_object_model = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_object_model.inc"
    death_chamber_water_scene_models_chunk_object_model_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_8, death_chamber_water_scene_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_water_scene_models_chunk_object = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_object.inc"
    death_chamber_water_scene_models_chunk_object_fields_0(&death_chamber_water_scene_models_chunk_object_model, NULL, NULL)
};

NJS_MKEY_F death_chamber_water_scene_models_motion_node_0_position_keys[57] = {
ASSET_death_chamber_water_scene_models_motion_node_0_position_keys
};

NJS_MDATA2 death_chamber_water_scene_models_motion_tracks[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_motion_tracks.inc"
    { death_chamber_water_scene_models_motion_tracks_fields_0(death_chamber_water_scene_models_motion_node_0_position_keys, NULL) },
};

NJS_MOTION death_chamber_water_scene_models_motion = {
#include "assets/stg25D/death_chamber_water_scene_models_motion.inc"
    death_chamber_water_scene_models_motion_fields_0(death_chamber_water_scene_models_motion_tracks)
};

NJS_TEXNAME death_chamber_water_scene_models_texture_list_9_names[1] = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_9_names.inc"
    { death_chamber_water_scene_models_texture_list_9_names_fields_0(death_chamber_kd_dc_ckabe1_label_3) },
};

NJS_TEXLIST death_chamber_water_scene_models_texture_list_9 = {
#include "assets/stg25D/death_chamber_water_scene_models_texture_list_9.inc"
    death_chamber_water_scene_models_texture_list_9_fields_0(death_chamber_water_scene_models_texture_list_9_names)
};

Sint16 death_chamber_water_scene_models_chunk_model_10_polygon_list[578] = {
ASSET_death_chamber_water_scene_models_chunk_model_10_polygon_list
};

CnkDiffuseStream128 death_chamber_water_scene_models_vertex_list_9 = {
ASSET_death_chamber_water_scene_models_vertex_list_9
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_10 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_10.inc"
    death_chamber_water_scene_models_chunk_model_10_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_9, death_chamber_water_scene_models_chunk_model_10_polygon_list)
};

NJS_TEXNAME Bgtex25TextureNames[1] = {
#include "assets/stg25D/Bgtex25TextureNames.inc"
    { Bgtex25TextureNames_fields_0(death_chamber_kd_dc_hasira92_label) },
};

NJS_TEXLIST Bgtex25Textures = {
#include "assets/stg25D/Bgtex25Textures.inc"
    Bgtex25Textures_fields_0(Bgtex25TextureNames)
};

char TextureNameKdDcWater01[14] __attribute__((aligned(4))) = "kd_dc_water01";

Sint16 death_chamber_water_scene_models_chunk_model_11_polygon_list[26] = {
ASSET_death_chamber_water_scene_models_chunk_model_11_polygon_list
};

CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_10 = {
ASSET_death_chamber_water_scene_models_vertex_list_10
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_11 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_11.inc"
    death_chamber_water_scene_models_chunk_model_11_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_10, death_chamber_water_scene_models_chunk_model_11_polygon_list)
};

Sint16 death_chamber_water_scene_models_chunk_model_12_polygon_list[26] = {
ASSET_death_chamber_water_scene_models_chunk_model_12_polygon_list
};

CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_11 = {
ASSET_death_chamber_water_scene_models_vertex_list_11
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_12 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_12.inc"
    death_chamber_water_scene_models_chunk_model_12_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_11, death_chamber_water_scene_models_chunk_model_12_polygon_list)
};

Sint16 death_chamber_water_scene_models_chunk_model_13_polygon_list[26] = {
ASSET_death_chamber_water_scene_models_chunk_model_13_polygon_list
};

CnkDiffuseStream4 death_chamber_water_scene_models_vertex_list_12 = {
ASSET_death_chamber_water_scene_models_vertex_list_12
};

NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_13 = {
#include "assets/stg25D/death_chamber_water_scene_models_chunk_model_13.inc"
    death_chamber_water_scene_models_chunk_model_13_fields_0((Sint32*)&death_chamber_water_scene_models_vertex_list_12, death_chamber_water_scene_models_chunk_model_13_polygon_list)
};

char TextureNameKdDcWater02[14] __attribute__((aligned(4))) = "kd_dc_water02";

char TextureNameKdDcWater03[14] __attribute__((aligned(4))) = "kd_dc_water03";

char TextureNameKdDcWater04[14] __attribute__((aligned(4))) = "kd_dc_water04";

char TextureNameKdDcWater05[14] __attribute__((aligned(4))) = "kd_dc_water05";

char TextureNameKdDcWater06[14] __attribute__((aligned(4))) = "kd_dc_water06";

char TextureNameKdDcWater07[14] __attribute__((aligned(4))) = "kd_dc_water07";

char TextureNameKdDcWater08[14] __attribute__((aligned(4))) = "kd_dc_water08";

char TextureNameKdDcWater09[14] __attribute__((aligned(4))) = "kd_dc_water09";

char TextureNameKdDcWater10[14] __attribute__((aligned(4))) = "kd_dc_water10";

char TextureNameKdDcWater11[14] __attribute__((aligned(4))) = "kd_dc_water11";

char TextureNameKdDcWater12[14] __attribute__((aligned(4))) = "kd_dc_water12";

char TextureNameKdDcWater13[14] __attribute__((aligned(4))) = "kd_dc_water13";

char TextureNameKdDcWater14[14] __attribute__((aligned(4))) = "kd_dc_water14";

NJS_TEXNAME Stg25WaterTextureNames[14] = {
#include "assets/stg25D/Stg25WaterTextureNames.inc"
    { Stg25WaterTextureNames_fields_0(TextureNameKdDcWater01) },
    { Stg25WaterTextureNames_fields_1(TextureNameKdDcWater02) },
    { Stg25WaterTextureNames_fields_2(TextureNameKdDcWater03) },
    { Stg25WaterTextureNames_fields_3(TextureNameKdDcWater04) },
    { Stg25WaterTextureNames_fields_4(TextureNameKdDcWater05) },
    { Stg25WaterTextureNames_fields_5(TextureNameKdDcWater06) },
    { Stg25WaterTextureNames_fields_6(TextureNameKdDcWater07) },
    { Stg25WaterTextureNames_fields_7(TextureNameKdDcWater08) },
    { Stg25WaterTextureNames_fields_8(TextureNameKdDcWater09) },
    { Stg25WaterTextureNames_fields_9(TextureNameKdDcWater10) },
    { Stg25WaterTextureNames_fields_10(TextureNameKdDcWater11) },
    { Stg25WaterTextureNames_fields_11(TextureNameKdDcWater12) },
    { Stg25WaterTextureNames_fields_12(TextureNameKdDcWater13) },
    { Stg25WaterTextureNames_fields_13(TextureNameKdDcWater14) },
};

NJS_TEXLIST Stg25WaterTextures = {
#include "assets/stg25D/Stg25WaterTextures.inc"
    Stg25WaterTextures_fields_0(Stg25WaterTextureNames)
};

#include "assets/stg25D/background_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

void LoadDeathChamberStage(void);
void CloseDeathChamberEnvironment(void);
void DeathChamberStageExec(task *);

extern NJS_TEXLIST death_chamber_background_models_texture_list;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_1;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_2;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_3;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_4;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_5;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_6;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_7;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_8;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_9;
extern NJS_TEXLIST Bgtex25Textures;
extern NJS_TEXLIST death_chamber_render_objects_texture_list;

NJS_TEXLIST *death_chamber_background_clipping_and_resources_texture_lists[11] = {
    &death_chamber_background_models_texture_list, &death_chamber_water_scene_models_texture_list_1, &death_chamber_water_scene_models_texture_list_2, &death_chamber_water_scene_models_texture_list_3,
    &death_chamber_water_scene_models_texture_list_4, &death_chamber_water_scene_models_texture_list_5, &death_chamber_water_scene_models_texture_list_6, &death_chamber_water_scene_models_texture_list_7,
    &death_chamber_water_scene_models_texture_list_8, &death_chamber_water_scene_models_texture_list_9, NULL,
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { death_chamber_background_clipping_and_resources_texture_lists, NULL };
char Bgtex25ArchiveName[8] __attribute__((aligned(4))) = "bgtex25";
TEX_PVMTABLE BackgroundTextureArchives[3] = {
    { Bgtex25ArchiveName, &Bgtex25Textures },
    { NULL, &death_chamber_render_objects_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL death_chamber_background_clipping_and_resources_materials[1] = {
ASSET_death_chamber_background_clipping_and_resources_materials
};

Sint16 death_chamber_background_clipping_and_resources_object_model_meshes_indices[6] = {
ASSET_death_chamber_background_clipping_and_resources_object_model_meshes_indices
};

NJS_MESHSET_GC24 death_chamber_background_clipping_and_resources_object_model_meshes = {
#include "assets/stg25D/death_chamber_background_clipping_and_resour_t_model_meshes.inc"
death_chamber_background_clipping_and_resour_t_model_meshes_fields_0(death_chamber_background_clipping_and_resources_object_model_meshes_indices)
};

NJS_POINT3 death_chamber_background_clipping_and_resources_points[4] = {
ASSET_death_chamber_background_clipping_and_resources_points
};

NJS_VECTOR death_chamber_background_clipping_and_resources_vectors[4] = {
ASSET_death_chamber_background_clipping_and_resources_vectors
};

NJS_MODEL death_chamber_background_clipping_and_resources_object_model = {
#include "assets/stg25D/death/chamber_background_clipping_and_resources_object_model.inc"
    chamber_background_clipping_and_resources_object_model_fields_0(death_chamber_background_clipping_and_resources_points, death_chamber_background_clipping_and_resources_vectors, (NJS_MESHSET *)&death_chamber_background_clipping_and_resources_object_model_meshes, death_chamber_background_clipping_and_resources_materials)
};

NJS_OBJECT death_chamber_background_clipping_and_resources_object = {
#include "assets/stg25D/death_chamber_background_clipping_and_resources_object.inc"
    death_chamber_background_clipping_and_resources_object_fields_0(&death_chamber_background_clipping_and_resources_object_model)
};

PL_KILLCOLLI death_chamber_background_clipping_and_resources_kill_collision_regions[2] = {
    { 0x0003FFFFu, &death_chamber_background_clipping_and_resources_object },
    { 0, NULL },
};

LIGHT death_chamber_background_clipping_and_resources_lights[2] = {
ASSET_death_chamber_background_clipping_and_resources_lights
};

SUBPRG_HEADER death_chamber_background_clipping_and_resources_subprogram_entries = {
    "STG25   ", 0, { LoadDeathChamberStage, CloseDeathChamberEnvironment, DeathChamberStageExec },
};

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";
char death_chamber_stg25_light_bin_filename[16] __attribute__((aligned(4))) = "stg25_light.bin";
char death_chamber_d_chambr_adx_filename[13] __attribute__((aligned(4))) = "d_chambr.adx";
char FogExecTaskName[8] __attribute__((aligned(4))) = "FogExec";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char death_chamber_stg25_fog_bin_filename[14] __attribute__((aligned(4))) = "stg25_fog.bin";
char death_chamber_eh0025_label[7] __attribute__((aligned(4))) = "eh0025";
char death_chamber_mh0025_label[7] __attribute__((aligned(4))) = "mh0025";
char death_chamber_bh0025_label[7] __attribute__((aligned(4))) = "bh0025";
char death_chamber_se_ac_dc_mlt_text[13] __attribute__((aligned(4))) = "se_ac_dc.mlt";

s32 death_chamber_background_clipping_and_resources_signed_words_1 = 64;
s32 death_chamber_background_clipping_and_resources_signed_words_2 = 8;
f32 deathchamber_background_models_float_value =
ASSET_lbl_25_data_CF494
;
s32 death_chamber_background_clipping_and_resources_signed_words_3 = 1;
s32 death_chamber_background_clipping_and_resources_signed_words_4 = 2;
f32 deathchamber_background_models_float_value_2 =
ASSET_lbl_25_data_CF4A0
;
s32 death_chamber_background_clipping_and_resources_signed_words_5 = -20;
s32 death_chamber_background_clipping_and_resources_signed_words_6 = -100;
f32 deathchamber_background_models_float_value_3 =
ASSET_lbl_25_data_CF4AC
;
