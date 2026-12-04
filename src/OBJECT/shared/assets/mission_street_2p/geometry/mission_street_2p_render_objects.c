
#include "src/OBJECT/shared/assets/mission_street_2p/geometry/mission_street_2p_render_objects.inc"



#include "assets/stg39D/sand_block_model_and.inc"

#define __cdecl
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
#include "samt/ninja/njtexture.h"



typedef struct DebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
} DebrisPiece;

extern NJS_TEXLIST SandBlockTexture;
extern NJS_TEXLIST SandTexture;
extern NJS_TEXLIST shared_render_objects_texture_list_bank_1;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_bank_1;
extern NJS_TEXLIST shared_render_objects_texture_list_bank_2;
extern NJS_CNK_MODEL shared_render_objects_chunk_models_bank_2;
extern NJS_VECTOR shared_render_objects_vectors_bank_1[33];
extern NJS_VECTOR shared_render_objects_vectors_bank_2[33];
extern NJS_TEXLIST mission_2p_model_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_MKEY_P mission_2p_sand_block_model_shape_keys[2] = {
#include "assets/stg39D/mission_2p_sand_block_model_shape_keys.inc"
    { mission_2p_sand_block_model_shape_keys_fields_0(shared_render_objects_vectors_bank_1) },
    { mission_2p_sand_block_model_shape_keys_fields_1(shared_render_objects_vectors_bank_2) },
};

NJS_MDATA2 mission_2p_sand_block_model_motion_tracks[1] = {
#include "assets/stg39D/mission_2p_sand_block_model_motion_tracks.inc"
    { mission_2p_sand_block_model_motion_tracks_fields_0(mission_2p_sand_block_model_shape_keys, NULL) },
};

NJS_MOTION SandShape = {
#include "assets/stg39D/SandShape.inc"
    SandShape_fields_0(mission_2p_sand_block_model_motion_tracks)
};

NJS_TEXLIST *mission_2p_sand_block_model_texture_list_table[7] = {
#include "assets/stg39D/mission_2p_sand_block_model_texture_list_table.inc"
    mission_2p_sand_block_model_texture_list_table_fields_0(&SandBlockTexture, &shared_render_objects_texture_list_bank_1, &shared_render_objects_texture_list_bank_2, &SandTexture, &al_fast_animated_particle_textures, &mission_2p_model_texture_list),
};

DebrisPiece SandPieces[5] = {
#include "assets/stg39D/SandPieces_stg39D.inc"
SandPieces_stg39D_fields_0(&shared_render_objects_texture_list_bank_1, &shared_render_objects_chunk_models_bank_1, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2, &shared_render_objects_texture_list_bank_2, &shared_render_objects_chunk_models_bank_2)
};

CCL_INFO SandCollision[1] = {
ASSET_SandCollision
};

f32 SandFrameStep =
ASSET_SandFrameStep
;

char SandTaskName[11] __attribute__((aligned(4))) = "ObjectSand";
