NJS_TEXLIST *pyramid_cave_interaction_task_data_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_interaction_task_data_texture_lists.inc"
    pyramid_cave_interaction_task_data_texture_lists_fields_0(&InteractionGCTextures),
};

char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

#include "assets/stg28D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char pyramid_cave_sikake_22_64_label_5[13];
extern NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_1[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_1[664];
extern CnkNormalStream80 pyramid_cave_upgrade_item_model_vertex_commands;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char pyramid_cave_sikake_22_64_label_5[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_1[1] = {
#include "assets/stg28D/pyramid_cave_upgrade_item_model_texture_names_1.inc"
    { pyramid_cave_upgrade_item_model_texture_names_1_fields_0(pyramid_cave_sikake_22_64_label_5) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg28D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(pyramid_cave_upgrade_item_model_texture_names_1)
};

Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_1[664] = {
ASSET_pyramid_cave_upgrade_item_model_signed_halfwords_1
};

CnkNormalStream80 pyramid_cave_upgrade_item_model_vertex_commands = {
ASSET_pyramid_cave_upgrade_item_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg28D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&pyramid_cave_upgrade_item_model_vertex_commands, pyramid_cave_upgrade_item_model_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/chunk_normal_stream4.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char pyramid_cave_sikake_24_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_2[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_2[26];
extern CnkNormalStream4 pyramid_cave_sikake_23_24_models_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char pyramid_cave_sikake_23_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_3[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_3[110];
extern CnkNormalStream30 pyramid_cave_sikake_23_24_models_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char pyramid_cave_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_upgrade_item_model_texture_names_2.inc"
    { pyramid_cave_upgrade_item_model_texture_names_2_fields_0(pyramid_cave_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg28D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(pyramid_cave_upgrade_item_model_texture_names_2)
};

Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_2[26] = {
ASSET_pyramid_cave_upgrade_item_model_signed_halfwords_2
};

CnkNormalStream4 pyramid_cave_sikake_23_24_models_vertex_commands_1 = {
ASSET_pyramid_cave_sikake_23_24_models_vertex_commands_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg28D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&pyramid_cave_sikake_23_24_models_vertex_commands_1, pyramid_cave_upgrade_item_model_signed_halfwords_2)
};

char pyramid_cave_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME pyramid_cave_upgrade_item_model_texture_names_3[1] = {
#include "assets/stg28D/pyramid_cave_upgrade_item_model_texture_names_3.inc"
    { pyramid_cave_upgrade_item_model_texture_names_3_fields_0(pyramid_cave_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg28D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(pyramid_cave_upgrade_item_model_texture_names_3)
};

Sint16 pyramid_cave_upgrade_item_model_signed_halfwords_3[110] = {
ASSET_pyramid_cave_upgrade_item_model_signed_halfwords_3
};

CnkNormalStream30 pyramid_cave_sikake_23_24_models_vertex_commands_2 = {
ASSET_pyramid_cave_sikake_23_24_models_vertex_commands_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg28D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&pyramid_cave_sikake_23_24_models_vertex_commands_2, pyramid_cave_upgrade_item_model_signed_halfwords_3)
};

#include "assets/stg28D/uv_animation_strips.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/MAIN/chunk_texture_animation.h"



typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;



UVProgramOneStrip32 pyramid_cave_uv_animation_strips_uv_program = {
ASSET_pyramid_cave_uv_animation_strips_uv_program
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg28D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&pyramid_cave_uv_animation_strips_uv_program, NULL, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_1_model_polygon_list[354] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_1_model_polygon_list
};

#include "assets/stg28D/interaction_task_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream232 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232, 5580);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

#include "OBJECT/chunk_normal_stream26.h"
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

#include "OBJECT/chunk_normal_stream39.h"
size_assert(CnkNormalStream39, 948);

#include "OBJECT/chunk_normal_stream40.h"
size_assert(CnkNormalStream40, 972);

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern CnkNormalStream44 pyramid_cave_sdk_scene_assets_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_1;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 pyramid_cave_sdk_scene_assets_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_2;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 pyramid_cave_sdk_scene_assets_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_3;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 pyramid_cave_sdk_scene_assets_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_4;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 pyramid_cave_sdk_scene_assets_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_5;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 pyramid_cave_sdk_scene_assets_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_6;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 pyramid_cave_sdk_scene_assets_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_7;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 pyramid_cave_sdk_scene_assets_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_8;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 pyramid_cave_sdk_scene_assets_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_9;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 pyramid_cave_sdk_scene_assets_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_10;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 pyramid_cave_sdk_scene_assets_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_11;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 pyramid_cave_sdk_scene_assets_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_12_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_12;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 pyramid_cave_sdk_scene_assets_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_13_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_13;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 pyramid_cave_sdk_scene_assets_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_14_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_14;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 pyramid_cave_sdk_scene_assets_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_15_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_15;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 pyramid_cave_sdk_scene_assets_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_16_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_16;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 pyramid_cave_sdk_scene_assets_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_17_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_17;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 pyramid_cave_sdk_scene_assets_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_18_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_18;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 pyramid_cave_sdk_scene_assets_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_19_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_19;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 pyramid_cave_sdk_scene_assets_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_20_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_20;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 pyramid_cave_sdk_scene_assets_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_21_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_21;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 pyramid_cave_sdk_scene_assets_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_22_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_22;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 pyramid_cave_sdk_scene_assets_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_23_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_23;
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 pyramid_cave_sdk_scene_assets_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_24_model;
extern NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_24;
extern char pyramid_cave_eff_melody00_label[13];
extern char pyramid_cave_eff_melody01_label[13];
extern char pyramid_cave_eff_melody02_label[13];
extern char pyramid_cave_eff_melody03_label[13];
extern char pyramid_cave_eff_melody04_label[13];
extern char pyramid_cave_eff_melody05_label[13];
extern char pyramid_cave_eff_onpu0_label[10];
extern char pyramid_cave_eff_onpu1_label[10];
extern NJS_TEXNAME pyramid_cave_sdk_scene_assets_texture_names[8];
extern Sint16 pyramid_cave_sdk_scene_assets_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 pyramid_cave_sdk_scene_assets_chunk_object_1_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_1_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_1_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_1_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_1_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_1_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_1 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_1.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_1_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_2_model_polygons[1994] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_2_model_polygons
};

CnkNormalStream232 pyramid_cave_sdk_scene_assets_chunk_object_2_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_2_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_2_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_2_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_2_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_2_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_2 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_2.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_2_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_2_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_3_model_polygons[46] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_3_model_polygons
};

CnkNormalStream7 pyramid_cave_sdk_scene_assets_chunk_object_3_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_3_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_3_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_3_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_3_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_3_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_3 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_3.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_3_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_3_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_4_model_polygons[184] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_4_model_polygons
};

CnkNormalStream19 pyramid_cave_sdk_scene_assets_chunk_object_4_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_4_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_4_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_4_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_4_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_4_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_4 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_4.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_4_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_4_model, &pyramid_cave_sdk_scene_assets_chunk_object_3, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_5_model_polygons[426] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_5_model_polygons
};

CnkNormalStream39 pyramid_cave_sdk_scene_assets_chunk_object_5_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_5_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_5_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_5_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_5_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_5_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_5 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_5.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_5_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_5_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_6_model_polygons[46] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_6_model_polygons
};

CnkNormalStream7 pyramid_cave_sdk_scene_assets_chunk_object_6_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_6_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_6_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_6_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_6_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_6_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_6 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_6.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_6_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_6_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_7_model_polygons[184] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_7_model_polygons
};

CnkNormalStream19 pyramid_cave_sdk_scene_assets_chunk_object_7_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_7_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_7_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_7_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_7_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_7_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_7 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_7.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_7_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_7_model, &pyramid_cave_sdk_scene_assets_chunk_object_6, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_8_model_polygons[1658] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_8_model_polygons
};

