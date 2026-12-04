/** Shared stage collision volumes for the light-dash and homing lock-on restrictions. */
#include "assets/stg43D/stage_collision_volumes.inc"

#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern CCL_INFO CosmicWallRocketThrustTexturesCollisionShapes[];
extern CCL_INFO CosmicWallStageCollisionVolumesCollisionShapes[];
#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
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
        CCL_Init(tp, &CosmicWallRocketThrustTexturesCollisionShapes[twp->smode], 1, 4);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if (twp->smode == 0) twp->cwp->info->angz = twp->ang.z;
        CCL_CalcRangeFromWork(twp->cwp);
        twp->id = 21;
        tp->exec = ObjectStopLSDExec;
        tp->disp = ObjectStopLSDDisp;
        tp->dest = ObjectStopLSDDest;
    }
}



void ObjectStopLSDDisp(task *tp)
{
}


void ObjectStopLSDDest(task *tp)
{
}

void ObjectStopLSDExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, CosmicWallStageCollisionVolumesCollisionShapes, 1, 2);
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

CCL_INFO CosmicWallStageCollisionVolumesCollisionShapes[1] = {
ASSET_CosmicWallStageCollisionVolumesCollisionShapes
};

#include "assets/stg43D/snowparticlecolor.inc"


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
#include "assets/stg43D/SnowPuffTextureNames.inc"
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
#include "assets/stg43D/SnowPuffTextureList.inc"
    SnowPuffTextureList_fields_0(SnowPuffTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST SnowPuffTextureList;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &SnowPuffTextureList, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
