/** Aquatic Mine timed score triggers and upgrade pickups, including collection messages and effects. */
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
extern char shared_upgrade_item_model_archive_name_sikake_22_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_7[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 shared_upgrade_item_model_signed_halfwords_1[664];
extern CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char shared_upgrade_item_model_archive_name_sikake_22_64[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_7[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_7.inc"
    { shared_upgrade_item_model_texture_names_7_fields_0(shared_upgrade_item_model_archive_name_sikake_22_64) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(shared_upgrade_item_model_texture_names_7)
};

Sint16 shared_upgrade_item_model_signed_halfwords_1[664] = {
ASSET_shared_upgrade_item_model_signed_halfwords_1
};

CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_1 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream80_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream80_records_1, shared_upgrade_item_model_signed_halfwords_1)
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
extern char shared_upgrade_item_model_archive_name_sikake_24_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_8[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 shared_upgrade_item_model_signed_halfwords_2[26];
extern CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char shared_upgrade_item_model_archive_name_sikake_23_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_9[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 shared_upgrade_item_model_signed_halfwords_3[110];
extern CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char shared_upgrade_item_model_archive_name_sikake_24_64[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_8[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_8.inc"
    { shared_upgrade_item_model_texture_names_8_fields_0(shared_upgrade_item_model_archive_name_sikake_24_64) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(shared_upgrade_item_model_texture_names_8)
};

Sint16 shared_upgrade_item_model_signed_halfwords_2[26] = {
ASSET_shared_upgrade_item_model_signed_halfwords_2
};

CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_1 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream4_records_1, shared_upgrade_item_model_signed_halfwords_2)
};

char shared_upgrade_item_model_archive_name_sikake_23_64[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_9[1] = {
#include "assets/boss_bigbogyD/shared_upgrade_item_model_texture_names_9.inc"
    { shared_upgrade_item_model_texture_names_9_fields_0(shared_upgrade_item_model_archive_name_sikake_23_64) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/boss_bigbogyD/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(shared_upgrade_item_model_texture_names_9)
};

Sint16 shared_upgrade_item_model_signed_halfwords_3[110] = {
ASSET_shared_upgrade_item_model_signed_halfwords_3
};

CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_1 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream30_records_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/boss_bigbogyD/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream30_records_1, shared_upgrade_item_model_signed_halfwords_3)
};

#include "OBJECT/upgrade_item_uv_program.h"
extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;

/* Cannon's Core .data 0xB1B30: texture-coordinate program. */
UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords = {
ASSET_shared_uv_polygon_stream_signed_halfwords
};

#define MODEL_UV_POLYGON_KEYS ((Sint16 *)&shared_uv_polygon_stream_signed_halfwords)



#include "assets/stg57D/model_uv_polygon_stream.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"



#include <include/MAIN/chunk_texture_animation.h>
ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg57D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_1_model_polygon_list[354] = {
ASSET_metal_harbor_2p_normal_chunk_bank_01_model_polygon_commands
};
#undef MODEL_UV_POLYGON_KEYS

#include "assets/stg07D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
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

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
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

extern CnkNormalStream44 aquatic_mine_ninja_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_1;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_2_model_polygons[1993];
extern CnkNormalStream232 aquatic_mine_ninja_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_2;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_3_model_polygons[45];
extern CnkNormalStream7 aquatic_mine_ninja_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_3;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_4_model_polygons[183];
extern CnkNormalStream19 aquatic_mine_ninja_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_4;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_5_model_polygons[425];
extern CnkNormalStream39 aquatic_mine_ninja_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_5;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_6_model_polygons[45];
extern CnkNormalStream7 aquatic_mine_ninja_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_6;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_7_model_polygons[183];
extern CnkNormalStream19 aquatic_mine_ninja_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_7;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_8_model_polygons[1657];
extern CnkNormalStream190 aquatic_mine_ninja_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_8;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_9_model_polygons[763];
extern CnkNormalStream104 aquatic_mine_ninja_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_9;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_10_model_polygons[875];
extern CnkNormalStream111 aquatic_mine_ninja_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_10;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_11_model_polygons[127];
extern CnkNormalStream24 aquatic_mine_ninja_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_11;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_12_model_polygons[763];
extern CnkNormalStream98 aquatic_mine_ninja_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_12;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_13_model_polygons[887];
extern CnkNormalStream104 aquatic_mine_ninja_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_13;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_14_model_polygons[523];
extern CnkNormalStream77 aquatic_mine_ninja_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_14;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_15_model_polygons[617];
extern CnkNormalStream79 aquatic_mine_ninja_resources_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_15_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_15;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_16_model_polygons[169];
extern CnkNormalStream24 aquatic_mine_ninja_resources_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_16_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_16;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_17_model_polygons[1045];
extern CnkNormalStream130 aquatic_mine_ninja_resources_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_17_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_17;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 aquatic_mine_ninja_resources_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_18_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_18;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_19_model_polygons[257];
extern CnkNormalStream58 aquatic_mine_ninja_resources_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_19_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_19;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_20_model_polygons[215];
extern CnkNormalStream16 aquatic_mine_ninja_resources_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_20_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_20;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_21_model_polygons[187];
extern CnkNormalStream40 aquatic_mine_ninja_resources_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_21_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_21;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_22_model_polygons[261];
extern CnkNormalStream26 aquatic_mine_ninja_resources_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_22_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_22;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_23_model_polygons[1431];
extern CnkNormalStream224 aquatic_mine_ninja_resources_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_23_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_23;
extern Sint16 aquatic_mine_ninja_resources_chunk_object_24_model_polygons[1591];
extern CnkNormalStream260 aquatic_mine_ninja_resources_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_24_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_24;
extern char aquatic_mine_eff_melody00_label[13];
extern char aquatic_mine_eff_melody01_label[13];
extern char aquatic_mine_eff_melody02_label[13];
extern char aquatic_mine_eff_melody03_label[13];
extern char aquatic_mine_eff_melody04_label[13];
extern char aquatic_mine_eff_melody05_label[13];
extern char aquatic_mine_eff_onpu0_label[10];
extern char aquatic_mine_eff_onpu1_label[10];
extern NJS_TEXNAME aquatic_mine_ninja_resources_texture_names_1[8];
extern Sint16 aquatic_mine_ninja_resources_chunk_object_1_model_polygon_list[];

CnkNormalStream44 aquatic_mine_ninja_resources_chunk_object_1_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_1_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_1_model.inc"
    aquatic_mine_ninja_resources_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_1_model_vertices, aquatic_mine_ninja_resources_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_1.inc"
    aquatic_mine_ninja_resources_chunk_object_1_fields_0(&aquatic_mine_ninja_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_2_model_polygons[1993] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_2_model_polygons
};

CnkNormalStream232 aquatic_mine_ninja_resources_chunk_object_2_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_2_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_2_model.inc"
    aquatic_mine_ninja_resources_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_2_model_vertices, aquatic_mine_ninja_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_2.inc"
    aquatic_mine_ninja_resources_chunk_object_2_fields_0(&aquatic_mine_ninja_resources_chunk_object_2_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_3_model_polygons[45] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_3_model_polygons
};

CnkNormalStream7 aquatic_mine_ninja_resources_chunk_object_3_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_3_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_3_model.inc"
    aquatic_mine_ninja_resources_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_3_model_vertices, aquatic_mine_ninja_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_3.inc"
    aquatic_mine_ninja_resources_chunk_object_3_fields_0(&aquatic_mine_ninja_resources_chunk_object_3_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_4_model_polygons[183] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_4_model_polygons
};

CnkNormalStream19 aquatic_mine_ninja_resources_chunk_object_4_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_4_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_4_model.inc"
    aquatic_mine_ninja_resources_chunk_object_4_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_4_model_vertices, aquatic_mine_ninja_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_4.inc"
    aquatic_mine_ninja_resources_chunk_object_4_fields_0(&aquatic_mine_ninja_resources_chunk_object_4_model, &aquatic_mine_ninja_resources_chunk_object_3, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_5_model_polygons[425] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_5_model_polygons
};

CnkNormalStream39 aquatic_mine_ninja_resources_chunk_object_5_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_5_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_5_model.inc"
    aquatic_mine_ninja_resources_chunk_object_5_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_5_model_vertices, aquatic_mine_ninja_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_5 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_5.inc"
    aquatic_mine_ninja_resources_chunk_object_5_fields_0(&aquatic_mine_ninja_resources_chunk_object_5_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_6_model_polygons[45] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_6_model_polygons
};

CnkNormalStream7 aquatic_mine_ninja_resources_chunk_object_6_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_6_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_6_model.inc"
    aquatic_mine_ninja_resources_chunk_object_6_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_6_model_vertices, aquatic_mine_ninja_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_6 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_6.inc"
    aquatic_mine_ninja_resources_chunk_object_6_fields_0(&aquatic_mine_ninja_resources_chunk_object_6_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_7_model_polygons[183] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_7_model_polygons
};

CnkNormalStream19 aquatic_mine_ninja_resources_chunk_object_7_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_7_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_7_model.inc"
    aquatic_mine_ninja_resources_chunk_object_7_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_7_model_vertices, aquatic_mine_ninja_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_7 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_7.inc"
    aquatic_mine_ninja_resources_chunk_object_7_fields_0(&aquatic_mine_ninja_resources_chunk_object_7_model, &aquatic_mine_ninja_resources_chunk_object_6, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_8_model_polygons[1657] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_8_model_polygons
};

CnkNormalStream190 aquatic_mine_ninja_resources_chunk_object_8_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_8_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_8_model.inc"
    aquatic_mine_ninja_resources_chunk_object_8_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_8_model_vertices, aquatic_mine_ninja_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_8 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_8.inc"
    aquatic_mine_ninja_resources_chunk_object_8_fields_0(&aquatic_mine_ninja_resources_chunk_object_8_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_9_model_polygons[763] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_9_model_polygons
};

CnkNormalStream104 aquatic_mine_ninja_resources_chunk_object_9_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_9_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_9_model.inc"
    aquatic_mine_ninja_resources_chunk_object_9_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_9_model_vertices, aquatic_mine_ninja_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_9 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_9.inc"
    aquatic_mine_ninja_resources_chunk_object_9_fields_0(&aquatic_mine_ninja_resources_chunk_object_9_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_10_model_polygons[875] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_10_model_polygons
};

CnkNormalStream111 aquatic_mine_ninja_resources_chunk_object_10_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_10_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_10_model.inc"
    aquatic_mine_ninja_resources_chunk_object_10_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_10_model_vertices, aquatic_mine_ninja_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_10 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_10.inc"
    aquatic_mine_ninja_resources_chunk_object_10_fields_0(&aquatic_mine_ninja_resources_chunk_object_10_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_11_model_polygons[127] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_11_model_polygons
};

CnkNormalStream24 aquatic_mine_ninja_resources_chunk_object_11_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_11_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_11_model.inc"
    aquatic_mine_ninja_resources_chunk_object_11_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_11_model_vertices, aquatic_mine_ninja_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_11 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_11.inc"
    aquatic_mine_ninja_resources_chunk_object_11_fields_0(&aquatic_mine_ninja_resources_chunk_object_11_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_12_model_polygons[763] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_12_model_polygons
};

CnkNormalStream98 aquatic_mine_ninja_resources_chunk_object_12_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_12_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_12_model.inc"
    aquatic_mine_ninja_resources_chunk_object_12_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_12_model_vertices, aquatic_mine_ninja_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_12 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_12.inc"
    aquatic_mine_ninja_resources_chunk_object_12_fields_0(&aquatic_mine_ninja_resources_chunk_object_12_model, &aquatic_mine_ninja_resources_chunk_object_11, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_13_model_polygons[887] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_13_model_polygons
};

CnkNormalStream104 aquatic_mine_ninja_resources_chunk_object_13_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_13_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_13_model.inc"
    aquatic_mine_ninja_resources_chunk_object_13_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_13_model_vertices, aquatic_mine_ninja_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_13 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_13.inc"
    aquatic_mine_ninja_resources_chunk_object_13_fields_0(&aquatic_mine_ninja_resources_chunk_object_13_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_14_model_polygons[523] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_14_model_polygons
};

CnkNormalStream77 aquatic_mine_ninja_resources_chunk_object_14_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_14_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_14_model.inc"
    aquatic_mine_ninja_resources_chunk_object_14_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_14_model_vertices, aquatic_mine_ninja_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_14 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_14.inc"
    aquatic_mine_ninja_resources_chunk_object_14_fields_0(&aquatic_mine_ninja_resources_chunk_object_14_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_15_model_polygons[617] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_15_model_polygons
};

CnkNormalStream79 aquatic_mine_ninja_resources_chunk_object_15_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_15_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_15_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_15_model.inc"
    aquatic_mine_ninja_resources_chunk_object_15_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_15_model_vertices, aquatic_mine_ninja_resources_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_15 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_15.inc"
    aquatic_mine_ninja_resources_chunk_object_15_fields_0(&aquatic_mine_ninja_resources_chunk_object_15_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_16_model_polygons[169] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_16_model_polygons
};

CnkNormalStream24 aquatic_mine_ninja_resources_chunk_object_16_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_16_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_16_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_16_model.inc"
    aquatic_mine_ninja_resources_chunk_object_16_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_16_model_vertices, aquatic_mine_ninja_resources_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_16 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_16.inc"
    aquatic_mine_ninja_resources_chunk_object_16_fields_0(&aquatic_mine_ninja_resources_chunk_object_16_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_17_model_polygons[1045] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_17_model_polygons
};

CnkNormalStream130 aquatic_mine_ninja_resources_chunk_object_17_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_17_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_17_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_17_model.inc"
    aquatic_mine_ninja_resources_chunk_object_17_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_17_model_vertices, aquatic_mine_ninja_resources_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_17 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_17.inc"
    aquatic_mine_ninja_resources_chunk_object_17_fields_0(&aquatic_mine_ninja_resources_chunk_object_17_model, &aquatic_mine_ninja_resources_chunk_object_16, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_18_model_polygons[990] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_18_model_polygons
};

CnkNormalStream84 aquatic_mine_ninja_resources_chunk_object_18_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_18_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_18_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_18_model.inc"
    aquatic_mine_ninja_resources_chunk_object_18_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_18_model_vertices, aquatic_mine_ninja_resources_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_18 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_18.inc"
    aquatic_mine_ninja_resources_chunk_object_18_fields_0(&aquatic_mine_ninja_resources_chunk_object_18_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_19_model_polygons[257] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_19_model_polygons
};

CnkNormalStream58 aquatic_mine_ninja_resources_chunk_object_19_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_19_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_19_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_19_model.inc"
    aquatic_mine_ninja_resources_chunk_object_19_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_19_model_vertices, aquatic_mine_ninja_resources_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_19 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_19.inc"
    aquatic_mine_ninja_resources_chunk_object_19_fields_0(&aquatic_mine_ninja_resources_chunk_object_19_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_20_model_polygons[215] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_20_model_polygons
};

CnkNormalStream16 aquatic_mine_ninja_resources_chunk_object_20_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_20_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_20_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_20_model.inc"
    aquatic_mine_ninja_resources_chunk_object_20_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_20_model_vertices, aquatic_mine_ninja_resources_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_20 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_20.inc"
    aquatic_mine_ninja_resources_chunk_object_20_fields_0(&aquatic_mine_ninja_resources_chunk_object_20_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_21_model_polygons[187] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_21_model_polygons
};

CnkNormalStream40 aquatic_mine_ninja_resources_chunk_object_21_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_21_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_21_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_21_model.inc"
    aquatic_mine_ninja_resources_chunk_object_21_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_21_model_vertices, aquatic_mine_ninja_resources_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_21 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_21.inc"
    aquatic_mine_ninja_resources_chunk_object_21_fields_0(&aquatic_mine_ninja_resources_chunk_object_21_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_22_model_polygons[261] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_22_model_polygons
};

CnkNormalStream26 aquatic_mine_ninja_resources_chunk_object_22_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_22_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_22_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_22_model.inc"
    aquatic_mine_ninja_resources_chunk_object_22_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_22_model_vertices, aquatic_mine_ninja_resources_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_22 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_22.inc"
    aquatic_mine_ninja_resources_chunk_object_22_fields_0(&aquatic_mine_ninja_resources_chunk_object_22_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_23_model_polygons[1431] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_23_model_polygons
};

CnkNormalStream224 aquatic_mine_ninja_resources_chunk_object_23_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_23_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_23_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_23_model.inc"
    aquatic_mine_ninja_resources_chunk_object_23_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_23_model_vertices, aquatic_mine_ninja_resources_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_23 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_23.inc"
    aquatic_mine_ninja_resources_chunk_object_23_fields_0(&aquatic_mine_ninja_resources_chunk_object_23_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_24_model_polygons[1591] = {
ASSET_aquatic_mine_ninja_resources_chunk_object_24_model_polygons
};

CnkNormalStream260 aquatic_mine_ninja_resources_chunk_object_24_model_vertices = {
ASSET_aquatic_mine_ninja_resources_chunk_object_24_model_vertices
};

NJS_CNK_MODEL aquatic_mine_ninja_resources_chunk_object_24_model = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_24_model.inc"
    aquatic_mine_ninja_resources_chunk_object_24_model_fields_0((Sint32*)&aquatic_mine_ninja_resources_chunk_object_24_model_vertices, aquatic_mine_ninja_resources_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_ninja_resources_chunk_object_24 = {
#include "assets/stg07D/aquatic_mine_ninja_resources_chunk_object_24.inc"
    aquatic_mine_ninja_resources_chunk_object_24_fields_0(&aquatic_mine_ninja_resources_chunk_object_24_model, NULL, NULL)
};

char aquatic_mine_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char aquatic_mine_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char aquatic_mine_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char aquatic_mine_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char aquatic_mine_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char aquatic_mine_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char aquatic_mine_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char aquatic_mine_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME aquatic_mine_ninja_resources_texture_names_1[8] = {
#include "assets/stg07D/aquatic_mine_ninja_resources_texture_names_1.inc"
    { aquatic_mine_ninja_resources_texture_names_1_fields_0(aquatic_mine_eff_melody00_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_1(aquatic_mine_eff_melody01_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_2(aquatic_mine_eff_melody02_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_3(aquatic_mine_eff_melody03_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_4(aquatic_mine_eff_melody04_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_5(aquatic_mine_eff_melody05_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_6(aquatic_mine_eff_onpu0_label) },
    { aquatic_mine_ninja_resources_texture_names_1_fields_7(aquatic_mine_eff_onpu1_label) },
};

#include <common/upgrade_item_info.h>
#include <MAIN/player_state_api.h>
#include <MAIN/particle_emitters_local.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
struct GC_FLOAT_PHASE_PARTICLE;
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* GameCube upgrade-item effects. Unknown bytes describe existing external
 * records; none of these views allocates replacement storage. */
typedef AL_PARTICLE_GC UpgradeItemParticle;
typedef AL_PARTICLE_GC_DESCRIPTOR UpgradeItemParticleDescriptor;
typedef struct {
    s32 opaqueWordBeforeInfo;
    s32 opaqueWordBeforeInfo2;
    UpgradeItemDefinition *info;
    NJS_TEXLIST *texture;
    task *message;
} UpgradeItemTaskWork;
typedef struct {
    u8 opaqueValuesBeforeSonicTexture[0x394];
    NJS_TEXLIST *sonic_texture;
    u8 opaqueValuesBeforeKnucklesTexture[0x58];
    NJS_TEXLIST *knuckles_texture;
    u8 opaqueValuesBeforeWalkerTexture[0x54];
    NJS_TEXLIST *walker_texture;
} UpgradeItemCharacterTextures;
typedef camcontwk UpgradeItemCameraControl;
#define F002_ASSERT(name, expr) typedef char F002_check_##name[(expr) ? 1 : -1]
F002_ASSERT(particle_size, sizeof(UpgradeItemParticle) == 0x40);
F002_ASSERT(particle_position, OFFSET_OF(UpgradeItemParticle, position) == 8);
F002_ASSERT(particle_velocity, OFFSET_OF(UpgradeItemParticle, velocity) == 0x20);
F002_ASSERT(pool_size, sizeof(UpgradeItemParticleDescriptor) == 0x38);
F002_ASSERT(pool_growth, OFFSET_OF(UpgradeItemParticleDescriptor, growth) == 0x1C);
F002_ASSERT(work_size, sizeof(UpgradeItemTaskWork) == 0x14);
F002_ASSERT(work_message, OFFSET_OF(UpgradeItemTaskWork, message) == 0x10);
F002_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
F002_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
F002_ASSERT(character_texture1, OFFSET_OF(UpgradeItemCharacterTextures, knuckles_texture) == 0x3F0);
F002_ASSERT(character_texture2, OFFSET_OF(UpgradeItemCharacterTextures, walker_texture) == 0x448);
F002_ASSERT(player_equipment, OFFSET_OF(playerwk, equipment) == 0x24);
F002_ASSERT(player_eyes_height, OFFSET_OF(playerwk, p.eyes_height) == 0x13C);
F002_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
F002_ASSERT(camera_angle, OFFSET_OF(UpgradeItemCameraControl, ang) == 0x18);
F002_ASSERT(camera_position, OFFSET_OF(UpgradeItemCameraControl, tgt) == 0x30);
F002_ASSERT(camera_distance, OFFSET_OF(UpgradeItemCameraControl, dist) == 0x3C);
#undef F002_ASSERT

extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_05;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC upgrade_item_bytes;
extern CCL_INFO upgrade_item_collision_shapes;
extern UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01, upgrade_item_resource_descriptor_02, upgrade_item_resource_descriptor_03[];
extern f32 upgrade_item_animated_billboard_size;
extern f32 upgrade_item_pickup_glow_y_offset;
extern f32 upgrade_item_particle_velocity_jitter;
extern f32 upgrade_item_slow_growing_particle_initial_size;
extern f32 upgrade_item_fast_growing_particle_initial_size;
extern f32 upgrade_item_indexed_particle_initial_size;
extern f32 upgrade_item_slow_growing_particle_base_y_velocity;
extern s32 upgrade_item_animated_billboard_color;
extern u32 upgrade_item_slow_growing_particle_interval;
extern u32 upgrade_item_fast_growing_particle_interval;
extern u32 upgrade_item_indexed_particle_interval;
extern f32 upgrade_item_orbit_center_billboard_size;
extern f32 upgrade_item_orbiting_billboard_size;
extern f32 upgrade_item_sprite_orbit_radius_z;
extern s32 upgrade_item_orbit_center_billboard_color;
extern s32 upgrade_item_orbiting_sprite_count;
extern s32 upgrade_item_sprite_orbit_pitch_rate;
extern s32 upgrade_item_sprite_orbit_yaw_rate;
extern s32 upgrade_item_sprite_orbit_pitch_spacing;
extern s32 upgrade_item_sprite_orbit_yaw_spacing;
extern s32 upgrade_item_signed_word_state_01;
extern s32 upgrade_item_signed_word_state_02;
extern UpgradeItemCameraControl easySetCameraControls[4];


extern u32 InterpolatePackedColors(u32, u32, f32);
/* Preserve the defining MAIN/late_draw.c and MAIN/late_model_draw_local.h
 * contract: const position, packed color/flags, then floating dimensions. */
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
extern const s32 *GetStageUpgradeMessageTable(void);
extern struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
extern void __njColorBlendingMode(s32, s32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern s32 CheckRangeOut(task *);
extern task *CCL_IsHitPlayer(task *);
extern s32 GetPlayerCharacter(s32);
extern u8 GetSaveSequenceFlag(s32);
extern void SetSaveSequenceFlag(s32);

extern task *CreateOwnedMessageWindow(s32,const char *,s32,s32,task **);


extern void BGM_QueueTrack(void *);
extern void BGM_ApplyRequestedTrack(void);
extern void PushCameraTaskMode(s32, s32);
extern void SetCameraAdjustMode(s32, s32, s32);
extern void ClearCameraTaskLevel(s32, s32);
extern s32 GetActiveCameraTaskLevel(s32);
extern void DisableStagePauseInput(void);
extern void EnableStagePauseInput(void);
extern void DisablePlayerPadRead(s32);
extern void EnablePlayerPadRead(s32);
extern void StopStageTimer(void);
extern void ResumeStageTimer(void);
extern void SaveEquipmentToCard(void);
extern void gjSetModelDrawPass(s32);
extern void gjSetRenderControlMask(s32, s32);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OffControl3D(u32);
extern void OnControl3D(u32);
extern void constant_material_set(f32, f32, f32, f32);

void UpgradeItemDestroy(task *);
void UpgradeItemExecute(task *);
void UpgradeItemDisplay(task *);
void UpgradeItemDisplaySorted(task *);

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg07D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(aquatic_mine_ninja_resources_texture_names_1)
};

char aquatic_mine_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";

char aquatic_mine_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";

char aquatic_mine_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";

char aquatic_mine_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";

char aquatic_mine_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";

char aquatic_mine_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";

char aquatic_mine_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";

char aquatic_mine_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";

char aquatic_mine_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";

char aquatic_mine_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";

char aquatic_mine_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";

char aquatic_mine_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";

char aquatic_mine_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";

char aquatic_mine_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";

char aquatic_mine_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";

char aquatic_mine_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME aquatic_mine_ninja_resources_texture_names_2[16] = {
#include "assets/stg07D/aquatic_mine_ninja_resources_texture_names_2.inc"
    { aquatic_mine_ninja_resources_texture_names_2_fields_0(aquatic_mine_thhikari01_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_1(aquatic_mine_thhikari02_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_2(aquatic_mine_thhikari03_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_3(aquatic_mine_thhikari04_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_4(aquatic_mine_thhikari05_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_5(aquatic_mine_thhikari06_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_6(aquatic_mine_thhikari07_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_7(aquatic_mine_thhikari08_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_8(aquatic_mine_thtsubu01_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_9(aquatic_mine_thtsubu02_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_10(aquatic_mine_thtsubu03_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_11(aquatic_mine_thtsubu04_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_12(aquatic_mine_thtsubu05_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_13(aquatic_mine_thtsubu06_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_14(aquatic_mine_thtsubu07_label_2) },
    { aquatic_mine_ninja_resources_texture_names_2_fields_15(aquatic_mine_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg07D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(aquatic_mine_ninja_resources_texture_names_2)
};

NJS_TEXLIST *aquatic_mine_ninja_resources_texture_lists[4] = {
#include "assets/stg07D/aquatic_mine_ninja_resources_texture_lists.inc"
    aquatic_mine_ninja_resources_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
    {
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
},
    {
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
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

char aquatic_mine_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char aquatic_mine_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char aquatic_mine_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char aquatic_mine_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char aquatic_mine_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char aquatic_mine_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char aquatic_mine_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char aquatic_mine_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char aquatic_mine_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char aquatic_mine_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char aquatic_mine_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char aquatic_mine_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char aquatic_mine_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char aquatic_mine_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char aquatic_mine_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char aquatic_mine_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char aquatic_mine_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char aquatic_mine_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char aquatic_mine_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char aquatic_mine_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char aquatic_mine_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char aquatic_mine_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char aquatic_mine_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char aquatic_mine_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char aquatic_mine_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char aquatic_mine_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char aquatic_mine_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char aquatic_mine_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, aquatic_mine_sonic_rubberunit_text, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &aquatic_mine_ninja_resources_chunk_object_1, 0 },
    { 0, aquatic_mine_sonic_shoes_text, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &aquatic_mine_ninja_resources_chunk_object_2, 0 },
    { 0, aquatic_mine_sonic_flamering_text, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_4, 0 },
    { 1, aquatic_mine_shadow_shoes_text, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &aquatic_mine_ninja_resources_chunk_object_8, 0 },
    { 1, aquatic_mine_shadow_flamering_text, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_7, 0 },
    { 6, aquatic_mine_twalker_booster_text, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_9, 0 },
    { 6, aquatic_mine_twalker_hypercannon_text, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_10, 0 },
    { 6, aquatic_mine_twalker_lazerbalster_text, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_12, 0 },
    { 7, aquatic_mine_ewalker_jetengine_text, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_13, 0 },
    { 7, aquatic_mine_ewalker_extrashield_text, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_14, 0 },
    { 7, aquatic_mine_ewalker_bazooka_text, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_15, 0 },
    { 7, aquatic_mine_ewalker_powergun_text, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_17, 0 },
    { 4, aquatic_mine_knuckles_claws_text, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_19, 0 },
    { 4, aquatic_mine_knuckles_groves_text, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_18, 0 },
    { 4, aquatic_mine_knuckles_air_text, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_20, 0 },
    { 5, aquatic_mine_rouge_scope_text, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_22, 0 },
    { 5, aquatic_mine_rouge_nails_text, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_23, 0 },
    { 5, aquatic_mine_rouge_boots_text, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_24, 0 },
    { 0, aquatic_mine_sonic_melody_text, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, aquatic_mine_shadow_melody_text, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, aquatic_mine_twalker_melody_text, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, aquatic_mine_ewalker_melody_text, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, aquatic_mine_knuckles_melody_text, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, aquatic_mine_rouge_melody_text, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, aquatic_mine_sonic_sparkle_text, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, aquatic_mine_sonic_magicwrist_text, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_5, 0 },
    { 4, aquatic_mine_knuckles_sunglass_text, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &aquatic_mine_ninja_resources_chunk_object_21, 0 },
    { 1, aquatic_mine_shadow_sparkle_text, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;

u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";

f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;

u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;

u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO aquatic_mine_ninja_resources_collision_shapes[2] = {
ASSET_aquatic_mine_ninja_resources_collision_shapes
};

#include "assets/stg07D/checkpoint_actions.inc"

#include "sa2b_types.h"

/* The trigger clamps the action index to the table's eleven entries. */
s16 aquatic_mine_trigger_actions[11] = {
ASSET_aquatic_mine_trigger_actions
};
s8 aquatic_mine_trigger_active = -1;

#include <stddef.h>
#define PICKUP_WORK(t) ((UpgradeItemTaskWork *)(t)->mwp)
size_assert(UpgradeItemParticle,0x40);
size_assert(UpgradeItemParticleDescriptor,0x38);
size_assert(UpgradeItemCameraControl,0x40);
size_assert(UpgradeItemDefinition,0x24);
size_assert(UpgradeItemTaskWork,0x14);
static_assert(offsetof(UpgradeItemParticle,angle)==0);
static_assert(offsetof(UpgradeItemParticle,size)==4);
static_assert(offsetof(UpgradeItemParticle,position)==8);
static_assert(offsetof(UpgradeItemParticle,color)==0x14);
static_assert(offsetof(UpgradeItemParticle,velocity)==0x20);
static_assert(offsetof(UpgradeItemDefinition,character)==0);
static_assert(offsetof(UpgradeItemDefinition,equipment)==8);
static_assert(offsetof(UpgradeItemDefinition,save_flag)==0xC);
static_assert(offsetof(UpgradeItemDefinition,display)==0x14);
static_assert(offsetof(UpgradeItemDefinition,execute)==0x18);
static_assert(offsetof(UpgradeItemTaskWork,info)==8);
static_assert(offsetof(UpgradeItemTaskWork,texture)==0xC);
static_assert(offsetof(UpgradeItemTaskWork,message)==0x10);
static_assert(sizeof(easySetCameraControls)==0x100);
static_assert(offsetof(UpgradeItemParticle,animationFrame)==0x18);
static_assert(offsetof(UpgradeItemParticle,tilt)==0x1C);
static_assert(offsetof(UpgradeItemParticle,angularVelocity)==0x2C);
static_assert(offsetof(UpgradeItemParticleDescriptor,frameCount)==0xC);
static_assert(offsetof(UpgradeItemParticleDescriptor,frameSpeed)==0x10);
static_assert(offsetof(UpgradeItemParticleDescriptor,drag)==0x14);
static_assert(offsetof(UpgradeItemParticleDescriptor,gravity)==0x18);
static_assert(offsetof(UpgradeItemParticleDescriptor,growth)==0x1C);
static_assert(offsetof(UpgradeItemDefinition,object)==0x1C);
static_assert(offsetof(UpgradeItemCameraControl,tgtmode)==0);
static_assert(offsetof(UpgradeItemCameraControl,colflag)==4);
static_assert(offsetof(UpgradeItemCameraControl,timer)==8);
static_assert(offsetof(UpgradeItemCameraControl,ang)==0x18);
static_assert(offsetof(UpgradeItemCameraControl,tgt)==0x30);
static_assert(offsetof(UpgradeItemCameraControl,dist)==0x3C);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);

/* Upgrade pickup effects, item acquisition and particle rendering. Borrowed D bodies are adapted to the maintained particle and camera types. */
UpgradeItemParticle *CreateSlowGrowingUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_01);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = (s32)(182.04444885253906f * ((3.0f * (0.000030517578125f * rand())) - 1.5f));
    }
    return p;
}

// Give the particle a random initial angle, tilt and spin.
UpgradeItemParticle *CreateFastGrowingUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_02);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = (s32)(182.04444885253906f * ((3.0f * (0.000030517578125f * rand())) - 1.5f));
    }
    return p;
}

// Choose the pool by kind and give the particle a random orientation with no spin.
UpgradeItemParticle *CreateIndexedUpgradeItemParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, s32 kind)
{
    UpgradeItemParticle *p = late_AllocParticle(&upgrade_item_resource_descriptor_03[kind]);
    if (p != NULL) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (s32)(182.04444885253906f * (360.0f * (0.000030517578125f * rand())));
        p->tilt = (s32)(182.04444885253906f * (20.0f * (0.000030517578125f * rand()))) + 0x4000;
        p->angularVelocity = 0;
    }
    return p;
}

// Apply drag and gravity, then fade the particle once its animation reaches the last frame.
s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *pool, UpgradeItemParticle *p)
/** Lets upgrade sparkles drift and fade after reaching the last animation frame. */
{
    f32 next_frame;
    u32 alpha;
    p->angle += p->angularVelocity;
    p->size += pool->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= pool->drag;
    p->velocity.y = pool->gravity + p->velocity.y * pool->drag;
    p->velocity.z *= pool->drag;
    next_frame = p->animationFrame + pool->frameSpeed;
    if ((u32)(s16)next_frame >= pool->frameCount) {
        alpha = p->color >> 24;
        if (alpha < 10 || p->size < 0.0f) {
            return 0;
        }
        p->color = (p->color & 0xFFFFFF) | ((alpha - 2) << 24);
        return (s32)(u32)pool;
    }
    p->animationFrame = next_frame;
    return (s32)(u32)pool;
}

// Bob and rotate the four-frame billboard with fog disabled.
void UpgradeItemDrawAnimatedSprite(task *tp)
// stack padding
{
    u8 stack_pad[8]; // stack padding
    NJS_POINT3 position;
    if (upgrade_item_texture_list_04.textures[0].texaddr != 0) {
        position.x = 0.0f;
        position.y = upgrade_item_pickup_glow_y_offset + 1.5f * njSin(sa2GameState.stageFrameCount << 8);
        position.z = 0.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njSetTexture(&upgrade_item_texture_list_04);
        late_DrawTexturedBillboard(&position, (sa2GameState.stageFrameCount / 3) & 3, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_animated_billboard_size, upgrade_item_animated_billboard_size, upgrade_item_animated_billboard_color, 1, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

// Pack random RGB channels with opacity between 70 percent and full.
u32 UpgradeParticleRandomColor(void)
{
    f32 red = 0.000030517578125f * rand();
    f32 green = 0.000030517578125f * rand();
    f32 blue = 0.000030517578125f * rand();
    f32 alpha = 0.7f + 0.3f * (0.000030517578125f * rand());
    u32 color = (s32)(255.0f * alpha);
    color = (color << 8) | (s32)(255.0f * red);
    color = (color << 8) | (s32)(255.0f * green);
    return (color << 8) | (s32)(255.0f * blue);
}


void UpgradeItemEmitParticles(task *tp) {
    f32 randomY;
    taskwk *w = tp->twp;
    union { NJS_POINT3 point;
    f32 axis[3]; } p, v;
    struct SpawnedPickupParticle { AL_PARTICLE_GC *particle; } spawned;
    s32 type;
    if (!upgrade_item_texture_list_04.textures[0].texaddr) return;
    if (!(sa2GameState.stageFrameCount % upgrade_item_slow_growing_particle_interval)) {
        p.point.x = w->pos.x;
        p.point.y = (w->pos.y + upgrade_item_pickup_glow_y_offset) + (1.5f) * njSin(sa2GameState.stageFrameCount << 8);
        p.point.z = w->pos.z;
        v.point.x = upgrade_item_particle_velocity_jitter * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        randomY = (3.0517578125e-05f) * (f32)rand() - (0.20000000298023224f);
        randomY = upgrade_item_particle_velocity_jitter * randomY;
        randomY = (0.5f) * randomY;
        v.point.y = upgrade_item_slow_growing_particle_base_y_velocity + randomY;
        v.point.z = upgrade_item_particle_velocity_jitter * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        { f32 *dst = p.axis;
        f32 *src = v.axis;
        *dst++ += *src++;
        *dst++ += *src++;
        *dst += *src; } CreateSlowGrowingUpgradeItemParticle(&p.point, &v.point, upgrade_item_slow_growing_particle_initial_size);
    }
    if (!(sa2GameState.stageFrameCount % upgrade_item_fast_growing_particle_interval)) {
        p.point.x = w->pos.x;
        p.point.y = (w->pos.y + upgrade_item_pickup_glow_y_offset) + (3.0f) * njSin(sa2GameState.stageFrameCount << 7);
        p.point.z = w->pos.z;
        v.point.x = upgrade_item_particle_velocity_jitter * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        v.point.y = 0.01f + 0.1f * (upgrade_item_particle_velocity_jitter * (0.000030517578125f * (f32)rand() - 0.5f));
        v.point.z = upgrade_item_particle_velocity_jitter * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        CreateFastGrowingUpgradeItemParticle(&p.point, &v.point, upgrade_item_fast_growing_particle_initial_size);
    }
    if (!(sa2GameState.stageFrameCount % upgrade_item_indexed_particle_interval)) {
        type = (s32)((100.0f) * ((3.0517578125e-05f) * (f32)rand())) % 2;
        p.point.x = w->pos.x;
        p.point.y = (w->pos.y + upgrade_item_pickup_glow_y_offset) + (3.0f) * njSin(sa2GameState.stageFrameCount << 7);
        p.point.z = w->pos.z;
        v.point.x = (0.3499999940395355f) * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        { f32 midpoint;
        randomY = (3.0517578125e-05f) * (f32)rand() - (midpoint = (0.5f));
        randomY = upgrade_item_particle_velocity_jitter * randomY;
        randomY = midpoint * randomY;
        v.point.y = (0.014999999664723873f) + randomY; }
        v.point.z = (0.3499999940395355f) * ((3.0517578125e-05f) * (f32)rand() - (0.5f));
        spawned.particle = CreateIndexedUpgradeItemParticle(&p.point, &v.point, upgrade_item_indexed_particle_initial_size, type);
        if (spawned.particle) spawned.particle->color = UpgradeParticleRandomColor();
    }
}
// Draw an animated center billboard and orbiting sprites with pulsing opacity.
void UpgradeItemDrawOrbitingSprites(task *tp)
{
    NJS_POINT3 position;
    NJS_VECTOR radius;
    NJS_POINT3 points[20];
    u32 colors[20];
    s32 i;
    s32 angle_x;
    s32 angle_y;
    if (upgrade_item_texture_list_05.textures[0].texaddr != 0) {
        position.x = 0.0f;
        position.y = 20.0f + njSin(sa2GameState.stageFrameCount * 0xE0);
        position.z = 0.0f;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njSetTexture(&upgrade_item_texture_list_05);
        late_DrawTexturedBillboard(&position, (sa2GameState.stageFrameCount / 3) & 7, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_orbit_center_billboard_size, upgrade_item_orbit_center_billboard_size, upgrade_item_orbit_center_billboard_color, 1, 0.0f, 0.0f);
        radius.x = 0.0f;
        radius.y = 0.0f;
        radius.z = upgrade_item_sprite_orbit_radius_z;
        njPushMatrixEx();
        for (i = 0; i < upgrade_item_orbiting_sprite_count; ++i) {
            u32 colorAngle = i * 0xCCC + sa2GameState.stageFrameCount * 0x650;
            colors[i] = InterpolatePackedColors(0x50FFFFFF, 0xFFFFFFFF,
                0.5f * (1.0f + njSin(colorAngle)));
            angle_x = upgrade_item_sprite_orbit_pitch_spacing * i + sa2GameState.stageFrameCount * (upgrade_item_sprite_orbit_pitch_rate + upgrade_item_signed_word_state_01 * i);
            angle_y = upgrade_item_sprite_orbit_yaw_spacing * i + sa2GameState.stageFrameCount * (upgrade_item_sprite_orbit_yaw_rate + upgrade_item_signed_word_state_02 * i);
            if (i & 1) angle_x = -angle_x;
            if (i & 2) angle_y = -angle_y;
            njUnitMatrix(NULL);
            njRotateX(NULL, angle_x);
            njRotateY(NULL, angle_y);
            njCalcPoint(NULL, &radius, &points[i]);
            points[i].y += 20.0f;
        }
        njPopMatrixEx();
        for (i = 0; i < upgrade_item_orbiting_sprite_count; ++i) {
            late_DrawTexturedBillboard(&points[i], (((sa2GameState.stageFrameCount / 3) + i) & 7) + 8, 0x4000, sa2GameState.stageFrameCount << 7, upgrade_item_orbiting_billboard_size, upgrade_item_orbiting_billboard_size, colors[i], 1, 0.0f, 0.0f);
        }
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}


void UpgradeItemSparkleExec(task *tp)
{
    /* Original retains this otherwise empty texture-availability check. */
    if (upgrade_item_texture_list_05.textures[0].texaddr == 0) return;
}
// Bob and rotate the rubber unit using the current character textures.
void UpgradeItemRubberUnitDisp(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    if (texture != NULL) {
        njTranslate(NULL, 0.0f, 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x1D0)), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njCnkDrawDirectObject(((UpgradeItemTaskWork *)tp->mwp)->info->object);
    }
}


void UpgradeItemRubberUnitExec(task *tp)
{
}
// Bob and rotate the shoes using the current character textures.
void UpgradeItemShoesDisp(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    if (texture != NULL) {
        njTranslate(NULL, 0.0f, 1.0f + njSin(sa2GameState.stageFrameCount * 0x120), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njCnkDrawDirectObject(((UpgradeItemTaskWork *)tp->mwp)->info->object);
    }
}


void UpgradeItemShoesExec(task *tp)
{
}
// Draw the rotating upgrade model and pulse the opacity of its child model.
void UpgradeItemDrawObjectWithTintedChild(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    NJS_TEXLIST *texture = work->texture;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *child;
    if (texture != NULL) {
        object = work->info->object;
        njTranslate(NULL, 0.0f, 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x1D0)), 0.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * 0x180);
        njSetTexture(texture);
        njTranslateEx(&object->pos);
        njRotateEx(&object->ang, 0);
        njCnkDrawDirectModel(object->model);
        child = object->child;
        if (child != NULL) {
            njPushMatrixEx();
            njTranslateEx(&child->pos);
            njRotateEx(&child->ang, 0);
            DrawChunkWithReplacedColors(child->model, InterpolatePackedColors(0x30FFFFFF, 0xFFFFFFFF,
                                        0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x500))));
            njPopMatrixEx();
        }
    }
}


void UpgradeItemDefaultExec(task *tp)
{
}

NJS_TEXLIST *UpgradeItemGetCharacterTextures(s32 player, s32 character)
{
    if (character == GetPlayerCharacter(player)) {
        switch (character) {
        case PLNO_SONIC: case PLNO_SHADOW: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->sonic_texture;
        case PLNO_TAILS_WALKER: case PLNO_EGG_WALKER: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->walker_texture;
        case PLNO_KNUCKLES: case PLNO_ROUGE: return ((UpgradeItemCharacterTextures *)playertp[player]->awp)->knuckles_texture;
        }
    }
    return NULL;
}

// Select the upgrade by placement index and start saved upgrades in mode 2.
void ObjectLevelUpItem(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)syCalloc(1, sizeof(UpgradeItemTaskWork));
        if (tp->mwp != NULL) {
            tp->disp = UpgradeItemDisplay;
            tp->disp_sort = UpgradeItemDisplaySorted;
            tp->exec = UpgradeItemExecute;
            tp->dest = UpgradeItemDestroy;
            twp->mode = 0;
            twp->smode = (s8)((u8)(s32)twp->scl.x % 28);
            ((UpgradeItemTaskWork *)tp->mwp)->info = &upgrade_item_resource_descriptor_04[twp->smode];
            ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(0, ((UpgradeItemTaskWork *)tp->mwp)->info->character);
            if (((UpgradeItemTaskWork *)tp->mwp)->texture == NULL) {
                ((UpgradeItemTaskWork *)tp->mwp)->texture = UpgradeItemGetCharacterTextures(1, ((UpgradeItemTaskWork *)tp->mwp)->info->character);
            }
            if (GetSaveSequenceFlag(((UpgradeItemTaskWork *)tp->mwp)->info->save_flag)) {
                twp->mode = 2;
                twp->wtimer = 1000;
            }
            CCL_Init(tp, (&upgrade_item_collision_shapes), 1, 4);
        }
    }
}

// Destroy the active message before freeing the upgrade work.
void UpgradeItemDestroy(task *tp)
{
    UpgradeItemTaskWork *work = (UpgradeItemTaskWork *)tp->mwp;
    if (work->message != NULL) DestroyTask(work->message);
    syFree(tp->mwp);
    tp->mwp = NULL;
}


/** Runs the upgrade pickup and message sequence before handing control back to the player. */
void UpgradeItemExecute(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    const char **messages;
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    NJS_VECTOR *effectPosition = &position;
    NJS_VECTOR *effectVelocity = &velocity;
    if (CheckRangeOut(tp)) return;
    if (PICKUP_WORK(tp)->info->execute && work->mode == 0)
        PICKUP_WORK(tp)->info->execute(tp);
    switch (work->mode) {
    case 0:
        {
        task *hit = CCL_IsHitPlayer(tp);
        if (!hit) break;
        if (hit != playertp[0]) player = 1;
        else player = 0;
    }
        SetSaveSequenceFlag(PICKUP_WORK(tp)->info->save_flag);
        playerpwp[player]->equipment |= PICKUP_WORK(tp)->info->equipment;
        work->mode = 1;
        work->wtimer = 0;
        SE_CallV2_Timer(0x1015, work, 1, (s16)upgrade_item_pickup_sound_volume_offset, 30, &work->pos);
        messages = (const char **)GetStageUpgradeMessageTable();
        if (PICKUP_WORK(tp)->message) DestroyTask(PICKUP_WORK(tp)->message);
        if (messages) {
            messages += work->smode;
            CreateOwnedMessageWindow(1, *messages, -1 - player, ((s8)sa2GameState.languageAndSystemBytes[1]), &PICKUP_WORK(tp)->message);
        }
        *effectPosition = work->pos;
        effectPosition->y += (10.0f);
        effectVelocity->x = (0.0f);
        effectVelocity->y = (0.5f);
        effectVelocity->z = (0.0f);
        SpawnFadingPhaseParticle(&position, &velocity, (10.0f));
        if (!(playerpwp[0]->item & 0x8000)) {
            playerpwp[0]->item |= 0x8000;
            work->btimer = 1;
        }
        SetInputP(0, 9, 0x56);
        SetPlayerPositionWithHistory(0, work->pos.x, work->pos.y, work->pos.z);
        SetPlayerTransformAngles(0, work->ang.x, work->ang.y, work->ang.z);
        BGM_QueueTrack(upgrade_item_item_get_adx_name);
        PushCameraTaskMode(0, 20);
        SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
        easySetCameraControls[0].tgtmode = 3;
        easySetCameraControls[0].colflag = 0;
        easySetCameraControls[0].timer = 0;
        easySetCameraControls[0].dist = (20.0f) + work->scl.y;
        easySetCameraControls[0].tgt = playertwp[0]->pos;
        easySetCameraControls[0].tgt.y += playerpwp[0]->p.eyes_height;
        easySetCameraControls[0].ang.y = (s32)(0x4000u - (u32)playertwp[0]->ang.y);
        easySetCameraControls[0].ang.x = 0xF800;
        DisableStagePauseInput();
        DisablePlayerPadRead(0);
        StopStageTimer();
        SaveEquipmentToCard();
        break;
    case 1:
        if (!PICKUP_WORK(tp)->message) {
            work->mode = 2;
            if (work->btimer) {
                playerpwp[0]->item &= ~0x8000;
                work->btimer = 0;
            }
            SetInputP(0, 15, 0);
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            BGM_ApplyRequestedTrack();
            EnableStagePauseInput();
            EnablePlayerPadRead(0);
            ResumeStageTimer();
        } else easySetCameraControls[0].ang.y += 0x80u;
        break;
    case 2:
        if (work->wtimer < 1000) work->wtimer++;
        break;
    }
    CCL_Entry(tp);
    if (!PICKUP_WORK(tp)->texture) {
        PICKUP_WORK(tp)->texture = UpgradeItemGetCharacterTextures(0, PICKUP_WORK(tp)->info->character);
        if (!PICKUP_WORK(tp)->texture)
            PICKUP_WORK(tp)->texture = UpgradeItemGetCharacterTextures(1, PICKUP_WORK(tp)->info->character);
    }
}
// Draw the base and select the overlay and item callback from the pickup state.
void UpgradeItemDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    gjSetModelDrawPass(1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njPushMatrixEx();
    njSetTexture(&upgrade_item_texture_list_01);
    njCnkDrawDirectModel(&upgrade_item_chunk_model_01);
    if (twp->mode == 0 || twp->mode == 1) {
        njSetTexture(&upgrade_item_texture_list_02);
        njCnkDrawDirectModel(&upgrade_item_chunk_model_02);
    }
    njPopMatrixEx();
    if (((UpgradeItemTaskWork *)tp->mwp)->info->display && twp->mode == 0)
        ((UpgradeItemTaskWork *)tp->mwp)->info->display(tp);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
}


void UpgradeItemDisplaySorted(task *tp) {
    taskwk *w = tp->twp;
    u32 color;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateZ(0, w->ang.z);
    njRotateX(0, w->ang.x);
    njRotateY(0, w->ang.y);
    njPushMatrixEx();
    njSetTexture(&upgrade_item_texture_list_01);
    njCnkDrawDirectModel(&upgrade_item_chunk_model_01);
    if (w->mode == 0 || w->mode == 1) {
        njSetTexture(&upgrade_item_texture_list_02);
        njCnkDrawDirectModel(&upgrade_item_chunk_model_02);
    }
    njDisableFog();
    gjSetFog();
    AnimateChunkMaterial(&upgrade_item_chunk_model_03, &upgrade_item_bytes, sa2GameState.stageFrameCount);
    njSetTexture(&upgrade_item_texture_list_03);
    if (w->mode == 1)
        color = InterpolatePackedColors(upgrade_item_display_pulse_start_color, upgrade_item_display_pulse_end_color, (0.5f) * ((1.0f) + njSin(sa2GameState.stageFrameCount * 0x300)));
    else
        color = InterpolatePackedColors(0xE0FFFFFF, 0x80FFFFFF, (0.5f) * ((1.0f) + njSin(sa2GameState.stageFrameCount << 9)));
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(255, 0x800);
    /* Big-endian ARGB channels of the actual packed color result. */
    { const f32 alpha = (f32)((u8 *)&color)[0];
    const f32 channelMaximum = (255.0f);
    constant_material_set(alpha / channelMaximum, (f32)((u8 *)&color)[1] / channelMaximum, (f32)((u8 *)&color)[2] / channelMaximum, (f32)((u8 *)&color)[3] / channelMaximum); }
    if (w->mode == 0) njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    else if (w->wtimer < 35) {
        njScale(0, (-0.699999988079071f), ((f32)(30 - w->wtimer) / (30.0f)) * ((1.7000000476837158f) + (0.20000000298023224f) * njSin(sa2GameState.stageFrameCount * 0x180)), (0.7200000286102295f));
        if (w->mode == 1) njCnkCacheDrawModel(&upgrade_item_chunk_model_03); else njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    }
    njRotateY(0, sa2GameState.stageFrameCount << 7);
    if (w->mode == 0) {
        njScale(0, (-0.699999988079071f), upgrade_item_display_vertical_pulse_scale * ((1.7000000476837158f) + (0.20000000298023224f) * njSin(sa2GameState.stageFrameCount * 0x180)), (0.7200000286102295f));
        njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    } else if (w->wtimer < 35) {
        njScale(0, (-0.699999988079071f), ((f32)(30 - w->wtimer) / (30.0f)) * (upgrade_item_display_vertical_pulse_scale * ((1.7000000476837158f) + (0.20000000298023224f) * njSin(sa2GameState.stageFrameCount * 0x180))), (0.7200000286102295f));
        if (w->mode == 1) njCnkCacheDrawModel(&upgrade_item_chunk_model_03); else njCnkDrawDirectModel(&upgrade_item_chunk_model_03);
    }
    constant_material_set((0.0f), (0.0f), (0.0f), (0.0f));
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    if (PICKUP_WORK(tp)->info->display && w->mode == 0) PICKUP_WORK(tp)->info->display(tp);
    njPopMatrixEx();
}



/* Existing volume/trigger/file-cache bodies; shared without profile changes. */
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
void CreateTechniqueScoreDisplay(s32 score);
void *REL_FILE_PROVIDER(const char *, s32 *);
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[];
extern char REL_FILE_SUFFIX[];
extern CCL_INFO aquatic_mine_ninja_resources_collision_shapes[2];
extern signed char aquatic_mine_trigger_active;
extern short aquatic_mine_trigger_actions[];
void ObjectLinklink(task *);
void TimedScoreTriggerDisp(task *);
void TimedScoreTriggerDest(task *);
void TimedScoreTriggerExec(task *);
const s32 *REL_LOCAL_INTS(void);
void REL_FILES_FREE(void);
void REL_LOCAL_SET(s32, s32);
int REL_FILES_LOAD(const char *);



#include <common/stage_dialog_bank.h>











void ObjectLinklink(task *tp) {
    taskwk *work=tp->twp;
    int form;
    if (!CheckRangeOut(tp)) {
        if (work->ang.z&1)form=1;
        else form=0;
        work->wtimer=work->ang.x&65535;
        work->ang.x=0;
        work->smode=(signed char)((work->ang.y&0xF0)>>4);
        work->btimer=work->ang.y&15;
        if (work->btimer>10)work->btimer=0;
        work->ang.y&=~255;
        work->ang.z&=~255;
        CCL_Init(tp, &aquatic_mine_ninja_resources_collision_shapes[form], 1, 4);
        work->cwp->info->a=work->scl.x;
        work->cwp->info->b=work->scl.y;
        work->cwp->info->c=work->scl.z;
        if (form==0)work->cwp->info->angz=work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec=TimedScoreTriggerExec;
        tp->disp=TimedScoreTriggerDisp;
        tp->dest=TimedScoreTriggerDest;
    }
}

void TimedScoreTriggerDisp(task *tp) {
}

void TimedScoreTriggerDest(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode==1&&aquatic_mine_trigger_active==work->smode)aquatic_mine_trigger_active=-1;
}

void TimedScoreTriggerExec(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode!=1&&CheckRangeOut(tp))return;
    if ((s8)GetSetObjectUserFlag(tp))return;
    if (work->mode==0) {
        if (CCL_IsHitPlayer(tp)&&aquatic_mine_trigger_active==work->smode-1) {
            aquatic_mine_trigger_active=work->smode;
            work->mode=1;
        }
    }
    else if (work->mode==1) {
        if (aquatic_mine_trigger_active!=work->smode) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            return;
        }
        if (work->wtimer--==0) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            aquatic_mine_trigger_active=-1;
            if (aquatic_mine_trigger_actions[work->btimer])CreateTechniqueScoreDisplay(aquatic_mine_trigger_actions[work->btimer]);
            return;
        }
    }
    CCL_Entry(tp);
}


s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01;
