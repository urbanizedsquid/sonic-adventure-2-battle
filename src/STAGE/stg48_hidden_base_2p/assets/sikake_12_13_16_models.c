#include "assets/stg48D/sikake_12_13_16_models.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_12_13_16_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/model_render_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern NJS_TEXLIST rotating_pickup_texture_list_01;

NJS_TEXLIST *hidden_base_2p_sikake_12_13_16_models_texture_list_table_01[3] = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_list_table_01.inc"
    hidden_base_2p_sikake_12_13_16_models_texture_list_table_01_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg48D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg48D/rotating_pickup_word_values_02.inc"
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

char hidden_base_2p_sikake_12_13_16_models_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME hidden_base_2p_sikake_12_13_16_models_texture_names_01[1] = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_names_01.inc"
    { hidden_base_2p_sikake_12_13_16_models_texture_names_01_fields_0(hidden_base_2p_sikake_12_13_16_models_sikake_25_64_texture_name) },
};

NJS_TEXLIST MovableObjectTextures = {
#include "assets/stg48D/MovableObjectTextures.inc"
    MovableObjectTextures_fields_0(hidden_base_2p_sikake_12_13_16_models_texture_names_01)
};

Sint16 MovableObjectModel_polygon_commands[540] = {
ASSET_MovableObjectModel_polygon_commands
};

CnkNormalStream51 hidden_base_2p_sikake_12_13_16_models_vertices_01 = {
ASSET_hidden_base_2p_sikake_12_13_16_models_vertices_01
};

NJS_CNK_MODEL MovableObjectModel = {
#include "assets/stg48D/MovableObjectModel.inc"
    MovableObjectModel_fields_0((Sint32*)&hidden_base_2p_sikake_12_13_16_models_vertices_01, MovableObjectModel_polygon_commands)
};

NJS_TEXLIST *hidden_base_2p_sikake_12_13_16_models_texture_list_table_02[2] = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_list_table_02.inc"
    hidden_base_2p_sikake_12_13_16_models_texture_list_table_02_fields_0(&MovableObjectTextures),
};

CCL_INFO MovableObjectCollisions[3] = {
ASSET_MovableObjectCollisions
};

CCL_INFO MovableObjectStaticCollision = {
ASSET_MovableObjectStaticCollision
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME hidden_base_2p_sikake_12_13_16_models_texture_descriptors[2] = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_descriptors.inc"
    { hidden_base_2p_sikake_12_13_16_models_texture_descriptors_fields_0(TextureNameSikake46128) },
    { hidden_base_2p_sikake_12_13_16_models_texture_descriptors_fields_1(TextureNameSikake47128) },
};

NJS_TEXLIST hidden_base_2p_sikake_12_13_16_models_texture_list = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_list.inc"
    hidden_base_2p_sikake_12_13_16_models_texture_list_fields_0(hidden_base_2p_sikake_12_13_16_models_texture_descriptors)
};

Sint16 hidden_base_2p_sikake_12_13_16_models_polygons[84] = {
ASSET_hidden_base_2p_sikake_12_13_16_models_polygons
};

CnkNormalStream8 hidden_base_2p_sikake_12_13_16_models_vertices = {
ASSET_hidden_base_2p_sikake_12_13_16_models_vertices
};

NJS_CNK_MODEL hidden_base_2p_sikake_12_13_16_models_model = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_model.inc"
    hidden_base_2p_sikake_12_13_16_models_model_fields_0((Sint32*)&hidden_base_2p_sikake_12_13_16_models_vertices, hidden_base_2p_sikake_12_13_16_models_polygons)
};

NJS_TEXLIST *hidden_base_2p_sikake_12_13_16_models_texture_list_table_03[2] = {
#include "assets/stg48D/hidden_base_2p_sikake_12_13_16_models_texture_list_table_03.inc"
    hidden_base_2p_sikake_12_13_16_models_texture_list_table_03_fields_0(&hidden_base_2p_sikake_12_13_16_models_texture_list),
};

CCL_INFO FallingPlacementCollision[1] = {
ASSET_FallingPlacementCollision
};
