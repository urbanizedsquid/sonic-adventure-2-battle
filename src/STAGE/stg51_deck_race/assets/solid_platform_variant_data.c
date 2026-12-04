#include "assets/stg51D/solid_platform_variant_data.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2





char short_deck_2p_solid_platform_variant_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char short_deck_2p_solid_platform_variant_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char short_deck_2p_solid_platform_variant_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 short_deck_2p_solid_platform_variant_positions[16] = {
ASSET_short_deck_2p_solid_platform_variant_positions
};

NJS_VECTOR short_deck_2p_solid_platform_variant_vectors[16] = {
ASSET_short_deck_2p_solid_platform_variant_vectors
};

NJS_TEX short_deck_2p_solid_platform_variant_uvs[40] = {
ASSET_short_deck_2p_solid_platform_variant_uvs
};

GJS_ARRAY short_deck_2p_solid_platform_variant_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_solid_platform_variant_vertex_arrays.inc"
    { short_deck_2p_solid_platform_variant_vertex_arrays_fields_0(short_deck_2p_solid_platform_variant_positions) },
    { short_deck_2p_solid_platform_variant_vertex_arrays_fields_1(short_deck_2p_solid_platform_variant_vectors) },
    { short_deck_2p_solid_platform_variant_vertex_arrays_fields_2(short_deck_2p_solid_platform_variant_uvs) },
    { short_deck_2p_solid_platform_variant_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_solid_platform_variant_materials_01[10] = {
ASSET_short_deck_2p_solid_platform_variant_materials_01
};

GJS_MATERIAL short_deck_2p_solid_platform_variant_materials_02[1] = {
ASSET_short_deck_2p_solid_platform_variant_materials_02
};

GJS_MATERIAL short_deck_2p_solid_platform_variant_materials_03[1] = {
ASSET_short_deck_2p_solid_platform_variant_materials_03
};

Uint8 short_deck_2p_solid_platform_variant_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_solid_platform_variant_mesh_sets_display_list
};

Uint8 short_deck_2p_solid_platform_variant_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_solid_platform_variant_mesh_sets_display_list_01
};

Uint8 short_deck_2p_solid_platform_variant_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_solid_platform_variant_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_solid_platform_variant_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_solid_platform_variant_mesh_sets.inc"
    { short_deck_2p_solid_platform_variant_mesh_sets_fields_0(short_deck_2p_solid_platform_variant_materials_01, short_deck_2p_solid_platform_variant_mesh_sets_display_list) },
    { short_deck_2p_solid_platform_variant_mesh_sets_fields_1(short_deck_2p_solid_platform_variant_materials_02, short_deck_2p_solid_platform_variant_mesh_sets_display_list_01) },
    { short_deck_2p_solid_platform_variant_mesh_sets_fields_2(short_deck_2p_solid_platform_variant_materials_03, short_deck_2p_solid_platform_variant_mesh_sets_display_list_02) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg51D/KDasibaModel.inc"
    KDasibaModel_fields_0(short_deck_2p_solid_platform_variant_vertex_arrays, NULL, short_deck_2p_solid_platform_variant_mesh_sets, NULL)
};

NJS_TEXNAME short_deck_2p_solid_platform_variant_texture_names[3] = {
#include "assets/stg51D/short_deck_2p_solid_platform_variant_texture_names.inc"
    { short_deck_2p_solid_platform_variant_texture_names_fields_0(short_deck_2p_solid_platform_variant_sikake_22_64_name) },
    { short_deck_2p_solid_platform_variant_texture_names_fields_1(short_deck_2p_solid_platform_variant_sikake_31_128_name) },
    { short_deck_2p_solid_platform_variant_texture_names_fields_2(short_deck_2p_solid_platform_variant_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg51D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(short_deck_2p_solid_platform_variant_texture_names)
};
