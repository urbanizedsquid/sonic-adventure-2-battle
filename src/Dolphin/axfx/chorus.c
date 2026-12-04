#include "assets/main/chorus.inc"

/*
 * AXFXChorusCallback resamples 160 output samples for each of three channels.
 * Its two four-tap kernels use the carry from the fractional pitch step to
 * advance the input history while the multiply-adds and integer output stores
 * run in the sample loop.
 */
#include <Dolphin/ax.h>
#include <Dolphin/axfx.h>
#include "Dolphin/__axfx.h"
#define NULL 0

static f32 rsmpTab12khz[512] = {
ASSET_rsmpTab12khz
};

const static double i2fMagic = 4503601774854144.0;

// functions
static void do_src1(struct AXFX_CHORUS_SRCINFO *src);
static void do_src2(struct AXFX_CHORUS_SRCINFO *src);

/** Keep chorus resampling and integer sample conversion in a hand-scheduled loop. */
asm static void do_src1(register struct AXFX_CHORUS_SRCINFO * src) {
    nofralloc
	stwu r1, -64(r1)
	stmw r26, 40(r1)
	lwz r4,  AXFX_CHORUS_SRCINFO.posLo(src)
	lwz r5,  AXFX_CHORUS_SRCINFO.posHi(src)
	lwz r6,  AXFX_CHORUS_SRCINFO.pitchLo(src)
	lwz r8,  AXFX_CHORUS_SRCINFO.trigger(src)
	lwz r7,  AXFX_CHORUS_SRCINFO.target(src)
	lwz r31, AXFX_CHORUS_SRCINFO.smpBase(src)
	lwz r30, AXFX_CHORUS_SRCINFO.dest(src)
	lwz r9,  AXFX_CHORUS_SRCINFO.old(src)
	lis r10, 0x4330
	stw r10, 8(r1)
	stw r10, 16(r1)
	stw r10, 24(r1)
	stw r10, 32(r1)
	lis r10, i2fMagic@ha
	lfd f9, i2fMagic@l(r10)
	slwi r10, r5, 2
	lwz r11, 0(r9)
	lwz r29, 4(r9)
	lwz r28, 8(r9)
	lwzx r27, r31, r10
	xoris r11, r11, 0x8000
	xoris r29, r29, 0x8000
	stw r11, 12(r1)
	xoris r28, r28, 0x8000
	stw r29, 20(r1)
	xoris r27, r27, 0x8000
	stw r28, 28(r1)
	lfd f1, 8(r1)
	stw r27, 36(r1)
	lfd f2, 16(r1)
	fsubs f1, f1, f9
	lfd f3, 24(r1)
	fsubs f2, f2, f9
	lfd f4, 32(r1)
	fsubs f3, f3, f9
	fsubs f4, f4, f9
	li r26, -4
	lis r12, rsmpTab12khz@ha
	addi r12, r12, rsmpTab12khz@l
	li r9, 160
	mtctr r9
resampleOneOrHold:
	rlwinm r10, r4, 7, 21, 27
	addc r4, r4, r6
	add r10, r10, r12
	mcrxr cr0
	lfs f5, 0(r10)
	beq advanceInput
	lfs f6, 4(r10)
	fmuls f10, f1, f5
	lfs f7, 8(r10)
	fmadds f10, f2, f6, f10
	lfs f8, 12(r10)
	fmadds f10, f3, f7, f10
	addi r30, r30, 4
	fmadds f10, f4, f8, f10
	fctiwz f10, f10
	stfiwx f10, r26, r30
	bdnz resampleOneOrHold
	b saveHistory
advanceInput:
	addi r5, r5, 1
	lfs f6, 4(r10)
	fmuls f10, f1, f5
	cmpw r5, r8
	fmr f1, f2
	lfs f7, 8(r10)
	fmadds f10, f2, f6, f10
	fmr f2, f3
	lfs f8, 12(r10)
	fmadds f10, f3, f7, f10
	addi r30, r30, 4
	fmr f3, f4
	bne+ inputReady
	mr r5, r7
inputReady:
	fmadds f10, f4, f8, f10
	slwi r9, r5, 2
	bdz storeLastSample
	lwzx r10, r9, r31
	fctiwz f10, f10
	xoris r10, r10, 0x8000
	stw r10, 12(r1)
	stfiwx f10, r26, r30
	lfd f4, 8(r1)
	fsubs f4, f4, f9
	b resampleOneOrHold
storeLastSample:
	fctiwz f10, f10
	stfiwx f10, r26, r30
saveHistory:
	lwz r9, AXFX_CHORUS_SRCINFO.old(src)
	fctiwz f1, f1
	fctiwz f2, f2
	fctiwz f3, f3
	stfiwx f1, r0, r9
	addi r10, r9, 4
	stfiwx f2, r0, r10
	addi r10, r9, 8
	stfiwx f3, r0, r10
	stw r4, AXFX_CHORUS_SRCINFO.posLo(src)
	stw r5, AXFX_CHORUS_SRCINFO.posHi(src)
	lmw r26, 40(r1)
	addi r1, r1, 64
    blr
}

