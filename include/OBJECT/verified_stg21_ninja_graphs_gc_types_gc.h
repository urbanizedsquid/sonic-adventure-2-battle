#ifndef STG21_NINJA_GRAPHS_GC_TYPES_H
#define STG21_NINJA_GRAPHS_GC_TYPES_H

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkColorVertexList50;
size_assert(CnkColorVertexList50, 812);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;
size_assert(CnkNormalVertexList16, 396);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalVertexList20;
size_assert(CnkNormalVertexList20, 492);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
size_assert(CnkNormalVertexList24, 588);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalVertexList26;
size_assert(CnkNormalVertexList26, 636);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalVertexList36;
size_assert(CnkNormalVertexList36, 876);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalVertexList50;
size_assert(CnkNormalVertexList50, 1212);

#endif
