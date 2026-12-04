/** Translate per-voice fader, pan and effect sends into the DSP mixer's gain and ramp fields. */

#include "assets/main/mix.inc"

#include <Dolphin/mix.h>

#define ASSERTLINE(...)

u16 __MIXVolumeTable[965] = {
ASSET___MIXVolumeTable
};

int __MIXPanTableL[128] = {
ASSET___MIXPanTableL
};

int __MIXPanTableR[128] = {
ASSET___MIXPanTableR
};

u8 __MIXAIVolumeTable[50] = {
ASSET___MIXAIVolumeTable
};

static struct MIXChannel __MIXChannel[64];

static int __MIXDvdStreamAttenCurrent;
static int __MIXDvdStreamAttenUser;
static u32 __MIXSoundMode;

// functions
static inline u32 __MIXGetVolume(int db);
static inline int __MIXGetPanL(int pan);
static inline int __MIXGetPanR(int pan);
static inline void __MIXResetChannel(struct MIXChannel *channel);
static inline void __MIXSetPan(struct MIXChannel *channel);
static inline int __MIXClampPan(int pan);

static inline u32 __MIXGetVolume(int db) {
    u32 volume;
    if (db <= -0x388) {
        volume = 0;
    } else if (db >= 0x3C) {
        volume = 0xFF64;
    } else {
        volume = __MIXVolumeTable[db + 0x388];
    }
    return volume;
}

static inline int __MIXGetPanL(int pan) {
    ASSERTLINE(0xE8, (pan < 128) && (pan >= 0));
    return __MIXPanTableL[pan];
}

static inline int __MIXGetPanR(int pan) {
    ASSERTLINE(0xFC, (pan < 128) && (pan >= 0));
    return __MIXPanTableR[pan];
}

static inline void __MIXResetChannel(struct MIXChannel *channel) {
    channel->mode = 0x50000000;
    channel->input = 0;
    channel->auxA = -0x3C0;
    channel->auxB = -0x3C0;
    channel->l = __MIXGetPanL(0x40);
    channel->r = __MIXGetPanR(0x40);
    channel->f = __MIXGetPanR(0);
    channel->b = __MIXGetPanL(0);
    channel->fader = 0;
    channel->pan = 0x40;
    channel->span = 0x7F;
    channel->v = channel->vL = channel->vR = channel->vS = channel->vAL =
    channel->vAR = channel->vAS = channel->vBL = channel->vBR = channel->vBS = 0;
}

static inline void __MIXSetPan(struct MIXChannel *channel) {
    channel->l = __MIXGetPanL(channel->pan);
    channel->r = __MIXGetPanR(channel->pan);
    channel->f = __MIXGetPanR(channel->span);
    channel->b = __MIXGetPanL(channel->span);
}

static inline int __MIXClampPan(int pan) {
    if (pan < 0) {
        return 0;
    }
    if (pan > 0x7F) {
        return 0x7F;
    }
    return pan;
}

void MIXInit(void) {
    int i;

    for (i = 0; i < 64; i++) {
        __MIXResetChannel(&__MIXChannel[i]);
    }
    __MIXDvdStreamAttenCurrent = 0;
    __MIXDvdStreamAttenUser = 0;
    __MIXSoundMode = 1;
}

void MIXQuit(void) {

}

void MIXSetSoundMode(u32 mode) {
    __MIXSoundMode = mode;
}

