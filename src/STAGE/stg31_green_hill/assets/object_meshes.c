#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#define shared_object_meshes_sikake_17_64_texture_name short_deck_2p_object_meshes_sikake_17_64_name
#define shared_object_meshes_texture_names_copy short_deck_2p_object_meshes_texture_names
#define shared_object_meshes_points_copy short_deck_2p_object_meshes_positions
#define shared_object_meshes_vectors_copy short_deck_2p_object_meshes_vectors
#define shared_object_meshes_texcoords_copy short_deck_2p_object_meshes_uvs
#define shared_object_meshes_vertex_arrays_copy short_deck_2p_object_meshes_vertex_arrays
#define shared_object_meshes_ginja_materials_copy short_deck_2p_fragment_collapse_mesh_materials
#define shared_object_meshes_texture_names_copy_fields_0 short_deck_2p_object_meshes_texture_names_fields_0
#define ASSET_shared_object_meshes_points_copy ASSET_short_deck_2p_object_meshes_positions
#define ASSET_shared_object_meshes_vectors_copy ASSET_short_deck_2p_object_meshes_vectors
#define ASSET_shared_object_meshes_texcoords_copy ASSET_short_deck_2p_object_meshes_uvs
#define shared_object_meshes_vertex_arrays_copy_fields_0 short_deck_2p_object_meshes_vertex_arrays_fields_0
#define shared_object_meshes_vertex_arrays_copy_fields_1 short_deck_2p_object_meshes_vertex_arrays_fields_1
#define shared_object_meshes_vertex_arrays_copy_fields_2 short_deck_2p_object_meshes_vertex_arrays_fields_2
#define shared_object_meshes_vertex_arrays_copy_fields_3 short_deck_2p_object_meshes_vertex_arrays_fields_3
#define ASSET_shared_object_meshes_ginja_materials_copy ASSET_short_deck_2p_fragment_collapse_mesh_materials
#define green_hill_object_meshes_materials short_deck_2p_fragment_collapse_mesh_materials_01
#define ASSET_green_hill_object_meshes_materials ASSET_short_deck_2p_fragment_collapse_mesh_materials_01
#endif

#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#include "assets/stg51D/object_meshes.inc"
#else
#include "assets/stg31D/object_meshes.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char shared_object_meshes_sikake_17_64_texture_name[13];
extern NJS_TEXNAME shared_object_meshes_texture_names_copy[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 shared_object_meshes_points_copy[152];
extern NJS_VECTOR shared_object_meshes_vectors_copy[152];
extern NJS_TEX shared_object_meshes_texcoords_copy[272];
extern GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10];

char shared_object_meshes_sikake_17_64_texture_name[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME shared_object_meshes_texture_names_copy[1] = {
#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#include "assets/stg51D/short_deck_2p_object_meshes_texture_names.inc"
#else
#include "assets/stg31D/shared_object_meshes_texture_names_copy.inc"
#endif
    { shared_object_meshes_texture_names_copy_fields_0(shared_object_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#include "assets/stg51D/FragmentCollapseTextures.inc"
#else
#include "assets/stg31D/FragmentCollapseTextures.inc"
#endif
    FragmentCollapseTextures_fields_0(shared_object_meshes_texture_names_copy)
};

NJS_POINT3 shared_object_meshes_points_copy[152] = {
ASSET_shared_object_meshes_points_copy
};

NJS_VECTOR shared_object_meshes_vectors_copy[152] = {
ASSET_shared_object_meshes_vectors_copy
};

NJS_TEX shared_object_meshes_texcoords_copy[272] = {
ASSET_shared_object_meshes_texcoords_copy
};

GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4] = {
#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#include "assets/stg51D/short_deck_2p_object_meshes_vertex_arrays.inc"
#else
#include "assets/stg31D/shared_object_meshes_vertex_arrays_copy.inc"
#endif
    { shared_object_meshes_vertex_arrays_copy_fields_0(shared_object_meshes_points_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_1(shared_object_meshes_vectors_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_2(shared_object_meshes_texcoords_copy) },
    { shared_object_meshes_vertex_arrays_copy_fields_3(NULL) },
};

GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10] = {
ASSET_shared_object_meshes_ginja_materials_copy
};

#if defined(STAGE_STG51_DECK_RACE_OBJECT_MESHES_VARIANT)
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#else

#endif
GJS_MATERIAL green_hill_object_meshes_materials[1] = {
ASSET_green_hill_object_meshes_materials
};
