#define F002_TYPED_MATERIAL_ANIMATION
#include "assets/stg48D/upgrade_item_uv_and_polygons.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/MAIN/chunk_texture_animation.h"



typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;



UVProgramOneStrip32 hidden_base_2p_upgrade_item_uv_and_polygons_uvprogram_one_strip32 = {
ASSET_hidden_base_2p_upgrade_item_uv_and_polygons_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg48D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_2p_upgrade_item_uv_and_polygons_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_01_model_polygons[354] = {
ASSET_hidden_base_2p_chunk_scene_01_model_polygons
};

#include "assets/stg48D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104,2508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111,2676);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130,3132);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19,468);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190,4572);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224,5388);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232,5580);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260,6252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40,972);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58,1404);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7,180);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77,1860);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79,1908);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84,2028);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98,2364);
extern CnkNormalStream44 hidden_base_2p_chunk_scene_01_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_01_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_01;
extern Sint16 hidden_base_2p_chunk_scene_02_model_polygons[1994];
extern CnkNormalStream232 hidden_base_2p_chunk_scene_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_02_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_02;
extern Sint16 hidden_base_2p_chunk_scene_03_model_polygons[46];
extern CnkNormalStream7 hidden_base_2p_chunk_scene_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_03_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_03;
extern Sint16 hidden_base_2p_chunk_scene_04_model_polygons[184];
extern CnkNormalStream19 hidden_base_2p_chunk_scene_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_04_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_04;
extern Sint16 hidden_base_2p_chunk_scene_05_model_polygons[426];
extern CnkNormalStream39 hidden_base_2p_chunk_scene_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_05_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_05;
extern Sint16 hidden_base_2p_chunk_scene_06_model_polygons[46];
extern CnkNormalStream7 hidden_base_2p_chunk_scene_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_06_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_06;
extern Sint16 hidden_base_2p_chunk_scene_07_model_polygons[184];
extern CnkNormalStream19 hidden_base_2p_chunk_scene_07_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_07_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_07;
extern Sint16 hidden_base_2p_chunk_scene_08_model_polygons[1658];
extern CnkNormalStream190 hidden_base_2p_chunk_scene_08_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_08_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_08;
extern Sint16 hidden_base_2p_chunk_scene_09_model_polygons[764];
extern CnkNormalStream104 hidden_base_2p_chunk_scene_09_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_09_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_09;
extern Sint16 hidden_base_2p_chunk_scene_10_model_polygons[876];
extern CnkNormalStream111 hidden_base_2p_chunk_scene_10_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_10_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_10;
extern Sint16 hidden_base_2p_chunk_scene_11_model_polygons[128];
extern CnkNormalStream24 hidden_base_2p_chunk_scene_11_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_11_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_11;
extern Sint16 hidden_base_2p_chunk_scene_12_model_polygons[764];
extern CnkNormalStream98 hidden_base_2p_chunk_scene_12_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_12_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_12;
extern Sint16 hidden_base_2p_chunk_scene_13_model_polygons[888];
extern CnkNormalStream104 hidden_base_2p_chunk_scene_13_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_13_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_13;
extern Sint16 hidden_base_2p_chunk_scene_14_model_polygons[524];
extern CnkNormalStream77 hidden_base_2p_chunk_scene_14_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_14_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_14;
extern Sint16 hidden_base_2p_chunk_scene_15_model_polygons[618];
extern CnkNormalStream79 hidden_base_2p_chunk_scene_15_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_15_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_15;
extern Sint16 hidden_base_2p_chunk_scene_16_model_polygons[170];
extern CnkNormalStream24 hidden_base_2p_chunk_scene_16_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_16_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_16;
extern Sint16 hidden_base_2p_chunk_scene_17_model_polygons[1046];
extern CnkNormalStream130 hidden_base_2p_chunk_scene_17_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_17_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_17;
extern Sint16 hidden_base_2p_chunk_scene_18_model_polygons[990];
extern CnkNormalStream84 hidden_base_2p_chunk_scene_18_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_18_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_18;
extern Sint16 hidden_base_2p_chunk_scene_19_model_polygons[258];
extern CnkNormalStream58 hidden_base_2p_chunk_scene_19_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_19_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_19;
extern Sint16 hidden_base_2p_chunk_scene_20_model_polygons[216];
extern CnkNormalStream16 hidden_base_2p_chunk_scene_20_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_20_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_20;
extern Sint16 hidden_base_2p_chunk_scene_21_model_polygons[188];
extern CnkNormalStream40 hidden_base_2p_chunk_scene_21_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_21_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_21;
extern Sint16 hidden_base_2p_chunk_scene_22_model_polygons[262];
extern CnkNormalStream26 hidden_base_2p_chunk_scene_22_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_22_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_22;
extern Sint16 hidden_base_2p_chunk_scene_23_model_polygons[1432];
extern CnkNormalStream224 hidden_base_2p_chunk_scene_23_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_23_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_23;
extern Sint16 hidden_base_2p_chunk_scene_24_model_polygons[1592];
extern CnkNormalStream260 hidden_base_2p_chunk_scene_24_vertices;
extern NJS_CNK_MODEL hidden_base_2p_chunk_scene_24_model;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_24;
extern char hidden_base_2p_chunk_eff_melody00_name[13];
extern char hidden_base_2p_chunk_eff_melody01_name[13];
extern char hidden_base_2p_chunk_eff_melody02_name[13];
extern char hidden_base_2p_chunk_eff_melody03_name[13];
extern char hidden_base_2p_chunk_eff_melody04_name[13];
extern char hidden_base_2p_chunk_eff_melody05_name[13];
extern char hidden_base_2p_chunk_eff_onpu0_name[10];
extern char hidden_base_2p_chunk_eff_onpu1_name[10];
extern NJS_TEXNAME hidden_base_2p_chunk_scene_texture_names_01[8];
extern Sint16 hidden_base_2p_chunk_scene_01_model_polygons[354];

CnkNormalStream44 hidden_base_2p_chunk_scene_01_vertices = {
ASSET_hidden_base_2p_chunk_scene_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_01_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_01_model.inc"
    hidden_base_2p_chunk_scene_01_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_01_vertices, hidden_base_2p_chunk_scene_01_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_01 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_01.inc"
    hidden_base_2p_chunk_scene_object_01_fields_0(&hidden_base_2p_chunk_scene_01_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_02_model_polygons[1994] = {
ASSET_hidden_base_2p_chunk_scene_02_model_polygons
};

CnkNormalStream232 hidden_base_2p_chunk_scene_02_vertices = {
ASSET_hidden_base_2p_chunk_scene_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_02_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_02_model.inc"
    hidden_base_2p_chunk_scene_02_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_02_vertices, hidden_base_2p_chunk_scene_02_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_02 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_02.inc"
    hidden_base_2p_chunk_scene_object_02_fields_0(&hidden_base_2p_chunk_scene_02_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_03_model_polygons[46] = {
ASSET_hidden_base_2p_chunk_scene_03_model_polygons
};

CnkNormalStream7 hidden_base_2p_chunk_scene_03_vertices = {
ASSET_hidden_base_2p_chunk_scene_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_03_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_03_model.inc"
    hidden_base_2p_chunk_scene_03_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_03_vertices, hidden_base_2p_chunk_scene_03_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_03 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_03.inc"
    hidden_base_2p_chunk_scene_object_03_fields_0(&hidden_base_2p_chunk_scene_03_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_04_model_polygons[184] = {
ASSET_hidden_base_2p_chunk_scene_04_model_polygons
};

CnkNormalStream19 hidden_base_2p_chunk_scene_04_vertices = {
ASSET_hidden_base_2p_chunk_scene_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_04_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_04_model.inc"
    hidden_base_2p_chunk_scene_04_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_04_vertices, hidden_base_2p_chunk_scene_04_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_04 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_04.inc"
    hidden_base_2p_chunk_scene_object_04_fields_0(&hidden_base_2p_chunk_scene_04_model, &hidden_base_2p_chunk_scene_object_03, NULL)
};

Sint16 hidden_base_2p_chunk_scene_05_model_polygons[426] = {
ASSET_hidden_base_2p_chunk_scene_05_model_polygons
};

CnkNormalStream39 hidden_base_2p_chunk_scene_05_vertices = {
ASSET_hidden_base_2p_chunk_scene_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_05_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_05_model.inc"
    hidden_base_2p_chunk_scene_05_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_05_vertices, hidden_base_2p_chunk_scene_05_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_05 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_05.inc"
    hidden_base_2p_chunk_scene_object_05_fields_0(&hidden_base_2p_chunk_scene_05_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_06_model_polygons[46] = {
ASSET_hidden_base_2p_chunk_scene_06_model_polygons
};

CnkNormalStream7 hidden_base_2p_chunk_scene_06_vertices = {
ASSET_hidden_base_2p_chunk_scene_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_06_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_06_model.inc"
    hidden_base_2p_chunk_scene_06_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_06_vertices, hidden_base_2p_chunk_scene_06_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_06 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_06.inc"
    hidden_base_2p_chunk_scene_object_06_fields_0(&hidden_base_2p_chunk_scene_06_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_07_model_polygons[184] = {
ASSET_hidden_base_2p_chunk_scene_07_model_polygons
};

CnkNormalStream19 hidden_base_2p_chunk_scene_07_vertices = {
ASSET_hidden_base_2p_chunk_scene_07_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_07_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_07_model.inc"
    hidden_base_2p_chunk_scene_07_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_07_vertices, hidden_base_2p_chunk_scene_07_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_07 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_07.inc"
    hidden_base_2p_chunk_scene_object_07_fields_0(&hidden_base_2p_chunk_scene_07_model, &hidden_base_2p_chunk_scene_object_06, NULL)
};

Sint16 hidden_base_2p_chunk_scene_08_model_polygons[1658] = {
ASSET_hidden_base_2p_chunk_scene_08_model_polygons
};

CnkNormalStream190 hidden_base_2p_chunk_scene_08_vertices = {
ASSET_hidden_base_2p_chunk_scene_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_08_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_08_model.inc"
    hidden_base_2p_chunk_scene_08_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_08_vertices, hidden_base_2p_chunk_scene_08_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_08 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_08.inc"
    hidden_base_2p_chunk_scene_object_08_fields_0(&hidden_base_2p_chunk_scene_08_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_09_model_polygons[764] = {
ASSET_hidden_base_2p_chunk_scene_09_model_polygons
};

CnkNormalStream104 hidden_base_2p_chunk_scene_09_vertices = {
ASSET_hidden_base_2p_chunk_scene_09_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_09_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_09_model.inc"
    hidden_base_2p_chunk_scene_09_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_09_vertices, hidden_base_2p_chunk_scene_09_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_09 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_09.inc"
    hidden_base_2p_chunk_scene_object_09_fields_0(&hidden_base_2p_chunk_scene_09_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_10_model_polygons[876] = {
ASSET_hidden_base_2p_chunk_scene_10_model_polygons
};

CnkNormalStream111 hidden_base_2p_chunk_scene_10_vertices = {
ASSET_hidden_base_2p_chunk_scene_10_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_10_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_10_model.inc"
    hidden_base_2p_chunk_scene_10_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_10_vertices, hidden_base_2p_chunk_scene_10_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_10 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_10.inc"
    hidden_base_2p_chunk_scene_object_10_fields_0(&hidden_base_2p_chunk_scene_10_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_11_model_polygons[128] = {
ASSET_hidden_base_2p_chunk_scene_11_model_polygons
};

CnkNormalStream24 hidden_base_2p_chunk_scene_11_vertices = {
ASSET_hidden_base_2p_chunk_scene_11_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_11_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_11_model.inc"
    hidden_base_2p_chunk_scene_11_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_11_vertices, hidden_base_2p_chunk_scene_11_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_11 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_11.inc"
    hidden_base_2p_chunk_scene_object_11_fields_0(&hidden_base_2p_chunk_scene_11_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_12_model_polygons[764] = {
ASSET_hidden_base_2p_chunk_scene_12_model_polygons
};

CnkNormalStream98 hidden_base_2p_chunk_scene_12_vertices = {
ASSET_hidden_base_2p_chunk_scene_12_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_12_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_12_model.inc"
    hidden_base_2p_chunk_scene_12_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_12_vertices, hidden_base_2p_chunk_scene_12_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_12 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_12.inc"
    hidden_base_2p_chunk_scene_object_12_fields_0(&hidden_base_2p_chunk_scene_12_model, &hidden_base_2p_chunk_scene_object_11, NULL)
};

Sint16 hidden_base_2p_chunk_scene_13_model_polygons[888] = {
ASSET_hidden_base_2p_chunk_scene_13_model_polygons
};

CnkNormalStream104 hidden_base_2p_chunk_scene_13_vertices = {
ASSET_hidden_base_2p_chunk_scene_13_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_13_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_13_model.inc"
    hidden_base_2p_chunk_scene_13_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_13_vertices, hidden_base_2p_chunk_scene_13_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_13 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_13.inc"
    hidden_base_2p_chunk_scene_object_13_fields_0(&hidden_base_2p_chunk_scene_13_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_14_model_polygons[524] = {
ASSET_hidden_base_2p_chunk_scene_14_model_polygons
};

CnkNormalStream77 hidden_base_2p_chunk_scene_14_vertices = {
ASSET_hidden_base_2p_chunk_scene_14_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_14_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_14_model.inc"
    hidden_base_2p_chunk_scene_14_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_14_vertices, hidden_base_2p_chunk_scene_14_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_14 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_14.inc"
    hidden_base_2p_chunk_scene_object_14_fields_0(&hidden_base_2p_chunk_scene_14_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_15_model_polygons[618] = {
ASSET_hidden_base_2p_chunk_scene_15_model_polygons
};

CnkNormalStream79 hidden_base_2p_chunk_scene_15_vertices = {
ASSET_hidden_base_2p_chunk_scene_15_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_15_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_15_model.inc"
    hidden_base_2p_chunk_scene_15_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_15_vertices, hidden_base_2p_chunk_scene_15_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_15 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_15.inc"
    hidden_base_2p_chunk_scene_object_15_fields_0(&hidden_base_2p_chunk_scene_15_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_16_model_polygons[170] = {
ASSET_hidden_base_2p_chunk_scene_16_model_polygons
};

CnkNormalStream24 hidden_base_2p_chunk_scene_16_vertices = {
ASSET_hidden_base_2p_chunk_scene_16_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_16_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_16_model.inc"
    hidden_base_2p_chunk_scene_16_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_16_vertices, hidden_base_2p_chunk_scene_16_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_16 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_16.inc"
    hidden_base_2p_chunk_scene_object_16_fields_0(&hidden_base_2p_chunk_scene_16_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_17_model_polygons[1046] = {
ASSET_hidden_base_2p_chunk_scene_17_model_polygons
};

CnkNormalStream130 hidden_base_2p_chunk_scene_17_vertices = {
ASSET_hidden_base_2p_chunk_scene_17_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_17_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_17_model.inc"
    hidden_base_2p_chunk_scene_17_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_17_vertices, hidden_base_2p_chunk_scene_17_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_17 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_17.inc"
    hidden_base_2p_chunk_scene_object_17_fields_0(&hidden_base_2p_chunk_scene_17_model, &hidden_base_2p_chunk_scene_object_16, NULL)
};

Sint16 hidden_base_2p_chunk_scene_18_model_polygons[990] = {
ASSET_hidden_base_2p_chunk_scene_18_model_polygons
};

CnkNormalStream84 hidden_base_2p_chunk_scene_18_vertices = {
ASSET_hidden_base_2p_chunk_scene_18_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_18_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_18_model.inc"
    hidden_base_2p_chunk_scene_18_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_18_vertices, hidden_base_2p_chunk_scene_18_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_18 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_18.inc"
    hidden_base_2p_chunk_scene_object_18_fields_0(&hidden_base_2p_chunk_scene_18_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_19_model_polygons[258] = {
ASSET_hidden_base_2p_chunk_scene_19_model_polygons
};

CnkNormalStream58 hidden_base_2p_chunk_scene_19_vertices = {
ASSET_hidden_base_2p_chunk_scene_19_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_19_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_19_model.inc"
    hidden_base_2p_chunk_scene_19_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_19_vertices, hidden_base_2p_chunk_scene_19_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_19 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_19.inc"
    hidden_base_2p_chunk_scene_object_19_fields_0(&hidden_base_2p_chunk_scene_19_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_20_model_polygons[216] = {
ASSET_hidden_base_2p_chunk_scene_20_model_polygons
};

CnkNormalStream16 hidden_base_2p_chunk_scene_20_vertices = {
ASSET_hidden_base_2p_chunk_scene_20_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_20_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_20_model.inc"
    hidden_base_2p_chunk_scene_20_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_20_vertices, hidden_base_2p_chunk_scene_20_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_20 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_20.inc"
    hidden_base_2p_chunk_scene_object_20_fields_0(&hidden_base_2p_chunk_scene_20_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_21_model_polygons[188] = {
ASSET_hidden_base_2p_chunk_scene_21_model_polygons
};

CnkNormalStream40 hidden_base_2p_chunk_scene_21_vertices = {
ASSET_hidden_base_2p_chunk_scene_21_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_21_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_21_model.inc"
    hidden_base_2p_chunk_scene_21_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_21_vertices, hidden_base_2p_chunk_scene_21_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_21 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_21.inc"
    hidden_base_2p_chunk_scene_object_21_fields_0(&hidden_base_2p_chunk_scene_21_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_22_model_polygons[262] = {
ASSET_hidden_base_2p_chunk_scene_22_model_polygons
};

CnkNormalStream26 hidden_base_2p_chunk_scene_22_vertices = {
ASSET_hidden_base_2p_chunk_scene_22_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_22_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_22_model.inc"
    hidden_base_2p_chunk_scene_22_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_22_vertices, hidden_base_2p_chunk_scene_22_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_22 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_22.inc"
    hidden_base_2p_chunk_scene_object_22_fields_0(&hidden_base_2p_chunk_scene_22_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_23_model_polygons[1432] = {
ASSET_hidden_base_2p_chunk_scene_23_model_polygons
};

CnkNormalStream224 hidden_base_2p_chunk_scene_23_vertices = {
ASSET_hidden_base_2p_chunk_scene_23_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_23_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_23_model.inc"
    hidden_base_2p_chunk_scene_23_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_23_vertices, hidden_base_2p_chunk_scene_23_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_23 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_23.inc"
    hidden_base_2p_chunk_scene_object_23_fields_0(&hidden_base_2p_chunk_scene_23_model, NULL, NULL)
};

Sint16 hidden_base_2p_chunk_scene_24_model_polygons[1592] = {
ASSET_hidden_base_2p_chunk_scene_24_model_polygons
};

CnkNormalStream260 hidden_base_2p_chunk_scene_24_vertices = {
ASSET_hidden_base_2p_chunk_scene_24_vertices
};

NJS_CNK_MODEL hidden_base_2p_chunk_scene_24_model = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_24_model.inc"
    hidden_base_2p_chunk_scene_24_model_fields_0((Sint32*)&hidden_base_2p_chunk_scene_24_vertices, hidden_base_2p_chunk_scene_24_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_24 = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_object_24.inc"
    hidden_base_2p_chunk_scene_object_24_fields_0(&hidden_base_2p_chunk_scene_24_model, NULL, NULL)
};

char hidden_base_2p_chunk_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char hidden_base_2p_chunk_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char hidden_base_2p_chunk_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char hidden_base_2p_chunk_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char hidden_base_2p_chunk_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char hidden_base_2p_chunk_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char hidden_base_2p_chunk_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char hidden_base_2p_chunk_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME hidden_base_2p_chunk_scene_texture_names_01[8] = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_texture_names_01.inc"
    { hidden_base_2p_chunk_scene_texture_names_01_fields_0(hidden_base_2p_chunk_eff_melody00_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_1(hidden_base_2p_chunk_eff_melody01_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_2(hidden_base_2p_chunk_eff_melody02_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_3(hidden_base_2p_chunk_eff_melody03_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_4(hidden_base_2p_chunk_eff_melody04_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_5(hidden_base_2p_chunk_eff_melody05_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_6(hidden_base_2p_chunk_eff_onpu0_name) },
    { hidden_base_2p_chunk_scene_texture_names_01_fields_7(hidden_base_2p_chunk_eff_onpu1_name) },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/upgrade_item_effect_and_score_trigger.h"

extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_01;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_02;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_04;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_05;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_07;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_08;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_09;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_10;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_12;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_13;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_14;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_15;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_17;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_18;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_19;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_20;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_21;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_22;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_23;
extern NJS_CNK_OBJECT hidden_base_2p_chunk_scene_object_24;
extern NJS_TEXNAME hidden_base_2p_chunk_scene_texture_names_01[8];

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg48D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(hidden_base_2p_chunk_scene_texture_names_01)
};

char hidden_base_2p_chunk_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char hidden_base_2p_chunk_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char hidden_base_2p_chunk_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char hidden_base_2p_chunk_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char hidden_base_2p_chunk_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char hidden_base_2p_chunk_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char hidden_base_2p_chunk_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char hidden_base_2p_chunk_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char hidden_base_2p_chunk_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char hidden_base_2p_chunk_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char hidden_base_2p_chunk_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char hidden_base_2p_chunk_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char hidden_base_2p_chunk_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char hidden_base_2p_chunk_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char hidden_base_2p_chunk_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char hidden_base_2p_chunk_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME hidden_base_2p_chunk_scene_texture_names_02[16] = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_texture_names_02.inc"
    { hidden_base_2p_chunk_scene_texture_names_02_fields_0(hidden_base_2p_chunk_thhikari01_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_1(hidden_base_2p_chunk_thhikari02_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_2(hidden_base_2p_chunk_thhikari03_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_3(hidden_base_2p_chunk_thhikari04_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_4(hidden_base_2p_chunk_thhikari05_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_5(hidden_base_2p_chunk_thhikari06_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_6(hidden_base_2p_chunk_thhikari07_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_7(hidden_base_2p_chunk_thhikari08_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_8(hidden_base_2p_chunk_thtsubu01_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_9(hidden_base_2p_chunk_thtsubu02_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_10(hidden_base_2p_chunk_thtsubu03_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_11(hidden_base_2p_chunk_thtsubu04_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_12(hidden_base_2p_chunk_thtsubu05_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_13(hidden_base_2p_chunk_thtsubu06_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_14(hidden_base_2p_chunk_thtsubu07_name) },
    { hidden_base_2p_chunk_scene_texture_names_02_fields_15(hidden_base_2p_chunk_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg48D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(hidden_base_2p_chunk_scene_texture_names_02)
};

NJS_TEXLIST *hidden_base_2p_chunk_scene_texture_list_table[4] = {
#include "assets/stg48D/hidden_base_2p_chunk_scene_texture_list_table.inc"
    hidden_base_2p_chunk_scene_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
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

char hidden_base_2p_chunk_scene_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char hidden_base_2p_chunk_scene_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char hidden_base_2p_chunk_scene_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char hidden_base_2p_chunk_scene_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char hidden_base_2p_chunk_scene_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char hidden_base_2p_chunk_scene_characters_06[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char hidden_base_2p_chunk_scene_characters_07[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char hidden_base_2p_chunk_scene_characters_08[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char hidden_base_2p_chunk_scene_characters_09[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char hidden_base_2p_chunk_scene_characters_10[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char hidden_base_2p_chunk_scene_characters_11[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char hidden_base_2p_chunk_scene_characters_12[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char hidden_base_2p_chunk_scene_characters_13[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char hidden_base_2p_chunk_scene_characters_14[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char hidden_base_2p_chunk_scene_characters_15[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char hidden_base_2p_chunk_scene_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char hidden_base_2p_chunk_scene_characters_17[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char hidden_base_2p_chunk_scene_characters_18[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char hidden_base_2p_chunk_scene_characters_19[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char hidden_base_2p_chunk_scene_characters_20[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char hidden_base_2p_chunk_scene_characters_21[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char hidden_base_2p_chunk_scene_characters_22[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char hidden_base_2p_chunk_scene_characters_23[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char hidden_base_2p_chunk_scene_characters_24[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char hidden_base_2p_chunk_scene_characters_25[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char hidden_base_2p_chunk_scene_characters_26[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char hidden_base_2p_chunk_scene_characters_27[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char hidden_base_2p_chunk_scene_characters_28[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, hidden_base_2p_chunk_scene_characters_01, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &hidden_base_2p_chunk_scene_object_01, 0 },
    { 0, hidden_base_2p_chunk_scene_characters_02, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &hidden_base_2p_chunk_scene_object_02, 0 },
    { 0, hidden_base_2p_chunk_scene_characters_03, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_04, 0 },
    { 1, hidden_base_2p_chunk_scene_characters_04, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &hidden_base_2p_chunk_scene_object_08, 0 },
    { 1, hidden_base_2p_chunk_scene_characters_05, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_07, 0 },
    { 6, hidden_base_2p_chunk_scene_characters_06, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_09, 0 },
    { 6, hidden_base_2p_chunk_scene_characters_07, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_10, 0 },
    { 6, hidden_base_2p_chunk_scene_characters_08, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_12, 0 },
    { 7, hidden_base_2p_chunk_scene_characters_09, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_13, 0 },
    { 7, hidden_base_2p_chunk_scene_characters_10, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_14, 0 },
    { 7, hidden_base_2p_chunk_scene_characters_11, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_15, 0 },
    { 7, hidden_base_2p_chunk_scene_characters_12, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_17, 0 },
    { 4, hidden_base_2p_chunk_scene_characters_13, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_19, 0 },
    { 4, hidden_base_2p_chunk_scene_characters_14, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_18, 0 },
    { 4, hidden_base_2p_chunk_scene_characters_15, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_20, 0 },
    { 5, hidden_base_2p_chunk_scene_characters_16, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_22, 0 },
    { 5, hidden_base_2p_chunk_scene_characters_17, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_23, 0 },
    { 5, hidden_base_2p_chunk_scene_characters_18, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_24, 0 },
    { 0, hidden_base_2p_chunk_scene_characters_19, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, hidden_base_2p_chunk_scene_characters_20, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, hidden_base_2p_chunk_scene_characters_21, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, hidden_base_2p_chunk_scene_characters_22, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, hidden_base_2p_chunk_scene_characters_23, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, hidden_base_2p_chunk_scene_characters_24, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, hidden_base_2p_chunk_scene_characters_25, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, hidden_base_2p_chunk_scene_characters_26, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_05, 0 },
    { 4, hidden_base_2p_chunk_scene_characters_27, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_2p_chunk_scene_object_21, 0 },
    { 1, hidden_base_2p_chunk_scene_characters_28, 0x20000u, 17, 0,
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
