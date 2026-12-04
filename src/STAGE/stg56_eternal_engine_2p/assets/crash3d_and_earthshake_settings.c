#include "assets/stg56D/crash3d_and_earthshake_settings.inc"

#include <samt/core.h>
#include <common/ef_crash3d.h>

f32 eternal_engine_2p_debris_fragment_drag = 0.989f;
f32 eternal_engine_2p_debris_fragment_gravity = 0.089f;
s32 eternal_engine_2p_crash3d_and_earthshake_settings_signed_word = 160;
f32 eternal_engine_2p_debris_fragment_lifetime_random_range = 55.0f;

DebrisAxisPermutation eternal_engine_2p_debris_fragment_axis_permutations[6] = {
    { 1, 0, 2 },
    { -1, 0, 2 },
    { 0, 1, 2 },
    { 0, -1, 2 },
    { 2, 1, 0 },
    { 2, -1, 0 },
};

char eternal_engine_2p_crash3d_and_earthshake_settings_efcrash3dexec_name[] __attribute__((aligned(4))) = "EfCrash3DExec";

NJS_VECTOR eternal_engine_2p_crash3d_and_earthshake_settings_vectors = {
ASSET_eternal_engine_2p_crash3d_and_earthshake_settings_vectors
};

char eternal_engine_2p_crash3d_and_earthshake_settings_earthshakemanexec_name[] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 eternal_engine_2p_radial_camera_shake_velocity_damping = 0.98f;
f32 eternal_engine_2p_radial_camera_shake_rebound_multiplier = 0.9f;
f32 eternal_engine_2p_radial_camera_shake_base_spring_strength = 0.5f;

char eternal_engine_2p_crash3d_and_earthshake_settings_esshakerad_name[] __attribute__((aligned(4))) = "EsShakeRad";
