#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2


#include "assets/stg46D/spring_sikake_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"

#include "samt/ninja/gjmodel.h"


extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY dry_lagoon_2p_spring_sikake_models_vertex_arrays_01[4];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_01[10];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_02[1];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_03[1];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list[192];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_01[96];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_02[64];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_03[128];
extern GJS_MESHSET dry_lagoon_2p_spring_sikake_models_mesh_sets_01[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 dry_lagoon_2p_spring_sikake_models_positions[38];
extern NJS_VECTOR dry_lagoon_2p_spring_sikake_models_vectors[38];
extern NJS_TEX dry_lagoon_2p_spring_sikake_models_uvs_02[80];
extern GJS_ARRAY dry_lagoon_2p_spring_sikake_models_vertex_arrays_02[4];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_04[10];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_05[1];
extern GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_06[1];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list[288];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_01[96];
extern Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_02[32];
extern GJS_MESHSET dry_lagoon_2p_spring_sikake_models_mesh_sets_02[3];
extern GJS_MODEL SpringBase;

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_dry_lagoon_2p_spring_sikake_models_uvs_01
};

/* attribute_array. */
GJS_ARRAY dry_lagoon_2p_spring_sikake_models_vertex_arrays_01[4] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_vertex_arrays_01.inc"
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_01_fields_0(shared_sikake_01_02_models_points_copy) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_01_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_01_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_01[10] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_01
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_02[1] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_02
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_03[1] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_03
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list[192] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_01
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_02
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_03
};

/* meshsets. */
GJS_MESHSET dry_lagoon_2p_spring_sikake_models_mesh_sets_01[4] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_mesh_sets_01.inc"
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_01_fields_0(dry_lagoon_2p_spring_sikake_models_materials_01, dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list) },
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_01_fields_1(dry_lagoon_2p_spring_sikake_models_materials_02, dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_01) },
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_01_fields_2(NULL, dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_02) },
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_01_fields_3(dry_lagoon_2p_spring_sikake_models_materials_03, dry_lagoon_2p_spring_sikake_models_mesh_sets_01_display_list_03) },
};

/* model. */
GJS_MODEL SpringHead = {
#include "assets/stg46D/SpringHead.inc"
    SpringHead_fields_0(dry_lagoon_2p_spring_sikake_models_vertex_arrays_01, NULL, dry_lagoon_2p_spring_sikake_models_mesh_sets_01, NULL)
};

/* positions. */
NJS_POINT3 dry_lagoon_2p_spring_sikake_models_positions[38] = {
ASSET_dry_lagoon_2p_spring_sikake_models_positions
};

/* normals. */
NJS_VECTOR dry_lagoon_2p_spring_sikake_models_vectors[38] = {
ASSET_dry_lagoon_2p_spring_sikake_models_vectors
};

/* uv. */
NJS_TEX dry_lagoon_2p_spring_sikake_models_uvs_02[80] = {
ASSET_dry_lagoon_2p_spring_sikake_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY dry_lagoon_2p_spring_sikake_models_vertex_arrays_02[4] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_vertex_arrays_02.inc"
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_02_fields_0(dry_lagoon_2p_spring_sikake_models_positions) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_02_fields_1(dry_lagoon_2p_spring_sikake_models_vectors) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_02_fields_2(dry_lagoon_2p_spring_sikake_models_uvs_02) },
    { dry_lagoon_2p_spring_sikake_models_vertex_arrays_02_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_04[10] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_04
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_05[1] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_05
};

/* materials. */
GJS_MATERIAL dry_lagoon_2p_spring_sikake_models_materials_06[1] = {
ASSET_dry_lagoon_2p_spring_sikake_models_materials_06
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list[288] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_01
};

/* gx_displaylist. */
Uint8 dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_02
};

/* meshsets. */
GJS_MESHSET dry_lagoon_2p_spring_sikake_models_mesh_sets_02[3] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_mesh_sets_02.inc"
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_02_fields_0(dry_lagoon_2p_spring_sikake_models_materials_04, dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list) },
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_02_fields_1(dry_lagoon_2p_spring_sikake_models_materials_05, dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_01) },
    { dry_lagoon_2p_spring_sikake_models_mesh_sets_02_fields_2(dry_lagoon_2p_spring_sikake_models_materials_06, dry_lagoon_2p_spring_sikake_models_mesh_sets_02_display_list_02) },
};

