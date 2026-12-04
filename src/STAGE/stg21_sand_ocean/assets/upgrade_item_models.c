#include "assets/stg21D/upgrade_item_models.inc"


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
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_1_model_polygon_list[354];
extern CnkNormalStream44 sand_ocean_upgrade_item_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_1_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_1;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 sand_ocean_upgrade_item_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_2_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_2;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 sand_ocean_upgrade_item_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_3_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_3;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 sand_ocean_upgrade_item_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_4_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_4;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 sand_ocean_upgrade_item_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_5_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_5;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 sand_ocean_upgrade_item_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_6_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_6;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 sand_ocean_upgrade_item_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_7_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_7;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 sand_ocean_upgrade_item_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_8_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_8;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 sand_ocean_upgrade_item_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_9_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_9;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 sand_ocean_upgrade_item_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_10_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_10;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 sand_ocean_upgrade_item_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_11_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_11;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 sand_ocean_upgrade_item_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_12_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_12;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 sand_ocean_upgrade_item_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_13_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_13;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 sand_ocean_upgrade_item_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_14_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_14;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 sand_ocean_upgrade_item_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_15_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_15;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 sand_ocean_upgrade_item_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_16_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_16;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 sand_ocean_upgrade_item_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_17_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_17;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 sand_ocean_upgrade_item_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_18_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_18;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 sand_ocean_upgrade_item_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_19_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_19;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 sand_ocean_upgrade_item_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_20_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_20;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 sand_ocean_upgrade_item_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_21_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_21;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 sand_ocean_upgrade_item_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_22_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_22;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 sand_ocean_upgrade_item_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_23_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_23;
extern Sint16 sand_ocean_upgrade_item_models_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 sand_ocean_upgrade_item_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_24_model;
extern NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_24;
extern char TextureNameEffMelody00[13];
extern char TextureNameEffMelody01[13];
extern char TextureNameEffMelody02[13];
extern char TextureNameEffMelody03[13];
extern char TextureNameEffMelody04[13];
extern char TextureNameEffMelody05[13];
extern char TextureNameEffOnpu0[10];
extern char TextureNameEffOnpu1[10];
extern NJS_TEXNAME LevupdaiTmtexTextureNames[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char sand_ocean_thhikari01_label_2[11];
extern char sand_ocean_thhikari02_label_2[11];
extern char sand_ocean_thhikari03_label_2[11];
extern char sand_ocean_thhikari04_label_2[11];
extern char sand_ocean_thhikari05_label_2[11];
extern char sand_ocean_thhikari06_label_2[11];
extern char sand_ocean_thhikari07_label_2[11];
extern char sand_ocean_thhikari08_label_2[11];
extern char sand_ocean_thtsubu01_label_2[10];
extern char sand_ocean_thtsubu02_label_2[10];
extern char sand_ocean_thtsubu03_label_2[10];
extern char sand_ocean_thtsubu04_label_2[10];
extern char sand_ocean_thtsubu05_label_2[10];
extern char sand_ocean_thtsubu06_label_2[10];
extern char sand_ocean_thtsubu07_label_2[10];
extern char sand_ocean_thtsubu08_label_2[10];
extern NJS_TEXNAME sand_ocean_upgrade_item_models_texture_names[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 sand_ocean_upgrade_item_models_chunk_object_1_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_1_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_1_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_1_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_1_model_vertices, sand_ocean_upgrade_item_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_1 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_1.inc"
    sand_ocean_upgrade_item_models_chunk_object_1_fields_0(&sand_ocean_upgrade_item_models_chunk_object_1_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_2_model_polygons[1994] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_2_model_polygons
};

CnkNormalStream232 sand_ocean_upgrade_item_models_chunk_object_2_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_2_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_2_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_2_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_2_model_vertices, sand_ocean_upgrade_item_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_2 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_2.inc"
    sand_ocean_upgrade_item_models_chunk_object_2_fields_0(&sand_ocean_upgrade_item_models_chunk_object_2_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_3_model_polygons[46] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_3_model_polygons
};

CnkNormalStream7 sand_ocean_upgrade_item_models_chunk_object_3_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_3_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_3_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_3_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_3_model_vertices, sand_ocean_upgrade_item_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_3 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_3.inc"
    sand_ocean_upgrade_item_models_chunk_object_3_fields_0(&sand_ocean_upgrade_item_models_chunk_object_3_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_4_model_polygons[184] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_4_model_polygons
};

CnkNormalStream19 sand_ocean_upgrade_item_models_chunk_object_4_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_4_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_4_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_4_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_4_model_vertices, sand_ocean_upgrade_item_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_4 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_4.inc"
    sand_ocean_upgrade_item_models_chunk_object_4_fields_0(&sand_ocean_upgrade_item_models_chunk_object_4_model, &sand_ocean_upgrade_item_models_chunk_object_3, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_5_model_polygons[426] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_5_model_polygons
};

CnkNormalStream39 sand_ocean_upgrade_item_models_chunk_object_5_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_5_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_5_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_5_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_5_model_vertices, sand_ocean_upgrade_item_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_5 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_5.inc"
    sand_ocean_upgrade_item_models_chunk_object_5_fields_0(&sand_ocean_upgrade_item_models_chunk_object_5_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_6_model_polygons[46] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_6_model_polygons
};

CnkNormalStream7 sand_ocean_upgrade_item_models_chunk_object_6_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_6_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_6_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_6_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_6_model_vertices, sand_ocean_upgrade_item_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_6 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_6.inc"
    sand_ocean_upgrade_item_models_chunk_object_6_fields_0(&sand_ocean_upgrade_item_models_chunk_object_6_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_7_model_polygons[184] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_7_model_polygons
};

CnkNormalStream19 sand_ocean_upgrade_item_models_chunk_object_7_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_7_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_7_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_7_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_7_model_vertices, sand_ocean_upgrade_item_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_7 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_7.inc"
    sand_ocean_upgrade_item_models_chunk_object_7_fields_0(&sand_ocean_upgrade_item_models_chunk_object_7_model, &sand_ocean_upgrade_item_models_chunk_object_6, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_8_model_polygons[1658] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_8_model_polygons
};

CnkNormalStream190 sand_ocean_upgrade_item_models_chunk_object_8_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_8_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_8_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_8_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_8_model_vertices, sand_ocean_upgrade_item_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_8 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_8.inc"
    sand_ocean_upgrade_item_models_chunk_object_8_fields_0(&sand_ocean_upgrade_item_models_chunk_object_8_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_9_model_polygons[764] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_9_model_polygons
};

CnkNormalStream104 sand_ocean_upgrade_item_models_chunk_object_9_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_9_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_9_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_9_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_9_model_vertices, sand_ocean_upgrade_item_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_9 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_9.inc"
    sand_ocean_upgrade_item_models_chunk_object_9_fields_0(&sand_ocean_upgrade_item_models_chunk_object_9_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_10_model_polygons[876] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_10_model_polygons
};

CnkNormalStream111 sand_ocean_upgrade_item_models_chunk_object_10_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_10_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_10_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_10_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_10_model_vertices, sand_ocean_upgrade_item_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_10 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_10.inc"
    sand_ocean_upgrade_item_models_chunk_object_10_fields_0(&sand_ocean_upgrade_item_models_chunk_object_10_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_11_model_polygons[128] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_11_model_polygons
};

CnkNormalStream24 sand_ocean_upgrade_item_models_chunk_object_11_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_11_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_11_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_11_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_11_model_vertices, sand_ocean_upgrade_item_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_11 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_11.inc"
    sand_ocean_upgrade_item_models_chunk_object_11_fields_0(&sand_ocean_upgrade_item_models_chunk_object_11_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_12_model_polygons[764] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_12_model_polygons
};

CnkNormalStream98 sand_ocean_upgrade_item_models_chunk_object_12_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_12_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_12_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_12_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_12_model_vertices, sand_ocean_upgrade_item_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_12 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_12.inc"
    sand_ocean_upgrade_item_models_chunk_object_12_fields_0(&sand_ocean_upgrade_item_models_chunk_object_12_model, &sand_ocean_upgrade_item_models_chunk_object_11, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_13_model_polygons[888] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_13_model_polygons
};

CnkNormalStream104 sand_ocean_upgrade_item_models_chunk_object_13_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_13_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_13_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_13_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_13_model_vertices, sand_ocean_upgrade_item_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_13 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_13.inc"
    sand_ocean_upgrade_item_models_chunk_object_13_fields_0(&sand_ocean_upgrade_item_models_chunk_object_13_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_14_model_polygons[524] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_14_model_polygons
};

CnkNormalStream77 sand_ocean_upgrade_item_models_chunk_object_14_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_14_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_14_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_14_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_14_model_vertices, sand_ocean_upgrade_item_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_14 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_14.inc"
    sand_ocean_upgrade_item_models_chunk_object_14_fields_0(&sand_ocean_upgrade_item_models_chunk_object_14_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_15_model_polygons[618] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_15_model_polygons
};

CnkNormalStream79 sand_ocean_upgrade_item_models_chunk_object_15_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_15_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_15_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_15_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_15_model_vertices, sand_ocean_upgrade_item_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_15 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_15.inc"
    sand_ocean_upgrade_item_models_chunk_object_15_fields_0(&sand_ocean_upgrade_item_models_chunk_object_15_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_16_model_polygons[170] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_16_model_polygons
};

CnkNormalStream24 sand_ocean_upgrade_item_models_chunk_object_16_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_16_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_16_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_16_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_16_model_vertices, sand_ocean_upgrade_item_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_16 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_16.inc"
    sand_ocean_upgrade_item_models_chunk_object_16_fields_0(&sand_ocean_upgrade_item_models_chunk_object_16_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_17_model_polygons[1046] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_17_model_polygons
};

CnkNormalStream130 sand_ocean_upgrade_item_models_chunk_object_17_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_17_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_17_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_17_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_17_model_vertices, sand_ocean_upgrade_item_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_17 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_17.inc"
    sand_ocean_upgrade_item_models_chunk_object_17_fields_0(&sand_ocean_upgrade_item_models_chunk_object_17_model, &sand_ocean_upgrade_item_models_chunk_object_16, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_18_model_polygons[990] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_18_model_polygons
};

CnkNormalStream84 sand_ocean_upgrade_item_models_chunk_object_18_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_18_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_18_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_18_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_18_model_vertices, sand_ocean_upgrade_item_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_18 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_18.inc"
    sand_ocean_upgrade_item_models_chunk_object_18_fields_0(&sand_ocean_upgrade_item_models_chunk_object_18_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_19_model_polygons[258] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_19_model_polygons
};

CnkNormalStream58 sand_ocean_upgrade_item_models_chunk_object_19_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_19_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_19_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_19_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_19_model_vertices, sand_ocean_upgrade_item_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_19 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_19.inc"
    sand_ocean_upgrade_item_models_chunk_object_19_fields_0(&sand_ocean_upgrade_item_models_chunk_object_19_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_20_model_polygons[216] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_20_model_polygons
};

CnkNormalStream16 sand_ocean_upgrade_item_models_chunk_object_20_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_20_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_20_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_20_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_20_model_vertices, sand_ocean_upgrade_item_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_20 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_20.inc"
    sand_ocean_upgrade_item_models_chunk_object_20_fields_0(&sand_ocean_upgrade_item_models_chunk_object_20_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_21_model_polygons[188] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_21_model_polygons
};

CnkNormalStream40 sand_ocean_upgrade_item_models_chunk_object_21_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_21_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_21_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_21_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_21_model_vertices, sand_ocean_upgrade_item_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_21 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_21.inc"
    sand_ocean_upgrade_item_models_chunk_object_21_fields_0(&sand_ocean_upgrade_item_models_chunk_object_21_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_22_model_polygons[262] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_22_model_polygons
};

CnkNormalStream26 sand_ocean_upgrade_item_models_chunk_object_22_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_22_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_22_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_22_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_22_model_vertices, sand_ocean_upgrade_item_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_22 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_22.inc"
    sand_ocean_upgrade_item_models_chunk_object_22_fields_0(&sand_ocean_upgrade_item_models_chunk_object_22_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_23_model_polygons[1432] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_23_model_polygons
};

CnkNormalStream224 sand_ocean_upgrade_item_models_chunk_object_23_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_23_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_23_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_23_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_23_model_vertices, sand_ocean_upgrade_item_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_23 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_23.inc"
    sand_ocean_upgrade_item_models_chunk_object_23_fields_0(&sand_ocean_upgrade_item_models_chunk_object_23_model, NULL, NULL)
};

Sint16 sand_ocean_upgrade_item_models_chunk_object_24_model_polygons[1592] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_24_model_polygons
};

