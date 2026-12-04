#ifdef UPGRADE_ITEM_OWNS_KNUCKLES_POLYGON_BANK
#include "src/OBJECT/shared/assets/scene/texture_animation/uv_program.inc"
#endif

#define F002_TYPED_MATERIAL_ANIMATION
#ifdef UPGRADE_ITEM_OWNS_KNUCKLES_POLYGON_BANK
#define MODEL_UV_POLYGON_KEYS (&shared_uv_polygon_stream_signed_halfwords)
#endif
#include "src/OBJECT/shared/assets/terrain/geometry/model_uv_polygon_stream.inc"
#ifdef UPGRADE_ITEM_OWNS_KNUCKLES_POLYGON_BANK
#undef MODEL_UV_POLYGON_KEYS
#endif

#include "assets/stg38D/normal_chunk_bank.inc"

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

#include "OBJECT/chunk_normal_stream24.h"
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

#include "OBJECT/chunk_normal_stream77.h"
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

extern CnkNormalStream44 cannons_core_knuckles_normal_chunk_bank_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_01;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_02_model_polygon_commands[1994];
extern CnkNormalStream232 cannons_core_knuckles_normal_chunk_bank_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_02;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_03_model_polygon_commands[46];
extern CnkNormalStream7 cannons_core_knuckles_normal_chunk_bank_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_03_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_03;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_04_model_polygon_commands[184];
extern CnkNormalStream19 cannons_core_knuckles_normal_chunk_bank_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_04_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_04;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_05_model_polygon_commands[426];
extern CnkNormalStream39 cannons_core_knuckles_normal_chunk_bank_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_05;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_06_model_polygon_commands[46];
extern CnkNormalStream7 cannons_core_knuckles_normal_chunk_bank_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_06;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_07_model_polygon_commands[184];
extern CnkNormalStream19 cannons_core_knuckles_normal_chunk_bank_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_07_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_07;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_08_model_polygon_commands[1658];
extern CnkNormalStream190 cannons_core_knuckles_normal_chunk_bank_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_08_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_08;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_09_model_polygon_commands[764];
extern CnkNormalStream104 cannons_core_knuckles_normal_chunk_bank_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_09_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_09;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_10_model_polygon_commands[876];
extern CnkNormalStream111 cannons_core_knuckles_normal_chunk_bank_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_10_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_10;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_11_model_polygon_commands[128];
extern CnkNormalStream24 cannons_core_knuckles_normal_chunk_bank_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_11_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_11;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_12_model_polygon_commands[764];
extern CnkNormalStream98 cannons_core_knuckles_normal_chunk_bank_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_12_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_12;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_13_model_polygon_commands[888];
extern CnkNormalStream104 cannons_core_knuckles_normal_chunk_bank_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_13_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_13;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_14_model_polygon_commands[524];
extern CnkNormalStream77 cannons_core_knuckles_normal_chunk_bank_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_14_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_14;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_15_model_polygon_commands[618];
extern CnkNormalStream79 cannons_core_knuckles_normal_chunk_bank_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_15_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_15;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_16_model_polygon_commands[170];
extern CnkNormalStream24 cannons_core_knuckles_normal_chunk_bank_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_16_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_16;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_17_model_polygon_commands[1046];
extern CnkNormalStream130 cannons_core_knuckles_normal_chunk_bank_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_17_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_17;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_18_model_polygon_commands[990];
extern CnkNormalStream84 cannons_core_knuckles_normal_chunk_bank_vertex_commands_18;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_18_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_18;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_19_model_polygon_commands[258];
extern CnkNormalStream58 cannons_core_knuckles_normal_chunk_bank_vertex_commands_19;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_19_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_19;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_20_model_polygon_commands[216];
extern CnkNormalStream16 cannons_core_knuckles_normal_chunk_bank_vertex_commands_20;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_20_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_20;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_21_model_polygon_commands[188];
extern CnkNormalStream40 cannons_core_knuckles_normal_chunk_bank_vertex_commands_21;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_21_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_21;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_22_model_polygon_commands[262];
extern CnkNormalStream26 cannons_core_knuckles_normal_chunk_bank_vertex_commands_22;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_22_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_22;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_23_model_polygon_commands[1432];
extern CnkNormalStream224 cannons_core_knuckles_normal_chunk_bank_vertex_commands_23;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_23_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_23;
extern Sint16 cannons_core_knuckles_normal_chunk_bank_24_model_polygon_commands[1592];
extern CnkNormalStream260 cannons_core_knuckles_normal_chunk_bank_vertex_commands_24;
extern NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_24_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_24;
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody00_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody01_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody02_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody03_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody04_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_melody05_name[13];
extern char cannons_core_knuckles_normal_chunk_bank_eff_onpu0_name[10];
extern char cannons_core_knuckles_normal_chunk_bank_eff_onpu1_name[10];
extern NJS_TEXNAME cannons_core_knuckles_normal_chunk_bank_texture_names_01[8];
extern Sint16 cannons_core_knuckles_normal_chunk_bank_01_model_polygons[354];

