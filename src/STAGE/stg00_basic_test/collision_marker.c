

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_ring_textures_ring01_texture_name[7];
extern char shared_ring_textures_ring02_texture_name[7];
extern char shared_ring_textures_ring03_texture_name[7];
extern char shared_ring_textures_ring04_texture_name[7];
extern char shared_ring_textures_ring05_texture_name[7];
extern char shared_ring_textures_ring06_texture_name[7];
extern char shared_ring_textures_ring07_texture_name[7];
extern char shared_ring_textures_ring08_texture_name[7];
extern NJS_TEXNAME shared_ring_textures_texture_names[8];
extern NJS_TEXLIST shared_ring_textures_texture_lists;

char shared_ring_textures_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char shared_ring_textures_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char shared_ring_textures_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char shared_ring_textures_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char shared_ring_textures_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char shared_ring_textures_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char shared_ring_textures_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char shared_ring_textures_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME shared_ring_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_names.inc"
    { shared_ring_textures_texture_names_fields_0(shared_ring_textures_ring01_texture_name) },
    { shared_ring_textures_texture_names_fields_1(shared_ring_textures_ring02_texture_name) },
    { shared_ring_textures_texture_names_fields_2(shared_ring_textures_ring03_texture_name) },
    { shared_ring_textures_texture_names_fields_3(shared_ring_textures_ring04_texture_name) },
    { shared_ring_textures_texture_names_fields_4(shared_ring_textures_ring05_texture_name) },
    { shared_ring_textures_texture_names_fields_5(shared_ring_textures_ring06_texture_name) },
    { shared_ring_textures_texture_names_fields_6(shared_ring_textures_ring07_texture_name) },
    { shared_ring_textures_texture_names_fields_7(shared_ring_textures_ring08_texture_name) },
};

NJS_TEXLIST shared_ring_textures_texture_lists = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_lists.inc"
    shared_ring_textures_texture_lists_fields_0(shared_ring_textures_texture_names)
};


#include <include/chao/shared/al_particle_gc_local.h>

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST shared_ring_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &shared_ring_textures_texture_lists, 0, 8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &shared_ring_textures_texture_lists, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL,
};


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

extern char RocketThrustTexture01Name[14];
extern char RocketThrustTexture02Name[14];
extern char RocketThrustTexture03Name[14];
extern char RocketThrustTexture04Name[14];
extern char RocketThrustTexture05Name[14];
extern char RocketThrustTexture06Name[14];
extern char RocketThrustTexture07Name[14];
extern char RocketThrustTexture08Name[14];
extern NJS_TEXNAME RocketThrustTextureNames[8];
extern NJS_TEXLIST RocketThrustTextureList;

char RocketThrustTexture01Name[14] __attribute__((aligned(4))) = "roketthrust01";

char RocketThrustTexture02Name[14] __attribute__((aligned(4))) = "roketthrust02";

char RocketThrustTexture03Name[14] __attribute__((aligned(4))) = "roketthrust03";

char RocketThrustTexture04Name[14] __attribute__((aligned(4))) = "roketthrust04";

char RocketThrustTexture05Name[14] __attribute__((aligned(4))) = "roketthrust05";

char RocketThrustTexture06Name[14] __attribute__((aligned(4))) = "roketthrust06";

char RocketThrustTexture07Name[14] __attribute__((aligned(4))) = "roketthrust07";

char RocketThrustTexture08Name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME RocketThrustTextureNames[8] = {
#include "assets/stg04D/RocketThrustTextureNames.inc"
    { RocketThrustTextureNames_fields_0(RocketThrustTexture01Name) },
    { RocketThrustTextureNames_fields_1(RocketThrustTexture02Name) },
    { RocketThrustTextureNames_fields_2(RocketThrustTexture03Name) },
    { RocketThrustTextureNames_fields_3(RocketThrustTexture04Name) },
    { RocketThrustTextureNames_fields_4(RocketThrustTexture05Name) },
    { RocketThrustTextureNames_fields_5(RocketThrustTexture06Name) },
    { RocketThrustTextureNames_fields_6(RocketThrustTexture07Name) },
    { RocketThrustTextureNames_fields_7(RocketThrustTexture08Name) },
};

