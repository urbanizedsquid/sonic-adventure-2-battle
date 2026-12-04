#ifdef STAGE_44_DEBRIS_MODEL_DISPLAY_RECORDS_BINDINGS
#include "assets/stg44D/mad_space_scene_positions.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char mad_space_scene_sikake_38_128_texture_name[14];
extern char mad_space_scene_sikake_39_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_names_24[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 mad_space_scene_positions_73[8];
extern NJS_VECTOR mad_space_scene_normals_01_01[8];
extern NJS_TEX mad_space_scene_uvs_02_45[20];
extern GJS_ARRAY mad_space_scene_vertex_arrays_46[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_50[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_38[1];
extern Uint8 mad_space_scene_display_list_50[32];
extern Uint8 mad_space_scene_display_list_01_38[96];
extern GJS_MESHSET mad_space_scene_mesh_sets_51[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_09[2];
extern NJS_TEXLIST mad_space_scene_texture_list_28;
extern Sint16 mad_space_scene_polygons_25[76];
extern CnkNormalStream8 mad_space_scene_vertices_25;
extern NJS_CNK_MODEL mad_space_scene_model_108;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_10[1];
extern NJS_TEXLIST mad_space_scene_texture_list_29;
extern Sint16 mad_space_scene_polygons_26[26];
extern CnkNormalStream4 mad_space_scene_vertices_26;
extern NJS_CNK_MODEL mad_space_scene_model_109;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_11[1];
extern NJS_TEXLIST mad_space_scene_texture_list_30;
extern Sint16 mad_space_scene_polygons_27[26];
extern CnkNormalStream4 mad_space_scene_vertices_27;
extern NJS_CNK_MODEL mad_space_scene_model_110;

char mad_space_scene_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char mad_space_scene_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME mad_space_scene_texture_names_24[2] = {
#include "assets/stg44D/mad_space_scene_texture_names_24.inc"
    { mad_space_scene_texture_names_24_fields_0(mad_space_scene_sikake_38_128_texture_name) },
    { mad_space_scene_texture_names_24_fields_1(mad_space_scene_sikake_39_128_texture_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg44D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(mad_space_scene_texture_names_24)
};

NJS_POINT3 mad_space_scene_positions_73[8] = {
ASSET_mad_space_scene_positions_73
};

NJS_VECTOR mad_space_scene_normals_01_01[8] = {
ASSET_mad_space_scene_normals_01_01
};

NJS_TEX mad_space_scene_uvs_02_45[20] = {
ASSET_mad_space_scene_uvs_02_45
};

GJS_ARRAY mad_space_scene_vertex_arrays_46[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_46.inc"
    { mad_space_scene_vertex_arrays_46_fields_0(mad_space_scene_positions_73) },
    { mad_space_scene_vertex_arrays_46_fields_1(mad_space_scene_normals_01_01) },
    { mad_space_scene_vertex_arrays_46_fields_2(mad_space_scene_uvs_02_45) },
    { mad_space_scene_vertex_arrays_46_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_50[10] = {
ASSET_mad_space_scene_mesh_materials_50
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_38[1] = {
ASSET_mad_space_scene_mesh_materials_01_38
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_50[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_50
};

Uint8 mad_space_scene_display_list_01_38[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_38
};

GJS_MESHSET mad_space_scene_mesh_sets_51[2] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_51.inc"
    { mad_space_scene_mesh_sets_51_fields_0(mad_space_scene_mesh_materials_50, mad_space_scene_display_list_50) },
    { mad_space_scene_mesh_sets_51_fields_1(mad_space_scene_mesh_materials_01_38, mad_space_scene_display_list_01_38) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg44D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(mad_space_scene_vertex_arrays_46, NULL, mad_space_scene_mesh_sets_51, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_09[2] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_09.inc"
    { mad_space_scene_texture_descriptors_09_fields_0(mad_space_scene_sikake_38_128_texture_name) },
    { mad_space_scene_texture_descriptors_09_fields_1(mad_space_scene_sikake_39_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_28 = {
#include "assets/stg44D/mad_space_scene_texture_list_28.inc"
    mad_space_scene_texture_list_28_fields_0(mad_space_scene_texture_descriptors_09)
};

Sint16 mad_space_scene_polygons_25[76] = {
ASSET_mad_space_scene_polygons_25
};

CnkNormalStream8 mad_space_scene_vertices_25 = {
ASSET_mad_space_scene_vertices_25
};

NJS_CNK_MODEL mad_space_scene_model_108 = {
#include "assets/stg44D/mad_space_scene_model_108.inc"
    mad_space_scene_model_108_fields_0((Sint32*)&mad_space_scene_vertices_25, mad_space_scene_polygons_25)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_10[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_10.inc"
    { mad_space_scene_texture_descriptors_10_fields_0(mad_space_scene_sikake_38_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_29 = {
#include "assets/stg44D/mad_space_scene_texture_list_29.inc"
    mad_space_scene_texture_list_29_fields_0(mad_space_scene_texture_descriptors_10)
};

Sint16 mad_space_scene_polygons_26[26] = {
ASSET_mad_space_scene_polygons_26
};

CnkNormalStream4 mad_space_scene_vertices_26 = {
ASSET_mad_space_scene_vertices_26
};

NJS_CNK_MODEL mad_space_scene_model_109 = {
#include "assets/stg44D/mad_space_scene_model_109.inc"
    mad_space_scene_model_109_fields_0((Sint32*)&mad_space_scene_vertices_26, mad_space_scene_polygons_26)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_11[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_11.inc"
    { mad_space_scene_texture_descriptors_11_fields_0(mad_space_scene_sikake_39_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_30 = {
#include "assets/stg44D/mad_space_scene_texture_list_30.inc"
    mad_space_scene_texture_list_30_fields_0(mad_space_scene_texture_descriptors_11)
};

Sint16 mad_space_scene_polygons_27[26] = {
ASSET_mad_space_scene_polygons_27
};

CnkNormalStream4 mad_space_scene_vertices_27 = {
ASSET_mad_space_scene_vertices_27
};

NJS_CNK_MODEL mad_space_scene_model_110 = {
#include "assets/stg44D/mad_space_scene_model_110.inc"
    mad_space_scene_model_110_fields_0((Sint32*)&mad_space_scene_vertices_27, mad_space_scene_polygons_27)
};
#endif

#ifdef STAGE_50_DEBRIS_MODEL_DISPLAY_RECORDS_BINDINGS
#include "assets/stg50D/sikake_38_39_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;

size_assert(CnkNormalVertex, 24);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char mad_space_2p_chao_pipe_settings_sikake_38_128_name[14];
extern char mad_space_2p_chao_pipe_settings_sikake_39_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_38_39_models_texture_names[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 mad_space_2p_sikake_38_39_models_positions[8];
extern NJS_VECTOR mad_space_2p_sikake_38_39_models_normals_01[8];
extern NJS_TEX mad_space_2p_sikake_38_39_models_uvs_02[20];
extern GJS_ARRAY mad_space_2p_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_sikake_38_39_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_sikake_38_39_models_mesh_materials_01[1];
extern Uint8 mad_space_2p_sikake_38_39_models_display_list[32];
extern Uint8 mad_space_2p_sikake_38_39_models_display_list_01[96];
extern GJS_MESHSET mad_space_2p_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME mad_space_2p_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_01;
extern Sint16 mad_space_2p_sikake_38_39_models_polygons_01[76];
extern CnkNormalStream8 mad_space_2p_sikake_38_39_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_01;
extern NJS_TEXNAME mad_space_2p_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_02;
extern Sint16 mad_space_2p_sikake_38_39_models_polygons_02[26];
extern CnkNormalStream4 mad_space_2p_sikake_38_39_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_02;
extern NJS_TEXNAME mad_space_2p_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_03;
extern Sint16 mad_space_2p_sikake_38_39_models_polygons_03[26];
extern CnkNormalStream4 mad_space_2p_sikake_38_39_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_03;

NJS_TEXNAME mad_space_2p_sikake_38_39_models_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_texture_names.inc"
    { mad_space_2p_sikake_38_39_models_texture_names_fields_0(mad_space_2p_chao_pipe_settings_sikake_38_128_name) },
    { mad_space_2p_sikake_38_39_models_texture_names_fields_1(mad_space_2p_chao_pipe_settings_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg50D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(mad_space_2p_sikake_38_39_models_texture_names)
};

NJS_POINT3 mad_space_2p_sikake_38_39_models_positions[8] = {
ASSET_mad_space_2p_sikake_38_39_models_positions
};

NJS_VECTOR mad_space_2p_sikake_38_39_models_normals_01[8] = {
ASSET_mad_space_2p_sikake_38_39_models_normals_01
};

NJS_TEX mad_space_2p_sikake_38_39_models_uvs_02[20] = {
ASSET_mad_space_2p_sikake_38_39_models_uvs_02
};

GJS_ARRAY mad_space_2p_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_vertex_arrays.inc"
    { mad_space_2p_sikake_38_39_models_vertex_arrays_fields_0(mad_space_2p_sikake_38_39_models_positions) },
    { mad_space_2p_sikake_38_39_models_vertex_arrays_fields_1(mad_space_2p_sikake_38_39_models_normals_01) },
    { mad_space_2p_sikake_38_39_models_vertex_arrays_fields_2(mad_space_2p_sikake_38_39_models_uvs_02) },
    { mad_space_2p_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_sikake_38_39_models_mesh_materials[10] = {
ASSET_mad_space_2p_sikake_38_39_models_mesh_materials
};

GJS_MATERIAL mad_space_2p_sikake_38_39_models_mesh_materials_01[1] = {
ASSET_mad_space_2p_sikake_38_39_models_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_sikake_38_39_models_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_sikake_38_39_models_display_list
};

Uint8 mad_space_2p_sikake_38_39_models_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_sikake_38_39_models_display_list_01
};

GJS_MESHSET mad_space_2p_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_mesh_sets.inc"
    { mad_space_2p_sikake_38_39_models_mesh_sets_fields_0(mad_space_2p_sikake_38_39_models_mesh_materials, mad_space_2p_sikake_38_39_models_display_list) },
    { mad_space_2p_sikake_38_39_models_mesh_sets_fields_1(mad_space_2p_sikake_38_39_models_mesh_materials_01, mad_space_2p_sikake_38_39_models_display_list_01) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg50D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(mad_space_2p_sikake_38_39_models_vertex_arrays, NULL, mad_space_2p_sikake_38_39_models_mesh_sets, NULL)
};

NJS_TEXNAME mad_space_2p_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_01_texture_names.inc"
    { mad_space_2p_sikake_38_39_models_01_texture_names_fields_0(mad_space_2p_chao_pipe_settings_sikake_38_128_name) },
    { mad_space_2p_sikake_38_39_models_01_texture_names_fields_1(mad_space_2p_chao_pipe_settings_sikake_39_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_texture_list_01.inc"
    mad_space_2p_sikake_38_39_models_texture_list_01_fields_0(mad_space_2p_sikake_38_39_models_01_texture_names)
};

Sint16 mad_space_2p_sikake_38_39_models_polygons_01[76] = {
ASSET_mad_space_2p_sikake_38_39_models_polygons_01
};

CnkNormalStream8 mad_space_2p_sikake_38_39_models_01_vertices = {
ASSET_mad_space_2p_sikake_38_39_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_01 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_model_01.inc"
    mad_space_2p_sikake_38_39_models_model_01_fields_0((Sint32*)&mad_space_2p_sikake_38_39_models_01_vertices, mad_space_2p_sikake_38_39_models_polygons_01)
};

NJS_TEXNAME mad_space_2p_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_02_texture_names.inc"
    { mad_space_2p_sikake_38_39_models_02_texture_names_fields_0(mad_space_2p_chao_pipe_settings_sikake_38_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_texture_list_02.inc"
    mad_space_2p_sikake_38_39_models_texture_list_02_fields_0(mad_space_2p_sikake_38_39_models_02_texture_names)
};

Sint16 mad_space_2p_sikake_38_39_models_polygons_02[26] = {
ASSET_mad_space_2p_sikake_38_39_models_polygons_02
};

CnkNormalStream4 mad_space_2p_sikake_38_39_models_02_vertices = {
ASSET_mad_space_2p_sikake_38_39_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_02 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_model_02.inc"
    mad_space_2p_sikake_38_39_models_model_02_fields_0((Sint32*)&mad_space_2p_sikake_38_39_models_02_vertices, mad_space_2p_sikake_38_39_models_polygons_02)
};

NJS_TEXNAME mad_space_2p_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_03_texture_names.inc"
    { mad_space_2p_sikake_38_39_models_03_texture_names_fields_0(mad_space_2p_chao_pipe_settings_sikake_39_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_38_39_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_texture_list_03.inc"
    mad_space_2p_sikake_38_39_models_texture_list_03_fields_0(mad_space_2p_sikake_38_39_models_03_texture_names)
};

Sint16 mad_space_2p_sikake_38_39_models_polygons_03[26] = {
ASSET_mad_space_2p_sikake_38_39_models_polygons_03
};

CnkNormalStream4 mad_space_2p_sikake_38_39_models_03_vertices = {
ASSET_mad_space_2p_sikake_38_39_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_38_39_models_model_03 = {
#include "assets/stg50D/mad_space_2p_sikake_38_39_models_model_03.inc"
    mad_space_2p_sikake_38_39_models_model_03_fields_0((Sint32*)&mad_space_2p_sikake_38_39_models_03_vertices, mad_space_2p_sikake_38_39_models_polygons_03)
};

#define mad_space_scene_texture_list_28 mad_space_2p_sikake_38_39_models_texture_list_01
#define mad_space_scene_texture_list_29 mad_space_2p_sikake_38_39_models_texture_list_02
#define mad_space_scene_texture_list_30 mad_space_2p_sikake_38_39_models_texture_list_03
#define mad_space_scene_model_108 mad_space_2p_sikake_38_39_models_model_01
#define mad_space_scene_model_109 mad_space_2p_sikake_38_39_models_model_02
#define mad_space_scene_model_110 mad_space_2p_sikake_38_39_models_model_03
#define MadSpaceDebrisModelDisplayRecordsTextureListPointers stg50_mad_space_2p_stage_texture_archive_and_object_names_texture_list_table_02_pointer_table_02
#define MadSpaceDebrisModelDisplayRecordsDebrisPieceValues MadSpace2pSceneExplosionPieceTValues
#define MadSpaceDebrisModelDisplayRecordsCollisionShapes MadSpace2pSceneCharacters
#endif

#include "src/STAGE/shared/assets/debris_model_display_records.inc"
