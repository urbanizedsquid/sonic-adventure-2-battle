/* Keep the Stage03 bindings for the shared provider. */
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
#include "assets/stg13D/uv_program.inc"
#include "OBJECT/upgrade_item_uv_program.h"
UpgradeItemUvProgram green_forest_uv_program_f2_b70_resource_payload = {
ASSET_shared_uv_polygon_stream_signed_halfwords
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

/* Keep the Stage03 bindings for the shared provider. */
#define MODEL_UV_POLYGON_KEYS ((Sint16 *)&green_forest_uv_program_f2_b70_resource_payload)


#include "assets/stg38D/model_uv_polygon_stream.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)


UVCHANGEINFO upgrade_item_bytes = { 0x2u, 4293984256u, 1u, NULL, MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL, 0, 0 };

Sint16 green_forest_normal_chunk_bank_chunk_object_1_model_polygon_list[354] = {
ASSET_cannons_core_knuckles_normal_chunk_bank_01_model_polygons
};

#undef MODEL_UV_POLYGON_KEYS

#include "assets/stg03D/model_uv_polygon_stream.inc"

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

extern CnkNormalStream44 green_forest_normal_chunk_bank_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_1_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_1;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_2_model_polygons[1994];
extern CnkNormalStream232 green_forest_normal_chunk_bank_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_2_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_2;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_3_model_polygons[46];
extern CnkNormalStream7 green_forest_normal_chunk_bank_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_3_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_3;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_4_model_polygons[184];
extern CnkNormalStream19 green_forest_normal_chunk_bank_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_4_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_4;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_5_model_polygons[426];
extern CnkNormalStream39 green_forest_normal_chunk_bank_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_5_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_5;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 green_forest_normal_chunk_bank_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_6_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_6;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 green_forest_normal_chunk_bank_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_7_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_7;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 green_forest_normal_chunk_bank_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_8_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_8;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 green_forest_normal_chunk_bank_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_9_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_9;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 green_forest_normal_chunk_bank_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_10_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_10;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 green_forest_normal_chunk_bank_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_11_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_11;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 green_forest_normal_chunk_bank_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_12_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_12;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 green_forest_normal_chunk_bank_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_13_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_13;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 green_forest_normal_chunk_bank_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_14_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_14;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 green_forest_normal_chunk_bank_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_15_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_15;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 green_forest_normal_chunk_bank_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_16_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_16;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 green_forest_normal_chunk_bank_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_17_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_17;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 green_forest_normal_chunk_bank_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_18_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_18;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 green_forest_normal_chunk_bank_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_19_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_19;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 green_forest_normal_chunk_bank_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_20_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_20;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 green_forest_normal_chunk_bank_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_21_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_21;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 green_forest_normal_chunk_bank_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_22_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_22;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 green_forest_normal_chunk_bank_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_23_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_23;
extern Sint16 green_forest_normal_chunk_bank_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 green_forest_normal_chunk_bank_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_24_model;
extern NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_24;
extern char green_forest_eff_melody00_label[13];
extern char green_forest_eff_melody01_label[13];
extern char green_forest_eff_melody02_label[13];
extern char green_forest_eff_melody03_label[13];
extern char green_forest_eff_melody04_label[13];
extern char green_forest_eff_melody05_label[13];
extern char green_forest_eff_onpu0_label[10];
extern char green_forest_eff_onpu1_label[10];
extern NJS_TEXNAME green_forest_normal_chunk_bank_texture_names[8];
extern Sint16 green_forest_normal_chunk_bank_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 green_forest_normal_chunk_bank_chunk_object_1_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_1_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_1_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_1_model.inc"
    green_forest_normal_chunk_bank_chunk_object_1_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_1_model_vertices, green_forest_normal_chunk_bank_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_1 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_1.inc"
    green_forest_normal_chunk_bank_chunk_object_1_fields_0(&green_forest_normal_chunk_bank_chunk_object_1_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_2_model_polygons[1994] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_2_model_polygons
};

CnkNormalStream232 green_forest_normal_chunk_bank_chunk_object_2_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_2_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_2_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_2_model.inc"
    green_forest_normal_chunk_bank_chunk_object_2_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_2_model_vertices, green_forest_normal_chunk_bank_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_2 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_2.inc"
    green_forest_normal_chunk_bank_chunk_object_2_fields_0(&green_forest_normal_chunk_bank_chunk_object_2_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_3_model_polygons[46] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_3_model_polygons
};

CnkNormalStream7 green_forest_normal_chunk_bank_chunk_object_3_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_3_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_3_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_3_model.inc"
    green_forest_normal_chunk_bank_chunk_object_3_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_3_model_vertices, green_forest_normal_chunk_bank_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_3 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_3.inc"
    green_forest_normal_chunk_bank_chunk_object_3_fields_0(&green_forest_normal_chunk_bank_chunk_object_3_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_4_model_polygons[184] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_4_model_polygons
};

CnkNormalStream19 green_forest_normal_chunk_bank_chunk_object_4_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_4_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_4_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_4_model.inc"
    green_forest_normal_chunk_bank_chunk_object_4_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_4_model_vertices, green_forest_normal_chunk_bank_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_4 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_4.inc"
    green_forest_normal_chunk_bank_chunk_object_4_fields_0(&green_forest_normal_chunk_bank_chunk_object_4_model, &green_forest_normal_chunk_bank_chunk_object_3, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_5_model_polygons[426] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_5_model_polygons
};

CnkNormalStream39 green_forest_normal_chunk_bank_chunk_object_5_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_5_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_5_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_5_model.inc"
    green_forest_normal_chunk_bank_chunk_object_5_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_5_model_vertices, green_forest_normal_chunk_bank_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_5 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_5.inc"
    green_forest_normal_chunk_bank_chunk_object_5_fields_0(&green_forest_normal_chunk_bank_chunk_object_5_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_6_model_polygons[46] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_6_model_polygons
};

CnkNormalStream7 green_forest_normal_chunk_bank_chunk_object_6_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_6_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_6_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_6_model.inc"
    green_forest_normal_chunk_bank_chunk_object_6_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_6_model_vertices, green_forest_normal_chunk_bank_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_6 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_6.inc"
    green_forest_normal_chunk_bank_chunk_object_6_fields_0(&green_forest_normal_chunk_bank_chunk_object_6_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_7_model_polygons[184] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_7_model_polygons
};

CnkNormalStream19 green_forest_normal_chunk_bank_chunk_object_7_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_7_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_7_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_7_model.inc"
    green_forest_normal_chunk_bank_chunk_object_7_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_7_model_vertices, green_forest_normal_chunk_bank_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_7 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_7.inc"
    green_forest_normal_chunk_bank_chunk_object_7_fields_0(&green_forest_normal_chunk_bank_chunk_object_7_model, &green_forest_normal_chunk_bank_chunk_object_6, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_8_model_polygons[1658] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_8_model_polygons
};

CnkNormalStream190 green_forest_normal_chunk_bank_chunk_object_8_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_8_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_8_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_8_model.inc"
    green_forest_normal_chunk_bank_chunk_object_8_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_8_model_vertices, green_forest_normal_chunk_bank_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_8 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_8.inc"
    green_forest_normal_chunk_bank_chunk_object_8_fields_0(&green_forest_normal_chunk_bank_chunk_object_8_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_9_model_polygons[764] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_9_model_polygons
};

CnkNormalStream104 green_forest_normal_chunk_bank_chunk_object_9_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_9_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_9_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_9_model.inc"
    green_forest_normal_chunk_bank_chunk_object_9_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_9_model_vertices, green_forest_normal_chunk_bank_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_9 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_9.inc"
    green_forest_normal_chunk_bank_chunk_object_9_fields_0(&green_forest_normal_chunk_bank_chunk_object_9_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_10_model_polygons[876] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_10_model_polygons
};

CnkNormalStream111 green_forest_normal_chunk_bank_chunk_object_10_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_10_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_10_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_10_model.inc"
    green_forest_normal_chunk_bank_chunk_object_10_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_10_model_vertices, green_forest_normal_chunk_bank_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_10 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_10.inc"
    green_forest_normal_chunk_bank_chunk_object_10_fields_0(&green_forest_normal_chunk_bank_chunk_object_10_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_11_model_polygons[128] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_11_model_polygons
};

CnkNormalStream24 green_forest_normal_chunk_bank_chunk_object_11_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_11_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_11_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_11_model.inc"
    green_forest_normal_chunk_bank_chunk_object_11_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_11_model_vertices, green_forest_normal_chunk_bank_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_11 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_11.inc"
    green_forest_normal_chunk_bank_chunk_object_11_fields_0(&green_forest_normal_chunk_bank_chunk_object_11_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_12_model_polygons[764] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_12_model_polygons
};

CnkNormalStream98 green_forest_normal_chunk_bank_chunk_object_12_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_12_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_12_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_12_model.inc"
    green_forest_normal_chunk_bank_chunk_object_12_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_12_model_vertices, green_forest_normal_chunk_bank_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_12 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_12.inc"
    green_forest_normal_chunk_bank_chunk_object_12_fields_0(&green_forest_normal_chunk_bank_chunk_object_12_model, &green_forest_normal_chunk_bank_chunk_object_11, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_13_model_polygons[888] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_13_model_polygons
};

CnkNormalStream104 green_forest_normal_chunk_bank_chunk_object_13_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_13_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_13_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_13_model.inc"
    green_forest_normal_chunk_bank_chunk_object_13_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_13_model_vertices, green_forest_normal_chunk_bank_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_13 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_13.inc"
    green_forest_normal_chunk_bank_chunk_object_13_fields_0(&green_forest_normal_chunk_bank_chunk_object_13_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_14_model_polygons[524] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_14_model_polygons
};

CnkNormalStream77 green_forest_normal_chunk_bank_chunk_object_14_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_14_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_14_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_14_model.inc"
    green_forest_normal_chunk_bank_chunk_object_14_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_14_model_vertices, green_forest_normal_chunk_bank_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_14 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_14.inc"
    green_forest_normal_chunk_bank_chunk_object_14_fields_0(&green_forest_normal_chunk_bank_chunk_object_14_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_15_model_polygons[618] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_15_model_polygons
};

CnkNormalStream79 green_forest_normal_chunk_bank_chunk_object_15_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_15_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_15_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_15_model.inc"
    green_forest_normal_chunk_bank_chunk_object_15_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_15_model_vertices, green_forest_normal_chunk_bank_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_15 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_15.inc"
    green_forest_normal_chunk_bank_chunk_object_15_fields_0(&green_forest_normal_chunk_bank_chunk_object_15_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_16_model_polygons[170] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_16_model_polygons
};

CnkNormalStream24 green_forest_normal_chunk_bank_chunk_object_16_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_16_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_16_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_16_model.inc"
    green_forest_normal_chunk_bank_chunk_object_16_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_16_model_vertices, green_forest_normal_chunk_bank_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_16 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_16.inc"
    green_forest_normal_chunk_bank_chunk_object_16_fields_0(&green_forest_normal_chunk_bank_chunk_object_16_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_17_model_polygons[1046] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_17_model_polygons
};

CnkNormalStream130 green_forest_normal_chunk_bank_chunk_object_17_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_17_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_17_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_17_model.inc"
    green_forest_normal_chunk_bank_chunk_object_17_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_17_model_vertices, green_forest_normal_chunk_bank_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_17 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_17.inc"
    green_forest_normal_chunk_bank_chunk_object_17_fields_0(&green_forest_normal_chunk_bank_chunk_object_17_model, &green_forest_normal_chunk_bank_chunk_object_16, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_18_model_polygons[990] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_18_model_polygons
};

CnkNormalStream84 green_forest_normal_chunk_bank_chunk_object_18_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_18_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_18_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_18_model.inc"
    green_forest_normal_chunk_bank_chunk_object_18_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_18_model_vertices, green_forest_normal_chunk_bank_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_18 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_18.inc"
    green_forest_normal_chunk_bank_chunk_object_18_fields_0(&green_forest_normal_chunk_bank_chunk_object_18_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_19_model_polygons[258] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_19_model_polygons
};

CnkNormalStream58 green_forest_normal_chunk_bank_chunk_object_19_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_19_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_19_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_19_model.inc"
    green_forest_normal_chunk_bank_chunk_object_19_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_19_model_vertices, green_forest_normal_chunk_bank_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_19 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_19.inc"
    green_forest_normal_chunk_bank_chunk_object_19_fields_0(&green_forest_normal_chunk_bank_chunk_object_19_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_20_model_polygons[216] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_20_model_polygons
};

CnkNormalStream16 green_forest_normal_chunk_bank_chunk_object_20_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_20_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_20_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_20_model.inc"
    green_forest_normal_chunk_bank_chunk_object_20_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_20_model_vertices, green_forest_normal_chunk_bank_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_20 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_20.inc"
    green_forest_normal_chunk_bank_chunk_object_20_fields_0(&green_forest_normal_chunk_bank_chunk_object_20_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_21_model_polygons[188] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_21_model_polygons
};

CnkNormalStream40 green_forest_normal_chunk_bank_chunk_object_21_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_21_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_21_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_21_model.inc"
    green_forest_normal_chunk_bank_chunk_object_21_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_21_model_vertices, green_forest_normal_chunk_bank_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_21 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_21.inc"
    green_forest_normal_chunk_bank_chunk_object_21_fields_0(&green_forest_normal_chunk_bank_chunk_object_21_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_22_model_polygons[262] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_22_model_polygons
};

CnkNormalStream26 green_forest_normal_chunk_bank_chunk_object_22_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_22_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_22_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_22_model.inc"
    green_forest_normal_chunk_bank_chunk_object_22_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_22_model_vertices, green_forest_normal_chunk_bank_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_22 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_22.inc"
    green_forest_normal_chunk_bank_chunk_object_22_fields_0(&green_forest_normal_chunk_bank_chunk_object_22_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_23_model_polygons[1432] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_23_model_polygons
};

CnkNormalStream224 green_forest_normal_chunk_bank_chunk_object_23_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_23_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_23_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_23_model.inc"
    green_forest_normal_chunk_bank_chunk_object_23_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_23_model_vertices, green_forest_normal_chunk_bank_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_23 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_23.inc"
    green_forest_normal_chunk_bank_chunk_object_23_fields_0(&green_forest_normal_chunk_bank_chunk_object_23_model, NULL, NULL)
};

