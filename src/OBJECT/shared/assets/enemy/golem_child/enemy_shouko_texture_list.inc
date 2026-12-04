#include "assets/stg10D/enemy_shouko_texture_list_polygon_streams.inc"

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
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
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

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71)==1716)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25)==312)?1:-1];
extern char metalharbor_enemy_shouko_text[9];
extern char metalharbor_enemy_shouko_text_2[12];
extern char metalharbor_enemy_shouko_text_3[9];
extern char metalharbor_enemy_shouko_text_4[5];
extern NJS_TEXNAME enemy_shouko_texture_names[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 metalharbor_enemy_shouko_halfwords[508];
extern CnkNormalStream71 metalharbor_enemy_shouko_data;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_5_model;
extern NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_5;
extern Sint16 metal_harbor_enemy_shouko_01_child_sibling_4_model_polygons[112];
extern CnkNormalStream16 metal_harbor_enemy_shouko_01_child_sibling_4_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_4_model;
extern NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_4;
extern Sint16 metal_harbor_enemy_shouko_01_child_sibling_3_model_polygons[112];
extern CnkNormalStream16 metal_harbor_enemy_shouko_01_child_sibling_3_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_3_model;
extern NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_3;
extern Sint16 metal_harbor_enemy_shouko_01_child_sibling_2_model_polygons[296];
extern CnkNormalStream26 metal_harbor_enemy_shouko_01_child_sibling_2_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_2_model;
extern NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_2;
extern Sint16 metal_harbor_enemy_shouko_01_child_sibling_model_polygons[166];
extern CnkNormalStream20 metal_harbor_enemy_shouko_01_child_sibling_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_model;
extern NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling;
extern Sint16 metal_harbor_enemy_shouko_01_child_model_polygons[296];
extern CnkNormalStream26 metal_harbor_enemy_shouko_01_child_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_model;
extern NJS_CNK_OBJECT enemy_shouko_01_child_chunk_object;
extern Sint16 metal_harbor_enemy_shouko_chunk_object_01_model_polygons[758];
extern CnkNormalStream76 metal_harbor_enemy_shouko_chunk_object_01_model_vertices;
extern NJS_CNK_MODEL metal_harbor_enemy_shouko_chunk_object_01_model;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;
extern Sint16 enemy_shouko_02_chunk_polygon_list[150];
extern CnkNormalStream26 enemy_shouko_02_chunk_model_vertices;
extern NJS_CNK_MODEL enemy_shouko_02_chunk_model;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern Sint16 enemy_shouko_03_chunk_polygon_list[144];
extern CnkPositionStream25 enemy_shouko_03_chunk_model_vertices;
extern NJS_CNK_MODEL enemy_shouko_03_chunk_model;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;

char metalharbor_enemy_shouko_text[9] __attribute__((aligned(4))) = "enemy_01";

char metalharbor_enemy_shouko_text_2[12] __attribute__((aligned(4))) = "gun_logo001";

char metalharbor_enemy_shouko_text_3[9] __attribute__((aligned(4))) = "airforce";

char metalharbor_enemy_shouko_text_4[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME enemy_shouko_texture_names[4] = {
#include "assets/stg10D/shared_data100_1_bd280_texture_names.inc"
    { shared_data100_1_bd280_texture_names_fields_0(metalharbor_enemy_shouko_text) },
    { shared_data100_1_bd280_texture_names_fields_1(metalharbor_enemy_shouko_text_2) },
    { shared_data100_1_bd280_texture_names_fields_2(metalharbor_enemy_shouko_text_3) },
    { shared_data100_1_bd280_texture_names_fields_3(metalharbor_enemy_shouko_text_4) },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/stg10D/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(enemy_shouko_texture_names)
};

Sint16 metalharbor_enemy_shouko_halfwords[508] = {
ASSET_lbl_10_data_1BD2E4
};

CnkNormalStream71 metalharbor_enemy_shouko_data = {
ASSET_lbl_10_data_1BD6DC
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_5_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_1.inc"
    shared_data100_1_bd280_chunk_models_1_fields_0((Sint32*)&metalharbor_enemy_shouko_data, metalharbor_enemy_shouko_halfwords)
};

NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_5 = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_1.inc"
    shared_data100_1_bd280_chunk_objects_1_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_5_model, NULL, NULL)
};

Sint16 metal_harbor_enemy_shouko_01_child_sibling_4_model_polygons[112] = {
ASSET_lbl_10_data_1BDDE0
};

CnkNormalStream16 metal_harbor_enemy_shouko_01_child_sibling_4_model_vertices = {
ASSET_lbl_10_data_1BDEC0
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_4_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_2.inc"
    shared_data100_1_bd280_chunk_models_2_fields_0((Sint32*)&metal_harbor_enemy_shouko_01_child_sibling_4_model_vertices, metal_harbor_enemy_shouko_01_child_sibling_4_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_4 = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_2.inc"
    shared_data100_1_bd280_chunk_objects_2_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_4_model, NULL, &metal_harbor_enemy_shouko_01_child_sibling_5)
};

Sint16 metal_harbor_enemy_shouko_01_child_sibling_3_model_polygons[112] = {
ASSET_lbl_10_data_1BE09C
};

