#include "assets/stg40D/chao_key_polygon_streams.inc"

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
extern char chaoKeySikake36TextureName[13];
extern char chaoKeySikake40TextureName[13];
extern char chaoKeySikake42TextureName[13];
extern NJS_TEXNAME chaoKeySikakeTextureNames[3];
#include <common/chao_key.h>
extern Sint16 chaoKeyChildPolygonCommands[26];
extern CnkNormalStream4 chaoKeyChildVertexCommands;
extern NJS_CNK_MODEL chaoKeyChildChunkModel;
extern NJS_CNK_OBJECT chaoKeyChildChunkObject;
extern Sint16 chaoKeyRootPolygonCommands[188];
extern CnkNormalStream52 chaoKeyModelVertexCommands;

char chaoKeySikake36TextureName[13] __attribute__((aligned(4))) = "sikake_36_32";

char chaoKeySikake40TextureName[13] __attribute__((aligned(4))) = "sikake_40_64";

char chaoKeySikake42TextureName[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME chaoKeySikakeTextureNames[3] = {
#include "assets/stg40D/shared_data100_7_e678_texture_names_copy.inc"
    { shared_data100_7_e678_texture_names_copy_fields_0(chaoKeySikake36TextureName) },
    { shared_data100_7_e678_texture_names_copy_fields_1(chaoKeySikake40TextureName) },
    { shared_data100_7_e678_texture_names_copy_fields_2(chaoKeySikake42TextureName) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg40D/F034_textures.inc"
    F034_textures_fields_0(chaoKeySikakeTextureNames)
};

Sint16 chaoKeyChildPolygonCommands[26] = {
ASSET_chaoKeyChildPolygonCommands
};

CnkNormalStream4 chaoKeyChildVertexCommands = {
ASSET_shared_data100_7_e678_vertex_commands_copy_1
};

NJS_CNK_MODEL chaoKeyChildChunkModel = {
#include "assets/stg40D/shared_data100_7_e678_chunk_models_copy.inc"
    shared_data100_7_e678_chunk_models_copy_fields_0((Sint32*)&chaoKeyChildVertexCommands, chaoKeyChildPolygonCommands)
};

NJS_CNK_OBJECT chaoKeyChildChunkObject = {
#include "assets/stg40D/shared_data100_7_e678_chunk_objects_copy.inc"
    shared_data100_7_e678_chunk_objects_copy_fields_0(&chaoKeyChildChunkModel, NULL, NULL)
};

Sint16 chaoKeyRootPolygonCommands[188] = {
ASSET_chaoKeyRootPolygonCommands
};

CnkNormalStream52 chaoKeyModelVertexCommands = {
ASSET_shared_data100_7_e678_vertex_commands_copy_2
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg40D/F034_model.inc"
    F034_model_fields_0((Sint32*)&chaoKeyModelVertexCommands, chaoKeyRootPolygonCommands)
};

#include "assets/stg40D/chao_key.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_OBJECT chaoKeyChildChunkObject;

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg40D/F034_obje/ct.inc"
    ct_fields_0(&chaoKeyChunkModel, &chaoKeyChildChunkObject)
};

NJS_TEXLIST *final_chase_chao_key_model_record_texture_list_table[2] = {
#include "assets/stg40D/final_chase_chao_key_model_record_texture_list_table.inc"
    final_chase_chao_key_model_record_texture_list_table_fields_0(&chaoKeyTextures),
};
