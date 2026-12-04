#ifndef H_NJ_MATRIX_TYPES
#define H_NJ_MATRIX_TYPES

/* Shared Ninja matrix storage, without the broader Ninja API declarations. */
typedef union
{
    float m[3][4];
    float f[12];
}
NJS_MATRIX;

#endif
