#include "assets/stg50D/bunchin_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char mad_space_2p_bunchin_models_sikake_01_128_name[14];
extern char mad_space_2p_bunchin_models_sikake_04_64_name[13];
extern NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_01[2];
extern NJS_TEXLIST BunchinMainTextureList;
extern Sint16 mad_space_2p_bunchin_top_chunk_model_polygons[202];
extern CnkNormalStream34 mad_space_2p_bunchin_models_vertices_01;
extern NJS_CNK_MODEL BunchinTopChunkModel;
extern NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_02[1];
extern NJS_TEXLIST BunchinFrameTextureList;
extern Sint16 mad_space_2p_bunchin_frame_chunk_model_polygons[88];
extern CnkNormalStream24 mad_space_2p_bunchin_models_vertices_02;
extern NJS_CNK_MODEL BunchinFrameChunkModel;
extern NJS_POINT3 mad_space_2p_bunchin_models_positions_01[24];
extern NJS_VECTOR mad_space_2p_bunchin_models_normals_01[24];
extern GJS_ARRAY mad_space_2p_bunchin_models_vertex_arrays[3];
extern GJS_MATERIAL mad_space_2p_bunchin_models_mesh_materials[7];
extern Uint8 mad_space_2p_bunchin_models_display_list[160];
extern GJS_MESHSET mad_space_2p_bunchin_models_mesh_sets_01[1];
extern GJS_MODEL BunchinShadowGinjaModel;
extern NJS_MATERIAL mad_space_2p_bunchin_models_materials[1];
extern Sint16 mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 mad_space_2p_bunchin_models_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_bunchin_models_positions[8];
extern NJS_VECTOR mad_space_2p_bunchin_models_normals[8];
extern NJS_MODEL mad_space_2p_bunchin_models_model;
extern NJS_OBJECT BunchinMobileObjectTemplate;
extern char mad_space_2p_bunchin_models_sikake_11_64_name[13];
extern NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_03[1];
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern Sint16 mad_space_2p_bunchin_lower_surface_model_polygons[302];
extern CnkDiffuseStream36 mad_space_2p_bunchin_models_vertices_03;
extern NJS_CNK_MODEL BunchinLowerSurfaceModel;
extern Sint16 mad_space_2p_bunchin_upper_surface_model_polygons[16];
extern CnkDiffuseStream4 mad_space_2p_bunchin_models_vertices_04;
extern NJS_CNK_MODEL BunchinUpperSurfaceModel;

/* string. */
Sint16 mad_space_2p_bunchin_top_chunk_model_polygons[202] = {
ASSET_lbl_50_data_306C0
};

/* chunk_vertices. */
CnkNormalStream34 mad_space_2p_bunchin_models_vertices_01 = {
ASSET_mad_space_2p_bunchin_models_vertices_01
};

/* model. */
NJS_CNK_MODEL BunchinTopChunkModel = {
#include "assets/stg50D/BunchinTopChunkModel.inc"
    BunchinTopChunkModel_fields_0((Sint32*)&mad_space_2p_bunchin_models_vertices_01, mad_space_2p_bunchin_top_chunk_model_polygons)
};

