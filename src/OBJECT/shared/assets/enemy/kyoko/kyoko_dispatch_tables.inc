extern NJS_MOTION boss_bigfoot_kyoko_enemy_motion;
extern NJS_MOTION boss_bigfoot_kyoko_enemy_motion_2;
extern NJS_MOTION boss_bigfoot_kyoko_enemy_motion_3;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_12;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_16;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_17;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_18;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_19;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_20;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_21;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_22;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_15;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_14;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_13;

extern NJS_MOTION boss_bigfoot_kyoko_enemy_motion_4;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x0400u, { -15.0f, 30.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 0x8400u, { 0.0f, 15.0f, 0.0f }, 6.0f, 8.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x0400u, { -6.0f, 12.0f, 13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x0400u, { -6.0f, 12.0f, -13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
    &shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17,
    &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20,
    &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
    &shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_15, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
    &shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_14, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
    &shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_13, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
    { &boss_bigfoot_kyoko_enemy_motion, 3, 0, 0.0625f, 0.12f },
    { &boss_bigfoot_kyoko_enemy_motion_2, 10, 1, 0.0625f, 0.15f },
    { &boss_bigfoot_kyoko_enemy_motion_2, 4, 0, 1.0f, 0.2f },
    { &boss_bigfoot_kyoko_enemy_motion, 3, 3, 0.125f, 0.12f },
    { &boss_bigfoot_kyoko_enemy_motion, 4, 0, 1.0f, 0.15f },
    { &boss_bigfoot_kyoko_enemy_motion, 10, 5, 1.0f, 0.05f },
    { &boss_bigfoot_kyoko_enemy_motion_3, 4, 7, 0.25f, 0.1f },
    { &boss_bigfoot_kyoko_enemy_motion_4, 3, 7, 1.0f, 0.12f },
    { &boss_bigfoot_kyoko_enemy_motion_3, 6, 0, 0.25f, 0.1f },
};
