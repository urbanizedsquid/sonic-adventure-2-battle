#ifndef STG31_ORBIT228_TYPES_H
#define STG31_ORBIT228_TYPES_H
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
/* Exact maintained EnemyMotionEntry tag, members and types from
 * OBJECT/enemy_gc_local.h; this narrow header declares no game globals/callees. */
typedef struct EnemyMotionEntry {
    NJS_MOTION *motion;
    s16 type;
    s16 nextMotion;
    f32 blendStep;
    f32 frameStep;
} EnemyMotionEntry;
typedef char stg31_motion_size[sizeof(EnemyMotionEntry)==16?1:-1];
typedef char stg31_motion_type_offset[offsetof(EnemyMotionEntry,type)==4?1:-1];
typedef char stg31_motion_next_offset[offsetof(EnemyMotionEntry,nextMotion)==6?1:-1];
typedef char stg31_motion_blend_offset[offsetof(EnemyMotionEntry,blendStep)==8?1:-1];
typedef char stg31_motion_step_offset[offsetof(EnemyMotionEntry,frameStep)==12?1:-1];
/* Provider views are exact existing C members, not widened aliases. */
extern NJS_CNK_MODEL *GreenHillESaruModelPointers[16];
extern EnemyMotionEntry GreenHillESaruEnemyMotionEntryValues[9];
extern char stg31_e_sarutex_name[10];
extern char stg31_man_tex_name[7];
#endif
