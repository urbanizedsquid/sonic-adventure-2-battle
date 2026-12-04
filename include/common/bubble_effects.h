#ifndef COMMON_BUBBLE_EFFECTS_H
#define COMMON_BUBBLE_EFFECTS_H
#include <MAIN/player_state_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/c_colli.h>
task *CCL_IsHitPlayer(task *);
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct GC_BUBBLE_PARAMETERS {
    f32 radiusMin,radiusMax; s32 angleJitter;
    f32 orbitMin;
    f32 orbitMax;
    f32 riseMin;
    f32 riseMax;
} GC_BUBBLE_PARAMETERS;
typedef struct GC_BUBBLE_NODE {
    NJS_POINT3 position; f32 radius,upperY; s32 lifetime;
    f32 centerX,centerZ,orbitRadius,rise; Angle angle;
    struct GC_BUBBLE_NODE *previous;
    struct GC_BUBBLE_NODE *next;
} GC_BUBBLE_NODE;
typedef struct GC_BUBBLE_POOL {
    GC_BUBBLE_NODE *storage;
    GC_BUBBLE_NODE *free;
    GC_BUBBLE_NODE *active;
} GC_BUBBLE_POOL;
typedef struct GC_BUBBLE_CHILD {
    f32 growth,orbitRadius; s32 phase,angle,lifetime;
    f32 radius;
    f32 verticalScale;
    f32 rise;
} GC_BUBBLE_CHILD;
typedef struct GC_BUBBLE_CRUSH_PARTICLE {
    NJS_POINT3 position; NJS_VECTOR velocity; f32 radius; s32 active;
} GC_BUBBLE_CRUSH_PARTICLE;
typedef struct GC_BUBBLE_CRUSH_WORK {
    f32 upperY;
    f32 fade;
} GC_BUBBLE_CRUSH_WORK;
typedef struct GC_BUBBLE_RIPPLE_WORK {
    NJS_POINT3 position; s32 timer; f32 fadeStep,fade,growth,initialRadius,radius;
} GC_BUBBLE_RIPPLE_WORK;
/* A signed view of the existing two-byte word; periodic spawners use u16. */
#define POOL_COUNT(tw) (*(s16 *)&(tw)->wtimer)
extern f32 (*BubbleGCHeightCallback)(const NJS_POINT3 *);
extern NJS_TEXLIST BubbleGCRippleTextures;
extern NJS_TEXLIST BubbleGCTextures;
extern NJS_CNK_OBJECT BubbleGCRippleObject;
extern NJS_ARGB BubbleGCWhiteColor;
extern NJS_ARGB BubbleGCClearColor;
extern CCL_INFO BubbleGCCollisionTemplate;
extern NJS_TEXTURE_VTX BubbleGCPoolQuad[4];
extern NJS_TEXTURE_VTX BubbleGCChildQuad[4];
extern char BubbleGCCrushTaskName[];
extern char BubbleGCRippleTaskName[];
extern s16 landCollisionCandidateCount;
extern OBJ_LANDCOLL *land_manager_collision_entries;
s32 CheckRangeOut(task *);
s32 CheckRangeOutWithR(task *,f32);
void *MAlloc(u32);
int rand(void);
void BubbleGCSinCos(int,f32 *,f32 *);
f32 BubbleGCDistance(const NJS_POINT3 *,const NJS_POINT3 *);
void BubbleGCSetPoint(f32,f32,f32,NJS_POINT3 *);
void BubbleGCScaleVector(NJS_VECTOR *,f32,const NJS_VECTOR *);
void BubbleGCAddPoints(NJS_POINT3 *,const NJS_POINT3 *,const NJS_POINT3 *);
void BubbleGCRippleDestructor(task *);

void CollectLandCollisionInRadius(f32,f32,f32,f32);
s32 QueryCachedLandVerticalHits(zxsdwstr *,NJS_OBJECT *,s32);
void __njColorBlendingMode(s32,s32);
void gjSetMaterialColor(const NJS_ARGB *);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
size_assert(GC_BUBBLE_PARAMETERS,28);
size_assert(GC_BUBBLE_NODE,52);
size_assert(GC_BUBBLE_POOL,12);
size_assert(GC_BUBBLE_CHILD,32);
size_assert(GC_BUBBLE_CRUSH_PARTICLE,32);
size_assert(GC_BUBBLE_CRUSH_WORK,8);
size_assert(GC_BUBBLE_RIPPLE_WORK,36);
size_assert(zxsdwstr,76);
size_assert(OBJ_LANDCOLL,12);
size_assert(NJS_OBJECT,56);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_ARGB,16);
size_assert(NJS_TEXTURE_VTX,24);
static_assert(offsetof(GC_BUBBLE_NODE,previous)==44);
static_assert(offsetof(GC_BUBBLE_NODE,next)==48);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(OBJ_LANDCOLL,pObject)==4);
static_assert(offsetof(OBJ_LANDCOLL,ptask)==8);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(forcewk,pos_spd)+4==0x14);
static_assert(offsetof(zxsdwstr,lower)+offsetof(xssunit,onpos)==0x1C);
static_assert(offsetof(zxsdwstr,upper)+offsetof(xssunit,onpos)==0x3C);
void BubbleGCEmitterInitialize(task *tp);
void BubbleGCPeriodicSpawn(task *tp);
void BubbleGCChildDestroy(task *tp);
void BubbleGCChildInitialize(task *tp);
void BubbleGCChildGrow(task *tp);
void BubbleGCChildUpdate(task *tp);
void BubbleGCChildDisplay(task *tp);
void BubbleGCCollisionSetRadius(taskwk *twp,f32 radius);
void BubbleGCPlayerHit(task *tp,s32 player);
void BubbleGCEmitterUpdate(task *tp);
void BubbleGCEmitterDisplay(task *tp);
void BubbleGCEmitterDestroy(task *tp);
s32 BubbleGCNodeExpired(GC_BUBBLE_NODE *node);
void BubbleGCPoolInitialize(task *tp,s32 count);
void BubbleGCNodeActivate(task *tp,f32 x,f32 z);
GC_BUBBLE_NODE *BubbleGCNodeRecycle(task *tp,GC_BUBBLE_NODE *node);
void BubbleGCPoolDestroy(task *tp);
void BubbleGCOrbitRise(s32 type,NJS_POINT3 *position,s32 *angle,f32 orbit,f32 x,f32 z,f32 rise);
void BubbleGCBillboard(const NJS_POINT3 *position,const NJS_ARGB *color,f32 radius,f32 height);
s32 BubbleGCQuerySurfaces(f32 *upper,f32 *lower,f32 x,f32 y,f32 z);
s32 BubbleGCLandRange(task *tp,const NJS_OBJECT *object,f32 x,f32 y,f32 z);
void BubbleGCCrushCreate(const NJS_POINT3 *position,f32 radius,f32 upper);
void BubbleGCRandomDirection(NJS_VECTOR *vector);
void bubble_crush_exec(task *tp);
void BubbleGCCrushDisplay(task *tp);
void BubbleGCRippleCreate(const NJS_POINT3 *position,f32 growth,f32 fade,f32 radius);
void bbl_ripple_exec(task *tp);
void BubbleGCRippleDisplay(task *tp);
#endif
