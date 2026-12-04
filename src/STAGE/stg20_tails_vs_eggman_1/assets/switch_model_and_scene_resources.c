#include "assets/stg20D/switch_model_and_scene_resources.inc"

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
#include "common/switch_control_registry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njcommon.h"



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

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST eggman_tails_flutter_particle_texture_list_2;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *eggman_tails_switch_model_and_scene_resources_texture_lists[7] = {
#include "assets/stg20D/eggman_tails_switch_model_and_scene_resources_texture_lists.inc"
    eggman_tails_switch_model_and_scene_resources_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &eggman_tails_flutter_particle_texture_list_2),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg20D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

Float switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;

f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;

CCL_INFO ParentCollisionInfo1[1] = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0[1] = {
ASSET_ParentCollisionInfo0
};

char eggman_tails_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME eggman_tails_switch_model_and_scene_resources_texture_names_1[1] = { { eggman_tails_sikake_25_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/stg20D/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(eggman_tails_switch_model_and_scene_resources_texture_names_1)
};

Sint16 eggman_tails_switch_model_and_scene_resources_signed_halfwords_1[540] = {
ASSET_eggman_tails_switch_model_and_scene_resources_signed_halfwords_1
};

CnkNormalStream51 eggman_tails_switch_model_and_scene_resources_vertex_list_1 = {
ASSET_eggman_tails_switch_model_and_scene_resources_vertex_list_1
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/stg20D/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&eggman_tails_switch_model_and_scene_resources_vertex_list_1, eggman_tails_switch_model_and_scene_resources_signed_halfwords_1)
};

NJS_TEXLIST* ewvstw_switch_model_and_scene_texture_list_pointers[2] = { &OpacityChunkTextures, NULL };

CCL_INFO OpacityChunkCollision[1] = {
ASSET_OpacityChunkCollision
};

char eggman_tails_sikake_46_128_label_2[] __attribute__((aligned(4))) = "sikake_46_128";

char eggman_tails_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME eggman_tails_switch_model_and_scene_resources_texture_names_2[2] = { { eggman_tails_sikake_46_128_label_2, 0x0u, 0x0u }, { eggman_tails_sikake_47_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg20D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(eggman_tails_switch_model_and_scene_resources_texture_names_2)
};

Sint16 eggman_tails_switch_model_and_scene_resources_signed_halfwords_2[84] = {
ASSET_eggman_tails_switch_model_and_scene_resources_signed_halfwords_2
};

CnkNormalStream8 eggman_tails_switch_model_and_scene_resources_vertex_list_2 = {
ASSET_eggman_tails_switch_model_and_scene_resources_vertex_list_2
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg20D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&eggman_tails_switch_model_and_scene_resources_vertex_list_2, eggman_tails_switch_model_and_scene_resources_signed_halfwords_2)
};

NJS_TEXLIST* ewvstw_switch_model_and_scene_texture_list_pointers_2[2] = { &ChunkDisplayTextures, NULL };

CCL_INFO eggman_tails_switch_model_and_scene_resources_collision_shapes[1] = {
ASSET_eggman_tails_switch_model_and_scene_resources_collision_shapes
};
