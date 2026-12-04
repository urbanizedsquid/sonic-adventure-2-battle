#ifndef COMMON_OMOCHAO_REGION_H
#define COMMON_OMOCHAO_REGION_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

/* The existing F008 region-query record and nominal API, shared unchanged. */
typedef struct { s32 flags; union { NJS_VECTOR direction; f32 directionComponents[3]; }; NJS_VECTOR target; } OMOCHAO_REGION;
void QueryOmochaoRegion(const NJS_POINT3 *, OMOCHAO_REGION *);
size_assert(OMOCHAO_REGION,0x1C);
static_assert(offsetof(OMOCHAO_REGION,flags)==0);
static_assert(offsetof(OMOCHAO_REGION,direction)==4 && offsetof(OMOCHAO_REGION,directionComponents)==4);
static_assert(offsetof(OMOCHAO_REGION,target)==0x10);
static_assert(offsetof(NJS_VECTOR,x)==0 && offsetof(NJS_VECTOR,y)==4 && offsetof(NJS_VECTOR,z)==8);
#endif