void MIXInitChannel(AXVPB *axvpb, u32 mode, int input, int auxA, int auxB, int pan, int span, int fader) {
    int old;
    struct MIXChannel *c;
    u16 mixerCtrl;
    u16 *p;

    ASSERTLINE(0x199, axvpb);
    c = &__MIXChannel[axvpb->index];
    c->axvpb = axvpb;
    c->mode = (mode & 7);
    c->input = input;
    c->auxA = auxA;
    c->auxB = auxB;
    c->pan = pan;
    c->span = span;
    c->fader = fader;
    __MIXSetPan(c);
    if (c->mode & 4) {
        c->v = 0U;
    } else {
        c->v = __MIXGetVolume(input);
    }
    if (__MIXSoundMode == 1) {
        c->vL = __MIXGetVolume(c->fader + c->l + c->f);
        c->vR = __MIXGetVolume(c->fader + c->r + c->f);
        c->vS = __MIXGetVolume(c->fader + c->b);
        if (c->mode & 1) {
            c->vAL = __MIXGetVolume(c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->auxA + c->b - 0x3C);
        } else {
            c->vAL = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->fader + c->auxA + c->b - 0x3C);
        }
        if (c->mode & 2) {
            c->vBL = __MIXGetVolume(c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->auxB + c->b - 0x3C);
        } else {
            c->vBL = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->fader + c->auxB + c->b - 0x3C);
        }
    } else {
        c->vL = __MIXGetVolume(c->fader + c->f);
        c->vR = __MIXGetVolume(c->fader + c->f);
        c->vS = __MIXGetVolume(c->fader + c->b);
        if (c->mode & 1) {
            c->vAL = __MIXGetVolume(c->auxA + c->f);
            c->vAR = __MIXGetVolume(c->auxA + c->f);
            c->vAS = __MIXGetVolume(c->auxA + c->b - 0x3C);
        } else {
            c->vAL = __MIXGetVolume(c->fader + c->auxA + c->f);
            c->vAR = __MIXGetVolume(c->fader + c->auxA + c->f);
            c->vAS = __MIXGetVolume(c->fader + c->auxA + c->b - 0x3C);
        }
        if (c->mode & 2) {
            c->vBL = __MIXGetVolume(c->auxB + c->f);
            c->vBR = __MIXGetVolume(c->auxB + c->f);
            c->vBS = __MIXGetVolume(c->auxB + c->b - 0x3C);
        } else {
            c->vBL = __MIXGetVolume(c->fader + c->auxB + c->f);
            c->vBR = __MIXGetVolume(c->fader + c->auxB + c->f);
            c->vBS = __MIXGetVolume(c->fader + c->auxB + c->b - 0x3C);
        }
    }
    old = OSDisableInterrupts();
    axvpb->pb.ve.currentVolume = c->v;
    axvpb->pb.ve.currentDelta = 0;

    p = (u16 *)&axvpb->pb.mix;
    *(p) = c->vL;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vR;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vAL;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vAR;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vBL;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vBR;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vBS;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vS;
    p += 1;
    *(p) = 0;
    p += 1;
    *(p) = c->vAS;
    p += 1;
    *(p) = 0;
    p += 1;

    mixerCtrl = 0;
    if ((axvpb->pb.mix.vAuxAL != 0) || (axvpb->pb.mix.vAuxAR != 0) || (axvpb->pb.mix.vAuxAS != 0)) {
        mixerCtrl |= 1;
    }
    if ((axvpb->pb.mix.vAuxBL != 0) || (axvpb->pb.mix.vAuxBR != 0) || (axvpb->pb.mix.vAuxBS != 0)) {
        mixerCtrl |= 2;
    }
    if ((axvpb->pb.mix.vS != 0) || (axvpb->pb.mix.vAuxAS != 0) || (axvpb->pb.mix.vAuxBS != 0)) {
        mixerCtrl |= 4;
    }
    axvpb->pb.mixerCtrl = mixerCtrl;
    axvpb->sync |= (AX_SYNC_FLAG_COPYMXRCTRL | AX_SYNC_FLAG_COPYAXPBMIX | AX_SYNC_FLAG_COPYVOL);
    OSRestoreInterrupts(old);
}

void MIXReleaseChannel(AXVPB *axvpb) {
    ASSERTLINE(0x20C, axvpb);
    __MIXChannel[axvpb->index].axvpb = 0;
}

void MIXSetInput(AXVPB *p, int dB) {
    struct MIXChannel *channel;

    channel = &__MIXChannel[p->index];
    channel->input = dB;
    channel->mode |= 0x10000000;
}

