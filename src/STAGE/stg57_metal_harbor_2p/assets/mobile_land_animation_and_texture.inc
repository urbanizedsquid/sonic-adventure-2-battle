#include "assets/stg57D/mobile_land_animation_and_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
    offsetof(CnkDiffuseStream8, header) == 0 &&
    offsetof(CnkDiffuseStream8, range) == 4 &&
    offsetof(CnkDiffuseStream8, vertices) == 8 &&
    offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
extern char metal_harbor_2p_spring_sikake_models_sikake_07_64_name[13];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_01[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 metal_harbor_2p_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 metal_harbor_2p_scene_vertices_01;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME metal_harbor_2p_scene_texture_names_01[1] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_01.inc"
    { metal_harbor_2p_scene_texture_names_01_fields_0(metal_harbor_2p_spring_sikake_models_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg57D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(metal_harbor_2p_scene_texture_names_01)
};

Sint16 metal_harbor_2p_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_57_data_140AD4
};

CnkDiffuseStream8 metal_harbor_2p_scene_vertices_01 = {
ASSET_metal_harbor_2p_scene_vertices_01
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg57D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&metal_harbor_2p_scene_vertices_01, metal_harbor_2p_mobile_land_animated_chunk_model_polygons)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV adduvs[4];
} UVStrip4;
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramStrips4x3;
typedef char UVProgramStrips4x3Layout[(
    sizeof(UVProgramStrips4x3) == 64 &&
    offsetof(UVProgramStrips4x3, stripnum) == 0 &&
    offsetof(UVProgramStrips4x3, stride) == 2 &&
    offsetof(UVProgramStrips4x3, strip0) == 4 &&
    offsetof(UVProgramStrips4x3, strip1) == 24 &&
    offsetof(UVProgramStrips4x3, strip2) == 44
) ? 1 : -1];
extern UVProgramStrips4x3 metal_harbor_2p_scene_uvprogram_strips4x3;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;

