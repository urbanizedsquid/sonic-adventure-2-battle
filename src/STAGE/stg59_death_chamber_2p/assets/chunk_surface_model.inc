#include "assets/stg10D/shared_scenery_texture_and_model_resources_signed.inc"
#include "assets/stg59D/chunk_surface_model.inc"

#include "OBJECT/chunk_geometry.h"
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char death_chamber_2p_sikake_06_models_sikake_07_64_name[13];
extern NJS_TEXNAME death_chamber_2p_chunk_surface_model_01_texture_names[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 death_chamber_2p_chunk_surface_model_model_polygon_commands[52];
extern CnkDiffuseStream8 death_chamber_2p_chunk_surface_model_vertex_commands;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME death_chamber_2p_chunk_surface_model_01_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_chunk_surface_model_01_texture_names.inc"
    { death_chamber_2p_chunk_surface_model_01_texture_names_fields_0(death_chamber_2p_sikake_06_models_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg59D/death_chamber_2p_chunk_surface_model_texture_list_01.inc"
    death_chamber_2p_chunk_surface_model_texture_list_01_fields_0(death_chamber_2p_chunk_surface_model_01_texture_names)
};

Sint16 death_chamber_2p_chunk_surface_model_model_polygon_commands[52] = {
ASSET_death_chamber_2p_chunk_surface_model_model_polygon_commands
};

CnkDiffuseStream8 death_chamber_2p_chunk_surface_model_vertex_commands = {
ASSET_death_chamber_2p_chunk_surface_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg59D/death_chamber_2p_chunk_surface_model_model.inc"
    death_chamber_2p_chunk_surface_model_model_fields_0((Sint32*)&death_chamber_2p_chunk_surface_model_vertex_commands, death_chamber_2p_chunk_surface_model_model_polygon_commands)
};

#include "include/MAIN/chunk_texture_animation.h"

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramStrips4_4_4;
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4) == 20) ? 1 : -1];
typedef char CheckSize_UVProgramStrips4_4_4[(sizeof(UVProgramStrips4_4_4) == 64) ? 1 : -1];
extern UVProgramStrips4_4_4 deathchamber_2p_model_box_helpers_data;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;

