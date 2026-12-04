#include "sa2b_types.h"
f32 ceilf(f32 value);
// Round away from zero for either sign.
f32 njRoundUp(f32 v) {
    if (v < 0) {
        return -ceilf(-v);
    }
    return ceilf(v);
}

#include "sa2b_types.h"
#include "samt/ninja/ninja.h"

/* See docs/ninja-scalar-trig.md for caller and ABI details. */
#ifdef __MWERKS__

/** Use a frameless table lookup with a wrapped 16-bit angle. */
asm Float njSin(register Angle ang)
{
    nofralloc
    lis       r6, njSinCosTbl@ha
    clrlslwi  r7, ang, 16, 3
    addi      r6, r6, njSinCosTbl@l
    add       r6, r6, r7
    lfs       f1, _njSinCosCache.sinValue(r6)
    blr
}

/** Use the same frameless paired-table layout as njSin. */
asm Float njCos(register Angle ang)
{
    nofralloc
    lis       r6, njSinCosTbl@ha
    clrlslwi  r7, ang, 16, 3
    addi      r6, r6, njSinCosTbl@l
    add       r6, r6, r7
    lfs       f1, _njSinCosCache.cosValue(r6)
    blr
}

/** Use one frameless table lookup to return both values through the supplied pointers. */
asm void njSinCos(register Angle ang, register Float *sinValue, register Float *cosValue)
{
    nofralloc
    lis       r6, njSinCosTbl@ha
    clrlslwi  r7, ang, 16, 3
    addi      r6, r6, njSinCosTbl@l
    add       r6, r6, r7
    lfs       f0, _njSinCosCache.sinValue(r6)
    lfs       f1, _njSinCosCache.cosValue(r6)
    stfs      f0, 0(sinValue)
    stfs      f1, 0(cosValue)
    blr
}

#else

f32 njSin(Angle n)
{
    const _njSinCosCache *pair = &njSinCosTbl.pairs[(u16)n];
    return pair->sinValue;
}

f32 njCos(Angle n)
{
    const _njSinCosCache *pair = &njSinCosTbl.pairs[(u16)n];
    return pair->cosValue;
}

void njSinCos(Angle n, f32 *sinValue, f32 *cosValue)
{
    const _njSinCosCache *pair = &njSinCosTbl.pairs[(u16)n];
    f32 sine = pair->sinValue;
    f32 cosine = pair->cosValue;

    *sinValue = sine;
    *cosValue = cosine;
}

#endif
