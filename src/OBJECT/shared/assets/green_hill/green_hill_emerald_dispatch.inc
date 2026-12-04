#include "assets/stg31D/emerald_dispatch.inc"

/* Green Hill extends the shared dispatch bank with its pickup defaults. */
#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_style_and_dispatch.inc"

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

char emerald_characters_01[] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[] __attribute__((aligned(4))) = "<- ANGLE Z";
char emerald_characters_03[] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_characters_06[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_cen_5_3f_5_3f_5_3f_name[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
