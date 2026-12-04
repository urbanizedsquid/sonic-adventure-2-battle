#include "assets/stg44D/hint_display_collision_resources_collision_shapes.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *MadSpaceHintDisplayCollisionTextureListPointers[2] = {
#include "assets/stg44D/MadSpaceHintDisplayCollisionTextureListPointers.inc"
    MadSpaceHintDisplayCollisionTextureListPointers_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

char mad_space_scene_sikake_46_128_texture_name[] __attribute__((aligned(4))) = "sikake_46_128";

#include "assets/stg44D/hint_display_collision_resources.inc"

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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char mad_space_scene_sikake_46_128_texture_name[14];
extern char mad_space_scene_texture_names_16_sikake_47_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_names_16[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 mad_space_chunk_display_model_polygons[84];
extern CnkNormalStream8 mad_space_scene_vertices_06;
extern NJS_CNK_MODEL ChunkDisplayModel;

char mad_space_scene_texture_names_16_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME mad_space_scene_texture_names_16[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_16.inc"
    { mad_space_scene_texture_names_16_fields_0(mad_space_scene_sikake_46_128_texture_name) },
    { mad_space_scene_texture_names_16_fields_1(mad_space_scene_texture_names_16_sikake_47_128_texture_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg44D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(mad_space_scene_texture_names_16)
};

Sint16 mad_space_chunk_display_model_polygons[84] = {
ASSET_lbl_44_data_A22B0
};

CnkNormalStream8 mad_space_scene_vertices_06 = {
ASSET_mad_space_scene_vertices_06
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg44D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&mad_space_scene_vertices_06, mad_space_chunk_display_model_polygons)
};

#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_scene_texture_list_table_16[2] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_16.inc"
    mad_space_scene_texture_list_table_16_fields_0(&ChunkDisplayTextures),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mad_space_scene_collision_shapes_07 = {
ASSET_mad_space_scene_collision_shapes_07
};
