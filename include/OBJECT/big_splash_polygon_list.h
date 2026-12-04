#ifndef OBJECT_BIG_SPLASH_POLYGON_LIST_H
#define OBJECT_BIG_SPLASH_POLYGON_LIST_H

#include <stddef.h>
#include <sa2b_types.h>

typedef struct {
    Uint16 colorCommand;
    Uint16 colorWordCount;
    Uint32 diffuseColor;
    Uint32 ambientColor;
    Uint16 textureCommand;
    Sint16 textureFlags;
    Sint16 strips[84];
} BigSplashPolygonList;
size_assert(BigSplashPolygonList, 184);
static_assert(offsetof(BigSplashPolygonList, textureFlags) == 14);

#endif
