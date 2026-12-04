#ifndef STG21_DIFFUSE_OBJECT_22_UV_H
#define STG21_DIFFUSE_OBJECT_22_UV_H

#include <samt/core.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX adduvs[3];
} DiffuseObject22UvStrip3;

typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX adduvs[5];
} DiffuseObject22UvStrip5;

typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX adduvs[7];
} DiffuseObject22UvStrip7;

typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX adduvs[8];
} DiffuseObject22UvStrip8;

typedef struct {
    s16 stripnum;
    s16 stride;
    DiffuseObject22UvStrip3 strip0;
    DiffuseObject22UvStrip8 strip1;
    DiffuseObject22UvStrip5 strip2;
    DiffuseObject22UvStrip3 strip3;
    DiffuseObject22UvStrip5 strip4;
    DiffuseObject22UvStrip5 strip5;
    DiffuseObject22UvStrip7 strip6;
} DiffuseObject22UvProgram;

size_assert(DiffuseObject22UvProgram, 176);
size_assert(UVCHANGEINFO, 36);

#endif
