#ifndef SA2B_FOG_DATA_TYPES_H
#define SA2B_FOG_DATA_TYPES_H
#include <samt/core.h>
#include <stddef.h>
/* Original GC fog resources preserve each legacy IEEE754 fog-table sample
 * as low 16 bits followed by high 16 bits, each halfword big-endian.
 * The GC loader copies these samples unchanged. The renderer uses the
 * mode, color and planes instead of evaluating this legacy table. */
typedef struct GC_FOG_TABLE_SAMPLE {
    u16 lowBits;
    u16 highBits;
} GC_FOG_TABLE_SAMPLE;
typedef struct GC_FOG_DATA {
    u32 mode;
    u32 color;
    f32 farPlane;
    f32 nearPlane;
    GC_FOG_TABLE_SAMPLE table[128];
} GC_FOG_DATA;
typedef char fog_sample_size[sizeof(GC_FOG_TABLE_SAMPLE)==4?1:-1];
typedef char fog_sample_high[offsetof(GC_FOG_TABLE_SAMPLE,highBits)==2?1:-1];
typedef char fog_table_offset[offsetof(GC_FOG_DATA,table)==0x10?1:-1];
typedef char fog_resource_size[sizeof(GC_FOG_DATA)==0x210?1:-1];
#endif
