#include "assets/stg00D/f002_chunk_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream232 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232, 5580);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

extern Sint16 basic_test_f002_chunk_models_chunk_object_1_model_polygon_commands[354];

CnkNormalStream44 basic_test_chunk_models_chunk_object_1_model_vertices = {
ASSET_basic_test_chunk_models_chunk_object_1_model_vertices
};
NJS_CNK_MODEL basic_test_chunk_models_chunk_object_1_model = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_1_model.inc"
    basic_test_f002_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&basic_test_chunk_models_chunk_object_1_model_vertices, basic_test_f002_chunk_models_chunk_object_1_model_polygon_commands)
};
NJS_CNK_OBJECT basic_test_chunk_models_chunk_object_1 = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_1.inc"
    basic_test_f002_chunk_models_chunk_object_1_fields_0(&basic_test_chunk_models_chunk_object_1_model)
};

Sint16 basic_test_chunk_models_chunk_object_2_model_polygons[1994] = {
ASSET_basic_test_chunk_models_chunk_object_2_model_polygons
};
CnkNormalStream232 basic_test_chunk_models_chunk_object_2_model_vertices = {
ASSET_basic_test_chunk_models_chunk_object_2_model_vertices
};
NJS_CNK_MODEL basic_test_chunk_models_chunk_object_2_model = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_2_model.inc"
    basic_test_f002_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&basic_test_chunk_models_chunk_object_2_model_vertices, basic_test_chunk_models_chunk_object_2_model_polygons)
};
NJS_CNK_OBJECT basic_test_chunk_models_chunk_object_2 = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_2.inc"
    basic_test_f002_chunk_models_chunk_object_2_fields_0(&basic_test_chunk_models_chunk_object_2_model)
};

Sint16 basic_test_chunk_models_chunk_object_3_model_polygons[46] = {
ASSET_basic_test_chunk_models_chunk_object_3_model_polygons
};
CnkNormalStream7 basic_test_chunk_models_chunk_object_3_model_vertices = {
ASSET_basic_test_chunk_models_chunk_object_3_model_vertices
};
NJS_CNK_MODEL basic_test_chunk_models_chunk_object_3_model = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_3_model.inc"
    basic_test_f002_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&basic_test_chunk_models_chunk_object_3_model_vertices, basic_test_chunk_models_chunk_object_3_model_polygons)
};
NJS_CNK_OBJECT basic_test_chunk_models_chunk_object_3 = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_3.inc"
    basic_test_f002_chunk_models_chunk_object_3_fields_0(&basic_test_chunk_models_chunk_object_3_model)
};

Sint16 basic_test_chunk_models_chunk_object_4_model_polygons[184] = {
ASSET_basic_test_chunk_models_chunk_object_4_model_polygons
};
CnkNormalStream19 basic_test_chunk_models_chunk_object_4_model_vertices = {
ASSET_basic_test_chunk_models_chunk_object_4_model_vertices
};
NJS_CNK_MODEL basic_test_chunk_models_chunk_object_4_model = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_4_model.inc"
    basic_test_f002_chunk_models_chunk_object_4_model_fields_0((Sint32 *)&basic_test_chunk_models_chunk_object_4_model_vertices, basic_test_chunk_models_chunk_object_4_model_polygons)
};
NJS_CNK_OBJECT basic_test_chunk_models_chunk_object_4 = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_4.inc"
    basic_test_f002_chunk_models_chunk_object_4_fields_0(&basic_test_chunk_models_chunk_object_4_model, &basic_test_chunk_models_chunk_object_3)
};

Sint16 basic_test_chunk_models_chunk_object_5_model_polygons[426] = {
ASSET_basic_test_chunk_models_chunk_object_5_model_polygons
};
CnkNormalStream39 basic_test_chunk_models_chunk_object_5_model_vertices = {
ASSET_basic_test_chunk_models_chunk_object_5_model_vertices
};
NJS_CNK_MODEL basic_test_chunk_models_chunk_object_5_model = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_5_model.inc"
    basic_test_f002_chunk_models_chunk_object_5_model_fields_0((Sint32 *)&basic_test_chunk_models_chunk_object_5_model_vertices, basic_test_chunk_models_chunk_object_5_model_polygons)
};
NJS_CNK_OBJECT basic_test_chunk_models_chunk_object_5 = {
#include "assets/stg00D/basic_test_f002_chunk_models_chunk_object_5.inc"
    basic_test_f002_chunk_models_chunk_object_5_fields_0(&basic_test_chunk_models_chunk_object_5_model)
};

#include "assets/stg00D/f002_chunk_models.inc"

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

