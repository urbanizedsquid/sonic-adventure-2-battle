#include "assets/stg44D/mad_space_scene_mesh.inc"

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
#include "OBJECT/chunk_geometry.h"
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
extern char mad_space_scene_sikake_22_64_texture_name_01[13];
extern char mad_space_scene_sikake_31_128_texture_name[14];
extern char mad_space_scene_sikake_32_64_texture_name[13];
extern NJS_POINT3 mad_space_scene_positions_76[16];
extern NJS_VECTOR mad_space_scene_normals_01_04[16];
extern NJS_TEX mad_space_scene_uvs_02_48[40];
extern GJS_ARRAY mad_space_scene_vertex_arrays_49[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_53[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_41[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_27[1];
extern Uint8 mad_space_scene_display_list_53[64];
extern Uint8 mad_space_scene_display_list_01_41[64];
extern Uint8 mad_space_scene_display_list_02_29[96];
extern GJS_MESHSET mad_space_scene_mesh_sets_54[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME mad_space_scene_texture_names_39[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 mad_space_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 mad_space_scene_vertices_41_01;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL mad_space_scene_materials_29_01[1];
extern Sint16 mad_space_scene_mesh_sets_29_polygon_indices[50];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_29[1];
extern NJS_POINT3 mad_space_scene_positions_77[16];
extern NJS_VECTOR mad_space_scene_normals_06[16];
extern NJS_MODEL mad_space_scene_model_122;
extern NJS_OBJECT KDasibaCollision;

char mad_space_scene_sikake_22_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_22_64";

char mad_space_scene_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char mad_space_scene_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 mad_space_scene_positions_76[16] = {
ASSET_mad_space_scene_positions_76
};

NJS_VECTOR mad_space_scene_normals_01_04[16] = {
ASSET_mad_space_scene_normals_01_04
};

NJS_TEX mad_space_scene_uvs_02_48[40] = {
ASSET_mad_space_scene_uvs_02_48
};

GJS_ARRAY mad_space_scene_vertex_arrays_49[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_49.inc"
    { mad_space_scene_vertex_arrays_49_fields_0(mad_space_scene_positions_76) },
    { mad_space_scene_vertex_arrays_49_fields_1(mad_space_scene_normals_01_04) },
    { mad_space_scene_vertex_arrays_49_fields_2(mad_space_scene_uvs_02_48) },
    { mad_space_scene_vertex_arrays_49_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_53[10] = {
ASSET_mad_space_scene_mesh_materials_53
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_41[1] = {
ASSET_mad_space_scene_mesh_materials_01_41
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_27[1] = {
ASSET_mad_space_scene_mesh_materials_02_27
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_53[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_53
};

Uint8 mad_space_scene_display_list_01_41[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_41
};

Uint8 mad_space_scene_display_list_02_29[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_29
};

GJS_MESHSET mad_space_scene_mesh_sets_54[3] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_54.inc"
    { mad_space_scene_mesh_sets_54_fields_0(mad_space_scene_mesh_materials_53, mad_space_scene_display_list_53) },
    { mad_space_scene_mesh_sets_54_fields_1(mad_space_scene_mesh_materials_01_41, mad_space_scene_display_list_01_41) },
    { mad_space_scene_mesh_sets_54_fields_2(mad_space_scene_mesh_materials_02_27, mad_space_scene_display_list_02_29) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg44D/KDasibaModel.inc"
    KDasibaModel_fields_0(mad_space_scene_vertex_arrays_49, NULL, mad_space_scene_mesh_sets_54, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_39[3] = {
#include "assets/stg44D/mad_space_scene_texture_names_39.inc"
    { mad_space_scene_texture_names_39_fields_0(mad_space_scene_sikake_22_64_texture_name_01) },
    { mad_space_scene_texture_names_39_fields_1(mad_space_scene_sikake_31_128_texture_name) },
    { mad_space_scene_texture_names_39_fields_2(mad_space_scene_sikake_32_64_texture_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg44D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(mad_space_scene_texture_names_39)
};

Sint16 mad_space_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_44_data_74380
};

CnkNormalStream16 mad_space_scene_vertices_41_01 = {
ASSET_mad_space_scene_vertices_41_01
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg44D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&mad_space_scene_vertices_41_01, mad_space_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL mad_space_scene_materials_29_01[1] = {
ASSET_mad_space_scene_materials_29_01
};

Sint16 mad_space_scene_mesh_sets_29_polygon_indices[50] = {
ASSET_mad_space_scene_mesh_sets_29_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_29[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_29.inc"
    { mad_space_scene_mesh_sets_29_fields_0(mad_space_scene_mesh_sets_29_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_77[16] = {
ASSET_mad_space_scene_positions_77
};

NJS_VECTOR mad_space_scene_normals_06[16] = {
ASSET_mad_space_scene_normals_06
};

NJS_MODEL mad_space_scene_model_122 = {
#include "assets/stg44D/mad_space_scene_model_122.inc"
    mad_space_scene_model_122_fields_0(mad_space_scene_positions_77, mad_space_scene_normals_06, (NJS_MESHSET*)&mad_space_scene_mesh_sets_29, mad_space_scene_materials_29_01)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg44D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&mad_space_scene_model_122, NULL, NULL)
};

#include "assets/stg44D/mad_space_scene_mesh_part_02.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST KDasibaTextures;

NJS_TEXLIST *MadSpaceKdasibaTextureGroupAndPhaseTextureListPointers[3] = {
#include "assets/stg44D/MadSpaceKdasibaTextureGroupAndPhaseTextureListPointers.inc"
    MadSpaceKdasibaTextureGroupAndPhaseTextureListPointers_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