/** Keep the alternate chorus resampling loop and its sample conversion in hand-scheduled code. */
asm static void do_src2(register struct AXFX_CHORUS_SRCINFO * src) {
    nofralloc
	stwu r1, -64(r1)
	stmw r26, 40(r1)
	lwz r4,  AXFX_CHORUS_SRCINFO.posLo(src)
	lwz r5,  AXFX_CHORUS_SRCINFO.posHi(src)
	lwz r6,  AXFX_CHORUS_SRCINFO.pitchLo(src)
	lwz r8,  AXFX_CHORUS_SRCINFO.trigger(src)
	lwz r7,  AXFX_CHORUS_SRCINFO.target(src)
	lwz r31, AXFX_CHORUS_SRCINFO.smpBase(src)
	lwz r30, AXFX_CHORUS_SRCINFO.dest(src)
	lwz r9,  AXFX_CHORUS_SRCINFO.old(src)
	lis r10, 0x4330
	stw r10, 8(r1)
	stw r10, 16(r1)
	stw r10, 24(r1)
	stw r10, 32(r1)
	lis r10, i2fMagic@ha
	lfd f9, i2fMagic@l(r10)
	slwi r10, r5, 2
	lwz r11, 0(r9)
	lwz r29, 4(r9)
	lwz r28, 8(r9)
	lwzx r27, r31, r10
	xoris r11, r11, 0x8000
	xoris r29, r29, 0x8000
	stw r11, 12(r1)
	xoris r28, r28, 0x8000
	stw r29, 20(r1)
	xoris r27, r27, 0x8000
	stw r28, 28(r1)
	lfd f1, 8(r1)
	stw r27, 36(r1)
	lfd f2, 16(r1)
	fsubs f1, f1, f9
	lfd f3, 24(r1)
	fsubs f2, f2, f9
	lfd f4, 32(r1)
	fsubs f3, f3, f9
	fsubs f4, f4, f9
	li r26, -4
	lis r12, rsmpTab12khz@ha
	addi r12, r12, rsmpTab12khz@l
	li r9, 160
	mtctr r9
resampleOneOrTwo:
	rlwinm r10, r4, 7, 21, 27
	addc r4, r4, r6
	add r10, r10, r12
	mcrxr cr0
	addi r5, r5, 1
	lfs f5, 0(r10)
	beq advanceTwo
	lfs f6, 4(r10)
	fmuls f10, f1, f5
	cmpw r5, r8
	fmr f1, f2
	lfs f7, 8(r10)
	fmadds f10, f2, f6, f10
	fmr f2, f3
	lfs f8, 12(r10)
	fmadds f10, f3, f7, f10
	addi r30, r30, 4
	fmr f3, f4
	bne+ singleStepReady
	mr r5, r7
singleStepReady:
	fmadds f10, f4, f8, f10
	slwi r9, r5, 2
	bdz storeLastResult
	lwzx r10, r9, r31
	fctiwz f10, f10
	xoris r10, r10, 0x8000
	stw r10, 12(r1)
	stfiwx f10, r26, r30
	lfd f4, 8(r1)
	fsubs f4, f4, f9
	b resampleOneOrTwo
advanceTwo:
	cmpw r5, r8
	lfs f6, 4(r10)
	bne+ firstStepReady
	mr r5, r7
firstStepReady:
	slwi r11, r5, 2
	addi r5, r5, 1
	lwzx r29, r11, r31
	fmuls f10, f1, f5
	cmpw r5, r8
	xoris r29, r29, 0x8000
	fmr f1, f3
	lfs f7, 8(r10)
	stw r29, 12(r1)
	fmadds f10, f2, f6, f10
	lfs f8, 12(r10)
	fmadds f10, f3, f7, f10
	lfd f3, 8(r1)
	fmr f2, f4
	addi r30, r30, 4
	fsubs f3, f3, f9
	bne+ secondStepReady
	mr r5, r7
secondStepReady:
	fmadds f10, f4, f8, f10
	slwi r9, r5, 2
	bdz storeLastResult
	lwzx r10, r9, r31
	fctiwz f10, f10
	xoris r10, r10, 0x8000
	stw r10, 12(r1)
	stfiwx f10, r26, r30
	lfd f4, 8(r1)
	fsubs f4, f4, f9
	b resampleOneOrTwo
storeLastResult:
	fctiwz f10, f10
	stfiwx f10, r26, r30
	lwz r9, AXFX_CHORUS_SRCINFO.old(src)
	fctiwz f1, f1
	fctiwz f2, f2
	fctiwz f3, f3
	stfiwx f1, r0, r9
	addi r10, r9, 4
	stfiwx f2, r0, r10
	addi r10, r9, 8
	stfiwx f3, r0, r10
	stw r4, AXFX_CHORUS_SRCINFO.posLo(src)
	stw r5, AXFX_CHORUS_SRCINFO.posHi(src)
	lmw r26, 40(r1)
	addi r1, r1, 64
	blr
}

