#ifndef STG15_DEBRIS_PRIVATE_H
#define STG15_DEBRIS_PRIVATE_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
/* Exact complete record and query declaration reused from family_F001.h.
 * That broad context redeclares unused OffControl3D with a signed argument,
 * conflicting with the actual SDK unsigned provider used here. */
typedef struct StageHitRegionResult {
    u32 flags;
    union {
        NJS_VECTOR normal;
        f32 normalComponents[3];
    };
    NJS_VECTOR velocity;
} StageHitRegionResult;
void QueryStageHitRegion(NJS_POINT3 *,StageHitRegionResult *);
#include <common/phase_particle_api.h>
#include <OBJECT/debris_piece_canonical_types.h>

typedef NJS_POINT3 Vector;
typedef NJS_ANGLE3 Angles;
typedef NJS_CNK_MODEL ChunkModel;
typedef GJS_MODEL GinjaModel;
typedef task Task;
typedef s32 DebrisCreatorFlags;
#include <common/stage15_vector.h>
/* Exact0x50 calloc allocation and list node, shared by all three consumers. */
typedef struct Stage15Debris {
    Stage15Vector position;
    Stage15Vector velocity;
    NJS_ANGLE3 angle;
    NJS_VECTOR angularVelocity;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *chunk;
    GJS_MODEL *ginja;
    f32 floor;
    s32 lifetime;
    int flags;
    f32 opacity;
    struct Stage15Debris *next;
} Stage15Debris;
typedef Stage15Debris Debris;
extern NJS_VECTOR activeLandGravityVector;
extern task *weapons_bed_2p_debris_task_state_task;
extern Stage15Debris *weapons_bed_2p_debris_task_state_word_state;
extern f32 weapons_bed_2p_crash_debris_motion_damping;
extern f32 weapons_bed_2p_crash_debris_gravity_step;
extern f32 weapons_bed_2p_crash_debris_lifetime_variation;
extern s32 weapons_bed_2p_crash_effect_parameters_word_data;
extern s32 weapons_bed_2p_crash_debris_gravity_axis_map[6][3];
extern const char weapons_bed_2p_ef_crash3_dexec_label[14];
extern s8 defaultObjectLightIndex;

/* Reuse actual provider interfaces from contact_runtime.h, Main geometry,
 * ninja_chunk_draw, ninja_ginja_draw and ninja_texture_resources. Model and
 * LateModel in the contact provider are aliases of these exact SDK types. */
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
void CaptureDrawTintedModel(GJS_MODEL *,u32);
void GetMatrixAnglesZYX(s32 *,s32 *,s32 *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void __njColorBlendingMode(int,int);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void ApplyIndexedLight(s32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
int rand(void);
f32 fabsf(f32);

/* Native performs six independent tests and leaves r3 unspecified when
 * no gravity component exceeds +/-0.9. Preserve the original domain. */
int GetCrashDebrisGravityAxis(void);
void DebrisCreateChunkFragment(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_TEXLIST *);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_CNK_MODEL *,NJS_TEXLIST *);
void EfCrash3DExplicitDefault(Vector *,Angles *,f32,Vector *,void *,void *,u32);
void SpawnCachedFragments(Vector *,int,Vector *,int,float,float,void *,void *,void *,DebrisCreatorFlags);
void CreateDefaultSandDebris(NJS_POINT3 *,int,DebrisPiece *,int,float,float,float,NJS_POINT3 *);
void CreateSandDebris(NJS_POINT3 *,int,DebrisPiece *,int,float,float,float,NJS_POINT3 *,int);
void EfCrash3DCreateFragmentsWithRadius(NJS_POINT3 *,s32,DebrisPiece *,s32,f32,f32,f32,NJS_POINT3 *,u32,f32);
void EfCrash3DExplicitNoSpin(Vector *,Angles *,Vector *,void *,u32,void *,u32,f32);
void EfCrash3DExplicit(Vector *,Angles *,f32,Vector *,Angles *,void *,u32,void *,u32);
void EfCrash3DExec_Destroy(task *);
void EfCrash3DExec(task *);
void EfCrash3DExec_Display(task *);

typedef StageHitRegionResult DebrisContact;
#define DEBRIS_CONTACT_TARGET(contact) ((contact).velocity)
#define DEBRIS_QUERY_POINT(point) (point)
#define DEBRIS_PARTICLE_POINT(point) (point)
size_assert(Stage15Vector,12);
size_assert(Stage15Debris,0x50);
size_assert(DebrisPiece,32);
size_assert(StageHitRegionResult,28);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
size_assert(Sa2GameState,240);
static_assert(sizeof(int)==4 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void *)==4);
#define DEBRIS_FIELD(t,m,o,n) \
    static_assert(offsetof(t,m)==(o)); \
    static_assert(sizeof(((t *)0)->m)==(n))
