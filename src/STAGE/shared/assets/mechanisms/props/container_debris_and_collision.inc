#include "OBJECT/chunk_geometry.h"
#if defined(CONTAINER_DEBRIS_EXPLOSION_PIECE)
#include <OBJECT/ef_crash3D.h>
typedef ExplosionPiece_t ContainerDebrisPiece;
#else
#include "OBJECT/debris_piece_canonical_types.h"
typedef DebrisPiece ContainerDebrisPiece;
#endif
#include "common/model_render_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_03;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_01;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_02;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_03;

NJS_TEXLIST *FinalRushContainerDebrisAndCollisionTextureListPointers[6] = {
    &ModelDisplayTextures,
    &final_rush_sikake_38_39_models_texture_list_01,
    &final_rush_sikake_38_39_models_texture_list_02,
    &final_rush_sikake_38_39_models_texture_list_03,
    &chaoKeyTextures,
    NULL,
};

ContainerDebrisPiece FinalRushContainerDebrisAndCollisionDebrisPieceValues[9] = {
    { &final_rush_sikake_38_39_models_texture_list_01, &final_rush_sikake_38_39_models_model_01, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_01, &final_rush_sikake_38_39_models_model_01, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_01, &final_rush_sikake_38_39_models_model_01, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_02, &final_rush_sikake_38_39_models_model_02, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_01, &final_rush_sikake_38_39_models_model_01, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_02, &final_rush_sikake_38_39_models_model_02, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_02, &final_rush_sikake_38_39_models_model_02, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_01, &final_rush_sikake_38_39_models_model_01, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &final_rush_sikake_38_39_models_texture_list_03, &final_rush_sikake_38_39_models_model_03, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
    { 1, &ModelDisplayTextures, 0, NULL },
    { 0, &final_rush_sikake_38_39_models_texture_list_01, 0, NULL },
    { 0, &final_rush_sikake_38_39_models_texture_list_02, 0, NULL },
};
