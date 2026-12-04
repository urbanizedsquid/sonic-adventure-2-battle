/** Green Hill volumes that stop light dash or homing lock-on. */
/* Use the shared thrust names with their Green Hill symbols. */



#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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

extern char stg31_roketthrust01_name[14];
extern char stg31_roketthrust02_name[14];
extern char stg31_roketthrust03_name[14];
extern char stg31_roketthrust04_name[14];
extern char stg31_roketthrust05_name[14];
extern char stg31_roketthrust06_name[14];
extern char stg31_roketthrust07_name[14];
extern char stg31_roketthrust08_name[14];
extern NJS_TEXNAME stg31_rocket_thrust_textures_pointer_table[8];
extern NJS_TEXLIST GreenHillRocketThrustTextureList;

char stg31_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char stg31_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char stg31_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char stg31_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char stg31_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char stg31_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char stg31_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char stg31_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME stg31_rocket_thrust_textures_pointer_table[8] = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(stg31_roketthrust01_name) },
    { shared_rocket_thrust_textures_texture_names_fields_1(stg31_roketthrust02_name) },
    { shared_rocket_thrust_textures_texture_names_fields_2(stg31_roketthrust03_name) },
    { shared_rocket_thrust_textures_texture_names_fields_3(stg31_roketthrust04_name) },
    { shared_rocket_thrust_textures_texture_names_fields_4(stg31_roketthrust05_name) },
    { shared_rocket_thrust_textures_texture_names_fields_5(stg31_roketthrust06_name) },
    { shared_rocket_thrust_textures_texture_names_fields_6(stg31_roketthrust07_name) },
    { shared_rocket_thrust_textures_texture_names_fields_7(stg31_roketthrust08_name) },
};

NJS_TEXLIST GreenHillRocketThrustTextureList = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_lists.inc"
    shared_rocket_thrust_textures_texture_lists_fields_0(stg31_rocket_thrust_textures_pointer_table)
};



#include "assets/stg31D/greenhilldriftparticlesettingscollisionshapes.inc"
#include "assets/stg31D/stop_lsd_and_lockon.inc"

#include "common/drift_particle.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST GreenHillRocketThrustTextureList;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &GreenHillRocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &GreenHillRocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

CCL_INFO GreenHillDriftParticleSettingsCollisionShapes[2] = {
ASSET_GreenHillDriftParticleSettingsCollisionShapes
};

#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern CCL_INFO GreenHillDriftParticleSettingsCollisionShapes[];
extern CCL_INFO GreenHillStopLsdAndLockonCollisionShapes[];
#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
// Select the collision shape from the low Z-angle bit and size it from the placement scale.
void StageVolumeCreate(task *tp) {
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &GreenHillDriftParticleSettingsCollisionShapes[twp->smode], 1, 4);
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
// Use the low X-angle bit to select lock-on sensor ID 22 or 23.
void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, GreenHillStopLsdAndLockonCollisionShapes, 1, 2);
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
#include <stddef.h>

CCL_INFO GreenHillStopLsdAndLockonCollisionShapes[1] = {
ASSET_GreenHillStopLsdAndLockonCollisionShapes
};