CnkNormalStream190 pyramid_cave_sdk_scene_assets_chunk_object_8_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_8_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_8_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_8_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_8_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_8_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_8 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_8.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_8_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_8_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_9_model_polygons[764] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_9_model_polygons
};

CnkNormalStream104 pyramid_cave_sdk_scene_assets_chunk_object_9_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_9_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_9_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_9_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_9_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_9_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_9 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_9.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_9_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_9_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_10_model_polygons[876] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_10_model_polygons
};

CnkNormalStream111 pyramid_cave_sdk_scene_assets_chunk_object_10_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_10_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_10_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_10_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_10_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_10_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_10 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_10.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_10_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_10_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_11_model_polygons[128] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_11_model_polygons
};

CnkNormalStream24 pyramid_cave_sdk_scene_assets_chunk_object_11_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_11_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_11_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_11_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_11_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_11_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_11 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_11.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_11_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_11_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_12_model_polygons[764] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_12_model_polygons
};

CnkNormalStream98 pyramid_cave_sdk_scene_assets_chunk_object_12_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_12_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_12_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_12_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_12_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_12_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_12 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_12.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_12_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_12_model, &pyramid_cave_sdk_scene_assets_chunk_object_11, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_13_model_polygons[888] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_13_model_polygons
};

CnkNormalStream104 pyramid_cave_sdk_scene_assets_chunk_object_13_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_13_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_13_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_13_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_13_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_13_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_13 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_13.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_13_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_13_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_14_model_polygons[524] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_14_model_polygons
};

