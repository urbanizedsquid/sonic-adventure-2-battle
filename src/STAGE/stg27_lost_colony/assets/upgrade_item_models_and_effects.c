#include "src/STAGE/shared/assets/collectible/upgrades/upgrade_item_uv_and_polygons.inc"

#include "assets/stg27D/f002_uv_and_polygon_resources_collision.inc"
#include "assets/stg27D/normal_chunk_bank.inc"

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

extern CnkNormalStream44 lost_colony_normal_chunk_bank_vertices_1;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_1;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_1;
extern Sint16 lost_colony_normal_chunk_bank_polygons_1[1994];
extern CnkNormalStream232 lost_colony_normal_chunk_bank_vertices_2;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_2;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_2;
extern Sint16 lost_colony_normal_chunk_bank_polygons_2[46];
extern CnkNormalStream7 lost_colony_normal_chunk_bank_vertices_3;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_3;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_3;
extern Sint16 lost_colony_normal_chunk_bank_polygons_3[184];
extern CnkNormalStream19 lost_colony_normal_chunk_bank_vertices_4;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_4;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_4;
extern Sint16 lost_colony_normal_chunk_bank_polygons_4[426];
extern CnkNormalStream39 lost_colony_normal_chunk_bank_vertices_5;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_5;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_5;
extern Sint16 lost_colony_normal_chunk_bank_polygons_5[46];
extern CnkNormalStream7 lost_colony_normal_chunk_bank_vertices_6;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_6;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_6;
extern Sint16 lost_colony_normal_chunk_bank_polygons_6[184];
extern CnkNormalStream19 lost_colony_normal_chunk_bank_vertices_7;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_7;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_7;
extern Sint16 lost_colony_normal_chunk_bank_polygons_7[1658];
extern CnkNormalStream190 lost_colony_normal_chunk_bank_vertices_8;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_8;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_8;
extern Sint16 lost_colony_normal_chunk_bank_polygons_8[764];
extern CnkNormalStream104 lost_colony_normal_chunk_bank_vertices_9;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_9;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_9;
extern Sint16 lost_colony_normal_chunk_bank_polygons_9[876];
extern CnkNormalStream111 lost_colony_normal_chunk_bank_vertices_10;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_10;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_10;
extern Sint16 lost_colony_normal_chunk_bank_polygons_10[128];
extern CnkNormalStream24 lost_colony_normal_chunk_bank_vertices_11;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_11;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_11;
extern Sint16 lost_colony_normal_chunk_bank_polygons_11[764];
extern CnkNormalStream98 lost_colony_normal_chunk_bank_vertices_12;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_12;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_12;
extern Sint16 lost_colony_normal_chunk_bank_polygons_12[888];
extern CnkNormalStream104 lost_colony_normal_chunk_bank_vertices_13;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_13;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_13;
extern Sint16 lost_colony_normal_chunk_bank_polygons_13[524];
extern CnkNormalStream77 lost_colony_normal_chunk_bank_vertices_14;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_14;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_14;
extern Sint16 lost_colony_normal_chunk_bank_polygons_14[618];
extern CnkNormalStream79 lost_colony_normal_chunk_bank_vertices_15;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_15;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_15;
extern Sint16 lost_colony_normal_chunk_bank_polygons_15[170];
extern CnkNormalStream24 lost_colony_normal_chunk_bank_vertices_16;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_16;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_16;
extern Sint16 lost_colony_normal_chunk_bank_polygons_16[1046];
extern CnkNormalStream130 lost_colony_normal_chunk_bank_vertices_17;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_17;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_17;
extern Sint16 lost_colony_normal_chunk_bank_polygons_17[990];
extern CnkNormalStream84 lost_colony_normal_chunk_bank_vertices_18;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_18;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_18;
extern Sint16 lost_colony_normal_chunk_bank_polygons_18[258];
extern CnkNormalStream58 lost_colony_normal_chunk_bank_vertices_19;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_19;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_19;
extern Sint16 lost_colony_normal_chunk_bank_polygons_19[216];
extern CnkNormalStream16 lost_colony_normal_chunk_bank_vertices_20;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_20;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_20;
extern Sint16 lost_colony_normal_chunk_bank_polygons_20[188];
extern CnkNormalStream40 lost_colony_normal_chunk_bank_vertices_21;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_21;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_21;
extern Sint16 lost_colony_normal_chunk_bank_polygons_21[262];
extern CnkNormalStream26 lost_colony_normal_chunk_bank_vertices_22;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_22;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_22;
extern Sint16 lost_colony_normal_chunk_bank_polygons_22[1432];
extern CnkNormalStream224 lost_colony_normal_chunk_bank_vertices_23;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_23;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_23;
extern Sint16 lost_colony_normal_chunk_bank_polygons_23[1592];
extern CnkNormalStream260 lost_colony_normal_chunk_bank_vertices_24;
extern NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_24;
extern NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_24;
extern char lost_colony_eff_melody00_label[13];
extern char lost_colony_eff_melody01_label[13];
extern char lost_colony_eff_melody02_label[13];
extern char lost_colony_eff_melody03_label[13];
extern char lost_colony_eff_melody04_label[13];
extern char lost_colony_eff_melody05_label[13];
extern char lost_colony_eff_onpu0_label[10];
extern char lost_colony_eff_onpu1_label[10];
extern NJS_TEXNAME lost_colony_normal_chunk_bank_texture_names_1[8];
extern Sint16 lost_colony_normal_chunk_bank_chunk_models_1_polygon_commands[354];

