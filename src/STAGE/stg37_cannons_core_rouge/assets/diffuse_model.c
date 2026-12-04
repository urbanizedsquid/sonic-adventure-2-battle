#include "assets/stg37D/diffuse_model.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char cannons_core_rouge_sikake_02_06_models_sikake_07_64_name[13];
extern NJS_TEXNAME cannons_core_rouge_diffuse_model_texture_names[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 cannons_core_rouge_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 cannons_core_rouge_diffuse_model_vertex_commands;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME cannons_core_rouge_diffuse_model_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_diffuse_model_texture_names.inc"
    { cannons_core_rouge_diffuse_model_texture_names_fields_0(cannons_core_rouge_sikake_02_06_models_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg37D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(cannons_core_rouge_diffuse_model_texture_names)
};

Sint16 cannons_core_rouge_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_37_data_9C9F4
};

CnkDiffuseStream8 cannons_core_rouge_diffuse_model_vertex_commands = {
ASSET_cannons_core_rouge_diffuse_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg37D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&cannons_core_rouge_diffuse_model_vertex_commands, cannons_core_rouge_mobile_land_animated_chunk_model_polygons)
};

#include "assets/stg00D/uv_program_and_info.inc"
#include "assets/stg37D/diffuse_model_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

ModelAnimationUvProgram cannons_core_rouge_mobile_land_animations_model_animation_uv_program = {
ASSET_cannons_core_rouge_mobile_land_animations_model_animation_uv_program
};

ChunkMaterialAnimationGC shared_mobile_land_animation_and_texture_chunk_material_animation_copy = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_rouge_mobile_land_animations_model_animation_uv_program, NULL, NULL, NULL, 0, 0 };

char cannons_core_rouge_mobile_land_animations_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_rouge_mobile_land_animations_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME cannons_core_rouge_mobile_land_animations_texture_names[2] = {
#include "assets/stg37D/cannons_core_rouge_mobile_land_animations_texture_names.inc"
    { cannons_core_rouge_mobile_land_animations_texture_names_fields_0(cannons_core_rouge_mobile_land_animations_sikake_06_64_name) },
    { cannons_core_rouge_mobile_land_animations_texture_names_fields_1(cannons_core_rouge_mobile_land_animations_sikake_08_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_static_textures = {
#include "assets/stg37D/shared_mobile_land_animation_and_texture_texture_lists_copy.inc"
    shared_mobile_land_animation_and_texture_texture_lists_copy_fields_0(cannons_core_rouge_mobile_land_animations_texture_names)
};

Sint16 cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};