UVProgramStrips4x3 metal_harbor_2p_scene_uvprogram_strips4x3 = {
ASSET_metal_harbor_2p_scene_uvprogram_strips4x3
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&metal_harbor_2p_scene_uvprogram_strips4x3, NULL, NULL, NULL, 0, 0 };

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(UVProgramStrips4x3, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(UVProgramStrips4x3, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(UVProgramStrips4x3, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(UVProgramStrips4x3, 64);
static_assert(offsetof(UVStrip4, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(UVStrip4, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(UVStrip4, adduvs) == offsetof(ChunkUVStrip, keys));
size_assert(UVStrip4, 20);

#include <samt/sonic/task.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];

extern char metal_harbor_2p_sikake_06_64_name[13];
extern char metal_harbor_2p_sikake_08_64_name[13];
extern NJS_TEXNAME metal_harbor_2p_scene_texture_names_02[2];
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern Sint16 metal_harbor_2p_mobile_land_static_chunk_model_polygons[238];
extern CnkNormalStream28 metal_harbor_2p_mobile_land_vertex_commands;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL metal_harbor_2p_mobile_land_ninja_materials_01[4];
extern Sint16 metal_harbor_2p_scene_model_01_face_indices_01[58];
extern Sint16 metal_harbor_2p_scene_model_01_face_indices_02[6];
extern Sint16 metal_harbor_2p_scene_model_01_face_indices_03[14];
extern Sint16 metal_harbor_2p_scene_model_01_face_indices_04[6];
extern NJS_TEX metal_harbor_2p_mobile_land_texcoords_01[46];
extern NJS_TEX metal_harbor_2p_mobile_land_texcoords_02[4];
extern NJS_TEX metal_harbor_2p_mobile_land_texcoords_03[10];
extern NJS_TEX metal_harbor_2p_mobile_land_texcoords_04[4];
extern NJS_MESHSET_GC24 metal_harbor_2p_scene_model_01_mesh_sets[4];
extern NJS_POINT3 metal_harbor_2p_mobile_land_points_01[26];
extern NJS_VECTOR metal_harbor_2p_mobile_land_vectors_01[26];
extern NJS_MODEL metal_harbor_2p_scene_model_01;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL metal_harbor_2p_mobile_land_ninja_materials_02[1];
extern Sint16 metal_harbor_2p_scene_model_02_mesh_sets_polygon_indices[16];
extern NJS_TEX metal_harbor_2p_mobile_land_texcoords_05[12];
extern NJS_MESHSET_GC24 metal_harbor_2p_scene_model_02_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_mobile_land_points_02[8];
extern NJS_VECTOR metal_harbor_2p_mobile_land_vectors_02[8];
extern NJS_MODEL metal_harbor_2p_scene_model_02;

char metal_harbor_2p_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char metal_harbor_2p_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME metal_harbor_2p_scene_texture_names_02[2] = {
#include "assets/stg57D/metal_harbor_2p_scene_texture_names_02.inc"
    { metal_harbor_2p_scene_texture_names_02_fields_0(metal_harbor_2p_sikake_06_64_name) },
    { metal_harbor_2p_scene_texture_names_02_fields_1(metal_harbor_2p_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg57D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(metal_harbor_2p_scene_texture_names_02)
};

Sint16 metal_harbor_2p_mobile_land_static_chunk_model_polygons[238] = {
ASSET_lbl_57_data_140C84
};

CnkNormalStream28 metal_harbor_2p_mobile_land_vertex_commands = {
ASSET_metal_harbor_2p_mobile_land_vertex_commands
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg57D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&metal_harbor_2p_mobile_land_vertex_commands, metal_harbor_2p_mobile_land_static_chunk_model_polygons)
};

NJS_MATERIAL metal_harbor_2p_mobile_land_ninja_materials_01[4] = {
ASSET_metal_harbor_2p_mobile_land_ninja_materials_01
};

Sint16 metal_harbor_2p_scene_model_01_face_indices_01[58] = {
ASSET_lbl_57_data_141174
};

Sint16 metal_harbor_2p_scene_model_01_face_indices_02[6] = {
ASSET_lbl_57_data_1411E8
};

Sint16 metal_harbor_2p_scene_model_01_face_indices_03[14] = {
ASSET_lbl_57_data_1411F4
};

Sint16 metal_harbor_2p_scene_model_01_face_indices_04[6] = {
ASSET_lbl_57_data_141210
};

NJS_TEX metal_harbor_2p_mobile_land_texcoords_01[46] = {
ASSET_metal_harbor_2p_mobile_land_texcoords_01
};

NJS_TEX metal_harbor_2p_mobile_land_texcoords_02[4] = {
ASSET_metal_harbor_2p_mobile_land_texcoords_02
};

NJS_TEX metal_harbor_2p_mobile_land_texcoords_03[10] = {
ASSET_metal_harbor_2p_mobile_land_texcoords_03
};

NJS_TEX metal_harbor_2p_mobile_land_texcoords_04[4] = {
ASSET_metal_harbor_2p_mobile_land_texcoords_04
};

NJS_MESHSET_GC24 metal_harbor_2p_scene_model_01_mesh_sets[4] = {
#include "assets/stg57D/metal_harbor_2p_scene_model_01_mesh_sets.inc"
    { metal_harbor_2p_scene_model_01_mesh_sets_fields_0(metal_harbor_2p_scene_model_01_face_indices_01, NULL, NULL, NULL, metal_harbor_2p_mobile_land_texcoords_01) },
    { metal_harbor_2p_scene_model_01_mesh_sets_fields_1(metal_harbor_2p_scene_model_01_face_indices_02, NULL, NULL, NULL, metal_harbor_2p_mobile_land_texcoords_02) },
    { metal_harbor_2p_scene_model_01_mesh_sets_fields_2(metal_harbor_2p_scene_model_01_face_indices_03, NULL, NULL, NULL, metal_harbor_2p_mobile_land_texcoords_03) },
    { metal_harbor_2p_scene_model_01_mesh_sets_fields_3(metal_harbor_2p_scene_model_01_face_indices_04, NULL, NULL, NULL, metal_harbor_2p_mobile_land_texcoords_04) },
};

NJS_POINT3 metal_harbor_2p_mobile_land_points_01[26] = {
ASSET_metal_harbor_2p_mobile_land_points_01
};

NJS_VECTOR metal_harbor_2p_mobile_land_vectors_01[26] = {
ASSET_metal_harbor_2p_mobile_land_vectors_01
};

NJS_MODEL metal_harbor_2p_scene_model_01 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_01.inc"
    metal_harbor_2p_scene_model_01_fields_0(metal_harbor_2p_mobile_land_points_01, metal_harbor_2p_mobile_land_vectors_01, (NJS_MESHSET*)&metal_harbor_2p_scene_model_01_mesh_sets, metal_harbor_2p_mobile_land_ninja_materials_01)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg57D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&metal_harbor_2p_scene_model_01, NULL, NULL)
};

NJS_MATERIAL metal_harbor_2p_mobile_land_ninja_materials_02[1] = {
ASSET_metal_harbor_2p_mobile_land_ninja_materials_02
};

Sint16 metal_harbor_2p_scene_model_02_mesh_sets_polygon_indices[16] = {
ASSET_metal_harbor_2p_scene_model_02_mesh_sets_polygon_indices
};

NJS_TEX metal_harbor_2p_mobile_land_texcoords_05[12] = {
ASSET_metal_harbor_2p_mobile_land_texcoords_05
};

NJS_MESHSET_GC24 metal_harbor_2p_scene_model_02_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_scene_model_02_mesh_sets.inc"
    { metal_harbor_2p_scene_model_02_mesh_sets_fields_0(metal_harbor_2p_scene_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, metal_harbor_2p_mobile_land_texcoords_05) },
};

NJS_POINT3 metal_harbor_2p_mobile_land_points_02[8] = {
ASSET_metal_harbor_2p_mobile_land_points_02
};

NJS_VECTOR metal_harbor_2p_mobile_land_vectors_02[8] = {
ASSET_metal_harbor_2p_mobile_land_vectors_02
};

NJS_MODEL metal_harbor_2p_scene_model_02 = {
#include "assets/stg57D/metal_harbor_2p_scene_model_02.inc"
    metal_harbor_2p_scene_model_02_fields_0(metal_harbor_2p_mobile_land_points_02, metal_harbor_2p_mobile_land_vectors_02, (NJS_MESHSET*)&metal_harbor_2p_scene_model_02_mesh_sets, metal_harbor_2p_mobile_land_ninja_materials_02)
};

/* Fixed three-strip resource implements the canonical variable-length stream. */

#include <samt/sonic/uvcng.h>
#ifndef __cdecl
#define __cdecl
#endif

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg57D/MobileLandChild.inc"
    MobileLandChild_fields_0(&metal_harbor_2p_scene_model_02, NULL, NULL)
};