CnkNormalStream16 metal_harbor_enemy_shouko_01_child_sibling_3_model_vertices = {
ASSET_lbl_10_data_1BE17C
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_3_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_3.inc"
    shared_data100_1_bd280_chunk_models_3_fields_0((Sint32*)&metal_harbor_enemy_shouko_01_child_sibling_3_model_vertices, metal_harbor_enemy_shouko_01_child_sibling_3_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_3 = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_3.inc"
    shared_data100_1_bd280_chunk_objects_3_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_3_model, NULL, &metal_harbor_enemy_shouko_01_child_sibling_4)
};

Sint16 metal_harbor_enemy_shouko_01_child_sibling_2_model_polygons[296] = {
ASSET_lbl_10_data_1BE358
};

CnkNormalStream26 metal_harbor_enemy_shouko_01_child_sibling_2_model_vertices = {
ASSET_lbl_10_data_1BE5A8
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_2_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_4.inc"
    shared_data100_1_bd280_chunk_models_4_fields_0((Sint32*)&metal_harbor_enemy_shouko_01_child_sibling_2_model_vertices, metal_harbor_enemy_shouko_01_child_sibling_2_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling_2 = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_4.inc"
    shared_data100_1_bd280_chunk_objects_4_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_2_model, NULL, &metal_harbor_enemy_shouko_01_child_sibling_3)
};

Sint16 metal_harbor_enemy_shouko_01_child_sibling_model_polygons[166] = {
ASSET_lbl_10_data_1BE874
};

CnkNormalStream20 metal_harbor_enemy_shouko_01_child_sibling_model_vertices = {
ASSET_lbl_10_data_1BE9C0
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_sibling_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_5.inc"
    shared_data100_1_bd280_chunk_models_5_fields_0((Sint32*)&metal_harbor_enemy_shouko_01_child_sibling_model_vertices, metal_harbor_enemy_shouko_01_child_sibling_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_enemy_shouko_01_child_sibling = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_5.inc"
    shared_data100_1_bd280_chunk_objects_5_fields_0(&metal_harbor_enemy_shouko_01_child_sibling_model, NULL, &metal_harbor_enemy_shouko_01_child_sibling_2)
};

Sint16 metal_harbor_enemy_shouko_01_child_model_polygons[296] = {
ASSET_lbl_10_data_1BEBFC
};

CnkNormalStream26 metal_harbor_enemy_shouko_01_child_model_vertices = {
ASSET_lbl_10_data_1BEE4C
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_01_child_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_6.inc"
    shared_data100_1_bd280_chunk_models_6_fields_0((Sint32*)&metal_harbor_enemy_shouko_01_child_model_vertices, metal_harbor_enemy_shouko_01_child_model_polygons)
};

NJS_CNK_OBJECT enemy_shouko_01_child_chunk_object = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_objects_6.inc"
    shared_data100_1_bd280_chunk_objects_6_fields_0(&metal_harbor_enemy_shouko_01_child_model, NULL, &metal_harbor_enemy_shouko_01_child_sibling)
};

Sint16 metal_harbor_enemy_shouko_chunk_object_01_model_polygons[758] = {
ASSET_lbl_10_data_1BF118
};

CnkNormalStream76 metal_harbor_enemy_shouko_chunk_object_01_model_vertices = {
ASSET_lbl_10_data_1BF704
};

NJS_CNK_MODEL metal_harbor_enemy_shouko_chunk_object_01_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_7.inc"
    shared_data100_1_bd280_chunk_models_7_fields_0((Sint32*)&metal_harbor_enemy_shouko_chunk_object_01_model_vertices, metal_harbor_enemy_shouko_chunk_object_01_model_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/stg10D/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&metal_harbor_enemy_shouko_chunk_object_01_model, &enemy_shouko_01_child_chunk_object, NULL)
};

Sint16 enemy_shouko_02_chunk_polygon_list[150] = {
ASSET_lbl_10_data_1BFE80
};

CnkNormalStream26 enemy_shouko_02_chunk_model_vertices = {
ASSET_lbl_10_data_1BFFAC
};

NJS_CNK_MODEL enemy_shouko_02_chunk_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_8.inc"
    shared_data100_1_bd280_chunk_models_8_fields_0((Sint32*)&enemy_shouko_02_chunk_model_vertices, enemy_shouko_02_chunk_polygon_list)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/stg10D/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&enemy_shouko_02_chunk_model, NULL, NULL)
};

Sint16 enemy_shouko_03_chunk_polygon_list[144] = {
ASSET_lbl_10_data_1C0278
};

CnkPositionStream25 enemy_shouko_03_chunk_model_vertices = {
ASSET_lbl_10_data_1C0398
};

NJS_CNK_MODEL enemy_shouko_03_chunk_model = {
#include "assets/stg10D/shared_data100_1_bd280_chunk_models_9.inc"
    shared_data100_1_bd280_chunk_models_9_fields_0((Sint32*)&enemy_shouko_03_chunk_model_vertices, enemy_shouko_03_chunk_polygon_list)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/stg10D/enemy_shouko_chunk_object_03.inc"
    enemy_shouko_chunk_object_03_fields_0(&enemy_shouko_03_chunk_model, NULL, NULL)
};
