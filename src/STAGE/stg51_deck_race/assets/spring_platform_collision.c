#include "assets/stg51D/spring_platform_collision.inc"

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



typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} Sikake47NormalVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    Sikake47NormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *short_deck_2p_spring_platform_collision_texture_list_table_01[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char short_deck_2p_spring_platform_collision_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char short_deck_2p_spring_platform_collision_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME short_deck_2p_spring_platform_collision_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_spring_platform_collision_texture_names.inc"
    { short_deck_2p_spring_platform_collision_texture_names_fields_0(short_deck_2p_spring_platform_collision_sikake_46_128_name) },
    { short_deck_2p_spring_platform_collision_texture_names_fields_1(short_deck_2p_spring_platform_collision_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg51D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(short_deck_2p_spring_platform_collision_texture_names)
};

Sint16 deck_race_chunk_display_model_polygons[84] = {
ASSET_lbl_51_data_76630
};

CnkNormalStream8 short_deck_2p_spring_platform_collision_vertices = {
ASSET_short_deck_2p_spring_platform_collision_vertices
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg51D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&short_deck_2p_spring_platform_collision_vertices, deck_race_chunk_display_model_polygons)
};

NJS_TEXLIST *short_deck_2p_spring_platform_collision_texture_list_table_02[2] = { &ChunkDisplayTextures, NULL };

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_deck_2p_spring_platform_collision_collision_shapes[1] = {
ASSET_short_deck_2p_spring_platform_collision_collision_shapes
};