void MIXSetPan(AXVPB *p, int pan) {
    struct MIXChannel *channel;

    channel = &__MIXChannel[p->index];
    channel->pan = __MIXClampPan(pan);
    __MIXSetPan(channel);
    channel->mode |= 0x40000000;
}

/** Turn pending channel changes into per-sample ramps for the next 160-sample AX frame. */
void MIXUpdateSettings(void) {
    int i;
    int setNewMixLevel;
    int setNewInputLevel;
    struct MIXChannel *c;
    AXVPB *axvpb;
    u16 mixerCtrl;
    u16 *p;

    for (i = 0; i < 64; i++) {
        setNewInputLevel = 0;
        setNewMixLevel = 0;
        c = &__MIXChannel[i];
        axvpb = c->axvpb;
        if (axvpb) {
            if (c->mode & 0x20000000) {
                c->v = c->v1;
                c->mode &= 0xDFFFFFFF;
                setNewInputLevel = 1;
            }
            if (c->mode & 0x10000000) {
                if (c->mode & 4) {
                    c->v1 = 0U;
                } else {
                    c->v1 = __MIXGetVolume(c->input);
                }
                c->mode &= ~0x10000000;
                c->mode |= 0x20000000;
                setNewInputLevel = 1;
            }
            if (c->mode & 0x80000000) {
                c->vL = c->vL1;
                c->vR = c->vR1;
                c->vS = c->vS1;
                c->vAL = c->vAL1;
                c->vAR = c->vAR1;
                c->vAS = c->vAS1;
                c->vBL = c->vBL1;
                c->vBR = c->vBR1;
                c->vBS = c->vBS1;
                c->mode &= 0x7FFFFFFF;
                setNewMixLevel = 1;
            }
            if (c->mode & 0x40000000) {
                if (__MIXSoundMode == 1) {
                    c->vL1 = __MIXGetVolume(c->fader + c->l + c->f);
                    c->vR1 = __MIXGetVolume(c->fader + c->r + c->f);
                    c->vS1 = __MIXGetVolume(c->fader + c->b - 0x3C);
                    if (c->mode & 1) {
                        c->vAL1 = __MIXGetVolume(c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->auxA + c->b - 0x3C);
                    } else {
                        c->vAL1 = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->fader + c->auxA + c->b - 0x3C);
                    }
                    if (c->mode & 2) {
                        c->vBL1 = __MIXGetVolume(c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->auxB + c->b - 0x3C);
                    } else {
                        c->vBL1 = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->fader + c->auxB + c->b - 0x3C);
                    }
                } else {
                    c->vL1 = __MIXGetVolume(c->fader + c->f);
                    c->vR1 = __MIXGetVolume(c->fader + c->f);
                    c->vS1 = __MIXGetVolume(c->fader + c->b - 0x3C);
                    if (c->mode & 1) {
                        c->vAL1 = __MIXGetVolume(c->auxA + c->f);
                        c->vAR1 = __MIXGetVolume(c->auxA + c->f);
                        c->vAS1 = __MIXGetVolume(c->auxA + c->b - 0x3C);
                    } else {
                        c->vAL1 = __MIXGetVolume(c->fader + c->auxA + c->f);
                        c->vAR1 = __MIXGetVolume(c->fader + c->auxA + c->f);
                        c->vAS1 = __MIXGetVolume(c->fader + c->auxA + c->b - 0x3C);
                    }
                    if (c->mode & 2) {
                        c->vBL1 = __MIXGetVolume(c->auxB + c->f);
                        c->vBR1 = __MIXGetVolume(c->auxB + c->f);
                        c->vBS1 = __MIXGetVolume(c->auxB + c->b - 0x3C);
                    } else {
                        c->vBL1 = __MIXGetVolume(c->fader + c->auxB + c->f);
                        c->vBR1 = __MIXGetVolume(c->fader + c->auxB + c->f);
                        c->vBS1 = __MIXGetVolume(c->fader + c->auxB + c->b - 0x3C);
                    }
                }
                c->mode &= 0xBFFFFFFF;
                c->mode |= 0x80000000;
                setNewMixLevel = 1;
            }
            if (setNewInputLevel != 0 && axvpb) {
                axvpb->pb.ve.currentVolume = c->v;
                axvpb->pb.ve.currentDelta = ((c->v1 - c->v) / 160);
                axvpb->sync |= 0x200;
            }
            if (setNewMixLevel != 0 && axvpb) {
                p = (u16 *)&axvpb->pb.mix;
                *(p) = c->vL;
                p += 1;
                *(p) = ((c->vL1 - c->vL) / 160);
                p += 1;
                *(p) = c->vR;
                p += 1;
                *(p) = ((c->vR1 - c->vR) / 160);
                p += 1;
                *(p) = c->vAL;
                p += 1;
                *(p) = ((c->vAL1 - c->vAL) / 160);
                p += 1;
                *(p) = c->vAR;
                p += 1;
                *(p) = ((c->vAR1 - c->vAR) / 160);
                p += 1;
                *(p) = c->vBL;
                p += 1;
                *(p) = ((c->vBL1 - c->vBL) / 160);
                p += 1;
                *(p) = c->vBR;
                p += 1;
                *(p) = ((c->vBR1 - c->vBR) / 160);
                p += 1;
                *(p) = c->vBS;
                p += 1;
                *(p) = ((c->vBS1 - c->vBS) / 160);
                p += 1;
                *(p) = c->vS;
                p += 1;
                *(p) = ((c->vS1 - c->vS) / 160);
                p += 1;
                *(p) = c->vAS;
                p += 1;
                *(p) = ((c->vAS1 - c->vAS) / 160);
                p += 1;
                mixerCtrl = 0;
                if ((axvpb->pb.mix.vAuxAL != 0) || (axvpb->pb.mix.vAuxAR != 0) || (axvpb->pb.mix.vAuxAS != 0)) {
                    mixerCtrl |= 1;
                }
                if ((axvpb->pb.mix.vAuxBL != 0) || (axvpb->pb.mix.vAuxBR != 0) || (axvpb->pb.mix.vAuxBS != 0)) {
                    mixerCtrl |= 2;
                }
                if ((axvpb->pb.mix.vS != 0) || (axvpb->pb.mix.vAuxAS != 0) || (axvpb->pb.mix.vAuxBS != 0)) {
                    mixerCtrl |= 4;
                }
                if ((axvpb->pb.mix.vDeltaL != 0) || (axvpb->pb.mix.vDeltaR != 0) || (axvpb->pb.mix.vDeltaS != 0) || (axvpb->pb.mix.vDeltaAuxAL != 0)
                 || (axvpb->pb.mix.vDeltaAuxAR != 0) || (axvpb->pb.mix.vDeltaAuxAS != 0) || (axvpb->pb.mix.vDeltaAuxBL != 0) || (axvpb->pb.mix.vDeltaAuxBR != 0)
                 || (axvpb->pb.mix.vDeltaAuxBS != 0)) {
                    mixerCtrl |= 8;
                }
                axvpb->pb.mixerCtrl = mixerCtrl;
                axvpb->sync |= 0x12;
            }
        }
    }
    if (__MIXDvdStreamAttenUser > __MIXDvdStreamAttenCurrent) {
        __MIXDvdStreamAttenCurrent += 1;
        AISetStreamVolLeft(__MIXAIVolumeTable[__MIXDvdStreamAttenCurrent]);
        AISetStreamVolRight(__MIXAIVolumeTable[__MIXDvdStreamAttenCurrent]);
        return;
    }
    if (__MIXDvdStreamAttenUser < __MIXDvdStreamAttenCurrent) {
        __MIXDvdStreamAttenCurrent -= 1;
        AISetStreamVolLeft(__MIXAIVolumeTable[__MIXDvdStreamAttenCurrent]);
        AISetStreamVolRight(__MIXAIVolumeTable[__MIXDvdStreamAttenCurrent]);
    }
}
