#include <chao/buyobuyo_context.h>

NJS_POINT3 alBuyobuyoGeometryPoints[256];
size_assert(alBuyobuyoGeometryPoints, 0xC00);

#undef VertexVelo
NJS_VECTOR VertexVelo[256];
size_assert(VertexVelo, 0xC00);

#include <chao/buyobuyo_context.h>

NJS_MATRIX alBuyobuyoGeometryMatrices;
size_assert(alBuyobuyoGeometryMatrices, 0x30);
