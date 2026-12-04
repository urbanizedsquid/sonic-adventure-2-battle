/* Stage09 bindings for the shared upgrade item geometry. */

#include "assets/stg26D/upgrade_item_uv_and_p.inc"
#include "assets/stg26D/upgrade_item_uv_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
size_assert(UVProgramOneStrip32, 136);

extern UVProgramOneStrip32 prison_lane_upgrade_item_uv_and_polygon_resource_payload;

UVProgramOneStrip32 prison_lane_upgrade_item_uv_and_polygon_resource_payload = {
ASSET_egg_quarters_upgrade_item_uv_and_polygon_uv_program
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg26D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&prison_lane_upgrade_item_uv_and_polygon_resource_payload, NULL, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_1_model_polygon_list[354] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_1_model_polygons
};

#include "assets/stg09D/upgrade_item_uv_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"
#define F002_TYPED_MATERIAL_ANIMATION
#include "common/upgrade_item_effect_and_score_trigger.h"
#undef F002_TYPED_MATERIAL_ANIMATION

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

extern CnkNormalStream44 prison_lane_normal_chunk_bank_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_1;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 prison_lane_normal_chunk_bank_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_2;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 prison_lane_normal_chunk_bank_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_3_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_3;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 prison_lane_normal_chunk_bank_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_4_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_4;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 prison_lane_normal_chunk_bank_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_5_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_5;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 prison_lane_normal_chunk_bank_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_6_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_6;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 prison_lane_normal_chunk_bank_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_7_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_7;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 prison_lane_normal_chunk_bank_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_8_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_8;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 prison_lane_normal_chunk_bank_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_9_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_9;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 prison_lane_normal_chunk_bank_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_10_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_10;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 prison_lane_normal_chunk_bank_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_11_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_11;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 prison_lane_normal_chunk_bank_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_12_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_12;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 prison_lane_normal_chunk_bank_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_13_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_13;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 prison_lane_normal_chunk_bank_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_14_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_14;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 prison_lane_normal_chunk_bank_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_15_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_15;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 prison_lane_normal_chunk_bank_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_16_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_16;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 prison_lane_normal_chunk_bank_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_17_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_17;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 prison_lane_normal_chunk_bank_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_18_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_18;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 prison_lane_normal_chunk_bank_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_19_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_19;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 prison_lane_normal_chunk_bank_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_20_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_20;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 prison_lane_normal_chunk_bank_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_21_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_21;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 prison_lane_normal_chunk_bank_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_22_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_22;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 prison_lane_normal_chunk_bank_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_23_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_23;
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 prison_lane_normal_chunk_bank_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_24_model;
extern NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_24;
extern char prison_lane_eff_melody00_label[13];
extern char prison_lane_eff_melody01_label[13];
extern char prison_lane_eff_melody02_label[13];
extern char prison_lane_eff_melody03_label[13];
extern char prison_lane_eff_melody04_label[13];
extern char prison_lane_eff_melody05_label[13];
extern char prison_lane_eff_onpu0_label[10];
extern char prison_lane_eff_onpu1_label[10];
extern NJS_TEXNAME prison_lane_normal_chunk_bank_texture_names_1[8];
extern Sint16 prison_lane_normal_chunk_bank_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 prison_lane_normal_chunk_bank_chunk_object_1_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_1_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_1_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_1_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_1_model_vertices, prison_lane_normal_chunk_bank_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_1 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_1.inc"
    prison_lane_normal_chunk_bank_chunk_object_1_fields_0(&prison_lane_normal_chunk_bank_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_2_model_polygons[1994] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_2_model_polygons
};

CnkNormalStream232 prison_lane_normal_chunk_bank_chunk_object_2_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_2_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_2_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_2_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_2_model_vertices, prison_lane_normal_chunk_bank_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_2 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_2.inc"
    prison_lane_normal_chunk_bank_chunk_object_2_fields_0(&prison_lane_normal_chunk_bank_chunk_object_2_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_3_model_polygons[46] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_3_model_polygons
};

CnkNormalStream7 prison_lane_normal_chunk_bank_chunk_object_3_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_3_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_3_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_3_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_3_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_3_model_vertices, prison_lane_normal_chunk_bank_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_3 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_3.inc"
    prison_lane_normal_chunk_bank_chunk_object_3_fields_0(&prison_lane_normal_chunk_bank_chunk_object_3_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_4_model_polygons[184] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_4_model_polygons
};

