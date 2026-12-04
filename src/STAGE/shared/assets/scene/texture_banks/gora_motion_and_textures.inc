#include "assets/stg47D/gora_motion_and_textures.inc"

NJS_MKEY_A short_pyramid_2p_gora_motion_angle_keys[4] = {
ASSET_short_pyramid_2p_gora_motion_angle_keys
};

NJS_MDATA2 short_pyramid_2p_gora_motion_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_gora_motion_motion_tracks.inc"
    short_pyramid_2p_gora_motion_motion_tracks_fields_0(short_pyramid_2p_gora_motion_angle_keys)
};

NJS_MOTION short_pyramid_2p_gora_motion_motion = {
#include "assets/stg47D/short_pyramid_2p_gora_motion_motion.inc"
    short_pyramid_2p_gora_motion_motion_fields_0(short_pyramid_2p_gora_motion_motion_tracks)
};

char short_pyramid_2p_gora_motion_gora1_texture_name[6] __attribute__((aligned(4))) = "gora1";

char short_pyramid_2p_gora_motion_f_ball_texture_name[7] __attribute__((aligned(4))) = "f_ball";

char short_pyramid_2p_gora_motion_pupuru1_texture_name[8] __attribute__((aligned(4))) = "pupuru1";

char short_pyramid_2p_gora_motion_pupuru2_texture_name[8] __attribute__((aligned(4))) = "pupuru2";

char short_pyramid_2p_gora_motion_pupuru3_texture_name[8] __attribute__((aligned(4))) = "pupuru3";

char short_pyramid_2p_gora_motion_pupuru4_texture_name[8] __attribute__((aligned(4))) = "pupuru4";

char short_pyramid_2p_gora_motion_pupuru5_texture_name[8] __attribute__((aligned(4))) = "pupuru5";

char short_pyramid_2p_gora_motion_pupuru6_texture_name[8] __attribute__((aligned(4))) = "pupuru6";

char short_pyramid_2p_gora_motion_pupuru7_texture_name[8] __attribute__((aligned(4))) = "pupuru7";

char short_pyramid_2p_gora_motion_pupuru8_texture_name[8] __attribute__((aligned(4))) = "pupuru8";

NJS_TEXNAME short_pyramid_2p_gora_motion_texture_descriptors[12] = {
    { short_pyramid_2p_gora_motion_gora1_texture_name, 0x0u, 0x0u },
    { shared_gora_texture_and_polygon_data_gora2_texture_name, 0x0u, 0x0u },
    { shared_gora_texture_and_polygon_data_g_eye_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_f_ball_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru1_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru2_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru3_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru4_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru5_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru6_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru7_texture_name, 0x0u, 0x0u },
    { short_pyramid_2p_gora_motion_pupuru8_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST short_pyramid_2p_gora_motion_texture_list = { short_pyramid_2p_gora_motion_texture_descriptors, 12 };
