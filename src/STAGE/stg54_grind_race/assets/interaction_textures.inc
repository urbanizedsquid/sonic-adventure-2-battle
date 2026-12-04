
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

extern char pyramid_cave_2p_interaction_textures_sikake_22_64_name[13];
extern char pyramid_cave_2p_interaction_textures_sikake_26_64_name[13];
extern char pyramid_cave_2p_interaction_textures_sikake_27_64_name[13];
extern char pyramid_cave_2p_interaction_textures_sikake_28_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_interaction_textures_texture_names[4];
extern NJS_TEXLIST pyramid_cave_2p_interaction_textures_texture_list;

char pyramid_cave_2p_interaction_textures_sikake_22_64_name[13] __attribute__((aligned(32))) = "sikake_22_64";

char pyramid_cave_2p_interaction_textures_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char pyramid_cave_2p_interaction_textures_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char pyramid_cave_2p_interaction_textures_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME pyramid_cave_2p_interaction_textures_texture_names[4] = {
#include "assets/stg54D/pyramid_cave_2p_interaction_textures_texture_names.inc"
    { pyramid_cave_2p_interaction_textures_texture_names_fields_0(pyramid_cave_2p_interaction_textures_sikake_22_64_name) },
    { pyramid_cave_2p_interaction_textures_texture_names_fields_1(pyramid_cave_2p_interaction_textures_sikake_26_64_name) },
    { pyramid_cave_2p_interaction_textures_texture_names_fields_2(pyramid_cave_2p_interaction_textures_sikake_27_64_name) },
    { pyramid_cave_2p_interaction_textures_texture_names_fields_3(pyramid_cave_2p_interaction_textures_sikake_28_64_name) },
};

NJS_TEXLIST pyramid_cave_2p_interaction_textures_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_interaction_textures_texture_list.inc"
    pyramid_cave_2p_interaction_textures_texture_list_fields_0(pyramid_cave_2p_interaction_textures_texture_names)
};

#include <samt/sonic/task.h>

task *pyramid_cave_2p_interaction_textures_task_pointers[8] = { NULL };

NJS_TEXLIST *pyramid_cave_2p_interaction_textures_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_interaction_textures_texture_list_table.inc"
    pyramid_cave_2p_interaction_textures_texture_list_table_fields_0(&pyramid_cave_2p_interaction_textures_texture_list),
};

#include "assets/stg54D/upgrade_item_models.inc"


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
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char pyramid_cave_2p_upgrade_item_models_sikake_22_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_01[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 grind_race_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 pyramid_cave_2p_upgrade_item_models_vertex_commands_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char pyramid_cave_2p_upgrade_item_models_sikake_24_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_02[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 grind_race_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 pyramid_cave_2p_upgrade_item_models_vertex_commands_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char pyramid_cave_2p_upgrade_item_models_sikake_23_64_name[13];
extern NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_03[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 grind_race_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 pyramid_cave_2p_upgrade_item_models_vertex_commands_03;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char pyramid_cave_2p_upgrade_item_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_01[1] = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_item_models_texture_names_01.inc"
    { pyramid_cave_2p_upgrade_item_models_texture_names_01_fields_0(pyramid_cave_2p_upgrade_item_models_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg54D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(pyramid_cave_2p_upgrade_item_models_texture_names_01)
};

Sint16 grind_race_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_54_data_144C64
};

CnkNormalStream80 pyramid_cave_2p_upgrade_item_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_upgrade_item_models_vertex_commands_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg54D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&pyramid_cave_2p_upgrade_item_models_vertex_commands_01, grind_race_upgrade_item_chunk_model_01_polygons)
};

char pyramid_cave_2p_upgrade_item_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_02[1] = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_item_models_texture_names_02.inc"
    { pyramid_cave_2p_upgrade_item_models_texture_names_02_fields_0(pyramid_cave_2p_upgrade_item_models_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg54D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(pyramid_cave_2p_upgrade_item_models_texture_names_02)
};

Sint16 grind_race_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_54_data_14595C
};

CnkNormalStream4 pyramid_cave_2p_upgrade_item_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_upgrade_item_models_vertex_commands_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg54D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&pyramid_cave_2p_upgrade_item_models_vertex_commands_02, grind_race_upgrade_item_chunk_model_02_polygons)
};

char pyramid_cave_2p_upgrade_item_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME pyramid_cave_2p_upgrade_item_models_texture_names_03[1] = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_item_models_texture_names_03.inc"
    { pyramid_cave_2p_upgrade_item_models_texture_names_03_fields_0(pyramid_cave_2p_upgrade_item_models_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg54D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(pyramid_cave_2p_upgrade_item_models_texture_names_03)
};

Sint16 grind_race_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_54_data_145A38
};

