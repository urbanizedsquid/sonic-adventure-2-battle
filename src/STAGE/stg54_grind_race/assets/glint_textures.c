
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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char shared_glint_textures_kiran01_texture_name[8];
extern char shared_glint_textures_kiran02_texture_name[8];
extern char shared_glint_textures_kiran03_texture_name[8];
extern char shared_glint_textures_kiran04_texture_name[8];
extern NJS_TEXNAME shared_glint_textures_texture_names_copy[4];
extern NJS_TEXLIST stageSparkParticleTextureList;

char shared_glint_textures_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char shared_glint_textures_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char shared_glint_textures_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char shared_glint_textures_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME shared_glint_textures_texture_names_copy[4] = {
#include "assets/Boss_GolemD/shared_glint_textures_texture_names_copy.inc"
    { shared_glint_textures_texture_names_copy_fields_0(shared_glint_textures_kiran01_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_1(shared_glint_textures_kiran02_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_2(shared_glint_textures_kiran03_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_3(shared_glint_textures_kiran04_texture_name) },
};

NJS_TEXLIST stageSparkParticleTextureList = {
#include "assets/Boss_GolemD/shared_glint_textures_texture_lists_copy.inc"
    shared_glint_textures_texture_lists_copy_fields_0(shared_glint_textures_texture_names_copy)
};

#include "src/STAGE/stg54_grind_race/assets/glint_textures_stage_resources.inc"
