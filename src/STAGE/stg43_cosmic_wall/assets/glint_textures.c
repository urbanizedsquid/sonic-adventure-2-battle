#include "assets/stg43D/glint_textures.inc"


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
#include "assets/stg43D/shared_glint_textures_texture_names_copy.inc"
    { shared_glint_textures_texture_names_copy_fields_0(shared_glint_textures_kiran01_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_1(shared_glint_textures_kiran02_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_2(shared_glint_textures_kiran03_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_3(shared_glint_textures_kiran04_texture_name) },
};

NJS_TEXLIST stageSparkParticleTextureList = {
#include "assets/stg43D/shared_glint_textures_texture_lists_copy.inc"
    shared_glint_textures_texture_lists_copy_fields_0(shared_glint_textures_texture_names_copy)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST stageSparkParticleTextureList;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,&stageSparkParticleTextureList,0,4,0.07f,0.98f,-0.01f,0.005f,
    SparkParticleUpdate,40000.0f,NULL,0,NULL,NULL
};

u32 FogGCDensityModes[6]={
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12]= {
ASSET_FogGCExecutorName
};

char cosmic_wall_glint_textures_fogtaskmanexec_name[15] __attribute__((aligned(4))) = "FogtaskManExec";

char shared_short_pyramid_lens_texture_name_lens01_label[7] __attribute__((aligned(8))) = "lens01";
