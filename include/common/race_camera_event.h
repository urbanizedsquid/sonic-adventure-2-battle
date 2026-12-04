#ifndef COMMON_RACE_CAMERA_EVENT_H
#define COMMON_RACE_CAMERA_EVENT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/chao/chao.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

/* Known leaves of the 0xA8-byte camera records and 0x60-byte event records.
 * Unknown portions stay opaque; the camera prefix is the SDK camcontwk. */
typedef struct {
    u16 lookMode;
    u16 lookRemaining;
    NJS_POINT3 lookAt;
    NJS_VECTOR lookStep;
    u16 eyeMode;
    u16 eyeRemaining;
    NJS_POINT3 eye;
    NJS_VECTOR eyeStep;
    NJS_VECTOR eyeOffset;
} RaceCameraMotion;

typedef struct {
    u8 active;
    u8 lookMode;
    u8 eyeMode;
} RaceCameraEventHeader;

/* One complete record in a ChaoRaceCam course file. The list manager
 * copies the full image; playback interprets the header and motion fields. */
typedef union {
    RaceCameraEventHeader header;
    u8 bytes[0x60];
} RaceCameraRouteRecord;

size_assert(RaceCameraRouteRecord, 0x60);

typedef struct {
    NJS_POINT3 eye;
    NJS_VECTOR step;
    u32 duration;
} RaceCameraEventEye;

#define RACE_CAMERA_INDEX(p) (*(s16 *)((p) + 0x46))
#define RACE_CAMERA_MOTION(p) (*(RaceCameraMotion *)((p) + 0x50))
#define RACE_EVENT_HEADER(p) (*(RaceCameraEventHeader *)(p))
#define RACE_EVENT_LOOK(p) (*(NJS_POINT3 *)((p) + 8))
#define RACE_EVENT_EYE(p) (*(RaceCameraEventEye *)((p) + 0x28))
#define RACE_EVENT_ZONE(p) (*(f32 *)((p) + 0x5C))

size_assert(task,80);
size_assert(taskwk,48);
size_assert(chaowk,0x1D74);
size_assert(camcontwk,64);
size_assert(NJS_POINT3,12);
size_assert(RaceCameraMotion,68);
size_assert(RaceCameraEventHeader,3);
size_assert(RaceCameraEventEye,28);
static_assert(sizeof(u8)==1 && sizeof(s16)==2 && sizeof(u16)==2 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(chaowk,pos)==0x14 && offsetof(chaowk,CurrZone)==0xA8);
static_assert(offsetof(camcontwk,tgtmode)==0 && offsetof(camcontwk,pos)==0xC && offsetof(camcontwk,tgt)==0x30);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(RaceCameraMotion,lookMode)==0 && offsetof(RaceCameraMotion,lookRemaining)==2 && offsetof(RaceCameraMotion,lookAt)==4 && offsetof(RaceCameraMotion,lookStep)==0x10);
static_assert(offsetof(RaceCameraMotion,eyeMode)==0x1C && offsetof(RaceCameraMotion,eyeRemaining)==0x1E && offsetof(RaceCameraMotion,eye)==0x20 && offsetof(RaceCameraMotion,eyeStep)==0x2C && offsetof(RaceCameraMotion,eyeOffset)==0x38);
static_assert(offsetof(RaceCameraEventHeader,active)==0 && offsetof(RaceCameraEventHeader,lookMode)==1 && offsetof(RaceCameraEventHeader,eyeMode)==2);
static_assert(offsetof(RaceCameraEventEye,eye)==0 && offsetof(RaceCameraEventEye,step)==12 && offsetof(RaceCameraEventEye,duration)==24);
static_assert(0x50+sizeof(RaceCameraMotion)<=0xA8 && 0x28+sizeof(RaceCameraEventEye)<=0x60);
static_assert(sizeof(camcontwk)<=0xA8 && 0x46+sizeof(s16)<=0xA8);
static_assert(sizeof(RaceCameraEventHeader)<=0x60 && 8+sizeof(NJS_POINT3)<=0x60 && 0x5C+sizeof(f32)<=0x60);

/* The scheduler indexes eight camera slots by their full 0xA8-byte stride. */
typedef u8 RaceCameraSlot[0xA8];
size_assert(RaceCameraSlot, 0xA8);
extern RaceCameraSlot RaceCameraSlots[8];
extern RaceCameraRouteRecord RaceCameraRouteRecords[160];
static_assert(sizeof(RaceCameraSlots)==0x540 && sizeof(RaceCameraRouteRecords)==0x3C00);
task *AL_RaceGetRunner(u32);
void ALR_CourseEventCamera(u16);
#endif
