#include "assets/stg44D/placement_accent_textures.inc"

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
    Uint16 countPadding;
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
    Uint32 bindingWord;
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
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char mad_space_sikake_02_128_texture_name[14];
extern char mad_space_scene_texture_names_11_sikake_51_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_11[2];
#include <common/placement_target_assets.h>
extern Sint16 mad_space_scene_model_12_polygons[336];
extern CnkNormalStream72 mad_space_scene_33_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_12;

extern char mad_space_sikake_52_32_texture_name[13];
extern NJS_TEXNAME mad_space_scene_20_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_20;
extern NJS_TEXNAME mad_space_scene_texture_names_12[1];

extern Sint16 mad_space_placement_target_accent_model_polygons[264];
extern CnkDiffuseStream60 mad_space_scene_vertices_05;

extern NJS_TEXNAME mad_space_scene_texture_names_13[1];


char mad_space_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char mad_space_scene_texture_names_11_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME mad_space_scene_texture_names_11[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_11.inc"
    { mad_space_scene_texture_names_11_fields_0(mad_space_sikake_02_128_texture_name) },
    { mad_space_scene_texture_names_11_fields_1(mad_space_scene_texture_names_11_sikake_51_64_texture_name) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg44D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(mad_space_scene_texture_names_11)
};

Sint16 mad_space_scene_model_12_polygons[336] = {
ASSET_mad_space_scene_model_12_polygons
};

CnkNormalStream72 mad_space_scene_33_vertices = {
ASSET_mad_space_scene_33_vertices
};

NJS_CNK_MODEL mad_space_scene_model_12 = {
#include "assets/stg44D/mad_space_scene_model_12.inc"
    mad_space_scene_model_12_fields_0((Sint32*)&mad_space_scene_33_vertices, mad_space_scene_model_12_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg44D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&mad_space_scene_model_12, NULL, NULL)
};

char mad_space_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME mad_space_scene_20_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_20_texture_names.inc"
    { mad_space_scene_20_texture_names_fields_0(mad_space_sikake_52_32_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_20 = {
#include "assets/stg44D/mad_space_scene_texture_list_20.inc"
    mad_space_scene_texture_list_20_fields_0(mad_space_scene_20_texture_names)
};

NJS_TEXNAME mad_space_scene_texture_names_12[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_12.inc"
    { mad_space_scene_texture_names_12_fields_0(mad_space_sikake_02_128_texture_name) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg44D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(mad_space_scene_texture_names_12)
};

Sint16 mad_space_placement_target_accent_model_polygons[264] = {
ASSET_lbl_44_data_68414
};

CnkDiffuseStream60 mad_space_scene_vertices_05 = {
ASSET_mad_space_scene_vertices_05
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg44D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&mad_space_scene_vertices_05, mad_space_placement_target_accent_model_polygons)
};

NJS_TEXNAME mad_space_scene_texture_names_13[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_13.inc"
    { mad_space_scene_texture_names_13_fields_0(mad_space_sikake_52_32_texture_name) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg44D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(mad_space_scene_texture_names_13)
};

#include "samt/ninja/njtexture.h"
#include "OBJECT/pad_clip_record_gc.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"

NJS_TEXLIST *mad_space_scene_texture_list_table_13[5] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_13.inc"
    mad_space_scene_texture_list_table_13_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &mad_space_scene_texture_list_20),
};

PadClipRecordGC PlacementTargetGinjaModels = {
#include "assets/stg44D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision[1] = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;

#include "assets/stg44D/placementtargetflareoffset.inc"

#include "samt/core.h"

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
