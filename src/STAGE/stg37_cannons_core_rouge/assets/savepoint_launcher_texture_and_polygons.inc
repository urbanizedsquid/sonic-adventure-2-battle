#if defined(SAVEPOINT_AND_HINT_STATE_VARIANT_STG37_CANNONS_CORE_ROUGE)
#include "assets/stg37D/savepoint_and_hint_state.inc"

#include "OBJECT/chunk_geometry.h"

char cannons_core_rouge_launcher_texture_mesh_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char cannons_core_rouge_launcher_texture_mesh_sikake_02_128_name[14] = {
ASSET_cannons_core_rouge_launcher_texture_mesh_sikake_02_128_name
};

char cannons_core_rouge_launcher_texture_mesh_sikake_03_64_name[13] = {
ASSET_cannons_core_rouge_launcher_texture_mesh_sikake_03_64_name
};

NJS_TEXNAME cannons_core_rouge_launcher_texture_mesh_texture_names[3] = {
#include "assets/stg37D/cannons_core_rouge_launcher_texture_mesh_texture_names.inc"
    { cannons_core_rouge_launcher_texture_mesh_texture_names_fields_0(cannons_core_rouge_launcher_texture_mesh_sikake_01_128_name) },
    { cannons_core_rouge_launcher_texture_mesh_texture_names_fields_1(cannons_core_rouge_launcher_texture_mesh_sikake_02_128_name) },
    { cannons_core_rouge_launcher_texture_mesh_texture_names_fields_2(cannons_core_rouge_launcher_texture_mesh_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg37D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(cannons_core_rouge_launcher_texture_mesh_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
#endif
