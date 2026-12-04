#include "assets/main/ahx_allocation_table.inc"

#include "MAIN/cri_ahx_decode_local.h"

size_assert(AllocationEntry, 16);
size_assert(AllocationRow, 256);

AllocationRow ahxBitAllocationRows[32] = {
ASSET_ahxBitAllocationRows
};

/* The bit count selects a mask of that many low bits. */
u32 ahxBitWidthMasks[33] = {
ASSET_ahxBitWidthMasks
};
