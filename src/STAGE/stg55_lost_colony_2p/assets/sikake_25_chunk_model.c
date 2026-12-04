#include "assets/stg55D/sikake_25_chunk_model.inc"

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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];
extern char lost_colony_2p_sikake_25_chunk_model_sikake_25_64_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_sikake_25_chunk_model_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 lost_colony_2p_sikake_25_chunk_model_halfwords[540];
extern CnkNormalStream51 lost_colony_2p_sikake_25_chunk_model_vertex_commands;
extern NJS_CNK_MODEL white_jungle_skull_model;

char lost_colony_2p_sikake_25_chunk_model_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME lost_colony_2p_sikake_25_chunk_model_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_25_chunk_model_texture_names.inc"
    { lost_colony_2p_sikake_25_chunk_model_texture_names_fields_0(lost_colony_2p_sikake_25_chunk_model_sikake_25_64_texture_name) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg55D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(lost_colony_2p_sikake_25_chunk_model_texture_names)
};

Sint16 lost_colony_2p_sikake_25_chunk_model_halfwords[540] = {
ASSET_lbl_55_data_61E64
};

CnkNormalStream51 lost_colony_2p_sikake_25_chunk_model_vertex_commands = {
ASSET_lost_colony_2p_sikake_25_chunk_model_vertex_commands
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg55D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&lost_colony_2p_sikake_25_chunk_model_vertex_commands, lost_colony_2p_sikake_25_chunk_model_halfwords)
};

#include "assets/stg55D/sikake_25_chunk_model_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *lost_colony_2p_stage_chunk_display_models_texture_list_table_01[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";
char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME lost_colony_2p_stage_chunk_display_models_texture_names[2] = {
#include "assets/stg55D/lost_colony_2p_stage_chunk_display_models_texture_names.inc"
    { lost_colony_2p_stage_chunk_display_models_texture_names_fields_0(TextureNameSikake46128) },
    { lost_colony_2p_stage_chunk_display_models_texture_names_fields_1(TextureNameSikake47128) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg55D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(lost_colony_2p_stage_chunk_display_models_texture_names)
};

Sint16 lost_colony_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_55_data_628F0
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CnkNormalStream8 lost_colony_2p_stage_chunk_display_models_vertex_commands = {
ASSET_lost_colony_2p_stage_chunk_display_models_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg55D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&lost_colony_2p_stage_chunk_display_models_vertex_commands, lost_colony_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *lost_colony_2p_stage_chunk_display_models_texture_list_table_02[2] = { &ChunkDisplayTextures, NULL };

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO lost_colony_2p_stage_chunk_display_models_collision_shapes = {
ASSET_lost_colony_2p_stage_chunk_display_models_collision_shapes
};
