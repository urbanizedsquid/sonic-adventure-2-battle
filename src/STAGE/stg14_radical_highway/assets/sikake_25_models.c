#include "assets/stg14D/sikake_25_models.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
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
#include "OBJECT/chunk_geometry.h"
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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];
extern char radical_highway_sikake_25_64_label_2[13];
extern NJS_TEXNAME radical_highway_sikake_25_models_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 radical_highway_sikake_25_models_signed_halfwords[540];
extern CnkNormalStream51 radical_highway_sikake_25_models_vertex_list;
extern NJS_CNK_MODEL white_jungle_skull_model;

char radical_highway_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME radical_highway_sikake_25_models_texture_names[1] = {
#include "assets/stg14D/radical_highway_sikake_25_models_texture_names.inc"
    { radical_highway_sikake_25_models_texture_names_fields_0(radical_highway_sikake_25_64_label_2) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg14D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(radical_highway_sikake_25_models_texture_names)
};

Sint16 radical_highway_sikake_25_models_signed_halfwords[540] = {
ASSET_radical_highway_sikake_25_models_signed_halfwords
};

CnkNormalStream51 radical_highway_sikake_25_models_vertex_list = {
ASSET_radical_highway_sikake_25_models_vertex_list
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg14D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&radical_highway_sikake_25_models_vertex_list, radical_highway_sikake_25_models_signed_halfwords)
};

#include "assets/stg14D/sikake_25_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern NJS_TEXLIST white_jungle_skull_textures;
NJS_TEXLIST *radical_highway_chunk_display_resources_texture_lists_1[2] = {
#include "assets/stg14D/radical_highway_chunk_display_resources_texture_lists_1.inc"
    radical_highway_chunk_display_resources_texture_lists_1_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};
CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char radical_highway_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";
char radical_highway_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME radical_highway_chunk_display_resources_texture_names[2] = {
#include "assets/stg14D/radical_highway_chunk_display_resources_texture_names.inc"
    { radical_highway_chunk_display_resources_texture_names_fields_0(radical_highway_sikake_46_128_label_2) },
    { radical_highway_chunk_display_resources_texture_names_fields_1(radical_highway_sikake_47_128_label_2) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg14D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(radical_highway_chunk_display_resources_texture_names)
};

Sint16 radical_highway_chunk_display_resources_signed_halfwords[84] = {
ASSET_radical_highway_chunk_display_resources_signed_halfwords
};

CnkNormalStream8 radical_highway_chunk_display_resources_vertex_list = {
ASSET_radical_highway_chunk_display_resources_vertex_list
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg14D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&radical_highway_chunk_display_resources_vertex_list, radical_highway_chunk_display_resources_signed_halfwords)
};

NJS_TEXLIST *radical_highway_chunk_display_resources_texture_lists_2[2] = {
#include "assets/stg14D/radical_highway_chunk_display_resources_texture_lists_2.inc"
    radical_highway_chunk_display_resources_texture_lists_2_fields_0(&ChunkDisplayTextures),
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO radical_highway_chunk_display_resources_collision_shapes[1] = {
ASSET_radical_highway_chunk_display_resources_collision_shapes
};
