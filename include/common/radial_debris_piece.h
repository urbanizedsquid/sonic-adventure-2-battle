#ifndef COMMON_RADIAL_DEBRIS_PIECE_H
#define COMMON_RADIAL_DEBRIS_PIECE_H
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

/* The stage32 piece bank stores ten nine-word rows. The constructors use
 * the texture, model, offset and rotation in the first eight words. */
typedef union RadiusDebrisPiece {
    struct {
        NJS_TEXLIST *textures;
        union {
            void *address;
            NJS_CNK_MODEL *chunk;
            GJS_MODEL *ginja;
        } model;
        NJS_VECTOR offset;
        NJS_ANGLE3 orientation;
    } part;
    u32 words[9];
} RadiusDebrisPiece;

size_assert(RadiusDebrisPiece, 0x24);
static_assert(offsetof(RadiusDebrisPiece, part.model) == 4);
static_assert(offsetof(RadiusDebrisPiece, part.offset) == 8);
static_assert(offsetof(RadiusDebrisPiece, part.orientation) == 0x14);
#endif
