#ifndef SA2B_DEBRIS_PIECE_CANONICAL_TYPES_H
#define SA2B_DEBRIS_PIECE_CANONICAL_TYPES_H
#include "samt/ninja/njcommon.h"
#include <stddef.h>
typedef struct DebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
} DebrisPiece;
typedef char debris_piece_size_check[sizeof(DebrisPiece) == 32 ? 1 : -1];
typedef char debris_piece_position_check[offsetof(DebrisPiece, position) == 8 ? 1 : -1];
typedef char debris_piece_angle_check[offsetof(DebrisPiece, angle) == 20 ? 1 : -1];
#endif
