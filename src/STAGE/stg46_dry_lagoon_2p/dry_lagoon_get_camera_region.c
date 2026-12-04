/** Dry Lagoon splitscreen regions used to pick the water height and draw the right view of the lagoon. */
#include <samt/sonic/camera_position_work.h>

typedef NJS_POINT3 Vec3;
extern const camposwk *pCameraLocations[];
typedef struct Global {
    char prefix[160];
    int mask0;
    int mask1;
}
Global;
extern Global sa2GameState;
extern int CurrentCameraNumber;
extern const float DryLagoon2pSceneFloatConstant_02;
extern const float dry_lagoon_2p_camera_region_400000_upper_x;
extern const float dry_lagoon_2p_camera_region_400000_upper_z;
extern const float dry_lagoon_2p_camera_region_400000_height_test_z;
extern const float dry_lagoon_2p_camera_region_400000_upper_y;
extern const float stg46_stg46_d_13_float_constant_one_eighty_10;
extern const float drylagoon_2p_dry_lagoon_get_camera_region_float_value;
extern const float dry_lagoon_2p_mobile_actor_cutoff_distance;
extern const float dry_lagoon_2p_mobile_actor_far_band_distance;
extern const float dry_lagoon_2p_mobile_actor_middle_band_distance;
extern const float stg46_stg46_d_13_float_constant_three_15;
extern const float stg46_stg46_d_13_float_constant_negative_one_16;
extern const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_2;
extern const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_3;
extern const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_4;
extern float fabsf(float);
extern float tanf(float);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslateEx(const Vec3 *);
extern void njRotateX(void *, int);
extern void njCalcPoint(void *, const Vec3 *, Vec3 *);
const float DryLagoon2pSceneFloatValues_07[1] = {
    0
}, dry_lagoon_2p_camera_low_region_y_threshold[1] = {
    120
};
static const float DryLagoon2pSceneFloatConstant_01 = 460;
static const float dry_lagoon_2p_camera_far_region_x_threshold = 610;
static const float dry_lagoon_2p_camera_west_region_x_threshold = -250;
static const float dry_lagoon_2p_camera_east_region_x_threshold = 750;
int DryLagoonGetCameraRegion(int player) {
    Vec3 p = pCameraLocations[player]->pos;
    if (p.z < DryLagoon2pSceneFloatConstant_01) {
        if (p.x > dry_lagoon_2p_camera_far_region_x_threshold) return 0x100000;
        return 2;
    }
    if (p.x < dry_lagoon_2p_camera_west_region_x_threshold) return 0x800;
    if (p.x > dry_lagoon_2p_camera_east_region_x_threshold) return 0x1000;
    if ((p.x < 137.0f && p.z < DryLagoon2pSceneFloatConstant_02) || p.y < dry_lagoon_2p_camera_low_region_y_threshold[0]) return 0x200000;
    if (137.0f < p.x && p.x < dry_lagoon_2p_camera_region_400000_upper_x && p.z < dry_lagoon_2p_camera_region_400000_upper_z && (p.z < dry_lagoon_2p_camera_region_400000_height_test_z || (dry_lagoon_2p_camera_region_400000_height_test_z <= p.z && p.y < dry_lagoon_2p_camera_region_400000_upper_y))) return 0x400000;
    return 0x400;
}

void DryLagoonUpdateRegionMask(int player) {
    int *mask;
    if (player == 0) mask = &sa2GameState.mask0;
    else if (player == 1) mask = &sa2GameState.mask1;
    switch (DryLagoonGetCameraRegion(player)) {
    case 2: *mask = 2;
        break;
    case 0x2000: *mask = 0x2000;
        break;
    case 0x800: *mask = 0x800;
        break;
    case 0x1000: *mask = 0x1000;
        break;
    case 0x100000: *mask = 0x100000;
        break;
    case 0x200000: *mask = 0x200000;
        break;
    case 0x400000: *mask = 0x400000;
        break;
    case 0x400: *mask = 0x400;
        break;
    }
}

float DryLagoonGetWaterHeight(int player) {
    switch (DryLagoonGetCameraRegion(player)) {
    case 2: case 0x100000: return DryLagoon2pSceneFloatValues_07[0];
    case 0x2000: case 0x200000: case 0x400000: case 0x400: return stg46_stg46_d_13_float_constant_one_eighty_10;
    case 0x1000: default: return drylagoon_2p_dry_lagoon_get_camera_region_float_value;
    }
}

unsigned int ScaledActorMobileFlags(float distance) {
    if (distance > dry_lagoon_2p_mobile_actor_cutoff_distance) return 0;
    if (distance > dry_lagoon_2p_mobile_actor_far_band_distance) return 0x20000000;
    if (distance > dry_lagoon_2p_mobile_actor_middle_band_distance) return 0x40000000;
    return 0x60000000;
}

/** Tests whether the water crosses the near plane when the camera itself is just above the surface. */
int DryLagoonIsNearPlaneBelowWater(float height) {
    const Vec3 *camera = &pCameraLocations[CurrentCameraNumber]->pos;
    float focal;
    Vec3 input;
    Vec3 output;
    if (camera->y < height) return 0;
    if (height + stg46_stg46_d_13_float_constant_three_15 * fabsf(stg46_stg46_d_13_float_constant_negative_one_16) < camera->y) return 0;
    focal = drylagoon_2p_dry_lagoon_get_camera_region_float_value_2 / tanf(drylagoon_2p_dry_lagoon_get_camera_region_float_value_3);
    {
        float extent = drylagoon_2p_dry_lagoon_get_camera_region_float_value_4 * fabsf(stg46_stg46_d_13_float_constant_negative_one_16) / focal;
        input.x = DryLagoon2pSceneFloatValues_07[0];
        input.y = -extent;
        input.z = stg46_stg46_d_13_float_constant_negative_one_16;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(camera);
    njRotateX(0, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(0, &input, &output);
    njPopMatrixEx();
    return output.y < height;
}

const float DryLagoon2pSceneFloatConstant_02 = 1100;
const float dry_lagoon_2p_camera_region_400000_upper_x = 263;
const float dry_lagoon_2p_camera_region_400000_upper_z = 1453;
const float dry_lagoon_2p_camera_region_400000_height_test_z = 1200;
const float dry_lagoon_2p_camera_region_400000_upper_y = 190;
const float stg46_stg46_d_13_float_constant_one_eighty_10 = 180;
const float drylagoon_2p_dry_lagoon_get_camera_region_float_value = 245;
const float dry_lagoon_2p_mobile_actor_cutoff_distance = 200;
const float dry_lagoon_2p_mobile_actor_far_band_distance = 100;
const float dry_lagoon_2p_mobile_actor_middle_band_distance = 30;
const float stg46_stg46_d_13_float_constant_three_15 = 3;
const float stg46_stg46_d_13_float_constant_negative_one_16 = -1;
const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_2 = 320;
const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_3 = 0.6108118f;
const float drylagoon_2p_dry_lagoon_get_camera_region_float_value_4 = 240;