CnkNormalStream19 prison_lane_normal_chunk_bank_chunk_object_4_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_4_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_4_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_4_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_4_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_4_model_vertices, prison_lane_normal_chunk_bank_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_4 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_4.inc"
    prison_lane_normal_chunk_bank_chunk_object_4_fields_0(&prison_lane_normal_chunk_bank_chunk_object_4_model, &prison_lane_normal_chunk_bank_chunk_object_3, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_5_model_polygons[426] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_5_model_polygons
};

CnkNormalStream39 prison_lane_normal_chunk_bank_chunk_object_5_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_5_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_5_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_5_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_5_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_5_model_vertices, prison_lane_normal_chunk_bank_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_5 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_5.inc"
    prison_lane_normal_chunk_bank_chunk_object_5_fields_0(&prison_lane_normal_chunk_bank_chunk_object_5_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_6_model_polygons[46] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_6_model_polygons
};

CnkNormalStream7 prison_lane_normal_chunk_bank_chunk_object_6_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_6_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_6_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_6_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_6_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_6_model_vertices, prison_lane_normal_chunk_bank_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_6 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_6.inc"
    prison_lane_normal_chunk_bank_chunk_object_6_fields_0(&prison_lane_normal_chunk_bank_chunk_object_6_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_7_model_polygons[184] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_7_model_polygons
};

CnkNormalStream19 prison_lane_normal_chunk_bank_chunk_object_7_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_7_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_7_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_7_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_7_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_7_model_vertices, prison_lane_normal_chunk_bank_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_7 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_7.inc"
    prison_lane_normal_chunk_bank_chunk_object_7_fields_0(&prison_lane_normal_chunk_bank_chunk_object_7_model, &prison_lane_normal_chunk_bank_chunk_object_6, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_8_model_polygons[1658] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_8_model_polygons
};

CnkNormalStream190 prison_lane_normal_chunk_bank_chunk_object_8_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_8_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_8_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_8_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_8_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_8_model_vertices, prison_lane_normal_chunk_bank_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_8 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_8.inc"
    prison_lane_normal_chunk_bank_chunk_object_8_fields_0(&prison_lane_normal_chunk_bank_chunk_object_8_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_9_model_polygons[764] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_9_model_polygons
};

CnkNormalStream104 prison_lane_normal_chunk_bank_chunk_object_9_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_9_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_9_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_9_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_9_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_9_model_vertices, prison_lane_normal_chunk_bank_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_9 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_9.inc"
    prison_lane_normal_chunk_bank_chunk_object_9_fields_0(&prison_lane_normal_chunk_bank_chunk_object_9_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_10_model_polygons[876] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_10_model_polygons
};

CnkNormalStream111 prison_lane_normal_chunk_bank_chunk_object_10_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_10_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_10_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_10_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_10_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_10_model_vertices, prison_lane_normal_chunk_bank_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_10 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_10.inc"
    prison_lane_normal_chunk_bank_chunk_object_10_fields_0(&prison_lane_normal_chunk_bank_chunk_object_10_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_11_model_polygons[128] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_11_model_polygons
};

CnkNormalStream24 prison_lane_normal_chunk_bank_chunk_object_11_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_11_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_11_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_11_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_11_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_11_model_vertices, prison_lane_normal_chunk_bank_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_11 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_11.inc"
    prison_lane_normal_chunk_bank_chunk_object_11_fields_0(&prison_lane_normal_chunk_bank_chunk_object_11_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_12_model_polygons[764] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_12_model_polygons
};

CnkNormalStream98 prison_lane_normal_chunk_bank_chunk_object_12_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_12_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_12_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_12_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_12_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_12_model_vertices, prison_lane_normal_chunk_bank_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_12 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_12.inc"
    prison_lane_normal_chunk_bank_chunk_object_12_fields_0(&prison_lane_normal_chunk_bank_chunk_object_12_model, &prison_lane_normal_chunk_bank_chunk_object_11, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_13_model_polygons[888] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_13_model_polygons
};

CnkNormalStream104 prison_lane_normal_chunk_bank_chunk_object_13_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_13_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_13_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_13_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_13_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_13_model_vertices, prison_lane_normal_chunk_bank_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_13 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_13.inc"
    prison_lane_normal_chunk_bank_chunk_object_13_fields_0(&prison_lane_normal_chunk_bank_chunk_object_13_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_14_model_polygons[524] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_14_model_polygons
};

