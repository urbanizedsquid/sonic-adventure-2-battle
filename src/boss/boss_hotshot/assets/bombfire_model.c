#include "assets/Boss_GolemED/arena_runtime_s_runtime_records.inc"
#include "assets/boss_hotshotD/bombfire_model.inc"

#define egg_golem_eggman_bombfire_text_2 hot_shot_bombfire_text
#define egg_golem_eggman_arena_runtime_settings_signed_halfwords hot_shot_bombfire_model_resource_payload
#define egg_golem_eggman_arena_runtime_settings_vertex_commands hot_shot_arena_runtime_settings_vertex_commands
#define egg_golem_eggman_arena_runtime_settings_texture_names hot_shot_arena_runtime_settings_texture_names

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

char egg_golem_eggman_bombfire_text_2[] __attribute__((aligned(8))) = "bombfire";
NJS_TEXNAME egg_golem_eggman_arena_runtime_settings_texture_names[1] = { { egg_golem_eggman_bombfire_text_2, 0, 0 } };
NJS_TEXLIST groundMonitorBombfireTextureList = {
#include "assets/boss_hotshotD/shared_arena_runtime_settings_texture_lists_copy.inc"
    shared_arena_runtime_settings_texture_lists_copy_fields_0(egg_golem_eggman_arena_runtime_settings_texture_names)
};

Sint16 egg_golem_eggman_arena_runtime_settings_signed_halfwords[116] = {
ASSET_egg_golem_eggman_arena_runtime_settings_signed_halfwords
};

CnkNormalStream32 egg_golem_eggman_arena_runtime_settings_vertex_commands = {
ASSET_egg_golem_eggman_arena_runtime_settings_vertex_commands
};

NJS_CNK_MODEL shared_arena_runtime_settings_chunk_models = {
#include "assets/boss_hotshotD/shared_arena_runtime_settings_chunk_models.inc"
    shared_arena_runtime_settings_chunk_models_fields_0((Sint32*)&egg_golem_eggman_arena_runtime_settings_vertex_commands, egg_golem_eggman_arena_runtime_settings_signed_halfwords)
};

u32 shared_arena_runtime_settings_unsigned_words_1 =
ASSET_shared_arena_runtime_settings_unsigned_words_1
;
u32 shared_arena_runtime_settings_unsigned_words_2 =
ASSET_shared_arena_runtime_settings_unsigned_words_2
;
