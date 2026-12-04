#include "assets/stg20D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char eggman_tails_sikake_17_64_label[13];
extern NJS_TEXNAME eggman_tails_vertex_models_texture_names[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 eggman_tails_vertex_models_points[152];
extern NJS_VECTOR eggman_tails_vertex_models_vectors[152];
extern NJS_TEX eggman_tails_vertex_models_textures[272];
extern GJS_ARRAY eggman_tails_vertex_models_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_vertex_models_geometry_materials_1[10];

char eggman_tails_sikake_17_64_label[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME eggman_tails_vertex_models_texture_names[1] = {
#include "assets/stg20D/eggman_tails_vertex_models_texture_names.inc"
    { eggman_tails_vertex_models_texture_names_fields_0(eggman_tails_sikake_17_64_label) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg20D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(eggman_tails_vertex_models_texture_names)
};

NJS_POINT3 eggman_tails_vertex_models_points[152] = {
ASSET_eggman_tails_vertex_models_points
};

NJS_VECTOR eggman_tails_vertex_models_vectors[152] = {
ASSET_eggman_tails_vertex_models_vectors
};

NJS_TEX eggman_tails_vertex_models_textures[272] = {
ASSET_eggman_tails_vertex_models_textures
};

GJS_ARRAY eggman_tails_vertex_models_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails_vertex_models_vertex_arrays.inc"
    { eggman_tails_vertex_models_vertex_arrays_fields_0(eggman_tails_vertex_models_points) },
    { eggman_tails_vertex_models_vertex_arrays_fields_1(eggman_tails_vertex_models_vectors) },
    { eggman_tails_vertex_models_vertex_arrays_fields_2(eggman_tails_vertex_models_textures) },
    { eggman_tails_vertex_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_vertex_models_geometry_materials_1[10] = {
ASSET_eggman_tails_vertex_models_geometry_materials_1
};

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include <common/fragment_collapse.h>







GJS_MATERIAL eggman_tails_vertex_models_geometry_materials_2[1] = {
ASSET_eggman_tails_vertex_models_geometry_materials_2
};