CnkNormalStream77 prison_lane_normal_chunk_bank_chunk_object_14_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_14_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_14_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_14_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_14_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_14_model_vertices, prison_lane_normal_chunk_bank_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_14 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_14.inc"
    prison_lane_normal_chunk_bank_chunk_object_14_fields_0(&prison_lane_normal_chunk_bank_chunk_object_14_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_15_model_polygons[618] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_15_model_polygons
};

CnkNormalStream79 prison_lane_normal_chunk_bank_chunk_object_15_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_15_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_15_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_15_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_15_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_15_model_vertices, prison_lane_normal_chunk_bank_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_15 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_15.inc"
    prison_lane_normal_chunk_bank_chunk_object_15_fields_0(&prison_lane_normal_chunk_bank_chunk_object_15_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_16_model_polygons[170] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_16_model_polygons
};

CnkNormalStream24 prison_lane_normal_chunk_bank_chunk_object_16_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_16_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_16_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_16_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_16_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_16_model_vertices, prison_lane_normal_chunk_bank_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_16 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_16.inc"
    prison_lane_normal_chunk_bank_chunk_object_16_fields_0(&prison_lane_normal_chunk_bank_chunk_object_16_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_17_model_polygons[1046] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_17_model_polygons
};

CnkNormalStream130 prison_lane_normal_chunk_bank_chunk_object_17_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_17_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_17_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_17_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_17_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_17_model_vertices, prison_lane_normal_chunk_bank_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_17 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_17.inc"
    prison_lane_normal_chunk_bank_chunk_object_17_fields_0(&prison_lane_normal_chunk_bank_chunk_object_17_model, &prison_lane_normal_chunk_bank_chunk_object_16, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_18_model_polygons[990] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_18_model_polygons
};

CnkNormalStream84 prison_lane_normal_chunk_bank_chunk_object_18_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_18_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_18_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_18_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_18_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_18_model_vertices, prison_lane_normal_chunk_bank_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_18 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_18.inc"
    prison_lane_normal_chunk_bank_chunk_object_18_fields_0(&prison_lane_normal_chunk_bank_chunk_object_18_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_19_model_polygons[258] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_19_model_polygons
};

CnkNormalStream58 prison_lane_normal_chunk_bank_chunk_object_19_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_19_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_19_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_19_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_19_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_19_model_vertices, prison_lane_normal_chunk_bank_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_19 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_19.inc"
    prison_lane_normal_chunk_bank_chunk_object_19_fields_0(&prison_lane_normal_chunk_bank_chunk_object_19_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_20_model_polygons[216] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_20_model_polygons
};

CnkNormalStream16 prison_lane_normal_chunk_bank_chunk_object_20_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_20_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_20_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_20_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_20_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_20_model_vertices, prison_lane_normal_chunk_bank_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_20 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_20.inc"
    prison_lane_normal_chunk_bank_chunk_object_20_fields_0(&prison_lane_normal_chunk_bank_chunk_object_20_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_21_model_polygons[188] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_21_model_polygons
};

CnkNormalStream40 prison_lane_normal_chunk_bank_chunk_object_21_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_21_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_21_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_21_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_21_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_21_model_vertices, prison_lane_normal_chunk_bank_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_21 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_21.inc"
    prison_lane_normal_chunk_bank_chunk_object_21_fields_0(&prison_lane_normal_chunk_bank_chunk_object_21_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_22_model_polygons[262] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_22_model_polygons
};

CnkNormalStream26 prison_lane_normal_chunk_bank_chunk_object_22_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_22_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_22_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_22_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_22_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_22_model_vertices, prison_lane_normal_chunk_bank_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_22 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_22.inc"
    prison_lane_normal_chunk_bank_chunk_object_22_fields_0(&prison_lane_normal_chunk_bank_chunk_object_22_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_23_model_polygons[1432] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_23_model_polygons
};

CnkNormalStream224 prison_lane_normal_chunk_bank_chunk_object_23_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_23_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_23_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_23_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_23_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_23_model_vertices, prison_lane_normal_chunk_bank_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_23 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_23.inc"
    prison_lane_normal_chunk_bank_chunk_object_23_fields_0(&prison_lane_normal_chunk_bank_chunk_object_23_model, NULL, NULL)
};

Sint16 prison_lane_normal_chunk_bank_chunk_object_24_model_polygons[1592] = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_24_model_polygons
};

CnkNormalStream260 prison_lane_normal_chunk_bank_chunk_object_24_model_vertices = {
ASSET_prison_lane_normal_chunk_bank_chunk_object_24_model_vertices
};