CnkNormalStream44 cannons_core_knuckles_normal_chunk_bank_vertex_commands_01 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_01_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_01_model.inc"
    cannons_core_knuckles_normal_chunk_bank_01_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_01, cannons_core_knuckles_normal_chunk_bank_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_01.inc"
    cannons_core_knuckles_normal_chunk_bank_object_01_fields_0(&cannons_core_knuckles_normal_chunk_bank_01_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_02_model_polygon_commands[1994] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_02_model_polygon_commands
};

CnkNormalStream232 cannons_core_knuckles_normal_chunk_bank_vertex_commands_02 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_02_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_02_model.inc"
    cannons_core_knuckles_normal_chunk_bank_02_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_02, cannons_core_knuckles_normal_chunk_bank_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_02.inc"
    cannons_core_knuckles_normal_chunk_bank_object_02_fields_0(&cannons_core_knuckles_normal_chunk_bank_02_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_03_model_polygon_commands[46] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_03_model_polygon_commands
};

CnkNormalStream7 cannons_core_knuckles_normal_chunk_bank_vertex_commands_03 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_03_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_03_model.inc"
    cannons_core_knuckles_normal_chunk_bank_03_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_03, cannons_core_knuckles_normal_chunk_bank_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_03 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_03.inc"
    cannons_core_knuckles_normal_chunk_bank_object_03_fields_0(&cannons_core_knuckles_normal_chunk_bank_03_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_04_model_polygon_commands[184] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_04_model_polygon_commands
};

CnkNormalStream19 cannons_core_knuckles_normal_chunk_bank_vertex_commands_04 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_04_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_04_model.inc"
    cannons_core_knuckles_normal_chunk_bank_04_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_04, cannons_core_knuckles_normal_chunk_bank_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_04 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_04.inc"
    cannons_core_knuckles_normal_chunk_bank_object_04_fields_0(&cannons_core_knuckles_normal_chunk_bank_04_model, &cannons_core_knuckles_normal_chunk_bank_object_03, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_05_model_polygon_commands[426] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_05_model_polygon_commands
};

CnkNormalStream39 cannons_core_knuckles_normal_chunk_bank_vertex_commands_05 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_05_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_05_model.inc"
    cannons_core_knuckles_normal_chunk_bank_05_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_05, cannons_core_knuckles_normal_chunk_bank_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_05 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_05.inc"
    cannons_core_knuckles_normal_chunk_bank_object_05_fields_0(&cannons_core_knuckles_normal_chunk_bank_05_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_06_model_polygon_commands[46] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_06_model_polygon_commands
};

CnkNormalStream7 cannons_core_knuckles_normal_chunk_bank_vertex_commands_06 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_06_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_06_model.inc"
    cannons_core_knuckles_normal_chunk_bank_06_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_06, cannons_core_knuckles_normal_chunk_bank_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_06 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_06.inc"
    cannons_core_knuckles_normal_chunk_bank_object_06_fields_0(&cannons_core_knuckles_normal_chunk_bank_06_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_07_model_polygon_commands[184] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_07_model_polygon_commands
};

CnkNormalStream19 cannons_core_knuckles_normal_chunk_bank_vertex_commands_07 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_07_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_07_model.inc"
    cannons_core_knuckles_normal_chunk_bank_07_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_07, cannons_core_knuckles_normal_chunk_bank_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_07 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_07.inc"
    cannons_core_knuckles_normal_chunk_bank_object_07_fields_0(&cannons_core_knuckles_normal_chunk_bank_07_model, &cannons_core_knuckles_normal_chunk_bank_object_06, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_08_model_polygon_commands[1658] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_08_model_polygon_commands
};