extern Sint16 basic_test_normal_chunk_bank_chunk_object_1_model_polygons[46];
extern CnkNormalStream7 basic_test_normal_chunk_bank_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_1;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_2_model_polygons[184];
extern CnkNormalStream19 basic_test_normal_chunk_bank_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_2;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_3_model_polygons[1658];
extern CnkNormalStream190 basic_test_normal_chunk_bank_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_3_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_3;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_4_model_polygons[764];
extern CnkNormalStream104 basic_test_normal_chunk_bank_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_4;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_5_model_polygons[876];
extern CnkNormalStream111 basic_test_normal_chunk_bank_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_5;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_6_model_polygons[128];
extern CnkNormalStream24 basic_test_normal_chunk_bank_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_6_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_6;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_7_model_polygons[764];
extern CnkNormalStream98 basic_test_normal_chunk_bank_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_7_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_7;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_8_model_polygons[888];
extern CnkNormalStream104 basic_test_normal_chunk_bank_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_8_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_8;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_9_model_polygons[524];
extern CnkNormalStream77 basic_test_normal_chunk_bank_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_9_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_9;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_10_model_polygons[618];
extern CnkNormalStream79 basic_test_normal_chunk_bank_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_10_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_10;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_11_model_polygons[170];
extern CnkNormalStream24 basic_test_normal_chunk_bank_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_11_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_11;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_12_model_polygons[1046];
extern CnkNormalStream130 basic_test_normal_chunk_bank_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_12_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_12;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_13_model_polygons[990];
extern CnkNormalStream84 basic_test_normal_chunk_bank_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_13_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_13;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_14_model_polygons[258];
extern CnkNormalStream58 basic_test_normal_chunk_bank_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_14_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_14;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_15_model_polygons[216];
extern CnkNormalStream16 basic_test_normal_chunk_bank_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_15_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_15;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_16_model_polygons[188];
extern CnkNormalStream40 basic_test_normal_chunk_bank_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_16_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_16;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_17_model_polygons[262];
extern CnkNormalStream26 basic_test_normal_chunk_bank_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_17_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_17;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_18_model_polygons[1432];
extern CnkNormalStream224 basic_test_normal_chunk_bank_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_18_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_18;
extern Sint16 basic_test_normal_chunk_bank_chunk_object_19_model_polygons[1592];
extern CnkNormalStream260 basic_test_normal_chunk_bank_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_19_model;
extern NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_19;
extern char basic_test_eff_melody00_label[13];
extern char basic_test_eff_melody01_label[13];
extern char basic_test_eff_melody02_label[13];
extern char basic_test_eff_melody03_label[13];
extern char basic_test_eff_melody04_label[13];
extern char basic_test_eff_melody05_label[13];
extern char basic_test_eff_onpu0_label[10];
extern char basic_test_eff_onpu1_label[10];
extern NJS_TEXNAME basic_test_normal_chunk_bank_texture_names[8];

Sint16 basic_test_normal_chunk_bank_chunk_object_1_model_polygons[46] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_1_model_polygons
};

CnkNormalStream7 basic_test_normal_chunk_bank_chunk_object_1_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_1_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_1_model.inc"
    basic_test_normal_chunk_bank_chunk_object_1_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_1_model_vertices, basic_test_normal_chunk_bank_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_1 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_1.inc"
    basic_test_normal_chunk_bank_chunk_object_1_fields_0(&basic_test_normal_chunk_bank_chunk_object_1_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_2_model_polygons[184] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_2_model_polygons
};

CnkNormalStream19 basic_test_normal_chunk_bank_chunk_object_2_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_2_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_2_model.inc"
    basic_test_normal_chunk_bank_chunk_object_2_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_2_model_vertices, basic_test_normal_chunk_bank_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_2 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_2.inc"
    basic_test_normal_chunk_bank_chunk_object_2_fields_0(&basic_test_normal_chunk_bank_chunk_object_2_model, &basic_test_normal_chunk_bank_chunk_object_1, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_3_model_polygons[1658] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_3_model_polygons
};

CnkNormalStream190 basic_test_normal_chunk_bank_chunk_object_3_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_3_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_3_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_3_model.inc"
    basic_test_normal_chunk_bank_chunk_object_3_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_3_model_vertices, basic_test_normal_chunk_bank_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_3 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_3.inc"
    basic_test_normal_chunk_bank_chunk_object_3_fields_0(&basic_test_normal_chunk_bank_chunk_object_3_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_4_model_polygons[764] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_4_model_polygons
};

