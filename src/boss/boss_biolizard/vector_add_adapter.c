#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

void AddVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);

void BL1AddVectors(NJS_VECTOR *result, const NJS_VECTOR *a, const NJS_VECTOR *b)
{
    AddVectors(a, b, result);
}
