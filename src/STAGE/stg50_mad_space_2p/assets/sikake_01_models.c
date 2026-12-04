#include "assets/stg50D/sikake_01_models_part_02.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_01_models.inc"
#include "common/pressure_point_registry.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

u32 security_hall_launcher_attachment_geometry_unsigned_words_1_12 =
ASSET_lbl_50_data_73C68
;
u32 security_hall_launcher_attachment_geometry_unsigned_words_2_12 =
ASSET_lbl_50_data_73C6C
;
u32 security_hall_launcher_attachment_geometry_unsigned_words_3_12 =
ASSET_lbl_50_data_73C70
;

CCL_INFO mad_space_2p_sikake_01_models_collision_shapes[2] = {
    { 0, 1, 112, 0, 0, { 0.0f, 5.0f, 0.0f }, 10.2f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0, { 0.0f, 4.5f, 0.0f }, 2.6f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char mad_space_2p_sikake_01_models_sikake_02_128_name[14] __attribute__((aligned(16))) = "sikake_02_128";
char mad_space_2p_sikake_01_models_sikake_03_64_name[13] __attribute__((aligned(16))) = "sikake_03_64";
char mad_space_2p_sikake_01_models_sikake_06_64_name[13] __attribute__((aligned(16))) = "sikake_06_64";
char mad_space_2p_sikake_01_models_sikake_11_64_name[13] __attribute__((aligned(16))) = "sikake_11_64";
