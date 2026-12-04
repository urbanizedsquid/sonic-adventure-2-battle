#ifndef OBJECT_DEBRIS_PIECE_GC_H
#define OBJECT_DEBRIS_PIECE_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct DebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
} DebrisPiece;

typedef char piece_size_check[sizeof(DebrisPiece) == 32 ? 1 : -1];
typedef char piece_position_check[offsetof(DebrisPiece, position) == 8 ? 1 : -1];
typedef char piece_angle_check[offsetof(DebrisPiece, angle) == 20 ? 1 : -1];
#endif