DEBRIS_FIELD(Stage15Vector,vector,0x0,12);
DEBRIS_FIELD(Stage15Vector,components,0x0,12);
DEBRIS_FIELD(Stage15Debris,position,0x0,12);
DEBRIS_FIELD(Stage15Debris,velocity,0xC,12);
DEBRIS_FIELD(Stage15Debris,angle,0x18,12);
DEBRIS_FIELD(Stage15Debris,angularVelocity,0x24,12);
DEBRIS_FIELD(Stage15Debris,textures,0x30,4);
DEBRIS_FIELD(Stage15Debris,chunk,0x34,4);
DEBRIS_FIELD(Stage15Debris,ginja,0x38,4);
DEBRIS_FIELD(Stage15Debris,floor,0x3C,4);
DEBRIS_FIELD(Stage15Debris,lifetime,0x40,4);
DEBRIS_FIELD(Stage15Debris,flags,0x44,4);
DEBRIS_FIELD(Stage15Debris,opacity,0x48,4);
DEBRIS_FIELD(Stage15Debris,next,0x4C,4);
DEBRIS_FIELD(DebrisPiece,texture,0x0,4);
DEBRIS_FIELD(DebrisPiece,model,0x4,4);
DEBRIS_FIELD(DebrisPiece,position,0x8,12);
DEBRIS_FIELD(DebrisPiece,angle,0x14,12);
DEBRIS_FIELD(task,disp,0x14,4);
DEBRIS_FIELD(task,dest,0x18,4);
DEBRIS_FIELD(task,twp,0x34,4);
DEBRIS_FIELD(taskwk,wtimer,0x6,2);
DEBRIS_FIELD(NJS_CNK_MODEL,center,0x8,12);
DEBRIS_FIELD(NJS_CNK_MODEL,r,0x14,4);
DEBRIS_FIELD(GJS_MODEL,center,0x14,12);
DEBRIS_FIELD(GJS_MODEL,r,0x20,4);
DEBRIS_FIELD(StageHitRegionResult,flags,0x0,4);
DEBRIS_FIELD(StageHitRegionResult,normal,0x4,12);
DEBRIS_FIELD(StageHitRegionResult,velocity,0x10,12);
DEBRIS_FIELD(Sa2GameState,timeStopMask,0x37,1);
DEBRIS_FIELD(NJS_POINT3,x,0x0,4);
DEBRIS_FIELD(NJS_POINT3,y,0x4,4);
DEBRIS_FIELD(NJS_POINT3,z,0x8,4);
DEBRIS_FIELD(NJS_ANGLE3,x,0x0,4);
DEBRIS_FIELD(NJS_ANGLE3,y,0x4,4);
DEBRIS_FIELD(NJS_ANGLE3,z,0x8,4);
#undef DEBRIS_FIELD
static_assert(sizeof(weapons_bed_2p_crash_debris_gravity_axis_map)==72);
static_assert(sizeof(weapons_bed_2p_ef_crash3_dexec_label)==14);
static_assert(sizeof(activeLandGravityVector)==12);
static_assert(sizeof(defaultObjectLightIndex)==1);
#endif
