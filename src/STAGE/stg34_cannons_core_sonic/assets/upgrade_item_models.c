#include "assets/stg34D/upgrade_item_models_part_02.inc"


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
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
#include "OBJECT/chunk_normal_stream4.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char cannons_core_sonic_upgrade_item_models_sikake_22_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_01[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 cannons_core_sonic_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 cannons_core_sonic_upgrade_item_models_vertex_commands_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char cannons_core_sonic_upgrade_item_models_sikake_24_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_02[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 cannons_core_sonic_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 cannons_core_sonic_upgrade_item_models_vertex_commands_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char cannons_core_sonic_upgrade_item_models_sikake_23_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_03[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 cannons_core_sonic_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 cannons_core_sonic_upgrade_item_models_vertex_commands_03;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char cannons_core_sonic_upgrade_item_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_01[1] = {
#include "assets/stg34D/cannons_core_sonic_upgrade_item_models_texture_names_01.inc"
    { cannons_core_sonic_upgrade_item_models_texture_names_01_fields_0(cannons_core_sonic_upgrade_item_models_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg34D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(cannons_core_sonic_upgrade_item_models_texture_names_01)
};

Sint16 cannons_core_sonic_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_34_data_16EEAC
};

CnkNormalStream80 cannons_core_sonic_upgrade_item_models_vertex_commands_01 = {
ASSET_cannons_core_sonic_upgrade_item_models_vertex_commands_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg34D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&cannons_core_sonic_upgrade_item_models_vertex_commands_01, cannons_core_sonic_upgrade_item_chunk_model_01_polygons)
};

char cannons_core_sonic_upgrade_item_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_02[1] = {
#include "assets/stg34D/cannons_core_sonic_upgrade_item_models_texture_names_02.inc"
    { cannons_core_sonic_upgrade_item_models_texture_names_02_fields_0(cannons_core_sonic_upgrade_item_models_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg34D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(cannons_core_sonic_upgrade_item_models_texture_names_02)
};

Sint16 cannons_core_sonic_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_34_data_16FBA4
};

CnkNormalStream4 cannons_core_sonic_upgrade_item_models_vertex_commands_02 = {
ASSET_cannons_core_sonic_upgrade_item_models_vertex_commands_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg34D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&cannons_core_sonic_upgrade_item_models_vertex_commands_02, cannons_core_sonic_upgrade_item_chunk_model_02_polygons)
};

