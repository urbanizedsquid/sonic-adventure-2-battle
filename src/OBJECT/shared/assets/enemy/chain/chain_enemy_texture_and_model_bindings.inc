#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_VARIANT_STG35_CANNONS_CORE_EGGMAN)
#include "src/STAGE/stg35_cannons_core_eggman/assets/chain_enemy_model_and_texture_bindings.inc"
#endif

#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_VARIANT_STG34_CANNONS_CORE_SONIC)
#include "src/STAGE/stg34_cannons_core_sonic/assets/chain_enemy_model_and_texture_bindings.inc"
#endif

#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_COSMIC_WALL)
#include "src/STAGE/stg43_cosmic_wall/assets/chain_enemy_texture_and_model_stage_resources.inc"
#endif

#include "assets/stg30D/chain_enemy_texture_and_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 1044);

char final_rush_chain_enemy_texture_and_model_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";
char final_rush_chain_enemy_texture_and_model_chaos_texture_name[6] __attribute__((aligned(4))) = "chaos";
char final_rush_chain_enemy_texture_and_model_chaoseye_texture_name[9] __attribute__((aligned(4))) = "chaoseye";
char final_rush_chain_enemy_texture_and_model_p_shadow_texture_name[9] __attribute__((aligned(4))) = "p_shadow";
char final_rush_chain_enemy_texture_and_model_wwa_001_texture_name[8] __attribute__((aligned(4))) = "wwA_001";
char final_rush_chain_enemy_texture_and_model_wwa_003_texture_name[8] __attribute__((aligned(4))) = "wwA_003";
char final_rush_chain_enemy_texture_and_model_wwa_005_texture_name[8] __attribute__((aligned(4))) = "wwA_005";
char final_rush_chain_enemy_texture_and_model_wwa_007_texture_name[8] __attribute__((aligned(4))) = "wwA_007";
char final_rush_chain_enemy_texture_and_model_wwa_009_texture_name[8] __attribute__((aligned(4))) = "wwA_009";
char final_rush_chain_enemy_texture_and_model_wwa_011_texture_name[8] __attribute__((aligned(4))) = "wwA_011";
char final_rush_chain_enemy_texture_and_model_wwa_013_texture_name[8] __attribute__((aligned(4))) = "wwA_013";

NJS_TEXNAME final_rush_chain_enemy_texture_and_model_texture_names[11] = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_texture_names.inc"
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_0(final_rush_chain_enemy_texture_and_model_enemy5_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_1(final_rush_chain_enemy_texture_and_model_chaos_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_2(final_rush_chain_enemy_texture_and_model_chaoseye_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_3(final_rush_chain_enemy_texture_and_model_p_shadow_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_4(final_rush_chain_enemy_texture_and_model_wwa_001_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_5(final_rush_chain_enemy_texture_and_model_wwa_003_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_6(final_rush_chain_enemy_texture_and_model_wwa_005_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_7(final_rush_chain_enemy_texture_and_model_wwa_007_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_8(final_rush_chain_enemy_texture_and_model_wwa_009_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_9(final_rush_chain_enemy_texture_and_model_wwa_011_texture_name) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_10(final_rush_chain_enemy_texture_and_model_wwa_013_texture_name) },
};

NJS_TEXLIST chain_enemy_texture_list_01 = {
#include "assets/stg30D/chain_enemy_texture_list_01.inc"
    chain_enemy_texture_list_01_fields_0(final_rush_chain_enemy_texture_and_model_texture_names)
};

extern Sint16 final_rush_chain_enemy_texture_and_model_polygons[440];

Sint16 final_rush_chain_enemy_texture_and_model_polygons[440] = {
ASSET_final_rush_chain_enemy_texture_and_model_polygons
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList43 final_rush_chain_enemy_texture_and_model_vertices = {
ASSET_final_rush_chain_enemy_texture_and_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_texture_and_model_model = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_model.inc"
    final_rush_chain_enemy_texture_and_model_model_fields_0((Sint32*)&final_rush_chain_enemy_texture_and_model_vertices, final_rush_chain_enemy_texture_and_model_polygons)
};

NJS_CNK_OBJECT final_rush_chain_enemy_texture_and_model_object = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_object.inc"
    final_rush_chain_enemy_texture_and_model_object_fields_0(&final_rush_chain_enemy_texture_and_model_model, 0, 0)
};

#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_COSMIC_WALL)
#define CHAIN_ENEMY_TEXTURE_AND_MODEL_BOUND_RUNTIME
#include "src/STAGE/stg43_cosmic_wall/assets/chain_enemy_texture_and_model_stage_resources.inc"
#undef CHAIN_ENEMY_TEXTURE_AND_MODEL_BOUND_RUNTIME
#endif

#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_VARIANT_STG35_CANNONS_CORE_EGGMAN)
#include "src/STAGE/stg35_cannons_core_eggman/assets/chain_enemy_weighted_models_and_motions.inc"
#endif

#if defined(CHAIN_ENEMY_TEXTURE_AND_MODEL_VARIANT_STG34_CANNONS_CORE_SONIC)
#include "src/STAGE/stg34_cannons_core_sonic/assets/chain_enemy_weighted_models_and_motions.inc"
#endif
