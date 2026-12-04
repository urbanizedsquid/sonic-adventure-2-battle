#include <sa2b_types.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

size_assert(NJS_MOTION, 0xC);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(sizeof(unsigned) == 4);
static_assert(offsetof(NJS_MOTION, mdata) == 0);
static_assert(offsetof(NJS_MOTION, type) == 8);
static_assert(offsetof(NJS_MOTION, inp_fn) == 0xA);
static_assert(offsetof(NJS_MKEY_P, key) == 4);
static_assert(offsetof(NJS_CNK_MODEL, vlist) == 0);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, model) == 4);
static_assert(offsetof(NJS_CNK_OBJECT, child) == 0x2C);
static_assert(offsetof(NJS_CNK_OBJECT, sibling) == 0x30);
// Rebase motion channels and their vertex, normal and 0x40 key pointers.
/* Rows contain channel pointer words followed by signed key-count words. */
void NinjaRelocateMotionData(NJS_MOTION *motion, unsigned base, int nodes)
{
    int vertexIndex = -1;
    int normalIndex = -1;
    int channel64Index = -1;
    unsigned *data;
    Uint16 flags;
    int channels;
    if (motion && motion->mdata && !((unsigned)motion->mdata & 0x80000000)) {
        data = (unsigned *)((unsigned)motion->mdata + base);
        motion->mdata = data;
        flags = motion->type;
        channels = motion->inp_fn & 15;
        if (flags & 16) {
            vertexIndex = 0;
            if (flags & 1)
                vertexIndex++;
            if (flags & 2)
                vertexIndex++;
            if (flags & 4)
                vertexIndex++;
            if (flags & 8)
                vertexIndex++;
        }
        if (flags & 32) {
            normalIndex = 0;
            if (flags & 1)
                normalIndex++;
            if (flags & 2)
                normalIndex++;
            if (flags & 4)
                normalIndex++;
            if (flags & 8)
                normalIndex++;
            if (flags & 16)
                normalIndex++;
        }
        /* Preserve the original bit-0x40 channel index calculation. */
        if (flags & 64) {
            channel64Index = 0;
            if (flags & 1)
                channel64Index++;
            if (flags & 64)
                channel64Index++;
            if (flags & 128)
                channel64Index++;
            if (flags & 256)
                channel64Index++;
        }
        while (nodes > 0) {
            int i;
            for (i = 0; i < channels; i++) {
                if (!(data[i] & 0x80000000) && data[i])
                    data[i] = base + data[i];
            }
            if (vertexIndex >= 0) {
                NJS_MKEY_P *keys = (NJS_MKEY_P *)data[vertexIndex];
                if (keys) {
                    int count = (int)data[vertexIndex + channels];
                    for (i = 0; i < count; i++, keys++) {
                        if (!((unsigned)keys->key & 0x80000000) && keys->key)
                            keys->key = (void *)((unsigned)keys->key + base);
                    }
                }
            }
            if (normalIndex >= 0) {
                NJS_MKEY_P *keys = (NJS_MKEY_P *)data[normalIndex];
                if (keys) {
                    int count = (int)data[normalIndex + channels];
                    for (i = 0; i < count; i++, keys++) {
                        if (!((unsigned)keys->key & 0x80000000) && keys->key)
                            keys->key = (void *)((unsigned)keys->key + base);
                    }
                }
            }
            if (channel64Index >= 0) {
                NJS_MKEY_P *keys = (NJS_MKEY_P *)data[channel64Index];
                if (keys) {
                    int count = (int)data[channel64Index + channels];
                    for (i = 0; i < count; i++, keys++) {
                        if (!((unsigned)keys->key & 0x80000000) && keys->key)
                            keys->key = (void *)((unsigned)keys->key + base);
                    }
                }
            }
            data += channels * 2;
            nodes--;
        }
    }
}
// Rebase the model and its lists, then follow the child and sibling links.
void NinjaRelocateChunkObject(NJS_CNK_OBJECT *object, unsigned base)
{
    NJS_CNK_MODEL *model;
    NJS_CNK_OBJECT *child;
    NJS_CNK_OBJECT *sibling;
    if (!object)
        return;
    model = object->model;
    child = object->child;
    sibling = object->sibling;
    if (model && !((unsigned)model & 0x80000000)) {
        model = (NJS_CNK_MODEL *)((unsigned)model + base);
        object->model = model;
        /* Original checks the tag on the model, not on these lists. */
        if (model->vlist)
            model->vlist = (Sint32 *)((unsigned)model->vlist + base);
        if (model->plist)
            model->plist = (Sint16 *)((unsigned)model->plist + base);
    }
    if (child) {
        if (!((unsigned)child & 0x80000000)) {
            child = (NJS_CNK_OBJECT *)((unsigned)child + base);
            object->child = child;
        }
        NinjaRelocateChunkObject(child, base);
    }
    if (sibling) {
        if (!((unsigned)sibling & 0x80000000)) {
            sibling = (NJS_CNK_OBJECT *)((unsigned)sibling + base);
            object->sibling = sibling;
        }
        NinjaRelocateChunkObject(sibling, base);
    }
}

#include "assets/main/rumble.inc"

