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
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "src/OBJECT/shared/assets/scene/texture_animation/uv_program.inc"

#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "assets/stg30D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/upgrade_item_uv_program.h"

extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg30D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

/* The model that follows this bank uses the strip data below. */
Sint16 final_rush_normal_chunk_bank_01_model_polygons[354] = {
ASSET_final_rush_normal_chunk_bank_01_model_polygons
};

#include "assets/stg30D/upgrade_item_model_part_02.inc"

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

extern CnkNormalStream44 final_rush_normal_chunk_bank_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_01_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_01;
extern Sint16 final_rush_normal_chunk_bank_02_model_polygon_commands[1994];
extern CnkNormalStream232 final_rush_normal_chunk_bank_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_02_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_02;
extern Sint16 final_rush_normal_chunk_bank_03_model_polygon_commands[46];
extern CnkNormalStream7 final_rush_normal_chunk_bank_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_03_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_03;
extern Sint16 final_rush_normal_chunk_bank_04_model_polygon_commands[184];
extern CnkNormalStream19 final_rush_normal_chunk_bank_vertex_commands_04;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_04_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_04;
extern Sint16 final_rush_normal_chunk_bank_05_model_polygon_commands[426];
extern CnkNormalStream39 final_rush_normal_chunk_bank_vertex_commands_05;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_05_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_05;
extern Sint16 final_rush_normal_chunk_bank_06_model_polygon_commands[46];
extern CnkNormalStream7 final_rush_normal_chunk_bank_vertex_commands_06;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_06_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_06;
extern Sint16 final_rush_normal_chunk_bank_07_model_polygon_commands[184];
extern CnkNormalStream19 final_rush_normal_chunk_bank_vertex_commands_07;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_07_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_07;
extern Sint16 final_rush_normal_chunk_bank_08_model_polygon_commands[1658];
extern CnkNormalStream190 final_rush_normal_chunk_bank_vertex_commands_08;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_08_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_08;
extern Sint16 final_rush_normal_chunk_bank_09_model_polygon_commands[764];
extern CnkNormalStream104 final_rush_normal_chunk_bank_vertex_commands_09;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_09_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_09;
extern Sint16 final_rush_normal_chunk_bank_10_model_polygon_commands[876];
extern CnkNormalStream111 final_rush_normal_chunk_bank_vertex_commands_10;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_10_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_10;
extern Sint16 final_rush_normal_chunk_bank_11_model_polygon_commands[128];
extern CnkNormalStream24 final_rush_normal_chunk_bank_vertex_commands_11;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_11_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_11;
extern Sint16 final_rush_normal_chunk_bank_12_model_polygon_commands[764];
extern CnkNormalStream98 final_rush_normal_chunk_bank_vertex_commands_12;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_12_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_12;
extern Sint16 final_rush_normal_chunk_bank_13_model_polygon_commands[888];
extern CnkNormalStream104 final_rush_normal_chunk_bank_vertex_commands_13;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_13_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_13;
extern Sint16 final_rush_normal_chunk_bank_14_model_polygon_commands[524];
extern CnkNormalStream77 final_rush_normal_chunk_bank_vertex_commands_14;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_14_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_14;
extern Sint16 final_rush_normal_chunk_bank_15_model_polygon_commands[618];
extern CnkNormalStream79 final_rush_normal_chunk_bank_vertex_commands_15;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_15_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_15;
extern Sint16 final_rush_normal_chunk_bank_16_model_polygon_commands[170];
extern CnkNormalStream24 final_rush_normal_chunk_bank_vertex_commands_16;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_16_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_16;
extern Sint16 final_rush_normal_chunk_bank_17_model_polygon_commands[1046];
extern CnkNormalStream130 final_rush_normal_chunk_bank_vertex_commands_17;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_17_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_17;
extern Sint16 final_rush_normal_chunk_bank_18_model_polygon_commands[990];
extern CnkNormalStream84 final_rush_normal_chunk_bank_vertex_commands_18;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_18_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_18;
extern Sint16 final_rush_normal_chunk_bank_19_model_polygon_commands[258];
extern CnkNormalStream58 final_rush_normal_chunk_bank_vertex_commands_19;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_19_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_19;
extern Sint16 final_rush_normal_chunk_bank_20_model_polygon_commands[216];
extern CnkNormalStream16 final_rush_normal_chunk_bank_vertex_commands_20;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_20_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_20;
extern Sint16 final_rush_normal_chunk_bank_21_model_polygon_commands[188];
extern CnkNormalStream40 final_rush_normal_chunk_bank_vertex_commands_21;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_21_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_21;
extern Sint16 final_rush_normal_chunk_bank_22_model_polygon_commands[262];
extern CnkNormalStream26 final_rush_normal_chunk_bank_vertex_commands_22;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_22_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_22;
extern Sint16 final_rush_normal_chunk_bank_23_model_polygon_commands[1432];
extern CnkNormalStream224 final_rush_normal_chunk_bank_vertex_commands_23;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_23_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_23;
extern Sint16 final_rush_normal_chunk_bank_24_model_polygon_commands[1592];
extern CnkNormalStream260 final_rush_normal_chunk_bank_vertex_commands_24;
extern NJS_CNK_MODEL final_rush_normal_chunk_bank_24_model;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_24;
extern char final_rush_normal_chunk_bank_eff_melody00_name[13];
extern char final_rush_normal_chunk_bank_eff_melody01_name[13];
extern char final_rush_normal_chunk_bank_eff_melody02_name[13];
extern char final_rush_normal_chunk_bank_eff_melody03_name[13];
extern char final_rush_normal_chunk_bank_eff_melody04_name[13];
extern char final_rush_normal_chunk_bank_eff_melody05_name[13];
extern char final_rush_normal_chunk_bank_eff_onpu0_name[10];
extern char final_rush_normal_chunk_bank_eff_onpu1_name[10];
extern NJS_TEXNAME LevupdaiTmtexTextureNames[8];
extern Sint16 final_rush_normal_chunk_bank_01_model_polygons[354];

