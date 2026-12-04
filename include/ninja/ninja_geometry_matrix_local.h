#ifndef MAIN_NINJA_GEOMETRY_MATRIX_LOCAL_H
#define MAIN_NINJA_GEOMETRY_MATRIX_LOCAL_H
#include <MAIN/ninja_geometry_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern f32 NinjaCurrentTranslationConstants[2];

#define NinjaCurrentTranslationOne (NinjaCurrentTranslationConstants[1])
f32 __fmadds(f32 first,f32 second,f32 addend);
void njTranslateCurrentXYZ(f32 x,f32 y,f32 z);
/* The rotation helpers receive sine in f1 and cosine in f2. The lookup
 * preserves r4, where its callers saved their link register. */
void njLookupSinCosPair(Angle angle);
void gjRotateCurrentMatrixX(Angle angle);
void gjRotateCurrentMatrixY(Angle angle);
void gjRotateCurrentMatrixZ(Angle angle);
size_assert(NJS_MATRIX,0x30);
size_assert(_njSinCosCache,8);
static_assert(offsetof(_njSinCosCache,sinValue)==0);
static_assert(offsetof(_njSinCosCache,cosValue)==4);
static_assert(offsetof(NJS_MATRIX,m)==0);
static_assert(sizeof(((NJS_MATRIX *)0)->m[0])==0x10);
#endif