int AXFXChorusInit(struct AXFX_CHORUS *c) {
    long *left;
    long *right;
    long *sur;
    u32 i;
    int old;

    old = OSDisableInterrupts();
    c->work.lastLeft[0] = __AXFXAlloc(0x1680);
    if (c->work.lastLeft[0] != NULL) {
        c->work.lastRight[0] = (void *)(c->work.lastLeft[0] + 0x1E0);
        c->work.lastSur[0] = (void *)(c->work.lastRight[0] + 0x1E0);
        for (i = 1; i < 3; i++) {
            c->work.lastLeft[i] = (void *)&c->work.lastLeft[0][i * 0xA0];
            c->work.lastRight[i] = (void *)&c->work.lastRight[0][i * 0xA0];
            c->work.lastSur[i] = (void *)&c->work.lastSur[0][i * 0xA0];
        }
        left = c->work.lastLeft[0];
        right = c->work.lastRight[0];
        sur = c->work.lastSur[0];
        for (i = 0; i < 0x140; i++) {
            *left++ = 0;
            *right++ = 0;
            *sur++ = 0;
        }
        c->work.currentLast = 1;
        c->work.oldLeft[0] = c->work.oldLeft[1] = c->work.oldLeft[2] = c->work.oldLeft[3] = 0;
        c->work.oldRight[0] = c->work.oldRight[1] = c->work.oldRight[2] = c->work.oldRight[3] = 0;
        c->work.oldSur[0] = c->work.oldSur[1] = c->work.oldSur[2] = c->work.oldSur[3] = 0;
        c->work.src.trigger = 0x1E0;
        c->work.src.target = 0;
        OSRestoreInterrupts(old);
        return AXFXChorusSettings(c);
    }
    OSRestoreInterrupts(old);
    return 0;
}