CnkNormalStream190 cannons_core_knuckles_normal_chunk_bank_vertex_commands_08 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_08_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_08_model.inc"
    cannons_core_knuckles_normal_chunk_bank_08_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_08, cannons_core_knuckles_normal_chunk_bank_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_08 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_08.inc"
    cannons_core_knuckles_normal_chunk_bank_object_08_fields_0(&cannons_core_knuckles_normal_chunk_bank_08_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_09_model_polygon_commands[764] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_09_model_polygon_commands
};

CnkNormalStream104 cannons_core_knuckles_normal_chunk_bank_vertex_commands_09 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_09_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_09_model.inc"
    cannons_core_knuckles_normal_chunk_bank_09_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_09, cannons_core_knuckles_normal_chunk_bank_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_09 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_09.inc"
    cannons_core_knuckles_normal_chunk_bank_object_09_fields_0(&cannons_core_knuckles_normal_chunk_bank_09_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_10_model_polygon_commands[876] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_10_model_polygon_commands
};

CnkNormalStream111 cannons_core_knuckles_normal_chunk_bank_vertex_commands_10 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_10_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_10_model.inc"
    cannons_core_knuckles_normal_chunk_bank_10_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_10, cannons_core_knuckles_normal_chunk_bank_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_10 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_10.inc"
    cannons_core_knuckles_normal_chunk_bank_object_10_fields_0(&cannons_core_knuckles_normal_chunk_bank_10_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_11_model_polygon_commands[128] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_11_model_polygon_commands
};

CnkNormalStream24 cannons_core_knuckles_normal_chunk_bank_vertex_commands_11 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_11_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_11_model.inc"
    cannons_core_knuckles_normal_chunk_bank_11_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_11, cannons_core_knuckles_normal_chunk_bank_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_11 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_11.inc"
    cannons_core_knuckles_normal_chunk_bank_object_11_fields_0(&cannons_core_knuckles_normal_chunk_bank_11_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_12_model_polygon_commands[764] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_12_model_polygon_commands
};

CnkNormalStream98 cannons_core_knuckles_normal_chunk_bank_vertex_commands_12 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_12_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_12_model.inc"
    cannons_core_knuckles_normal_chunk_bank_12_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_12, cannons_core_knuckles_normal_chunk_bank_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_12 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_12.inc"
    cannons_core_knuckles_normal_chunk_bank_object_12_fields_0(&cannons_core_knuckles_normal_chunk_bank_12_model, &cannons_core_knuckles_normal_chunk_bank_object_11, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_13_model_polygon_commands[888] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_13_model_polygon_commands
};

CnkNormalStream104 cannons_core_knuckles_normal_chunk_bank_vertex_commands_13 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_13_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_13_model.inc"
    cannons_core_knuckles_normal_chunk_bank_13_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_13, cannons_core_knuckles_normal_chunk_bank_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_13 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_13.inc"
    cannons_core_knuckles_normal_chunk_bank_object_13_fields_0(&cannons_core_knuckles_normal_chunk_bank_13_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_14_model_polygon_commands[524] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_14_model_polygon_commands
};

CnkNormalStream77 cannons_core_knuckles_normal_chunk_bank_vertex_commands_14 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_14_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_14_model.inc"
    cannons_core_knuckles_normal_chunk_bank_14_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_14, cannons_core_knuckles_normal_chunk_bank_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_14 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_14.inc"
    cannons_core_knuckles_normal_chunk_bank_object_14_fields_0(&cannons_core_knuckles_normal_chunk_bank_14_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_15_model_polygon_commands[618] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_15_model_polygon_commands
};

CnkNormalStream79 cannons_core_knuckles_normal_chunk_bank_vertex_commands_15 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_15_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_15_model.inc"
    cannons_core_knuckles_normal_chunk_bank_15_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_15, cannons_core_knuckles_normal_chunk_bank_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_15 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_15.inc"
    cannons_core_knuckles_normal_chunk_bank_object_15_fields_0(&cannons_core_knuckles_normal_chunk_bank_15_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_16_model_polygon_commands[170] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_16_model_polygon_commands
};

CnkNormalStream24 cannons_core_knuckles_normal_chunk_bank_vertex_commands_16 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_16_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_16_model.inc"
    cannons_core_knuckles_normal_chunk_bank_16_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_16, cannons_core_knuckles_normal_chunk_bank_16_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_16 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_16.inc"
    cannons_core_knuckles_normal_chunk_bank_object_16_fields_0(&cannons_core_knuckles_normal_chunk_bank_16_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_17_model_polygon_commands[1046] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_17_model_polygon_commands
};