UVProgramStrips4_4_4 deathchamber_2p_model_box_helpers_data = {
ASSET_lbl_59_data_B2CA0
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&deathchamber_2p_model_box_helpers_data, NULL, NULL, NULL, 0, 0 };

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(UVProgramStrips4_4_4, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(UVProgramStrips4_4_4, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(UVProgramStrips4_4_4, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(UVProgramStrips4_4_4, 64);
static_assert(offsetof(UVStrip4, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(UVStrip4, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(UVStrip4, adduvs) == offsetof(ChunkUVStrip, keys));
size_assert(UVStrip4, 20);

char death_chamber_2p_chunk_surface_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";
char death_chamber_2p_chunk_surface_model_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME death_chamber_2p_chunk_surface_model_02_texture_names[2] = {
#include "assets/stg59D/death_chamber_2p_chunk_surface_model_02_texture_names.inc"
    { death_chamber_2p_chunk_surface_model_02_texture_names_fields_0(death_chamber_2p_chunk_surface_model_sikake_06_64_name) },
    { death_chamber_2p_chunk_surface_model_02_texture_names_fields_1(death_chamber_2p_chunk_surface_model_sikake_08_64_name) },
};
NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg59D/death_chamber_2p_chunk_surface_model_texture_list_02.inc"
    death_chamber_2p_chunk_surface_model_texture_list_02_fields_0(death_chamber_2p_chunk_surface_model_02_texture_names)
};

Sint16 death_chamber_2p_mobile_land_models_model_01_polygons[238] = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};

#include "assets/stg59D/mobile_land_models.inc"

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
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 death_chamber_2p_mobile_land_models_model_01_polygons[238];
extern CnkNormalStream28 death_chamber_2p_mobile_land_models_01_vertices;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL death_chamber_2p_mobile_land_models_02_materials[4];
extern Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_01[58];
extern Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_02[6];
extern Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_03[14];
extern Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_04[6];
extern NJS_TEX death_chamber_2p_mobile_land_models_uvs_01[46];
extern NJS_TEX death_chamber_2p_mobile_land_models_uvs_02[4];
extern NJS_TEX death_chamber_2p_mobile_land_models_uvs_03[10];
extern NJS_TEX death_chamber_2p_mobile_land_models_uvs_04[4];
extern NJS_MESHSET_GC24 death_chamber_2p_mobile_land_models_model_02_mesh_sets[4];
extern NJS_POINT3 death_chamber_2p_mobile_land_models_02_positions[26];
extern NJS_VECTOR death_chamber_2p_mobile_land_models_02_normals[26];
extern NJS_MODEL death_chamber_2p_mobile_land_models_model_02;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL death_chamber_2p_mobile_land_models_03_materials[1];
extern Sint16 death_chamber_2p_mobile_land_models_model_03_mesh_sets_polygon_indices[16];
extern NJS_TEX death_chamber_2p_mobile_land_models_uvs_05[12];
extern NJS_MESHSET_GC24 death_chamber_2p_mobile_land_models_model_03_mesh_sets[1];
extern NJS_POINT3 death_chamber_2p_mobile_land_models_03_positions[8];
extern NJS_VECTOR death_chamber_2p_mobile_land_models_03_normals[8];
extern NJS_MODEL death_chamber_2p_mobile_land_models_model_03;

CnkNormalStream28 death_chamber_2p_mobile_land_models_01_vertices = {
ASSET_death_chamber_2p_mobile_land_models_01_vertices
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg59D/death_chamber_2p_mobile_land_models_model_01.inc"
    death_chamber_2p_mobile_land_models_model_01_fields_0((Sint32*)&death_chamber_2p_mobile_land_models_01_vertices, death_chamber_2p_mobile_land_models_model_01_polygons)
};

NJS_MATERIAL death_chamber_2p_mobile_land_models_02_materials[4] = {
ASSET_death_chamber_2p_mobile_land_models_02_materials
};

Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_01[58] = {
ASSET_lbl_59_data_B3234
};

Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_02[6] = {
ASSET_lbl_59_data_B32A8
};

Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_03[14] = {
ASSET_lbl_59_data_B32B4
};

Sint16 death_chamber_2p_mobile_land_models_model_02_face_indices_04[6] = {
ASSET_lbl_59_data_B32D0
};

NJS_TEX death_chamber_2p_mobile_land_models_uvs_01[46] = {
ASSET_death_chamber_2p_mobile_land_models_uvs_01
};

NJS_TEX death_chamber_2p_mobile_land_models_uvs_02[4] = {
ASSET_death_chamber_2p_mobile_land_models_uvs_02
};

NJS_TEX death_chamber_2p_mobile_land_models_uvs_03[10] = {
ASSET_death_chamber_2p_mobile_land_models_uvs_03
};

NJS_TEX death_chamber_2p_mobile_land_models_uvs_04[4] = {
ASSET_death_chamber_2p_mobile_land_models_uvs_04
};

NJS_MESHSET_GC24 death_chamber_2p_mobile_land_models_model_02_mesh_sets[4] = {
#include "assets/stg59D/death_chamber_2p_mobile_land_models_model_02_mesh_sets.inc"
    { death_chamber_2p_mobile_land_models_model_02_mesh_sets_fields_0(death_chamber_2p_mobile_land_models_model_02_face_indices_01, NULL, NULL, NULL, death_chamber_2p_mobile_land_models_uvs_01) },
    { death_chamber_2p_mobile_land_models_model_02_mesh_sets_fields_1(death_chamber_2p_mobile_land_models_model_02_face_indices_02, NULL, NULL, NULL, death_chamber_2p_mobile_land_models_uvs_02) },
    { death_chamber_2p_mobile_land_models_model_02_mesh_sets_fields_2(death_chamber_2p_mobile_land_models_model_02_face_indices_03, NULL, NULL, NULL, death_chamber_2p_mobile_land_models_uvs_03) },
    { death_chamber_2p_mobile_land_models_model_02_mesh_sets_fields_3(death_chamber_2p_mobile_land_models_model_02_face_indices_04, NULL, NULL, NULL, death_chamber_2p_mobile_land_models_uvs_04) },
};

NJS_POINT3 death_chamber_2p_mobile_land_models_02_positions[26] = {
ASSET_death_chamber_2p_mobile_land_models_02_positions
};

NJS_VECTOR death_chamber_2p_mobile_land_models_02_normals[26] = {
ASSET_death_chamber_2p_mobile_land_models_02_normals
};

NJS_MODEL death_chamber_2p_mobile_land_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_mobile_land_models_model_02.inc"
    death_chamber_2p_mobile_land_models_model_02_fields_0(death_chamber_2p_mobile_land_models_02_positions, death_chamber_2p_mobile_land_models_02_normals, (NJS_MESHSET*)&death_chamber_2p_mobile_land_models_model_02_mesh_sets, death_chamber_2p_mobile_land_models_02_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg59D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&death_chamber_2p_mobile_land_models_model_02, NULL, NULL)
};

NJS_MATERIAL death_chamber_2p_mobile_land_models_03_materials[1] = {
ASSET_death_chamber_2p_mobile_land_models_03_materials
};

Sint16 death_chamber_2p_mobile_land_models_model_03_mesh_sets_polygon_indices[16] = {
ASSET_death_chamber_2p_mobile_land_models_model_03_mesh_sets_polygon_indices
};

NJS_TEX death_chamber_2p_mobile_land_models_uvs_05[12] = {
ASSET_death_chamber_2p_mobile_land_models_uvs_05
};

NJS_MESHSET_GC24 death_chamber_2p_mobile_land_models_model_03_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_mobile_land_models_model_03_mesh_sets.inc"
    { death_chamber_2p_mobile_land_models_model_03_mesh_sets_fields_0(death_chamber_2p_mobile_land_models_model_03_mesh_sets_polygon_indices, NULL, NULL, NULL, death_chamber_2p_mobile_land_models_uvs_05) },
};

NJS_POINT3 death_chamber_2p_mobile_land_models_03_positions[8] = {
ASSET_death_chamber_2p_mobile_land_models_03_positions
};

NJS_VECTOR death_chamber_2p_mobile_land_models_03_normals[8] = {
ASSET_death_chamber_2p_mobile_land_models_03_normals
};

NJS_MODEL death_chamber_2p_mobile_land_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_mobile_land_models_model_03.inc"
    death_chamber_2p_mobile_land_models_model_03_fields_0(death_chamber_2p_mobile_land_models_03_positions, death_chamber_2p_mobile_land_models_03_normals, (NJS_MESHSET*)&death_chamber_2p_mobile_land_models_model_03_mesh_sets, death_chamber_2p_mobile_land_models_03_materials)
};

extern NJS_MODEL death_chamber_2p_mobile_land_models_model_03;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg59D/MobileLandChild.inc"
    MobileLandChild_fields_0(&death_chamber_2p_mobile_land_models_model_03, NULL, NULL)
};
