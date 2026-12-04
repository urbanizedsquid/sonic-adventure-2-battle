#include "assets/boss_hotshotD/kyoko_weapon_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} UVProgramStrips14;

size_assert(CnkNormalStream42, 1020);
size_assert(UVProgramStrips14, 64);

extern Sint16 hot_shot_kyoko_models_signed_halfwords[278];
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;

CnkNormalStream42 hot_shot_kyoko_weapon_models_vertex_commands = {
ASSET_hot_shot_kyoko_weapon_models_vertex_commands
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/boss_hotshotD/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32 *)&hot_shot_kyoko_weapon_models_vertex_commands, hot_shot_kyoko_models_signed_halfwords)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/boss_hotshotD/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, NULL)
};

UVProgramStrips14 hot_shot_kyoko_weapon_models_uvprogram_strips14_records = {
ASSET_hot_shot_kyoko_weapon_models_uvprogram_strips14_records
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/boss_hotshotD/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&hot_shot_kyoko_weapon_models_uvprogram_strips14_records, NULL, NULL, NULL)
};
