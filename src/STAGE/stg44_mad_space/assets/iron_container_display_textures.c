#include "assets/stg44D/iron_container_display_textures.inc"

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
#define __cdecl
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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char mad_space_scene_sikake_20_128_texture_name[14];
extern char mad_space_scene_sikake_21_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_names_28[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 mad_space_scene_positions_74[8];
extern NJS_VECTOR mad_space_scene_normals_01_02[8];
extern NJS_TEX mad_space_scene_uvs_02_46[20];
extern GJS_ARRAY mad_space_scene_vertex_arrays_47[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_51[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_39[1];
extern Uint8 mad_space_scene_display_list_51[32];
extern Uint8 mad_space_scene_display_list_01_39[96];
extern GJS_MESHSET mad_space_scene_mesh_sets_52[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_12[1];
extern NJS_TEXLIST mad_space_scene_texture_list_31;
extern Sint16 mad_space_scene_polygons_28[150];
extern CnkNormalStream16 mad_space_scene_vertices_28;
extern NJS_CNK_MODEL mad_space_scene_model_111;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_13[2];
extern NJS_TEXLIST mad_space_scene_texture_list_32;
extern Sint16 mad_space_scene_polygons_29[182];
extern CnkNormalStream19 mad_space_scene_vertices_29_02;
extern NJS_CNK_MODEL mad_space_scene_model_112;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_14[1];
extern NJS_TEXLIST mad_space_scene_texture_list_33;
extern Sint16 mad_space_scene_polygons_30[156];
extern CnkNormalStream18 mad_space_scene_vertices_30;
extern NJS_CNK_MODEL mad_space_scene_model_113;

char mad_space_scene_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mad_space_scene_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME mad_space_scene_texture_names_28[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_28.inc"
    { mad_space_scene_texture_names_28_fields_0(mad_space_scene_sikake_20_128_texture_name) },
    { mad_space_scene_texture_names_28_fields_1(mad_space_scene_sikake_21_128_texture_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg44D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(mad_space_scene_texture_names_28)
};

NJS_POINT3 mad_space_scene_positions_74[8] = {
ASSET_mad_space_scene_positions_74
};

NJS_VECTOR mad_space_scene_normals_01_02[8] = {
ASSET_mad_space_scene_normals_01_02
};

NJS_TEX mad_space_scene_uvs_02_46[20] = {
ASSET_mad_space_scene_uvs_02_46
};

GJS_ARRAY mad_space_scene_vertex_arrays_47[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_47.inc"
    { mad_space_scene_vertex_arrays_47_fields_0(mad_space_scene_positions_74) },
    { mad_space_scene_vertex_arrays_47_fields_1(mad_space_scene_normals_01_02) },
    { mad_space_scene_vertex_arrays_47_fields_2(mad_space_scene_uvs_02_46) },
    { mad_space_scene_vertex_arrays_47_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_51[10] = {
ASSET_mad_space_scene_mesh_materials_51
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_39[1] = {
ASSET_mad_space_scene_mesh_materials_01_39
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_51[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_51
};

Uint8 mad_space_scene_display_list_01_39[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_39
};

GJS_MESHSET mad_space_scene_mesh_sets_52[2] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_52.inc"
    { mad_space_scene_mesh_sets_52_fields_0(mad_space_scene_mesh_materials_51, mad_space_scene_display_list_51) },
    { mad_space_scene_mesh_sets_52_fields_1(mad_space_scene_mesh_materials_01_39, mad_space_scene_display_list_01_39) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg44D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(mad_space_scene_vertex_arrays_47, NULL, mad_space_scene_mesh_sets_52, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_12[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_12.inc"
    { mad_space_scene_texture_descriptors_12_fields_0(mad_space_scene_sikake_21_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_31 = {
#include "assets/stg44D/mad_space_scene_texture_list_31.inc"
    mad_space_scene_texture_list_31_fields_0(mad_space_scene_texture_descriptors_12)
};

Sint16 mad_space_scene_polygons_28[150] = {
ASSET_mad_space_scene_polygons_28
};

CnkNormalStream16 mad_space_scene_vertices_28 = {
ASSET_mad_space_scene_vertices_28
};

NJS_CNK_MODEL mad_space_scene_model_111 = {
#include "assets/stg44D/mad_space_scene_model_111.inc"
    mad_space_scene_model_111_fields_0((Sint32*)&mad_space_scene_vertices_28, mad_space_scene_polygons_28)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_13[2] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_13.inc"
    { mad_space_scene_texture_descriptors_13_fields_0(mad_space_scene_sikake_20_128_texture_name) },
    { mad_space_scene_texture_descriptors_13_fields_1(mad_space_scene_sikake_21_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_32 = {
#include "assets/stg44D/mad_space_scene_texture_list_32.inc"
    mad_space_scene_texture_list_32_fields_0(mad_space_scene_texture_descriptors_13)
};

Sint16 mad_space_scene_polygons_29[182] = {
ASSET_mad_space_scene_polygons_29
};

CnkNormalStream19 mad_space_scene_vertices_29_02 = {
ASSET_mad_space_scene_vertices_29_02
};

NJS_CNK_MODEL mad_space_scene_model_112 = {
#include "assets/stg44D/mad_space_scene_model_112.inc"
    mad_space_scene_model_112_fields_0((Sint32*)&mad_space_scene_vertices_29_02, mad_space_scene_polygons_29)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_14[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_14.inc"
    { mad_space_scene_texture_descriptors_14_fields_0(mad_space_scene_sikake_20_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_33 = {
#include "assets/stg44D/mad_space_scene_texture_list_33.inc"
    mad_space_scene_texture_list_33_fields_0(mad_space_scene_texture_descriptors_14)
};

Sint16 mad_space_scene_polygons_30[156] = {
ASSET_mad_space_scene_polygons_30
};

CnkNormalStream18 mad_space_scene_vertices_30 = {
ASSET_mad_space_scene_vertices_30
};

NJS_CNK_MODEL mad_space_scene_model_113 = {
#include "assets/stg44D/mad_space_scene_model_113.inc"
    mad_space_scene_model_113_fields_0((Sint32*)&mad_space_scene_vertices_30, mad_space_scene_polygons_30)
};

#include "assets/stg44D/iron_container_collision_shapes.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST mad_space_scene_texture_list_31;
extern NJS_TEXLIST mad_space_scene_texture_list_32;
extern NJS_TEXLIST mad_space_scene_texture_list_33;

NJS_TEXLIST *MadSpaceContactEffectTextureGroupTextureListPointers[5] = {
#include "assets/stg44D/MadSpaceContactEffectTextureGroupTextureListPointers.inc"
    MadSpaceContactEffectTextureGroupTextureListPointers_fields_0(&IronContainerDisplayTextures, &mad_space_scene_texture_list_31, &mad_space_scene_texture_list_32, &mad_space_scene_texture_list_33),
};

#include "common/iron_container.h"

extern NJS_CNK_MODEL mad_space_scene_model_111;
extern NJS_CNK_MODEL mad_space_scene_model_112;
extern NJS_CNK_MODEL mad_space_scene_model_113;

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg44D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&mad_space_scene_texture_list_31, &mad_space_scene_model_111) },
    { iron_container_resource_descriptor_fields_1(&mad_space_scene_texture_list_32, &mad_space_scene_model_112) },
    { iron_container_resource_descriptor_fields_2(&mad_space_scene_texture_list_33, &mad_space_scene_model_113) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg44D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&mad_space_scene_texture_list_31, NULL) },
    { iron_container_word_values_fields_2(&mad_space_scene_texture_list_32, NULL) },
    { iron_container_word_values_fields_3(&mad_space_scene_texture_list_33, NULL) },
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
