#include "assets/stg57D/kdasiba_model_and_tex.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char dry_lagoon_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char dry_lagoon_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char dry_lagoon_sikake_32_64_label[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 dry_lagoon_kdasiba_model_and_textures_points[16] = {
ASSET_shared_sikake_31_32_models_points
};

NJS_VECTOR dry_lagoon_kdasiba_model_and_textures_vectors[16] = {
ASSET_shared_sikake_31_32_models_vectors
};

NJS_TEX dry_lagoon_kdasiba_model_and_textures[40] = {
ASSET_shared_sikake_31_32_models_texture_coords
};

GJS_ARRAY dry_lagoon_kdasiba_model_and_textures_vertex_arrays[4] = {
#include "assets/stg18D/dry_lagoon_kdasiba_model_and_textures_vertex_arrays.inc"
    { dry_lagoon_kdasiba_model_and_textures_vertex_arrays_fields_0(dry_lagoon_kdasiba_model_and_textures_points) },
    { dry_lagoon_kdasiba_model_and_textures_vertex_arrays_fields_1(dry_lagoon_kdasiba_model_and_textures_vectors) },
    { dry_lagoon_kdasiba_model_and_textures_vertex_arrays_fields_2(dry_lagoon_kdasiba_model_and_textures) },
    { dry_lagoon_kdasiba_model_and_textures_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_kdasiba_model_and_textures_geometry_materials_1[10] = {
ASSET_shared_sikake_31_32_models_ginja_materials_1
};

GJS_MATERIAL dry_lagoon_kdasiba_model_and_textures_geometry_materials_2[1] = {
ASSET_shared_sikake_31_32_models_ginja_materials_2
};

GJS_MATERIAL dry_lagoon_kdasiba_model_and_textures_geometry_materials_3[1] = {
ASSET_shared_sikake_31_32_models_ginja_materials
};

Uint8 dry_lagoon_kdasiba_model_and_textures_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_1
};

Uint8 dry_lagoon_kdasiba_model_and_textures_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_2
};

Uint8 dry_lagoon_kdasiba_model_and_textures_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_3
};

