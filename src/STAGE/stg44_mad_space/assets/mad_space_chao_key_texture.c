#include "assets/stg44D/mad_space_chao_key_texture.inc"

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
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char mad_space_scene_sikake_36_32_texture_name[13];
extern char mad_space_scene_sikake_40_64_texture_name[13];
extern char mad_space_scene_sikake_42_32_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_23[3];
#include <common/chao_key.h>
extern Sint16 mad_space_scene_polygons_24[26];
extern CnkNormalStream4 mad_space_scene_vertices_24;
extern NJS_CNK_MODEL mad_space_scene_250_model;
extern NJS_CNK_OBJECT mad_space_scene_object_250;
extern Sint16 mad_space_chao_key_chunk_model_polygons[188];
extern CnkNormalStream52 mad_space_scene_vertices_29_01;

char mad_space_scene_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char mad_space_scene_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char mad_space_scene_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME mad_space_scene_texture_names_23[3] = {
#include "assets/stg44D/mad_space_scene_texture_names_23.inc"
    { mad_space_scene_texture_names_23_fields_0(mad_space_scene_sikake_36_32_texture_name) },
    { mad_space_scene_texture_names_23_fields_1(mad_space_scene_sikake_40_64_texture_name) },
    { mad_space_scene_texture_names_23_fields_2(mad_space_scene_sikake_42_32_texture_name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg44D/F034_textures.inc"
    F034_textures_fields_0(mad_space_scene_texture_names_23)
};

Sint16 mad_space_scene_polygons_24[26] = {
ASSET_mad_space_scene_polygons_24
};

CnkNormalStream4 mad_space_scene_vertices_24 = {
ASSET_mad_space_scene_vertices_24
};

NJS_CNK_MODEL mad_space_scene_250_model = {
#include "assets/stg44D/mad_space_scene_250_model.inc"
    mad_space_scene_250_model_fields_0((Sint32*)&mad_space_scene_vertices_24, mad_space_scene_polygons_24)
};

NJS_CNK_OBJECT mad_space_scene_object_250 = {
#include "assets/stg44D/mad_space_scene_object_250.inc"
    mad_space_scene_object_250_fields_0(&mad_space_scene_250_model, NULL, NULL)
};

Sint16 mad_space_chao_key_chunk_model_polygons[188] = {
ASSET_lbl_44_data_64324
};

CnkNormalStream52 mad_space_scene_vertices_29_01 = {
ASSET_mad_space_scene_vertices_29_01
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg44D/F034_model.inc"
    F034_model_fields_0((Sint32*)&mad_space_scene_vertices_29_01, mad_space_chao_key_chunk_model_polygons)
};

#include "assets/stg44D/chao_key_model_and_texture.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_OBJECT mad_space_scene_object_250;

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg44D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &mad_space_scene_object_250, NULL)
};

NJS_TEXLIST *mad_space_chao_key_model_texture_list_table[2] = {
#include "assets/stg44D/mad_space_chao_key_model_texture_list_table.inc"
    mad_space_chao_key_model_texture_list_table_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;

s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;
