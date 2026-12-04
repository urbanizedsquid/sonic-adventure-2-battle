#ifndef COMMON_EMERALD_TYPES_H
#define COMMON_EMERALD_TYPES_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* Native module records for emerald behavior and rendering state. */
typedef struct {
    s32 kind;
    const char *name;
    task_exec initialize;
    task_exec draw;
    task_exec reset; /* PATHMOVE clears its work pointers through this slot. */
    task_exec execute;
    task_exec drawSorted;
    task_exec destroy;
    s32 textureIndex;
} EmeraldBehaviorDefinition;
typedef struct {
    s32 flags;
    NJS_CNK_MODEL *models[3];
    union {
        u32 overlayEnabled[3];
        NJS_CNK_MODEL *overlayModels[3];
    };
    NJS_TEXLIST *textures[3];
    s32 angularVelocity;
    f32 bobAmplitude;
    s32 bobSpeed;
} EmeraldRenderStyle;
typedef struct {
    NJS_POINT3 center;
    NJS_POINT3 offset;
} EmeraldPathCenter;
typedef struct {
    s16 type;
    s16 count;
    u32 totalLengthBits;
    NJS_POINT3 *points;
} EmeraldPathDefinition;
/* This path task uses the three generic work slots as fraction/segment/center. */
typedef struct {
    u8 taskPrefix[0x38];
    f32 pathFraction;
    s32 pathSegment;
    EmeraldPathCenter *center;
} EmeraldPathTask;
#define F006_ASSERT(name, expr) typedef char F006_check_##name[(expr) ? 1 : -1]
F006_ASSERT(record_size, sizeof(EmeraldBehaviorDefinition) == 0x24);
F006_ASSERT(record_initialize, OFFSET_OF(EmeraldBehaviorDefinition, initialize) == 8);
F006_ASSERT(record_reset, OFFSET_OF(EmeraldBehaviorDefinition, reset) == 0x10);
F006_ASSERT(record_execute, OFFSET_OF(EmeraldBehaviorDefinition, execute) == 0x14);
F006_ASSERT(record_drawSorted, OFFSET_OF(EmeraldBehaviorDefinition, drawSorted) == 0x18);
F006_ASSERT(record_destroy, OFFSET_OF(EmeraldBehaviorDefinition, destroy) == 0x1C);
F006_ASSERT(record_texture, OFFSET_OF(EmeraldBehaviorDefinition, textureIndex) == 0x20);
F006_ASSERT(style_size, sizeof(EmeraldRenderStyle) == 0x34);
F006_ASSERT(style_models, OFFSET_OF(EmeraldRenderStyle, models) == 4);
F006_ASSERT(style_overlay_models, OFFSET_OF(EmeraldRenderStyle, overlayModels) == 0x10);
F006_ASSERT(style_textures, OFFSET_OF(EmeraldRenderStyle, textures) == 0x1C);
F006_ASSERT(style_velocity, OFFSET_OF(EmeraldRenderStyle, angularVelocity) == 0x28);
F006_ASSERT(style_bob, OFFSET_OF(EmeraldRenderStyle, bobAmplitude) == 0x2C);
F006_ASSERT(center_size, sizeof(EmeraldPathCenter) == 0x18);
F006_ASSERT(path_size, sizeof(EmeraldPathDefinition) == 0xC);
F006_ASSERT(path_points, OFFSET_OF(EmeraldPathDefinition, points) == 8);
F006_ASSERT(task_fraction, OFFSET_OF(EmeraldPathTask, pathFraction) == 0x38);
F006_ASSERT(task_segment, OFFSET_OF(EmeraldPathTask, pathSegment) == 0x3C);
F006_ASSERT(task_center, OFFSET_OF(EmeraldPathTask, center) == 0x40);
F006_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
F006_ASSERT(game_two_player, OFFSET_OF(Sa2GameState, TWO_PLAYER) == 0x1E);
F006_ASSERT(hit_task, OFFSET_OF(CCL_HIT_INFO, hit_tp) == 4);
F006_ASSERT(collision_owner, OFFSET_OF(colliwk, mytask) == 0x9C);
#undef F006_ASSERT


#endif