GJS_MESHSET dry_lagoon_kdasiba_model_and_textures_geometry_meshes[3] = {
#include "assets/stg18D/dry_lagoon_kdasiba_model_and_textures_geometry_meshes.inc"
    { dry_lagoon_kdasiba_model_and_textures_geometry_meshes_fields_0(dry_lagoon_kdasiba_model_and_textures_geometry_materials_1, dry_lagoon_kdasiba_model_and_textures_geometry_meshes_1_display_list) },
    { dry_lagoon_kdasiba_model_and_textures_geometry_meshes_fields_1(dry_lagoon_kdasiba_model_and_textures_geometry_materials_2, dry_lagoon_kdasiba_model_and_textures_geometry_meshes_2_display_list) },
    { dry_lagoon_kdasiba_model_and_textures_geometry_meshes_fields_2(dry_lagoon_kdasiba_model_and_textures_geometry_materials_3, dry_lagoon_kdasiba_model_and_textures_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg18D/KDasibaModel.inc"
    KDasibaModel_fields_0(dry_lagoon_kdasiba_model_and_textures_vertex_arrays, NULL, dry_lagoon_kdasiba_model_and_textures_geometry_meshes, NULL)
};

NJS_TEXNAME dry_lagoon_kdasiba_model_and_textures_texture_names[3] = {
#include "assets/stg18D/dry_lagoon_kdasiba_model_and_textures_texture_names.inc"
    { dry_lagoon_kdasiba_model_and_textures_texture_names_fields_0(dry_lagoon_sikake_22_64_label_1) },
    { dry_lagoon_kdasiba_model_and_textures_texture_names_fields_1(dry_lagoon_sikake_31_128_label_1) },
    { dry_lagoon_kdasiba_model_and_textures_texture_names_fields_2(dry_lagoon_sikake_32_64_label) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg18D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(dry_lagoon_kdasiba_model_and_textures_texture_names)
};

#include "assets/stg18D/kdasiba_models.inc"

#include "assets/stg25D/kdasiba_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(NJS_MESHSET_GC24, 24);

size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_22_64_texture_name_01[13];
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_31_128_texture_name_01[14];
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_32_64_name[13];
extern NJS_POINT3 mad_space_2p_sikake_fixture_and_solid_models_positions[16];
extern NJS_VECTOR mad_space_2p_sikake_fixture_and_solid_models_normals_01[16];
extern NJS_TEX mad_space_2p_sikake_fixture_and_solid_models_uvs_02[40];
extern GJS_ARRAY mad_space_2p_sikake_fixture_and_solid_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials_02[1];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list[64];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list_01[64];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list_02[96];
extern GJS_MESHSET mad_space_2p_sikake_fixture_and_solid_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME mad_space_2p_sikake_fixture_and_solid_models_texture_names_01[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 shared_kdasiba_models_signed_halfwords[154];
extern CnkNormalStream16 KDasibaChunkModel_vertices;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL shared_sikake_fixture_and_solid_models_ninja_materials_copy[1];
extern Sint16 shared_sikake_fixture_and_solid_models_indices_copy[50];
extern NJS_MESHSET_GC24 shared_sikake_fixture_and_solid_models_mesh_sets_copy[1];
extern NJS_POINT3 shared_sikake_fixture_and_solid_models_points_copy[16];
extern NJS_VECTOR shared_sikake_fixture_and_solid_models_vectors_copy[16];
extern NJS_MODEL shared_sikake_fixture_and_solid_models_ninja_models_copy;
extern NJS_OBJECT KDasibaCollision;

/* string. */
Sint16 shared_kdasiba_models_signed_halfwords[154] = {
ASSET_shared_kdasiba_models_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream16 KDasibaChunkModel_vertices = {
ASSET_lbl_50_data_41CF4
};

/* model. */
NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg16D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&KDasibaChunkModel_vertices, shared_kdasiba_models_signed_halfwords)
};

/* basic_material. */
NJS_MATERIAL shared_sikake_fixture_and_solid_models_ninja_materials_copy[1] = {
ASSET_shared_sikake_fixture_and_solid_models_ninja_materials_copy
};

/* basic_indices. */
Sint16 shared_sikake_fixture_and_solid_models_indices_copy[50] = {
ASSET_shared_sikake_fixture_and_solid_models_indices_copy
};

/* basic_meshset. */
NJS_MESHSET_GC24 shared_sikake_fixture_and_solid_models_mesh_sets_copy[1] = {
#include "assets/stg16D/shared_sikake_fixture_and_solid_models_mesh_sets_copy.inc"
    { shared_sikake_fixture_and_solid_models_mesh_sets_copy_fields_0(shared_sikake_fixture_and_solid_models_indices_copy, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 shared_sikake_fixture_and_solid_models_points_copy[16] = {
ASSET_shared_sikake_fixture_and_solid_models_points_copy
};

/* normals. */
NJS_VECTOR shared_sikake_fixture_and_solid_models_vectors_copy[16] = {
ASSET_shared_sikake_fixture_and_solid_models_vectors_copy
};

/* model. */
NJS_MODEL shared_sikake_fixture_and_solid_models_ninja_models_copy = {
#include "assets/stg16D/shared_sikake_fixture_and_solid_models_ninja_models_copy.inc"
    shared_sikake_fixture_and_solid_models_ninja_models_copy_fields_0(shared_sikake_fixture_and_solid_models_points_copy, shared_sikake_fixture_and_solid_models_vectors_copy, (NJS_MESHSET*)&shared_sikake_fixture_and_solid_models_mesh_sets_copy, shared_sikake_fixture_and_solid_models_ninja_materials_copy)
};

/* object. */
NJS_OBJECT KDasibaCollision = {
#include "assets/stg16D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&shared_sikake_fixture_and_solid_models_ninja_models_copy, NULL, NULL)
};


extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *dry_lagoon_kdasiba_models_texture_lists[3] = {
#include "assets/stg18D/dry_lagoon_kdasiba_models_texture_lists.inc"
    dry_lagoon_kdasiba_models_texture_lists_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
