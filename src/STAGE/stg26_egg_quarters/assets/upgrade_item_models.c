#include "assets/stg26D/upgrade_item_models.inc"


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
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_1_model_polygons[354];
extern CnkNormalStream44 egg_quarters_upgrade_item_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_1;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 egg_quarters_upgrade_item_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_2;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 egg_quarters_upgrade_item_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_3;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 egg_quarters_upgrade_item_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_4;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 egg_quarters_upgrade_item_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_5;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 egg_quarters_upgrade_item_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_6;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 egg_quarters_upgrade_item_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_7;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 egg_quarters_upgrade_item_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_8;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 egg_quarters_upgrade_item_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_9;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 egg_quarters_upgrade_item_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_10;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 egg_quarters_upgrade_item_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_11_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_11;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 egg_quarters_upgrade_item_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_12_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_12;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 egg_quarters_upgrade_item_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_13_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_13;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 egg_quarters_upgrade_item_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_14_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_14;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 egg_quarters_upgrade_item_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_15_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_15;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 egg_quarters_upgrade_item_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_16_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_16;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 egg_quarters_upgrade_item_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_17_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_17;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 egg_quarters_upgrade_item_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_18_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_18;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 egg_quarters_upgrade_item_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_19_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_19;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 egg_quarters_upgrade_item_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_20_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_20;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 egg_quarters_upgrade_item_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_21_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_21;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 egg_quarters_upgrade_item_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_22_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_22;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 egg_quarters_upgrade_item_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_23_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_23;
extern Sint16 egg_quarters_upgrade_item_models_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 egg_quarters_upgrade_item_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_24_model;
extern NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_24;
extern char TextureNameEffMelody00[13];
extern char TextureNameEffMelody01[13];
extern char TextureNameEffMelody02[13];
extern char TextureNameEffMelody03[13];
extern char TextureNameEffMelody04[13];
extern char TextureNameEffMelody05[13];
extern char TextureNameEffOnpu0[10];
extern char TextureNameEffOnpu1[10];
extern NJS_TEXNAME egg_quarters_upgrade_item_models_texture_names_1[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char egg_quarters_thhikari01_label_2[11];
extern char egg_quarters_thhikari02_label_2[11];
extern char egg_quarters_thhikari03_label_2[11];
extern char egg_quarters_thhikari04_label_2[11];
extern char egg_quarters_thhikari05_label_2[11];
extern char egg_quarters_thhikari06_label_2[11];
extern char egg_quarters_thhikari07_label_2[11];
extern char egg_quarters_thhikari08_label_2[11];
extern char egg_quarters_thtsubu01_label_2[10];
extern char egg_quarters_thtsubu02_label_2[10];
extern char egg_quarters_thtsubu03_label_2[10];
extern char egg_quarters_thtsubu04_label_2[10];
extern char egg_quarters_thtsubu05_label_2[10];
extern char egg_quarters_thtsubu06_label_2[10];
extern char egg_quarters_thtsubu07_label_2[10];
extern char egg_quarters_thtsubu08_label_2[10];
extern NJS_TEXNAME egg_quarters_upgrade_item_models_texture_names_2[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 egg_quarters_upgrade_item_models_chunk_object_1_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_1_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_1_model_vertices, egg_quarters_upgrade_item_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_1.inc"
    egg_quarters_upgrade_item_models_chunk_object_1_fields_0(&egg_quarters_upgrade_item_models_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_2_model_polygons[1994] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_2_model_polygons
};

CnkNormalStream232 egg_quarters_upgrade_item_models_chunk_object_2_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_2_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_2_model_vertices, egg_quarters_upgrade_item_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_2.inc"
    egg_quarters_upgrade_item_models_chunk_object_2_fields_0(&egg_quarters_upgrade_item_models_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_3_model_polygons[46] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_3_model_polygons
};

CnkNormalStream7 egg_quarters_upgrade_item_models_chunk_object_3_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_3_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_3_model_vertices, egg_quarters_upgrade_item_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_3.inc"
    egg_quarters_upgrade_item_models_chunk_object_3_fields_0(&egg_quarters_upgrade_item_models_chunk_object_3_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_4_model_polygons[184] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_4_model_polygons
};

CnkNormalStream19 egg_quarters_upgrade_item_models_chunk_object_4_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_4_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_4_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_4_model_vertices, egg_quarters_upgrade_item_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_4.inc"
    egg_quarters_upgrade_item_models_chunk_object_4_fields_0(&egg_quarters_upgrade_item_models_chunk_object_4_model, &egg_quarters_upgrade_item_models_chunk_object_3, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_5_model_polygons[426] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_5_model_polygons
};

CnkNormalStream39 egg_quarters_upgrade_item_models_chunk_object_5_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_5_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_5_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_5_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_5_model_vertices, egg_quarters_upgrade_item_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_5 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_5.inc"
    egg_quarters_upgrade_item_models_chunk_object_5_fields_0(&egg_quarters_upgrade_item_models_chunk_object_5_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_6_model_polygons[46] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_6_model_polygons
};

CnkNormalStream7 egg_quarters_upgrade_item_models_chunk_object_6_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_6_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_6_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_6_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_6_model_vertices, egg_quarters_upgrade_item_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_6 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_6.inc"
    egg_quarters_upgrade_item_models_chunk_object_6_fields_0(&egg_quarters_upgrade_item_models_chunk_object_6_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_7_model_polygons[184] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_7_model_polygons
};

CnkNormalStream19 egg_quarters_upgrade_item_models_chunk_object_7_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_7_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_7_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_7_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_7_model_vertices, egg_quarters_upgrade_item_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_7 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_7.inc"
    egg_quarters_upgrade_item_models_chunk_object_7_fields_0(&egg_quarters_upgrade_item_models_chunk_object_7_model, &egg_quarters_upgrade_item_models_chunk_object_6, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_8_model_polygons[1658] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_8_model_polygons
};

CnkNormalStream190 egg_quarters_upgrade_item_models_chunk_object_8_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_8_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_8_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_8_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_8_model_vertices, egg_quarters_upgrade_item_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_8 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_8.inc"
    egg_quarters_upgrade_item_models_chunk_object_8_fields_0(&egg_quarters_upgrade_item_models_chunk_object_8_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_9_model_polygons[764] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_9_model_polygons
};

CnkNormalStream104 egg_quarters_upgrade_item_models_chunk_object_9_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_9_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_9_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_9_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_9_model_vertices, egg_quarters_upgrade_item_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_9 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_9.inc"
    egg_quarters_upgrade_item_models_chunk_object_9_fields_0(&egg_quarters_upgrade_item_models_chunk_object_9_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_10_model_polygons[876] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_10_model_polygons
};

CnkNormalStream111 egg_quarters_upgrade_item_models_chunk_object_10_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_10_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_10_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_10_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_10_model_vertices, egg_quarters_upgrade_item_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_10 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_10.inc"
    egg_quarters_upgrade_item_models_chunk_object_10_fields_0(&egg_quarters_upgrade_item_models_chunk_object_10_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_11_model_polygons[128] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_11_model_polygons
};

CnkNormalStream24 egg_quarters_upgrade_item_models_chunk_object_11_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_11_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_11_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_11_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_11_model_vertices, egg_quarters_upgrade_item_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_11 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_11.inc"
    egg_quarters_upgrade_item_models_chunk_object_11_fields_0(&egg_quarters_upgrade_item_models_chunk_object_11_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_12_model_polygons[764] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_12_model_polygons
};

CnkNormalStream98 egg_quarters_upgrade_item_models_chunk_object_12_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_12_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_12_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_12_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_12_model_vertices, egg_quarters_upgrade_item_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_12 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_12.inc"
    egg_quarters_upgrade_item_models_chunk_object_12_fields_0(&egg_quarters_upgrade_item_models_chunk_object_12_model, &egg_quarters_upgrade_item_models_chunk_object_11, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_13_model_polygons[888] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_13_model_polygons
};

CnkNormalStream104 egg_quarters_upgrade_item_models_chunk_object_13_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_13_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_13_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_13_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_13_model_vertices, egg_quarters_upgrade_item_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_13 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_13.inc"
    egg_quarters_upgrade_item_models_chunk_object_13_fields_0(&egg_quarters_upgrade_item_models_chunk_object_13_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_14_model_polygons[524] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_14_model_polygons
};

CnkNormalStream77 egg_quarters_upgrade_item_models_chunk_object_14_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_14_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_14_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_14_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_14_model_vertices, egg_quarters_upgrade_item_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_14 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_14.inc"
    egg_quarters_upgrade_item_models_chunk_object_14_fields_0(&egg_quarters_upgrade_item_models_chunk_object_14_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_15_model_polygons[618] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_15_model_polygons
};

CnkNormalStream79 egg_quarters_upgrade_item_models_chunk_object_15_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_15_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_15_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_15_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_15_model_vertices, egg_quarters_upgrade_item_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_15 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_15.inc"
    egg_quarters_upgrade_item_models_chunk_object_15_fields_0(&egg_quarters_upgrade_item_models_chunk_object_15_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_16_model_polygons[170] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_16_model_polygons
};

CnkNormalStream24 egg_quarters_upgrade_item_models_chunk_object_16_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_16_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_16_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_16_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_16_model_vertices, egg_quarters_upgrade_item_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_16 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_16.inc"
    egg_quarters_upgrade_item_models_chunk_object_16_fields_0(&egg_quarters_upgrade_item_models_chunk_object_16_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_17_model_polygons[1046] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_17_model_polygons
};

CnkNormalStream130 egg_quarters_upgrade_item_models_chunk_object_17_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_17_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_17_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_17_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_17_model_vertices, egg_quarters_upgrade_item_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_17 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_17.inc"
    egg_quarters_upgrade_item_models_chunk_object_17_fields_0(&egg_quarters_upgrade_item_models_chunk_object_17_model, &egg_quarters_upgrade_item_models_chunk_object_16, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_18_model_polygons[990] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_18_model_polygons
};

CnkNormalStream84 egg_quarters_upgrade_item_models_chunk_object_18_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_18_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_18_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_18_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_18_model_vertices, egg_quarters_upgrade_item_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_18 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_18.inc"
    egg_quarters_upgrade_item_models_chunk_object_18_fields_0(&egg_quarters_upgrade_item_models_chunk_object_18_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_19_model_polygons[258] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_19_model_polygons
};

CnkNormalStream58 egg_quarters_upgrade_item_models_chunk_object_19_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_19_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_19_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_19_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_19_model_vertices, egg_quarters_upgrade_item_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_19 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_19.inc"
    egg_quarters_upgrade_item_models_chunk_object_19_fields_0(&egg_quarters_upgrade_item_models_chunk_object_19_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_20_model_polygons[216] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_20_model_polygons
};

CnkNormalStream16 egg_quarters_upgrade_item_models_chunk_object_20_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_20_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_20_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_20_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_20_model_vertices, egg_quarters_upgrade_item_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_20 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_20.inc"
    egg_quarters_upgrade_item_models_chunk_object_20_fields_0(&egg_quarters_upgrade_item_models_chunk_object_20_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_21_model_polygons[188] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_21_model_polygons
};

CnkNormalStream40 egg_quarters_upgrade_item_models_chunk_object_21_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_21_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_21_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_21_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_21_model_vertices, egg_quarters_upgrade_item_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_21 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_21.inc"
    egg_quarters_upgrade_item_models_chunk_object_21_fields_0(&egg_quarters_upgrade_item_models_chunk_object_21_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_22_model_polygons[262] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_22_model_polygons
};

CnkNormalStream26 egg_quarters_upgrade_item_models_chunk_object_22_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_22_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_22_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_22_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_22_model_vertices, egg_quarters_upgrade_item_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_22 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_22.inc"
    egg_quarters_upgrade_item_models_chunk_object_22_fields_0(&egg_quarters_upgrade_item_models_chunk_object_22_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_23_model_polygons[1432] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_23_model_polygons
};

CnkNormalStream224 egg_quarters_upgrade_item_models_chunk_object_23_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_23_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_23_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_23_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_23_model_vertices, egg_quarters_upgrade_item_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_23 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_23.inc"
    egg_quarters_upgrade_item_models_chunk_object_23_fields_0(&egg_quarters_upgrade_item_models_chunk_object_23_model, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_24_model_polygons[1592] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_24_model_polygons
};

CnkNormalStream260 egg_quarters_upgrade_item_models_chunk_object_24_model_vertices = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL egg_quarters_upgrade_item_models_chunk_object_24_model = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_24_model.inc"
    egg_quarters_upgrade_item_models_chunk_object_24_model_fields_0((Sint32*)&egg_quarters_upgrade_item_models_chunk_object_24_model_vertices, egg_quarters_upgrade_item_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_upgrade_item_models_chunk_object_24 = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_chunk_object_24.inc"
    egg_quarters_upgrade_item_models_chunk_object_24_fields_0(&egg_quarters_upgrade_item_models_chunk_object_24_model, NULL, NULL)
};

char TextureNameEffMelody00[13] __attribute__((aligned(4))) = "eff_melody00";

char TextureNameEffMelody01[13] __attribute__((aligned(4))) = "eff_melody01";

char TextureNameEffMelody02[13] __attribute__((aligned(4))) = "eff_melody02";

char TextureNameEffMelody03[13] __attribute__((aligned(4))) = "eff_melody03";

char TextureNameEffMelody04[13] __attribute__((aligned(4))) = "eff_melody04";

char TextureNameEffMelody05[13] __attribute__((aligned(4))) = "eff_melody05";

char TextureNameEffOnpu0[10] __attribute__((aligned(4))) = "eff_onpu0";

char TextureNameEffOnpu1[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME egg_quarters_upgrade_item_models_texture_names_1[8] = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_texture_names_1.inc"
    { egg_quarters_upgrade_item_models_texture_names_1_fields_0(TextureNameEffMelody00) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_1(TextureNameEffMelody01) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_2(TextureNameEffMelody02) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_3(TextureNameEffMelody03) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_4(TextureNameEffMelody04) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_5(TextureNameEffMelody05) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_6(TextureNameEffOnpu0) },
    { egg_quarters_upgrade_item_models_texture_names_1_fields_7(TextureNameEffOnpu1) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg26D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(egg_quarters_upgrade_item_models_texture_names_1)
};

char egg_quarters_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";

char egg_quarters_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";

char egg_quarters_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";

char egg_quarters_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";

char egg_quarters_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";

char egg_quarters_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";

char egg_quarters_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";

char egg_quarters_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";

char egg_quarters_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";

char egg_quarters_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";

char egg_quarters_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";

char egg_quarters_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";

char egg_quarters_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";

char egg_quarters_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";

char egg_quarters_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";

char egg_quarters_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME egg_quarters_upgrade_item_models_texture_names_2[16] = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_texture_names_2.inc"
    { egg_quarters_upgrade_item_models_texture_names_2_fields_0(egg_quarters_thhikari01_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_1(egg_quarters_thhikari02_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_2(egg_quarters_thhikari03_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_3(egg_quarters_thhikari04_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_4(egg_quarters_thhikari05_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_5(egg_quarters_thhikari06_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_6(egg_quarters_thhikari07_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_7(egg_quarters_thhikari08_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_8(egg_quarters_thtsubu01_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_9(egg_quarters_thtsubu02_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_10(egg_quarters_thtsubu03_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_11(egg_quarters_thtsubu04_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_12(egg_quarters_thtsubu05_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_13(egg_quarters_thtsubu06_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_14(egg_quarters_thtsubu07_label_2) },
    { egg_quarters_upgrade_item_models_texture_names_2_fields_15(egg_quarters_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg26D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(egg_quarters_upgrade_item_models_texture_names_2)
};

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST *egg_quarters_upgrade_item_models_texture_lists[4] = {
#include "assets/stg26D/egg_quarters_upgrade_item_models_texture_lists.inc"
    egg_quarters_upgrade_item_models_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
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

char egg_quarters_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char egg_quarters_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char egg_quarters_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char egg_quarters_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char egg_quarters_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
