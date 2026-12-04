#include <include/STAGE/kart/cart_actor.h>

extern NJS_CNK_OBJECT cart_racer_models_object_126;
extern NJS_CNK_OBJECT cart_racer_models_object_127;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_38;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_39;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_40;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_41;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_42;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_43;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_44;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_45;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_46;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_47;

f32 cart_actor_float_value __attribute__((aligned(8))) = 0.8f;
f32 cart_actor_float_value_2 = 0.3f;
f32 cart_actor_float_value_3 = 0.1f;

CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_01[9] = {
    { 0.07f, -0.07f, -0.05f, 10.0f, 0.4f, 1.0f, 1.05f, 7.0f, 1.8f, 15.0f },
    { 0.07f, -0.08f, -0.06f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.8f, 15.0f },
    { 0.06f, -0.05f, -0.02f, 14.0f, 0.25f, 1.5f, 1.05f, 7.0f, 1.0f, 16.0f },
    { 0.07f, -0.07f, -0.03f, 13.0f, 0.3f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.12f, -0.08f, -0.04f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.5f, 15.5f },
    { 0.055f, -0.08f, -0.05f, 13.5f, 0.4f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.06f, -0.05f, -0.02f, 14.0f, 0.25f, 1.5f, 1.05f, 7.0f, 1.0f, 16.0f },
    { 0.12f, -0.08f, -0.04f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.5f, 15.5f },
    { 0.07f, -0.07f, -0.03f, 12.0f, 0.3f, 1.0f, 1.05f, 7.0f, 1.5f, 15.0f },
};

CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_02[6] = {
    { 0.07f, -0.02f, -0.01f, 16.0f, 0.25f, 1.7f, 1.05f, 8.0f, 0.5f, 16.0f },
    { 0.15f, -0.03f, -0.02f, 13.0f, 0.25f, 1.2f, 1.05f, 7.0f, 1.5f, 16.0f },
    { 0.07f, -0.03f, -0.02f, 14.0f, 0.15f, 1.2f, 1.05f, 7.0f, 1.5f, 16.0f },
    { 0.055f, -0.08f, -0.05f, 15.5f, 0.7f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.03f, -0.03f, -0.02f, 20.0f, 0.25f, 1.2f, 1.05f, 7.0f, 1.5f, 20.0f },
    { 0.085f, -0.08f, -0.05f, 15.5f, 0.3f, 3.0f, 1.05f, 7.0f, 1.8f, 16.0f },
};

CartCueAsset cart_cart_character_settings_cart_cue_asset_values_01[9] = {
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_47 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_46 },
    { 13, 16, { 1593, 1579, 1581 }, &cart_chunk_model_bank_object_40 },
    { 32, 16, { 1312, 1314, 1316 }, &cart_chunk_model_bank_object_40 },
    { 13, 16, { 1703, 1687, 1689 }, &cart_chunk_model_bank_object_40 },
    { 30, 16, { 1684, 1686, 1688 }, &cart_chunk_model_bank_object_39 },
    { 13, 16, { 1550, 1572, 1570 }, &cart_chunk_model_bank_object_40 },
    { 33, 16, { 1313, 1315, 1317 }, &cart_chunk_model_bank_object_40 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_40 },
};

CartCueAsset cart_cart_character_settings_cart_cue_asset_values_02[7] = {
    { 34, 16, { 1593, 1579, 1581 }, &cart_chunk_model_bank_object_45 },
    { 35, 16, { 1312, 1314, 1316 }, &cart_chunk_model_bank_object_43 },
    { 37, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_41 },
    { 36, 16, { 1684, 1686, 1688 }, &cart_chunk_model_bank_object_42 },
    { 31, 16, { 1550, 1572, 1570 }, &cart_chunk_model_bank_object_44 },
    { 38, 39, { -1, -1, -1 }, &cart_chunk_model_bank_object_38 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_40 },
};

CCL_INFO cart_cart_character_settings_collision_shapes[1] = {
    { 0, 0, 7, 33, 0x00000400u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CartSpeechPair cart_cart_character_settings_cart_speech_pair_values_01[8] = {
    { { 8, 9 } },
    { { 6, 7 } },
    { { 0, 1 } },
    { { 4, 5 } },
    { { 8, 9 } },
    { { 10, 11 } },
    { { 2, 3 } },
    { { 6, 7 } },
};

CartSpeechPair cart_cart_character_settings_cart_speech_pair_values_02[6] = {
    { { 0, 1 } },
    { { 4, 5 } },
    { { -1, -1 } },
    { { 10, 11 } },
    { { 2, 3 } },
    { { -1, -1 } },
};

char cart_cart_executer_name[13] = "cartExecuter";

NJS_CNK_OBJECT *cart_cart_character_settings_object_pointers[2] = { &cart_racer_models_object_126, &cart_racer_models_object_127 };
NJS_POINT3 cart_cart_character_settings_positions[2] = { { 0.0f, 0.0f, 0.0f }, { 1.0f, 0.0f, 0.0f } };
s32 cart_player_race_places[2] = { 0, 1 };
NJS_VECTOR cart_cart_character_settings_vectors_01 = { 1.0f, 1.0f, 1.0f };
NJS_VECTOR cart_cart_character_settings_vectors_02 = { 0.0f, 0.0f, 0.0f };