/* model. */
GJS_MODEL SpringBase = {
#include "assets/stg46D/SpringBase.inc"
    SpringBase_fields_0(dry_lagoon_2p_spring_sikake_models_vertex_arrays_02, NULL, dry_lagoon_2p_spring_sikake_models_mesh_sets_02, NULL)
};

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
size_assert(TextureListReference, 8);

extern NJS_TEXLIST SpringTextures;

TextureListReference dry_lagoon_2p_spring_sikake_models_texture_list_reference = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_texture_list_reference.inc"
    dry_lagoon_2p_spring_sikake_models_texture_list_reference_fields_0(&SpringTextures)
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};
Float SpringStiffness =
ASSET_SpringStiffness
;
Float SpringImpulse =
ASSET_SpringImpulse
;
Float SpringDamping =
ASSET_SpringDamping
;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;

size_assert(CnkNormalStream34, 828);
size_assert(CnkNormalStream10, 252);

char dry_lagoon_2p_spring_sikake_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME dry_lagoon_2p_spring_sikake_models_01_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_01_texture_names.inc"
    { dry_lagoon_2p_spring_sikake_models_01_texture_names_fields_0(dry_lagoon_2p_spring_sikake_models_sikake_02_128_name) },
};

NJS_TEXLIST dry_lagoon_2p_spring_sikake_models_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_texture_list_01.inc"
    dry_lagoon_2p_spring_sikake_models_texture_list_01_fields_0(dry_lagoon_2p_spring_sikake_models_01_texture_names)
};

Sint16 dry_lagoon_2p_spring_sikake_models_model_01_polygons[334] = {
ASSET_dry_lagoon_2p_spring_sikake_models_model_01_polygons
};

CnkNormalStream34 dry_lagoon_2p_spring_sikake_models_01_vertices = {
ASSET_dry_lagoon_2p_spring_sikake_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_spring_sikake_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_model_01.inc"
    dry_lagoon_2p_spring_sikake_models_model_01_fields_0((Sint32*)&dry_lagoon_2p_spring_sikake_models_01_vertices, dry_lagoon_2p_spring_sikake_models_model_01_polygons)
};

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME dry_lagoon_2p_spring_sikake_models_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_02_texture_names.inc"
    { dry_lagoon_2p_spring_sikake_models_02_texture_names_fields_0(TextureNameSikake0664) },
};

NJS_TEXLIST dry_lagoon_2p_spring_sikake_models_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_texture_list_02.inc"
    dry_lagoon_2p_spring_sikake_models_texture_list_02_fields_0(dry_lagoon_2p_spring_sikake_models_02_texture_names)
};

Sint16 dry_lagoon_2p_spring_sikake_models_model_02_polygons[44] = {
ASSET_dry_lagoon_2p_spring_sikake_models_model_02_polygons
};

CnkNormalStream10 dry_lagoon_2p_spring_sikake_models_02_vertices = {
ASSET_dry_lagoon_2p_spring_sikake_models_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_spring_sikake_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_model_02.inc"
    dry_lagoon_2p_spring_sikake_models_model_02_fields_0((Sint32*)&dry_lagoon_2p_spring_sikake_models_02_vertices, dry_lagoon_2p_spring_sikake_models_model_02_polygons)
};

#undef triple_spring_head_texcoords

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
size_assert(SikakeUvKeys, 48);

SikakeUvKeys dry_lagoon_2p_spring_sikake_models_sikake_uv_keys = {
ASSET_dry_lagoon_2p_spring_sikake_models_sikake_uv_keys
};

ChunkMaterialAnimationGC dry_lagoon_2p_spring_sikake_models_chunk_material_animation = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_chunk_material_animation.inc"
    dry_lagoon_2p_spring_sikake_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&dry_lagoon_2p_spring_sikake_models_sikake_uv_keys, NULL, NULL, NULL)
};

ModelRenderInfo dry_lagoon_2p_spring_sikake_models_render_info = {
#include "assets/stg46D/dry_lagoon_2p_spring_sikake_models_render_info.inc"
    dry_lagoon_2p_spring_sikake_models_render_info_fields_0(&dry_lagoon_2p_spring_sikake_models_texture_list_01, NULL)
};

CCL_INFO dry_lagoon_2p_spring_sikake_models_collision_shapes = {
ASSET_dry_lagoon_2p_spring_sikake_models_collision_shapes
};












/* Pool Quest bindings for the shared moving land models. */

