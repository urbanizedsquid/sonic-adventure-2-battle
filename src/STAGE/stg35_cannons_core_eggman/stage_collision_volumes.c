#include "src/OBJECT/shared/assets/collectible/rings/ring_group_sine_particle_descriptors.inc"

char cannons_core_eggman_sine_and_drift_particles_roketthrust01_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust02_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust03_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust04_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust05_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust06_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust07_name[14];
extern char cannons_core_eggman_sine_and_drift_particles_roketthrust08_name[14];
extern NJS_TEXNAME cannons_core_eggman_sine_and_drift_particles_texture_names[8];
extern NJS_TEXLIST cannons_core_eggman_sine_and_drift_particles_texture_list;

char cannons_core_eggman_sine_and_drift_particles_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cannons_core_eggman_sine_and_drift_particles_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_eggman_sine_and_drift_particles_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_eggman_sine_and_drift_particles_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_eggman_sine_and_drift_particles_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_eggman_sine_and_drift_particles_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_eggman_sine_and_drift_particles_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_eggman_sine_and_drift_particles_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME cannons_core_eggman_sine_and_drift_particles_texture_names[8] = {
#include "assets/stg35D/cannons_core_eggman_sine_and_drift_particles_texture_names.inc"
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_0(cannons_core_eggman_sine_and_drift_particles_roketthrust01_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_1(cannons_core_eggman_sine_and_drift_particles_roketthrust02_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_2(cannons_core_eggman_sine_and_drift_particles_roketthrust03_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_3(cannons_core_eggman_sine_and_drift_particles_roketthrust04_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_4(cannons_core_eggman_sine_and_drift_particles_roketthrust05_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_5(cannons_core_eggman_sine_and_drift_particles_roketthrust06_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_6(cannons_core_eggman_sine_and_drift_particles_roketthrust07_name) },
    { cannons_core_eggman_sine_and_drift_particles_texture_names_fields_7(cannons_core_eggman_sine_and_drift_particles_roketthrust08_name) },
};

NJS_TEXLIST cannons_core_eggman_sine_and_drift_particles_texture_list = {
#include "assets/stg35D/cannons_core_eggman_sine_and_drift_particles_texture_list.inc"
    cannons_core_eggman_sine_and_drift_particles_texture_list_fields_0(cannons_core_eggman_sine_and_drift_particles_texture_names)
};

#include "assets/stg44D/drift_particles_and_collision.inc"

#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njmatrix.h"
#include <stddef.h>
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"

extern NJS_TEXLIST cannons_core_eggman_sine_and_drift_particles_texture_list;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1,&cannons_core_eggman_sine_and_drift_particles_texture_list,0,8,0.5f,0.93f,0.007f,0.07f,
    DriftUpdateParticle,22500.0f,NULL,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1,&cannons_core_eggman_sine_and_drift_particles_texture_list,0,8,0.6f,0.95f,0.008f,0.07f,
    FloorDriftParticleUpdate,22500.0f,NULL,0,NULL,NULL
};

CCL_INFO CannonsCoreEggmanStageCollisionVolumesCollisionShapes_01[2] = {
ASSET_MadSpaceDriftParticlesAndCollisionCollisionShapes
};

#include "assets/stg35D/stage_collision_volumes.inc"

#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern CCL_INFO CannonsCoreEggmanStageCollisionVolumesCollisionShapes_01[];
extern CCL_INFO CannonsCoreEggmanStageCollisionVolumesCollisionShapes[];
#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);
void StageVolumeDisplay(task *);
void StageVolumeDestroy(task *);
void StageCollisionVolumesRegisterCollision(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
void StageVolumeCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &CannonsCoreEggmanStageCollisionVolumesCollisionShapes_01[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = StageCollisionVolumesRegisterCollision;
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

void StageCollisionVolumesRegisterCollision(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, CannonsCoreEggmanStageCollisionVolumesCollisionShapes, 1, 2);
        if (!(twp->ang.x & 1)) twp->id = 22;
        else twp->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = ObjectStopLockOnDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}



void ObjectStopLockOnDisp(task *tp)
{
}

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO CannonsCoreEggmanStageCollisionVolumesCollisionShapes[1] = {
ASSET_CannonsCoreEggmanStageCollisionVolumesCollisionShapes
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_eggman_snow_particle_snowp01_texture_name[8];
extern char cannons_core_eggman_snow_particle_snowp02_texture_name[8];

char cannons_core_eggman_snow_particle_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char cannons_core_eggman_snow_particle_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

#include "assets/stg35D/snowparticlecolor.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern char cannons_core_eggman_snow_particle_snowp01_texture_name[8];
extern char cannons_core_eggman_snow_particle_snowp02_texture_name[8];

char cannons_core_eggman_snow_particle_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char cannons_core_eggman_snow_particle_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char cannons_core_eggman_snow_particle_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char cannons_core_eggman_snow_particle_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char cannons_core_eggman_snow_particle_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char cannons_core_eggman_snow_particle_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME cannons_core_eggman_snow_particle_texture_names[8] = {
#include "assets/stg35D/cannons_core_eggman_snow_particle_texture_names.inc"
    { cannons_core_eggman_snow_particle_texture_names_fields_0(cannons_core_eggman_snow_particle_snowp01_texture_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_1(cannons_core_eggman_snow_particle_snowp02_texture_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_2(cannons_core_eggman_snow_particle_snowp03_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_3(cannons_core_eggman_snow_particle_snowp04_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_4(cannons_core_eggman_snow_particle_snowp05_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_5(cannons_core_eggman_snow_particle_snowp06_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_6(cannons_core_eggman_snow_particle_snowp07_name) },
    { cannons_core_eggman_snow_particle_texture_names_fields_7(cannons_core_eggman_snow_particle_snowp08_name) },
};

NJS_TEXLIST cannons_core_eggman_snow_particle_texture_list = {
#include "assets/stg35D/cannons_core_eggman_snow_particle_texture_list.inc"
    cannons_core_eggman_snow_particle_texture_list_fields_0(cannons_core_eggman_snow_particle_texture_names)
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    0x1u, &cannons_core_eggman_snow_particle_texture_list, 0, 8,
    0.25f, 0.970000029f, 0.00800000038f, 0.349999994f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    0x1u, &cannons_core_eggman_snow_particle_texture_list, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101u, &cannons_core_eggman_snow_particle_texture_list, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 SnowParticleColor =
ASSET_SnowParticleColor
;

char cannons_core_eggman_snow_particle_splash_a01_name[11] __attribute__((aligned(8))) = "splash_a01";

char cannons_core_eggman_snow_particle_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";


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

extern char cannons_core_eggman_snow_particle_splash_a01_name[11];
extern char cannons_core_eggman_snow_particle_splash_a02_name[11];
extern char cannons_core_eggman_splash_textures_splash_a03_name[11];
extern char cannons_core_eggman_splash_textures_splash_a04_name[11];
extern char cannons_core_eggman_splash_textures_splash_a05_name[11];
extern char cannons_core_eggman_splash_textures_splash_a06_name[11];
extern char cannons_core_eggman_splash_textures_splash_a07_name[11];
extern char cannons_core_eggman_splash_textures_splash_a08_name[11];
extern NJS_TEXNAME cannons_core_eggman_splash_textures_texture_names[8];
extern NJS_TEXLIST cannons_core_eggman_splash_textures_texture_list;

char cannons_core_eggman_splash_textures_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_eggman_splash_textures_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_eggman_splash_textures_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_eggman_splash_textures_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_eggman_splash_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_eggman_splash_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME cannons_core_eggman_splash_textures_texture_names[8] = {
#include "assets/stg35D/cannons_core_eggman_splash_textures_texture_names.inc"
    { cannons_core_eggman_splash_textures_texture_names_fields_0(cannons_core_eggman_snow_particle_splash_a01_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_1(cannons_core_eggman_snow_particle_splash_a02_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_2(cannons_core_eggman_splash_textures_splash_a03_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_3(cannons_core_eggman_splash_textures_splash_a04_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_4(cannons_core_eggman_splash_textures_splash_a05_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_5(cannons_core_eggman_splash_textures_splash_a06_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_6(cannons_core_eggman_splash_textures_splash_a07_name) },
    { cannons_core_eggman_splash_textures_texture_names_fields_7(cannons_core_eggman_splash_textures_splash_a08_name) },
};

NJS_TEXLIST cannons_core_eggman_splash_textures_texture_list = {
#include "assets/stg35D/cannons_core_eggman_splash_textures_texture_list.inc"
    cannons_core_eggman_splash_textures_texture_list_fields_0(cannons_core_eggman_splash_textures_texture_names)
};

#include <include/chao/shared/al_particle_gc_local.h>

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &cannons_core_eggman_splash_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &cannons_core_eggman_splash_textures_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
