#ifndef SA2B_OBJECT_MOBILE_LAND_UV_POLYGONS_H
#define SA2B_OBJECT_MOBILE_LAND_UV_POLYGONS_H

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

typedef struct {
    Uint16 command;
    Uint16 size;
    Uint32 diffuseGBAR;
    Uint32 ambientGBNR;
} CnkDiffuseAmbientMaterial;

typedef struct {
    Uint16 command;
    Uint16 texture;
} CnkTextureCommand;

typedef struct {
    Uint16 command;
    Uint16 size;
    Uint16 stripCount;
} CnkUvnStripHeader;

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} CnkUvnVertex;

typedef struct {
    Sint16 signedVertexCount;
    CnkUvnVertex vertices[3];
} CnkUvnStrip3;

typedef struct {
    Sint16 signedVertexCount;
    CnkUvnVertex vertices[4];
} CnkUvnStrip4;

typedef struct {
    Sint16 signedVertexCount;
    CnkUvnVertex vertices[5];
} CnkUvnStrip5;

typedef struct {
    Sint16 signedVertexCount;
    CnkUvnVertex vertices[6];
} CnkUvnStrip6;

typedef struct {
    CnkUvnStripHeader header;
    CnkUvnStrip4 strips0To2[3];
    CnkUvnStrip5 strip3;
    CnkUvnStrip4 strip4;
    CnkUvnStrip5 strip5;
    CnkUvnStrip6 strip6;
    CnkUvnStrip3 strips7To8[2];
    CnkUvnStrip4 strips9To10[2];
} MobileLandUvnStrips11;

typedef struct {
    CnkUvnStripHeader header;
    CnkUvnStrip3 strips0To1[2];
    CnkUvnStrip6 strip2;
} MobileLandUvnStrips3;

typedef struct {
    CnkUvnStripHeader header;
    CnkUvnStrip4 strips[2];
    Uint16 commandAlignment;
} MobileLandUvnStrips2;

typedef struct {
    CnkDiffuseAmbientMaterial material;
    CnkTextureCommand texture0;
    MobileLandUvnStrips11 strips0;
    CnkTextureCommand texture1;
    MobileLandUvnStrips3 strips1;
    CnkTextureCommand texture2;
    MobileLandUvnStrips2 strips2;
    Uint16 end;
} MobileLandUvPolygons;

size_assert(CnkUvnVertex, 6);
size_assert(MobileLandUvnStrips11, 304);
size_assert(MobileLandUvnStrips3, 84);
size_assert(MobileLandUvnStrips2, 60);
size_assert(MobileLandUvPolygons, 476);
static_assert(offsetof(MobileLandUvPolygons, end) == 472);

#endif
