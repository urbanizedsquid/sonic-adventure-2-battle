#include "assets/stg48D/mobile_land_materials_and_mesh_streams.inc"
#include "assets/stg51D/mobile_land_geometry_and_animation.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "include/MAIN/chunk_texture_animation.h"
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef char AssertMobileLandUvFirstStripSize[(sizeof(MobileLandUvFirstStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef char AssertMobileLandUvSecondStripSize[(sizeof(MobileLandUvSecondStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef char AssertMobileLandUvThirdStripSize[(sizeof(MobileLandUvThirdStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;
typedef char AssertMobileLandThreeStripUvProgramSize[(sizeof(MobileLandThreeStripUvProgram) == 64) ? 1 : -1];

extern char coalmine_mobile_land_repeat_text[13];
extern NJS_TEXNAME coalmine_mobile_land_repeat_texture_names[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 hidden_base_2p_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 mobile_land_animated_chunk_model_vertices;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;
extern MobileLandThreeStripUvProgram shared_mobile_land_resources_uvattribute_program_102_be0_records;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;
extern char coalmine_mobile_land_repeat_text_2[13];
extern char coalmine_mobile_land_repeat_text_3[13];
extern NJS_TEXNAME coalmine_mobile_land_repeat_texture_names_2[2];
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern Sint16 hidden_base_2p_mobile_land_static_chunk_model_polygons[238];
extern CnkNormalStream28 mobile_land_static_chunk_model_vertices;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL mobile_land_template_model_materials[4];
extern Sint16 mobile_land_template_model_face_indices_01[58];
extern Sint16 mobile_land_template_model_face_indices_02[6];
extern Sint16 mobile_land_template_model_face_indices_03[14];
extern Sint16 mobile_land_template_model_face_indices_04[6];
extern NJS_TEX coalmine_mobile_land_repeat_texture_coordinates[46];
extern NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_2[4];
extern NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_3[10];
extern NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_4[4];
extern NJS_MESHSET_GC24 mobile_land_template_model_mesh_sets[4];
extern NJS_POINT3 mobile_land_template_model_points[26];
extern NJS_VECTOR mobile_land_template_model_normals[26];
extern NJS_MODEL mobile_land_template_model;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL mobile_land_child_model_materials[1];
extern Sint16 sikake_mobile_land_mesh_sets_2_polygon_indices[16];
extern NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_5[12];
extern NJS_MESHSET_GC24 mobile_land_child_model_mesh_sets[1];
extern NJS_POINT3 mobile_land_child_model_points[8];
extern NJS_VECTOR mobile_land_child_model_normals[8];
extern NJS_MODEL mobile_land_child_model;

char coalmine_mobile_land_repeat_text[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME coalmine_mobile_land_repeat_texture_names[1] = {
#include "assets/stg48D/sikake_mobile_land_texture_names_1.inc"
    { sikake_mobile_land_texture_names_1_fields_0(coalmine_mobile_land_repeat_text) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg48D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(coalmine_mobile_land_repeat_texture_names)
};

Sint16 hidden_base_2p_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_shared_sikake_mobile_land_models_polygon_list_1
};

CnkDiffuseStream8 mobile_land_animated_chunk_model_vertices = {
ASSET_shared_sikake_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg48D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&mobile_land_animated_chunk_model_vertices, hidden_base_2p_mobile_land_animated_chunk_model_polygons)
};

MobileLandThreeStripUvProgram shared_mobile_land_resources_uvattribute_program_102_be0_records = {
ASSET_shared_mobile_land_resources_uvattribute_program_records
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&shared_mobile_land_resources_uvattribute_program_102_be0_records, NULL, NULL, NULL, 0, 0 };

char coalmine_mobile_land_repeat_text_2[13] __attribute__((aligned(4))) = "sikake_06_64";

char coalmine_mobile_land_repeat_text_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME coalmine_mobile_land_repeat_texture_names_2[2] = {
#include "assets/stg48D/sikake_mobile_land_texture_names_2.inc"
    { sikake_mobile_land_texture_names_2_fields_0(coalmine_mobile_land_repeat_text_2) },
    { sikake_mobile_land_texture_names_2_fields_1(coalmine_mobile_land_repeat_text_3) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg48D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(coalmine_mobile_land_repeat_texture_names_2)
};

Sint16 hidden_base_2p_mobile_land_static_chunk_model_polygons[238] = {
ASSET_shared_sikake_mobile_land_models_polygon_list_2
};

CnkNormalStream28 mobile_land_static_chunk_model_vertices = {
ASSET_shared_sikake_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg48D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&mobile_land_static_chunk_model_vertices, hidden_base_2p_mobile_land_static_chunk_model_polygons)
};

NJS_MATERIAL mobile_land_template_model_materials[4] = {
ASSET_shared_sikake_mobile_land_models_ninja_materials_1
};

Sint16 mobile_land_template_model_face_indices_01[58] = {
ASSET_shared_sikake_mobile_land_models_indices_1
};

Sint16 mobile_land_template_model_face_indices_02[6] = {
ASSET_shared_sikake_mobile_land_models_indices_2
};

Sint16 mobile_land_template_model_face_indices_03[14] = {
ASSET_shared_sikake_mobile_land_models_indices_3
};

Sint16 mobile_land_template_model_face_indices_04[6] = {
ASSET_shared_sikake_mobile_land_models_indices_4
};

NJS_TEX coalmine_mobile_land_repeat_texture_coordinates[46] = {
ASSET_shared_sikake_mobile_land_models_texcoords_1
};

NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_2[4] = {
ASSET_shared_sikake_mobile_land_models_texcoords_2
};

NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_3[10] = {
ASSET_shared_sikake_mobile_land_models_texcoords_3
};

NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_4[4] = {
ASSET_shared_sikake_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 mobile_land_template_model_mesh_sets[4] = {
#include "assets/stg48D/sikake_mobile_land_mesh_sets_1.inc"
    { sikake_mobile_land_mesh_sets_1_fields_0(mobile_land_template_model_face_indices_01, NULL, NULL, NULL, coalmine_mobile_land_repeat_texture_coordinates) },
    { sikake_mobile_land_mesh_sets_1_fields_1(mobile_land_template_model_face_indices_02, NULL, NULL, NULL, coalmine_mobile_land_repeat_texture_coordinates_2) },
    { sikake_mobile_land_mesh_sets_1_fields_2(mobile_land_template_model_face_indices_03, NULL, NULL, NULL, coalmine_mobile_land_repeat_texture_coordinates_3) },
    { sikake_mobile_land_mesh_sets_1_fields_3(mobile_land_template_model_face_indices_04, NULL, NULL, NULL, coalmine_mobile_land_repeat_texture_coordinates_4) },
};

NJS_POINT3 mobile_land_template_model_points[26] = {
ASSET_shared_sikake_mobile_land_models_points_1
};

NJS_VECTOR mobile_land_template_model_normals[26] = {
ASSET_shared_sikake_mobile_land_models_vectors_1
};

NJS_MODEL mobile_land_template_model = {
#include "assets/stg48D/sikake_mobile_land_ninja_models_1.inc"
    sikake_mobile_land_ninja_models_1_fields_0(mobile_land_template_model_points, mobile_land_template_model_normals, (NJS_MESHSET*)&mobile_land_template_model_mesh_sets, mobile_land_template_model_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg48D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&mobile_land_template_model, NULL, NULL)
};

NJS_MATERIAL mobile_land_child_model_materials[1] = {
ASSET_shared_sikake_mobile_land_models_ninja_materials_2
};

Sint16 sikake_mobile_land_mesh_sets_2_polygon_indices[16] = {
ASSET_shared_sikake_mobile_land_models_indices_5
};

NJS_TEX coalmine_mobile_land_repeat_texture_coordinates_5[12] = {
ASSET_shared_sikake_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 mobile_land_child_model_mesh_sets[1] = {
#include "assets/stg48D/sikake_mobile_land_mesh_sets_2.inc"
    { sikake_mobile_land_mesh_sets_2_fields_0(sikake_mobile_land_mesh_sets_2_polygon_indices, NULL, NULL, NULL, coalmine_mobile_land_repeat_texture_coordinates_5) },
};

NJS_POINT3 mobile_land_child_model_points[8] = {
ASSET_shared_sikake_mobile_land_models_points_2
};

NJS_VECTOR mobile_land_child_model_normals[8] = {
ASSET_shared_sikake_mobile_land_models_vectors_2
};

NJS_MODEL mobile_land_child_model = {
#include "assets/stg48D/sikake_mobile_land_ninja_models_2.inc"
    sikake_mobile_land_ninja_models_2_fields_0(mobile_land_child_model_points, mobile_land_child_model_normals, (NJS_MESHSET*)&mobile_land_child_model_mesh_sets, mobile_land_child_model_materials)
};

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(MobileLandThreeStripUvProgram, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(MobileLandThreeStripUvProgram, 64);
static_assert(offsetof(MobileLandUvFirstStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvFirstStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvFirstStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvFirstStrip, 20);
static_assert(offsetof(MobileLandUvSecondStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvSecondStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvSecondStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvSecondStrip, 20);
static_assert(offsetof(MobileLandUvThirdStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvThirdStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvThirdStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvThirdStrip, 20);

#include <samt/sonic/uvcng.h>
#ifndef __cdecl
#define __cdecl
#endif

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg48D/MobileLandChild.inc"
    MobileLandChild_fields_0(&mobile_land_child_model, NULL, NULL)
};
