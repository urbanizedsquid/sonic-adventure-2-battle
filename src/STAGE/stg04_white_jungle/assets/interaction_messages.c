#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *white_jungle_interaction_messages_texture_list_table[2] = {
#include "assets/stg14D/radical_highway_interaction_messages_texture_lists.inc"
    radical_highway_interaction_messages_texture_lists_fields_0(&InteractionGCTextures),
};

/* The message system reads the original Shift-JIS strings. */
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

#include "assets/stg04D/upgrade_item_model.inc"

/* The first three upgrade meshes and the UV keys share the Cannon's Core asset. */

#include "assets/stg25D/upgrade_item_model.inc"
#include "assets/stg37D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char white_jungle_sikake_22_64_label_5[13];
extern NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_7[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 white_jungle_upgrade_item_model_signed_halfwords_1[664];
extern CnkNormalStream80 white_jungle_upgrade_item_model_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char white_jungle_sikake_22_64_label_5[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_7[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_7.inc"
    { shared_upgrade_item_model_texture_names_7_fields_0(white_jungle_sikake_22_64_label_5) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(white_jungle_shared_upgrade_item_model_texture_names_7)
};

Sint16 white_jungle_upgrade_item_model_signed_halfwords_1[664] = {
ASSET_shared_upgrade_item_model_signed_halfwords_1
};

CnkNormalStream80 white_jungle_upgrade_item_model_vertex_commands_1 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream80_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&white_jungle_upgrade_item_model_vertex_commands_1, white_jungle_upgrade_item_model_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char white_jungle_sikake_24_64_label_2[13];
extern NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_8[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 white_jungle_upgrade_item_model_signed_halfwords_2[26];
extern CnkNormalStream4 white_jungle_upgrade_item_model_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char white_jungle_sikake_23_64_label_2[13];
extern NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_9[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 white_jungle_upgrade_item_model_signed_halfwords_3[110];
extern CnkNormalStream30 white_jungle_upgrade_item_model_vertex_commands_3;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char white_jungle_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_8[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_8.inc"
    { shared_upgrade_item_model_texture_names_8_fields_0(white_jungle_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(white_jungle_shared_upgrade_item_model_texture_names_8)
};

Sint16 white_jungle_upgrade_item_model_signed_halfwords_2[26] = {
ASSET_shared_upgrade_item_model_signed_halfwords_2
};

CnkNormalStream4 white_jungle_upgrade_item_model_vertex_commands_2 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&white_jungle_upgrade_item_model_vertex_commands_2, white_jungle_upgrade_item_model_signed_halfwords_2)
};

char white_jungle_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME white_jungle_shared_upgrade_item_model_texture_names_9[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_9.inc"
    { shared_upgrade_item_model_texture_names_9_fields_0(white_jungle_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(white_jungle_shared_upgrade_item_model_texture_names_9)
};

Sint16 white_jungle_upgrade_item_model_signed_halfwords_3[110] = {
ASSET_shared_upgrade_item_model_signed_halfwords_3
};

CnkNormalStream30 white_jungle_upgrade_item_model_vertex_commands_3 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream30_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&white_jungle_upgrade_item_model_vertex_commands_3, white_jungle_upgrade_item_model_signed_halfwords_3)
};

#include "OBJECT/upgrade_item_uv_program.h"
extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;

/* Cannon's Core .data 0xB1B30: texture-coordinate program. */
UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords = {
ASSET_shared_uv_polygon_stream_signed_halfwords
};
#undef shared_uv_polygon_stream_signed_halfwords

#include "include/MAIN/chunk_texture_animation.h"

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg04D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

/* The model that follows this bank uses the strip data below. */
Sint16 white_jungle_upgrade_item_models_chunk_object_1_model_polygon_list[354] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_1_model_polygon_list
};

#include "assets/stg04D/upgrade_item_models.inc"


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
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 white_jungle_upgrade_item_models_chunk_object_1_model_polygon_list[354];
extern CnkNormalStream44 white_jungle_upgrade_item_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_1;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 white_jungle_upgrade_item_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_2;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 white_jungle_upgrade_item_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_3;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 white_jungle_upgrade_item_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_4_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_4;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 white_jungle_upgrade_item_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_5_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_5;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 white_jungle_upgrade_item_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_6_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_6;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 white_jungle_upgrade_item_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_7_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_7;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 white_jungle_upgrade_item_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_8_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_8;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 white_jungle_upgrade_item_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_9_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_9;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 white_jungle_upgrade_item_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_10_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_10;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 white_jungle_upgrade_item_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_11_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_11;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 white_jungle_upgrade_item_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_12_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_12;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 white_jungle_upgrade_item_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_13_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_13;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 white_jungle_upgrade_item_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_14_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_14;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 white_jungle_upgrade_item_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_15_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_15;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 white_jungle_upgrade_item_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_16_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_16;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 white_jungle_upgrade_item_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_17_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_17;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 white_jungle_upgrade_item_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_18_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_18;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 white_jungle_upgrade_item_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_19_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_19;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 white_jungle_upgrade_item_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_20_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_20;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 white_jungle_upgrade_item_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_21_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_21;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 white_jungle_upgrade_item_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_22_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_22;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 white_jungle_upgrade_item_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_23_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_23;
extern Sint16 white_jungle_upgrade_item_models_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 white_jungle_upgrade_item_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_24_model;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_24;
extern char white_jungle_eff_melody00_label[13];
extern char white_jungle_eff_melody01_label[13];
extern char white_jungle_eff_melody02_label[13];
extern char white_jungle_eff_melody03_label[13];
extern char white_jungle_eff_melody04_label[13];
extern char white_jungle_eff_melody05_label[13];
extern char white_jungle_eff_onpu0_label[10];
extern char white_jungle_eff_onpu1_label[10];
extern NJS_TEXNAME white_jungle_upgrade_item_models_texture_names_1[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char white_jungle_thhikari01_label_2[11];
extern char white_jungle_thhikari02_label_2[11];
extern char white_jungle_thhikari03_label_2[11];
extern char white_jungle_thhikari04_label_2[11];
extern char white_jungle_thhikari05_label_2[11];
extern char white_jungle_thhikari06_label_2[11];
extern char white_jungle_thhikari07_label_2[11];
extern char white_jungle_thhikari08_label_2[11];
extern char white_jungle_thtsubu01_label_2[10];
extern char white_jungle_thtsubu02_label_2[10];
extern char white_jungle_thtsubu03_label_2[10];
extern char white_jungle_thtsubu04_label_2[10];
extern char white_jungle_thtsubu05_label_2[10];
extern char white_jungle_thtsubu06_label_2[10];
extern char white_jungle_thtsubu07_label_2[10];
extern char white_jungle_thtsubu08_label_2[10];
extern NJS_TEXNAME white_jungle_upgrade_item_models_texture_names_2[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 white_jungle_upgrade_item_models_chunk_object_1_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_1_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_1_model.inc"
    white_jungle_upgrade_item_models_chunk_object_1_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_1_model_vertices, white_jungle_upgrade_item_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_1 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_1.inc"
    white_jungle_upgrade_item_models_chunk_object_1_fields_0(&white_jungle_upgrade_item_models_chunk_object_1_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_2_model_polygons[1994] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_2_model_polygons
};

CnkNormalStream232 white_jungle_upgrade_item_models_chunk_object_2_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_2_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_2_model.inc"
    white_jungle_upgrade_item_models_chunk_object_2_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_2_model_vertices, white_jungle_upgrade_item_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_2 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_2.inc"
    white_jungle_upgrade_item_models_chunk_object_2_fields_0(&white_jungle_upgrade_item_models_chunk_object_2_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_3_model_polygons[46] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_3_model_polygons
};

CnkNormalStream7 white_jungle_upgrade_item_models_chunk_object_3_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_3_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_3_model.inc"
    white_jungle_upgrade_item_models_chunk_object_3_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_3_model_vertices, white_jungle_upgrade_item_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_3 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_3.inc"
    white_jungle_upgrade_item_models_chunk_object_3_fields_0(&white_jungle_upgrade_item_models_chunk_object_3_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_4_model_polygons[184] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_4_model_polygons
};

CnkNormalStream19 white_jungle_upgrade_item_models_chunk_object_4_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_4_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_4_model.inc"
    white_jungle_upgrade_item_models_chunk_object_4_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_4_model_vertices, white_jungle_upgrade_item_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_4 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_4.inc"
    white_jungle_upgrade_item_models_chunk_object_4_fields_0(&white_jungle_upgrade_item_models_chunk_object_4_model, &white_jungle_upgrade_item_models_chunk_object_3, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_5_model_polygons[426] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_5_model_polygons
};

CnkNormalStream39 white_jungle_upgrade_item_models_chunk_object_5_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_5_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_5_model.inc"
    white_jungle_upgrade_item_models_chunk_object_5_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_5_model_vertices, white_jungle_upgrade_item_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_5 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_5.inc"
    white_jungle_upgrade_item_models_chunk_object_5_fields_0(&white_jungle_upgrade_item_models_chunk_object_5_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_6_model_polygons[46] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_6_model_polygons
};

CnkNormalStream7 white_jungle_upgrade_item_models_chunk_object_6_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_6_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_6_model.inc"
    white_jungle_upgrade_item_models_chunk_object_6_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_6_model_vertices, white_jungle_upgrade_item_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_6 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_6.inc"
    white_jungle_upgrade_item_models_chunk_object_6_fields_0(&white_jungle_upgrade_item_models_chunk_object_6_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_7_model_polygons[184] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_7_model_polygons
};

CnkNormalStream19 white_jungle_upgrade_item_models_chunk_object_7_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_7_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_7_model.inc"
    white_jungle_upgrade_item_models_chunk_object_7_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_7_model_vertices, white_jungle_upgrade_item_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_7 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_7.inc"
    white_jungle_upgrade_item_models_chunk_object_7_fields_0(&white_jungle_upgrade_item_models_chunk_object_7_model, &white_jungle_upgrade_item_models_chunk_object_6, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_8_model_polygons[1658] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_8_model_polygons
};

CnkNormalStream190 white_jungle_upgrade_item_models_chunk_object_8_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_8_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_8_model.inc"
    white_jungle_upgrade_item_models_chunk_object_8_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_8_model_vertices, white_jungle_upgrade_item_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_8 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_8.inc"
    white_jungle_upgrade_item_models_chunk_object_8_fields_0(&white_jungle_upgrade_item_models_chunk_object_8_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_9_model_polygons[764] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_9_model_polygons
};

CnkNormalStream104 white_jungle_upgrade_item_models_chunk_object_9_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_9_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_9_model.inc"
    white_jungle_upgrade_item_models_chunk_object_9_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_9_model_vertices, white_jungle_upgrade_item_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_9 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_9.inc"
    white_jungle_upgrade_item_models_chunk_object_9_fields_0(&white_jungle_upgrade_item_models_chunk_object_9_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_10_model_polygons[876] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_10_model_polygons
};

CnkNormalStream111 white_jungle_upgrade_item_models_chunk_object_10_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_10_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_10_model.inc"
    white_jungle_upgrade_item_models_chunk_object_10_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_10_model_vertices, white_jungle_upgrade_item_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_10 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_10.inc"
    white_jungle_upgrade_item_models_chunk_object_10_fields_0(&white_jungle_upgrade_item_models_chunk_object_10_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_11_model_polygons[128] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_11_model_polygons
};

CnkNormalStream24 white_jungle_upgrade_item_models_chunk_object_11_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_11_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_11_model.inc"
    white_jungle_upgrade_item_models_chunk_object_11_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_11_model_vertices, white_jungle_upgrade_item_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_11 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_11.inc"
    white_jungle_upgrade_item_models_chunk_object_11_fields_0(&white_jungle_upgrade_item_models_chunk_object_11_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_12_model_polygons[764] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_12_model_polygons
};

CnkNormalStream98 white_jungle_upgrade_item_models_chunk_object_12_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_12_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_12_model.inc"
    white_jungle_upgrade_item_models_chunk_object_12_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_12_model_vertices, white_jungle_upgrade_item_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_12 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_12.inc"
    white_jungle_upgrade_item_models_chunk_object_12_fields_0(&white_jungle_upgrade_item_models_chunk_object_12_model, &white_jungle_upgrade_item_models_chunk_object_11, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_13_model_polygons[888] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_13_model_polygons
};

CnkNormalStream104 white_jungle_upgrade_item_models_chunk_object_13_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_13_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_13_model.inc"
    white_jungle_upgrade_item_models_chunk_object_13_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_13_model_vertices, white_jungle_upgrade_item_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_13 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_13.inc"
    white_jungle_upgrade_item_models_chunk_object_13_fields_0(&white_jungle_upgrade_item_models_chunk_object_13_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_14_model_polygons[524] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_14_model_polygons
};

CnkNormalStream77 white_jungle_upgrade_item_models_chunk_object_14_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_14_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_14_model.inc"
    white_jungle_upgrade_item_models_chunk_object_14_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_14_model_vertices, white_jungle_upgrade_item_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_14 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_14.inc"
    white_jungle_upgrade_item_models_chunk_object_14_fields_0(&white_jungle_upgrade_item_models_chunk_object_14_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_15_model_polygons[618] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_15_model_polygons
};

CnkNormalStream79 white_jungle_upgrade_item_models_chunk_object_15_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_15_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_15_model.inc"
    white_jungle_upgrade_item_models_chunk_object_15_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_15_model_vertices, white_jungle_upgrade_item_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_15 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_15.inc"
    white_jungle_upgrade_item_models_chunk_object_15_fields_0(&white_jungle_upgrade_item_models_chunk_object_15_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_16_model_polygons[170] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_16_model_polygons
};

CnkNormalStream24 white_jungle_upgrade_item_models_chunk_object_16_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_16_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_16_model.inc"
    white_jungle_upgrade_item_models_chunk_object_16_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_16_model_vertices, white_jungle_upgrade_item_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_16 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_16.inc"
    white_jungle_upgrade_item_models_chunk_object_16_fields_0(&white_jungle_upgrade_item_models_chunk_object_16_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_17_model_polygons[1046] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_17_model_polygons
};

CnkNormalStream130 white_jungle_upgrade_item_models_chunk_object_17_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_17_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_17_model.inc"
    white_jungle_upgrade_item_models_chunk_object_17_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_17_model_vertices, white_jungle_upgrade_item_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_17 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_17.inc"
    white_jungle_upgrade_item_models_chunk_object_17_fields_0(&white_jungle_upgrade_item_models_chunk_object_17_model, &white_jungle_upgrade_item_models_chunk_object_16, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_18_model_polygons[990] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_18_model_polygons
};

CnkNormalStream84 white_jungle_upgrade_item_models_chunk_object_18_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_18_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_18_model.inc"
    white_jungle_upgrade_item_models_chunk_object_18_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_18_model_vertices, white_jungle_upgrade_item_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_18 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_18.inc"
    white_jungle_upgrade_item_models_chunk_object_18_fields_0(&white_jungle_upgrade_item_models_chunk_object_18_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_19_model_polygons[258] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_19_model_polygons
};

CnkNormalStream58 white_jungle_upgrade_item_models_chunk_object_19_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_19_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_19_model.inc"
    white_jungle_upgrade_item_models_chunk_object_19_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_19_model_vertices, white_jungle_upgrade_item_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_19 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_19.inc"
    white_jungle_upgrade_item_models_chunk_object_19_fields_0(&white_jungle_upgrade_item_models_chunk_object_19_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_20_model_polygons[216] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_20_model_polygons
};

CnkNormalStream16 white_jungle_upgrade_item_models_chunk_object_20_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_20_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_20_model.inc"
    white_jungle_upgrade_item_models_chunk_object_20_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_20_model_vertices, white_jungle_upgrade_item_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_20 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_20.inc"
    white_jungle_upgrade_item_models_chunk_object_20_fields_0(&white_jungle_upgrade_item_models_chunk_object_20_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_21_model_polygons[188] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_21_model_polygons
};

CnkNormalStream40 white_jungle_upgrade_item_models_chunk_object_21_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_21_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_21_model.inc"
    white_jungle_upgrade_item_models_chunk_object_21_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_21_model_vertices, white_jungle_upgrade_item_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_21 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_21.inc"
    white_jungle_upgrade_item_models_chunk_object_21_fields_0(&white_jungle_upgrade_item_models_chunk_object_21_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_22_model_polygons[262] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_22_model_polygons
};

CnkNormalStream26 white_jungle_upgrade_item_models_chunk_object_22_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_22_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_22_model.inc"
    white_jungle_upgrade_item_models_chunk_object_22_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_22_model_vertices, white_jungle_upgrade_item_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_22 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_22.inc"
    white_jungle_upgrade_item_models_chunk_object_22_fields_0(&white_jungle_upgrade_item_models_chunk_object_22_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_23_model_polygons[1432] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_23_model_polygons
};

CnkNormalStream224 white_jungle_upgrade_item_models_chunk_object_23_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_23_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_23_model.inc"
    white_jungle_upgrade_item_models_chunk_object_23_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_23_model_vertices, white_jungle_upgrade_item_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_23 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_23.inc"
    white_jungle_upgrade_item_models_chunk_object_23_fields_0(&white_jungle_upgrade_item_models_chunk_object_23_model, NULL, NULL)
};

Sint16 white_jungle_upgrade_item_models_chunk_object_24_model_polygons[1592] = {
ASSET_white_jungle_upgrade_item_models_chunk_object_24_model_polygons
};

CnkNormalStream260 white_jungle_upgrade_item_models_chunk_object_24_model_vertices = {
ASSET_white_jungle_upgrade_item_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL white_jungle_upgrade_item_models_chunk_object_24_model = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_24_model.inc"
    white_jungle_upgrade_item_models_chunk_object_24_model_fields_0((Sint32*)&white_jungle_upgrade_item_models_chunk_object_24_model_vertices, white_jungle_upgrade_item_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_24 = {
#include "assets/stg04D/white_jungle_upgrade_item_models_chunk_object_24.inc"
    white_jungle_upgrade_item_models_chunk_object_24_fields_0(&white_jungle_upgrade_item_models_chunk_object_24_model, NULL, NULL)
};

char white_jungle_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char white_jungle_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char white_jungle_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char white_jungle_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char white_jungle_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char white_jungle_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char white_jungle_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char white_jungle_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME white_jungle_upgrade_item_models_texture_names_1[8] = {
#include "assets/stg04D/white_jungle_upgrade_item_models_texture_names_1.inc"
    { white_jungle_upgrade_item_models_texture_names_1_fields_0(white_jungle_eff_melody00_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_1(white_jungle_eff_melody01_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_2(white_jungle_eff_melody02_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_3(white_jungle_eff_melody03_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_4(white_jungle_eff_melody04_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_5(white_jungle_eff_melody05_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_6(white_jungle_eff_onpu0_label) },
    { white_jungle_upgrade_item_models_texture_names_1_fields_7(white_jungle_eff_onpu1_label) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg04D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(white_jungle_upgrade_item_models_texture_names_1)
};

char white_jungle_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";

char white_jungle_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";

char white_jungle_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";

char white_jungle_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";

char white_jungle_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";

char white_jungle_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";

char white_jungle_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";

char white_jungle_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";

char white_jungle_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";

char white_jungle_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";

char white_jungle_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";

char white_jungle_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";

char white_jungle_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";

char white_jungle_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";

char white_jungle_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";

char white_jungle_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME white_jungle_upgrade_item_models_texture_names_2[16] = {
#include "assets/stg04D/white_jungle_upgrade_item_models_texture_names_2.inc"
    { white_jungle_upgrade_item_models_texture_names_2_fields_0(white_jungle_thhikari01_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_1(white_jungle_thhikari02_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_2(white_jungle_thhikari03_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_3(white_jungle_thhikari04_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_4(white_jungle_thhikari05_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_5(white_jungle_thhikari06_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_6(white_jungle_thhikari07_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_7(white_jungle_thhikari08_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_8(white_jungle_thtsubu01_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_9(white_jungle_thtsubu02_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_10(white_jungle_thtsubu03_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_11(white_jungle_thtsubu04_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_12(white_jungle_thtsubu05_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_13(white_jungle_thtsubu06_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_14(white_jungle_thtsubu07_label_2) },
    { white_jungle_upgrade_item_models_texture_names_2_fields_15(white_jungle_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg04D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(white_jungle_upgrade_item_models_texture_names_2)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST upgrade_item_texture_list_04;

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *white_jungle_upgrade_item_models_texture_lists[4] = {
#include "assets/stg04D/white_jungle_upgrade_item_models_texture_lists.inc"
    white_jungle_upgrade_item_models_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;


char white_jungle_sonic_rubberunit_text[] ATTRIBUTE_ALIGN(4) = "[SONIC]RUBBERUNIT";
char white_jungle_sonic_shoes_text[] ATTRIBUTE_ALIGN(4) = "[SONIC]SHOES";
char white_jungle_sonic_flamering_text[] ATTRIBUTE_ALIGN(4) = "[SONIC]FLAMERING";
char white_jungle_shadow_shoes_text[] ATTRIBUTE_ALIGN(4) = "[SHADOW]SHOES";
char white_jungle_shadow_flamering_text[] ATTRIBUTE_ALIGN(4) = "[SHADOW]FLAMERING";
