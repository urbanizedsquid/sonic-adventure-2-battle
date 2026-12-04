#ifndef OBJECT_O_SAMPLE_H
#define OBJECT_O_SAMPLE_H
#include <sa2b_types.h>
#include <MAIN/chaos_drive_draw_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <samt/sonic/c_colli.h>
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(NJS_VECTOR, 12);
size_assert(Angle3, 12);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(taskwk, id) == 2);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(motionwk, acc) == 0xC);
static_assert(offsetof(playerwk, htp) == 0x94);
static_assert(sizeof(playerpwp) == 8 * sizeof(playerwk *));
static_assert(sizeof(playertwp) == 8 * sizeof(taskwk *));

enum SampleKind {
    SAMPLE_SMALL = 10,
    SAMPLE_MEDIUM,
    SAMPLE_LARGE,
    SAMPLE_SWITCH,
    SAMPLE_U,
};

extern CCL_INFO SampleCollision[5][2];
size_assert(CCL_INFO, 0x30);

void ObjectKindShadowDraw(task *tp);
void ObjectSampleS(task *tp);
void ObjectSampleM(task *tp);
void ObjectSampleL(task *tp);
void ObjectSampleSW(task *tp);
void ObjectSampleU(task *tp);

#endif