CnkNormalStream260 sand_ocean_upgrade_item_models_chunk_object_24_model_vertices = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL sand_ocean_upgrade_item_models_chunk_object_24_model = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_24_model.inc"
    sand_ocean_upgrade_item_models_chunk_object_24_model_fields_0((Sint32*)&sand_ocean_upgrade_item_models_chunk_object_24_model_vertices, sand_ocean_upgrade_item_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_upgrade_item_models_chunk_object_24 = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_chunk_object_24.inc"
    sand_ocean_upgrade_item_models_chunk_object_24_fields_0(&sand_ocean_upgrade_item_models_chunk_object_24_model, NULL, NULL)
};

char TextureNameEffMelody00[13] __attribute__((aligned(4))) = "eff_melody00";

char TextureNameEffMelody01[13] __attribute__((aligned(4))) = "eff_melody01";

char TextureNameEffMelody02[13] __attribute__((aligned(4))) = "eff_melody02";

char TextureNameEffMelody03[13] __attribute__((aligned(4))) = "eff_melody03";

char TextureNameEffMelody04[13] __attribute__((aligned(4))) = "eff_melody04";

char TextureNameEffMelody05[13] __attribute__((aligned(4))) = "eff_melody05";

char TextureNameEffOnpu0[10] __attribute__((aligned(4))) = "eff_onpu0";