#include <MAIN/rumble_local.h>

static inline s8 GetRumbleSetting(void)
{
    return (s8)sa2GameState.regionRenderAndRumbleBytes[2];
}

void StopAllPlayerRumble(void)
{
    s32 player;
    for (player = 0; player < 2; ++player) {
        if (controllerPortAssignments.mapping[player] != -1)
            PADControlMotor(rumbleMotorPorts[controllerPortAssignments.mapping[player]],
                            PAD_MOTOR_STOP_HARD);
    }
}

void SetPlayerRumblePulsed(s32 player, s32 intensity, s32 frequency, s32 duration)
{
    s32 mappedPlayer;
    s32 port;

    if (sa2GameState.demoMode || GetRumbleSetting() == 0 ||
        (s32)sa2GameState.speechAndPauseControlBytes[2] == 1) {
        return;
    }
    if (sa2GameState.TWO_PLAYER || player == 0 || GetStageNum() == 0x5A) {
        mappedPlayer = controllerPortAssignments.mapping[player];
        port = -1;
        if (mappedPlayer != -1) {
            port = rumbleMotorPorts[mappedPlayer];
        }
        if (port != -1) {
            if (intensity > 7) {
                intensity = 7;
            } else if (intensity < -7) {
                intensity = -7;
            }
            if (intensity == 1) {
                intensity = 2;
            } else if (intensity == -1) {
                intensity = -2;
            }
            if (frequency > 59) {
                frequency = 59;
            } else if (frequency < 15) {
                frequency = 15;
            }
            duration = frequency * duration / (intensity * 4);
            if (duration <= 0) {
                duration = 1;
            }
            StartVibTask(port, 3, intensity, frequency, 255 / duration, duration);
        }
    }
}

void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration)
{
    s32 mode;
    s32 mappedPlayer;
    s32 port;

    if (sa2GameState.demoMode || GetRumbleSetting() == 0 ||
        (s32)sa2GameState.speechAndPauseControlBytes[2] == 1) {
        return;
    }
    if (sa2GameState.TWO_PLAYER || player == 0 || GetStageNum() == 0x5A) {
        mappedPlayer = controllerPortAssignments.mapping[player];
        port = -1;
        if (mappedPlayer != -1) {
            port = rumbleMotorPorts[mappedPlayer];
        }
        if (port != -1) {
            if (intensity > 7) {
                intensity = 7;
            } else if (intensity < -7) {
                intensity = -7;
            }
            if (intensity == 1) {
                intensity = 2;
            } else if (intensity == -1) {
                intensity = -2;
            }
            if (frequency > 59) {
                frequency = 59;
            } else if (frequency < 15) {
                frequency = 15;
            }
            if (duration > 255) {
                duration = 255;
            }
            if (duration < 0) {
                duration = 0;
            }
            if (duration == 0) {
                mode = 1;
                duration = (s32)((f32)duration + (fabsf((f32)intensity) - 1.0f));
            } else {
                mode = 2;
            }
            StartVibTask(port, mode, intensity, frequency, 0, duration);
        }
    }
}

const char rumble_vibtask_text[8] = {ASSET_rumble_vibtask_text};

void StartVibTask(s32 port, s32 mode, s32 intensity, s32 frequency, s32 interval, s32 duration)
{
    task *tp;
    RumbleWork *work;
    if (!vibrationTasksByPort[port]) {
        tp = CreateElementalTask(8, 0, VibTask, rumble_vibtask_text);
        if (!tp)
            return;
        work = MAlloc(sizeof(RumbleWork));
        if (!work) {
            DestroyTask(tp);
            return;
        }
        vibrationTasksByPort[port] = tp;
        tp->dest = VibTask_Destroy;
        tp->fwp = (struct forcewk *)work;
    } else {
        tp = vibrationTasksByPort[port];
        work = (RumbleWork *)tp->fwp;
    }
    work->port = (s8)port;
    work->mode = (s8)mode;
    work->intensity = (s8)intensity;
    work->frequency = (s8)frequency;
    work->interval = interval;
    work->duration = duration + 1;
    tp->awp->work.sl[1] = 0;
}

void VibTask(task *tp)
{
    RumbleWork *work = (RumbleWork *)tp->fwp;
    s32 frame = tp->awp->work.sl[1];
    if ((s8)sa2GameState.speechAndPauseControlBytes[2] == 1) {
        DestroyTask(tp);
    } else {
        if (frame == 1)
            PADControlMotor(work->port, 1);
        if (frame > work->duration)
            FreeTask(tp);
        else
            ++tp->awp->work.sl[1];
    }
}

void VibTask_Destroy(task *tp)
{
    RumbleWork *work = (RumbleWork *)tp->fwp;
    if (vibrationTasksByPort[work->port] == tp) {
        vibrationTasksByPort[work->port] = 0;
        if ((int)(u8)work->mode == 3)
            PADControlMotor(work->port, 0);
        else
            PADControlMotor(work->port, 2);
    }
}

const s32 rumbleMotorPorts[4] = {ASSET_rumbleMotorPorts};

task *vibrationTasksByPort[4] = {NULL, NULL, NULL, NULL};
