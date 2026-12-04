#ifndef CHAO_ALO_BALL_MODELS_H
#define CHAO_ALO_BALL_MODELS_H

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <sa2b_types.h>
#include <stddef.h>

typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} CnkModelObjectAsset;

#include <OBJECT/chunk_geometry.h>




typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexStream42;

typedef struct {
    struct {
        Sint16 polygons[128];
        CnkNormalVertexStream42 vertices;
        CnkModelObjectAsset draw;
    } neutral;
    struct {
        Sint16 polygons[374];
        CnkNormalVertexStream42 vertices;
        CnkModelObjectAsset draw;
    } hero;
    struct {
        Sint16 polygons[312];
        CnkNormalVertexStream42 vertices;
        CnkModelObjectAsset draw;
    } dark;
} BALL_GARDEN_MODELS;
extern BALL_GARDEN_MODELS ball_garden_models;

size_assert(CnkModelObjectAsset, 0x50);
size_assert(CnkNormalVertexStream42, 0x3FC);
size_assert(BALL_GARDEN_MODELS, 0x1340);
static_assert(offsetof(BALL_GARDEN_MODELS, neutral.draw.object) == 0x514);
static_assert(offsetof(BALL_GARDEN_MODELS, hero.draw.object) == 0xC4C);
static_assert(offsetof(BALL_GARDEN_MODELS, dark.draw.object) == 0x1308);

#endif
