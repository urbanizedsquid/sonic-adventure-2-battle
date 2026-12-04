#if defined(CHAO_KEY_BOX_DISPLAY_RESOURCES_SKY_RAIL_SCOPED_BINDINGS)
#define CONTAINER_DEBRIS_EXPLOSION_PIECE
#define shared_chao_key_box_display_resources_debris_pieces sky_rail_chao_key_box_display_resources_resource_payload
#define shared_sikake_38_39_models_texture_lists_9 shared_sikake_38_39_models_texture_lists_6
#define shared_sikake_38_39_models_texture_lists_8 shared_sikake_38_39_models_texture_lists_5
#define shared_sikake_38_39_models_chunk_models_8 shared_sikake_38_39_models_chunk_models_5
#define shared_sikake_38_39_models_texture_lists_7 shared_sikake_38_39_models_texture_lists_4
#define shared_sikake_38_39_models_chunk_models_7 shared_sikake_38_39_models_chunk_models_4
#define shared_sikake_38_39_models_chunk_models_9 shared_sikake_38_39_models_chunk_models_6
#endif

#if defined(IRON_GATE_BOX_DISPLAY_RESOURCES_SCOPED_BINDINGS)
#define CONTAINER_DEBRIS_EXPLOSION_PIECE
#define shared_chao_key_box_display_resources_debris_pieces iron_gate_chao_key_box_display_resources_resource_payload
#define shared_sikake_38_39_models_texture_lists_9 shared_sikake_38_39_models_texture_lists_3
#define shared_sikake_38_39_models_texture_lists_8 shared_sikake_38_39_models_texture_lists_2
#define shared_sikake_38_39_models_chunk_models_8 shared_sikake_38_39_models_chunk_models_2
#define shared_sikake_38_39_models_texture_lists_7 shared_sikake_38_39_models_texture_lists_1
#define shared_sikake_38_39_models_chunk_models_7 shared_sikake_38_39_models_chunk_models_1
#define shared_sikake_38_39_models_chunk_models_9 shared_sikake_38_39_models_chunk_models_3
#elif defined(STG27_LOST_COLONY_CHAO_KEY_BOX_DISPLAY_RESOURCES_SCOPED_BINDINGS)
#define shared_chao_key_box_display_resources_texture_lists weapons_bed_2p_chao_key_box_display_resources_texture_lists
#define iron_gate_chao_key_box_display_resources_resource_payload weapons_bed_2p_falling_reward_box_fragments
#define CONTAINER_DEBRIS_EXPLOSION_PIECE
#define shared_chao_key_box_display_resources_debris_pieces iron_gate_chao_key_box_display_resources_resource_payload
#define shared_sikake_38_39_models_texture_lists_9 shared_sikake_38_39_models_texture_lists_3
#define shared_sikake_38_39_models_texture_lists_8 shared_sikake_38_39_models_texture_lists_2
#define shared_sikake_38_39_models_chunk_models_8 shared_sikake_38_39_models_chunk_models_2
#define shared_sikake_38_39_models_texture_lists_7 shared_sikake_38_39_models_texture_lists_1
#define shared_sikake_38_39_models_chunk_models_7 shared_sikake_38_39_models_chunk_models_1
#define shared_sikake_38_39_models_chunk_models_9 shared_sikake_38_39_models_chunk_models_3
#endif

#include "samt/core.h"
#if defined(CONTAINER_DEBRIS_EXPLOSION_PIECE)
#include <OBJECT/ef_crash3D.h>
typedef ExplosionPiece_t ContainerDebrisPiece;
#else
#include "OBJECT/debris_piece_canonical_types.h"
typedef DebrisPiece ContainerDebrisPiece;
#endif
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_7;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_8;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_9;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_7;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_8;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_9;

NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_texture_lists_9, &chaoKeyTextures),
};

ContainerDebrisPiece shared_chao_key_box_display_resources_debris_pieces[9] = {
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_9, &shared_sikake_38_39_models_chunk_models_9, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_7, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_8, NULL) },
};
