#ifndef MAIN_CONTROL3D_LOCAL_H
#define MAIN_CONTROL3D_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/misc.h>
#include <stl/stddef.h>
extern u32 ninjaControl3DFlags;
extern u32 chunkAttributeState;
extern u32 chunkControlState;
extern u32 savedNinjaControl3D;
extern u32 savedChunkControlState;
extern u32 savedChunkAttributeState;
extern const f32 control3d_float_zero;
extern const f32 calc_advance_as_possible_float_zero;
extern const f64 control3d_double_half;
extern f64 __frsqrte(f64 value);
f32 floorf(f32 value);
f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
f32 PointOffsetInnerProduct(const NJS_POINT3 *, const NJS_POINT3 *, const NJS_POINT3 *);
void OffConstantAttr(u32, u32);
void SetConstantAttrBits(u32, u32);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
int TraverseChunkObjectList(NJS_CNK_OBJECT **, int *);
int CollectChunkObjectNodes(NJS_CNK_OBJECT *, NJS_CNK_OBJECT **);
f32 WrapFloatPeriod(f32 value, f32 period);
Angle CreateNinjaAngle(Angle from, Angle to);
void CalcAdvanceAsPossible(NJS_VECTOR *, NJS_VECTOR *, f32 distance, NJS_VECTOR *);
typedef char control_vector_size[sizeof(NJS_VECTOR) == 12 ? 1 : -1];
typedef char control_vector_x[offsetof(NJS_VECTOR, x) == 0 ? 1 : -1];
typedef char control_vector_y[offsetof(NJS_VECTOR, y) == 4 ? 1 : -1];
typedef char control_vector_z[offsetof(NJS_VECTOR, z) == 8 ? 1 : -1];
typedef char control_tree_child[offsetof(NJS_CNK_OBJECT, child) == 0x2C ? 1 : -1];
typedef char control_tree_sibling[offsetof(NJS_CNK_OBJECT, sibling) == 0x30 ? 1 : -1];
typedef char control_tree_count[sizeof(int) == 4 ? 1 : -1];
#endif
