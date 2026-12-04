#ifndef RECOVERED_MAIN_MOTION_H
#define RECOVERED_MAIN_MOTION_H
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/motion.h>

extern const f32 motion_float_zero;
extern const f32 motion_float_one;
extern const f32 motion_control_float_minus_one;
void gjDrawModelMotionLink(GJS_OBJECT *, NJS_MOTION_LINK *, f32);
void gjDrawModelMotion(GJS_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, NJS_MOTION_LINK *, f32);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawDirectMotionLink(NJS_CNK_OBJECT *, NJS_MOTION_LINK *, f32);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
f32 GetMotionProgressFraction(const MOTION_CTRL *);
void SetMotionFrameClamped(MOTION_CTRL *, f32);
void DrawGinjaMotionControl(GJS_OBJECT *, MOTION_CTRL *);
void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
void DrawChunkMotionControlAlternate(NJS_CNK_OBJECT *, MOTION_CTRL *);
void CommitQueuedMotion(MOTION_CTRL *, s32);
void AdvanceMotionWithFrameOvershoot(MOTION_CTRL *, s32);
void BeginQueuedMotionBlend(MOTION_CTRL *);
size_assert(MOTION_TABLE, 0x1C);
size_assert(MOTION_INFO, 0x18);
size_assert(MOTION_CTRL, 0x4C);
size_assert(NJS_MOTION_LINK, 0x10);
static_assert(offsetof(MOTION_TABLE, mode) == 4);
static_assert(offsetof(MOTION_TABLE, posture) == 6);
static_assert(offsetof(MOTION_TABLE, next) == 8);
static_assert(offsetof(MOTION_TABLE, link_step) == 0xC);
static_assert(offsetof(MOTION_TABLE, start) == 0x10);
static_assert(offsetof(MOTION_TABLE, end) == 0x14);
static_assert(offsetof(MOTION_TABLE, spd) == 0x18);
static_assert(offsetof(MOTION_INFO, mode) == 0);
static_assert(offsetof(MOTION_INFO, frame) == 4);
static_assert(offsetof(MOTION_INFO, start) == 8);
static_assert(offsetof(MOTION_INFO, end) == 0xC);
static_assert(offsetof(MOTION_INFO, spd) == 0x10);
static_assert(offsetof(MOTION_INFO, pMotion) == 0x14);
static_assert(offsetof(MOTION_CTRL, flag) == 0);
static_assert(offsetof(MOTION_CTRL, posture) == 2);
static_assert(offsetof(MOTION_CTRL, curr_num) == 4);
static_assert(offsetof(MOTION_CTRL, next_num) == 8);
static_assert(offsetof(MOTION_CTRL, multi_spd) == 0xC);
static_assert(offsetof(MOTION_CTRL, link_spd) == 0x10);
static_assert(offsetof(MOTION_CTRL, ratio) == 0x14);
static_assert(offsetof(MOTION_CTRL, minfo) == 0x18);
static_assert(offsetof(MOTION_CTRL, table) == 0x48);
static_assert(offsetof(NJS_MOTION_LINK, frame) == 8);
#endif