CnkNormalStream30 pyramid_cave_2p_upgrade_item_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_upgrade_item_models_vertex_commands_03
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg54D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&pyramid_cave_2p_upgrade_item_models_vertex_commands_03, grind_race_upgrade_item_chunk_model_03_polygons)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32)==132)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
typedef char CheckSize_UVProgramOneStrip32[(sizeof(UVProgramOneStrip32)==136)?1:-1];
extern UVProgramOneStrip32 pyramid_cave_2p_upgrade_item_models_uvprogram_one_strip32;

/* Pyramid Cave 2P texture-coordinate animation. */
UVProgramOneStrip32 pyramid_cave_2p_upgrade_item_models_uvprogram_one_strip32 = {
ASSET_pyramid_cave_2p_upgrade_item_models_uvprogram_one_strip32
};

#include "assets/stg54D/interaction_textures_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(UVCHANGEINFO, 36);

size_assert(UVStrip32, 132);

size_assert(UVProgramOneStrip32, 136);

extern UVProgramOneStrip32 pyramid_cave_2p_upgrade_item_models_uvprogram_one_strip32;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;
size_assert(CnkNormalVertexList44, 1068);
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalVertexList232;
size_assert(CnkNormalVertexList232, 5580);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg54D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&pyramid_cave_2p_upgrade_item_models_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 pyramid_cave_2p_upgrade_chunk_continuation_01_model_polygons[354] = {
ASSET_pyramid_cave_2p_upgrade_chunk_continuation_01_model_polygons
};

