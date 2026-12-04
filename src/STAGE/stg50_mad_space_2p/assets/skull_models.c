#include "assets/stg50D/skull_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);
extern char mad_space_2p_proximity_reward_actions_sikake_25_64_name[13];
extern NJS_TEXNAME mad_space_2p_skull_models_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 madspace_2p_skull_models_halfwords[540];
extern CnkNormalStream51 mad_space_2p_skull_models_vertices;
extern NJS_CNK_MODEL white_jungle_skull_model;

/* texture_names. */
NJS_TEXNAME mad_space_2p_skull_models_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_skull_models_texture_names.inc"
    { mad_space_2p_skull_models_texture_names_fields_0(mad_space_2p_proximity_reward_actions_sikake_25_64_name) },
};

/* texture_list. */
NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg50D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(mad_space_2p_skull_models_texture_names)
};

/* chunk_polygons. */
Sint16 madspace_2p_skull_models_halfwords[540] = {
ASSET_lbl_50_data_6F0C4
};

/* chunk_vertices. */
CnkNormalStream51 mad_space_2p_skull_models_vertices = {
ASSET_mad_space_2p_skull_models_vertices
};

/* model. */
NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg50D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&mad_space_2p_skull_models_vertices, madspace_2p_skull_models_halfwords)
};

#include "assets/stg50D/skull_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

size_assert(CnkNormalStream8, 204);
size_assert(CCL_INFO, 48);

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_01[] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};
CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

char mad_space_2p_sikake_46_47_render_and_collision_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char mad_space_2p_sikake_46_47_render_and_collision_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME mad_space_2p_sikake_46_47_render_and_collision_texture_names[2] = { { mad_space_2p_sikake_46_47_render_and_collision_sikake_46_128_name, 0x0u, 0x0u }, { mad_space_2p_sikake_46_47_render_and_collision_sikake_47_128_name, 0x0u, 0x0u } };

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg50D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(mad_space_2p_sikake_46_47_render_and_collision_texture_names)
};

Sint16 mad_space_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_50_data_6FAF0
};

CnkNormalStream8 mad_space_2p_sikake_46_47_render_and_collision_vertices = {
ASSET_mad_space_2p_sikake_46_47_render_and_collision_vertices
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg50D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&mad_space_2p_sikake_46_47_render_and_collision_vertices, mad_space_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *mad_space_2p_sikake_46_47_render_and_collision_texture_list_table_02[] = { &ChunkDisplayTextures, NULL };

CCL_INFO mad_space_2p_sikake_46_47_render_and_collision_collision_shapes[1] = {
ASSET_mad_space_2p_sikake_46_47_render_and_collision_collision_shapes
};
