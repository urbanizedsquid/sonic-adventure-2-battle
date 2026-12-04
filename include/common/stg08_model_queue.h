#ifndef COMMON_STG08_MODEL_QUEUE_H
#define COMMON_STG08_MODEL_QUEUE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    Angle angle;
    s16 variant;
} Stg08QueuedModel;

size_assert(task,80);
size_assert(taskwk,48);
size_assert(Stg08QueuedModel,20);
size_assert(NJS_POINT3,12);
static_assert(sizeof(int)==4 && sizeof(s32)==4 && sizeof(Angle)==4 && sizeof(s16)==2 && sizeof(u16)==2 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8 && offsetof(taskwk,wtimer)==6);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Stg08QueuedModel,position)==0 && offsetof(Stg08QueuedModel,angle)==12 && offsetof(Stg08QueuedModel,variant)==16);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(sizeof(Stg08QueuedModel)*256==0x1400);
extern task *security_hall_queued_glow_task;
extern s32 security_hall_queued_glow_signed_words;
extern Stg08QueuedModel security_hall_queued_glow_stg08_queued_model_records[256];
extern char security_hall_man_draw_text[];
int CapturePointPassesDepth(const NJS_POINT3 *,f32);
void ManDraw(task *);
void DrawQueuedGlowModels(task *);
void ClearQueuedGlowModels(task *);
void QueueGlowModel(task *);
#endif