int AXFXChorusShutdown(struct AXFX_CHORUS *c) {
    int old;

    old = OSDisableInterrupts();
    __AXFXFree(c->work.lastLeft[0]);
    OSRestoreInterrupts(old);
    return 1;
}

int AXFXChorusSettings(struct AXFX_CHORUS *c) {
    int old;

    old = OSDisableInterrupts();
    c->work.currentPosHi = 0x140 - ((c->baseDelay - 5) << 5);
    c->work.currentPosLo = 0;
    c->work.currentPosHi = (c->work.currentPosHi + ((c->work.currentLast - 1) * 0xA0 / 1)) % 480;
    c->work.pitchOffsetPeriod = ((c->period / 5) + 1) & ~(1);
    c->work.pitchOffsetPeriodCount = c->work.pitchOffsetPeriod >> 1;
    c->work.pitchOffset = (c->variation << 0x10) / (c->work.pitchOffsetPeriod * 5);
    OSRestoreInterrupts(old);
    return 1;
}

void AXFXChorusCallback(struct AXFX_BUFFERUPDATE *bufferUpdate, struct AXFX_CHORUS *chorus) {
    long *leftD;
    long *rightD;
    long *surD;
    long *leftS;
    long *rightS;
    long *surS;
    u32 i;
    u8 nextCurrentLast;

    nextCurrentLast = (chorus->work.currentLast + 1) % 3;
    leftD = chorus->work.lastLeft[nextCurrentLast];
    rightD = chorus->work.lastRight[nextCurrentLast];
    surD = chorus->work.lastSur[nextCurrentLast];
    leftS = bufferUpdate->left;
    rightS = bufferUpdate->right;
    surS = bufferUpdate->surround;
    for (i = 0; i < 0xA0; i++) {
        *leftD++ = *leftS++;
        *rightD++ = *rightS++;
        *surD++ = *surS++;
    }
    chorus->work.src.pitchHi = (chorus->work.pitchOffset >> 0x10) + 1;
    chorus->work.src.pitchLo = (chorus->work.pitchOffset & 0xFFFF) << 0x10;
    if (--chorus->work.pitchOffsetPeriodCount == 0) {
        chorus->work.pitchOffsetPeriodCount = chorus->work.pitchOffsetPeriod;
        chorus->work.pitchOffset = -chorus->work.pitchOffset;
    }
    for (i = 0; i < 3; i++) {
        chorus->work.src.posHi = chorus->work.currentPosHi;
        chorus->work.src.posLo = chorus->work.currentPosLo;
        switch (i) {
        case 0:
            chorus->work.src.smpBase = chorus->work.lastLeft[0];
            chorus->work.src.dest = bufferUpdate->left;
            chorus->work.src.old = &chorus->work.oldLeft[0];
            break;
        case 1:
            chorus->work.src.smpBase = chorus->work.lastRight[0];
            chorus->work.src.dest = bufferUpdate->right;
            chorus->work.src.old = &chorus->work.oldRight[0];
            break;
        case 2:
            chorus->work.src.smpBase = chorus->work.lastSur[0];
            chorus->work.src.dest = bufferUpdate->surround;
            chorus->work.src.old = &chorus->work.oldSur[0];
            break;
        }
        switch (chorus->work.src.pitchHi) {
        case 0:
            do_src1(&chorus->work.src);
            break;
        case 1:
            do_src2(&chorus->work.src);
            break;
        }
    }
    chorus->work.currentPosHi = (chorus->work.src.posHi % 480);
    chorus->work.currentPosLo = chorus->work.src.posLo;
    chorus->work.currentLast = nextCurrentLast;
}
