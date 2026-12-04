#include "assets/stg22D/f006_names_and_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

char emerald_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char emerald_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
