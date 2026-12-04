#include "assets/stg44D/wood_container_texture_list_vertex_streams.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern char mad_space_scene_sikake_18_128_texture_name[14];
extern char mad_space_scene_sikake_19_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_names_32[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 mad_space_wood_container_chunk_model_polygon_commands[86];
extern CnkNormalStream8 mad_space_scene_vertices_36_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 mad_space_scene_positions_75[8];
extern NJS_VECTOR mad_space_scene_normals_01_03[8];
extern NJS_TEX mad_space_scene_uvs_02_47[20];
extern GJS_ARRAY mad_space_scene_vertex_arrays_48[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_52[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_40[1];
extern Uint8 mad_space_scene_display_list_52[32];
extern Uint8 mad_space_scene_display_list_01_40[96];
extern GJS_MESHSET mad_space_scene_mesh_sets_53[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_15[1];
extern NJS_TEXLIST mad_space_scene_texture_list_34;
extern Sint16 mad_space_scene_polygons_31[216];
extern CnkNormalStream26 mad_space_scene_vertices_31;
extern NJS_CNK_MODEL mad_space_scene_model_114;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_16[1];
extern NJS_TEXLIST mad_space_scene_texture_list_35;
extern Sint16 mad_space_scene_polygons_32[132];
extern CnkNormalStream16 mad_space_scene_vertices_32;
extern NJS_CNK_MODEL mad_space_scene_model_115;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_17[1];
extern NJS_TEXLIST mad_space_scene_texture_list_36;
extern Sint16 mad_space_scene_polygons_33[198];
extern CnkNormalStream22 mad_space_scene_vertices_33;
extern NJS_CNK_MODEL mad_space_scene_model_116;

char mad_space_scene_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mad_space_scene_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME mad_space_scene_texture_names_32[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_32.inc"
    { mad_space_scene_texture_names_32_fields_0(mad_space_scene_sikake_18_128_texture_name) },
    { mad_space_scene_texture_names_32_fields_1(mad_space_scene_sikake_19_128_texture_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg44D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(mad_space_scene_texture_names_32)
};

Sint16 mad_space_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_44_data_66A40
};

CnkNormalStream8 mad_space_scene_vertices_36_01 = {
ASSET_mad_space_scene_vertices_36_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg44D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&mad_space_scene_vertices_36_01, mad_space_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 mad_space_scene_positions_75[8] = {
ASSET_mad_space_scene_positions_75
};

NJS_VECTOR mad_space_scene_normals_01_03[8] = {
ASSET_mad_space_scene_normals_01_03
};

NJS_TEX mad_space_scene_uvs_02_47[20] = {
ASSET_mad_space_scene_uvs_02_47
};

GJS_ARRAY mad_space_scene_vertex_arrays_48[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_48.inc"
    { mad_space_scene_vertex_arrays_48_fields_0(mad_space_scene_positions_75) },
    { mad_space_scene_vertex_arrays_48_fields_1(mad_space_scene_normals_01_03) },
    { mad_space_scene_vertex_arrays_48_fields_2(mad_space_scene_uvs_02_47) },
    { mad_space_scene_vertex_arrays_48_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_52[10] = {
ASSET_mad_space_scene_mesh_materials_52
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_40[1] = {
ASSET_mad_space_scene_mesh_materials_01_40
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_52[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_52
};

Uint8 mad_space_scene_display_list_01_40[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_40
};

GJS_MESHSET mad_space_scene_mesh_sets_53[2] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_53.inc"
    { mad_space_scene_mesh_sets_53_fields_0(mad_space_scene_mesh_materials_52, mad_space_scene_display_list_52) },
    { mad_space_scene_mesh_sets_53_fields_1(mad_space_scene_mesh_materials_01_40, mad_space_scene_display_list_01_40) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg44D/wood_container_model.inc"
    wood_container_model_fields_0(mad_space_scene_vertex_arrays_48, NULL, mad_space_scene_mesh_sets_53, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_15[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_15.inc"
    { mad_space_scene_texture_descriptors_15_fields_0(mad_space_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_34 = {
#include "assets/stg44D/mad_space_scene_texture_list_34.inc"
    mad_space_scene_texture_list_34_fields_0(mad_space_scene_texture_descriptors_15)
};

Sint16 mad_space_scene_polygons_31[216] = {
ASSET_mad_space_scene_polygons_31
};

CnkNormalStream26 mad_space_scene_vertices_31 = {
ASSET_mad_space_scene_vertices_31
};

NJS_CNK_MODEL mad_space_scene_model_114 = {
#include "assets/stg44D/mad_space_scene_model_114.inc"
    mad_space_scene_model_114_fields_0((Sint32*)&mad_space_scene_vertices_31, mad_space_scene_polygons_31)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_16[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_16.inc"
    { mad_space_scene_texture_descriptors_16_fields_0(mad_space_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_35 = {
#include "assets/stg44D/mad_space_scene_texture_list_35.inc"
    mad_space_scene_texture_list_35_fields_0(mad_space_scene_texture_descriptors_16)
};

Sint16 mad_space_scene_polygons_32[132] = {
ASSET_mad_space_scene_polygons_32
};

CnkNormalStream16 mad_space_scene_vertices_32 = {
ASSET_mad_space_scene_vertices_32
};

NJS_CNK_MODEL mad_space_scene_model_115 = {
#include "assets/stg44D/mad_space_scene_model_115.inc"
    mad_space_scene_model_115_fields_0((Sint32*)&mad_space_scene_vertices_32, mad_space_scene_polygons_32)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_17[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_17.inc"
    { mad_space_scene_texture_descriptors_17_fields_0(mad_space_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_36 = {
#include "assets/stg44D/mad_space_scene_texture_list_36.inc"
    mad_space_scene_texture_list_36_fields_0(mad_space_scene_texture_descriptors_17)
};

Sint16 mad_space_scene_polygons_33[198] = {
ASSET_mad_space_scene_polygons_33
};

CnkNormalStream22 mad_space_scene_vertices_33 = {
ASSET_mad_space_scene_vertices_33
};

NJS_CNK_MODEL mad_space_scene_model_116 = {
#include "assets/stg44D/mad_space_scene_model_116.inc"
    mad_space_scene_model_116_fields_0((Sint32*)&mad_space_scene_vertices_33, mad_space_scene_polygons_33)
};

#include "assets/stg44D/wood_fragment_and_ring_bindings.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/sonic/shadow.h"
#include "samt/sonic/sound.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/gjdraw.h"
#include "CCL.h"
#include "stdlib.h"
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} WoodFragmentSpec;
size_assert(WoodFragmentSpec, 12);

typedef struct {
    u32 flags;
    NJS_TEXLIST *textures;
    void *opaquePointerBeforeCachedModel;
    void *cachedModel;
} WoodRenderInfo;
size_assert(WoodRenderInfo, 16);
extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST mad_space_scene_texture_list_34;
extern NJS_TEXLIST mad_space_scene_texture_list_35;
extern NJS_TEXLIST mad_space_scene_texture_list_36;
extern NJS_CNK_MODEL mad_space_scene_model_114;
extern NJS_CNK_MODEL mad_space_scene_model_115;
extern NJS_CNK_MODEL mad_space_scene_model_116;

NJS_TEXLIST *MadSpaceWoodFragmentAndRingBindingsTextureListPointers[5] = {
#include "assets/stg44D/MadSpaceWoodFragmentAndRingBindingsTextureListPointers.inc"
    MadSpaceWoodFragmentAndRingBindingsTextureListPointers_fields_0(&wood_container_texture_list, &mad_space_scene_texture_list_34, &mad_space_scene_texture_list_35, &mad_space_scene_texture_list_36),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg44D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&mad_space_scene_texture_list_34, &mad_space_scene_model_114) },
    { wood_container_resource_descriptor_fields_1(&mad_space_scene_texture_list_35, &mad_space_scene_model_115) },
    { wood_container_resource_descriptor_fields_2(&mad_space_scene_texture_list_36, &mad_space_scene_model_116) },
};

WoodRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg44D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL, NULL) },
    { wood_container_word_values_fields_1(&mad_space_scene_texture_list_34, NULL, NULL) },
    { wood_container_word_values_fields_2(&mad_space_scene_texture_list_35, NULL, NULL) },
    { wood_container_word_values_fields_3(&mad_space_scene_texture_list_36, NULL, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";