/* texture_names. */
NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_02[1] = { { mad_space_2p_bunchin_models_sikake_04_64_name, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST BunchinFrameTextureList = { mad_space_2p_bunchin_models_texture_names_02, 1 };

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_frame_chunk_model_polygons[88] = {
ASSET_lbl_50_data_30BBC
};

/* chunk_vertices. */
CnkNormalStream24 mad_space_2p_bunchin_models_vertices_02 = {
ASSET_mad_space_2p_bunchin_models_vertices_02
};

/* model. */
NJS_CNK_MODEL BunchinFrameChunkModel = {
#include "assets/stg50D/BunchinFrameChunkModel.inc"
    BunchinFrameChunkModel_fields_0((Sint32*)&mad_space_2p_bunchin_models_vertices_02, mad_space_2p_bunchin_frame_chunk_model_polygons)
};

/* positions. */
NJS_POINT3 mad_space_2p_bunchin_models_positions_01[24] = {
ASSET_mad_space_2p_bunchin_models_positions_01
};

/* normals. */
NJS_VECTOR mad_space_2p_bunchin_models_normals_01[24] = {
ASSET_mad_space_2p_bunchin_models_normals_01
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_bunchin_models_vertex_arrays[3] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_vertex_arrays.inc"
    { mad_space_2p_bunchin_models_vertex_arrays_fields_0(mad_space_2p_bunchin_models_positions_01) },
    { mad_space_2p_bunchin_models_vertex_arrays_fields_1(mad_space_2p_bunchin_models_normals_01) },
    { mad_space_2p_bunchin_models_vertex_arrays_fields_2(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_bunchin_models_mesh_materials[7] = {
ASSET_mad_space_2p_bunchin_models_mesh_materials
};

/* gx_displaylist. */
#define GX_INDEX11(v0,v1) v0,v1
Uint8 mad_space_2p_bunchin_models_display_list[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_bunchin_models_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_bunchin_models_mesh_sets_01[1] = {
#include "assets/stg50D/mad_space_2p_bunchin_models_mesh_sets_01.inc"
    { mad_space_2p_bunchin_models_mesh_sets_01_fields_0(mad_space_2p_bunchin_models_mesh_materials, mad_space_2p_bunchin_models_display_list) },
};

/* model. */
GJS_MODEL BunchinShadowGinjaModel = {
#include "assets/stg50D/BunchinShadowGinjaModel.inc"
    BunchinShadowGinjaModel_fields_0(mad_space_2p_bunchin_models_vertex_arrays, NULL, mad_space_2p_bunchin_models_mesh_sets_01, NULL)
};

/* basic_material. */
NJS_MATERIAL mad_space_2p_bunchin_models_materials[1] = {
ASSET_mad_space_2p_bunchin_models_materials
};

/* basic_indices. */
Sint16 mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices[22] = {
ASSET_mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 mad_space_2p_bunchin_models_mesh_sets[1] = {
#include "assets/stg50D/mad_space_space_2p_bunchin_models_mesh_sets.inc"
    { mad_space_space_2p_bunchin_models_mesh_sets_fields_0(mad_space_space_2p_bunchin_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 mad_space_2p_bunchin_models_positions[8] = {
ASSET_mad_space_2p_bunchin_models_positions
};

/* normals. */
NJS_VECTOR mad_space_2p_bunchin_models_normals[8] = {
ASSET_mad_space_2p_bunchin_models_normals
};

/* model. */
NJS_MODEL mad_space_2p_bunchin_models_model = {
#include "assets/stg50D/mad_space_2p_bunchin_models_model.inc"
    mad_space_2p_bunchin_models_model_fields_0(mad_space_2p_bunchin_models_positions, mad_space_2p_bunchin_models_normals, (NJS_MESHSET*)&mad_space_2p_bunchin_models_mesh_sets, mad_space_2p_bunchin_models_materials)
};

/* object. */
NJS_OBJECT BunchinMobileObjectTemplate = {
#include "assets/stg50D/BunchinMobileObjectTemplate.inc"
    BunchinMobileObjectTemplate_fields_0(&mad_space_2p_bunchin_models_model, NULL, NULL)
};

/* string. */
char mad_space_2p_bunchin_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

/* texture_names. */
NJS_TEXNAME mad_space_2p_bunchin_models_texture_names_03[1] = { { mad_space_2p_bunchin_models_sikake_11_64_name, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST BunchinSurfaceTextureList = { mad_space_2p_bunchin_models_texture_names_03, 1 };

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_lower_surface_model_polygons[302] = {
ASSET_lbl_50_data_313F0
};

/* chunk_vertices. */
CnkDiffuseStream36 mad_space_2p_bunchin_models_vertices_03 = {
ASSET_mad_space_2p_bunchin_models_vertices_03
};

/* model. */
NJS_CNK_MODEL BunchinLowerSurfaceModel = {
#include "assets/stg50D/BunchinLowerSurfaceModel.inc"
    BunchinLowerSurfaceModel_fields_0((Sint32*)&mad_space_2p_bunchin_models_vertices_03, mad_space_2p_bunchin_lower_surface_model_polygons)
};

/* chunk_polygons. */
Sint16 mad_space_2p_bunchin_upper_surface_model_polygons[16] = {
ASSET_lbl_50_data_318B0
};

/* chunk_vertices. */
CnkDiffuseStream4 mad_space_2p_bunchin_models_vertices_04 = {
ASSET_mad_space_2p_bunchin_models_vertices_04
};

/* model. */
NJS_CNK_MODEL BunchinUpperSurfaceModel = {
#include "assets/stg50D/BunchinUpperSurfaceModel.inc"
    BunchinUpperSurfaceModel_fields_0((Sint32*)&mad_space_2p_bunchin_models_vertices_04, mad_space_2p_bunchin_upper_surface_model_polygons)
};
