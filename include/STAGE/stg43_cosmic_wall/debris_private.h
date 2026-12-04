#ifndef STG43_DEBRIS_PRIVATE_H
#define STG43_DEBRIS_PRIVATE_H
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
typedef union Stage43Vector {
    NJS_VECTOR vector;
    f32 components[3];
} Stage43Vector;
/* Exact0x50 calloc allocation and list node, shared by all three consumers. */
typedef struct Stage43Debris {
    Stage43Vector position;
    Stage43Vector velocity;
    NJS_ANGLE3 angle;
    NJS_VECTOR angularVelocity;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *chunk;
    GJS_MODEL *ginja;
    f32 floor;
    s32 lifetime;
    int flags;
    f32 opacity;
    struct Stage43Debris *next;
} Stage43Debris;
typedef Stage43Debris Debris;
/* The public row type stays opaque: Native consumes the canonical32-byte
 * prefix and advances36 bytes atE80C. No field at+20 is consumed. */
typedef struct RadiusDebrisPiece RadiusDebrisPiece;
enum { STAGE43_RADIUS_ROW_STRIDE=36 };
static_assert(sizeof(DebrisPiece)==32);
static_assert(sizeof(DebrisPiece)<=STAGE43_RADIUS_ROW_STRIDE);
static_assert(STAGE43_RADIUS_ROW_STRIDE%sizeof(void *)==0);

extern NJS_VECTOR activeLandGravityVector;
extern task *cosmic_wall_debris_task_and_list_state_task_pointer;
extern Stage43Debris *cosmic_wall_debris_task_and_list_state_stage43_debris_pointer;
extern f32 debrisFragmentDrag;
extern f32 debrisFragmentGravity;
extern f32 debrisFragmentLifetimeVariation;
extern s32 debrisFragmentBaseLifetime;
extern s32 debrisFragmentAxisMap[6][3];
extern const char debrisFragmentEffectTaskName[14];
extern s8 defaultObjectLightIndex;

/* Reuse actual provider interfaces from contact_runtime.h, Main geometry,
 * ninja_chunk_draw, ninja_ginja_draw and ninja_texture_resources. Model and
 * LateModel in the contact provider are aliases of these exact SDK types. */
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *,u32);
void DrawTintedGinjaModel(GJS_MODEL *,u32);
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

/* The selector preserves Native's six independent tests with no default.
 * Its C return is defined when some gravity component exceeds+/-0.9. */
int GetDebrisGravityAxis(void);
void EfCrash3DWithFlags(Vector* center,int mode,Vector* scale,int yaw,float speed,float floor,void* model,void* texture,int flags);
void DebrisCreateChunkFragment(Vector* center,int mode,Vector* scale,int yaw,float speed,float floor,void* model,void* texture);
void EfCrash3DExplicitDefault(Vector *origin, Angles *angle, f32 scalar, Vector *velocity, void *model, void *textures, u32 flags);
void EfCrash3DWithSpin(Vector *origin,Angles *angle,f32 scalar,Vector *velocity,Angles *spin,void *model,void *textures,u32 flags);
void DebrisCreateChunkFragmentDefaultFlags(Vector* center,int mode,Vector* scale,int yaw,float speed,float floor,void* model,int unused,void* texture);
void SpawnCachedFragments(Vector* center,int mode,Vector* scale,int yaw,float speed,float floor,void* model,int unused,void* texture,DebrisCreatorFlags flags);
void EmitDebrisPieces(NJS_POINT3 *center, int yaw, DebrisPiece *pieces,
                              int count, float speed, float spread,
                              NJS_POINT3 *drift, float floor);
void EmitDebrisPiecesWithFlags(NJS_POINT3 *center, int yaw, DebrisPiece *pieces,
                       int count, float speed, float spread, float floor,
                       NJS_POINT3 *drift, int flags);
void CatalogEmitDebris(Vector *origin, int yaw, RadiusDebrisPiece *pieces, int count, f32 speed, f32 dispersion, f32 floorHeight, Vector *extraVelocity, int flags, f32 radiusDenominator);
void EfCrash3DExplicitNoSpin(Vector *origin, Angles *angle, f32 scalar3C, Vector *velocity,
                void *model, u32 reserved, NJS_TEXLIST *textures, u32 flags);
void EfCrash3DExplicit(Vector *origin, Angles *angle, f32 scalar3C, Vector *velocity, Angles *angularVelocityOverride, void *model, u32 reserved, void *textures, u32 flags);
void EfCrash3DExec_Destroy(Task* task);
void EfCrash3DExec(task *tp);
void EfCrash3DExec_Display(task *tp);

size_assert(Stage43Vector,12);
size_assert(Stage43Debris,0x50);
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
DEBRIS_FIELD(Stage43Vector,vector,0x0,12);
DEBRIS_FIELD(Stage43Vector,components,0x0,12);
DEBRIS_FIELD(Stage43Debris,position,0x0,12);
DEBRIS_FIELD(Stage43Debris,velocity,0xC,12);
DEBRIS_FIELD(Stage43Debris,angle,0x18,12);
DEBRIS_FIELD(Stage43Debris,angularVelocity,0x24,12);
DEBRIS_FIELD(Stage43Debris,textures,0x30,4);
DEBRIS_FIELD(Stage43Debris,chunk,0x34,4);
DEBRIS_FIELD(Stage43Debris,ginja,0x38,4);
DEBRIS_FIELD(Stage43Debris,floor,0x3C,4);
DEBRIS_FIELD(Stage43Debris,lifetime,0x40,4);
DEBRIS_FIELD(Stage43Debris,flags,0x44,4);
DEBRIS_FIELD(Stage43Debris,opacity,0x48,4);
DEBRIS_FIELD(Stage43Debris,next,0x4C,4);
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
static_assert(sizeof(debrisFragmentAxisMap)==72);
static_assert(sizeof(debrisFragmentEffectTaskName)==14);
static_assert(sizeof(activeLandGravityVector)==12);
static_assert(sizeof(defaultObjectLightIndex)==1);
#endif
