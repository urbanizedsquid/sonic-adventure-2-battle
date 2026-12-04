#ifndef OBJECT_RING_WORK_H
#define OBJECT_RING_WORK_H

#include <sa2b_types.h>

typedef struct ringwk {
  /* 0x00 */ NJS_CNK_OBJECT cnkObj;
  /* 0x38 */ NJS_ANGLE3 shadow_ang;
  /* 0x44 */ f32 shadow_posy;
} ringwk; // size: 0x48

#define GET_RING_WK(tp) ((ringwk *)(tp)->work.ptr)

size_assert(ringwk, 0x48);

typedef struct {
  u8 padding[4];
  /* 0x04 */ f32 phase;
  /* 0x08 */ f32 groundHeight;
  /* 0x0C */ s32 spawnedTwoPlayer;
  /* 0x10 */ s32 flag;
} ringfwk; // size: 0x14

#define GET_RING_FWK(tp) ((ringfwk *)(tp)->fwp)

size_assert(ringfwk, 0x14);

enum RINGMD {
  RINGMD_0 = 0,
  RINGMD_1 = 1,
  RINGMD_2 = 2,
  RINGMD_3 = 3,
};

#endif
