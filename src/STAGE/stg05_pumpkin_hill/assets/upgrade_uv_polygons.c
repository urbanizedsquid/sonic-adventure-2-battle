#include "assets/stg05D/upgrade_uv_polygons.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0



extern Sint16 shared_uv_polygon_stream_signed_halfwords[];

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg05D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_1_model_polygon_list[354] = {
ASSET_pumpkin_hill_upgrades_chunk_object_1_model_polygon_list
};

#include "assets/stg05D/upgrades.inc"

#include "assets/stg05D/upgrades_texture_names.inc"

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
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 pumpkin_hill_upgrades_chunk_object_1_model_polygon_list[354];
extern CnkNormalStream44 pumpkin_hill_upgrades_vertex_list_1;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_1_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_1;
extern Sint16 pumpkin_hill_upgrades_chunk_object_2_model_polygon_list[1994];
extern CnkNormalStream232 pumpkin_hill_upgrades_vertex_list_2;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_2_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_2;
extern Sint16 pumpkin_hill_upgrades_chunk_object_3_model_polygon_list[46];
extern CnkNormalStream7 pumpkin_hill_upgrades_vertex_list_3;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_3_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_3;
extern Sint16 pumpkin_hill_upgrades_chunk_object_4_model_polygon_list[184];
extern CnkNormalStream19 pumpkin_hill_upgrades_vertex_list_4;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_4_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_4;
extern Sint16 pumpkin_hill_upgrades_chunk_object_5_model_polygon_list[426];
extern CnkNormalStream39 pumpkin_hill_upgrades_vertex_list_5;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_5_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_5;
extern Sint16 pumpkin_hill_upgrades_chunk_object_6_model_polygon_list[46];
extern CnkNormalStream7 pumpkin_hill_upgrades_vertex_list_6;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_6_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_6;
extern Sint16 pumpkin_hill_upgrades_chunk_object_7_model_polygon_list[184];
extern CnkNormalStream19 pumpkin_hill_upgrades_vertex_list_7;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_7_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_7;
extern Sint16 pumpkin_hill_upgrades_chunk_object_8_model_polygon_list[1658];
extern CnkNormalStream190 pumpkin_hill_upgrades_vertex_list_8;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_8_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_8;
extern Sint16 pumpkin_hill_upgrades_chunk_object_9_model_polygon_list[764];
extern CnkNormalStream104 pumpkin_hill_upgrades_vertex_list_9;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_9_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_9;
extern Sint16 pumpkin_hill_upgrades_chunk_object_10_model_polygon_list[876];
extern CnkNormalStream111 pumpkin_hill_upgrades_vertex_list_10;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_10_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_10;
extern Sint16 pumpkin_hill_upgrades_chunk_object_11_model_polygon_list[128];
extern CnkNormalStream24 pumpkin_hill_upgrades_vertex_list_11;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_11_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_11;
extern Sint16 pumpkin_hill_upgrades_chunk_object_12_model_polygon_list[764];
extern CnkNormalStream98 pumpkin_hill_upgrades_vertex_list_12;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_12_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_12;
extern Sint16 pumpkin_hill_upgrades_chunk_object_13_model_polygon_list[888];
extern CnkNormalStream104 pumpkin_hill_upgrades_vertex_list_13;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_13_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_13;
extern Sint16 pumpkin_hill_upgrades_chunk_object_14_model_polygon_list[524];
extern CnkNormalStream77 pumpkin_hill_upgrades_vertex_list_14;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_14_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_14;
extern Sint16 pumpkin_hill_upgrades_chunk_object_15_model_polygon_list[618];
extern CnkNormalStream79 pumpkin_hill_upgrades_vertex_list_15;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_15_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_15;
extern Sint16 pumpkin_hill_upgrades_chunk_object_16_model_polygon_list[170];
extern CnkNormalStream24 pumpkin_hill_upgrades_vertex_list_16;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_16_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_16;
extern Sint16 pumpkin_hill_upgrades_chunk_object_17_model_polygon_list[1046];
extern CnkNormalStream130 pumpkin_hill_upgrades_vertex_list_17;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_17_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_17;
extern Sint16 pumpkin_hill_upgrades_chunk_object_18_model_polygon_list[990];
extern CnkNormalStream84 pumpkin_hill_upgrades_vertex_list_18;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_18_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_18;
extern Sint16 pumpkin_hill_upgrades_chunk_object_19_model_polygon_list[258];
extern CnkNormalStream58 pumpkin_hill_upgrades_vertex_list_19;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_19_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_19;
extern Sint16 pumpkin_hill_upgrades_chunk_object_20_model_polygon_list[216];
extern CnkNormalStream16 pumpkin_hill_upgrades_vertex_list_20;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_20_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_20;
extern Sint16 pumpkin_hill_upgrades_chunk_object_21_model_polygon_list[188];
extern CnkNormalStream40 pumpkin_hill_upgrades_vertex_list_21;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_21_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_21;
extern Sint16 pumpkin_hill_upgrades_chunk_object_22_model_polygon_list[262];
extern CnkNormalStream26 pumpkin_hill_upgrades_vertex_list_22;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_22_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_22;
extern Sint16 pumpkin_hill_upgrades_chunk_object_23_model_polygon_list[1432];
extern CnkNormalStream224 pumpkin_hill_upgrades_vertex_list_23;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_23_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_23;
extern Sint16 pumpkin_hill_upgrades_chunk_object_24_model_polygon_list[1592];
extern CnkNormalStream260 pumpkin_hill_upgrades_vertex_list_24;
extern NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_24_model;
extern NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_24;
extern char pumpkin_hill_eff_melody00_label[13];
extern char pumpkin_hill_eff_melody01_label[13];
extern char pumpkin_hill_eff_melody02_label[13];
extern char pumpkin_hill_eff_melody03_label[13];
extern char pumpkin_hill_eff_melody04_label[13];
extern char pumpkin_hill_eff_melody05_label[13];
extern char pumpkin_hill_eff_onpu0_label[10];
extern char pumpkin_hill_eff_onpu1_label[10];
extern NJS_TEXNAME pumpkin_hill_upgrades_texture_names_1[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char pumpkin_hill_thhikari01_label_2[11];
extern char pumpkin_hill_thhikari02_label_2[11];
extern char pumpkin_hill_thhikari03_label_2[11];
extern char pumpkin_hill_thhikari04_label_2[11];
extern char pumpkin_hill_thhikari05_label_2[11];
extern char pumpkin_hill_thhikari06_label_2[11];
extern char pumpkin_hill_thhikari07_label_2[11];
extern char pumpkin_hill_thhikari08_label_2[11];
extern char pumpkin_hill_thtsubu01_label_2[10];
extern char pumpkin_hill_thtsubu02_label_2[10];
extern char pumpkin_hill_thtsubu03_label_2[10];
extern char pumpkin_hill_thtsubu04_label_2[10];
extern char pumpkin_hill_thtsubu05_label_2[10];
extern char pumpkin_hill_thtsubu06_label_2[10];
extern char pumpkin_hill_thtsubu07_label_2[10];
extern char pumpkin_hill_thtsubu08_label_2[10];
extern NJS_TEXNAME pumpkin_hill_upgrades_texture_names_2[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 pumpkin_hill_upgrades_vertex_list_1 = {
ASSET_pumpkin_hill_upgrades_vertex_list_1
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_1_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_1_model.inc"
    pumpkin_hill_upgrades_chunk_object_1_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_1, pumpkin_hill_upgrades_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_1 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_1.inc"
    pumpkin_hill_upgrades_chunk_object_1_fields_0(&pumpkin_hill_upgrades_chunk_object_1_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_2_model_polygon_list[1994] = {
ASSET_pumpkin_hill_upgrades_chunk_object_2_model_polygon_list
};

CnkNormalStream232 pumpkin_hill_upgrades_vertex_list_2 = {
ASSET_pumpkin_hill_upgrades_vertex_list_2
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_2_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_2_model.inc"
    pumpkin_hill_upgrades_chunk_object_2_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_2, pumpkin_hill_upgrades_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_2 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_2.inc"
    pumpkin_hill_upgrades_chunk_object_2_fields_0(&pumpkin_hill_upgrades_chunk_object_2_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_3_model_polygon_list[46] = {
ASSET_pumpkin_hill_upgrades_chunk_object_3_model_polygon_list
};

CnkNormalStream7 pumpkin_hill_upgrades_vertex_list_3 = {
ASSET_pumpkin_hill_upgrades_vertex_list_3
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_3_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_3_model.inc"
    pumpkin_hill_upgrades_chunk_object_3_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_3, pumpkin_hill_upgrades_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_3 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_3.inc"
    pumpkin_hill_upgrades_chunk_object_3_fields_0(&pumpkin_hill_upgrades_chunk_object_3_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_4_model_polygon_list[184] = {
ASSET_pumpkin_hill_upgrades_chunk_object_4_model_polygon_list
};

CnkNormalStream19 pumpkin_hill_upgrades_vertex_list_4 = {
ASSET_pumpkin_hill_upgrades_vertex_list_4
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_4_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_4_model.inc"
    pumpkin_hill_upgrades_chunk_object_4_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_4, pumpkin_hill_upgrades_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_4 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_4.inc"
    pumpkin_hill_upgrades_chunk_object_4_fields_0(&pumpkin_hill_upgrades_chunk_object_4_model, &pumpkin_hill_upgrades_chunk_object_3, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_5_model_polygon_list[426] = {
ASSET_pumpkin_hill_upgrades_chunk_object_5_model_polygon_list
};

CnkNormalStream39 pumpkin_hill_upgrades_vertex_list_5 = {
ASSET_pumpkin_hill_upgrades_vertex_list_5
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_5_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_5_model.inc"
    pumpkin_hill_upgrades_chunk_object_5_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_5, pumpkin_hill_upgrades_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_5 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_5.inc"
    pumpkin_hill_upgrades_chunk_object_5_fields_0(&pumpkin_hill_upgrades_chunk_object_5_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_6_model_polygon_list[46] = {
ASSET_pumpkin_hill_upgrades_chunk_object_6_model_polygon_list
};

CnkNormalStream7 pumpkin_hill_upgrades_vertex_list_6 = {
ASSET_pumpkin_hill_upgrades_vertex_list_6
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_6_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_6_model.inc"
    pumpkin_hill_upgrades_chunk_object_6_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_6, pumpkin_hill_upgrades_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_6 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_6.inc"
    pumpkin_hill_upgrades_chunk_object_6_fields_0(&pumpkin_hill_upgrades_chunk_object_6_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_7_model_polygon_list[184] = {
ASSET_pumpkin_hill_upgrades_chunk_object_7_model_polygon_list
};

CnkNormalStream19 pumpkin_hill_upgrades_vertex_list_7 = {
ASSET_pumpkin_hill_upgrades_vertex_list_7
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_7_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_7_model.inc"
    pumpkin_hill_upgrades_chunk_object_7_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_7, pumpkin_hill_upgrades_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_7 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_7.inc"
    pumpkin_hill_upgrades_chunk_object_7_fields_0(&pumpkin_hill_upgrades_chunk_object_7_model, &pumpkin_hill_upgrades_chunk_object_6, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_8_model_polygon_list[1658] = {
ASSET_pumpkin_hill_upgrades_chunk_object_8_model_polygon_list
};

CnkNormalStream190 pumpkin_hill_upgrades_vertex_list_8 = {
ASSET_pumpkin_hill_upgrades_vertex_list_8
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_8_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_8_model.inc"
    pumpkin_hill_upgrades_chunk_object_8_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_8, pumpkin_hill_upgrades_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_8 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_8.inc"
    pumpkin_hill_upgrades_chunk_object_8_fields_0(&pumpkin_hill_upgrades_chunk_object_8_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_9_model_polygon_list[764] = {
ASSET_pumpkin_hill_upgrades_chunk_object_9_model_polygon_list
};

CnkNormalStream104 pumpkin_hill_upgrades_vertex_list_9 = {
ASSET_pumpkin_hill_upgrades_vertex_list_9
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_9_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_9_model.inc"
    pumpkin_hill_upgrades_chunk_object_9_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_9, pumpkin_hill_upgrades_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_9 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_9.inc"
    pumpkin_hill_upgrades_chunk_object_9_fields_0(&pumpkin_hill_upgrades_chunk_object_9_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_10_model_polygon_list[876] = {
ASSET_pumpkin_hill_upgrades_chunk_object_10_model_polygon_list
};

CnkNormalStream111 pumpkin_hill_upgrades_vertex_list_10 = {
ASSET_pumpkin_hill_upgrades_vertex_list_10
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_10_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_10_model.inc"
    pumpkin_hill_upgrades_chunk_object_10_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_10, pumpkin_hill_upgrades_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_10 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_10.inc"
    pumpkin_hill_upgrades_chunk_object_10_fields_0(&pumpkin_hill_upgrades_chunk_object_10_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_11_model_polygon_list[128] = {
ASSET_pumpkin_hill_upgrades_chunk_object_11_model_polygon_list
};

CnkNormalStream24 pumpkin_hill_upgrades_vertex_list_11 = {
ASSET_pumpkin_hill_upgrades_vertex_list_11
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_11_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_11_model.inc"
    pumpkin_hill_upgrades_chunk_object_11_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_11, pumpkin_hill_upgrades_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_11 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_11.inc"
    pumpkin_hill_upgrades_chunk_object_11_fields_0(&pumpkin_hill_upgrades_chunk_object_11_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_12_model_polygon_list[764] = {
ASSET_pumpkin_hill_upgrades_chunk_object_12_model_polygon_list
};

CnkNormalStream98 pumpkin_hill_upgrades_vertex_list_12 = {
ASSET_pumpkin_hill_upgrades_vertex_list_12
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_12_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_12_model.inc"
    pumpkin_hill_upgrades_chunk_object_12_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_12, pumpkin_hill_upgrades_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_12 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_12.inc"
    pumpkin_hill_upgrades_chunk_object_12_fields_0(&pumpkin_hill_upgrades_chunk_object_12_model, &pumpkin_hill_upgrades_chunk_object_11, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_13_model_polygon_list[888] = {
ASSET_pumpkin_hill_upgrades_chunk_object_13_model_polygon_list
};

CnkNormalStream104 pumpkin_hill_upgrades_vertex_list_13 = {
ASSET_pumpkin_hill_upgrades_vertex_list_13
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_13_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_13_model.inc"
    pumpkin_hill_upgrades_chunk_object_13_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_13, pumpkin_hill_upgrades_chunk_object_13_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_13 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_13.inc"
    pumpkin_hill_upgrades_chunk_object_13_fields_0(&pumpkin_hill_upgrades_chunk_object_13_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_14_model_polygon_list[524] = {
ASSET_pumpkin_hill_upgrades_chunk_object_14_model_polygon_list
};

CnkNormalStream77 pumpkin_hill_upgrades_vertex_list_14 = {
ASSET_pumpkin_hill_upgrades_vertex_list_14
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_14_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_14_model.inc"
    pumpkin_hill_upgrades_chunk_object_14_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_14, pumpkin_hill_upgrades_chunk_object_14_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_14 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_14.inc"
    pumpkin_hill_upgrades_chunk_object_14_fields_0(&pumpkin_hill_upgrades_chunk_object_14_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_15_model_polygon_list[618] = {
ASSET_pumpkin_hill_upgrades_chunk_object_15_model_polygon_list
};

CnkNormalStream79 pumpkin_hill_upgrades_vertex_list_15 = {
ASSET_pumpkin_hill_upgrades_vertex_list_15
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_15_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_15_model.inc"
    pumpkin_hill_upgrades_chunk_object_15_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_15, pumpkin_hill_upgrades_chunk_object_15_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_15 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_15.inc"
    pumpkin_hill_upgrades_chunk_object_15_fields_0(&pumpkin_hill_upgrades_chunk_object_15_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_16_model_polygon_list[170] = {
ASSET_pumpkin_hill_upgrades_chunk_object_16_model_polygon_list
};

CnkNormalStream24 pumpkin_hill_upgrades_vertex_list_16 = {
ASSET_pumpkin_hill_upgrades_vertex_list_16
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_16_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_16_model.inc"
    pumpkin_hill_upgrades_chunk_object_16_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_16, pumpkin_hill_upgrades_chunk_object_16_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_16 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_16.inc"
    pumpkin_hill_upgrades_chunk_object_16_fields_0(&pumpkin_hill_upgrades_chunk_object_16_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_17_model_polygon_list[1046] = {
ASSET_pumpkin_hill_upgrades_chunk_object_17_model_polygon_list
};

CnkNormalStream130 pumpkin_hill_upgrades_vertex_list_17 = {
ASSET_pumpkin_hill_upgrades_vertex_list_17
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_17_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_17_model.inc"
    pumpkin_hill_upgrades_chunk_object_17_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_17, pumpkin_hill_upgrades_chunk_object_17_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_17 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_17.inc"
    pumpkin_hill_upgrades_chunk_object_17_fields_0(&pumpkin_hill_upgrades_chunk_object_17_model, &pumpkin_hill_upgrades_chunk_object_16, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_18_model_polygon_list[990] = {
ASSET_pumpkin_hill_upgrades_chunk_object_18_model_polygon_list
};

CnkNormalStream84 pumpkin_hill_upgrades_vertex_list_18 = {
ASSET_pumpkin_hill_upgrades_vertex_list_18
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_18_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_18_model.inc"
    pumpkin_hill_upgrades_chunk_object_18_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_18, pumpkin_hill_upgrades_chunk_object_18_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_18 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_18.inc"
    pumpkin_hill_upgrades_chunk_object_18_fields_0(&pumpkin_hill_upgrades_chunk_object_18_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_19_model_polygon_list[258] = {
ASSET_pumpkin_hill_upgrades_chunk_object_19_model_polygon_list
};

CnkNormalStream58 pumpkin_hill_upgrades_vertex_list_19 = {
ASSET_pumpkin_hill_upgrades_vertex_list_19
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_19_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_19_model.inc"
    pumpkin_hill_upgrades_chunk_object_19_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_19, pumpkin_hill_upgrades_chunk_object_19_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_19 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_19.inc"
    pumpkin_hill_upgrades_chunk_object_19_fields_0(&pumpkin_hill_upgrades_chunk_object_19_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_20_model_polygon_list[216] = {
ASSET_pumpkin_hill_upgrades_chunk_object_20_model_polygon_list
};

CnkNormalStream16 pumpkin_hill_upgrades_vertex_list_20 = {
ASSET_pumpkin_hill_upgrades_vertex_list_20
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_20_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_20_model.inc"
    pumpkin_hill_upgrades_chunk_object_20_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_20, pumpkin_hill_upgrades_chunk_object_20_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_20 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_20.inc"
    pumpkin_hill_upgrades_chunk_object_20_fields_0(&pumpkin_hill_upgrades_chunk_object_20_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_21_model_polygon_list[188] = {
ASSET_pumpkin_hill_upgrades_chunk_object_21_model_polygon_list
};

CnkNormalStream40 pumpkin_hill_upgrades_vertex_list_21 = {
ASSET_pumpkin_hill_upgrades_vertex_list_21
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_21_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_21_model.inc"
    pumpkin_hill_upgrades_chunk_object_21_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_21, pumpkin_hill_upgrades_chunk_object_21_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_21 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_21.inc"
    pumpkin_hill_upgrades_chunk_object_21_fields_0(&pumpkin_hill_upgrades_chunk_object_21_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_22_model_polygon_list[262] = {
ASSET_pumpkin_hill_upgrades_chunk_object_22_model_polygon_list
};

CnkNormalStream26 pumpkin_hill_upgrades_vertex_list_22 = {
ASSET_pumpkin_hill_upgrades_vertex_list_22
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_22_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_22_model.inc"
    pumpkin_hill_upgrades_chunk_object_22_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_22, pumpkin_hill_upgrades_chunk_object_22_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_22 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_22.inc"
    pumpkin_hill_upgrades_chunk_object_22_fields_0(&pumpkin_hill_upgrades_chunk_object_22_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_23_model_polygon_list[1432] = {
ASSET_pumpkin_hill_upgrades_chunk_object_23_model_polygon_list
};

CnkNormalStream224 pumpkin_hill_upgrades_vertex_list_23 = {
ASSET_pumpkin_hill_upgrades_vertex_list_23
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_23_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_23_model.inc"
    pumpkin_hill_upgrades_chunk_object_23_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_23, pumpkin_hill_upgrades_chunk_object_23_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_23 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_23.inc"
    pumpkin_hill_upgrades_chunk_object_23_fields_0(&pumpkin_hill_upgrades_chunk_object_23_model, NULL, NULL)
};

Sint16 pumpkin_hill_upgrades_chunk_object_24_model_polygon_list[1592] = {
ASSET_pumpkin_hill_upgrades_chunk_object_24_model_polygon_list
};

CnkNormalStream260 pumpkin_hill_upgrades_vertex_list_24 = {
ASSET_pumpkin_hill_upgrades_vertex_list_24
};

NJS_CNK_MODEL pumpkin_hill_upgrades_chunk_object_24_model = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_24_model.inc"
    pumpkin_hill_upgrades_chunk_object_24_model_fields_0((Sint32*)&pumpkin_hill_upgrades_vertex_list_24, pumpkin_hill_upgrades_chunk_object_24_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_upgrades_chunk_object_24 = {
#include "assets/stg05D/pumpkin_hill_upgrades_chunk_object_24.inc"
    pumpkin_hill_upgrades_chunk_object_24_fields_0(&pumpkin_hill_upgrades_chunk_object_24_model, NULL, NULL)
};

char pumpkin_hill_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char pumpkin_hill_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char pumpkin_hill_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char pumpkin_hill_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char pumpkin_hill_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char pumpkin_hill_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char pumpkin_hill_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char pumpkin_hill_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME pumpkin_hill_upgrades_texture_names_1[8] = {
    { pumpkin_hill_eff_melody00_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_melody01_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_melody02_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_melody03_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_melody04_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_melody05_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_onpu0_label, 0x0u, 0x0u },
    { pumpkin_hill_eff_onpu1_label, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_04 = { pumpkin_hill_upgrades_texture_names_1, 8 };

char pumpkin_hill_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";

char pumpkin_hill_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";

char pumpkin_hill_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";

char pumpkin_hill_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";

char pumpkin_hill_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";

char pumpkin_hill_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";

char pumpkin_hill_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";

char pumpkin_hill_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";

char pumpkin_hill_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";

char pumpkin_hill_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";

char pumpkin_hill_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";

char pumpkin_hill_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";

char pumpkin_hill_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";

char pumpkin_hill_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";

char pumpkin_hill_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";

char pumpkin_hill_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME pumpkin_hill_upgrades_texture_names_2[16] = {
    { pumpkin_hill_thhikari01_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari02_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari03_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari04_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari05_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari06_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari07_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thhikari08_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu01_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu02_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu03_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu04_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu05_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu06_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu07_label_2, 0x0u, 0x0u },
    { pumpkin_hill_thtsubu08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_05 = { pumpkin_hill_upgrades_texture_names_2, 16 };

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST upgrade_item_texture_list_04;

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *pumpkin_hill_upgrades_texture_lists[4] = {
#include "assets/stg05D/pumpkin_hill_upgrades_texture_lists.inc"
    pumpkin_hill_upgrades_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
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

char pumpkin_hill_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
