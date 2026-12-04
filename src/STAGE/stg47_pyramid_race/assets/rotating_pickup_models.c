#include "assets/stg47D/rotating_pickup_models.inc"

#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_models.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *short_pyramid_2p_rotating_pickup_models_texture_list_table[3] = {
#include "assets/stg47D/short_pyramid_2p_rotating_pickup_models_texture_list_table.inc"
    short_pyramid_2p_rotating_pickup_models_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg47D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg47D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";

#include "assets/stg47D/movable_skull_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

extern char short_pyramid_2p_movable_skull_models_sikake_25_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_movable_skull_models_texture_names[1];
extern NJS_TEXLIST dry_lagoon_opacity_chunk_textures;
extern Sint16 pyramid_race_movable_skull_models_chunk_models_copy_polygon_commands[540];
extern CnkNormalStream51 short_pyramid_2p_movable_skull_models_vertices;
extern NJS_CNK_MODEL dry_lagoon_opacity_chunk_model;

char short_pyramid_2p_movable_skull_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME short_pyramid_2p_movable_skull_models_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_movable_skull_models_texture_names.inc"
    { short_pyramid_2p_movable_skull_models_texture_names_fields_0(short_pyramid_2p_movable_skull_models_sikake_25_64_name) },
};

NJS_TEXLIST dry_lagoon_opacity_chunk_textures = {
#include "assets/stg47D/shared_movable_skull_models_texture_lists_copy.inc"
    shared_movable_skull_models_texture_lists_copy_fields_0(short_pyramid_2p_movable_skull_models_texture_names)
};

Sint16 pyramid_race_movable_skull_models_chunk_models_copy_polygon_commands[540] = {
ASSET_lbl_47_data_CC084
};

CnkNormalStream51 short_pyramid_2p_movable_skull_models_vertices = {
ASSET_short_pyramid_2p_movable_skull_models_vertices
};

NJS_CNK_MODEL dry_lagoon_opacity_chunk_model = {
#include "assets/stg47D/shared_movable_skull_models_chunk_models_copy.inc"
    shared_movable_skull_models_chunk_models_copy_fields_0((Sint32*)&short_pyramid_2p_movable_skull_models_vertices, pyramid_race_movable_skull_models_chunk_models_copy_polygon_commands)
};

#include <sa2b_types.h>

extern NJS_TEXLIST dry_lagoon_opacity_chunk_textures;

NJS_TEXLIST *short_pyramid_2p_short_pyramid_scene_texture_binding_texture_list_table[2] = { &dry_lagoon_opacity_chunk_textures, NULL };

#include "assets/stg47D/movable_skull_collisi.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO movable_object_collision_shapes[3] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_1
};
CCL_INFO skull_collision_shapes[1] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_2
};

#include "assets/stg47D/movable_skull_texture.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char short_pyramid_2p_movable_skull_textures_sikake_46_128_name[] __attribute__((aligned(4))) = "sikake_46_128";

#include "assets/stg47D/sikake_47_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char short_pyramid_2p_movable_skull_textures_sikake_46_128_name[14];
extern char short_pyramid_2p_sikake_47_model_sikake_47_128_name[14];
extern NJS_TEXNAME short_pyramid_2p_sikake_47_model_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 pyramid_race_chunk_display_model_polygons[84];
extern CnkNormalStream8 short_pyramid_2p_sikake_47_model_vertex_commands;
extern NJS_CNK_MODEL ChunkDisplayModel;

char short_pyramid_2p_sikake_47_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME short_pyramid_2p_sikake_47_model_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_sikake_47_model_texture_names.inc"
    { short_pyramid_2p_sikake_47_model_texture_names_fields_0(short_pyramid_2p_movable_skull_textures_sikake_46_128_name) },
    { short_pyramid_2p_sikake_47_model_texture_names_fields_1(short_pyramid_2p_sikake_47_model_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg47D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(short_pyramid_2p_sikake_47_model_texture_names)
};

Sint16 pyramid_race_chunk_display_model_polygons[84] = {
ASSET_lbl_47_data_CCB10
};

CnkNormalStream8 short_pyramid_2p_sikake_47_model_vertex_commands = {
ASSET_short_pyramid_2p_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg47D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&short_pyramid_2p_sikake_47_model_vertex_commands, pyramid_race_chunk_display_model_polygons)
};
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *short_pyramid_2p_sikake_47_model_texture_list_table[2] = {
#include "assets/stg47D/short_pyramid_2p_sikake_47_model_texture_list_table.inc"
    short_pyramid_2p_sikake_47_model_texture_list_table_fields_0(&ChunkDisplayTextures),
};

CCL_INFO short_pyramid_2p_sikake_47_model_collision_shapes[1] = {
ASSET_short_pyramid_2p_sikake_47_model_collision_shapes
};
