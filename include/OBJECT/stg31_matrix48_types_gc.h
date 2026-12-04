/* Type-only extraction of the current SDK matrix union.
 * Include after existing headers; this introduces no Ninja prototypes.
 * Existing private vector interfaces remain a separate review. */
#ifndef STG31_MATRIX48_TYPES_GC_H
#define STG31_MATRIX48_TYPES_GC_H
#include <samt/core.h>
#include <samt/shinobi/sg_xpt.h>
#include <samt/ninja/njmatrix_types.h>
typedef char stg31_matrix48_extent[sizeof(NJS_MATRIX)==48?1:-1];
#endif
