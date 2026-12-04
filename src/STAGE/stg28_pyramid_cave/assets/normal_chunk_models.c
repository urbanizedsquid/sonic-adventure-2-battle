#include "assets/stg28D/normal_chunk_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50)==1212)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char pyramid_cave_sikake_01_128_label_12[14];
extern NJS_TEXNAME pyramid_cave_normal_chunk_models_texture_names[1];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_1[96];
extern CnkNormalStream9 pyramid_cave_normal_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL bouncingSwitchCachedDetailModel;
extern Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_2[616];
extern CnkNormalStream50 pyramid_cave_normal_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL BouncingSwitchPulsingChunkModel;
extern Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_3[224];
extern CnkNormalStream24 pyramid_cave_normal_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL BouncingSwitchBaseChunkModel;

NJS_TEXNAME pyramid_cave_normal_chunk_models_texture_names[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_models_texture_names.inc"
    { pyramid_cave_normal_chunk_models_texture_names_fields_0(pyramid_cave_sikake_01_128_label_12) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg28D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(pyramid_cave_normal_chunk_models_texture_names)
};

Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_1[96] = {
ASSET_pyramid_cave_normal_chunk_models_signed_halfwords_1
};

CnkNormalStream9 pyramid_cave_normal_chunk_models_vertex_commands_1 = {
ASSET_pyramid_cave_normal_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg28D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&pyramid_cave_normal_chunk_models_vertex_commands_1, pyramid_cave_normal_chunk_models_signed_halfwords_1)
};

Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_2[616] = {
ASSET_pyramid_cave_normal_chunk_models_signed_halfwords_2
};

CnkNormalStream50 pyramid_cave_normal_chunk_models_vertex_commands_2 = {
ASSET_pyramid_cave_normal_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg28D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&pyramid_cave_normal_chunk_models_vertex_commands_2, pyramid_cave_normal_chunk_models_signed_halfwords_2)
};

Sint16 pyramid_cave_normal_chunk_models_signed_halfwords_3[224] = {
ASSET_pyramid_cave_normal_chunk_models_signed_halfwords_3
};

CnkNormalStream24 pyramid_cave_normal_chunk_models_vertex_commands_3 = {
ASSET_pyramid_cave_normal_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg28D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&pyramid_cave_normal_chunk_models_vertex_commands_3, pyramid_cave_normal_chunk_models_signed_halfwords_3)
};
