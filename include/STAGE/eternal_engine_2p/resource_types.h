#ifndef ETERNAL_ENGINE_2P_RESOURCE_TYPES_H
#define ETERNAL_ENGINE_2P_RESOURCE_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

/** Loaded models, texture lists, and parameter blocks are kept in a keyed list until released. */
typedef struct StageResourceNode StageResourceNode;
typedef struct StageResourceView {
 StageResourceNode *next; u32 opaqueWordBeforeType; s32 type;
 union {
     u32 format;
     NJS_CNK_OBJECT *object;
     struct StageResourceView *parameters;
     ChunkMaterialAnimationGC *motion;
 } content;
 void *data; NJS_TEXLIST textures;
} StageResourceView;
struct StageResourceNode {
 union {
  StageResourceView view;
  struct {
   StageResourceNode *next; u32 key; int type;
   union {
       int format;
       NJS_CNK_OBJECT *object;
       struct StageResourceView *parameters;
       ChunkMaterialAnimationGC *motion;
   } content;
   union {
       void *buffer;
       NJS_CNK_OBJECT *renderObject;
   };
   NJS_TEXLIST textures;
  };
 };
 union {
     void *ownedAux;
     void *textureBuffer;
 };
};
typedef struct StageResourcePacket {
    u32 size;
    u8 payload[];
} StageResourcePacket;
static_assert(OFFSET_OF(StageResourcePacket, payload) == 4);

typedef struct StageResourceState {
    u32 command;
    u32 ready;
    u32 count;
    u32 renderEnabled;
    u32 opaqueAfterRenderEnabled;
    u32 pending;
    u32 busy;
} StageResourceState;

size_assert(StageResourceNode,32);

#endif