char cannons_core_sonic_upgrade_item_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME cannons_core_sonic_upgrade_item_models_texture_names_03[1] = {
#include "assets/stg34D/cannons_core_sonic_upgrade_item_models_texture_names_03.inc"
    { cannons_core_sonic_upgrade_item_models_texture_names_03_fields_0(cannons_core_sonic_upgrade_item_models_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg34D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(cannons_core_sonic_upgrade_item_models_texture_names_03)
};

Sint16 cannons_core_sonic_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_34_data_16FC80
};

CnkNormalStream30 cannons_core_sonic_upgrade_item_models_vertex_commands_03 = {
ASSET_cannons_core_sonic_upgrade_item_models_vertex_commands_03
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg34D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&cannons_core_sonic_upgrade_item_models_vertex_commands_03, cannons_core_sonic_upgrade_item_chunk_model_03_polygons)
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
extern UVProgramOneStrip32 cannons_core_sonic_upgrade_item_models_uvprogram_one_strip32;

/* Cannon's Core .data 0x170050: texture-coordinate program. */
UVProgramOneStrip32 cannons_core_sonic_upgrade_item_models_uvprogram_one_strip32 = {
ASSET_cannons_core_sonic_upgrade_item_models_uvprogram_one_strip32
};

#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_01_model_polygons.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0


UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg34D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, &cannons_core_sonic_upgrade_item_models_uvprogram_one_strip32.stripnum, NULL, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_01_model_polygons[354] = {
ASSET_cannons_core_sonic_normal_chunk_bank_01_model_polygons
};

#include "assets/stg34D/upgrade_item_models.inc"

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

extern CnkNormalStream44 cannons_core_sonic_normal_chunk_bank_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_01;
extern Sint16 cannons_core_sonic_normal_chunk_bank_02_model_polygon_commands[1994];
extern CnkNormalStream232 cannons_core_sonic_normal_chunk_bank_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_02;
extern Sint16 cannons_core_sonic_normal_chunk_bank_03_model_polygon_commands[46];
extern CnkNormalStream7 cannons_core_sonic_normal_chunk_bank_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_03;
extern Sint16 cannons_core_sonic_normal_chunk_bank_04_model_polygon_commands[184];
extern CnkNormalStream19 cannons_core_sonic_normal_chunk_bank_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_04;
extern Sint16 cannons_core_sonic_normal_chunk_bank_05_model_polygon_commands[426];
extern CnkNormalStream39 cannons_core_sonic_normal_chunk_bank_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_05;
extern Sint16 cannons_core_sonic_normal_chunk_bank_06_model_polygon_commands[46];
extern CnkNormalStream7 cannons_core_sonic_normal_chunk_bank_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_06;
extern Sint16 cannons_core_sonic_normal_chunk_bank_07_model_polygon_commands[184];
extern CnkNormalStream19 cannons_core_sonic_normal_chunk_bank_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_07_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_07;
extern Sint16 cannons_core_sonic_normal_chunk_bank_08_model_polygon_commands[1658];
extern CnkNormalStream190 cannons_core_sonic_normal_chunk_bank_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_08_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_08;
extern Sint16 cannons_core_sonic_normal_chunk_bank_09_model_polygon_commands[764];
extern CnkNormalStream104 cannons_core_sonic_normal_chunk_bank_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_09_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_09;
extern Sint16 cannons_core_sonic_normal_chunk_bank_10_model_polygon_commands[876];
extern CnkNormalStream111 cannons_core_sonic_normal_chunk_bank_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_10_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_10;
extern Sint16 cannons_core_sonic_normal_chunk_bank_11_model_polygon_commands[128];
extern CnkNormalStream24 cannons_core_sonic_normal_chunk_bank_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_11_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_11;
extern Sint16 cannons_core_sonic_normal_chunk_bank_12_model_polygon_commands[764];
extern CnkNormalStream98 cannons_core_sonic_normal_chunk_bank_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_12_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_12;
extern Sint16 cannons_core_sonic_normal_chunk_bank_13_model_polygon_commands[888];
extern CnkNormalStream104 cannons_core_sonic_normal_chunk_bank_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_13_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_13;
extern Sint16 cannons_core_sonic_normal_chunk_bank_14_model_polygon_commands[524];
extern CnkNormalStream77 cannons_core_sonic_normal_chunk_bank_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_14_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_14;
extern Sint16 cannons_core_sonic_normal_chunk_bank_15_model_polygon_commands[618];
extern CnkNormalStream79 cannons_core_sonic_normal_chunk_bank_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_15_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_15;
extern Sint16 cannons_core_sonic_normal_chunk_bank_16_model_polygon_commands[170];
extern CnkNormalStream24 cannons_core_sonic_normal_chunk_bank_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_16_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_16;
extern Sint16 cannons_core_sonic_normal_chunk_bank_17_model_polygon_commands[1046];
extern CnkNormalStream130 cannons_core_sonic_normal_chunk_bank_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_17_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_17;
extern Sint16 cannons_core_sonic_normal_chunk_bank_18_model_polygon_commands[990];
extern CnkNormalStream84 cannons_core_sonic_normal_chunk_bank_vertex_commands_18;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_18_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_18;
extern Sint16 cannons_core_sonic_normal_chunk_bank_19_model_polygon_commands[258];
extern CnkNormalStream58 cannons_core_sonic_normal_chunk_bank_vertex_commands_19;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_19_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_19;
extern Sint16 cannons_core_sonic_normal_chunk_bank_20_model_polygon_commands[216];
extern CnkNormalStream16 cannons_core_sonic_normal_chunk_bank_vertex_commands_20;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_20_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_20;
extern Sint16 cannons_core_sonic_normal_chunk_bank_21_model_polygon_commands[188];
extern CnkNormalStream40 cannons_core_sonic_normal_chunk_bank_vertex_commands_21;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_21_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_21;
extern Sint16 cannons_core_sonic_normal_chunk_bank_22_model_polygon_commands[262];
extern CnkNormalStream26 cannons_core_sonic_normal_chunk_bank_vertex_commands_22;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_22_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_22;
extern Sint16 cannons_core_sonic_normal_chunk_bank_23_model_polygon_commands[1432];
extern CnkNormalStream224 cannons_core_sonic_normal_chunk_bank_vertex_commands_23;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_23_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_23;
extern Sint16 cannons_core_sonic_normal_chunk_bank_24_model_polygon_commands[1592];
extern CnkNormalStream260 cannons_core_sonic_normal_chunk_bank_vertex_commands_24;
extern NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_24_model;
extern NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_24;
extern char cannons_core_sonic_normal_chunk_bank_eff_melody00_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_melody01_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_melody02_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_melody03_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_melody04_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_melody05_name[13];
extern char cannons_core_sonic_normal_chunk_bank_eff_onpu0_name[10];
extern char cannons_core_sonic_normal_chunk_bank_eff_onpu1_name[10];
extern NJS_TEXNAME cannons_core_sonic_normal_chunk_bank_texture_names_01[8];
extern Sint16 cannons_core_sonic_normal_chunk_bank_01_model_polygons[354];

CnkNormalStream44 cannons_core_sonic_normal_chunk_bank_vertex_commands_01 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_01_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_01_model.inc"
    cannons_core_sonic_normal_chunk_bank_01_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_01, cannons_core_sonic_normal_chunk_bank_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_01 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_01.inc"
    cannons_core_sonic_normal_chunk_bank_object_01_fields_0(&cannons_core_sonic_normal_chunk_bank_01_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_02_model_polygon_commands[1994] = {
ASSET_cannons_core_sonic_normal_chunk_bank_02_model_polygon_commands
};

CnkNormalStream232 cannons_core_sonic_normal_chunk_bank_vertex_commands_02 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_02_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_02_model.inc"
    cannons_core_sonic_normal_chunk_bank_02_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_02, cannons_core_sonic_normal_chunk_bank_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_02 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_02.inc"
    cannons_core_sonic_normal_chunk_bank_object_02_fields_0(&cannons_core_sonic_normal_chunk_bank_02_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_03_model_polygon_commands[46] = {
ASSET_cannons_core_sonic_normal_chunk_bank_03_model_polygon_commands
};

CnkNormalStream7 cannons_core_sonic_normal_chunk_bank_vertex_commands_03 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_03_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_03_model.inc"
    cannons_core_sonic_normal_chunk_bank_03_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_03, cannons_core_sonic_normal_chunk_bank_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_03 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_03.inc"
    cannons_core_sonic_normal_chunk_bank_object_03_fields_0(&cannons_core_sonic_normal_chunk_bank_03_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_04_model_polygon_commands[184] = {
ASSET_cannons_core_sonic_normal_chunk_bank_04_model_polygon_commands
};

CnkNormalStream19 cannons_core_sonic_normal_chunk_bank_vertex_commands_04 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_04_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_04_model.inc"
    cannons_core_sonic_normal_chunk_bank_04_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_04, cannons_core_sonic_normal_chunk_bank_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_04 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_04.inc"
    cannons_core_sonic_normal_chunk_bank_object_04_fields_0(&cannons_core_sonic_normal_chunk_bank_04_model, &cannons_core_sonic_normal_chunk_bank_object_03, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_05_model_polygon_commands[426] = {
ASSET_cannons_core_sonic_normal_chunk_bank_05_model_polygon_commands
};

CnkNormalStream39 cannons_core_sonic_normal_chunk_bank_vertex_commands_05 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_05_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_05_model.inc"
    cannons_core_sonic_normal_chunk_bank_05_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_05, cannons_core_sonic_normal_chunk_bank_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_05 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_05.inc"
    cannons_core_sonic_normal_chunk_bank_object_05_fields_0(&cannons_core_sonic_normal_chunk_bank_05_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_06_model_polygon_commands[46] = {
ASSET_cannons_core_sonic_normal_chunk_bank_06_model_polygon_commands
};

CnkNormalStream7 cannons_core_sonic_normal_chunk_bank_vertex_commands_06 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_06_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_06_model.inc"
    cannons_core_sonic_normal_chunk_bank_06_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_06, cannons_core_sonic_normal_chunk_bank_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_06 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_06.inc"
    cannons_core_sonic_normal_chunk_bank_object_06_fields_0(&cannons_core_sonic_normal_chunk_bank_06_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_07_model_polygon_commands[184] = {
ASSET_cannons_core_sonic_normal_chunk_bank_07_model_polygon_commands
};

CnkNormalStream19 cannons_core_sonic_normal_chunk_bank_vertex_commands_07 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_07_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_07_model.inc"
    cannons_core_sonic_normal_chunk_bank_07_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_07, cannons_core_sonic_normal_chunk_bank_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_07 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_07.inc"
    cannons_core_sonic_normal_chunk_bank_object_07_fields_0(&cannons_core_sonic_normal_chunk_bank_07_model, &cannons_core_sonic_normal_chunk_bank_object_06, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_08_model_polygon_commands[1658] = {
ASSET_cannons_core_sonic_normal_chunk_bank_08_model_polygon_commands
};

CnkNormalStream190 cannons_core_sonic_normal_chunk_bank_vertex_commands_08 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_08_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_08_model.inc"
    cannons_core_sonic_normal_chunk_bank_08_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_08, cannons_core_sonic_normal_chunk_bank_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_08 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_08.inc"
    cannons_core_sonic_normal_chunk_bank_object_08_fields_0(&cannons_core_sonic_normal_chunk_bank_08_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_09_model_polygon_commands[764] = {
ASSET_cannons_core_sonic_normal_chunk_bank_09_model_polygon_commands
};

CnkNormalStream104 cannons_core_sonic_normal_chunk_bank_vertex_commands_09 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_09_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_09_model.inc"
    cannons_core_sonic_normal_chunk_bank_09_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_09, cannons_core_sonic_normal_chunk_bank_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_09 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_09.inc"
    cannons_core_sonic_normal_chunk_bank_object_09_fields_0(&cannons_core_sonic_normal_chunk_bank_09_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_10_model_polygon_commands[876] = {
ASSET_cannons_core_sonic_normal_chunk_bank_10_model_polygon_commands
};

CnkNormalStream111 cannons_core_sonic_normal_chunk_bank_vertex_commands_10 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_10_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_10_model.inc"
    cannons_core_sonic_normal_chunk_bank_10_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_10, cannons_core_sonic_normal_chunk_bank_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_10 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_10.inc"
    cannons_core_sonic_normal_chunk_bank_object_10_fields_0(&cannons_core_sonic_normal_chunk_bank_10_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_11_model_polygon_commands[128] = {
ASSET_cannons_core_sonic_normal_chunk_bank_11_model_polygon_commands
};

CnkNormalStream24 cannons_core_sonic_normal_chunk_bank_vertex_commands_11 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_11_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_11_model.inc"
    cannons_core_sonic_normal_chunk_bank_11_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_11, cannons_core_sonic_normal_chunk_bank_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_11 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_11.inc"
    cannons_core_sonic_normal_chunk_bank_object_11_fields_0(&cannons_core_sonic_normal_chunk_bank_11_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_12_model_polygon_commands[764] = {
ASSET_cannons_core_sonic_normal_chunk_bank_12_model_polygon_commands
};

CnkNormalStream98 cannons_core_sonic_normal_chunk_bank_vertex_commands_12 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_12_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_12_model.inc"
    cannons_core_sonic_normal_chunk_bank_12_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_12, cannons_core_sonic_normal_chunk_bank_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_12 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_12.inc"
    cannons_core_sonic_normal_chunk_bank_object_12_fields_0(&cannons_core_sonic_normal_chunk_bank_12_model, &cannons_core_sonic_normal_chunk_bank_object_11, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_13_model_polygon_commands[888] = {
ASSET_cannons_core_sonic_normal_chunk_bank_13_model_polygon_commands
};

CnkNormalStream104 cannons_core_sonic_normal_chunk_bank_vertex_commands_13 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_13_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_13_model.inc"
    cannons_core_sonic_normal_chunk_bank_13_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_13, cannons_core_sonic_normal_chunk_bank_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_13 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_13.inc"
    cannons_core_sonic_normal_chunk_bank_object_13_fields_0(&cannons_core_sonic_normal_chunk_bank_13_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_14_model_polygon_commands[524] = {
ASSET_cannons_core_sonic_normal_chunk_bank_14_model_polygon_commands
};

CnkNormalStream77 cannons_core_sonic_normal_chunk_bank_vertex_commands_14 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_14_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_14_model.inc"
    cannons_core_sonic_normal_chunk_bank_14_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_14, cannons_core_sonic_normal_chunk_bank_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_14 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_14.inc"
    cannons_core_sonic_normal_chunk_bank_object_14_fields_0(&cannons_core_sonic_normal_chunk_bank_14_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_15_model_polygon_commands[618] = {
ASSET_cannons_core_sonic_normal_chunk_bank_15_model_polygon_commands
};

CnkNormalStream79 cannons_core_sonic_normal_chunk_bank_vertex_commands_15 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_15_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_15_model.inc"
    cannons_core_sonic_normal_chunk_bank_15_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_15, cannons_core_sonic_normal_chunk_bank_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_15 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_15.inc"
    cannons_core_sonic_normal_chunk_bank_object_15_fields_0(&cannons_core_sonic_normal_chunk_bank_15_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_16_model_polygon_commands[170] = {
ASSET_cannons_core_sonic_normal_chunk_bank_16_model_polygon_commands
};

CnkNormalStream24 cannons_core_sonic_normal_chunk_bank_vertex_commands_16 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_16_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_16_model.inc"
    cannons_core_sonic_normal_chunk_bank_16_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_16, cannons_core_sonic_normal_chunk_bank_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_16 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_16.inc"
    cannons_core_sonic_normal_chunk_bank_object_16_fields_0(&cannons_core_sonic_normal_chunk_bank_16_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_17_model_polygon_commands[1046] = {
ASSET_cannons_core_sonic_normal_chunk_bank_17_model_polygon_commands
};

CnkNormalStream130 cannons_core_sonic_normal_chunk_bank_vertex_commands_17 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_17_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_17_model.inc"
    cannons_core_sonic_normal_chunk_bank_17_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_17, cannons_core_sonic_normal_chunk_bank_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_17 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_17.inc"
    cannons_core_sonic_normal_chunk_bank_object_17_fields_0(&cannons_core_sonic_normal_chunk_bank_17_model, &cannons_core_sonic_normal_chunk_bank_object_16, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_18_model_polygon_commands[990] = {
ASSET_cannons_core_sonic_normal_chunk_bank_18_model_polygon_commands
};

CnkNormalStream84 cannons_core_sonic_normal_chunk_bank_vertex_commands_18 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_18
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_18_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_18_model.inc"
    cannons_core_sonic_normal_chunk_bank_18_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_18, cannons_core_sonic_normal_chunk_bank_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_18 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_18.inc"
    cannons_core_sonic_normal_chunk_bank_object_18_fields_0(&cannons_core_sonic_normal_chunk_bank_18_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_19_model_polygon_commands[258] = {
ASSET_cannons_core_sonic_normal_chunk_bank_19_model_polygon_commands
};

CnkNormalStream58 cannons_core_sonic_normal_chunk_bank_vertex_commands_19 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_19
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_19_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_19_model.inc"
    cannons_core_sonic_normal_chunk_bank_19_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_19, cannons_core_sonic_normal_chunk_bank_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_19 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_19.inc"
    cannons_core_sonic_normal_chunk_bank_object_19_fields_0(&cannons_core_sonic_normal_chunk_bank_19_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_20_model_polygon_commands[216] = {
ASSET_cannons_core_sonic_normal_chunk_bank_20_model_polygon_commands
};

CnkNormalStream16 cannons_core_sonic_normal_chunk_bank_vertex_commands_20 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_20
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_20_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_20_model.inc"
    cannons_core_sonic_normal_chunk_bank_20_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_20, cannons_core_sonic_normal_chunk_bank_20_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_20 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_20.inc"
    cannons_core_sonic_normal_chunk_bank_object_20_fields_0(&cannons_core_sonic_normal_chunk_bank_20_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_21_model_polygon_commands[188] = {
ASSET_cannons_core_sonic_normal_chunk_bank_21_model_polygon_commands
};

CnkNormalStream40 cannons_core_sonic_normal_chunk_bank_vertex_commands_21 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_21
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_21_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_21_model.inc"
    cannons_core_sonic_normal_chunk_bank_21_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_21, cannons_core_sonic_normal_chunk_bank_21_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_21 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_21.inc"
    cannons_core_sonic_normal_chunk_bank_object_21_fields_0(&cannons_core_sonic_normal_chunk_bank_21_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_22_model_polygon_commands[262] = {
ASSET_cannons_core_sonic_normal_chunk_bank_22_model_polygon_commands
};

CnkNormalStream26 cannons_core_sonic_normal_chunk_bank_vertex_commands_22 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_22
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_22_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_22_model.inc"
    cannons_core_sonic_normal_chunk_bank_22_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_22, cannons_core_sonic_normal_chunk_bank_22_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_22 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_22.inc"
    cannons_core_sonic_normal_chunk_bank_object_22_fields_0(&cannons_core_sonic_normal_chunk_bank_22_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_23_model_polygon_commands[1432] = {
ASSET_cannons_core_sonic_normal_chunk_bank_23_model_polygon_commands
};

CnkNormalStream224 cannons_core_sonic_normal_chunk_bank_vertex_commands_23 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_23
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_23_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_23_model.inc"
    cannons_core_sonic_normal_chunk_bank_23_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_23, cannons_core_sonic_normal_chunk_bank_23_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_23 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_23.inc"
    cannons_core_sonic_normal_chunk_bank_object_23_fields_0(&cannons_core_sonic_normal_chunk_bank_23_model, NULL, NULL)
};

Sint16 cannons_core_sonic_normal_chunk_bank_24_model_polygon_commands[1592] = {
ASSET_cannons_core_sonic_normal_chunk_bank_24_model_polygon_commands
};

CnkNormalStream260 cannons_core_sonic_normal_chunk_bank_vertex_commands_24 = {
ASSET_cannons_core_sonic_normal_chunk_bank_vertex_commands_24
};

NJS_CNK_MODEL cannons_core_sonic_normal_chunk_bank_24_model = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_24_model.inc"
    cannons_core_sonic_normal_chunk_bank_24_model_fields_0((Sint32*)&cannons_core_sonic_normal_chunk_bank_vertex_commands_24, cannons_core_sonic_normal_chunk_bank_24_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_sonic_normal_chunk_bank_object_24 = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_object_24.inc"
    cannons_core_sonic_normal_chunk_bank_object_24_fields_0(&cannons_core_sonic_normal_chunk_bank_24_model, NULL, NULL)
};

char cannons_core_sonic_normal_chunk_bank_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char cannons_core_sonic_normal_chunk_bank_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char cannons_core_sonic_normal_chunk_bank_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char cannons_core_sonic_normal_chunk_bank_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char cannons_core_sonic_normal_chunk_bank_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char cannons_core_sonic_normal_chunk_bank_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char cannons_core_sonic_normal_chunk_bank_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char cannons_core_sonic_normal_chunk_bank_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME cannons_core_sonic_normal_chunk_bank_texture_names_01[8] = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_texture_names_01.inc"
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_0(cannons_core_sonic_normal_chunk_bank_eff_melody00_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_1(cannons_core_sonic_normal_chunk_bank_eff_melody01_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_2(cannons_core_sonic_normal_chunk_bank_eff_melody02_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_3(cannons_core_sonic_normal_chunk_bank_eff_melody03_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_4(cannons_core_sonic_normal_chunk_bank_eff_melody04_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_5(cannons_core_sonic_normal_chunk_bank_eff_melody05_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_6(cannons_core_sonic_normal_chunk_bank_eff_onpu0_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_01_fields_7(cannons_core_sonic_normal_chunk_bank_eff_onpu1_name) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg34D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(cannons_core_sonic_normal_chunk_bank_texture_names_01)
};

char cannons_core_sonic_normal_chunk_bank_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_sonic_normal_chunk_bank_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_sonic_normal_chunk_bank_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_sonic_normal_chunk_bank_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_sonic_normal_chunk_bank_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_sonic_normal_chunk_bank_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_sonic_normal_chunk_bank_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_sonic_normal_chunk_bank_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_sonic_normal_chunk_bank_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_sonic_normal_chunk_bank_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_sonic_normal_chunk_bank_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_sonic_normal_chunk_bank_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_sonic_normal_chunk_bank_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_sonic_normal_chunk_bank_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_sonic_normal_chunk_bank_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_sonic_normal_chunk_bank_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME cannons_core_sonic_normal_chunk_bank_texture_names_02[16] = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_texture_names_02.inc"
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_0(cannons_core_sonic_normal_chunk_bank_thhikari01_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_1(cannons_core_sonic_normal_chunk_bank_thhikari02_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_2(cannons_core_sonic_normal_chunk_bank_thhikari03_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_3(cannons_core_sonic_normal_chunk_bank_thhikari04_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_4(cannons_core_sonic_normal_chunk_bank_thhikari05_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_5(cannons_core_sonic_normal_chunk_bank_thhikari06_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_6(cannons_core_sonic_normal_chunk_bank_thhikari07_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_7(cannons_core_sonic_normal_chunk_bank_thhikari08_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_8(cannons_core_sonic_normal_chunk_bank_thtsubu01_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_9(cannons_core_sonic_normal_chunk_bank_thtsubu02_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_10(cannons_core_sonic_normal_chunk_bank_thtsubu03_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_11(cannons_core_sonic_normal_chunk_bank_thtsubu04_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_12(cannons_core_sonic_normal_chunk_bank_thtsubu05_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_13(cannons_core_sonic_normal_chunk_bank_thtsubu06_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_14(cannons_core_sonic_normal_chunk_bank_thtsubu07_name) },
    { cannons_core_sonic_normal_chunk_bank_texture_names_02_fields_15(cannons_core_sonic_normal_chunk_bank_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg34D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(cannons_core_sonic_normal_chunk_bank_texture_names_02)
};

#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);

NJS_TEXLIST *cannons_core_sonic_normal_chunk_bank_texture_list_table[4] = {
#include "assets/stg34D/cannons_core_sonic_normal_chunk_bank_texture_list_table.inc"
    cannons_core_sonic_normal_chunk_bank_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1u, &upgrade_item_texture_list_04, 4u, 5u, 1.0f, 0.9729999899864197f, -0.004999999888241291f, 0.009999999776482582f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1u, &upgrade_item_texture_list_04, 5u, 6u, 1.0f, 0.9729999899864197f, -0.003000000026077032f, 0.029999999329447746f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    { 1u, &upgrade_item_texture_list_04, 6u, 7u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
    { 1u, &upgrade_item_texture_list_04, 7u, 8u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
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

char cannons_core_sonic_normal_chunk_bank_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char cannons_core_sonic_normal_chunk_bank_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char cannons_core_sonic_normal_chunk_bank_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char cannons_core_sonic_normal_chunk_bank_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char cannons_core_sonic_normal_chunk_bank_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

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
extern char cannons_core_sonic_scene_characters_01[17];
extern char cannons_core_sonic_scene_characters_02[21];
extern char cannons_core_sonic_scene_characters_03[22];
extern char cannons_core_sonic_scene_characters_04[19];
extern char cannons_core_sonic_scene_characters_05[21];
extern char cannons_core_sonic_scene_characters_06[17];
extern char cannons_core_sonic_scene_characters_07[18];
extern char cannons_core_sonic_scene_characters_08[16];
extern char cannons_core_sonic_scene_characters_09[17];
extern char cannons_core_sonic_scene_characters_10[14];
extern char cannons_core_sonic_scene_characters_11[13];
extern char cannons_core_sonic_scene_characters_12[13];
extern char cannons_core_sonic_scene_characters_13[13];
extern char cannons_core_sonic_scene_characters_14[14];
extern char cannons_core_sonic_scene_characters_15[15];
extern char cannons_core_sonic_scene_characters_16[16];
extern char cannons_core_sonic_scene_characters_17[16];
extern char cannons_core_sonic_scene_characters_18[17];
extern char cannons_core_sonic_scene_characters_19[14];
extern char cannons_core_sonic_scene_characters_20[15];
extern char cannons_core_sonic_scene_characters_21[18];
extern char cannons_core_sonic_scene_characters_22[19];
extern char cannons_core_sonic_scene_characters_23[16];

char cannons_core_sonic_scene_characters_01[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char cannons_core_sonic_scene_characters_02[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char cannons_core_sonic_scene_characters_03[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char cannons_core_sonic_scene_characters_04[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char cannons_core_sonic_scene_characters_05[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char cannons_core_sonic_scene_characters_06[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char cannons_core_sonic_scene_characters_07[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char cannons_core_sonic_scene_characters_08[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char cannons_core_sonic_scene_characters_09[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char cannons_core_sonic_scene_characters_10[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char cannons_core_sonic_scene_characters_11[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char cannons_core_sonic_scene_characters_12[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char cannons_core_sonic_scene_characters_13[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char cannons_core_sonic_scene_characters_14[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char cannons_core_sonic_scene_characters_15[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char cannons_core_sonic_scene_characters_16[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char cannons_core_sonic_scene_characters_17[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char cannons_core_sonic_scene_characters_18[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char cannons_core_sonic_scene_characters_19[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char cannons_core_sonic_scene_characters_20[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char cannons_core_sonic_scene_characters_21[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char cannons_core_sonic_scene_characters_22[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char cannons_core_sonic_scene_characters_23[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "assets/stg34D/upgrade_item_registry.inc"

/* Keep the Stage03 bindings for the shared provider. */
#define boss_last1_chunk_models_object_04 cannons_core_sonic_normal_chunk_bank_object_04
#define boss_last1_scene_characters_03 cannons_core_sonic_normal_chunk_bank_characters_04
#define boss_last1_chunk_models_object_08 cannons_core_sonic_normal_chunk_bank_object_08
#define boss_last1_scene_characters_04 cannons_core_sonic_normal_chunk_bank_characters_05
#define boss_last1_chunk_models_object_07 cannons_core_sonic_normal_chunk_bank_object_07
#define boss_last1_scene_characters_05 cannons_core_sonic_scene_characters_01
#define boss_last1_chunk_models_object_09 cannons_core_sonic_normal_chunk_bank_object_09
#define boss_last1_scene_characters_06 cannons_core_sonic_scene_characters_02
#define boss_last1_chunk_models_object_10 cannons_core_sonic_normal_chunk_bank_object_10
#define boss_last1_scene_characters_07 cannons_core_sonic_scene_characters_03
#define boss_last1_chunk_models_object_01 cannons_core_sonic_normal_chunk_bank_object_01
#define boss_last1_chunk_models_object_12 cannons_core_sonic_normal_chunk_bank_object_12
#define boss_last1_scene_characters_08 cannons_core_sonic_scene_characters_04
#define boss_last1_chunk_models_object_13 cannons_core_sonic_normal_chunk_bank_object_13
#define boss_last1_scene_characters_09 cannons_core_sonic_scene_characters_05
#define boss_last1_chunk_models_object_14 cannons_core_sonic_normal_chunk_bank_object_14
#define boss_last1_scene_characters_10 cannons_core_sonic_scene_characters_06
#define boss_last1_chunk_models_object_15 cannons_core_sonic_normal_chunk_bank_object_15
#define boss_last1_chunk_models_characters cannons_core_sonic_normal_chunk_bank_characters_01
#define boss_last1_scene_characters_01 cannons_core_sonic_normal_chunk_bank_characters_02
#define boss_last1_scene_characters_11 cannons_core_sonic_scene_characters_07
#define boss_last1_chunk_models_object_17 cannons_core_sonic_normal_chunk_bank_object_17
#define boss_last1_scene_characters_12 cannons_core_sonic_scene_characters_08
#define boss_last1_chunk_models_object_19 cannons_core_sonic_normal_chunk_bank_object_19
#define boss_last1_scene_characters_13 cannons_core_sonic_scene_characters_09
#define boss_last1_chunk_models_object_18 cannons_core_sonic_normal_chunk_bank_object_18
#define boss_last1_scene_characters_14 cannons_core_sonic_scene_characters_10
#define boss_last1_chunk_models_object_20 cannons_core_sonic_normal_chunk_bank_object_20
#define boss_last1_scene_characters_15 cannons_core_sonic_scene_characters_11
#define boss_last1_chunk_models_object_22 cannons_core_sonic_normal_chunk_bank_object_22
#define boss_last1_scene_characters_16 cannons_core_sonic_scene_characters_12
#define boss_last1_chunk_models_object_23 cannons_core_sonic_normal_chunk_bank_object_23
#define boss_last1_scene_characters_17 cannons_core_sonic_scene_characters_13
#define boss_last1_chunk_models_object_02 cannons_core_sonic_normal_chunk_bank_object_02
#define boss_last1_chunk_models_object_24 cannons_core_sonic_normal_chunk_bank_object_24
#define boss_last1_scene_characters_18 cannons_core_sonic_scene_characters_14
#define boss_last1_scene_characters_19 cannons_core_sonic_scene_characters_15
#define boss_last1_scene_characters_20 cannons_core_sonic_scene_characters_16
#define boss_last1_scene_characters_02 cannons_core_sonic_normal_chunk_bank_characters_03
#define boss_last1_scene_characters_21 cannons_core_sonic_scene_characters_17
#define boss_last1_scene_characters_22 cannons_core_sonic_scene_characters_18
#define boss_last1_scene_characters_23 cannons_core_sonic_scene_characters_19
#define boss_last1_scene_characters_24 cannons_core_sonic_scene_characters_20
#define boss_last1_scene_characters_25 cannons_core_sonic_scene_characters_21
#define boss_last1_chunk_models_object_05 cannons_core_sonic_normal_chunk_bank_object_05
#define boss_last1_scene_characters_26 cannons_core_sonic_scene_characters_22
#define boss_last1_chunk_models_object_21 cannons_core_sonic_normal_chunk_bank_object_21
#define boss_last1_scene_characters_27 cannons_core_sonic_scene_characters_23

#include <common/upgrade_item_info.h>
#include <samt/sonic/player.h>

extern char boss_last1_chunk_models_characters[];
extern char boss_last1_scene_characters_01[];
extern char boss_last1_scene_characters_02[];
extern char boss_last1_scene_characters_03[];
extern char boss_last1_scene_characters_04[];
extern char boss_last1_scene_characters_05[];
extern char boss_last1_scene_characters_06[];
extern char boss_last1_scene_characters_07[];
extern char boss_last1_scene_characters_08[];
extern char boss_last1_scene_characters_09[];
extern char boss_last1_scene_characters_10[];
extern char boss_last1_scene_characters_11[];
extern char boss_last1_scene_characters_12[];
extern char boss_last1_scene_characters_13[];
extern char boss_last1_scene_characters_14[];
extern char boss_last1_scene_characters_15[];
extern char boss_last1_scene_characters_16[];
extern char boss_last1_scene_characters_17[];
extern char boss_last1_scene_characters_18[];
extern char boss_last1_scene_characters_19[];
extern char boss_last1_scene_characters_20[];
extern char boss_last1_scene_characters_21[];
extern char boss_last1_scene_characters_22[];
extern char boss_last1_scene_characters_23[];
extern char boss_last1_scene_characters_24[];
extern char boss_last1_scene_characters_25[];
extern char boss_last1_scene_characters_26[];
extern char boss_last1_scene_characters_27[];

extern NJS_CNK_OBJECT boss_last1_chunk_models_object_01;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_02;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_04;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_08;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_07;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_09;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_10;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_12;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_13;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_14;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_15;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_17;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_19;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_18;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_20;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_22;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_23;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_24;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_05;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_21;

void UpgradeItemDrawAnimatedSprite(task *tp);
void UpgradeItemEmitParticles(task *tp);
void UpgradeItemDrawOrbitingSprites(task *tp);
void UpgradeItemSparkleExec(task *tp);
void UpgradeItemRubberUnitDisp(task *tp);
void UpgradeItemRubberUnitExec(task *tp);
void UpgradeItemShoesDisp(task *tp);
void UpgradeItemShoesExec(task *tp);
void UpgradeItemDrawObjectWithTintedChild(task *tp);
void UpgradeItemDefaultExec(task *tp);

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { PLNO_SONIC, boss_last1_chunk_models_characters, EQUIP_SONIC_RUBBERUNIT, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &boss_last1_chunk_models_object_01, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_01, EQUIP_SONIC_SHOES, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_02, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_02, EQUIP_SONIC_FLAMERING, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_04, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_03, EQUIP_SHADOW_SHOES, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_08, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_04, EQUIP_SHADOW_FLAMERING, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_07, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_05, EQUIP_MILES_BOOSTER, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_09, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_06, EQUIP_MILES_HYPERCANNON, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_10, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_07, EQUIP_MILES_LASERBALSTER, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_12, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_08, EQUIP_EGGMAN_JETENGINE, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_13, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_09, EQUIP_EGGMAN_EXTRASHIELD, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_14, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_10, EQUIP_EGGMAN_BAZOOKA, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_15, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_11, EQUIP_EGGMAN_POWERGUN, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_17, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_12, EQUIP_KNUCKLES_CLAW, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_19, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_13, EQUIP_KNUCKLES_GROVES, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_18, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_14, EQUIP_KNUCKLES_AIR, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_20, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_15, EQUIP_ROUGE_SCOPE, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_22, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_16, EQUIP_ROUGE_NAILS, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_23, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_17, EQUIP_ROUGE_BOOTS, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_24, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_18, EQUIP_SONIC_MELODY, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_19, EQUIP_SHADOW_MELODY, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_20, EQUIP_MILES_MELODY, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_21, EQUIP_EGGMAN_MELODY, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_22, EQUIP_KNUCKLES_MELODY, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_23, EQUIP_ROUGE_MELODY, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_24, EQUIP_SONIC_SPARKLE, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_25, EQUIP_SONIC_MAGICWRIST, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_05, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_26, EQUIP_KNUCKLES_SUNGLASS, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_21, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_27, EQUIP_SHADOW_SPARKLE, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] = {
ASSET_upgrade_item_item_get_adx_name
};
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;
