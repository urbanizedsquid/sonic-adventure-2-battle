#include "assets/boss_last1D/bombfire_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

char BombfireTextureName[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME boss_last1_bombfire_model_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_bombfire_model_texture_names.inc"
    { boss_last1_bombfire_model_texture_names_fields_0(BombfireTextureName) },
};

NJS_TEXLIST groundMonitorBombfireTextureList = {
#include "assets/boss_last1D/shared_arena_runtime_settings_texture_lists_copy.inc"
    shared_arena_runtime_settings_texture_lists_copy_fields_0(boss_last1_bombfire_model_texture_names)
};

Sint16 shared_arena_runtime_settings_chunk_models_polygon_commands[116] = {
ASSET_shared_arena_runtime_settings_chunk_models_polygon_commands
};

CnkNormalStream32 boss_last1_bombfire_model_vertices = {
ASSET_boss_last1_bombfire_model_vertices
};

NJS_CNK_MODEL shared_arena_runtime_settings_chunk_models = {
#include "assets/boss_last1D/shared_arena_runtime_settings_chunk_models.inc"
    shared_arena_runtime_settings_chunk_models_fields_0((Sint32*)&boss_last1_bombfire_model_vertices, shared_arena_runtime_settings_chunk_models_polygon_commands)
};

u32 shared_arena_runtime_settings_unsigned_words_1 =
ASSET_shared_arena_runtime_settings_unsigned_words_1
;
u32 shared_arena_runtime_settings_unsigned_words_2 =
ASSET_shared_arena_runtime_settings_unsigned_words_2
;
