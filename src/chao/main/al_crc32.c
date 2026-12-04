#include "assets/ChaoMain/al_crc32.inc"

#include "include/chao/shared/al_crc32.h"

/* Game-specific CRC lookup table, recovered from the original Chao module. */
static const u32 kCrc32Tbl[256] = {
ASSET_kCrc32Tbl
};
// Fold each byte into the supplied CRC seed and apply the final XOR.
u32 AL_Crc32(const void *data, s32 size, u32 seed, u32 xorValue) {
    const u8 *p = (const u8 *)data;
    while (size) {
        seed = (seed >> 8) ^ kCrc32Tbl[(seed & 0xFF) ^ *p++];
        --size;
    }
    seed ^= xorValue;
    return seed;
}