CnkNormalStream130 cannons_core_knuckles_normal_chunk_bank_vertex_commands_17 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_17_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_17_model.inc"
    cannons_core_knuckles_normal_chunk_bank_17_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_17, cannons_core_knuckles_normal_chunk_bank_17_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_17 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_17.inc"
    cannons_core_knuckles_normal_chunk_bank_object_17_fields_0(&cannons_core_knuckles_normal_chunk_bank_17_model, &cannons_core_knuckles_normal_chunk_bank_object_16, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_18_model_polygon_commands[990] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_18_model_polygon_commands
};

CnkNormalStream84 cannons_core_knuckles_normal_chunk_bank_vertex_commands_18 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_18
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_18_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_18_model.inc"
    cannons_core_knuckles_normal_chunk_bank_18_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_18, cannons_core_knuckles_normal_chunk_bank_18_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_18 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_18.inc"
    cannons_core_knuckles_normal_chunk_bank_object_18_fields_0(&cannons_core_knuckles_normal_chunk_bank_18_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_19_model_polygon_commands[258] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_19_model_polygon_commands
};

CnkNormalStream58 cannons_core_knuckles_normal_chunk_bank_vertex_commands_19 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_19
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_19_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_19_model.inc"
    cannons_core_knuckles_normal_chunk_bank_19_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_19, cannons_core_knuckles_normal_chunk_bank_19_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_19 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_19.inc"
    cannons_core_knuckles_normal_chunk_bank_object_19_fields_0(&cannons_core_knuckles_normal_chunk_bank_19_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_20_model_polygon_commands[216] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_20_model_polygon_commands
};

CnkNormalStream16 cannons_core_knuckles_normal_chunk_bank_vertex_commands_20 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_20
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_20_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_20_model.inc"
    cannons_core_knuckles_normal_chunk_bank_20_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_20, cannons_core_knuckles_normal_chunk_bank_20_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_20 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_20.inc"
    cannons_core_knuckles_normal_chunk_bank_object_20_fields_0(&cannons_core_knuckles_normal_chunk_bank_20_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_21_model_polygon_commands[188] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_21_model_polygon_commands
};

CnkNormalStream40 cannons_core_knuckles_normal_chunk_bank_vertex_commands_21 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_21
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_21_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_21_model.inc"
    cannons_core_knuckles_normal_chunk_bank_21_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_21, cannons_core_knuckles_normal_chunk_bank_21_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_21 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_21.inc"
    cannons_core_knuckles_normal_chunk_bank_object_21_fields_0(&cannons_core_knuckles_normal_chunk_bank_21_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_22_model_polygon_commands[262] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_22_model_polygon_commands
};

CnkNormalStream26 cannons_core_knuckles_normal_chunk_bank_vertex_commands_22 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_22
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_22_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_22_model.inc"
    cannons_core_knuckles_normal_chunk_bank_22_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_22, cannons_core_knuckles_normal_chunk_bank_22_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_22 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_22.inc"
    cannons_core_knuckles_normal_chunk_bank_object_22_fields_0(&cannons_core_knuckles_normal_chunk_bank_22_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_23_model_polygon_commands[1432] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_23_model_polygon_commands
};

CnkNormalStream224 cannons_core_knuckles_normal_chunk_bank_vertex_commands_23 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_23
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_23_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_23_model.inc"
    cannons_core_knuckles_normal_chunk_bank_23_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_23, cannons_core_knuckles_normal_chunk_bank_23_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_23 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_23.inc"
    cannons_core_knuckles_normal_chunk_bank_object_23_fields_0(&cannons_core_knuckles_normal_chunk_bank_23_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_normal_chunk_bank_24_model_polygon_commands[1592] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_24_model_polygon_commands
};

CnkNormalStream260 cannons_core_knuckles_normal_chunk_bank_vertex_commands_24 = {
ASSET_cannons_core_knuckles_normal_chunk_bank_vertex_commands_24
};

NJS_CNK_MODEL cannons_core_knuckles_normal_chunk_bank_24_model = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_24_model.inc"
    cannons_core_knuckles_normal_chunk_bank_24_model_fields_0((Sint32*)&cannons_core_knuckles_normal_chunk_bank_vertex_commands_24, cannons_core_knuckles_normal_chunk_bank_24_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_normal_chunk_bank_object_24 = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_object_24.inc"
    cannons_core_knuckles_normal_chunk_bank_object_24_fields_0(&cannons_core_knuckles_normal_chunk_bank_24_model, NULL, NULL)
};

