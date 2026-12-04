#include "assets/stg36D/scene_models.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 chunk_prop_models_resource_data[42];
extern CnkPositionStream14 cannons_core_tails_scene_vertices_02;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_02;
extern Sint16 cannons_core_tails_scene_polygons_02[34];
extern CnkNormalStream8 cannons_core_tails_scene_vertices_03;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_03;
extern Sint16 cannons_core_tails_scene_polygons_03[52];
extern CnkNormalStream14 cannons_core_tails_scene_vertices_04;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_04;
extern CnkPositionStream8 cannons_core_tails_scene_vertices_01;
extern NJS_CNK_MODEL cannons_core_tails_scene_model_01;
extern Sint16 cannons_core_tails_scene_polygons_01[78];

Sint16 chunk_prop_models_resource_data[42] = {
ASSET_chunk_prop_models_resource_data
};

CnkPositionStream8 cannons_core_tails_scene_vertices_01 = {
ASSET_cannons_core_tails_scene_vertices_01
};

NJS_CNK_MODEL cannons_core_tails_scene_model_01 = {
#include "assets/stg36D/cannons_core_tails_scene_model_01.inc"
    cannons_core_tails_scene_model_01_fields_0((Sint32*)&cannons_core_tails_scene_vertices_01, chunk_prop_models_resource_data)
};

Sint16 cannons_core_tails_scene_polygons_01[78] = {
ASSET_cannons_core_tails_scene_polygons_01
};

CnkPositionStream14 cannons_core_tails_scene_vertices_02 = {
ASSET_cannons_core_tails_scene_vertices_02
};

NJS_CNK_MODEL cannons_core_tails_scene_model_02 = {
#include "assets/stg36D/cannons_core_tails_scene_model_02.inc"
    cannons_core_tails_scene_model_02_fields_0((Sint32*)&cannons_core_tails_scene_vertices_02, cannons_core_tails_scene_polygons_01)
};

Sint16 cannons_core_tails_scene_polygons_02[34] = {
ASSET_cannons_core_tails_scene_polygons_02
};

CnkNormalStream8 cannons_core_tails_scene_vertices_03 = {
ASSET_cannons_core_tails_scene_vertices_03
};

NJS_CNK_MODEL cannons_core_tails_scene_model_03 = {
#include "assets/stg36D/cannons_core_tails_scene_model_03.inc"
    cannons_core_tails_scene_model_03_fields_0((Sint32*)&cannons_core_tails_scene_vertices_03, cannons_core_tails_scene_polygons_02)
};

Sint16 cannons_core_tails_scene_polygons_03[52] = {
ASSET_cannons_core_tails_scene_polygons_03
};

CnkNormalStream14 cannons_core_tails_scene_vertices_04 = {
ASSET_cannons_core_tails_scene_vertices_04
};

NJS_CNK_MODEL cannons_core_tails_scene_model_04 = {
#include "assets/stg36D/cannons_core_tails_scene_model_04.inc"
    cannons_core_tails_scene_model_04_fields_0((Sint32*)&cannons_core_tails_scene_vertices_04, cannons_core_tails_scene_polygons_03)
};
