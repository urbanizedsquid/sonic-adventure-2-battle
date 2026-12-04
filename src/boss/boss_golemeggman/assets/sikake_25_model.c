#include "assets/Boss_GolemED/sikake_25_model.inc"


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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];
extern char egg_golem_eggman_sikake_25_64_label_2[13];
extern NJS_TEXNAME egg_golem_eggman_sikake_25_model_texture_names[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern Sint16 egg_golem_eggman_sikake_25_model_signed_halfwords[540];
extern CnkNormalStream51 egg_golem_eggman_sikake_25_model_vertex_commands;
extern NJS_CNK_MODEL OpacityChunkModel;

char egg_golem_eggman_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME egg_golem_eggman_sikake_25_model_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_sikake_25_model_texture_names.inc"
    { egg_golem_eggman_sikake_25_model_texture_names_fields_0(egg_golem_eggman_sikake_25_64_label_2) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/Boss_GolemED/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(egg_golem_eggman_sikake_25_model_texture_names)
};

Sint16 egg_golem_eggman_sikake_25_model_signed_halfwords[540] = {
ASSET_egg_golem_eggman_sikake_25_model_signed_halfwords
};

CnkNormalStream51 egg_golem_eggman_sikake_25_model_vertex_commands = {
ASSET_egg_golem_eggman_sikake_25_model_vertex_commands
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/Boss_GolemED/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&egg_golem_eggman_sikake_25_model_vertex_commands, egg_golem_eggman_sikake_25_model_signed_halfwords)
};

#include "assets/boss_bigbogyD/opacity_texture_and_collision_settings.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *egg_golem_eggman_opacity_texture_and_collision_settings_texture_lists[2] = { &OpacityChunkTextures, NULL };

CCL_INFO OpacityChunkCollision = {
ASSET_OpacityChunkCollision
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
