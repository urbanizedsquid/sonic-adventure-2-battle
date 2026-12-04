#include "assets/stg27D/stage_chunk_display_models_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
    { 0, 1, 112, 0, 0x00002400u, { 0.0f, 2.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 39, 0, 0x00002000u, { 0.0f, 2.0f, 0.0f }, 0.200000003f, 4.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO SmallSkullCollisionShape = { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 };

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
    { 0, 4, -16, 0, 0x00382000u, { 0.0f, 0.0f, 0.0f }, 1.0f, 1.0f, 1.0f, 0.0f, 0, 0, 0 },
    { 0, 0, -16, 0, 0x00382000u, { 0.0f, 0.0f, 0.0f }, 1.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char shared_stage_chunk_display_models_sikake_46_128_text[14] __attribute__((aligned(4))) = "sikake_46_128";
char shared_stage_chunk_display_models_sikake_47_128_text[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME shared_stage_chunk_display_models_texture_names[2] = {
    { shared_stage_chunk_display_models_sikake_46_128_text, 0x0u, 0x0u },
    { shared_stage_chunk_display_models_sikake_47_128_text, 0x0u, 0x0u },
};

NJS_TEXLIST ChunkDisplayTextures = { shared_stage_chunk_display_models_texture_names, 2 };

Sint16 shared_stage_chunk_display_models_signed_halfwords[84] = {
ASSET_shared_stage_chunk_display_models_signed_halfwords
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CnkNormalStream8 shared_stage_chunk_display_models_vertex_commands = {
ASSET_shared_stage_chunk_display_models_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg27D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&shared_stage_chunk_display_models_vertex_commands, shared_stage_chunk_display_models_signed_halfwords)
};

NJS_TEXLIST *final_rush_sikake_25_models_texture_list_pointers_2[2] = { &ChunkDisplayTextures, NULL };
