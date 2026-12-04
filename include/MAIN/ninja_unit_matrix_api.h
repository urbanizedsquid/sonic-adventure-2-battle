#ifndef MAIN_NINJA_UNIT_MATRIX_API_H
#define MAIN_NINJA_UNIT_MATRIX_API_H

#include <types.h>
#include <samt/ninja/njmatrix_types.h>
#include <stl/stddef.h>

BEGIN_SCOPE_EXTERN_C
/* The GameCube identity matrix is initialized at runtime. */
extern NJS_MATRIX nj_unit_matrix;
/* Same s32 return type as Bool in the maintained Ninja provider. */
s32 njPushMatrix(const NJS_MATRIX *matrix);
END_SCOPE_EXTERN_C

typedef char unit_matrix_extent_assert[sizeof(NJS_MATRIX) == 48 ? 1 : -1];
typedef char unit_matrix_scalar_assert[sizeof(float) == 4 ? 1 : -1];
typedef char unit_matrix_rows_assert[sizeof(((NJS_MATRIX *)0)->m[0]) == 16 ? 1 : -1];
typedef char unit_matrix_m_offset_assert[offsetof(NJS_MATRIX, m) == 0 ? 1 : -1];
typedef char unit_matrix_f_offset_assert[offsetof(NJS_MATRIX, f) == 0 ? 1 : -1];

#endif
