#include "assets/ChaoMain/growth_parameters.inc"

#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/chao/al_world.h>
#undef MinimalGrowParam
#undef FruitGrowParam

size_assert(GROW_PARAM, 20);

const GROW_PARAM MinimalGrowParam[25] = {
ASSET_MinimalGrowParam
};

const GROW_PARAM FruitGrowParam[24] = {
ASSET_FruitGrowParam
};