CnkNormalStream44 lost_colony_normal_chunk_bank_vertices_1 = {
ASSET_lost_colony_normal_chunk_bank_vertices_1
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_1 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_1.inc"
    lost_colony_normal_chunk_bank_chunk_models_1_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_1, lost_colony_normal_chunk_bank_chunk_models_1_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_1 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_1.inc"
    lost_colony_normal_chunk_bank_chunk_objects_1_fields_0(&lost_colony_normal_chunk_bank_chunk_models_1, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_1[1994] = {
ASSET_lost_colony_normal_chunk_bank_polygons_1
};

CnkNormalStream232 lost_colony_normal_chunk_bank_vertices_2 = {
ASSET_lost_colony_normal_chunk_bank_vertices_2
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_2 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_2.inc"
    lost_colony_normal_chunk_bank_chunk_models_2_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_2, lost_colony_normal_chunk_bank_polygons_1)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_2 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_2.inc"
    lost_colony_normal_chunk_bank_chunk_objects_2_fields_0(&lost_colony_normal_chunk_bank_chunk_models_2, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_2[46] = {
ASSET_lost_colony_normal_chunk_bank_polygons_2
};

CnkNormalStream7 lost_colony_normal_chunk_bank_vertices_3 = {
ASSET_lost_colony_normal_chunk_bank_vertices_3
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_3 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_3.inc"
    lost_colony_normal_chunk_bank_chunk_models_3_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_3, lost_colony_normal_chunk_bank_polygons_2)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_3 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_3.inc"
    lost_colony_normal_chunk_bank_chunk_objects_3_fields_0(&lost_colony_normal_chunk_bank_chunk_models_3, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_3[184] = {
ASSET_lost_colony_normal_chunk_bank_polygons_3
};

CnkNormalStream19 lost_colony_normal_chunk_bank_vertices_4 = {
ASSET_lost_colony_normal_chunk_bank_vertices_4
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_4 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_4.inc"
    lost_colony_normal_chunk_bank_chunk_models_4_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_4, lost_colony_normal_chunk_bank_polygons_3)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_4 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_4.inc"
    lost_colony_normal_chunk_bank_chunk_objects_4_fields_0(&lost_colony_normal_chunk_bank_chunk_models_4, &lost_colony_normal_chunk_bank_chunk_objects_3, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_4[426] = {
ASSET_lost_colony_normal_chunk_bank_polygons_4
};

CnkNormalStream39 lost_colony_normal_chunk_bank_vertices_5 = {
ASSET_lost_colony_normal_chunk_bank_vertices_5
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_5 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_5.inc"
    lost_colony_normal_chunk_bank_chunk_models_5_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_5, lost_colony_normal_chunk_bank_polygons_4)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_5 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_5.inc"
    lost_colony_normal_chunk_bank_chunk_objects_5_fields_0(&lost_colony_normal_chunk_bank_chunk_models_5, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_5[46] = {
ASSET_lost_colony_normal_chunk_bank_polygons_5
};

CnkNormalStream7 lost_colony_normal_chunk_bank_vertices_6 = {
ASSET_lost_colony_normal_chunk_bank_vertices_6
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_6 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_6.inc"
    lost_colony_normal_chunk_bank_chunk_models_6_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_6, lost_colony_normal_chunk_bank_polygons_5)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_6 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_6.inc"
    lost_colony_normal_chunk_bank_chunk_objects_6_fields_0(&lost_colony_normal_chunk_bank_chunk_models_6, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_6[184] = {
ASSET_lost_colony_normal_chunk_bank_polygons_6
};

CnkNormalStream19 lost_colony_normal_chunk_bank_vertices_7 = {
ASSET_lost_colony_normal_chunk_bank_vertices_7
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_7 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_7.inc"
    lost_colony_normal_chunk_bank_chunk_models_7_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_7, lost_colony_normal_chunk_bank_polygons_6)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_7 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_7.inc"
    lost_colony_normal_chunk_bank_chunk_objects_7_fields_0(&lost_colony_normal_chunk_bank_chunk_models_7, &lost_colony_normal_chunk_bank_chunk_objects_6, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_7[1658] = {
ASSET_lost_colony_normal_chunk_bank_polygons_7
};

CnkNormalStream190 lost_colony_normal_chunk_bank_vertices_8 = {
ASSET_lost_colony_normal_chunk_bank_vertices_8
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_8 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_8.inc"
    lost_colony_normal_chunk_bank_chunk_models_8_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_8, lost_colony_normal_chunk_bank_polygons_7)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_8 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_8.inc"
    lost_colony_normal_chunk_bank_chunk_objects_8_fields_0(&lost_colony_normal_chunk_bank_chunk_models_8, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_8[764] = {
ASSET_lost_colony_normal_chunk_bank_polygons_8
};

CnkNormalStream104 lost_colony_normal_chunk_bank_vertices_9 = {
ASSET_lost_colony_normal_chunk_bank_vertices_9
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_9 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_9.inc"
    lost_colony_normal_chunk_bank_chunk_models_9_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_9, lost_colony_normal_chunk_bank_polygons_8)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_9 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_9.inc"
    lost_colony_normal_chunk_bank_chunk_objects_9_fields_0(&lost_colony_normal_chunk_bank_chunk_models_9, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_9[876] = {
ASSET_lost_colony_normal_chunk_bank_polygons_9
};

CnkNormalStream111 lost_colony_normal_chunk_bank_vertices_10 = {
ASSET_lost_colony_normal_chunk_bank_vertices_10
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_10 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_10.inc"
    lost_colony_normal_chunk_bank_chunk_models_10_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_10, lost_colony_normal_chunk_bank_polygons_9)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_10 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_10.inc"
    lost_colony_normal_chunk_bank_chunk_objects_10_fields_0(&lost_colony_normal_chunk_bank_chunk_models_10, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_10[128] = {
ASSET_lost_colony_normal_chunk_bank_polygons_10
};

CnkNormalStream24 lost_colony_normal_chunk_bank_vertices_11 = {
ASSET_lost_colony_normal_chunk_bank_vertices_11
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_11 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_11.inc"
    lost_colony_normal_chunk_bank_chunk_models_11_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_11, lost_colony_normal_chunk_bank_polygons_10)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_11 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_11.inc"
    lost_colony_normal_chunk_bank_chunk_objects_11_fields_0(&lost_colony_normal_chunk_bank_chunk_models_11, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_11[764] = {
ASSET_lost_colony_normal_chunk_bank_polygons_11
};

CnkNormalStream98 lost_colony_normal_chunk_bank_vertices_12 = {
ASSET_lost_colony_normal_chunk_bank_vertices_12
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_12 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_12.inc"
    lost_colony_normal_chunk_bank_chunk_models_12_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_12, lost_colony_normal_chunk_bank_polygons_11)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_12 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_12.inc"
    lost_colony_normal_chunk_bank_chunk_objects_12_fields_0(&lost_colony_normal_chunk_bank_chunk_models_12, &lost_colony_normal_chunk_bank_chunk_objects_11, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_12[888] = {
ASSET_lost_colony_normal_chunk_bank_polygons_12
};

CnkNormalStream104 lost_colony_normal_chunk_bank_vertices_13 = {
ASSET_lost_colony_normal_chunk_bank_vertices_13
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_13 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_13.inc"
    lost_colony_normal_chunk_bank_chunk_models_13_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_13, lost_colony_normal_chunk_bank_polygons_12)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_13 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_13.inc"
    lost_colony_normal_chunk_bank_chunk_objects_13_fields_0(&lost_colony_normal_chunk_bank_chunk_models_13, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_13[524] = {
ASSET_lost_colony_normal_chunk_bank_polygons_13
};

CnkNormalStream77 lost_colony_normal_chunk_bank_vertices_14 = {
ASSET_lost_colony_normal_chunk_bank_vertices_14
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_14 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_14.inc"
    lost_colony_normal_chunk_bank_chunk_models_14_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_14, lost_colony_normal_chunk_bank_polygons_13)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_14 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_14.inc"
    lost_colony_normal_chunk_bank_chunk_objects_14_fields_0(&lost_colony_normal_chunk_bank_chunk_models_14, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_14[618] = {
ASSET_lost_colony_normal_chunk_bank_polygons_14
};

CnkNormalStream79 lost_colony_normal_chunk_bank_vertices_15 = {
ASSET_lost_colony_normal_chunk_bank_vertices_15
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_15 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_15.inc"
    lost_colony_normal_chunk_bank_chunk_models_15_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_15, lost_colony_normal_chunk_bank_polygons_14)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_15 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_15.inc"
    lost_colony_normal_chunk_bank_chunk_objects_15_fields_0(&lost_colony_normal_chunk_bank_chunk_models_15, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_15[170] = {
ASSET_lost_colony_normal_chunk_bank_polygons_15
};

CnkNormalStream24 lost_colony_normal_chunk_bank_vertices_16 = {
ASSET_lost_colony_normal_chunk_bank_vertices_16
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_16 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_16.inc"
    lost_colony_normal_chunk_bank_chunk_models_16_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_16, lost_colony_normal_chunk_bank_polygons_15)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_16 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_16.inc"
    lost_colony_normal_chunk_bank_chunk_objects_16_fields_0(&lost_colony_normal_chunk_bank_chunk_models_16, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_16[1046] = {
ASSET_lost_colony_normal_chunk_bank_polygons_16
};

CnkNormalStream130 lost_colony_normal_chunk_bank_vertices_17 = {
ASSET_lost_colony_normal_chunk_bank_vertices_17
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_17 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_17.inc"
    lost_colony_normal_chunk_bank_chunk_models_17_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_17, lost_colony_normal_chunk_bank_polygons_16)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_17 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_17.inc"
    lost_colony_normal_chunk_bank_chunk_objects_17_fields_0(&lost_colony_normal_chunk_bank_chunk_models_17, &lost_colony_normal_chunk_bank_chunk_objects_16, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_17[990] = {
ASSET_lost_colony_normal_chunk_bank_polygons_17
};

CnkNormalStream84 lost_colony_normal_chunk_bank_vertices_18 = {
ASSET_lost_colony_normal_chunk_bank_vertices_18
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_18 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_18.inc"
    lost_colony_normal_chunk_bank_chunk_models_18_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_18, lost_colony_normal_chunk_bank_polygons_17)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_18 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_18.inc"
    lost_colony_normal_chunk_bank_chunk_objects_18_fields_0(&lost_colony_normal_chunk_bank_chunk_models_18, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_18[258] = {
ASSET_lost_colony_normal_chunk_bank_polygons_18
};

CnkNormalStream58 lost_colony_normal_chunk_bank_vertices_19 = {
ASSET_lost_colony_normal_chunk_bank_vertices_19
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_19 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_19.inc"
    lost_colony_normal_chunk_bank_chunk_models_19_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_19, lost_colony_normal_chunk_bank_polygons_18)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_19 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_19.inc"
    lost_colony_normal_chunk_bank_chunk_objects_19_fields_0(&lost_colony_normal_chunk_bank_chunk_models_19, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_19[216] = {
ASSET_lost_colony_normal_chunk_bank_polygons_19
};

CnkNormalStream16 lost_colony_normal_chunk_bank_vertices_20 = {
ASSET_lost_colony_normal_chunk_bank_vertices_20
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_20 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_20.inc"
    lost_colony_normal_chunk_bank_chunk_models_20_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_20, lost_colony_normal_chunk_bank_polygons_19)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_20 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_20.inc"
    lost_colony_normal_chunk_bank_chunk_objects_20_fields_0(&lost_colony_normal_chunk_bank_chunk_models_20, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_20[188] = {
ASSET_lost_colony_normal_chunk_bank_polygons_20
};

CnkNormalStream40 lost_colony_normal_chunk_bank_vertices_21 = {
ASSET_lost_colony_normal_chunk_bank_vertices_21
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_21 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_21.inc"
    lost_colony_normal_chunk_bank_chunk_models_21_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_21, lost_colony_normal_chunk_bank_polygons_20)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_21 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_21.inc"
    lost_colony_normal_chunk_bank_chunk_objects_21_fields_0(&lost_colony_normal_chunk_bank_chunk_models_21, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_21[262] = {
ASSET_lost_colony_normal_chunk_bank_polygons_21
};

CnkNormalStream26 lost_colony_normal_chunk_bank_vertices_22 = {
ASSET_lost_colony_normal_chunk_bank_vertices_22
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_22 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_22.inc"
    lost_colony_normal_chunk_bank_chunk_models_22_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_22, lost_colony_normal_chunk_bank_polygons_21)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_22 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_22.inc"
    lost_colony_normal_chunk_bank_chunk_objects_22_fields_0(&lost_colony_normal_chunk_bank_chunk_models_22, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_22[1432] = {
ASSET_lost_colony_normal_chunk_bank_polygons_22
};

CnkNormalStream224 lost_colony_normal_chunk_bank_vertices_23 = {
ASSET_lost_colony_normal_chunk_bank_vertices_23
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_23 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_23.inc"
    lost_colony_normal_chunk_bank_chunk_models_23_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_23, lost_colony_normal_chunk_bank_polygons_22)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_23 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_23.inc"
    lost_colony_normal_chunk_bank_chunk_objects_23_fields_0(&lost_colony_normal_chunk_bank_chunk_models_23, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_polygons_23[1592] = {
ASSET_lost_colony_normal_chunk_bank_polygons_23
};

CnkNormalStream260 lost_colony_normal_chunk_bank_vertices_24 = {
ASSET_lost_colony_normal_chunk_bank_vertices_24
};

NJS_CNK_MODEL lost_colony_normal_chunk_bank_chunk_models_24 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_models_24.inc"
    lost_colony_normal_chunk_bank_chunk_models_24_fields_0((Sint32*)&lost_colony_normal_chunk_bank_vertices_24, lost_colony_normal_chunk_bank_polygons_23)
};

NJS_CNK_OBJECT lost_colony_normal_chunk_bank_chunk_objects_24 = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_chunk_objects_24.inc"
    lost_colony_normal_chunk_bank_chunk_objects_24_fields_0(&lost_colony_normal_chunk_bank_chunk_models_24, NULL, NULL)
};

char lost_colony_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char lost_colony_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char lost_colony_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char lost_colony_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char lost_colony_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char lost_colony_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char lost_colony_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char lost_colony_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME lost_colony_normal_chunk_bank_texture_names_1[8] = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_texture_names_1.inc"
    { lost_colony_normal_chunk_bank_texture_names_1_fields_0(lost_colony_eff_melody00_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_1(lost_colony_eff_melody01_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_2(lost_colony_eff_melody02_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_3(lost_colony_eff_melody03_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_4(lost_colony_eff_melody04_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_5(lost_colony_eff_melody05_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_6(lost_colony_eff_onpu0_label) },
    { lost_colony_normal_chunk_bank_texture_names_1_fields_7(lost_colony_eff_onpu1_label) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg27D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(lost_colony_normal_chunk_bank_texture_names_1)
};

extern char lost_colony_thhikari01_label_2[];
extern char lost_colony_thhikari02_label_2[];
extern char lost_colony_thhikari03_label_2[];
extern char lost_colony_thhikari04_label_2[];
extern char lost_colony_thhikari05_label_2[];
extern char lost_colony_thhikari06_label_2[];
extern char lost_colony_thhikari07_label_2[];
extern char lost_colony_thhikari08_label_2[];
extern char lost_colony_thtsubu01_label_2[];
extern char lost_colony_thtsubu02_label_2[];
extern char lost_colony_thtsubu03_label_2[];
extern char lost_colony_thtsubu04_label_2[];
extern char lost_colony_thtsubu05_label_2[];
extern char lost_colony_thtsubu06_label_2[];
extern char lost_colony_thtsubu07_label_2[];
extern char lost_colony_thtsubu08_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char lost_colony_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";
char lost_colony_thhikari02_label_2[11] __attribute__((aligned(4))) = "thhikari02";
char lost_colony_thhikari03_label_2[11] __attribute__((aligned(4))) = "thhikari03";
char lost_colony_thhikari04_label_2[11] __attribute__((aligned(4))) = "thhikari04";
char lost_colony_thhikari05_label_2[11] __attribute__((aligned(4))) = "thhikari05";
char lost_colony_thhikari06_label_2[11] __attribute__((aligned(4))) = "thhikari06";
char lost_colony_thhikari07_label_2[11] __attribute__((aligned(4))) = "thhikari07";
char lost_colony_thhikari08_label_2[11] __attribute__((aligned(4))) = "thhikari08";
char lost_colony_thtsubu01_label_2[10] __attribute__((aligned(4))) = "thtsubu01";
char lost_colony_thtsubu02_label_2[10] __attribute__((aligned(4))) = "thtsubu02";
char lost_colony_thtsubu03_label_2[10] __attribute__((aligned(4))) = "thtsubu03";
char lost_colony_thtsubu04_label_2[10] __attribute__((aligned(4))) = "thtsubu04";
char lost_colony_thtsubu05_label_2[10] __attribute__((aligned(4))) = "thtsubu05";
char lost_colony_thtsubu06_label_2[10] __attribute__((aligned(4))) = "thtsubu06";
char lost_colony_thtsubu07_label_2[10] __attribute__((aligned(4))) = "thtsubu07";
char lost_colony_thtsubu08_label_2[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME lost_colony_normal_chunk_bank_texture_names_2[16] = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_texture_names_2.inc"
    { lost_colony_normal_chunk_bank_texture_names_2_fields_0(lost_colony_thhikari01_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_1(lost_colony_thhikari02_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_2(lost_colony_thhikari03_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_3(lost_colony_thhikari04_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_4(lost_colony_thhikari05_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_5(lost_colony_thhikari06_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_6(lost_colony_thhikari07_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_7(lost_colony_thhikari08_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_8(lost_colony_thtsubu01_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_9(lost_colony_thtsubu02_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_10(lost_colony_thtsubu03_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_11(lost_colony_thtsubu04_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_12(lost_colony_thtsubu05_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_13(lost_colony_thtsubu06_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_14(lost_colony_thtsubu07_label_2) },
    { lost_colony_normal_chunk_bank_texture_names_2_fields_15(lost_colony_thtsubu08_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg27D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(lost_colony_normal_chunk_bank_texture_names_2)
};

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST *lost_colony_normal_chunk_bank_texture_lists[4] = {
#include "assets/stg27D/lost_colony_normal_chunk_bank_texture_lists.inc"
    lost_colony_normal_chunk_bank_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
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

char lost_colony_sonic_rubberunit_text[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char lost_colony_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char lost_colony_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char lost_colony_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char lost_colony_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"



extern char lost_colony_twalker_booster_text[17];
extern char lost_colony_twalker_hypercannon_text[21];
extern char lost_colony_twalker_lazerbalster_text[22];
extern char lost_colony_ewalker_jetengine_text[19];
extern char lost_colony_ewalker_extrashield_text[21];
extern char lost_colony_ewalker_bazooka_text[17];
extern char lost_colony_ewalker_powergun_text[18];
extern char lost_colony_knuckles_claws_text[16];
extern char lost_colony_knuckles_groves_text[17];
extern char lost_colony_knuckles_air_text[14];
extern char lost_colony_rouge_scope_text[13];
extern char lost_colony_rouge_nails_text[13];
extern char lost_colony_rouge_boots_text[13];
extern char lost_colony_sonic_melody_text[14];
extern char lost_colony_shadow_melody_text[15];
extern char lost_colony_twalker_melody_text[16];
extern char lost_colony_ewalker_melody_text[16];
extern char lost_colony_knuckles_melody_text[17];
extern char lost_colony_rouge_melody_text[14];
extern char lost_colony_sonic_sparkle_text[15];
extern char lost_colony_sonic_magicwrist_text[18];
extern char lost_colony_knuckles_sunglass_text[19];
extern char lost_colony_shadow_sparkle_text[16];

char lost_colony_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char lost_colony_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char lost_colony_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char lost_colony_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char lost_colony_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char lost_colony_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char lost_colony_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char lost_colony_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char lost_colony_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char lost_colony_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char lost_colony_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char lost_colony_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char lost_colony_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char lost_colony_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char lost_colony_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char lost_colony_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char lost_colony_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char lost_colony_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char lost_colony_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char lost_colony_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char lost_colony_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char lost_colony_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char lost_colony_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

/* Bind the shared upgrade registry to the native Lost Colony resources. */
#define FinalRushUpgradePickupInfoCollisionShapes lost_colony_trigger_info
#define final_rush_normal_chunk_bank_characters_01 lost_colony_sonic_rubberunit_text
#define final_rush_normal_chunk_bank_object_01 lost_colony_normal_chunk_bank_chunk_objects_1
#define final_rush_normal_chunk_bank_characters_02 lost_colony_sonic_shoes_text
#define final_rush_normal_chunk_bank_object_02 lost_colony_normal_chunk_bank_chunk_objects_2
#define final_rush_normal_chunk_bank_characters_03 lost_colony_sonic_flamering_text
#define final_rush_normal_chunk_bank_object_04 lost_colony_normal_chunk_bank_chunk_objects_4
#define final_rush_normal_chunk_bank_characters_04 lost_colony_shadow_shoes_text
#define final_rush_normal_chunk_bank_object_08 lost_colony_normal_chunk_bank_chunk_objects_8
#define final_rush_normal_chunk_bank_characters_05 lost_colony_shadow_flamering_text
#define final_rush_normal_chunk_bank_object_07 lost_colony_normal_chunk_bank_chunk_objects_7
#define FinalRushSceneCharacters_01 lost_colony_twalker_booster_text
#define final_rush_normal_chunk_bank_object_09 lost_colony_normal_chunk_bank_chunk_objects_9
#define FinalRushSceneCharacters_02 lost_colony_twalker_hypercannon_text
#define final_rush_normal_chunk_bank_object_10 lost_colony_normal_chunk_bank_chunk_objects_10
#define FinalRushSceneCharacters_03 lost_colony_twalker_lazerbalster_text
#define final_rush_normal_chunk_bank_object_12 lost_colony_normal_chunk_bank_chunk_objects_12
#define FinalRushSceneCharacters_04 lost_colony_ewalker_jetengine_text
#define final_rush_normal_chunk_bank_object_13 lost_colony_normal_chunk_bank_chunk_objects_13
#define FinalRushSceneCharacters_05 lost_colony_ewalker_extrashield_text
#define final_rush_normal_chunk_bank_object_14 lost_colony_normal_chunk_bank_chunk_objects_14
#define FinalRushSceneCharacters_06 lost_colony_ewalker_bazooka_text
#define final_rush_normal_chunk_bank_object_15 lost_colony_normal_chunk_bank_chunk_objects_15
#define FinalRushSceneCharacters_07 lost_colony_ewalker_powergun_text
#define final_rush_normal_chunk_bank_object_17 lost_colony_normal_chunk_bank_chunk_objects_17
#define FinalRushSceneCharacters_08 lost_colony_knuckles_claws_text
#define final_rush_normal_chunk_bank_object_19 lost_colony_normal_chunk_bank_chunk_objects_19
#define FinalRushSceneCharacters_09 lost_colony_knuckles_groves_text
#define final_rush_normal_chunk_bank_object_18 lost_colony_normal_chunk_bank_chunk_objects_18
#define FinalRushSceneCharacters_10 lost_colony_knuckles_air_text
#define final_rush_normal_chunk_bank_object_20 lost_colony_normal_chunk_bank_chunk_objects_20
#define FinalRushSceneCharacters_11 lost_colony_rouge_scope_text
#define final_rush_normal_chunk_bank_object_22 lost_colony_normal_chunk_bank_chunk_objects_22
#define FinalRushSceneCharacters_12 lost_colony_rouge_nails_text
#define final_rush_normal_chunk_bank_object_23 lost_colony_normal_chunk_bank_chunk_objects_23
#define FinalRushSceneCharacters_13 lost_colony_rouge_boots_text
#define final_rush_normal_chunk_bank_object_24 lost_colony_normal_chunk_bank_chunk_objects_24
#define FinalRushSceneCharacters_14 lost_colony_sonic_melody_text
#define FinalRushSceneCharacters_15 lost_colony_shadow_melody_text
#define FinalRushSceneCharacters_16 lost_colony_twalker_melody_text
#define FinalRushSceneCharacters_17 lost_colony_ewalker_melody_text
#define FinalRushSceneCharacters_18 lost_colony_knuckles_melody_text
#define FinalRushSceneCharacters_19 lost_colony_rouge_melody_text
#define FinalRushSceneCharacters_20 lost_colony_sonic_sparkle_text
#define FinalRushSceneCharacters_21 lost_colony_sonic_magicwrist_text
#define final_rush_normal_chunk_bank_object_05 lost_colony_normal_chunk_bank_chunk_objects_5
#define FinalRushSceneCharacters_22 lost_colony_knuckles_sunglass_text
#define final_rush_normal_chunk_bank_object_21 lost_colony_normal_chunk_bank_chunk_objects_21
#define FinalRushSceneCharacters_23 lost_colony_shadow_sparkle_text
#include "src/OBJECT/shared/assets/collectible/upgrades/upgrade_pickup_info.inc"
