#ifndef COMMON_FAMILY_F004_H
#define COMMON_FAMILY_F004_H
#include <MAIN/player_state_api.h>
#include <MAIN/particle_emitters_local.h>
#include <common/gc_runtime_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <OBJECT/gc_mobile_land_api.h>

/* GameCube basic mesh/model records, excluding the later SDK mesh extension. */
typedef struct {
    u16 type_matId;
    u16 nbMesh;
    s16 *meshes;
    u32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} RocketBasicMeshSet;
typedef struct {
    NJS_POINT3 *points;
    NJS_POINT3 *normals;
    s32 nbPoint;
    RocketBasicMeshSet *meshsets;
    NJS_MATERIAL *materials;
    u16 nbMeshset;
    u16 nbMaterial;
    NJS_POINT3 center;
    f32 radius;
} RocketBasicModel;
#ifdef F004_NINJA_BASIC_OBJECT
#include <samt/ninja/njbasic.h>
typedef NJS_OBJECT RocketBasicObject;
#define F004_BASIC_MODEL_RADIUS(model) ((model)->r)
#else
typedef struct RocketBasicObject {
    u32 evalflags;
    RocketBasicModel *model;
    NJS_POINT3 pos;
    Angle ang[3];
    f32 scl[3];
    struct RocketBasicObject *child;
    struct RocketBasicObject *sibling;
    u32 opaqueWordAfterSibling;
} RocketBasicObject;
#define F004_BASIC_MODEL_RADIUS(model) ((model)->radius)
#endif
typedef struct {
    RocketBasicObject object;
    f32 frame38;
    f32 frame3C;
    task *child;
    s32 activeCount;
} RocketLauncherTaskWork;
#define F004_WORK(tp) ((RocketLauncherTaskWork *)(tp)->mwp)
#define F004_ASSERT(name,expr) typedef char F004_check_##name[(expr)?1:-1]
F004_ASSERT(mesh_size,sizeof(RocketBasicMeshSet)==0x18);
F004_ASSERT(model_size,sizeof(RocketBasicModel)==0x28);
F004_ASSERT(model_radius,OFFSET_OF(RocketBasicModel,radius)==0x24);
F004_ASSERT(object_size,sizeof(RocketBasicObject)==0x38);
F004_ASSERT(object_position,OFFSET_OF(RocketBasicObject,pos)==8);
F004_ASSERT(work_size,sizeof(RocketLauncherTaskWork)==0x48);
F004_ASSERT(frame38,OFFSET_OF(RocketLauncherTaskWork,frame38)==0x38);
F004_ASSERT(frame3C,OFFSET_OF(RocketLauncherTaskWork,frame3C)==0x3C);
F004_ASSERT(child,OFFSET_OF(RocketLauncherTaskWork,child)==0x40);
F004_ASSERT(count,OFFSET_OF(RocketLauncherTaskWork,activeCount)==0x44);
F004_ASSERT(particle_color,OFFSET_OF(AL_PARTICLE_GC,color)==0x14);
F004_ASSERT(collision_size,sizeof(CCL_INFO)==0x30);
F004_ASSERT(collision_damage,OFFSET_OF(CCL_INFO,damage)==3);
F004_ASSERT(collision_flag,OFFSET_OF(colliwk,flag)==4);
F004_ASSERT(collision_owner,OFFSET_OF(colliwk,mytask)==0x9C);
F004_ASSERT(collision_index,OFFSET_OF(colliwk,my_num)==0xA0);
F004_ASSERT(collision_hit,OFFSET_OF(colliwk,hit_cwp)==0xA4);
F004_ASSERT(parent,OFFSET_OF(task,ptp)==8);
F004_ASSERT(inline_counter,OFFSET_OF(task,work)==0x4C);
F004_ASSERT(pause_byte,OFFSET_OF(Sa2GameState,timeStopMask)==0x37);
F004_ASSERT(end_byte,OFFSET_OF(Sa2GameState,controllerAndMenuBytes[4])==0x42);
#undef F004_ASSERT
extern RocketBasicObject family_object_02;
extern GJS_OBJECT family_object_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST family_texture_list_01;
extern NJS_CNK_OBJECT family_chunk_object;
extern NJS_MOTION family_motion_02;
extern NJS_MOTION family_motion_01;
extern CCL_INFO family_collision_shapes[2];
extern f32 trajectory_launcher_child_travel_limit_y;
extern f32 trajectory_launcher_drift_particle_velocity_jitter;
extern f32 trajectory_launcher_drift_particle_floor_y_offset;
extern f32 trajectory_launcher_drift_particle_base_size;
extern f32 trajectory_launcher_drift_particle_size_variation;
extern NJS_POINT3 family_points_01;
extern NJS_POINT3 family_points_02;
extern NJS_VECTOR family_vectors;
extern int GetStageSwitchState(int);
/* A module can bind its allocator through the defining declaration. */
#ifndef F004_DRIFT_CREATE
#define F004_DRIFT_CREATE CreateFloorDriftParticle
extern void *CreateFloorDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
#endif
extern void *CreateDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern void TrajectoryLauncherChildDestroy(task *);
extern int32_t CheckRangeOut(task *);
extern f32 sqrtf(f32);
extern f32 atan2f(f32,f32);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void ClearShadowTextureState(void);
extern void SelectShadowTextures(u32,NJS_POINT3 *,f32);
extern void gjSetTexMtx(const NJS_POINT3 *,const NJS_ANGLE3 *);
extern void gjDrawModelMotion(const GJS_OBJECT *,const NJS_MOTION *,f32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void SetPlayerRumble(s32,s32,s32,s32);
#include <MAIN/angle_matrix_api.h>

void ObjectRocketLauncher(task *);
void TrajectoryLauncherDestroy(task *);
void TrajectoryLauncherExecute(task *);
void TrajectoryLauncherDisplay(task *);
void TrajectoryLauncherChildInitialize(task *);
void TrajectoryLauncherChildDisplay(task *);
void TrajectoryLauncherChildExecute(task *);
#endif
