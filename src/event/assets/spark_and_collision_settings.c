#include "assets/eventD/spark_and_collision_settings.inc"

#include <MAIN/late_particle_draw_local.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST shared_dust_texture_list;
s32 UpdateEventRockingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

LateParticlePrefix event_spark_and_collision_settings_late_particle_prefix = {
#include "assets/eventD/event_spark_and_collision_settings_late_particle_prefix.inc"
    event_spark_and_collision_settings_late_particle_prefix_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR event_spark_and_collision_settings_particle_descriptors = {
    2, &shared_dust_texture_list, 0, 8, 0.06f, 0.98f, -0.001f, 0.05f,
    UpdateEventRockingParticle, 22500.0f, &event_spark_and_collision_settings_late_particle_prefix, 0, NULL, NULL,
};

CCL_INFO shared_static_collision_tasks_collision_shapes_1[1] ATTRIBUTE_ALIGN(8) = {
ASSET_shared_static_collision_tasks_collision_shapes_1
};
CCL_INFO shared_static_collision_tasks_collision_shapes_2[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_2
};
CCL_INFO shared_static_collision_tasks_collision_shapes_3[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_3
};
CCL_INFO shared_static_collision_tasks_collision_shapes_4[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_4
};
