#ifndef MAIN_RUMBLE_LOCAL_H
#define MAIN_RUMBLE_LOCAL_H
#include <MAIN/stage_number_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <Dolphin/pad.h>
#include <stddef.h>
#include <fabsf.h>


#include <MAIN/controller_ports.h>

typedef struct RumbleWork {
    s8 port;
    s8 mode;
    s8 intensity;
    s8 frequency;
    s32 interval;
    s32 duration;
} RumbleWork;

extern ControllerPorts controllerPortAssignments;
extern const s32 rumbleMotorPorts[4];
extern task *vibrationTasksByPort[4];
extern void *MAlloc(u32);

void StopAllPlayerRumble(void);
void SetPlayerRumblePulsed(s32 player, s32 intensity, s32 frequency, s32 duration);
#include <MAIN/rumble_api.h>
void StartVibTask(s32 port, s32 mode, s32 intensity, s32 frequency, s32 interval, s32 duration);
void VibTask(task *tp);
void VibTask_Destroy(task *tp);

typedef char rumble_work_size[sizeof(RumbleWork)==12?1:-1];
typedef char rumble_interval[offsetof(RumbleWork,interval)==4?1:-1];
typedef char rumble_duration[offsetof(RumbleWork,duration)==8?1:-1];
typedef char rumble_ports_size[sizeof(ControllerPorts)==0x40?1:-1];
typedef char rumble_ports_mapping[offsetof(ControllerPorts,mapping)==0?1:-1];
typedef char rumble_task_fwp[offsetof(task,fwp)==0x3C?1:-1];
typedef char rumble_task_awp[offsetof(task,awp)==0x40?1:-1];
typedef char rumble_frame_offset[offsetof(anywk,work.sl[1])==4?1:-1];
#endif