NJS_TEXLIST RocketThrustTextureList = {
#include "assets/stg04D/RocketThrustTextureList.inc"
    RocketThrustTextureList_fields_0(RocketThrustTextureNames)
};

#include <include/chao/shared/al_particle_gc_local.h>

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST RocketThrustTextureList;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &RocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg00D/collision_marker.inc"


#include "assets/stg52D/collision_marker.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

int32_t CheckRangeOut(task *);
void CCL_CalcRangeFromWork(colliwk *);

CCL_INFO StageVolumeShapes[2] = {
ASSET_StageVolumeShapes
};

void StageVolumeDisplay(task *);
void StageVolumeDestroy(task *);
void StageVolumeUpdate(task *);
// Select a collision shape from the placement angle and size it from the scale vector.
void StageVolumeCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = work->ang.z & 1;
        work->wtimer = (unsigned short)work->ang.x;
        work->ang.x = 0;
        work->ang.y &= ~255;
        work->ang.z &= ~255;
        CCL_Init(tp, &StageVolumeShapes[work->smode], 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        work->cwp->info->c = work->scl.z;
        if (work->smode == 0)
            work->cwp->info->angz = work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        work->id = 21;
        tp->exec = StageVolumeUpdate;
        tp->disp = StageVolumeDisplay;
        tp->dest = StageVolumeDestroy;
    }
}



void StageVolumeDisplay(task *tp)
{
}



void StageVolumeDestroy(task *tp)
{
}


void StageVolumeUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

CCL_INFO shared_stop_lockon_collision_shapes_copy[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
};



#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char SnowPuffTexture01Name[8];
extern char SnowPuffTexture02Name[8];
extern char SnowPuffTexture03Name[8];
extern char SnowPuffTexture04Name[8];
extern char SnowPuffTexture05Name[8];
extern char SnowPuffTexture06Name[8];
extern char SnowPuffTexture07Name[8];
extern char SnowPuffTexture08Name[8];
extern NJS_TEXNAME SnowPuffTextureNames[8];
extern NJS_TEXLIST SnowPuffTextureList;

char SnowPuffTexture01Name[8] __attribute__((aligned(4))) = "snowp01";

char SnowPuffTexture02Name[8] __attribute__((aligned(4))) = "snowp02";

char SnowPuffTexture03Name[8] __attribute__((aligned(4))) = "snowp03";

char SnowPuffTexture04Name[8] __attribute__((aligned(4))) = "snowp04";

char SnowPuffTexture05Name[8] __attribute__((aligned(4))) = "snowp05";

char SnowPuffTexture06Name[8] __attribute__((aligned(4))) = "snowp06";

char SnowPuffTexture07Name[8] __attribute__((aligned(4))) = "snowp07";

char SnowPuffTexture08Name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME SnowPuffTextureNames[8] = {
#include "assets/Boss_Last2D/SnowPuffTextureNames.inc"
    { SnowPuffTextureNames_fields_0(SnowPuffTexture01Name) },
    { SnowPuffTextureNames_fields_1(SnowPuffTexture02Name) },
    { SnowPuffTextureNames_fields_2(SnowPuffTexture03Name) },
    { SnowPuffTextureNames_fields_3(SnowPuffTexture04Name) },
    { SnowPuffTextureNames_fields_4(SnowPuffTexture05Name) },
    { SnowPuffTextureNames_fields_5(SnowPuffTexture06Name) },
    { SnowPuffTextureNames_fields_6(SnowPuffTexture07Name) },
    { SnowPuffTextureNames_fields_7(SnowPuffTexture08Name) },
};

NJS_TEXLIST SnowPuffTextureList = {
#include "assets/Boss_Last2D/SnowPuffTextureList.inc"
    SnowPuffTextureList_fields_0(SnowPuffTextureNames)
};



#include <include/chao/shared/al_particle_gc_local.h>

s32 ItemBoxSnowUpdateFadingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 ItemBoxSnowUpdateOscillatingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR basic_test_snow_textures_particle_descriptors_1 = {
    1, &SnowPuffTextureList, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    ItemBoxSnowUpdateFadingParticle, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR basic_test_snow_textures_particle_descriptors_2 = {
    1, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    ItemBoxSnowUpdateOscillatingParticle, 22500.0f, NULL, 0, NULL, NULL,
};
