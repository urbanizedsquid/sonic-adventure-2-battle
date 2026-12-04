/** Final Chase sensor objects for restricting Sonic's moves and controlling lock-on. */
#include "src/OBJECT/shared/assets/effects/particles/sine_particle_styles.inc"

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
typedef struct {Sint32 axis[3];} StageAxisMap;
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
extern char final_chase_scene_roketthrust01_texture_name[14];
extern char final_chase_scene_roketthrust02_texture_name[14];
extern char final_chase_scene_roketthrust03_texture_name[14];
extern char final_chase_scene_roketthrust04_texture_name[14];
extern char final_chase_scene_roketthrust05_texture_name[14];
extern char final_chase_scene_roketthrust06_texture_name[14];
extern char final_chase_scene_roketthrust07_texture_name[14];
extern char final_chase_scene_roketthrust08_texture_name[14];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_04[8];
extern NJS_TEXLIST FinalChaseSceneTextureList_04;

char final_chase_scene_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char final_chase_scene_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char final_chase_scene_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char final_chase_scene_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char final_chase_scene_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char final_chase_scene_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char final_chase_scene_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char final_chase_scene_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME final_chase_scene_texture_descriptors_04[8] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_04.inc"
    { final_chase_scene_texture_descriptors_04_fields_0(final_chase_scene_roketthrust01_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_1(final_chase_scene_roketthrust02_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_2(final_chase_scene_roketthrust03_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_3(final_chase_scene_roketthrust04_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_4(final_chase_scene_roketthrust05_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_5(final_chase_scene_roketthrust06_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_6(final_chase_scene_roketthrust07_texture_name) },
    { final_chase_scene_texture_descriptors_04_fields_7(final_chase_scene_roketthrust08_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_04 = {
#include "assets/stg40D/FinalChaseSceneTextureList_04.inc"
    FinalChaseSceneTextureList_04_fields_0(final_chase_scene_texture_descriptors_04)
};

#include "assets/stg40D/stop_lsd_and_lockon_collision.inc"

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_04;

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_04, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_04, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL
};

CCL_INFO final_chase_drift_particle_and_collision_styles_collision_shapes[2] = {
ASSET_final_chase_drift_particle_and_collision_styles_collision_shapes
};

#include "assets/stg40D/stop_lsd_and_lockon.inc"

#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern CCL_INFO final_chase_drift_particle_and_collision_styles_collision_shapes[];
extern CCL_INFO FinalChaseStopLsdAndLockonCollisionShapes[];
#include <common/spring_player_platform.h>

extern void EnemyReleaseGroup(task *);
void ObjectStopLSDDisp(task *);
void ObjectStopLSDDest(task *);
void ObjectStopLSDExec(task *);
void ObjectStopLockOnDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);
/** Registers the placed volume that stops Sonic's forward motion during his somersault. */
void StageVolumeCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        twp->smode = twp->ang.z & 1;
        twp->wtimer = (unsigned short)twp->ang.x;
        twp->ang.x = 0;
        twp->ang.y &= ~255;
        twp->ang.z &= ~255;
        CCL_Init(tp, &final_chase_drift_particle_and_collision_styles_collision_shapes[twp->smode], 1, 4);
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
        CCL_Init(tp, FinalChaseStopLsdAndLockonCollisionShapes, 1, 2);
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
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO FinalChaseStopLsdAndLockonCollisionShapes[1] = {
ASSET_FinalChaseStopLsdAndLockonCollisionShapes
};
