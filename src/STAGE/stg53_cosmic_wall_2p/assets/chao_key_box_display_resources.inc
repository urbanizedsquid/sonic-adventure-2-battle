#include "samt/core.h"
#include <OBJECT/ef_crash3D.h>
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_01;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_fixture_scene_models_texture_list_04;
extern NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_02;
extern NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_03;
extern NJS_CNK_MODEL cosmic_wall_2p_fixture_scene_models_model_04;

NJS_TEXLIST *stg53_cosmic_wall2p_stage_texture_archive_tables_texture_list_pointers_02_pointer_table_01[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&cosmic_wall_2p_fixture_scene_models_texture_list_01, &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_texture_list_03, &cosmic_wall_2p_fixture_scene_models_texture_list_04, &chaoKeyTextures),
};

ExplosionPiece_t ChaoKeyBoxPieces[9] = {
    { &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_model_02, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_model_02, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_model_02, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_03, &cosmic_wall_2p_fixture_scene_models_model_03, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_model_02, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_03, &cosmic_wall_2p_fixture_scene_models_model_03, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_03, &cosmic_wall_2p_fixture_scene_models_model_03, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_02, &cosmic_wall_2p_fixture_scene_models_model_02, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &cosmic_wall_2p_fixture_scene_models_texture_list_04, &cosmic_wall_2p_fixture_scene_models_model_04, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo CosmicWall2pModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&cosmic_wall_2p_fixture_scene_models_texture_list_01, NULL) },
    { ModelDisplayCache_fields_1(&cosmic_wall_2p_fixture_scene_models_texture_list_02, NULL) },
    { ModelDisplayCache_fields_2(&cosmic_wall_2p_fixture_scene_models_texture_list_03, NULL) },
};
