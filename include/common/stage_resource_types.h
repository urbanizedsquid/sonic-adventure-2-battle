#ifndef COMMON_STAGE_RESOURCE_TYPES_H
#define COMMON_STAGE_RESOURCE_TYPES_H
#include <sa2b_types.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njtexture.h>

typedef struct StageRenderFile StageRenderFile;
struct StageRenderFile {
    StageRenderFile *next;
    u32 resourceId;
    s32 type;
    union {
        u32 format;
        ChunkMaterialAnimationGC *parameters;
    } content;
    NJS_CNK_OBJECT *data;
    NJS_TEXLIST textures;
};
size_assert(StageRenderFile, 28);
static_assert(OFFSET_OF(StageRenderFile, resourceId) == 4);

typedef struct StageResourceState {
    u32 command;
    u32 ready;
    u32 count;
    u32 renderEnabled;
    u32 opaqueAfterRenderEnabled;
    u32 pending;
    u32 busy;
} StageResourceState;
size_assert(StageResourceState, 28);
static_assert(OFFSET_OF(StageResourceState, renderEnabled) == 12);
extern StageResourceState stage_resource_state;
#endif
