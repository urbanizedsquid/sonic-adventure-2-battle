#include "assets/stg12D/kdasiba_models.inc"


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
#ifndef __cdecl
#define __cdecl
#endif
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


extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *weapons_bed_kdasiba_models_texture_lists[3] = {
#include "assets/stg12D/weapons_bed_kdasiba_models_texture_lists.inc"
    weapons_bed_kdasiba_models_texture_lists_fields_0(&KDasibaTextures, &RingGroupTextures),
};
f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;
