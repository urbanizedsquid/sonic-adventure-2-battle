/** Dry Lagoon's camera regions, player region flags, and region-specific water heights. */
#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
/* Camera bounds and water levels from the existing Dry Lagoon scalar bank. */
extern const f32 dry_lagoon_minitsubo_float_zero;
extern const f32 dry_lagoon_camera_low_region_height_limit;
extern const f32 dry_lagoon_camera_front_region_z_limit;
extern const f32 dry_lagoon_camera_front_region_x_split;
extern const f32 dry_lagoon_camera_west_region_x_limit;
extern const f32 dry_lagoon_camera_east_region_x_limit;
extern const f32 dry_lagoon_camera_inner_regions_x_boundary;
extern const f32 dry_lagoon_camera_low_region_z_limit;
extern const f32 dry_lagoon_camera_upper_region_max_x;
extern const f32 dry_lagoon_camera_upper_region_max_z;
extern const f32 dry_lagoon_camera_upper_region_height_check_z;
extern const f32 dry_lagoon_camera_upper_region_height_limit;
extern const f32 dry_lagoon_camera_central_regions_water_height;
extern const f32 dry_lagoon_camera_default_water_height;

s32 GetCameraRegionFlags(s32 player)
{
    NJS_POINT3 position = pCameraLocations[player]->pos;
    f32 z = position.z;
    f32 y;

    if (z < dry_lagoon_camera_front_region_z_limit) {
        if (position.x > dry_lagoon_camera_front_region_x_split)
            return 0x100000;
        return 2;
    }
    if (position.x < dry_lagoon_camera_west_region_x_limit)
        return 0x800;
    if (position.x > dry_lagoon_camera_east_region_x_limit)
        return 0x1000;
    if ((position.x < dry_lagoon_camera_inner_regions_x_boundary &&
         z < dry_lagoon_camera_low_region_z_limit) ||
        (y = position.y) < dry_lagoon_camera_low_region_height_limit)
        return 0x200000;
    if (dry_lagoon_camera_inner_regions_x_boundary < position.x &&
        position.x < dry_lagoon_camera_upper_region_max_x &&
        z < dry_lagoon_camera_upper_region_max_z &&
        (z < dry_lagoon_camera_upper_region_height_check_z ||
         (dry_lagoon_camera_upper_region_height_check_z <= z &&
          y < dry_lagoon_camera_upper_region_height_limit)))
        return 0x400000;
    return 0x400;
}
/** Updates the player's region flags to match their current camera region. */
void SetPlayerCameraRegionFlags(s32 player)
{
    // DEV: original bug leaves flags uninitialized for players other than 0 and 1.
    u32 *flags;

    if (player == 0)
        flags = &sa2GameState.playerStatus.playerFlags[0];
    else if (player == 1)
        flags = &sa2GameState.playerStatus.playerFlags[1];

    switch (GetCameraRegionFlags(player)) {
    case 2:
        *flags = 2;
        break;
    case 0x2000:
        *flags = 0x2000;
        break;
    case 0x800:
        *flags = 0x800;
        break;
    case 0x1000:
        *flags = 0x1000;
        break;
    case 0x100000:
        *flags = 0x100000;
        break;
    case 0x200000:
        *flags = 0x200000;
        break;
    case 0x400000:
        *flags = 0x400000;
        break;
    case 0x400:
        *flags = 0x400;
        break;
    }
}

f32 GetCameraRegionWaterHeight(s32 player)
{
    switch (GetCameraRegionFlags(player)) {
    case 2:
    case 0x100000:
        return dry_lagoon_minitsubo_float_zero;
    case 0x2000:
    case 0x200000:
    case 0x400000:
    case 0x400:
        return dry_lagoon_camera_central_regions_water_height;
    case 0x1000:
    default:
        return dry_lagoon_camera_default_water_height;
    }
}
