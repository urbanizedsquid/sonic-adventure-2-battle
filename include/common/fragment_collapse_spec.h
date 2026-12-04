#ifndef COMMON_FRAGMENT_COLLAPSE_SPEC_H
#define COMMON_FRAGMENT_COLLAPSE_SPEC_H

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

typedef struct FragmentCollapseSpec {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} FragmentCollapseSpec;
size_assert(FragmentCollapseSpec, 12);
static_assert(OFFSET_OF(FragmentCollapseSpec, count) == 8);

#endif