CnkNormalStream104 basic_test_normal_chunk_bank_chunk_object_4_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_4_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_4_model.inc"
    basic_test_normal_chunk_bank_chunk_object_4_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_4_model_vertices, basic_test_normal_chunk_bank_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_4 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_4.inc"
    basic_test_normal_chunk_bank_chunk_object_4_fields_0(&basic_test_normal_chunk_bank_chunk_object_4_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_5_model_polygons[876] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_5_model_polygons
};

CnkNormalStream111 basic_test_normal_chunk_bank_chunk_object_5_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_5_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_5_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_5_model.inc"
    basic_test_normal_chunk_bank_chunk_object_5_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_5_model_vertices, basic_test_normal_chunk_bank_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_5 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_5.inc"
    basic_test_normal_chunk_bank_chunk_object_5_fields_0(&basic_test_normal_chunk_bank_chunk_object_5_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_6_model_polygons[128] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_6_model_polygons
};

CnkNormalStream24 basic_test_normal_chunk_bank_chunk_object_6_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_6_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_6_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_6_model.inc"
    basic_test_normal_chunk_bank_chunk_object_6_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_6_model_vertices, basic_test_normal_chunk_bank_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_6 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_6.inc"
    basic_test_normal_chunk_bank_chunk_object_6_fields_0(&basic_test_normal_chunk_bank_chunk_object_6_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_7_model_polygons[764] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_7_model_polygons
};

CnkNormalStream98 basic_test_normal_chunk_bank_chunk_object_7_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_7_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_7_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_7_model.inc"
    basic_test_normal_chunk_bank_chunk_object_7_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_7_model_vertices, basic_test_normal_chunk_bank_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_7 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_7.inc"
    basic_test_normal_chunk_bank_chunk_object_7_fields_0(&basic_test_normal_chunk_bank_chunk_object_7_model, &basic_test_normal_chunk_bank_chunk_object_6, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_8_model_polygons[888] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_8_model_polygons
};

CnkNormalStream104 basic_test_normal_chunk_bank_chunk_object_8_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_8_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_8_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_8_model.inc"
    basic_test_normal_chunk_bank_chunk_object_8_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_8_model_vertices, basic_test_normal_chunk_bank_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_8 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_8.inc"
    basic_test_normal_chunk_bank_chunk_object_8_fields_0(&basic_test_normal_chunk_bank_chunk_object_8_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_9_model_polygons[524] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_9_model_polygons
};

CnkNormalStream77 basic_test_normal_chunk_bank_chunk_object_9_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_9_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_9_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_9_model.inc"
    basic_test_normal_chunk_bank_chunk_object_9_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_9_model_vertices, basic_test_normal_chunk_bank_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_9 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_9.inc"
    basic_test_normal_chunk_bank_chunk_object_9_fields_0(&basic_test_normal_chunk_bank_chunk_object_9_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_10_model_polygons[618] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_10_model_polygons
};

CnkNormalStream79 basic_test_normal_chunk_bank_chunk_object_10_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_10_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_10_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_10_model.inc"
    basic_test_normal_chunk_bank_chunk_object_10_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_10_model_vertices, basic_test_normal_chunk_bank_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_10 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_10.inc"
    basic_test_normal_chunk_bank_chunk_object_10_fields_0(&basic_test_normal_chunk_bank_chunk_object_10_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_11_model_polygons[170] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_11_model_polygons
};

CnkNormalStream24 basic_test_normal_chunk_bank_chunk_object_11_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_11_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_11_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_11_model.inc"
    basic_test_normal_chunk_bank_chunk_object_11_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_11_model_vertices, basic_test_normal_chunk_bank_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_11 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_11.inc"
    basic_test_normal_chunk_bank_chunk_object_11_fields_0(&basic_test_normal_chunk_bank_chunk_object_11_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_12_model_polygons[1046] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_12_model_polygons
};

CnkNormalStream130 basic_test_normal_chunk_bank_chunk_object_12_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_12_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_12_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_12_model.inc"
    basic_test_normal_chunk_bank_chunk_object_12_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_12_model_vertices, basic_test_normal_chunk_bank_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_12 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_12.inc"
    basic_test_normal_chunk_bank_chunk_object_12_fields_0(&basic_test_normal_chunk_bank_chunk_object_12_model, &basic_test_normal_chunk_bank_chunk_object_11, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_13_model_polygons[990] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_13_model_polygons
};

CnkNormalStream84 basic_test_normal_chunk_bank_chunk_object_13_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_13_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_13_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_13_model.inc"
    basic_test_normal_chunk_bank_chunk_object_13_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_13_model_vertices, basic_test_normal_chunk_bank_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_13 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_13.inc"
    basic_test_normal_chunk_bank_chunk_object_13_fields_0(&basic_test_normal_chunk_bank_chunk_object_13_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_14_model_polygons[258] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_14_model_polygons
};

