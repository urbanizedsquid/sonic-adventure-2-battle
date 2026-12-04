#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_OBJECT shared_stg47_d_f4_a00_chunk_objects;
extern Sint16 shared_gora_model_links_chunk_models_polygon_commands[];
#if defined(E_UNI_OWNS_PYRAMID_RACE_GORA_MODEL)
extern CnkNormalVertexList42 short_pyramid_2p_scene_cnk_normal_vertex_list42;
#define GORA_MODEL_LINK_VERTICES ((Sint32 *)&short_pyramid_2p_scene_cnk_normal_vertex_list42)
#else
extern Sint32 short_pyramid_2p_scene_cnk_normal_vertex_list42[];
#define GORA_MODEL_LINK_VERTICES short_pyramid_2p_scene_cnk_normal_vertex_list42
#endif

NJS_CNK_MODEL shared_gora_model_links_chunk_models = {
#include "assets/stg47D/shared_gora_model_links_chunk_models.inc"
    shared_gora_model_links_chunk_models_fields_0(GORA_MODEL_LINK_VERTICES, shared_gora_model_links_chunk_models_polygon_commands)
};

NJS_CNK_OBJECT shared_gora_model_links_chunk_objects = {
#include "assets/stg47D/shared_gora_model_links_chunk_objects.inc"
    shared_gora_model_links_chunk_objects_fields_0(&shared_gora_model_links_chunk_models, 0, &shared_stg47_d_f4_a00_chunk_objects)
};
#undef GORA_MODEL_LINK_VERTICES
