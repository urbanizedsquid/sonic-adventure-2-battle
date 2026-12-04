#include <MAIN/chunk_shadow_api.h>
#ifndef COMMON_HINT_BOX_H
#define COMMON_HINT_BOX_H
#include <common/hint_box_geometry.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct HintBoxWork {
    f32 opacity;
    f32 activation;
    u32 yaw;
    NJS_POINT3 shadow;
    u32 opaqueWordBeforePhase;
    u32 phase;
    f32 bob;
    task *message;
    s32 messageSentinel;
} HintBoxWork;
typedef struct HintBoxDirection {
    f32 x;
    f32 z;
} HintBoxDirection;
size_assert(HintBoxWork,0x2C);
size_assert(HintBoxVertex,16);
size_assert(HintBoxVertexList,76);
size_assert(HintBoxDirection,8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(sizeof(uintptr_t)==4);
static_assert(offsetof(HintBoxWork,shadow)==12);
static_assert(offsetof(HintBoxWork,phase)==28);
static_assert(offsetof(HintBoxWork,message)==36);
static_assert(offsetof(HintBoxWork,messageSentinel)==40);
static_assert(offsetof(HintBoxVertexList,vertices[0].color)==20);
static_assert(offsetof(HintBoxVertexList,endChunk)==72);
static_assert(offsetof(playerwk,action_sel)==0x0D);
static_assert(offsetof(playerwk,action_last)==0x0E);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes)+1==0x11);
#define F033_WORK(tp) ((HintBoxWork *)(tp)->mwp)
/* The message API consumes the signed byte at 0x11 of the canonical global. */
#define F033_MESSAGE_MODE (((s8 *)&sa2GameState)[0x11])

extern CCL_INFO hintBoxCollisionShapes[1];
extern NJS_CNK_OBJECT shadow_volume_root;
extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_CNK_OBJECT hintBoxOverlayObject;
extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_TEXLIST hintBoxOverlayTextures;
extern HintBoxVertexList hintBoxModelVertices;
extern char hintBoxFallbackMessage[];
extern s32 hintBoxMessageCount;
/* Only the first pointer word of the native eight-byte BSS owner is consumed. */
extern char **hintBoxMessages;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
s32 IsPlayerPadReadEnabled(s32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindow(s32,const char *,s32,s32,task **);
void SetPlayerLookTarget(s32,task *,const NJS_POINT3 *,s32);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32,f32,f32,f32);
void gjSetRenderControlMask(s32,s32);
f32 fabsf(f32);
f32 atan2f(f32,f32);
void HintBoxShadow(task *);
void HintBoxInitialize(task *);
void HintBoxDestroy(task *);
void HintBoxExec(task *);
void HintBoxDisplay(task *);
void HintBoxSetVertexColor(HintBoxVertexList *,s32,u32);
#endif