CnkNormalStream58 basic_test_normal_chunk_bank_chunk_object_14_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_14_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_14_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_14_model.inc"
    basic_test_normal_chunk_bank_chunk_object_14_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_14_model_vertices, basic_test_normal_chunk_bank_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_14 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_14.inc"
    basic_test_normal_chunk_bank_chunk_object_14_fields_0(&basic_test_normal_chunk_bank_chunk_object_14_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_15_model_polygons[216] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_15_model_polygons
};

CnkNormalStream16 basic_test_normal_chunk_bank_chunk_object_15_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_15_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_15_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_15_model.inc"
    basic_test_normal_chunk_bank_chunk_object_15_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_15_model_vertices, basic_test_normal_chunk_bank_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_15 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_15.inc"
    basic_test_normal_chunk_bank_chunk_object_15_fields_0(&basic_test_normal_chunk_bank_chunk_object_15_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_16_model_polygons[188] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_16_model_polygons
};

CnkNormalStream40 basic_test_normal_chunk_bank_chunk_object_16_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_16_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_16_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_16_model.inc"
    basic_test_normal_chunk_bank_chunk_object_16_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_16_model_vertices, basic_test_normal_chunk_bank_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_16 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_16.inc"
    basic_test_normal_chunk_bank_chunk_object_16_fields_0(&basic_test_normal_chunk_bank_chunk_object_16_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_17_model_polygons[262] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_17_model_polygons
};

CnkNormalStream26 basic_test_normal_chunk_bank_chunk_object_17_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_17_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_17_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_17_model.inc"
    basic_test_normal_chunk_bank_chunk_object_17_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_17_model_vertices, basic_test_normal_chunk_bank_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_17 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_17.inc"
    basic_test_normal_chunk_bank_chunk_object_17_fields_0(&basic_test_normal_chunk_bank_chunk_object_17_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_18_model_polygons[1432] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_18_model_polygons
};

CnkNormalStream224 basic_test_normal_chunk_bank_chunk_object_18_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_18_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_18_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_18_model.inc"
    basic_test_normal_chunk_bank_chunk_object_18_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_18_model_vertices, basic_test_normal_chunk_bank_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_18 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_18.inc"
    basic_test_normal_chunk_bank_chunk_object_18_fields_0(&basic_test_normal_chunk_bank_chunk_object_18_model, NULL, NULL)
};

Sint16 basic_test_normal_chunk_bank_chunk_object_19_model_polygons[1592] = {
ASSET_basic_test_normal_chunk_bank_chunk_object_19_model_polygons
};

CnkNormalStream260 basic_test_normal_chunk_bank_chunk_object_19_model_vertices = {
ASSET_basic_test_normal_chunk_bank_chunk_object_19_model_vertices
};

NJS_CNK_MODEL basic_test_normal_chunk_bank_chunk_object_19_model = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_19_model.inc"
    basic_test_normal_chunk_bank_chunk_object_19_model_fields_0((Sint32*)&basic_test_normal_chunk_bank_chunk_object_19_model_vertices, basic_test_normal_chunk_bank_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT basic_test_normal_chunk_bank_chunk_object_19 = {
#include "assets/stg00D/basic_test_normal_chunk_bank_chunk_object_19.inc"
    basic_test_normal_chunk_bank_chunk_object_19_fields_0(&basic_test_normal_chunk_bank_chunk_object_19_model, NULL, NULL)
};

char basic_test_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char basic_test_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char basic_test_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char basic_test_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char basic_test_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char basic_test_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char basic_test_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char basic_test_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME basic_test_normal_chunk_bank_texture_names[8] = {
#include "assets/stg00D/basic_test_normal_chunk_bank_texture_names.inc"
    { basic_test_normal_chunk_bank_texture_names_fields_0(basic_test_eff_melody00_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_1(basic_test_eff_melody01_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_2(basic_test_eff_melody02_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_3(basic_test_eff_melody03_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_4(basic_test_eff_melody04_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_5(basic_test_eff_melody05_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_6(basic_test_eff_onpu0_label) },
    { basic_test_normal_chunk_bank_texture_names_fields_7(basic_test_eff_onpu1_label) },
};


extern NJS_TEXNAME basic_test_normal_chunk_bank_texture_names[8];

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg00D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(basic_test_normal_chunk_bank_texture_names)
};
char basic_test_thhikari01_label[11] __attribute__((aligned(4))) = "thhikari01";
