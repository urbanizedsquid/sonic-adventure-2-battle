#include "assets/stg41D/sikake_12_13_16_models.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_12_13_16_models.inc"

#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *wild_canyon_2p_sikake_12_13_16_models_texture_list_table[3] = {
#include "assets/stg41D/wild_canyon_2p_sikake_12_13_16_models_texture_list_table.inc"
    wild_canyon_2p_sikake_12_13_16_models_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg41D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg41D/rotating_pickup_word_values_02.inc"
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

#include "assets/stg26D/sikake_25_chunk_model_polygon_streams.inc"
#include "assets/stg41D/sikake_12_13_16_models_collision.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "common/proximity_reward.h"

extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardSkipMechHP(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardSkipMechHP },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantNone },
    { 9, ProximityRewardGrantInvincibility },
};

char wild_canyon_2p_sikake_and_reward_sikake_25_64_name[13] __attribute__((aligned(32))) = "sikake_25_64";
NJS_TEXNAME wild_canyon_2p_sikake_and_reward_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_texture_names.inc"
    { wild_canyon_2p_sikake_and_reward_texture_names_fields_0(wild_canyon_2p_sikake_and_reward_sikake_25_64_name) },
};
NJS_TEXLIST wild_canyon_2p_sikake_and_reward_texture_list = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_texture_list.inc"
    wild_canyon_2p_sikake_and_reward_texture_list_fields_0(wild_canyon_2p_sikake_and_reward_texture_names)
};

#include "OBJECT/chunk_geometry.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;



Sint16 wild_canyon_2p_sikake_and_reward_model_polygons[540] = {
ASSET_egg_quarters_sikake_25_chunk_model_polygons
};

CnkNormalStream51 wild_canyon_2p_sikake_and_reward_vertices = {
ASSET_egg_quarters_sikake_25_chunk_model_vertices
};

NJS_CNK_MODEL wild_canyon_2p_sikake_and_reward_model = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_model.inc"
    wild_canyon_2p_sikake_and_reward_model_fields_0((Sint32*)&wild_canyon_2p_sikake_and_reward_vertices, wild_canyon_2p_sikake_and_reward_model_polygons)
};

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST wild_canyon_2p_sikake_and_reward_texture_list;

NJS_TEXLIST *wild_canyon_2p_sikake_and_reward_texture_list_table_01[2] = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_texture_list_table_01.inc"
    wild_canyon_2p_sikake_and_reward_texture_list_table_01_fields_0(&wild_canyon_2p_sikake_and_reward_texture_list),
};

CCL_INFO wild_canyon_2p_sikake_and_reward_collision_shapes_01[3] = {
ASSET_wild_canyon_2p_sikake_and_reward_collision_shapes_01
};

char wild_canyon_2p_sikake_and_reward_objectskullobj_name[15] __attribute__((aligned(4))) = "ObjectSkullObj";

CCL_INFO wild_canyon_2p_sikake_and_reward_collision_shapes_02 = {
ASSET_wild_canyon_2p_sikake_and_reward_collision_shapes_02
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

#include "samt/sonic/c_colli/ccl_info.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

extern NJS_TEXLIST white_jungle_skull_textures;

char wild_canyon_2p_sikake_and_reward_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char wild_canyon_2p_sikake_and_reward_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME wild_canyon_2p_sikake_and_reward_texture_names_01[2] = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_texture_names_01.inc"
    { wild_canyon_2p_sikake_and_reward_texture_names_01_fields_0(wild_canyon_2p_sikake_and_reward_sikake_46_128_name) },
    { wild_canyon_2p_sikake_and_reward_texture_names_01_fields_1(wild_canyon_2p_sikake_and_reward_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg41D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(wild_canyon_2p_sikake_and_reward_texture_names_01)
};

Sint16 wild_canyon_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_41_data_A85E0
};

CnkNormalStream8 wild_canyon_2p_sikake_and_reward_vertices_01 = {
ASSET_wild_canyon_2p_sikake_and_reward_vertices_01
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg41D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&wild_canyon_2p_sikake_and_reward_vertices_01, wild_canyon_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *wild_canyon_2p_sikake_and_reward_texture_list_table_02[2] = {
#include "assets/stg41D/wild_canyon_2p_sikake_and_reward_texture_list_table_02.inc"
    wild_canyon_2p_sikake_and_reward_texture_list_table_02_fields_0(&ChunkDisplayTextures),
};

CCL_INFO wild_canyon_2p_sikake_and_reward_collision_shapes_03[1] = {
ASSET_wild_canyon_2p_sikake_and_reward_collision_shapes_03
};
