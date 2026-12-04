#ifndef MAIN_CAMERA_SCRATCH_H
#define MAIN_CAMERA_SCRATCH_H

#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/camera.h>

/* Camera task initialization clears the full record. The camera entry and
 * the editor position, target and roll have separate native accesses. */
typedef struct CameraScratch {
    u32 entryPrefixWords[2];
    OBJ_CAMERAENTRY entry;
    u8 entryToPositionBytes[0xDC];
    NJS_POINT3 position;
    NJS_POINT3 target;
    u8 rollPrefixBytes[0x14];
    Angle roll;
} CameraScratch;

size_assert(CameraScratch, 0x1AC);
static_assert(offsetof(CameraScratch, entry) == 0x8);
static_assert(offsetof(CameraScratch, position) == 0x17C);
static_assert(offsetof(CameraScratch, target) == 0x188);
static_assert(offsetof(CameraScratch, roll) == 0x1A8);

extern CameraScratch cameraEntryScratch;

#endif