char cannons_core_knuckles_normal_chunk_bank_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char cannons_core_knuckles_normal_chunk_bank_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char cannons_core_knuckles_normal_chunk_bank_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char cannons_core_knuckles_normal_chunk_bank_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char cannons_core_knuckles_normal_chunk_bank_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char cannons_core_knuckles_normal_chunk_bank_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char cannons_core_knuckles_normal_chunk_bank_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char cannons_core_knuckles_normal_chunk_bank_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME cannons_core_knuckles_normal_chunk_bank_texture_names_01[8] = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_texture_names_01.inc"
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_0(cannons_core_knuckles_normal_chunk_bank_eff_melody00_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_1(cannons_core_knuckles_normal_chunk_bank_eff_melody01_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_2(cannons_core_knuckles_normal_chunk_bank_eff_melody02_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_3(cannons_core_knuckles_normal_chunk_bank_eff_melody03_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_4(cannons_core_knuckles_normal_chunk_bank_eff_melody04_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_5(cannons_core_knuckles_normal_chunk_bank_eff_melody05_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_6(cannons_core_knuckles_normal_chunk_bank_eff_onpu0_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_01_fields_7(cannons_core_knuckles_normal_chunk_bank_eff_onpu1_name) },
};


NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg38D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(cannons_core_knuckles_normal_chunk_bank_texture_names_01)
};

char cannons_core_knuckles_normal_chunk_bank_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_knuckles_normal_chunk_bank_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_knuckles_normal_chunk_bank_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_knuckles_normal_chunk_bank_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_knuckles_normal_chunk_bank_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_knuckles_normal_chunk_bank_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_knuckles_normal_chunk_bank_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_knuckles_normal_chunk_bank_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_knuckles_normal_chunk_bank_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_knuckles_normal_chunk_bank_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_knuckles_normal_chunk_bank_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_knuckles_normal_chunk_bank_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_knuckles_normal_chunk_bank_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_knuckles_normal_chunk_bank_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_knuckles_normal_chunk_bank_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_knuckles_normal_chunk_bank_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME cannons_core_knuckles_normal_chunk_bank_texture_names_02[16] = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_texture_names_02.inc"
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_0(cannons_core_knuckles_normal_chunk_bank_thhikari01_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_1(cannons_core_knuckles_normal_chunk_bank_thhikari02_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_2(cannons_core_knuckles_normal_chunk_bank_thhikari03_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_3(cannons_core_knuckles_normal_chunk_bank_thhikari04_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_4(cannons_core_knuckles_normal_chunk_bank_thhikari05_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_5(cannons_core_knuckles_normal_chunk_bank_thhikari06_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_6(cannons_core_knuckles_normal_chunk_bank_thhikari07_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_7(cannons_core_knuckles_normal_chunk_bank_thhikari08_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_8(cannons_core_knuckles_normal_chunk_bank_thtsubu01_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_9(cannons_core_knuckles_normal_chunk_bank_thtsubu02_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_10(cannons_core_knuckles_normal_chunk_bank_thtsubu03_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_11(cannons_core_knuckles_normal_chunk_bank_thtsubu04_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_12(cannons_core_knuckles_normal_chunk_bank_thtsubu05_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_13(cannons_core_knuckles_normal_chunk_bank_thtsubu06_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_14(cannons_core_knuckles_normal_chunk_bank_thtsubu07_name) },
    { cannons_core_knuckles_normal_chunk_bank_texture_names_02_fields_15(cannons_core_knuckles_normal_chunk_bank_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg38D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(cannons_core_knuckles_normal_chunk_bank_texture_names_02)
};

#include "common/upgrade_item_effect_and_score_trigger.h"

extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);

NJS_TEXLIST *cannons_core_knuckles_normal_chunk_bank_texture_list_table[4] = {
#include "assets/stg38D/cannons_core_knuckles_normal_chunk_bank_texture_list_table.inc"
    cannons_core_knuckles_normal_chunk_bank_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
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

char cannons_core_knuckles_normal_chunk_bank_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char cannons_core_knuckles_normal_chunk_bank_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char cannons_core_knuckles_normal_chunk_bank_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char cannons_core_knuckles_normal_chunk_bank_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char cannons_core_knuckles_normal_chunk_bank_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

#include "assets/stg38D/upgrade_item.inc"

#include "common/upgrade_item_effect_and_score_trigger.h"

/* Included by the module wrappers; each copy is registered and qualified.
 * One implementation for the verified GameCube upgrade-item family. */