CnkNormalStream44 final_rush_normal_chunk_bank_vertex_commands_01 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_01
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_01_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_01_model.inc"
    final_rush_normal_chunk_bank_01_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_01, final_rush_normal_chunk_bank_01_model_polygons)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_01 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_01.inc"
    final_rush_normal_chunk_bank_object_01_fields_0(&final_rush_normal_chunk_bank_01_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_02_model_polygon_commands[1994] = {
ASSET_final_rush_normal_chunk_bank_02_model_polygon_commands
};

CnkNormalStream232 final_rush_normal_chunk_bank_vertex_commands_02 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_02
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_02_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_02_model.inc"
    final_rush_normal_chunk_bank_02_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_02, final_rush_normal_chunk_bank_02_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_02 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_02.inc"
    final_rush_normal_chunk_bank_object_02_fields_0(&final_rush_normal_chunk_bank_02_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_03_model_polygon_commands[46] = {
ASSET_final_rush_normal_chunk_bank_03_model_polygon_commands
};

CnkNormalStream7 final_rush_normal_chunk_bank_vertex_commands_03 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_03
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_03_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_03_model.inc"
    final_rush_normal_chunk_bank_03_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_03, final_rush_normal_chunk_bank_03_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_03 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_03.inc"
    final_rush_normal_chunk_bank_object_03_fields_0(&final_rush_normal_chunk_bank_03_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_04_model_polygon_commands[184] = {
ASSET_final_rush_normal_chunk_bank_04_model_polygon_commands
};

CnkNormalStream19 final_rush_normal_chunk_bank_vertex_commands_04 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_04
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_04_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_04_model.inc"
    final_rush_normal_chunk_bank_04_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_04, final_rush_normal_chunk_bank_04_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_04 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_04.inc"
    final_rush_normal_chunk_bank_object_04_fields_0(&final_rush_normal_chunk_bank_04_model, &final_rush_normal_chunk_bank_object_03, NULL)
};

Sint16 final_rush_normal_chunk_bank_05_model_polygon_commands[426] = {
ASSET_final_rush_normal_chunk_bank_05_model_polygon_commands
};

CnkNormalStream39 final_rush_normal_chunk_bank_vertex_commands_05 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_05
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_05_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_05_model.inc"
    final_rush_normal_chunk_bank_05_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_05, final_rush_normal_chunk_bank_05_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_05 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_05.inc"
    final_rush_normal_chunk_bank_object_05_fields_0(&final_rush_normal_chunk_bank_05_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_06_model_polygon_commands[46] = {
ASSET_final_rush_normal_chunk_bank_06_model_polygon_commands
};

CnkNormalStream7 final_rush_normal_chunk_bank_vertex_commands_06 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_06
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_06_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_06_model.inc"
    final_rush_normal_chunk_bank_06_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_06, final_rush_normal_chunk_bank_06_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_06 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_06.inc"
    final_rush_normal_chunk_bank_object_06_fields_0(&final_rush_normal_chunk_bank_06_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_07_model_polygon_commands[184] = {
ASSET_final_rush_normal_chunk_bank_07_model_polygon_commands
};

CnkNormalStream19 final_rush_normal_chunk_bank_vertex_commands_07 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_07
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_07_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_07_model.inc"
    final_rush_normal_chunk_bank_07_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_07, final_rush_normal_chunk_bank_07_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_07 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_07.inc"
    final_rush_normal_chunk_bank_object_07_fields_0(&final_rush_normal_chunk_bank_07_model, &final_rush_normal_chunk_bank_object_06, NULL)
};

Sint16 final_rush_normal_chunk_bank_08_model_polygon_commands[1658] = {
ASSET_final_rush_normal_chunk_bank_08_model_polygon_commands
};

CnkNormalStream190 final_rush_normal_chunk_bank_vertex_commands_08 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_08
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_08_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_08_model.inc"
    final_rush_normal_chunk_bank_08_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_08, final_rush_normal_chunk_bank_08_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_08 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_08.inc"
    final_rush_normal_chunk_bank_object_08_fields_0(&final_rush_normal_chunk_bank_08_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_09_model_polygon_commands[764] = {
ASSET_final_rush_normal_chunk_bank_09_model_polygon_commands
};

CnkNormalStream104 final_rush_normal_chunk_bank_vertex_commands_09 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_09
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_09_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_09_model.inc"
    final_rush_normal_chunk_bank_09_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_09, final_rush_normal_chunk_bank_09_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_09 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_09.inc"
    final_rush_normal_chunk_bank_object_09_fields_0(&final_rush_normal_chunk_bank_09_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_10_model_polygon_commands[876] = {
ASSET_final_rush_normal_chunk_bank_10_model_polygon_commands
};

CnkNormalStream111 final_rush_normal_chunk_bank_vertex_commands_10 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_10
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_10_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_10_model.inc"
    final_rush_normal_chunk_bank_10_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_10, final_rush_normal_chunk_bank_10_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_10 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_10.inc"
    final_rush_normal_chunk_bank_object_10_fields_0(&final_rush_normal_chunk_bank_10_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_11_model_polygon_commands[128] = {
ASSET_final_rush_normal_chunk_bank_11_model_polygon_commands
};

CnkNormalStream24 final_rush_normal_chunk_bank_vertex_commands_11 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_11
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_11_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_11_model.inc"
    final_rush_normal_chunk_bank_11_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_11, final_rush_normal_chunk_bank_11_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_11 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_11.inc"
    final_rush_normal_chunk_bank_object_11_fields_0(&final_rush_normal_chunk_bank_11_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_12_model_polygon_commands[764] = {
ASSET_final_rush_normal_chunk_bank_12_model_polygon_commands
};

CnkNormalStream98 final_rush_normal_chunk_bank_vertex_commands_12 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_12
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_12_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_12_model.inc"
    final_rush_normal_chunk_bank_12_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_12, final_rush_normal_chunk_bank_12_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_12 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_12.inc"
    final_rush_normal_chunk_bank_object_12_fields_0(&final_rush_normal_chunk_bank_12_model, &final_rush_normal_chunk_bank_object_11, NULL)
};

Sint16 final_rush_normal_chunk_bank_13_model_polygon_commands[888] = {
ASSET_final_rush_normal_chunk_bank_13_model_polygon_commands
};

CnkNormalStream104 final_rush_normal_chunk_bank_vertex_commands_13 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_13
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_13_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_13_model.inc"
    final_rush_normal_chunk_bank_13_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_13, final_rush_normal_chunk_bank_13_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_13 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_13.inc"
    final_rush_normal_chunk_bank_object_13_fields_0(&final_rush_normal_chunk_bank_13_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_14_model_polygon_commands[524] = {
ASSET_final_rush_normal_chunk_bank_14_model_polygon_commands
};

CnkNormalStream77 final_rush_normal_chunk_bank_vertex_commands_14 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_14
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_14_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_14_model.inc"
    final_rush_normal_chunk_bank_14_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_14, final_rush_normal_chunk_bank_14_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_14 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_14.inc"
    final_rush_normal_chunk_bank_object_14_fields_0(&final_rush_normal_chunk_bank_14_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_15_model_polygon_commands[618] = {
ASSET_final_rush_normal_chunk_bank_15_model_polygon_commands
};

CnkNormalStream79 final_rush_normal_chunk_bank_vertex_commands_15 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_15
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_15_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_15_model.inc"
    final_rush_normal_chunk_bank_15_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_15, final_rush_normal_chunk_bank_15_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_15 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_15.inc"
    final_rush_normal_chunk_bank_object_15_fields_0(&final_rush_normal_chunk_bank_15_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_16_model_polygon_commands[170] = {
ASSET_final_rush_normal_chunk_bank_16_model_polygon_commands
};

CnkNormalStream24 final_rush_normal_chunk_bank_vertex_commands_16 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_16
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_16_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_16_model.inc"
    final_rush_normal_chunk_bank_16_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_16, final_rush_normal_chunk_bank_16_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_16 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_16.inc"
    final_rush_normal_chunk_bank_object_16_fields_0(&final_rush_normal_chunk_bank_16_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_17_model_polygon_commands[1046] = {
ASSET_final_rush_normal_chunk_bank_17_model_polygon_commands
};

CnkNormalStream130 final_rush_normal_chunk_bank_vertex_commands_17 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_17
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_17_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_17_model.inc"
    final_rush_normal_chunk_bank_17_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_17, final_rush_normal_chunk_bank_17_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_17 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_17.inc"
    final_rush_normal_chunk_bank_object_17_fields_0(&final_rush_normal_chunk_bank_17_model, &final_rush_normal_chunk_bank_object_16, NULL)
};

Sint16 final_rush_normal_chunk_bank_18_model_polygon_commands[990] = {
ASSET_final_rush_normal_chunk_bank_18_model_polygon_commands
};

CnkNormalStream84 final_rush_normal_chunk_bank_vertex_commands_18 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_18
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_18_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_18_model.inc"
    final_rush_normal_chunk_bank_18_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_18, final_rush_normal_chunk_bank_18_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_18 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_18.inc"
    final_rush_normal_chunk_bank_object_18_fields_0(&final_rush_normal_chunk_bank_18_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_19_model_polygon_commands[258] = {
ASSET_final_rush_normal_chunk_bank_19_model_polygon_commands
};

CnkNormalStream58 final_rush_normal_chunk_bank_vertex_commands_19 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_19
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_19_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_19_model.inc"
    final_rush_normal_chunk_bank_19_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_19, final_rush_normal_chunk_bank_19_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_19 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_19.inc"
    final_rush_normal_chunk_bank_object_19_fields_0(&final_rush_normal_chunk_bank_19_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_20_model_polygon_commands[216] = {
ASSET_final_rush_normal_chunk_bank_20_model_polygon_commands
};

CnkNormalStream16 final_rush_normal_chunk_bank_vertex_commands_20 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_20
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_20_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_20_model.inc"
    final_rush_normal_chunk_bank_20_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_20, final_rush_normal_chunk_bank_20_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_20 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_20.inc"
    final_rush_normal_chunk_bank_object_20_fields_0(&final_rush_normal_chunk_bank_20_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_21_model_polygon_commands[188] = {
ASSET_final_rush_normal_chunk_bank_21_model_polygon_commands
};

CnkNormalStream40 final_rush_normal_chunk_bank_vertex_commands_21 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_21
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_21_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_21_model.inc"
    final_rush_normal_chunk_bank_21_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_21, final_rush_normal_chunk_bank_21_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_21 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_21.inc"
    final_rush_normal_chunk_bank_object_21_fields_0(&final_rush_normal_chunk_bank_21_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_22_model_polygon_commands[262] = {
ASSET_final_rush_normal_chunk_bank_22_model_polygon_commands
};

CnkNormalStream26 final_rush_normal_chunk_bank_vertex_commands_22 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_22
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_22_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_22_model.inc"
    final_rush_normal_chunk_bank_22_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_22, final_rush_normal_chunk_bank_22_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_22 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_22.inc"
    final_rush_normal_chunk_bank_object_22_fields_0(&final_rush_normal_chunk_bank_22_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_23_model_polygon_commands[1432] = {
ASSET_final_rush_normal_chunk_bank_23_model_polygon_commands
};

CnkNormalStream224 final_rush_normal_chunk_bank_vertex_commands_23 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_23
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_23_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_23_model.inc"
    final_rush_normal_chunk_bank_23_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_23, final_rush_normal_chunk_bank_23_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_23 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_23.inc"
    final_rush_normal_chunk_bank_object_23_fields_0(&final_rush_normal_chunk_bank_23_model, NULL, NULL)
};

Sint16 final_rush_normal_chunk_bank_24_model_polygon_commands[1592] = {
ASSET_final_rush_normal_chunk_bank_24_model_polygon_commands
};

CnkNormalStream260 final_rush_normal_chunk_bank_vertex_commands_24 = {
ASSET_final_rush_normal_chunk_bank_vertex_commands_24
};

NJS_CNK_MODEL final_rush_normal_chunk_bank_24_model = {
#include "assets/stg30D/final_rush_normal_chunk_bank_24_model.inc"
    final_rush_normal_chunk_bank_24_model_fields_0((Sint32*)&final_rush_normal_chunk_bank_vertex_commands_24, final_rush_normal_chunk_bank_24_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_24 = {
#include "assets/stg30D/final_rush_normal_chunk_bank_object_24.inc"
    final_rush_normal_chunk_bank_object_24_fields_0(&final_rush_normal_chunk_bank_24_model, NULL, NULL)
};

char final_rush_normal_chunk_bank_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char final_rush_normal_chunk_bank_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char final_rush_normal_chunk_bank_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char final_rush_normal_chunk_bank_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char final_rush_normal_chunk_bank_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char final_rush_normal_chunk_bank_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char final_rush_normal_chunk_bank_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char final_rush_normal_chunk_bank_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME LevupdaiTmtexTextureNames[8] = {
#include "assets/stg30D/LevupdaiTmtexTextureNames.inc"
    { LevupdaiTmtexTextureNames_fields_0(final_rush_normal_chunk_bank_eff_melody00_name) },
    { LevupdaiTmtexTextureNames_fields_1(final_rush_normal_chunk_bank_eff_melody01_name) },
    { LevupdaiTmtexTextureNames_fields_2(final_rush_normal_chunk_bank_eff_melody02_name) },
    { LevupdaiTmtexTextureNames_fields_3(final_rush_normal_chunk_bank_eff_melody03_name) },
    { LevupdaiTmtexTextureNames_fields_4(final_rush_normal_chunk_bank_eff_melody04_name) },
    { LevupdaiTmtexTextureNames_fields_5(final_rush_normal_chunk_bank_eff_melody05_name) },
    { LevupdaiTmtexTextureNames_fields_6(final_rush_normal_chunk_bank_eff_onpu0_name) },
    { LevupdaiTmtexTextureNames_fields_7(final_rush_normal_chunk_bank_eff_onpu1_name) },
};

#include "samt/sonic/c_colli/ccl_info.h"

#define F002_TYPED_MATERIAL_ANIMATION
#include "common/upgrade_item_effect_and_score_trigger.h"
#undef F002_TYPED_MATERIAL_ANIMATION


extern s32 UpgradeParticleUpdate(const UpgradeItemParticleDescriptor *, UpgradeItemParticle *);

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg30D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(LevupdaiTmtexTextureNames)
};

char final_rush_normal_chunk_bank_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";
char final_rush_normal_chunk_bank_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";
char final_rush_normal_chunk_bank_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";
char final_rush_normal_chunk_bank_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";
char final_rush_normal_chunk_bank_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";
char final_rush_normal_chunk_bank_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";
char final_rush_normal_chunk_bank_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";
char final_rush_normal_chunk_bank_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";
char final_rush_normal_chunk_bank_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";
char final_rush_normal_chunk_bank_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";
char final_rush_normal_chunk_bank_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";
char final_rush_normal_chunk_bank_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";
char final_rush_normal_chunk_bank_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";
char final_rush_normal_chunk_bank_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";
char final_rush_normal_chunk_bank_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";
char final_rush_normal_chunk_bank_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME final_rush_normal_chunk_bank_texture_names[16] = {
#include "assets/stg30D/final_rush_normal_chunk_bank_texture_names.inc"
    { final_rush_normal_chunk_bank_texture_names_fields_0(final_rush_normal_chunk_bank_thhikari01_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_1(final_rush_normal_chunk_bank_thhikari02_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_2(final_rush_normal_chunk_bank_thhikari03_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_3(final_rush_normal_chunk_bank_thhikari04_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_4(final_rush_normal_chunk_bank_thhikari05_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_5(final_rush_normal_chunk_bank_thhikari06_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_6(final_rush_normal_chunk_bank_thhikari07_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_7(final_rush_normal_chunk_bank_thhikari08_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_8(final_rush_normal_chunk_bank_thtsubu01_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_9(final_rush_normal_chunk_bank_thtsubu02_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_10(final_rush_normal_chunk_bank_thtsubu03_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_11(final_rush_normal_chunk_bank_thtsubu04_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_12(final_rush_normal_chunk_bank_thtsubu05_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_13(final_rush_normal_chunk_bank_thtsubu06_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_14(final_rush_normal_chunk_bank_thtsubu07_name) },
    { final_rush_normal_chunk_bank_texture_names_fields_15(final_rush_normal_chunk_bank_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg30D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(final_rush_normal_chunk_bank_texture_names)
};

NJS_TEXLIST *final_rush_normal_chunk_bank_texture_list_table[4] = {
#include "assets/stg30D/final_rush_normal_chunk_bank_texture_list_table.inc"
    final_rush_normal_chunk_bank_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

UpgradeItemParticleDescriptor upgrade_item_resource_descriptor_03[2] = {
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

char final_rush_normal_chunk_bank_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char final_rush_normal_chunk_bank_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char final_rush_normal_chunk_bank_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char final_rush_normal_chunk_bank_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char final_rush_normal_chunk_bank_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
