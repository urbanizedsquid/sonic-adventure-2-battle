#ifndef MAIN_NINJA_MATRIX_IDENTITY_LOCAL_H
#define MAIN_NINJA_MATRIX_IDENTITY_LOCAL_H
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <stl/stddef.h>

extern NJS_MATRIX *_nj_current_matrix_ptr_;
/* Actual writable4-byte .sdata owner; the default bits are3F800000. */
extern f32 NinjaCurrentIdentityConstants[2];

#define NinjaCurrentIdentityOne (NinjaCurrentIdentityConstants[1])
void gjSetCurrentMatrixIdentity(void);

typedef char identity_matrix_size[sizeof(NJS_MATRIX)==0x30?1:-1];
typedef char identity_matrix_words[sizeof(((NJS_MATRIX *)0)->f)==0x30?1:-1];
typedef char identity_matrix_offset[offsetof(NJS_MATRIX,f)==0?1:-1];
typedef char identity_float_word[sizeof(f32)==4&&sizeof(u32)==4?1:-1];
#endif