CnkNormalVertexList44 pyramid_cave_2p_upgrade_chunk_continuation_01_model_vertices = {
ASSET_pyramid_cave_2p_upgrade_chunk_continuation_01_model_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_upgrade_chunk_continuation_01_model = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_chunk_continuation_01_model.inc"
    pyramid_cave_2p_upgrade_chunk_continuation_01_model_fields_0((Sint32*)&pyramid_cave_2p_upgrade_chunk_continuation_01_model_vertices, pyramid_cave_2p_upgrade_chunk_continuation_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_upgrade_chunk_continuation_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_chunk_continuation_object_01.inc"
    pyramid_cave_2p_upgrade_chunk_continuation_object_01_fields_0(&pyramid_cave_2p_upgrade_chunk_continuation_01_model, 0, 0)
};

Sint16 pyramid_cave_2p_upgrade_chunk_continuation_02_model_polygons[1994] = {
ASSET_pyramid_cave_2p_upgrade_chunk_continuation_02_model_polygons
};

CnkNormalVertexList232 pyramid_cave_2p_upgrade_chunk_continuation_02_model_vertices = {
ASSET_pyramid_cave_2p_upgrade_chunk_continuation_02_model_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_upgrade_chunk_continuation_02_model = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_chunk_continuation_02_model.inc"
    pyramid_cave_2p_upgrade_chunk_continuation_02_model_fields_0((Sint32*)&pyramid_cave_2p_upgrade_chunk_continuation_02_model_vertices, pyramid_cave_2p_upgrade_chunk_continuation_02_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_upgrade_chunk_continuation_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_upgrade_chunk_continuation_object_02.inc"
    pyramid_cave_2p_upgrade_chunk_continuation_object_02_fields_0(&pyramid_cave_2p_upgrade_chunk_continuation_02_model, 0, 0)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_01_model_polygons[46] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_01_model_polygons
};

#include "assets/stg54D/interaction_textures.inc"

#include "OBJECT/chunk_geometry.h"

/* Related chunk geometry, hierarchy nodes and their texture names. */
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

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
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

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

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

extern CnkNormalStream7 pyramid_cave_2p_normal_chunk_bank_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_01;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_02_model_polygon_commands[184];
extern CnkNormalStream19 pyramid_cave_2p_normal_chunk_bank_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_02;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_03_model_polygon_commands[426];
extern CnkNormalStream39 pyramid_cave_2p_normal_chunk_bank_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_03;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_04_model_polygon_commands[46];
extern CnkNormalStream7 pyramid_cave_2p_normal_chunk_bank_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_04_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_04;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_05_model_polygon_commands[184];
extern CnkNormalStream19 pyramid_cave_2p_normal_chunk_bank_vertex_commands_05;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_05_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_05;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_06_model_polygon_commands[1658];
extern CnkNormalStream190 pyramid_cave_2p_normal_chunk_bank_vertex_commands_06;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_06_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_06;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_07_model_polygon_commands[764];
extern CnkNormalStream104 pyramid_cave_2p_normal_chunk_bank_vertex_commands_07;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_07_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_07;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_08_model_polygon_commands[876];
extern CnkNormalStream111 pyramid_cave_2p_normal_chunk_bank_vertex_commands_08;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_08_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_08;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_09_model_polygon_commands[128];
extern CnkNormalStream24 pyramid_cave_2p_normal_chunk_bank_vertex_commands_09;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_09_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_09;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_10_model_polygon_commands[764];
extern CnkNormalStream98 pyramid_cave_2p_normal_chunk_bank_vertex_commands_10;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_10_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_10;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_11_model_polygon_commands[888];
extern CnkNormalStream104 pyramid_cave_2p_normal_chunk_bank_vertex_commands_11;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_11_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_11;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_12_model_polygon_commands[524];
extern CnkNormalStream77 pyramid_cave_2p_normal_chunk_bank_vertex_commands_12;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_12_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_12;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_13_model_polygon_commands[618];
extern CnkNormalStream79 pyramid_cave_2p_normal_chunk_bank_vertex_commands_13;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_13_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_13;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_14_model_polygon_commands[170];
extern CnkNormalStream24 pyramid_cave_2p_normal_chunk_bank_vertex_commands_14;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_14_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_14;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_15_model_polygon_commands[1046];
extern CnkNormalStream130 pyramid_cave_2p_normal_chunk_bank_vertex_commands_15;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_15_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_15;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_16_model_polygon_commands[990];
extern CnkNormalStream84 pyramid_cave_2p_normal_chunk_bank_vertex_commands_16;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_16_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_16;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_17_model_polygon_commands[258];
extern CnkNormalStream58 pyramid_cave_2p_normal_chunk_bank_vertex_commands_17;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_17_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_17;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_18_model_polygon_commands[216];
extern CnkNormalStream16 pyramid_cave_2p_normal_chunk_bank_vertex_commands_18;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_18_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_18;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_19_model_polygon_commands[188];
extern CnkNormalStream40 pyramid_cave_2p_normal_chunk_bank_vertex_commands_19;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_19_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_19;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_20_model_polygon_commands[262];
extern CnkNormalStream26 pyramid_cave_2p_normal_chunk_bank_vertex_commands_20;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_20_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_20;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_21_model_polygon_commands[1432];
extern CnkNormalStream224 pyramid_cave_2p_normal_chunk_bank_vertex_commands_21;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_21_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_21;
extern Sint16 pyramid_cave_2p_normal_chunk_bank_22_model_polygon_commands[1592];
extern CnkNormalStream260 pyramid_cave_2p_normal_chunk_bank_vertex_commands_22;
extern NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_22_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_22;
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody00_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody01_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody02_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody03_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody04_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_melody05_name[13];
extern char pyramid_cave_2p_normal_chunk_bank_eff_onpu0_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_eff_onpu1_name[10];
extern NJS_TEXNAME pyramid_cave_2p_normal_chunk_bank_texture_names_01[8];
extern Sint16 pyramid_cave_2p_normal_chunk_bank_01_model_polygons[46];

CnkNormalStream7 pyramid_cave_2p_normal_chunk_bank_vertex_commands_01 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_01_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_01_model.inc"
    pyramid_cave_2p_normal_chunk_bank_01_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_01, pyramid_cave_2p_normal_chunk_bank_01_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_01.inc"
    pyramid_cave_2p_normal_chunk_bank_object_01_fields_0(&pyramid_cave_2p_normal_chunk_bank_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_02_model_polygon_commands[184] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_02_model_polygon_commands
};

CnkNormalStream19 pyramid_cave_2p_normal_chunk_bank_vertex_commands_02 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_02_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_02_model.inc"
    pyramid_cave_2p_normal_chunk_bank_02_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_02, pyramid_cave_2p_normal_chunk_bank_02_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_02.inc"
    pyramid_cave_2p_normal_chunk_bank_object_02_fields_0(&pyramid_cave_2p_normal_chunk_bank_02_model, &pyramid_cave_2p_normal_chunk_bank_object_01, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_03_model_polygon_commands[426] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_03_model_polygon_commands
};

CnkNormalStream39 pyramid_cave_2p_normal_chunk_bank_vertex_commands_03 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_03_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_03_model.inc"
    pyramid_cave_2p_normal_chunk_bank_03_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_03, pyramid_cave_2p_normal_chunk_bank_03_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_03.inc"
    pyramid_cave_2p_normal_chunk_bank_object_03_fields_0(&pyramid_cave_2p_normal_chunk_bank_03_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_04_model_polygon_commands[46] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_04_model_polygon_commands
};

CnkNormalStream7 pyramid_cave_2p_normal_chunk_bank_vertex_commands_04 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_04_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_04_model.inc"
    pyramid_cave_2p_normal_chunk_bank_04_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_04, pyramid_cave_2p_normal_chunk_bank_04_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_04.inc"
    pyramid_cave_2p_normal_chunk_bank_object_04_fields_0(&pyramid_cave_2p_normal_chunk_bank_04_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_05_model_polygon_commands[184] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_05_model_polygon_commands
};

CnkNormalStream19 pyramid_cave_2p_normal_chunk_bank_vertex_commands_05 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_05
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_05_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_05_model.inc"
    pyramid_cave_2p_normal_chunk_bank_05_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_05, pyramid_cave_2p_normal_chunk_bank_05_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_05.inc"
    pyramid_cave_2p_normal_chunk_bank_object_05_fields_0(&pyramid_cave_2p_normal_chunk_bank_05_model, &pyramid_cave_2p_normal_chunk_bank_object_04, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_06_model_polygon_commands[1658] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_06_model_polygon_commands
};

CnkNormalStream190 pyramid_cave_2p_normal_chunk_bank_vertex_commands_06 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_06
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_06_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_06_model.inc"
    pyramid_cave_2p_normal_chunk_bank_06_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_06, pyramid_cave_2p_normal_chunk_bank_06_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_06.inc"
    pyramid_cave_2p_normal_chunk_bank_object_06_fields_0(&pyramid_cave_2p_normal_chunk_bank_06_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_07_model_polygon_commands[764] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_07_model_polygon_commands
};

CnkNormalStream104 pyramid_cave_2p_normal_chunk_bank_vertex_commands_07 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_07
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_07_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_07_model.inc"
    pyramid_cave_2p_normal_chunk_bank_07_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_07, pyramid_cave_2p_normal_chunk_bank_07_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_07 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_07.inc"
    pyramid_cave_2p_normal_chunk_bank_object_07_fields_0(&pyramid_cave_2p_normal_chunk_bank_07_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_08_model_polygon_commands[876] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_08_model_polygon_commands
};

CnkNormalStream111 pyramid_cave_2p_normal_chunk_bank_vertex_commands_08 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_08
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_08_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_08_model.inc"
    pyramid_cave_2p_normal_chunk_bank_08_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_08, pyramid_cave_2p_normal_chunk_bank_08_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_08 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_08.inc"
    pyramid_cave_2p_normal_chunk_bank_object_08_fields_0(&pyramid_cave_2p_normal_chunk_bank_08_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_09_model_polygon_commands[128] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_09_model_polygon_commands
};

CnkNormalStream24 pyramid_cave_2p_normal_chunk_bank_vertex_commands_09 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_09
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_09_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_09_model.inc"
    pyramid_cave_2p_normal_chunk_bank_09_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_09, pyramid_cave_2p_normal_chunk_bank_09_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_09 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_09.inc"
    pyramid_cave_2p_normal_chunk_bank_object_09_fields_0(&pyramid_cave_2p_normal_chunk_bank_09_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_10_model_polygon_commands[764] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_10_model_polygon_commands
};

CnkNormalStream98 pyramid_cave_2p_normal_chunk_bank_vertex_commands_10 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_10
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_10_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_10_model.inc"
    pyramid_cave_2p_normal_chunk_bank_10_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_10, pyramid_cave_2p_normal_chunk_bank_10_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_10 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_10.inc"
    pyramid_cave_2p_normal_chunk_bank_object_10_fields_0(&pyramid_cave_2p_normal_chunk_bank_10_model, &pyramid_cave_2p_normal_chunk_bank_object_09, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_11_model_polygon_commands[888] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_11_model_polygon_commands
};

CnkNormalStream104 pyramid_cave_2p_normal_chunk_bank_vertex_commands_11 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_11
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_11_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_11_model.inc"
    pyramid_cave_2p_normal_chunk_bank_11_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_11, pyramid_cave_2p_normal_chunk_bank_11_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_11 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_11.inc"
    pyramid_cave_2p_normal_chunk_bank_object_11_fields_0(&pyramid_cave_2p_normal_chunk_bank_11_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_12_model_polygon_commands[524] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_12_model_polygon_commands
};

CnkNormalStream77 pyramid_cave_2p_normal_chunk_bank_vertex_commands_12 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_12
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_12_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_12_model.inc"
    pyramid_cave_2p_normal_chunk_bank_12_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_12, pyramid_cave_2p_normal_chunk_bank_12_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_12 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_12.inc"
    pyramid_cave_2p_normal_chunk_bank_object_12_fields_0(&pyramid_cave_2p_normal_chunk_bank_12_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_13_model_polygon_commands[618] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_13_model_polygon_commands
};

CnkNormalStream79 pyramid_cave_2p_normal_chunk_bank_vertex_commands_13 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_13
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_13_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_13_model.inc"
    pyramid_cave_2p_normal_chunk_bank_13_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_13, pyramid_cave_2p_normal_chunk_bank_13_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_13 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_13.inc"
    pyramid_cave_2p_normal_chunk_bank_object_13_fields_0(&pyramid_cave_2p_normal_chunk_bank_13_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_14_model_polygon_commands[170] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_14_model_polygon_commands
};

CnkNormalStream24 pyramid_cave_2p_normal_chunk_bank_vertex_commands_14 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_14
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_14_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_14_model.inc"
    pyramid_cave_2p_normal_chunk_bank_14_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_14, pyramid_cave_2p_normal_chunk_bank_14_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_14 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_14.inc"
    pyramid_cave_2p_normal_chunk_bank_object_14_fields_0(&pyramid_cave_2p_normal_chunk_bank_14_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_15_model_polygon_commands[1046] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_15_model_polygon_commands
};

CnkNormalStream130 pyramid_cave_2p_normal_chunk_bank_vertex_commands_15 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_15
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_15_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_15_model.inc"
    pyramid_cave_2p_normal_chunk_bank_15_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_15, pyramid_cave_2p_normal_chunk_bank_15_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_15 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_15.inc"
    pyramid_cave_2p_normal_chunk_bank_object_15_fields_0(&pyramid_cave_2p_normal_chunk_bank_15_model, &pyramid_cave_2p_normal_chunk_bank_object_14, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_16_model_polygon_commands[990] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_16_model_polygon_commands
};

CnkNormalStream84 pyramid_cave_2p_normal_chunk_bank_vertex_commands_16 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_16
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_16_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_16_model.inc"
    pyramid_cave_2p_normal_chunk_bank_16_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_16, pyramid_cave_2p_normal_chunk_bank_16_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_16 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_16.inc"
    pyramid_cave_2p_normal_chunk_bank_object_16_fields_0(&pyramid_cave_2p_normal_chunk_bank_16_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_17_model_polygon_commands[258] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_17_model_polygon_commands
};

CnkNormalStream58 pyramid_cave_2p_normal_chunk_bank_vertex_commands_17 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_17
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_17_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_17_model.inc"
    pyramid_cave_2p_normal_chunk_bank_17_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_17, pyramid_cave_2p_normal_chunk_bank_17_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_17 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_17.inc"
    pyramid_cave_2p_normal_chunk_bank_object_17_fields_0(&pyramid_cave_2p_normal_chunk_bank_17_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_18_model_polygon_commands[216] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_18_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_normal_chunk_bank_vertex_commands_18 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_18
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_18_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_18_model.inc"
    pyramid_cave_2p_normal_chunk_bank_18_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_18, pyramid_cave_2p_normal_chunk_bank_18_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_18 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_18.inc"
    pyramid_cave_2p_normal_chunk_bank_object_18_fields_0(&pyramid_cave_2p_normal_chunk_bank_18_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_19_model_polygon_commands[188] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_19_model_polygon_commands
};

CnkNormalStream40 pyramid_cave_2p_normal_chunk_bank_vertex_commands_19 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_19
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_19_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_19_model.inc"
    pyramid_cave_2p_normal_chunk_bank_19_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_19, pyramid_cave_2p_normal_chunk_bank_19_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_19 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_19.inc"
    pyramid_cave_2p_normal_chunk_bank_object_19_fields_0(&pyramid_cave_2p_normal_chunk_bank_19_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_20_model_polygon_commands[262] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_20_model_polygon_commands
};

CnkNormalStream26 pyramid_cave_2p_normal_chunk_bank_vertex_commands_20 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_20
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_20_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_20_model.inc"
    pyramid_cave_2p_normal_chunk_bank_20_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_20, pyramid_cave_2p_normal_chunk_bank_20_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_20 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_20.inc"
    pyramid_cave_2p_normal_chunk_bank_object_20_fields_0(&pyramid_cave_2p_normal_chunk_bank_20_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_21_model_polygon_commands[1432] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_21_model_polygon_commands
};

CnkNormalStream224 pyramid_cave_2p_normal_chunk_bank_vertex_commands_21 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_21
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_21_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_21_model.inc"
    pyramid_cave_2p_normal_chunk_bank_21_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_21, pyramid_cave_2p_normal_chunk_bank_21_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_21 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_21.inc"
    pyramid_cave_2p_normal_chunk_bank_object_21_fields_0(&pyramid_cave_2p_normal_chunk_bank_21_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_normal_chunk_bank_22_model_polygon_commands[1592] = {
ASSET_pyramid_cave_2p_normal_chunk_bank_22_model_polygon_commands
};

CnkNormalStream260 pyramid_cave_2p_normal_chunk_bank_vertex_commands_22 = {
ASSET_pyramid_cave_2p_normal_chunk_bank_vertex_commands_22
};

NJS_CNK_MODEL pyramid_cave_2p_normal_chunk_bank_22_model = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_22_model.inc"
    pyramid_cave_2p_normal_chunk_bank_22_model_fields_0((Sint32*)&pyramid_cave_2p_normal_chunk_bank_vertex_commands_22, pyramid_cave_2p_normal_chunk_bank_22_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_22 = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_object_22.inc"
    pyramid_cave_2p_normal_chunk_bank_object_22_fields_0(&pyramid_cave_2p_normal_chunk_bank_22_model, NULL, NULL)
};

char pyramid_cave_2p_normal_chunk_bank_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char pyramid_cave_2p_normal_chunk_bank_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char pyramid_cave_2p_normal_chunk_bank_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char pyramid_cave_2p_normal_chunk_bank_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char pyramid_cave_2p_normal_chunk_bank_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char pyramid_cave_2p_normal_chunk_bank_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char pyramid_cave_2p_normal_chunk_bank_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char pyramid_cave_2p_normal_chunk_bank_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME pyramid_cave_2p_normal_chunk_bank_texture_names_01[8] = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_texture_names_01.inc"
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_0(pyramid_cave_2p_normal_chunk_bank_eff_melody00_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_1(pyramid_cave_2p_normal_chunk_bank_eff_melody01_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_2(pyramid_cave_2p_normal_chunk_bank_eff_melody02_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_3(pyramid_cave_2p_normal_chunk_bank_eff_melody03_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_4(pyramid_cave_2p_normal_chunk_bank_eff_melody04_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_5(pyramid_cave_2p_normal_chunk_bank_eff_melody05_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_6(pyramid_cave_2p_normal_chunk_bank_eff_onpu0_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_01_fields_7(pyramid_cave_2p_normal_chunk_bank_eff_onpu1_name) },
};

/* Scene texture names and pointers after the published Chunk models. */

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
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "stddef.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"

extern Sint32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXNAME pyramid_cave_2p_normal_chunk_bank_texture_names_01[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char pyramid_cave_2p_normal_chunk_bank_thhikari01_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari02_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari03_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari04_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari05_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari06_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari07_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thhikari08_name[11];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu01_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu02_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu03_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu04_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu05_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu06_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu07_name[10];
extern char pyramid_cave_2p_normal_chunk_bank_thtsubu08_name[10];
extern NJS_TEXNAME pyramid_cave_2p_normal_chunk_bank_texture_names_02[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;
extern NJS_TEXLIST* pyramid_cave_2p_normal_chunk_bank_texture_list_table[4];
extern CCL_INFO upgrade_item_collision_shapes[1];
extern AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01;
extern AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02;
extern AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2];
extern Float upgrade_item_animated_billboard_size;
extern s32 upgrade_item_animated_billboard_color;
extern Float upgrade_item_pickup_glow_y_offset;
extern Float upgrade_item_particle_velocity_jitter;
extern Float upgrade_item_slow_growing_particle_initial_size;
extern Float upgrade_item_fast_growing_particle_initial_size;
extern Float upgrade_item_indexed_particle_initial_size;
extern Float upgrade_item_slow_growing_particle_base_y_velocity;
extern Uint32 upgrade_item_slow_growing_particle_interval;
extern Uint32 upgrade_item_fast_growing_particle_interval;
extern Uint32 upgrade_item_indexed_particle_interval;
extern Float upgrade_item_orbit_center_billboard_size;
extern Float upgrade_item_orbiting_billboard_size;
extern s32 upgrade_item_orbit_center_billboard_color;
extern Float upgrade_item_sprite_orbit_radius_z;
extern Sint32 upgrade_item_orbiting_sprite_count;
extern Sint32 upgrade_item_sprite_orbit_pitch_rate;
extern Sint32 upgrade_item_sprite_orbit_yaw_rate;
extern Sint32 upgrade_item_sprite_orbit_pitch_spacing;
extern Sint32 upgrade_item_sprite_orbit_yaw_spacing;
extern char pyramid_cave_2p_normal_chunk_bank_characters_01[18];
extern char pyramid_cave_2p_normal_chunk_bank_characters_02[13];

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg54D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(pyramid_cave_2p_normal_chunk_bank_texture_names_01)
};

char pyramid_cave_2p_normal_chunk_bank_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char pyramid_cave_2p_normal_chunk_bank_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char pyramid_cave_2p_normal_chunk_bank_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char pyramid_cave_2p_normal_chunk_bank_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char pyramid_cave_2p_normal_chunk_bank_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char pyramid_cave_2p_normal_chunk_bank_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char pyramid_cave_2p_normal_chunk_bank_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char pyramid_cave_2p_normal_chunk_bank_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char pyramid_cave_2p_normal_chunk_bank_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char pyramid_cave_2p_normal_chunk_bank_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char pyramid_cave_2p_normal_chunk_bank_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char pyramid_cave_2p_normal_chunk_bank_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char pyramid_cave_2p_normal_chunk_bank_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char pyramid_cave_2p_normal_chunk_bank_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char pyramid_cave_2p_normal_chunk_bank_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char pyramid_cave_2p_normal_chunk_bank_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME pyramid_cave_2p_normal_chunk_bank_texture_names_02[16] = {
#include "assets/stg54D/pyramid_cave_2p_normal_chunk_bank_texture_names_02.inc"
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_0(pyramid_cave_2p_normal_chunk_bank_thhikari01_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_1(pyramid_cave_2p_normal_chunk_bank_thhikari02_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_2(pyramid_cave_2p_normal_chunk_bank_thhikari03_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_3(pyramid_cave_2p_normal_chunk_bank_thhikari04_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_4(pyramid_cave_2p_normal_chunk_bank_thhikari05_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_5(pyramid_cave_2p_normal_chunk_bank_thhikari06_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_6(pyramid_cave_2p_normal_chunk_bank_thhikari07_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_7(pyramid_cave_2p_normal_chunk_bank_thhikari08_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_8(pyramid_cave_2p_normal_chunk_bank_thtsubu01_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_9(pyramid_cave_2p_normal_chunk_bank_thtsubu02_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_10(pyramid_cave_2p_normal_chunk_bank_thtsubu03_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_11(pyramid_cave_2p_normal_chunk_bank_thtsubu04_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_12(pyramid_cave_2p_normal_chunk_bank_thtsubu05_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_13(pyramid_cave_2p_normal_chunk_bank_thtsubu06_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_14(pyramid_cave_2p_normal_chunk_bank_thtsubu07_name) },
    { pyramid_cave_2p_normal_chunk_bank_texture_names_02_fields_15(pyramid_cave_2p_normal_chunk_bank_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg54D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(pyramid_cave_2p_normal_chunk_bank_texture_names_02)
};

NJS_TEXLIST* pyramid_cave_2p_normal_chunk_bank_texture_list_table[4] = { &upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02, NULL };

CCL_INFO upgrade_item_collision_shapes[1] = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = { 0x1u, &upgrade_item_texture_list_04, 4u, 5u, 1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f, UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL };

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = { 0x1u, &upgrade_item_texture_list_04, 5u, 6u, 1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f, UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL };

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    { 0x1u, &upgrade_item_texture_list_04, 6u, 7u, 0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f, UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL },
    { 0x1u, &upgrade_item_texture_list_04, 7u, 8u, 0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f, UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL }
};

Float upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;

s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;

Float upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;

Float upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;

Float upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;

Float upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;

Float upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;

Float upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;

Uint32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;

Uint32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;

Uint32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;

Float upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;

Float upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;

s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;

Float upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;

Sint32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;

Sint32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;

Sint32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;

Sint32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;

Sint32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char pyramid_cave_2p_normal_chunk_bank_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char pyramid_cave_2p_normal_chunk_bank_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

#include "assets/stg54D/interaction_textures_part_02.inc"

#include "samt/core.h"
#include "common/upgrade_item_info.h"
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
extern char pyramid_cave_2p_scene_characters_02[17];
extern char pyramid_cave_2p_scene_characters_03[14];
extern char pyramid_cave_2p_scene_characters_04[18];
extern char pyramid_cave_2p_scene_characters_05[17];
extern char pyramid_cave_2p_scene_characters_06[21];
extern char pyramid_cave_2p_scene_characters_07[22];
extern char pyramid_cave_2p_scene_characters_08[19];
extern char pyramid_cave_2p_scene_characters_09[21];
extern char pyramid_cave_2p_scene_characters_10[17];
extern char pyramid_cave_2p_scene_characters_11[18];
extern char pyramid_cave_2p_scene_characters_12[16];
extern char pyramid_cave_2p_scene_characters_13[17];
extern char pyramid_cave_2p_scene_characters_14[14];
extern char pyramid_cave_2p_scene_characters_15[13];
extern char pyramid_cave_2p_scene_characters_16[13];
extern char pyramid_cave_2p_scene_characters_17[13];
extern char pyramid_cave_2p_scene_characters_18[14];
extern char pyramid_cave_2p_scene_characters_19[15];
extern char pyramid_cave_2p_scene_characters_20[16];
extern char pyramid_cave_2p_scene_characters_21[16];
extern char pyramid_cave_2p_scene_characters_22[17];
extern char pyramid_cave_2p_scene_characters_23[14];
extern char pyramid_cave_2p_scene_characters_24[15];
extern char pyramid_cave_2p_scene_characters_25[18];
extern char pyramid_cave_2p_scene_characters_26[19];
extern char pyramid_cave_2p_scene_characters_27[16];

char pyramid_cave_2p_scene_characters_02[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char pyramid_cave_2p_scene_characters_03[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char pyramid_cave_2p_scene_characters_04[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char pyramid_cave_2p_scene_characters_05[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char pyramid_cave_2p_scene_characters_06[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char pyramid_cave_2p_scene_characters_07[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char pyramid_cave_2p_scene_characters_08[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char pyramid_cave_2p_scene_characters_09[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char pyramid_cave_2p_scene_characters_10[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char pyramid_cave_2p_scene_characters_11[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char pyramid_cave_2p_scene_characters_12[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char pyramid_cave_2p_scene_characters_13[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char pyramid_cave_2p_scene_characters_14[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char pyramid_cave_2p_scene_characters_15[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char pyramid_cave_2p_scene_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char pyramid_cave_2p_scene_characters_17[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char pyramid_cave_2p_scene_characters_18[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char pyramid_cave_2p_scene_characters_19[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char pyramid_cave_2p_scene_characters_20[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char pyramid_cave_2p_scene_characters_21[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char pyramid_cave_2p_scene_characters_22[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char pyramid_cave_2p_scene_characters_23[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char pyramid_cave_2p_scene_characters_24[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char pyramid_cave_2p_scene_characters_25[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char pyramid_cave_2p_scene_characters_26[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char pyramid_cave_2p_scene_characters_27[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

void UpgradeItemDrawAnimatedSprite(task *);
void UpgradeItemEmitParticles(task *);
void UpgradeItemDrawOrbitingSprites(task *);
void UpgradeItemSparkleExec(task *);
void UpgradeItemRubberUnitDisp(task *);
void UpgradeItemRubberUnitExec(task *);
void UpgradeItemShoesDisp(task *);
void UpgradeItemShoesExec(task *);
void UpgradeItemDrawObjectWithTintedChild(task *);
void UpgradeItemDefaultExec(task *);

extern char pyramid_cave_2p_normal_chunk_bank_characters_01[];
extern char pyramid_cave_2p_normal_chunk_bank_characters_02[];

extern NJS_CNK_OBJECT pyramid_cave_2p_upgrade_chunk_continuation_object_01;
extern NJS_CNK_OBJECT pyramid_cave_2p_upgrade_chunk_continuation_object_02;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_02;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_06;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_05;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_07;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_08;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_10;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_11;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_12;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_13;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_15;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_17;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_16;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_18;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_20;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_21;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_22;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_03;
extern NJS_CNK_OBJECT pyramid_cave_2p_normal_chunk_bank_object_19;

UpgradeItemDefinition upgrade_item_resource_descriptor_04[] = {
    { 0, pyramid_cave_2p_normal_chunk_bank_characters_01, 0x00000010u, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &pyramid_cave_2p_upgrade_chunk_continuation_object_01, 0 },
    { 0, pyramid_cave_2p_normal_chunk_bank_characters_02, 0x00000001u, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &pyramid_cave_2p_upgrade_chunk_continuation_object_02, 0 },
    { 0, pyramid_cave_2p_scene_characters_02, 0x00000008u, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_02, 0 },
    { 1, pyramid_cave_2p_scene_characters_03, 0x00010000u, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &pyramid_cave_2p_normal_chunk_bank_object_06, 0 },
    { 1, pyramid_cave_2p_scene_characters_04, 0x00040000u, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_05, 0 },
    { 6, pyramid_cave_2p_scene_characters_05, 0x00000040u, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_07, 0 },
    { 6, pyramid_cave_2p_scene_characters_06, 0x00000080u, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_08, 0 },
    { 6, pyramid_cave_2p_scene_characters_07, 0x00000100u, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_10, 0 },
    { 7, pyramid_cave_2p_scene_characters_08, 0x00100000u, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_11, 0 },
    { 7, pyramid_cave_2p_scene_characters_09, 0x00800000u, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_12, 0 },
    { 7, pyramid_cave_2p_scene_characters_10, 0x00200000u, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_13, 0 },
    { 7, pyramid_cave_2p_scene_characters_11, 0x00400000u, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_15, 0 },
    { 4, pyramid_cave_2p_scene_characters_12, 0x00000400u, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_17, 0 },
    { 4, pyramid_cave_2p_scene_characters_13, 0x00001000u, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_16, 0 },
    { 4, pyramid_cave_2p_scene_characters_14, 0x00002000u, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_18, 0 },
    { 5, pyramid_cave_2p_scene_characters_15, 0x04000000u, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_20, 0 },
    { 5, pyramid_cave_2p_scene_characters_16, 0x02000000u, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_21, 0 },
    { 5, pyramid_cave_2p_scene_characters_17, 0x08000000u, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_22, 0 },
    { 0, pyramid_cave_2p_scene_characters_18, 0x00000020u, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, pyramid_cave_2p_scene_characters_19, 0x00080000u, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, pyramid_cave_2p_scene_characters_20, 0x00000200u, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, pyramid_cave_2p_scene_characters_21, 0x01000000u, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, pyramid_cave_2p_scene_characters_22, 0x00004000u, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, pyramid_cave_2p_scene_characters_23, 0x10000000u, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, pyramid_cave_2p_scene_characters_24, 0x00000002u, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, pyramid_cave_2p_scene_characters_25, 0x00000004u, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_03, 0 },
    { 4, pyramid_cave_2p_scene_characters_26, 0x00000800u, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &pyramid_cave_2p_normal_chunk_bank_object_19, 0 },
    { 1, pyramid_cave_2p_scene_characters_27, 0x00020000u, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

size_assert(upgrade_item_resource_descriptor_04, 28 * sizeof(UpgradeItemDefinition));

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] __attribute__((aligned(4))) = "ITEM_GET.ADX";
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;
