#include "assets/stg12D/trajectory_launcher_settings.inc"

#include "common/trajectory_launcher_types.h"

NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_VECTOR family_vectors = {
ASSET_family_vectors
};

f32 trajectory_launcher_drift_particle_velocity_jitter = 0.8f;
f32 trajectory_launcher_drift_particle_floor_y_offset = 1.0f;
f32 trajectory_launcher_drift_particle_base_size = 3.5f;
f32 trajectory_launcher_drift_particle_size_variation = 2.5f;
