#include "assets/stg44D/mad_space_scene_vertex.inc"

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
extern char mad_space_scene_01_miu32_pso001_texture_name[13];
extern NJS_TEXNAME mad_space_scene_01_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_01;
extern char mad_space_scene_02_miu32_pso002_texture_name[13];
extern NJS_TEXNAME mad_space_scene_02_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_02;
extern char mad_space_scene_03_miu32_pso003_texture_name[13];
extern NJS_TEXNAME mad_space_scene_03_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_03;
extern NJS_POINT3 mad_space_scene_01_vertex_arrays_positions[14];
extern Uint32 mad_space_scene_01_vertex_arrays_colors_01[14];
extern NJS_TEX mad_space_scene_uvs_01[20];
extern GJS_ARRAY mad_space_scene_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_01[10];
extern Uint8 mad_space_scene_01_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET mad_space_scene_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_model_01;

char mad_space_scene_01_miu32_pso001_texture_name[13] __attribute__((aligned(4))) = "miu32_pso001";

NJS_TEXNAME mad_space_scene_01_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_01_texture_names.inc"
    { mad_space_scene_01_texture_names_fields_0(mad_space_scene_01_miu32_pso001_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_01.inc"
    mad_space_scene_texture_list_01_fields_0(mad_space_scene_01_texture_names)
};

char mad_space_scene_02_miu32_pso002_texture_name[13] __attribute__((aligned(4))) = "miu32_pso002";

NJS_TEXNAME mad_space_scene_02_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_02_texture_names.inc"
    { mad_space_scene_02_texture_names_fields_0(mad_space_scene_02_miu32_pso002_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_02 = {
#include "assets/stg44D/mad_space_scene_texture_list_02.inc"
    mad_space_scene_texture_list_02_fields_0(mad_space_scene_02_texture_names)
};

char mad_space_scene_03_miu32_pso003_texture_name[13] __attribute__((aligned(4))) = "miu32_pso003";

NJS_TEXNAME mad_space_scene_03_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_03_texture_names.inc"
    { mad_space_scene_03_texture_names_fields_0(mad_space_scene_03_miu32_pso003_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_03 = {
#include "assets/stg44D/mad_space_scene_texture_list_03.inc"
    mad_space_scene_texture_list_03_fields_0(mad_space_scene_03_texture_names)
};

NJS_POINT3 mad_space_scene_01_vertex_arrays_positions[14] = {
ASSET_mad_space_scene_01_vertex_arrays_positions
};

Uint32 mad_space_scene_01_vertex_arrays_colors_01[14] = {
ASSET_mad_space_scene_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_01[20] = {
ASSET_mad_space_scene_uvs_01
};

GJS_ARRAY mad_space_scene_01_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_01_vertex_arrays.inc"
    { mad_space_scene_01_vertex_arrays_fields_0(mad_space_scene_01_vertex_arrays_positions) },
    { mad_space_scene_01_vertex_arrays_fields_1(mad_space_scene_01_vertex_arrays_colors_01) },
    { mad_space_scene_01_vertex_arrays_fields_2(mad_space_scene_uvs_01) },
    { mad_space_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_01[10] = {
ASSET_mad_space_scene_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_01_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_01_opaque_mesh_sets.inc"
    { mad_space_scene_01_opaque_mesh_sets_fields_0(mad_space_scene_materials_01, mad_space_scene_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_model_01 = {
#include "assets/stg44D/mad_space_scene_model_01.inc"
    mad_space_scene_model_01_fields_0(mad_space_scene_01_vertex_arrays, NULL, mad_space_scene_01_opaque_mesh_sets, NULL)
};

#include "samt/ninja/njtexture.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

NJS_TEXLIST *CarriedModelTextures[4] = {
#include "assets/stg44D/CarriedModelTextures.inc"
    CarriedModelTextures_fields_0(&mad_space_scene_texture_list_01, &mad_space_scene_texture_list_02, &mad_space_scene_texture_list_03),
};

s32 MadSpaceCarriedModelId =
ASSET_MadSpaceCarriedModelId
;

CCL_INFO mad_space_scene_collision_shapes_01[2] = {
ASSET_mad_space_scene_collision_shapes_01
};

CCL_INFO mad_space_scene_collision_shapes_02[2] = {
ASSET_mad_space_scene_collision_shapes_02
};
