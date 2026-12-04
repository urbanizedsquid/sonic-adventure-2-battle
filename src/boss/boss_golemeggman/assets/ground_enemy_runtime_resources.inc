#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_variant_models_chunk_object_1_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_variant_models_chunk_object_2_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_variant_models_chunk_object_3_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_variant_models_chunk_object_4_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_variant_models_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_1_model;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_2_model;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_3_model;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_4_model;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_1;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_2;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_3;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_4;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_5;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model;
extern NJS_CNK_MODEL egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_MOTION egg_golem_eggman_ground_enemy_variant_models_motion;
extern NJS_MOTION shared_ground_enemy_models_and_motions_motions_2;
extern NJS_MOTION shared_ground_enemy_models_and_motions_motions_1;
extern NJS_MOTION egg_golem_eggman_ground_enemy_model_motion;
extern NJS_MOTION egg_golem_eggman_ground_enemy_attachment_models_motion;

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x0400u, { 0.0f, 6.5f, 0.0f }, 12.0f, 6.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x0400u, { 14.0f, 6.5f, 0.0f }, 2.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 7, 38, 0x0400u, { 0.0f, 17.0f, 0.0f }, 12.0f, 7.0f, 12.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 41, 0x8400u, { 0.0f, 6.5f, 0.0f }, 12.0f, 6.5f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
    &egg_golem_eggman_ground_enemy_variant_models_chunk_object_1_model, &egg_golem_eggman_ground_enemy_variant_models_chunk_object_2_model, &egg_golem_eggman_ground_enemy_variant_models_chunk_object_3_model,
    &egg_golem_eggman_ground_enemy_variant_models_chunk_object_4_model, &egg_golem_eggman_ground_enemy_variant_models_chunk_object_5_model, &textured_ground_enemy_chunk_model_01, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
    &egg_golem_eggman_render_objects_chunk_object_1_model, &egg_golem_eggman_render_objects_chunk_object_2_model, &egg_golem_eggman_render_objects_chunk_object_3_model,
    &egg_golem_eggman_render_objects_chunk_object_4_model, &egg_golem_eggman_render_objects_chunk_object_5_model, &textured_ground_enemy_chunk_model_04, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
    &shared_ground_enemy_models_and_motions_chunk_models_1, &shared_ground_enemy_models_and_motions_chunk_models_2, &shared_ground_enemy_models_and_motions_chunk_models_3,
    &shared_ground_enemy_models_and_motions_chunk_models_4, &shared_ground_enemy_models_and_motions_chunk_models_5, &shared_ground_enemy_models_and_motions_chunk_models_6,
    &textured_ground_enemy_chunk_model_02, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
    &egg_golem_eggman_ground_enemy_model_motion_chunk_object_1_model, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_2_model, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_3_model,
    &egg_golem_eggman_ground_enemy_model_motion_chunk_object_4_model, &egg_golem_eggman_ground_enemy_model_motion_chunk_object_5_model, &textured_ground_enemy_chunk_model_03, NULL,
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
    { &egg_golem_eggman_ground_enemy_variant_models_motion, 3, 0, 1.0f, 0.33f },
    { &egg_golem_eggman_ground_enemy_variant_models_motion, 3, 1, 1.0f, 0.75f },
    { &shared_ground_enemy_models_and_motions_motions_2, 3, 2, 1.0f, 0.16f },
    { &shared_ground_enemy_models_and_motions_motions_1, 4, 2, 1.0f, 0.14f },
    { &shared_ground_enemy_models_and_motions_motions_2, 3, 4, 1.0f, 0.45f },
    { &egg_golem_eggman_ground_enemy_model_motion, 3, 5, 1.0f, 0.16f },
    { &egg_golem_eggman_ground_enemy_model_motion, 3, 6, 1.0f, 0.45f },
    { &egg_golem_eggman_ground_enemy_attachment_models_motion, 3, 7, 1.0f, 0.16f },
    { &egg_golem_eggman_ground_enemy_attachment_models_motion, 3, 8, 1.0f, 0.45f },
};

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
