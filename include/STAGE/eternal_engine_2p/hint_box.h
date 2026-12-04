#ifndef ETERNAL_ENGINE_2P_HINT_BOX_H
#define ETERNAL_ENGINE_2P_HINT_BOX_H

#include <STAGE/eternal_engine_2p/platform.h>

#ifndef COMMON_HINT_BOX_H
#define COMMON_HINT_BOX_H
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
/* Original chunk 0x11: header, four position/color vertices, end word. */
typedef struct HintBoxVertex {
    NJS_POINT3 position;
    u32 color;
} HintBoxVertex;
typedef struct HintBoxVertexList {
    u16 chunkType;
    u16 chunkLength;
    u16 vertexCount;
    u16 firstVertex;
    HintBoxVertex vertices[4];
    u32 endChunk;
} HintBoxVertexList;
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
#define F033_MESSAGE_MODE ((s8)sa2GameState.languageAndSystemBytes[1])

extern CCL_INFO eternal_engine_2p_marker_and_chunk_mesh_collision_shapes[1];
extern NJS_CNK_OBJECT shadow_volume_root;
extern NJS_CNK_OBJECT eternal_engine_2p_scenery_chunk_texture_bank_object;
extern NJS_CNK_OBJECT eternal_engine_2p_marker_and_chunk_mesh_object;
extern NJS_TEXLIST eternal_engine_2p_scenery_chunk_texture_bank_texture_list;
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_01;
extern HintBoxVertexList eternal_engine_2p_marker_and_chunk_mesh_vertices;
extern char eternal_engine_2p_marker_and_chunk_mesh_characters[];
extern s32 eternal_engine_2p_marker_and_chunk_mesh_signed_word;
/* Only the first pointer word of the native eight-byte BSS owner is consumed. */
extern char **EternalEngine2pHintBoxCharactersPointer;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
s32 IsPlayerPadReadEnabled(s32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindow(s32,const char *,s32,s32,task **);
void SetPlayerLookTarget(s32,task *,const NJS_POINT3 *,s32);
void njCnkDrawModifierObject(NJS_CNK_OBJECT *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#endif

// The source contains consumed literals only; Original has four trailing zero bytes.

void HintBoxShadow(task* task);
void HintBoxInitialize(task* task);
void ObjectHintboxDest(task* task);
void HintBoxExec(task* task);
void HintBoxSetVertexColor(HintBoxVertexList *buffer, s32 count, u32 color);
void HintBoxDisplay(task* task);

#endif