#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/mobile_land_models.inc"
#include "assets/stg00D/mobile_land_models_vertex_streams.inc"
#include "assets/stg00D/uv_program_and_info.inc"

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

#include <OBJECT/chunk_geometry.h>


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

extern char stg46_sikake_07_64_name[13];
extern NJS_TEXNAME dry_lagoon_2p_mobile_land_models_texture_names_1[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 basic_test_mobile_land_models_signed_halfwords_1[52];
extern CnkDiffuseStream8 dry_lagoon_2p_mobile_land_models_vertex_commands_1;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;
extern MobileLandThreeStripUvProgram basic_test_mobile_land_models_uvattribute_program_102_be0_records;
extern ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy;
extern char stg46_sikake_06_64_name[13];
extern char stg46_sikake_08_64_name[13];
extern NJS_TEXNAME stg46_mobile_land_models_pointer_table[2];
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern Sint16 basic_test_mobile_land_models_signed_halfwords_2[238];
extern CnkNormalStream28 dry_lagoon_2p_mobile_land_models_vertex_commands_2;
extern NJS_CNK_MODEL mobile_land_static_chunk_model;
extern NJS_MATERIAL dry_lagoon_2p_mobile_land_models_ninja_materials_1[4];
extern Sint16 basic_test_mobile_land_models_indices_1[58];
extern Sint16 basic_test_mobile_land_models_indices_2[6];
extern Sint16 basic_test_mobile_land_models_indices_3[14];
extern Sint16 basic_test_mobile_land_models_indices_4[6];
extern NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_1[46];
extern NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_2[4];
extern NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_3[10];
extern NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 basic_test_mobile_land_models_model_1_meshes[4];
extern NJS_POINT3 dry_lagoon_2p_mobile_land_models_points_1[26];
extern NJS_VECTOR dry_lagoon_2p_mobile_land_models_normals_1[26];
extern NJS_MODEL dry_lagoon_2p_mobile_land_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL dry_lagoon_2p_mobile_land_models_ninja_materials_2[1];
extern Sint16 basic_test_mobile_land_models_indices_5[16];
extern NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 basic_test_mobile_land_models_model_2_meshes[1];
extern NJS_POINT3 dry_lagoon_2p_mobile_land_models_points_2[8];
extern NJS_VECTOR dry_lagoon_2p_mobile_land_models_normals_2[8];
extern NJS_MODEL dry_lagoon_2p_mobile_land_child_model;

char stg46_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME dry_lagoon_2p_mobile_land_models_texture_names_1[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_1.inc"
    { basic_test_mobile_land_models_texture_names_1_fields_0(stg46_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg00D/shared_diffuse_geometry_texture_list.inc"
    shared_diffuse_geometry_texture_list_fields_0(dry_lagoon_2p_mobile_land_models_texture_names_1)
};

Sint16 basic_test_mobile_land_models_signed_halfwords_1[52] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_1
};

CnkDiffuseStream8 dry_lagoon_2p_mobile_land_models_vertex_commands_1 = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg00D/shared_diffuse_geometry_chunk_models.inc"
    shared_diffuse_geometry_chunk_models_fields_0((Sint32*)&dry_lagoon_2p_mobile_land_models_vertex_commands_1, basic_test_mobile_land_models_signed_halfwords_1)
};

MobileLandThreeStripUvProgram basic_test_mobile_land_models_uvattribute_program_102_be0_records = {
ASSET_basic_test_mobile_land_models_uvattribute_program_records
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = {
#include "assets/stg00D/shared_uv_program_and_info_resource_payload.inc"
    shared_uv_program_and_info_resource_payload_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_mobile_land_models_uvattribute_program_102_be0_records, NULL, NULL, NULL)
};

char stg46_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char stg46_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME stg46_mobile_land_models_pointer_table[2] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_2.inc"
    { basic_test_mobile_land_models_texture_names_2_fields_0(stg46_sikake_06_64_name) },
    { basic_test_mobile_land_models_texture_names_2_fields_1(stg46_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg00D/shared_uv_program_and_info_texture_list.inc"
    shared_uv_program_and_info_texture_list_fields_0(stg46_mobile_land_models_pointer_table)
};

Sint16 basic_test_mobile_land_models_signed_halfwords_2[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 dry_lagoon_2p_mobile_land_models_vertex_commands_2 = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg00D/shared_basic_chunk_geometry_chunk_models.inc"
    shared_basic_chunk_geometry_chunk_models_fields_0((Sint32*)&dry_lagoon_2p_mobile_land_models_vertex_commands_2, basic_test_mobile_land_models_signed_halfwords_2)
};

NJS_MATERIAL dry_lagoon_2p_mobile_land_models_ninja_materials_1[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 basic_test_mobile_land_models_indices_1[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 basic_test_mobile_land_models_indices_2[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 basic_test_mobile_land_models_indices_3[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 basic_test_mobile_land_models_indices_4[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_1[46] = {
ASSET_basic_test_mobile_land_models_texcoords_1
};

NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_2[4] = {
ASSET_basic_test_mobile_land_models_texcoords_2
};

NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_3[10] = {
ASSET_basic_test_mobile_land_models_texcoords_3
};

NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_4[4] = {
ASSET_basic_test_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 basic_test_mobile_land_models_model_1_meshes[4] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1_meshes.inc"
    { basic_test_mobile_land_models_model_1_meshes_fields_0(basic_test_mobile_land_models_indices_1, NULL, NULL, NULL, dry_lagoon_2p_mobile_land_models_texcoords_1) },
    { basic_test_mobile_land_models_model_1_meshes_fields_1(basic_test_mobile_land_models_indices_2, NULL, NULL, NULL, dry_lagoon_2p_mobile_land_models_texcoords_2) },
    { basic_test_mobile_land_models_model_1_meshes_fields_2(basic_test_mobile_land_models_indices_3, NULL, NULL, NULL, dry_lagoon_2p_mobile_land_models_texcoords_3) },
    { basic_test_mobile_land_models_model_1_meshes_fields_3(basic_test_mobile_land_models_indices_4, NULL, NULL, NULL, dry_lagoon_2p_mobile_land_models_texcoords_4) },
};

NJS_POINT3 dry_lagoon_2p_mobile_land_models_points_1[26] = {
ASSET_basic_test_mobile_land_models_points_1
};

NJS_VECTOR dry_lagoon_2p_mobile_land_models_normals_1[26] = {
ASSET_basic_test_mobile_land_models_normals_1
};

NJS_MODEL dry_lagoon_2p_mobile_land_models_model_1 = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1.inc"
    basic_test_mobile_land_models_model_1_fields_0(dry_lagoon_2p_mobile_land_models_points_1, dry_lagoon_2p_mobile_land_models_normals_1, (NJS_MESHSET*)&basic_test_mobile_land_models_model_1_meshes, dry_lagoon_2p_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg00D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&dry_lagoon_2p_mobile_land_models_model_1, NULL, NULL)
};

NJS_MATERIAL dry_lagoon_2p_mobile_land_models_ninja_materials_2[1] = {
ASSET_basic_test_mobile_land_models_ninja_materials_2
};

Sint16 basic_test_mobile_land_models_indices_5[16] = {
ASSET_basic_test_mobile_land_models_indices_5
};

NJS_TEX dry_lagoon_2p_mobile_land_models_texcoords_5[12] = {
ASSET_basic_test_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 basic_test_mobile_land_models_model_2_meshes[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2_meshes.inc"
    { basic_test_mobile_land_models_model_2_meshes_fields_0(basic_test_mobile_land_models_indices_5, NULL, NULL, NULL, dry_lagoon_2p_mobile_land_models_texcoords_5) },
};

NJS_POINT3 dry_lagoon_2p_mobile_land_models_points_2[8] = {
ASSET_basic_test_mobile_land_models_points_2
};

NJS_VECTOR dry_lagoon_2p_mobile_land_models_normals_2[8] = {
ASSET_basic_test_mobile_land_models_normals_2
};

NJS_MODEL dry_lagoon_2p_mobile_land_child_model = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2.inc"
    basic_test_mobile_land_models_model_2_fields_0(dry_lagoon_2p_mobile_land_models_points_2, dry_lagoon_2p_mobile_land_models_normals_2, (NJS_MESHSET*)&basic_test_mobile_land_models_model_2_meshes, dry_lagoon_2p_mobile_land_models_ninja_materials_2)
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

#include "sa2b_types.h"
#include "samt/ninja/njbasic.h"

extern NJS_MODEL dry_lagoon_2p_mobile_land_child_model;

NJS_OBJECT MobileLandChild = {
#include "assets/stg46D/Mob/ileLandChild.inc"
    ileLandChild_fields_0(&dry_lagoon_2p_mobile_land_child_model)
};
