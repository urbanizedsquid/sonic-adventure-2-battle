/* Actual piece record shared by the defining creator, arrays and callers. */
#ifndef DEBRIS_PIECE_GC_LOCAL_H
#define DEBRIS_PIECE_GC_LOCAL_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stl/stddef.h>

typedef struct DebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
} DebrisPiece;

typedef char debris_piece_size[sizeof(DebrisPiece)==32?1:-1];
typedef char debris_piece_position[offsetof(DebrisPiece,position)==8?1:-1];
typedef char debris_piece_angle[offsetof(DebrisPiece,angle)==20?1:-1];
#endif
