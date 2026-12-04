#include "src/STAGE/shared/assets/scene/texture_banks/actor_clip_texture_tables.inc"

#include "samt/sonic/c_colli/ccl_info.h"

s32 omochao_fallback_dialogue_signed_word_05 = -1;
s32 omochao_fallback_dialogue_signed_word_06 = -1;
char stg32_mhsys_name[6] __attribute__((aligned(4))) = "mhsys";
s32 omochao_fallback_dialogue_signed_word_07[2] = { 0, 0 };
s32 omochao_fallback_dialogue_signed_word_08 = 1;
s32 omochao_fallback_dialogue_signed_word_09 = 5;
f32 omochao_fallback_dialogue_position_y_offset = 5.0f;

u8 omochao_fallback_dialogue_characters[40] __attribute__((aligned(4))) =
    "\x81\x75\x8e\x80\x81\x76\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x90\xdd\x92\xe8\x82\xaa"
    "\x94\xcd\x88\xcd\x8a\x4f\x82\xc8\x82\xcc\x82\xbe"
    "\x81\x6a";

f32 omochao_fallback_dialogue_takeoff_vertical_impulse = 0.235f;

CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
    { 0, 1, 112, 0, 0x00780008u, { 0.0f, 5.0f, 0.0f }, 10.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 0, 4, 0x00000400u, { 0.0f, 4.5f, 0.0f }, 3.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
    { 0, 1, 112, 0, 8, { 0.0f, 5.0f, 0.0f }, 10.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 0, 0, 0, { 0.0f, 4.5f, 0.0f }, 3.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};
