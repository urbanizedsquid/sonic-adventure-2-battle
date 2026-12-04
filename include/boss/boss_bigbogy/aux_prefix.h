#ifndef OBJECT_BIGBOGY_AUX_PREFIX_H
#define OBJECT_BIGBOGY_AUX_PREFIX_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/anywk.h>
#include <samt/sonic/motion.h>
#include <stl/stddef.h>

/* fn_85_561DC allocates0x2C bytes and initializes the engine work pointer
 * slots at+8/+C. The boss attaches its control pointer at+10. This view stops
 * there; no layout or storage is invented for the unrecovered14..2B tail. */
typedef struct BigBogyAuxPrefix {
    anywk work;
    anywk *control;
} BigBogyAuxPrefix;
/* Canonical work slots used here: aux.ptr[3] is MOTION_CTRL, and the
 * control block's ptr[2] is the hit actor. */
enum { BIGBOGY_AUX_MOTION_SLOT = 3, BIGBOGY_CONTROL_HIT_SLOT = 2 };
size_assert(task,0x50);
size_assert(taskwk,0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
size_assert(anywk,0x10);
size_assert(BigBogyAuxPrefix,0x14);
static_assert(offsetof(BigBogyAuxPrefix,work)==0);
static_assert(offsetof(BigBogyAuxPrefix,work.work.sb[1])==1);
static_assert(offsetof(BigBogyAuxPrefix,work.work.ptr[2])==8);
static_assert(offsetof(BigBogyAuxPrefix,work.work.ptr[3])==0xC);
static_assert(offsetof(BigBogyAuxPrefix,control)==0x10);
static_assert(offsetof(anywk,work.sb[1])==1);
static_assert(offsetof(anywk,work.ptr[2])==8);
static_assert(offsetof(task,awp)==0x40);

/* The recovered camera target and variant occupy +1C..2B of the same
 * allocation. The +14..1B region remains opaque; this is an interior view. */
typedef struct BigBogyAuxCameraTail {
    NJS_POINT3 camera_target;
    f32 variant;
} BigBogyAuxCameraTail;
enum { BIGBOGY_AUX_CAMERA_TAIL_OFFSET = 0x1C };
#define BIGBOGY_AUX_CAMERA_TAIL(aux) \
    ((BigBogyAuxCameraTail *)((u8 *)(aux) + BIGBOGY_AUX_CAMERA_TAIL_OFFSET))
size_assert(BigBogyAuxCameraTail,0x10);
static_assert(offsetof(BigBogyAuxCameraTail,camera_target)==0);
static_assert(offsetof(BigBogyAuxCameraTail,variant)==0xC);
static_assert(BIGBOGY_AUX_CAMERA_TAIL_OFFSET +
    offsetof(BigBogyAuxCameraTail,variant)==0x28);
static_assert(BIGBOGY_AUX_CAMERA_TAIL_OFFSET + sizeof(BigBogyAuxCameraTail)==0x2C);

typedef struct BigBogySetting {
    s8 mode;
    s8 opaque_mode_byte;
    union {
        s8 durationSecondsByte;
        s8 duration_seconds;
    };
    s8 flavor;
    f32 speed_scale;
    f32 alternate_scale;
} BigBogySetting;
extern BigBogySetting king_boom_boo_movement_settings_big_bogy_setting_records[4];
size_assert(BigBogySetting,0xC);
static_assert(offsetof(BigBogySetting,mode)==0);
static_assert(offsetof(BigBogySetting,opaque_mode_byte)==1);
static_assert(offsetof(BigBogySetting,durationSecondsByte)==2);
static_assert(offsetof(BigBogySetting,duration_seconds)==2);
static_assert(offsetof(BigBogySetting,flavor)==3);
static_assert(offsetof(BigBogySetting,speed_scale)==4);
static_assert(offsetof(BigBogySetting,alternate_scale)==8);
static_assert(sizeof(king_boom_boo_movement_settings_big_bogy_setting_records)==0x30);
/* Genuine prefix of the separately allocated E4-byte boss controller.
 * First 0x10 bytes use the engine's work slots. The named child/effect/model
 * pointers follow the constructor, phase816 and attack2852 accesses. */
#include <Dolphin/GX/GXTexture.h>
typedef struct BigBogyControlPrefix {
    anywk work;
    task *object10;
    task *child;
    task *model18;
    task *model1C;
    task *object20;
    task *effect24;
    task *effect28;
    f32 ambient;
    NJS_POINT3 camera_positions[8];
    GXTexObj texture;
    void *texture_pixels;
} BigBogyControlPrefix;
enum { BIGBOGY_CONTROL_BYTES = 0xE4 };
size_assert(BigBogyControlPrefix,0xB4);
size_assert(GXTexObj,0x20);
size_assert(NJS_POINT3,0xC);
static_assert(sizeof(BigBogyControlPrefix)<=BIGBOGY_CONTROL_BYTES);
static_assert(offsetof(BigBogyControlPrefix,work)==0x0);
static_assert(offsetof(BigBogyControlPrefix,object10)==0x10);
static_assert(offsetof(BigBogyControlPrefix,child)==0x14);
static_assert(offsetof(BigBogyControlPrefix,model18)==0x18);
static_assert(offsetof(BigBogyControlPrefix,model1C)==0x1C);
static_assert(offsetof(BigBogyControlPrefix,object20)==0x20);
static_assert(offsetof(BigBogyControlPrefix,effect24)==0x24);
static_assert(offsetof(BigBogyControlPrefix,effect28)==0x28);
static_assert(offsetof(BigBogyControlPrefix,ambient)==0x2C);
static_assert(offsetof(BigBogyControlPrefix,camera_positions)==0x30);
static_assert(offsetof(BigBogyControlPrefix,texture)==0x90);
static_assert(offsetof(BigBogyControlPrefix,texture_pixels)==0xB0);
#endif
