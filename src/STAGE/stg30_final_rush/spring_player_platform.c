











#include "assets/stg30D/phase_particle_and_chunk_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST DustTextureList;

extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &DustTextureList, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &DustTextureList, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};

char final_rush_phase_particle_and_chunk_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME final_rush_phase_particle_and_chunk_texture_names[1] = {
#include "assets/stg30D/final_rush_phase_particle_and_chunk_texture_names.inc"
    { final_rush_phase_particle_and_chunk_texture_names_fields_0(final_rush_phase_particle_and_chunk_sikake_01_128_name) },
};

NJS_TEXLIST final_rush_phase_particle_and_chunk_texture_list = {
#include "assets/stg30D/final_rush_phase_particle_and_chunk_texture_list.inc"
    final_rush_phase_particle_and_chunk_texture_list_fields_0(final_rush_phase_particle_and_chunk_texture_names)
};

Sint16 final_rush_phase_particle_and_chunk_model_polygons[96] = {
ASSET_final_rush_phase_particle_and_chunk_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

CnkNormalStream9 final_rush_phase_particle_and_chunk_vertices = {
ASSET_final_rush_phase_particle_and_chunk_vertices
};

NJS_CNK_MODEL final_rush_phase_particle_and_chunk_model = {
#include "assets/stg30D/final_rush_phase_particle_and_chunk_model.inc"
    final_rush_phase_particle_and_chunk_model_fields_0((Sint32 *)&final_rush_phase_particle_and_chunk_vertices, final_rush_phase_particle_and_chunk_model_polygons)
};

#include "assets/stg30D/phase_particle_and_chunk_data_materials.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 final_rush_launcher_attachment_geometry_chunk_model_1_polygons[616];

/* Original stg30D .data0x103D40: polygons */
Sint16 final_rush_launcher_attachment_geometry_chunk_model_1_polygons[616] = {
ASSET_phase_particle_and_chunk_data_materials_polygon_stream
};

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

size_assert(CCL_INFO, 48);

CnkNormalStream50 final_rush_launcher_attachment_geometry_chunk_model_1_vertices = {
ASSET_phase_particle_and_chunk_data_materials_vertex_stream
};

/* model. */
NJS_CNK_MODEL final_rush_launcher_attachment_geometry_chunk_model_1 = {
#include "assets/stg30D/final/rush_data_semantic_remaining_00103d40_00104210_model_01.inc"
    rush_data_semantic_remaining_00103d40_00104210_model_01_fields_0((Sint32*)&final_rush_launcher_attachment_geometry_chunk_model_1_vertices, final_rush_launcher_attachment_geometry_chunk_model_1_polygons)
};

/* chunk_polygons. */
Sint16 final_rush_launcher_attachment_geometry_chunk_model_2_polygons[224] = {
ASSET_phase_particle_and_chunk_data_materials_polygon_stream_02
};

/* chunk_vertices. */
CnkNormalStream24 final_rush_launcher_attachment_geometry_chunk_model_2_vertices = {
ASSET_phase_particle_and_chunk_data_materials_vertex_stream_02
};

/* model. */
NJS_CNK_MODEL final_rush_launcher_attachment_geometry_chunk_model_2 = {
#include "assets/stg30D/final/rush_data_semantic_remaining_00103d40_00104210_model_02.inc"
    rush_data_semantic_remaining_00103d40_00104210_model_02_fields_0((Sint32*)&final_rush_launcher_attachment_geometry_chunk_model_2_vertices, final_rush_launcher_attachment_geometry_chunk_model_2_polygons)
};


NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_2 = 0xFFB0B0BFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_2 = 0xFFFFFFFFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_2 = 0xFFEEEEDDu;

CCL_INFO final_rush_launcher_attachment_geometry_collision_shapes[2] = {
    { 0, 1, 112, 0, 0x00000000u, { 0.0f, 5.0f, 0.0f }, 10.1999998f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0x00000000u, { 0.0f, 4.5f, 0.0f }, 2.5999999f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)
#define GX_INDEX3(position, normal, uv) (position), (normal), (uv)

char final_rush_spring_player_platform_text[14] __attribute__((aligned(32))) = "sikake_02_128";

char final_rush_spring_player_platform_text_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char final_rush_spring_player_platform_text_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char final_rush_spring_player_platform_text_4[13] __attribute__((aligned(4))) = "sikake_11_64";

char final_rush_spring_player_platform_text_5[13] __attribute__((aligned(4))) = "sikake_17_64";

char final_rush_spring_player_platform_text_6[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME final_rush_spring_player_platform_texture_names[6] = {
    { final_rush_spring_player_platform_text, 0x0u, 0x0u },
    { final_rush_spring_player_platform_text_2, 0x0u, 0x0u },
    { final_rush_spring_player_platform_text_3, 0x0u, 0x0u },
    { final_rush_spring_player_platform_text_4, 0x0u, 0x0u },
    { final_rush_spring_player_platform_text_5, 0x0u, 0x0u },
    { final_rush_spring_player_platform_text_6, 0x0u, 0x0u }
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg30D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(final_rush_spring_player_platform_texture_names)
};

NJS_POINT3 final_rush_spring_player_platform_models_object_child_model_vertex_attribute_0_points[26] = {
ASSET_phase_particle_and_chunk_data_materials_positions_03
};

NJS_VECTOR final_rush_spring_player_platform_models_object_child_model_vertex_attribute_1_vectors[26] = {
ASSET_phase_particle_and_chunk_data_materials_positions_04
};

NJS_TEX final_rush_spring_player_platform_models_object_child_model_vertex_attribute_2_texcoords[76] = {
ASSET_phase_particle_and_chunk_data_materials_texture_02
};

GJS_ARRAY final_rush_spring_player_platform_models_object_child_model_vertex_arrays[4] = {
#include "assets/stg30D/final_rush/final_rush_scenery_ginja_vertex_arrays.inc"
    final_rush_scenery_ginja_vertex_arrays_fields_0(final_rush_spring_player_platform_models_object_child_model_vertex_attribute_0_points, final_rush_spring_player_platform_models_object_child_model_vertex_attribute_1_vectors, final_rush_spring_player_platform_models_object_child_model_vertex_attribute_2_texcoords),
};

GJS_MATERIAL final_rush_spring_player_platform_models_object_child_model_opaque_meshes_0_materials[10] = {
ASSET_phase_particle_and_chunk_data_materials_03
};

GJS_MATERIAL final_rush_spring_player_platform_models_object_child_model_opaque_meshes_1_materials[2] = {
ASSET_phase_particle_and_chunk_data_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_spring_player_platform_models_object_child_model_opaque_meshes_0_display_list[256] __attribute__((aligned(32))) = {
ASSET_phase_particle_and_chunk_data_materials_display_lists
};

Uint8 final_rush_spring_player_platform_models_object_child_model_opaque_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_phase_particle_and_chunk_data_materials_display_lists_02
};

GJS_MESHSET final_rush_spring_player_platform_models_object_child_model_opaque_meshes[2] = {
#include "assets/stg30D/final_rush_data/semantic_remaining_00103d40_00104210_03_opaque_mesh_sets.inc"
    { semantic_remaining_00103d40_00104210_03_opaque_mesh_sets_fields_0(final_rush_spring_player_platform_models_object_child_model_opaque_meshes_0_materials, final_rush_spring_player_platform_models_object_child_model_opaque_meshes_0_display_list) },
    { semantic_remaining_00103d40_00104210_03_opaque_mesh_sets_fields_1(final_rush_spring_player_platform_models_object_child_model_opaque_meshes_1_materials, final_rush_spring_player_platform_models_object_child_model_opaque_meshes_1_display_list) },
};

GJS_MODEL final_rush_spring_player_platform_models_object_child_model = {
#include "assets/stg30D/final_rush_data_semantic_remaining_00103d40_00104210_model.inc"
    final_rush_data_semantic_remaining_00103d40_00104210_model_fields_0(final_rush_spring_player_platform_models_object_child_model_vertex_arrays, NULL, final_rush_spring_player_platform_models_object_child_model_opaque_meshes, NULL)
};

GJS_OBJECT final_rush_spring_player_platform_models_object_child = {
#include "assets/stg30D/final_rush_data_semantic_remaining_00103d40_00104210_object.inc"
    final_rush_data_semantic_remaining_00103d40_00104210_object_fields_0(&final_rush_spring_player_platform_models_object_child_model, NULL, NULL)
};

NJS_POINT3 final_rush_spring_player_platform_models_01_vertex_attribute_0_points[6] = {
ASSET_phase_particle_and_chunk_data_materials_positions
};

NJS_VECTOR final_rush_spring_player_platform_models_01_vertex_attribute_1_vectors[6] = {
ASSET_phase_particle_and_chunk_data_materials_positions_02
};

NJS_TEX final_rush_spring_player_platform_models_01_vertex_attribute_2_texcoords[12] = {
ASSET_phase_particle_and_chunk_data_materials_texture
};

GJS_ARRAY final_rush_spring_player_platform_models_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_spring_player_platform_models_01_vertex_arrays.inc"
    { final_rush_spring_player_platform_models_01_vertex_arrays_fields_0(final_rush_spring_player_platform_models_01_vertex_attribute_0_points) },
    { final_rush_spring_player_platform_models_01_vertex_arrays_fields_1(final_rush_spring_player_platform_models_01_vertex_attribute_1_vectors) },
    { final_rush_spring_player_platform_models_01_vertex_arrays_fields_2(final_rush_spring_player_platform_models_01_vertex_attribute_2_texcoords) },
    { final_rush_spring_player_platform_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_spring_player_platform_models_01_opaque_mesh_sets_materials[10] = {
ASSET_phase_particle_and_chunk_data_materials_02
};

Uint8 final_rush_spring_player_platform_models_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_final_rush_spring_player_platform_models_01_opaque_mesh_sets_display_list
};

#include "assets/stg03D/spring_platform_model.inc"
#include "assets/stg30D/spring_player_platfor.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET final_rush_spring_player_platform_models_01_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_spring_player_platform_models_model;
extern GJS_OBJECT final_rush_spring_player_platform_models_object;
extern NJS_POINT3 final_rush_spring_player_platform_models_positions[86];
extern NJS_VECTOR final_rush_spring_player_platform_models_vectors[86];
extern NJS_TEX final_rush_spring_player_platform_models_uvs[252];
extern GJS_ARRAY final_rush_spring_player_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL final_rush_spring_player_platform_models_materials_01[10];
extern GJS_MATERIAL final_rush_spring_player_platform_models_materials_02[1];
extern GJS_MATERIAL final_rush_spring_player_platform_models_materials_03[1];
extern GJS_MATERIAL final_rush_spring_player_platform_models_materials_04[1];
extern GJS_OBJECT final_rush_spring_player_platform_models_object_child;
extern GJS_ARRAY final_rush_spring_player_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL final_rush_spring_player_platform_models_01_opaque_mesh_sets_materials[10];
extern Uint8 final_rush_spring_player_platform_models_01_opaque_mesh_sets_display_list[64];

GJS_MESHSET final_rush_spring_player_platform_models_01_opaque_mesh_sets[1] = {
#include "assets/stg30D/final/rush_spring_player_platform_models_01_opaque_mesh_sets.inc"
    { rush_spring_player_platform_models_01_opaque_mesh_sets_fields_0(final_rush_spring_player_platform_models_01_opaque_mesh_sets_materials, final_rush_spring_player_platform_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL final_rush_spring_player_platform_models_model = {
#include "assets/stg30D/final_rush_spring_player_platform_models_model.inc"
    final_rush_spring_player_platform_models_model_fields_0(final_rush_spring_player_platform_models_01_vertex_arrays, NULL, final_rush_spring_player_platform_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_spring_player_platform_models_object = {
#include "assets/stg30D/final_rush_spring_player_platform_models_object.inc"
    final_rush_spring_player_platform_models_object_fields_0(&final_rush_spring_player_platform_models_model, &final_rush_spring_player_platform_models_object_child, NULL)
};

NJS_POINT3 final_rush_spring_player_platform_models_positions[86] = {
ASSET_final_rush_spring_player_platform_models_positions
};

NJS_VECTOR final_rush_spring_player_platform_models_vectors[86] = {
ASSET_final_rush_spring_player_platform_models_vectors
};

NJS_TEX final_rush_spring_player_platform_models_uvs[252] = {
ASSET_final_rush_spring_player_platform_models_uvs
};

GJS_ARRAY final_rush_spring_player_platform_models_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_spring_player_platform_models_02_vertex_arrays.inc"
    { final_rush_spring_player_platform_models_02_vertex_arrays_fields_0(final_rush_spring_player_platform_models_positions) },
    { final_rush_spring_player_platform_models_02_vertex_arrays_fields_1(final_rush_spring_player_platform_models_vectors) },
    { final_rush_spring_player_platform_models_02_vertex_arrays_fields_2(final_rush_spring_player_platform_models_uvs) },
    { final_rush_spring_player_platform_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_spring_player_platform_models_materials_01[10] = {
ASSET_final_rush_spring_player_platform_models_materials_01
};

GJS_MATERIAL final_rush_spring_player_platform_models_materials_02[1] = {
ASSET_final_rush_spring_player_platform_models_materials_02
};

GJS_MATERIAL final_rush_spring_player_platform_models_materials_03[1] = {
ASSET_final_rush_spring_player_platform_models_materials_03
};

GJS_MATERIAL final_rush_spring_player_platform_models_materials_04[1] = {
ASSET_final_rush_spring_player_platform_models_materials_04
};

GJS_MATERIAL final_rush_spring_player_platform_models_materials_05[1] = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_5_materials
};

Uint8 final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_1_display_list
};

Uint8 final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_2_display_list
};

Uint8 final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_3_display_list
};

Uint8 final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_4_display_list
};

Uint8 final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_green_forest_spring_platform_models_geometry_meshes_3_5_display_list
};

GJS_MESHSET final_rush_spring_player_platform_models_02_opaque_mesh_sets[5] = {
#include "assets/stg30D/final/rush_spring_player_platform_models_02_opaque_mesh_sets.inc"
    { rush_spring_player_platform_models_02_opaque_mesh_sets_fields_0(final_rush_spring_player_platform_models_materials_01, final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list) },
    { rush_spring_player_platform_models_02_opaque_mesh_sets_fields_1(final_rush_spring_player_platform_models_materials_02, final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_01) },
    { rush_spring_player_platform_models_02_opaque_mesh_sets_fields_2(final_rush_spring_player_platform_models_materials_03, final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_02) },
    { rush_spring_player_platform_models_02_opaque_mesh_sets_fields_3(final_rush_spring_player_platform_models_materials_04, final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_03) },
    { rush_spring_player_platform_models_02_opaque_mesh_sets_fields_4(final_rush_spring_player_platform_models_materials_05, final_rush_spring_player_platform_models_02_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL final_rush_spring_player_platform_models_model_01 = {
#include "assets/stg30D/final_rush_spring_player_platform_models_model_01.inc"
    final_rush_spring_player_platform_models_model_01_fields_0(final_rush_spring_player_platform_models_02_vertex_arrays, NULL, final_rush_spring_player_platform_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg30D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&final_rush_spring_player_platform_models_model_01, &final_rush_spring_player_platform_models_object, NULL)
};

#include "samt/ninja/njbasic.h"

NJS_MATERIAL final_rush_spring_player_platform_models_03_materials[1] = {
ASSET_green_forest_spring_platform_models_ninja_materials
};

Sint16 final_rush_spring_player_platform_models_model_02_mesh_sets_polygon_indices[24] = {
ASSET_green_forest_spring_platform_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 final_rush_spring_player_platform_models_model_02_mesh_sets[1] = {
#include "assets/stg30D/final_rush_spring_player_platform_models_model_02_mesh_sets.inc"
    { final_rush_spring_player_platform_models_model_02_mesh_sets_fields_0(final_rush_spring_player_platform_models_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_spring_player_platform_models_03_positions[8] = {
ASSET_green_forest_spring_platform_models_model_points
};

NJS_VECTOR final_rush_spring_player_platform_models_03_normals[8] = {
ASSET_green_forest_spring_platform_models_model_normals
};

NJS_MODEL final_rush_spring_player_platform_models_model_02 = {
#include "assets/stg30D/final_rush_spring_player_platform_models_model_02.inc"
    final_rush_spring_player_platform_models_model_02_fields_0(final_rush_spring_player_platform_models_03_positions, final_rush_spring_player_platform_models_03_normals, (NJS_MESHSET*)&final_rush_spring_player_platform_models_model_02_mesh_sets, final_rush_spring_player_platform_models_03_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg30D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&final_rush_spring_player_platform_models_model_02, NULL, NULL)
};

extern NJS_TEXLIST spring_player_platform_texture_list;

Float spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

Float spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

Float spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

Float spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

Float spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

Float spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

Float spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

Float spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

Float spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

Float spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

Float spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

Float spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST* final_rush_spring_player_platform_models_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

#include "assets/stg30D/spring_player_platform.inc"

#include <common/spring_player_platform.h>

s32 spring_player_platform_signed_word_state;

#include <src/OBJECT/shared/assets/platform/launchers/spring_platform_render_records.inc>

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

#include "samt/core.h"

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;

f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;

#include "common/spring_player_platform.h"
// TODO: match executor stack/argument conversion and natural switch-table ownership.
// Set the travel limits and register the platform's moving collision model.

#include "common/spring_player_platform.h"
// TODO: match executor stack/argument conversion and natural switch-table ownership.
void ObjectUDReel(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(SPRING_PLATFORM_WORK));
    if (SPW(tp)) {
        f32 first;
        f32 second;
        f32 radius;
        NJS_OBJECT *object;
        u32 flags;
        if (spring_player_platform_signed_word_state) tp->disp = PlayerSpringPlatformDisplayBlinking;
        else {
            tp->disp = PlayerSpringPlatformDisplay;
            tp->disp_dely = ObjectUDReelDispDely;
        }
        tp->exec = ObjectUDReelExec;
        tp->dest = ObjectUDReelDest;
        first = twp->scl.x;
        second = twp->scl.y;
        if (second < first) {
            twp->scl.x = second;
            twp->scl.y = first;
        }
        else {
            twp->scl.x = first;
            twp->scl.y = second;
        }
        twp->smode = 0;
        SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
        SPW(tp)->velocity = 0.0f;
        twp->mode = 0;
        CCL_Init(tp, &spring_player_platform_collision_shapes, 1, 4);
        object = &SPW(tp)->object;
        *object = spring_player_platform_object_02;
        object->evalflags &= ~3u;
        object->ang.y = twp->ang.y;
        object->ang.x = object->ang.z = 0;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        flags = 1;
        radius = 5.0f + object->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
        if (!(twp->ang.x & 1)) {
            SPW(tp)->velocity = 0.0f;
            SPW(tp)->displacement = -(-20.0f * twp->scl.x);
            twp->smode = 3;
        }
        SPW(tp)->shadowHeight = -1000000.0f;
    }
}

void ObjectUDReelDest(task *tp)
{
    NJS_OBJECT *object = &SPW(tp)->object;
    if (object->model) LandRemoveMobileEntry(tp, &SPW(tp)->object);
    syFree(tp->mwp);
    tp->mwp = 0;
}
#define SPRING_HEIGHT(tp) (SPW(tp)->displacement>-7.0f ? 8.0f+SPW(tp)->displacement : 1.0f)
void ObjectUDReelExec(task *tp)
{
    Angle3 normal;
    NJS_VECTOR velocity;
    u8 afterVelocity[12]; // stack padding
    f32 shadow;
    f32 lowerError;
    f32 bouncedVelocity;
    NJS_VECTOR downPosition;
    u8 afterDown[4]; // stack padding
    s32 playerIndex;
    NJS_VECTOR upPosition;
    u8 afterUp[8]; // stack padding
    NJS_VECTOR riderPosition;
    u8 afterRider[24]; // stack padding
    taskwk *playerWork;
    Angle currentHeading;
    f32 heading;
    s32 headingDelta;
    taskwk *twp = tp->twp;
    if (!(twp->mode & 1) && CheckRangeOut(tp)) return;
    if (((s8)sa2GameState.controllerAndMenuBytes[4]) == 1) twp->mode &= ~3;
    if (-1000000.0f == SPW(tp)->shadowHeight && tp->work.l > 15) {
        shadow = GetShadowPos(twp->pos.x, twp->pos.y + (-3.5f - SPRING_HEIGHT(tp)), twp->pos.z, &normal);
        if (shadow != -1000000.0f) SPW(tp)->shadowHeight = shadow;
        tp->work.l = 0;
    } else tp->work.l = (s32)((u32)tp->work.l + 1u);
    if (twp->mode & 2) {
        twp->mode &= ~3;
        velocity.y = 1.1f + twp->scl.z;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, twp->ang.y);
        njRotateZ(0, (s32)((u32)twp->ang.z + 0x3400u));
        njCalcVector(0, &velocity, &velocity);
        njPopMatrixEx();
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.y = (s32)(0x8000u - (u32)twp->ang.y);
        SetVelocityP(SPRING_PLAYER(twp), velocity.x, velocity.y, velocity.z);
    }
    SPW(tp)->lift = -3.5f - SPRING_HEIGHT(tp);
    SPW(tp)->scale = SPRING_HEIGHT(tp) / 20.0f;
    switch (twp->smode) {
    case 2:
        if (twp->mode & 4) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            lowerError = SPW(tp)->displacement + (-20.0f * twp->scl.x);
            if (SPW(tp)->displacement < -5.0f) {
                bouncedVelocity = fabsf(SPW(tp)->velocity);
                SPW(tp)->velocity = bouncedVelocity;
                SPW(tp)->displacement = -5.0f;
            }
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * lowerError;
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * twp->scl.x);
                twp->smode = (signed char)((twp->ang.x & 1) ? 4 : 3);
                twp->mode &= ~4;
            }
        } else {
            SPW(tp)->velocity += -spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity < -spring_player_platform_max_vertical_speed) SPW(tp)->velocity = -spring_player_platform_max_vertical_speed;
            SPW(tp)->displacement += SPW(tp)->velocity;
            if (SPW(tp)->displacement < -(-20.0f * twp->scl.x)) twp->mode |= 4;
            downPosition = twp->pos;
            downPosition.y += -3.5f - SPRING_HEIGHT(tp);
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &downPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 3:
        SPW(tp)->velocity = 0.0f;
        SPW(tp)->displacement = -(-20.0f * twp->scl.x);
        if (twp->mode & 1) {
            SPW(tp)->velocity = 0.0f;
            twp->smode = 4;
        }
        break;
    case 4:
        if (twp->mode & 8) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * (SPW(tp)->displacement + (-20.0f * (1.0f + twp->scl.y)));
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
                twp->smode = 0;
                twp->mode &= ~8;
            }
        } else {
            SPW(tp)->displacement += SPW(tp)->velocity;
            SPW(tp)->velocity += spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity > spring_player_platform_max_vertical_speed) SPW(tp)->velocity = spring_player_platform_max_vertical_speed;
            if (SPW(tp)->displacement >= -(-20.0f * (1.0f + twp->scl.y))) twp->mode |= 8;
            upPosition = twp->pos;
            upPosition.y += -3.5f - SPRING_HEIGHT(tp);
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &upPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 1:
        SPW(tp)->displacement += SPW(tp)->velocity;
        SPW(tp)->velocity = SPW(tp)->velocity - 0.02f * (SPW(tp)->displacement + (-20.0f * (1.0f + twp->scl.y)));
        if (SPW(tp)->velocity < 0.0f) {
            SPW(tp)->velocity += -spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity < -spring_player_platform_max_vertical_speed) SPW(tp)->velocity = -spring_player_platform_max_vertical_speed;
            twp->smode = 2;
            twp->mode &= ~4;
        }
        break;
    case 0:
        if (twp->mode & 1) twp->smode = 1;
        break;
    }
    if (SPW(tp)->object.model) {
        if (EitherPlayerWithinSphere(&SPW(tp)->object.pos, 32.0f + SPW(tp)->object.model->r)) twp->flag |= 256;
        else twp->flag &= ~256;
    }
    if (!(twp->mode & 1)) {
        if ((twp->cwp->flag & 1) && twp->btimer > 60 && twp->cwp->hit_cwp->id == 0 && (playerIndex = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) >= 0) {
            twp->mode |= 1;
            twp->wtimer = (s16)playerIndex;
            SPW(tp)->velocity = 1.0f;
            SetInputP(SPRING_PLAYER(twp), 20, 75);
            SetPlayerRumble(SPRING_PLAYER(twp), 5, 11, 0);
        } else {
            twp->cwp->info->center.y = (-3.5f - SPRING_HEIGHT(tp)) - 1.0f;
            CCL_CalcRangeFromWork(twp->cwp);
            CCL_Entry(tp);
            if (twp->btimer <= 60) {
                twp->cwp->info->attr |= 16;
                twp->btimer++;
            }
            else twp->cwp->info->attr &= ~16;
        }
    } else {
        riderPosition = twp->pos;
        riderPosition.y += -3.5f - SPRING_HEIGHT(tp);
        switch (playerpwp[SPRING_PLAYER(twp)]->character) {
        case 0: riderPosition.y -= spring_player_platform_rider_y_offset_character_0;
            break;
        case 1: riderPosition.y -= spring_player_platform_rider_y_offset_character_1;
            break;
        case 4: riderPosition.y -= spring_player_platform_rider_y_offset_character_4;
            break;
        case 5: riderPosition.y -= spring_player_platform_rider_y_offset_character_5;
            break;
        case 7: riderPosition.y -= spring_player_platform_rider_y_offset_character_7;
            break;
        case 6: riderPosition.y -= spring_player_platform_rider_y_offset_character_6;
            break;
        case 8: riderPosition.y -= spring_player_platform_rider_y_offset_character_8;
            break;
        case 12: riderPosition.y -= spring_player_platform_rider_y_offset_character_12;
            break;
        case 15: riderPosition.y -= spring_player_platform_rider_y_offset_character_15;
            break;
        case 16: riderPosition.y -= spring_player_platform_rider_y_offset_character_16;
            break;
        case 14: riderPosition.y -= spring_player_platform_rider_y_offset_character_14;
            break;
        case 13: riderPosition.y -= spring_player_platform_rider_y_offset_character_13;
            break;
        default: riderPosition.y -= 16.5f;
            break;
        }
        riderPosition.x += 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.x - riderPosition.x);
        riderPosition.z += 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.z - riderPosition.z);
        headingDelta = (u16)(0x8000u - (u32)twp->ang.y - (u32)playertwp[SPRING_PLAYER(twp)]->ang.y);
        heading = (f32)(s16)headingDelta;
        heading *= 0.35f;
        SetPlayerPositionWithHistory(SPRING_PLAYER(twp), riderPosition.x, riderPosition.y, riderPosition.z);
        {
            playerWork = playertwp[SPRING_PLAYER(twp)];
            currentHeading = playerWork->ang.y;
            playerWork->ang.y = currentHeading + (s16)heading;
        }
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        twp->btimer = 0;
    }
}

void PlayerSpringPlatformDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&spring_player_platform_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    object = &spring_player_platform_object_01;
    OnControl3D(9216);
    gjDrawModel(object->model);
    OffControl3D(9216);
    object = object->child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void ObjectUDReelDispDely(task *tp)
{
    taskwk *twp = tp->twp;
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}

void PlayerSpringPlatformDisplayBlinking(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&spring_player_platform_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    OnControl3D(9216);
    ds_DrawModelClip(spring_player_platform_render_bindings[0].model);
    OffControl3D(9216);
    object = spring_player_platform_object_01.child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (sa2GameState.stageFrameCount % 46 < 23 || (twp->mode & 1)) ds_DrawModelClip(spring_player_platform_render_bindings[2].model);
    else gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}
