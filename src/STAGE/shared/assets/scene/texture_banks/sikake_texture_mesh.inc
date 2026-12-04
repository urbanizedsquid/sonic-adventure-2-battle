#if defined(SIKAKE_TEXTURE_MESH_VARIANT_STG07_AQUATIC_MINE)
#define metal_harbor_2p_sikake_texture_mesh_sikake_01_128_name aquatic_mine_sikake_01_128_label_5
#define metal_harbor_2p_sikake_texture_mesh_sikake_02_128_name green_forest_sikake_02_128_texture_name
#define metal_harbor_2p_sikake_texture_mesh_sikake_03_64_name green_forest_sikake_03_64_texture_name
#define metal_harbor_2p_sikake_texture_mesh_texture_names aquatic_mine_2p_sikake_texture_mesh_texture_names
#define shared_sikake_01_texture_mesh_signed_halfwords aquatic_mine_chunk_models_chunk_object_1_model_polygon_list
#endif

#if defined(SIKAKE_TEXTURE_MESH_IRON_GATE_2P)
#include "src/STAGE/stg58_iron_gate_2p/assets/sikake_texture_mesh_stage_resources.inc"
#endif

#include "assets/stg57D/sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"

char metal_harbor_2p_sikake_texture_mesh_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char metal_harbor_2p_sikake_texture_mesh_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_2p_sikake_texture_mesh_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME metal_harbor_2p_sikake_texture_mesh_texture_names[3] = {
#include "assets/stg57D/metal_harbor_2p_sikake_texture_mesh_texture_names.inc"
    { metal_harbor_2p_sikake_texture_mesh_texture_names_fields_0(metal_harbor_2p_sikake_texture_mesh_sikake_01_128_name) },
    { metal_harbor_2p_sikake_texture_mesh_texture_names_fields_1(metal_harbor_2p_sikake_texture_mesh_sikake_02_128_name) },
    { metal_harbor_2p_sikake_texture_mesh_texture_names_fields_2(metal_harbor_2p_sikake_texture_mesh_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg57D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(metal_harbor_2p_sikake_texture_mesh_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};

#if defined(SIKAKE_TEXTURE_MESH_IRON_GATE_2P)
#define SIKAKE_TEXTURE_MESH_BOUND_RUNTIME
#include "src/STAGE/stg58_iron_gate_2p/assets/sikake_texture_mesh_stage_resources.inc"
#undef SIKAKE_TEXTURE_MESH_BOUND_RUNTIME
#endif

#if defined(SIKAKE_TEXTURE_MESH_VARIANT_STG07_AQUATIC_MINE)
#include "src/STAGE/stg07_aquatic_mine/assets/sikake_texture_mesh.inc"
#endif
