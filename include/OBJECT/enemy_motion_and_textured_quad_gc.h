#ifndef OBJECT_DATA98_ENEMY_TABLES_GC_H
#define OBJECT_DATA98_ENEMY_TABLES_GC_H

#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/core.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <stddef.h>
/* Exact existing enemy_gc_local.h data record; retain its unknown field names. */
typedef GC_GolemMotionEntry EnemyMotionEntry;
/* Exact selected stage08 textured-quad storage view. */
typedef struct Point {
    f32 x;
    f32 y;
    f32 z;
} Point;
typedef struct VertexUV {
    Point position;
    f32 u;
    f32 v;
    u32 color;
} VertexUV;
typedef char AssertEnemyMotionEntrySize[sizeof(EnemyMotionEntry)==16?1:-1];
typedef char AssertTexturedQuadVertexSize[sizeof(VertexUV)==24?1:-1];

#endif
