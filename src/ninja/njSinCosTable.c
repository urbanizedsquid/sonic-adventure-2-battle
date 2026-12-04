#include "samt/core.h"
#include "samt/ninja/njmath.h"

size_assert(_njSinCosCache, 8);
size_assert(_njSinCosTable, 0x80000);
_njSinCosTable njSinCosTbl;
