#ifndef SA2B_OBJECT_CHUNK_GEOMETRY_H
#define SA2B_OBJECT_CHUNK_GEOMETRY_H

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"

/* Ninja normal-bearing vertex chunks store one position and normal per vertex. */
typedef struct CnkNormalVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkNormalVertex;

size_assert(CnkNormalVertex, 24);

/* Ninja diffuse vertices carry an ARGB color in place of the normal. */
typedef struct CnkDiffuseVertex {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex, 16);

/* The GameCube basic mesh has no later PC vertex-buffer pointer. */
typedef struct NJS_MESHSET_GC24 {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
size_assert(NJS_MESHSET_GC24, 24);

/* Normal vertices followed by the SDK color or flag word. */
typedef struct CnkNormalDiffuseVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 diffuse;
} CnkNormalDiffuseVertex;
size_assert(CnkNormalDiffuseVertex, 28);

typedef struct CnkNormalUserVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 userFlags;
} CnkNormalUserVertex;
size_assert(CnkNormalUserVertex, 28);

typedef struct CnkNormalNinjaVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninjaFlags;
} CnkNormalNinjaVertex;
size_assert(CnkNormalNinjaVertex, 28);

#endif
