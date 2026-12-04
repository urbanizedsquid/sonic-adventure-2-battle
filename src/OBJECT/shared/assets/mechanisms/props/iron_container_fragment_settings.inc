#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_01;
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_02;
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_03;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_01;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_02;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_03;

NJS_TEXLIST *FinalRushIronContainerResourceTextureListPointers[5] = { &IronContainerDisplayTextures, &final_rush_sikake_20_21_models_texture_list_01, &final_rush_sikake_20_21_models_texture_list_02, &final_rush_sikake_20_21_models_texture_list_03, NULL };

IronFragmentSpec iron_container_resource_descriptor[3] = {
    { &final_rush_sikake_20_21_models_texture_list_01, &final_rush_sikake_20_21_models_model_01, 16 },
    { &final_rush_sikake_20_21_models_texture_list_02, &final_rush_sikake_20_21_models_model_02, 4 },
    { &final_rush_sikake_20_21_models_texture_list_03, &final_rush_sikake_20_21_models_model_03, 4 },
};

IronRenderInfo iron_container_render_bindings[4] = {
    { 1, &IronContainerDisplayTextures, 0, NULL },
    { 0, &final_rush_sikake_20_21_models_texture_list_01, 0, NULL },
    { 0, &final_rush_sikake_20_21_models_texture_list_02, 0, NULL },
    { 0, &final_rush_sikake_20_21_models_texture_list_03, 0, NULL },
};
