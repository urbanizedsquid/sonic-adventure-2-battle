#include "assets/stg48D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char hidden_base_2p_vertex_models_sikake_17_64_name[13];
extern NJS_TEXNAME hidden_base_2p_vertex_models_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 hidden_base_2p_vertex_models_positions[152];
extern NJS_VECTOR hidden_base_2p_vertex_models_normals_01[152];
extern NJS_TEX hidden_base_2p_vertex_models_uvs_02[272];
extern GJS_ARRAY hidden_base_2p_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_fragment_collapse_ginja_models_mesh_materials[10];

char hidden_base_2p_vertex_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME hidden_base_2p_vertex_models_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_vertex_models_texture_names.inc"
    { hidden_base_2p_vertex_models_texture_names_fields_0(hidden_base_2p_vertex_models_sikake_17_64_name) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg48D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(hidden_base_2p_vertex_models_texture_names)
};

NJS_POINT3 hidden_base_2p_vertex_models_positions[152] = {
ASSET_hidden_base_2p_vertex_models_positions
};

NJS_VECTOR hidden_base_2p_vertex_models_normals_01[152] = {
ASSET_hidden_base_2p_vertex_models_normals_01
};

NJS_TEX hidden_base_2p_vertex_models_uvs_02[272] = {
ASSET_hidden_base_2p_vertex_models_uvs_02
};

GJS_ARRAY hidden_base_2p_vertex_models_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_vertex_models_vertex_arrays.inc"
    { hidden_base_2p_vertex_models_vertex_arrays_fields_0(hidden_base_2p_vertex_models_positions) },
    { hidden_base_2p_vertex_models_vertex_arrays_fields_1(hidden_base_2p_vertex_models_normals_01) },
    { hidden_base_2p_vertex_models_vertex_arrays_fields_2(hidden_base_2p_vertex_models_uvs_02) },
    { hidden_base_2p_vertex_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_fragment_collapse_ginja_models_mesh_materials[10] = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_mesh_materials
};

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







GJS_MATERIAL hidden_base_2p_fragment_collapse_ginja_models_mesh_materials_01[1] = {
ASSET_hidden_base_2p_fragment_collapse_ginja_models_mesh_materials_01
};
