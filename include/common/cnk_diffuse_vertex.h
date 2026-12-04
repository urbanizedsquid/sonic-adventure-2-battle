#ifndef COMMON_CNK_DIFFUSE_VERTEX_H
#define COMMON_CNK_DIFFUSE_VERTEX_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>
/* Serialized CV_D8: one XYZ point and its real ARGB8888 diffuse word. */
typedef struct CnkDiffuseVertex {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex,16);
static_assert(offsetof(CnkDiffuseVertex,position)==0);
static_assert(offsetof(CnkDiffuseVertex,position.x)==0);
static_assert(offsetof(CnkDiffuseVertex,position.y)==4);
static_assert(offsetof(CnkDiffuseVertex,position.z)==8);
static_assert(offsetof(CnkDiffuseVertex,diffuse)==12);
#endif
