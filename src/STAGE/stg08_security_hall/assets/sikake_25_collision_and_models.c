#include "assets/stg08D/sikake_25_collision_and_models.inc"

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

NJS_TEXLIST *security_hall_sikake_25_collision_and_models_texture_lists_1[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char security_hall_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";

char security_hall_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME security_hall_sikake_25_collision_and_models_texture_names[2] = {
#include "assets/stg08D/security_hall_sikake_25_collision_and_models_texture_names.inc"
    { security_hall_sikake_25_collision_and_models_texture_names_fields_0(security_hall_sikake_46_128_label_2) },
    { security_hall_sikake_25_collision_and_models_texture_names_fields_1(security_hall_sikake_47_128_label_2) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg08D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(security_hall_sikake_25_collision_and_models_texture_names)
};

Sint16 security_hall_sikake_25_collision_and_models_signed_halfwords[84] = {
ASSET_security_hall_sikake_25_collision_and_models_signed_halfwords
};

CnkNormalStream8 security_hall_sikake_25_collision_and_models_vertex_list = {
ASSET_security_hall_sikake_25_collision_and_models_vertex_list
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg08D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&security_hall_sikake_25_collision_and_models_vertex_list, security_hall_sikake_25_collision_and_models_signed_halfwords)
};

NJS_TEXLIST *security_hall_sikake_25_collision_and_models_texture_lists_2[2] = { &ChunkDisplayTextures, NULL };

CCL_INFO security_hall_sikake_25_collision_and_models_collision_shapes[1] = {
ASSET_security_hall_sikake_25_collision_and_models_collision_shapes
};
