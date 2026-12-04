#ifndef ETERNAL_ENGINE_2P_CAPSULES_H
#define ETERNAL_ENGINE_2P_CAPSULES_H

#include <STAGE/eternal_engine_2p/platform.h>

void DmgColExec(task *tp);
void CapsuleBombInit(task *tp);
__declspec(weak) float fabsf(float value);
void CapsuleBombDestroy(task *tp);
void CapsuleBombExec(task *tp);
void CapsuleBombDrawModel(task *tp);
void CapsuleBombDisplay(task *tp);
void TaVibExec(task *tp);
void CreateRepeatedVibration(int effect, int value, int repetitions, int interval, int argument);

extern float tails_vs_eggman_2_capsule_damage_radius_growth_step;
extern const float tails_vs_eggman_2_capsule_bomb_item_box_growth_limit;
extern CCL_INFO eternal_engine_2p_damage_collision_settings_collision_shapes_01[];
extern float fabsf(float value);
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_03;
extern float eternal_engine_2p_capsule_bomb_exec_shake_radius_300_speed;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_09;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_02;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_models_model_10;
extern float eternal_engine_2p_capsule_bomb_exec_shake_radius_350_speed;
extern CCL_INFO eternal_engine_2p_damage_collision_settings_collision_shapes_02[];
extern char eternal_engine_2p_damage_collision_settings_dmgcolexec_name[];
extern ModelRenderInfo eternal_engine_2p_damage_collision_settings_render_info_values[7];
extern NJS_CNK_OBJECT eternal_engine_2p_capsule_rotor_model;
extern NJS_TEXLIST eternal_engine_2p_chunk_models_texture_list_01;
extern void late_DrawModelColor(GJS_MODEL *, u32);
extern GJS_OBJECT eternal_engine_2p_chunk_models_object_01;
extern GJS_OBJECT eternal_engine_2p_chunk_models_object_07;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_05;
extern NJS_CNK_OBJECT eternal_engine_2p_chunk_models_object_03;
extern GJS_OBJECT eternal_engine_2p_chunk_models_object_06;
extern void late_EntryDrawTaskAtWithMatrix(task *, NJS_POINT3 *, void (*)(task *), f32);
extern NJS_TEXLIST eternal_engine_2p_render_objects_texture_list;
extern const char eternal_engine_2p_ta_vibration_task_name_tavibexec_name[];

#endif