char TextureNameEffOnpu1[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME LevupdaiTmtexTextureNames[8] = {
#include "assets/stg21D/LevupdaiTmtexTextureNames.inc"
    { LevupdaiTmtexTextureNames_fields_0(TextureNameEffMelody00) },
    { LevupdaiTmtexTextureNames_fields_1(TextureNameEffMelody01) },
    { LevupdaiTmtexTextureNames_fields_2(TextureNameEffMelody02) },
    { LevupdaiTmtexTextureNames_fields_3(TextureNameEffMelody03) },
    { LevupdaiTmtexTextureNames_fields_4(TextureNameEffMelody04) },
    { LevupdaiTmtexTextureNames_fields_5(TextureNameEffMelody05) },
    { LevupdaiTmtexTextureNames_fields_6(TextureNameEffOnpu0) },
    { LevupdaiTmtexTextureNames_fields_7(TextureNameEffOnpu1) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg21D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(LevupdaiTmtexTextureNames)
};

char sand_ocean_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";

char sand_ocean_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";

char sand_ocean_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";

char sand_ocean_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";

char sand_ocean_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";

char sand_ocean_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";

char sand_ocean_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";

char sand_ocean_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";

char sand_ocean_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";

char sand_ocean_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";

char sand_ocean_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";

char sand_ocean_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";

char sand_ocean_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";

char sand_ocean_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";

char sand_ocean_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";

char sand_ocean_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME sand_ocean_upgrade_item_models_texture_names[16] = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_texture_names.inc"
    { sand_ocean_upgrade_item_models_texture_names_fields_0(sand_ocean_thhikari01_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_1(sand_ocean_thhikari02_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_2(sand_ocean_thhikari03_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_3(sand_ocean_thhikari04_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_4(sand_ocean_thhikari05_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_5(sand_ocean_thhikari06_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_6(sand_ocean_thhikari07_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_7(sand_ocean_thhikari08_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_8(sand_ocean_thtsubu01_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_9(sand_ocean_thtsubu02_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_10(sand_ocean_thtsubu03_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_11(sand_ocean_thtsubu04_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_12(sand_ocean_thtsubu05_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_13(sand_ocean_thtsubu06_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_14(sand_ocean_thtsubu07_label_2) },
    { sand_ocean_upgrade_item_models_texture_names_fields_15(sand_ocean_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg21D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(sand_ocean_upgrade_item_models_texture_names)
};

extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_TEXLIST *sand_ocean_upgrade_item_models_texture_lists[4] = {
#include "assets/stg21D/sand_ocean_upgrade_item_models_texture_lists.inc"
    sand_ocean_upgrade_item_models_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

GC_FLOAT_PHASE_STYLE upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE upgrade_item_resource_descriptor_03[2] = {
{
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
{
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
};

Float upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
Sint32 upgrade_item_animated_billboard_color =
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
Sint32 upgrade_item_orbit_center_billboard_color =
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

char sand_ocean_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char sand_ocean_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char sand_ocean_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char sand_ocean_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char sand_ocean_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
