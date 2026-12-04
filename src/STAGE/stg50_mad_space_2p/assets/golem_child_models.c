#include "assets/stg55D/golem_child_models.inc"

#include "src/OBJECT/shared/assets/enemy/boss/big_bogy_golem_models.inc"

NJS_VECTOR mad_space_2p_golem_child_models_vectors[9] = {
ASSET_lost_colony_2p_golem_child_runtime_models_vectors
};

Angle mad_space_2p_golem_child_models_angles[9] = {
ASSET_lost_colony_2p_golem_child_runtime_models_angles
};

char golem_child_e_namitex_name[10] __attribute__((aligned(4))) = "E_NAMITEX";

char golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

NJS_POINT3 golem_child_points[3] = {
ASSET_golem_child_points
};

#include "assets/stg50D/golem_child_models.inc"

#include "src/STAGE/shared/assets/enemy/golem_child/bounded_golem_child_models.inc"

NJS_VECTOR AkahigeChildSpawnPositions[6] = {
ASSET_mad_space_2p_bounded_golem_child_models_vectors
};

Angle AkahigeChildSpawnAngles[6] = {
ASSET_mad_space_2p_bounded_golem_child_models_angles
};

char bounded_golem_child_e_akahigetex_name[13] __attribute__((aligned(4))) = "E_AKAHIGETEX";

char bounded_golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
