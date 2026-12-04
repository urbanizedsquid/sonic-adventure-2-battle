#ifndef STG42_PARTICLE_RESOURCES_H
#define STG42_PARTICLE_RESOURCES_H

/* fn_42_2670 writes this packed value to a particle's color at +0x14.
 * fn_800E2694 returns the allocation from fn_80032B78, not a task. */
typedef unsigned int Stage42PackedArgb;
typedef char Stage42ColorIsFourBytes[sizeof(Stage42PackedArgb) == 4 ? 1 : -1];
typedef char Stage42FloatIsFourBytes[sizeof(float) == 4 ? 1 : -1];

extern Stage42PackedArgb sonic_vs_shadow_final_triggered_particle_settings_stage42_packed_argb;
extern float sonic_vs_shadow_final_triggered_burst_smoke_base_size; /* particle size base */
extern float sonic_vs_shadow_final_triggered_burst_smoke_size_range; /* random particle size span */
extern float sonic_vs_shadow_final_triggered_burst_pitch_degrees_per_frame; /* degrees per frame for angle.x */
extern float sonic_vs_shadow_final_triggered_burst_yaw_degrees_per_frame;

extern char sonic_vs_shadow_final_effect_texture_names_bombfire_name[9];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_10ring_name[13];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up_name[10];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up2_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up3_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up4_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up5_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_1up6_name[11];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_20ring_name[13];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_5ring_name[12];
extern char sonic_vs_shadow_final_effect_texture_names_itemp_barrier_name[14];
#endif
