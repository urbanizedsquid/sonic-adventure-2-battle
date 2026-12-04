#ifndef COMMON_MOVABLE_OBJECT_H
#define COMMON_MOVABLE_OBJECT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>

/* GC motion owns a vector at0 and a renderer word at30. The local physics
 * allocator returns188 bytes: two matrices at0/30, flags60 and gravity84.
 * Use narrow scalar views of that live allocation, without invented gaps. */
#define MOVABLE_VELOCITY(p) ((NJS_VECTOR *)(p))
#define MOVABLE_RENDER_FLAGS(p) (*(u32 *)((u8 *)(p) + 0x30))
#define MOVABLE_PHYSICS_FLAGS(p) (*(u32 *)((u8 *)(void *)(p) + 0x60))
#define MOVABLE_GRAVITY(p) (*(f32 *)((u8 *)(void *)(p) + 0x84))

typedef struct MovableObjectScalar { f32 value; } MovableObjectScalar;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_VECTOR, 12);
size_assert(CCL_INFO, 0x30);
size_assert(MovableObjectScalar, 4);
size_assert(motionwk, 0x40);
size_assert(NJS_ANGLE3, 12);
static_assert(offsetof(MovableObjectScalar, value) == 0);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert(offsetof(NJS_ANGLE3, y) == 4);
static_assert(offsetof(NJS_ANGLE3, z) == 8);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, ocp) == 0x30);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, awp_value) == 0x40);
static_assert(offsetof(taskwk, smode) == 1);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, flag) == 4);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(colliwk, flag) == 4);
static_assert(offsetof(colliwk, info) == 0xC);
static_assert(sizeof(u32) == 4 && sizeof(f32) == 4);
static_assert(0x30 + sizeof(u32) <= sizeof(motionwk));
static_assert(0x84 + sizeof(f32) <= 0x188);
static_assert(0x30 % 4 == 0 && 0x60 % 4 == 0 && 0x84 % 4 == 0);
static_assert(offsetof(playerwk, htp) == 0x94);
static_assert(offsetof(task, awp) == 0x40 && offsetof(task, fwp) == 0x3C);
static_assert(offsetof(CCL_INFO, attr) == 4);
extern CCL_INFO MovableObjectCollisions[3];
extern CCL_INFO MovableObjectStaticCollision;
extern NJS_TEXLIST MovableObjectTextures;
extern NJS_CNK_MODEL MovableObjectModel;
extern const MovableObjectScalar MovableObjectRandomScale;
extern const MovableObjectScalar MovableObjectDrag;
extern const MovableObjectScalar MovableObjectBounce;
extern const MovableObjectScalar MovableObjectRewardChance;
extern const MovableObjectScalar MovableObjectRewardHeight;
extern const MovableObjectScalar MovableObjectFadeRadius;
extern const MovableObjectScalar MovableObjectFadeThreshold;
extern const MovableObjectScalar MovableObjectFadeStep;

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
task *CreateResourceMinimalDrop(f32, f32, f32, s32);
void DeadOut(task *);
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OffControl3D(u32);
void OnControl3D(u32);
void gjSetRenderControlMask(u32, u32);
void constant_material_set(f32, f32, f32, f32);

void MovableObjectInitialize(task *);
void MovableObjectStart(task *);
void MovableObjectDestroy(task *);
void MovableObjectUpdate(task *);
int MovableObjectGetHolder(task *);
void MovableObjectDisplay(task *);
void MovableObjectStaticUpdate(task *);
void MovableObjectStaticInitialize(task *);
#endif