CnkNormalStream77 pyramid_cave_sdk_scene_assets_chunk_object_14_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_14_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_14_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_14_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_14_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_14_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_14 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_14.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_14_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_14_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_15_model_polygons[618] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_15_model_polygons
};

CnkNormalStream79 pyramid_cave_sdk_scene_assets_chunk_object_15_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_15_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_15_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_15_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_15_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_15_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_15 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_15.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_15_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_15_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_16_model_polygons[170] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_16_model_polygons
};

CnkNormalStream24 pyramid_cave_sdk_scene_assets_chunk_object_16_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_16_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_16_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_16_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_16_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_16_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_16 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_16.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_16_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_16_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_17_model_polygons[1046] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_17_model_polygons
};

CnkNormalStream130 pyramid_cave_sdk_scene_assets_chunk_object_17_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_17_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_17_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_17_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_17_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_17_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_17 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_17.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_17_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_17_model, &pyramid_cave_sdk_scene_assets_chunk_object_16, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_18_model_polygons[990] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_18_model_polygons
};

CnkNormalStream84 pyramid_cave_sdk_scene_assets_chunk_object_18_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_18_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_18_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_18_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_18_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_18_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_18 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_18.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_18_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_18_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_19_model_polygons[258] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_19_model_polygons
};

CnkNormalStream58 pyramid_cave_sdk_scene_assets_chunk_object_19_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_19_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_19_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_19_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_19_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_19_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_19 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_19.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_19_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_19_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_20_model_polygons[216] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_20_model_polygons
};

CnkNormalStream16 pyramid_cave_sdk_scene_assets_chunk_object_20_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_20_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_20_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_20_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_20_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_20_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_20 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_20.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_20_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_20_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_21_model_polygons[188] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_21_model_polygons
};

CnkNormalStream40 pyramid_cave_sdk_scene_assets_chunk_object_21_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_21_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_21_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_21_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_21_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_21_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_21 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_21.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_21_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_21_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_22_model_polygons[262] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_22_model_polygons
};

CnkNormalStream26 pyramid_cave_sdk_scene_assets_chunk_object_22_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_22_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_22_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_22_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_22_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_22_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_22 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_22.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_22_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_22_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_23_model_polygons[1432] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_23_model_polygons
};

CnkNormalStream224 pyramid_cave_sdk_scene_assets_chunk_object_23_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_23_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_23_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_23_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_23_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_23_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_23 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_23.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_23_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_23_model, NULL, NULL)
};

Sint16 pyramid_cave_sdk_scene_assets_chunk_object_24_model_polygons[1592] = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_24_model_polygons
};

CnkNormalStream260 pyramid_cave_sdk_scene_assets_chunk_object_24_model_vertices = {
ASSET_pyramid_cave_sdk_scene_assets_chunk_object_24_model_vertices
};

NJS_CNK_MODEL pyramid_cave_sdk_scene_assets_chunk_object_24_model = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_24_model.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_24_model_fields_0((Sint32*)&pyramid_cave_sdk_scene_assets_chunk_object_24_model_vertices, pyramid_cave_sdk_scene_assets_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_sdk_scene_assets_chunk_object_24 = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_chunk_object_24.inc"
    pyramid_cave_sdk_scene_assets_chunk_object_24_fields_0(&pyramid_cave_sdk_scene_assets_chunk_object_24_model, NULL, NULL)
};

char pyramid_cave_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char pyramid_cave_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char pyramid_cave_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char pyramid_cave_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char pyramid_cave_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char pyramid_cave_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char pyramid_cave_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char pyramid_cave_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME pyramid_cave_sdk_scene_assets_texture_names[8] = {
#include "assets/stg28D/pyramid_cave_sdk_scene_assets_texture_names.inc"
    { pyramid_cave_sdk_scene_assets_texture_names_fields_0(pyramid_cave_eff_melody00_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_1(pyramid_cave_eff_melody01_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_2(pyramid_cave_eff_melody02_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_3(pyramid_cave_eff_melody03_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_4(pyramid_cave_eff_melody04_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_5(pyramid_cave_eff_melody05_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_6(pyramid_cave_eff_onpu0_label) },
    { pyramid_cave_sdk_scene_assets_texture_names_fields_7(pyramid_cave_eff_onpu1_label) },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#define F002_TYPED_MATERIAL_ANIMATION
#include "common/upgrade_item_effect_and_score_trigger.h"
#undef F002_TYPED_MATERIAL_ANIMATION





extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXNAME pyramid_cave_sdk_scene_assets_texture_names[8];

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg28D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(pyramid_cave_sdk_scene_assets_texture_names)
};

char pyramid_cave_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";
