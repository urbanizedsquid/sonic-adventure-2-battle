#ifndef COMMON_STAGE_OBJECT_CATALOG_H
#define COMMON_STAGE_OBJECT_CATALOG_H

#include <sa2b_types.h>
#include <common/radial_debris_piece.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct CatalogObjectDescriptor CatalogObjectDescriptor;
typedef void (*CatalogDisplayCallback)(task *);
typedef void (*CatalogExecuteCallback)(task *, taskwk *, CatalogObjectDescriptor *);
struct CatalogObjectDescriptor {
    s32 flags;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    CCL_INFO *collision;
    s32 collisionCount;
    CatalogDisplayCallback display;
    CatalogExecuteCallback execute;
    void *callbackData;
    s32 callbackCount;
    void *clippedModel;
};
typedef struct {
    CatalogObjectDescriptor *records;
    s32 count;
} CatalogObjectList;

typedef struct {
    NJS_TEXLIST *textures;
    GJS_OBJECT *remainingObject;
    RadiusDebrisPiece *pieces;
    s32 pieceCount;
    void *clippedModel;
} BreakDisplayPayload;

size_assert(BreakDisplayPayload, 0x14);
size_assert(CatalogObjectDescriptor, 0x28);
size_assert(CatalogObjectList, 8);
static_assert(offsetof(CatalogObjectDescriptor, execute) == 0x18);
static_assert(offsetof(CatalogObjectDescriptor, clippedModel) == 0x24);

static_assert(offsetof(BreakDisplayPayload, pieces) == 0x08);
static_assert(offsetof(BreakDisplayPayload, pieceCount) == 0x0C);
static_assert(offsetof(BreakDisplayPayload, clippedModel) == 0x10);

#endif