NJS_CNK_MODEL prison_lane_normal_chunk_bank_chunk_object_24_model = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_24_model.inc"
    prison_lane_normal_chunk_bank_chunk_object_24_model_fields_0((Sint32*)&prison_lane_normal_chunk_bank_chunk_object_24_model_vertices, prison_lane_normal_chunk_bank_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT prison_lane_normal_chunk_bank_chunk_object_24 = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_chunk_object_24.inc"
    prison_lane_normal_chunk_bank_chunk_object_24_fields_0(&prison_lane_normal_chunk_bank_chunk_object_24_model, NULL, NULL)
};

char prison_lane_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char prison_lane_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char prison_lane_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char prison_lane_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char prison_lane_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char prison_lane_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char prison_lane_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char prison_lane_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME prison_lane_normal_chunk_bank_texture_names_1[8] = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_texture_names_1.inc"
    { prison_lane_normal_chunk_bank_texture_names_1_fields_0(prison_lane_eff_melody00_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_1(prison_lane_eff_melody01_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_2(prison_lane_eff_melody02_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_3(prison_lane_eff_melody03_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_4(prison_lane_eff_melody04_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_5(prison_lane_eff_melody05_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_6(prison_lane_eff_onpu0_label) },
    { prison_lane_normal_chunk_bank_texture_names_1_fields_7(prison_lane_eff_onpu1_label) },
};

s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg09D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(prison_lane_normal_chunk_bank_texture_names_1)
};

char prison_lane_thhikari01_label_2[] __attribute__((aligned(4))) = "thhikari01";
char prison_lane_thhikari02_label_2[] __attribute__((aligned(4))) = "thhikari02";
char prison_lane_thhikari03_label_2[] __attribute__((aligned(4))) = "thhikari03";
char prison_lane_thhikari04_label_2[] __attribute__((aligned(4))) = "thhikari04";
char prison_lane_thhikari05_label_2[] __attribute__((aligned(4))) = "thhikari05";
char prison_lane_thhikari06_label_2[] __attribute__((aligned(4))) = "thhikari06";
char prison_lane_thhikari07_label_2[] __attribute__((aligned(4))) = "thhikari07";
char prison_lane_thhikari08_label_2[] __attribute__((aligned(4))) = "thhikari08";
char prison_lane_thtsubu01_label_2[] __attribute__((aligned(4))) = "thtsubu01";
char prison_lane_thtsubu02_label_2[] __attribute__((aligned(4))) = "thtsubu02";
char prison_lane_thtsubu03_label_2[] __attribute__((aligned(4))) = "thtsubu03";
char prison_lane_thtsubu04_label_2[] __attribute__((aligned(4))) = "thtsubu04";
char prison_lane_thtsubu05_label_2[] __attribute__((aligned(4))) = "thtsubu05";
char prison_lane_thtsubu06_label_2[] __attribute__((aligned(4))) = "thtsubu06";
char prison_lane_thtsubu07_label_2[] __attribute__((aligned(4))) = "thtsubu07";
char prison_lane_thtsubu08_label_2[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME prison_lane_normal_chunk_bank_texture_names_2[16] = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_texture_names_2.inc"
    { prison_lane_normal_chunk_bank_texture_names_2_fields_0(prison_lane_thhikari01_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_1(prison_lane_thhikari02_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_2(prison_lane_thhikari03_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_3(prison_lane_thhikari04_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_4(prison_lane_thhikari05_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_5(prison_lane_thhikari06_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_6(prison_lane_thhikari07_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_7(prison_lane_thhikari08_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_8(prison_lane_thtsubu01_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_9(prison_lane_thtsubu02_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_10(prison_lane_thtsubu03_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_11(prison_lane_thtsubu04_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_12(prison_lane_thtsubu05_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_13(prison_lane_thtsubu06_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_14(prison_lane_thtsubu07_label_2) },
    { prison_lane_normal_chunk_bank_texture_names_2_fields_15(prison_lane_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg09D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(prison_lane_normal_chunk_bank_texture_names_2)
};
NJS_TEXLIST *prison_lane_normal_chunk_bank_texture_lists[] = {
#include "assets/stg09D/prison_lane_normal_chunk_bank_texture_lists.inc"
    prison_lane_normal_chunk_bank_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5, 1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6, 1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7, 0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8, 0.5f, 0.973f, -0.003f, 0.0005f,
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
char prison_lane_sonic_rubberunit_text[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