Sint16 green_forest_normal_chunk_bank_chunk_object_24_model_polygons[1592] = {
ASSET_green_forest_normal_chunk_bank_chunk_object_24_model_polygons
};

CnkNormalStream260 green_forest_normal_chunk_bank_chunk_object_24_model_vertices = {
ASSET_green_forest_normal_chunk_bank_chunk_object_24_model_vertices
};

NJS_CNK_MODEL green_forest_normal_chunk_bank_chunk_object_24_model = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_24_model.inc"
    green_forest_normal_chunk_bank_chunk_object_24_model_fields_0((Sint32*)&green_forest_normal_chunk_bank_chunk_object_24_model_vertices, green_forest_normal_chunk_bank_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT green_forest_normal_chunk_bank_chunk_object_24 = {
#include "assets/stg03D/green_forest_normal_chunk_bank_chunk_object_24.inc"
    green_forest_normal_chunk_bank_chunk_object_24_fields_0(&green_forest_normal_chunk_bank_chunk_object_24_model, NULL, NULL)
};

char green_forest_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char green_forest_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char green_forest_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char green_forest_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char green_forest_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char green_forest_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char green_forest_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char green_forest_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME green_forest_normal_chunk_bank_texture_names[8] = {
#include "assets/stg03D/green_forest_normal_chunk_bank_texture_names.inc"
    { green_forest_normal_chunk_bank_texture_names_fields_0(green_forest_eff_melody00_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_1(green_forest_eff_melody01_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_2(green_forest_eff_melody02_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_3(green_forest_eff_melody03_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_4(green_forest_eff_melody04_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_5(green_forest_eff_melody05_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_6(green_forest_eff_onpu0_label) },
    { green_forest_normal_chunk_bank_texture_names_fields_7(green_forest_eff_onpu1_label) },
};


extern NJS_TEXNAME green_forest_normal_chunk_bank_texture_names[8];
NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg03D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(green_forest_normal_chunk_bank_texture_names)
};
char green_forest_thhikari01_label_2[11] __attribute__((aligned(4))) = "thhikari01";
