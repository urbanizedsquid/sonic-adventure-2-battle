/** Game Boy Advance JoyBoot uploads a program over the controller cable, checking the handshake before entering the downloaded code. */

#include "assets/main/GBAJoyBoot.inc"

#include "MAIN/gba_link_local.h"

volatile u8 gbaJoyBootHandshakeParameters[0x2D] = {
ASSET_gbaJoyBootHandshakeParameters
};

/** Validate the program size and start an asynchronous download to the handheld. */
int GBAJoyBootAsync(s32 channel, int color, int speed, u8 *program, int length, u8 *status, GBASyncCallback callback) {
    enum { GBA_GAME_CODE_OFFSET = 0xAC, GBA_MAX_BOOT_SIZE = 0x40000 };
    int result;
    GBABootInfo *boot;
    u8 progress;
    const u8 *gameCode;

    boot = &__GBA[channel].bootInfo;
    if (channel & ~3) {
        return 4;
    }
    if ((length == 0) || (GBA_MAX_BOOT_SIZE < length)) {
        return 4;
    }
    if ((speed < -4) || (speed > 4)) {
        return 4;
    }
    if ((color < 0) || (color > 6)) {
        return 4;
    }
    gameCode = &program[GBA_GAME_CODE_OFFSET];
    if (((u32)gameCode[3] * ((u32)gameCode[2] * ((u32)gameCode[0] * gameCode[1]))) == 0) {
        return 4;
    }
    result = GBAGetProcessStatus(channel, &progress);
    if (result != 0) {
        return result;
    }
    boot->paletteColor = color;
    boot->paletteSpeed = speed;
    boot->program = program;
    boot->length = length;
    boot->status = status;
    boot->callback = callback;
    boot->curOffset = (int)gbaJoyBootHandshakeParameters[8];
    result = GBAGetStatusAsync(channel, boot->status, GbaJoyBootStatusComplete);
    if (result != 0) {
        boot->callback = NULL;
    }
    return result;
}

// Clear the boot timer before reporting a handshake failure.
void GbaJoyBootStatusComplete(s32 channel, int result) {
    GBAControl *control = &__GBA[channel];
    GBABootInfo *boot = &control->bootInfo;
    GBASyncCallback callback;

    if (result != 0 || (result = GBAResetAsync(channel, boot->status, GbaJoyBootResetComplete)) != 0) {
        OSTime idleTime = 0;
        boot->begin = idleTime;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}

void GbaJoyBootResetComplete(s32 channel, int result) {
    GBAControl *control = &__GBA[channel];
    GBABootInfo *boot = &control->bootInfo;
    GBASyncCallback callback;

    if (result == 0) {
        u8 *status = boot->status;
        if (*status != gbaJoyBootHandshakeParameters[0x25]) result = 3;
    }
    if (result != 0 || (result = GBAGetStatusAsync(channel, boot->status, GbaJoyBootReadyStatusComplete)) != 0) {
        boot->begin = 0;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}

void GbaJoyBootReadyStatusComplete(s32 channel, int result) {
    GBAControl *control = &__GBA[channel];
    GBABootInfo *boot = &control->bootInfo;
    GBASyncCallback callback;

    if (result == 0) {
        u8 *status = boot->status;
        if (*status != gbaJoyBootHandshakeParameters[0]) result = 3;
    }
    if (result != 0 || (result = GBAReadAsync(channel, boot->readbuf, boot->status, GbaJoyBootChallengeReadComplete)) != 0) {
        boot->begin = 0;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}
// Start the DSP key task with the challenge returned by the device.
void GbaJoyBootChallengeReadComplete(s32 channel, int result) {
    GBAControl *control;
    GBABootInfo *boot;
    GBASyncCallback callback;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        GbaStartSecurityKeyTask(channel, boot->readbuf);
    } else {
        OSTime idleTime = 0;
        boot->begin = idleTime;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}

void GbaJoyBootKeyReady(s32 channel, int result) {
    const volatile u8 *constants;
    GBAControl *control;
    GBABootInfo *boot;
    int minimumLength;
    s64 beginTime;
    GBASyncCallback callback;

    constants = gbaJoyBootHandshakeParameters;
    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        boot->keyA = control->param->keyA;
        boot->keyB = control->param->keyB;
        if (((u8)boot->readbuf[3] == 0) || ((u8)boot->readbuf[2] == 0) ||
            ((boot->keyA & (constants[5] << 9)) == 0) ||
            ((u8)boot->readbuf[1] == 0) || ((boot->keyA >> 0xFU) == 0) ||
            ((u8)boot->readbuf[0] == 0)) {
            result = 3;
        } else {
            u8 alignmentMask = constants[0x24];
            u32 programLength = boot->length;
            boot->i = ~alignmentMask & (programLength + gbaJoyBootHandshakeParameters[0x24]);
            minimumLength = constants[0x14] << constants[0x21];
            if ((int)boot->i < minimumLength) {
                boot->i = minimumLength;
            }
            boot->realLength = boot->i;
            boot->i -= minimumLength;
            boot->i = (int)boot->i >> constants[0x20];
            boot->writebuf[0] = (u8)boot->keyB;
            boot->writebuf[1] = (u8)((int)boot->keyB >> 8);
            boot->writebuf[3] = (u8)((int)boot->keyB >> 0x18);
            boot->writebuf[2] = (u8)((int)boot->keyB >> 0x10);
            boot->crc = (constants[0x26] + 1) << constants[0x22];
            boot->curOffset = (int)constants[8];
            beginTime = OSGetTime();
            boot->begin = beginTime;
            boot->firstXfer = 1;
            result = GBAWriteAsync(channel, boot->writebuf, boot->status, GbaJoyBootWriteNextWord);
        }
    }
    if (result != 0) {
        boot->begin = 0;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}
// Fold the next word into the running CRC, least significant bit first.
static inline u32 update_boot_crc(u32 crc, u32 word, const volatile u8 *key) {
    int bits;
    int polynomial = (key[19] << 8) + (key[21] + (key[24] - (key[24] << 4)) - key[16]);

    for (bits = key[1]; bits > key[11]; --bits) {
        if ((word ^ crc) & 1) {
            crc >>= 1;
            crc ^= polynomial;
        } else {
            crc >>= 1;
        }
        word >>= 1;
    }
    return crc;
}
// Advance the key once for the next encoded word.
static inline u32 advance_boot_key(u32 current, const volatile u8 *key) {
    u32 multiplier = (key[3] << key[22]) |
                     (key[1] | (key[4] << key[17]) | (key[4] << key[24]));
    current = current * multiplier - (key[7] - key[6]);
    return current;
}
// Clear the boot timer and deliver the error to the saved callback.
static inline void finish_failed_transfer(s32 channel, int error) {
    GBABootInfo *boot = &__GBA[channel].bootInfo;
    GBASyncCallback callback;

    boot->begin = 0;
    if (boot->callback != NULL) {
        callback = boot->callback;
        boot->callback = NULL;
        callback(channel, error);
    }
}

/** Send the next encoded program word and switch to verification once the checksum word has been sent. */
void GbaJoyBootWriteNextWord(s32 channel, int result) {
    GBABootInfo *boot;
    GBAControl *control;
    u32 word;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        if (boot->firstXfer) {
            boot->firstXfer = 0;
        } else if (!(*boot->status & gbaJoyBootHandshakeParameters[0x14]) ||
                   ((*boot->status & gbaJoyBootHandshakeParameters[0x2A]) >> gbaJoyBootHandshakeParameters[0x21]) !=
                       ((boot->curOffset & gbaJoyBootHandshakeParameters[0x21]) >> gbaJoyBootHandshakeParameters[0x1F])) {
            result = 3;
            goto done;
        } else {
            boot->curOffset -= gbaJoyBootHandshakeParameters[0x19] - gbaJoyBootHandshakeParameters[0x17];
        }
        if (boot->curOffset <= boot->realLength) {
            if (boot->curOffset < boot->realLength) {
                word = gbaJoyBootHandshakeParameters[0x1D];
                boot->i = gbaJoyBootHandshakeParameters[0x1D];
                while (boot->i < gbaJoyBootHandshakeParameters[0x21]) {
                    if (boot->length != 0) {
                        word |= (u32)*boot->program++ << (boot->i * gbaJoyBootHandshakeParameters[0x25]);
                        --boot->length;
                    }
                    boot->i += 1;
                }
                if (boot->curOffset == gbaJoyBootHandshakeParameters[0x26]) {
                    boot->initialCode = word;
                } else if (boot->curOffset == gbaJoyBootHandshakeParameters[0x27]) {
                    word = channel << gbaJoyBootHandshakeParameters[0x25];
                }
                if (boot->curOffset >= gbaJoyBootHandshakeParameters[2]) {
                    boot->crc = update_boot_crc(boot->crc, word, gbaJoyBootHandshakeParameters + 19);
                }
                if (boot->curOffset == gbaJoyBootHandshakeParameters[0x28] + 0x100) {
                    boot->dummyWord[0] = word;
                } else if (boot->curOffset == gbaJoyBootHandshakeParameters[1] + 0x100) {
                    boot->i = gbaJoyBootHandshakeParameters[7];
                    boot->dummyWord[boot->i] = word;
                }
            } else {
                word = boot->crc | ((u32)boot->curOffset << 0x10);
            }
            if (boot->curOffset > gbaJoyBootHandshakeParameters[0x2B]) {
                boot->keyA = advance_boot_key(boot->keyA, gbaJoyBootHandshakeParameters + 20);
                word ^= boot->keyA;
                word ^= -(boot->curOffset + (gbaJoyBootHandshakeParameters[0xB] << 20));
                word ^= ((u32)gbaJoyBootHandshakeParameters[0xB] | ((u32)gbaJoyBootHandshakeParameters[0xB] << 24) |
                         ((u32)gbaJoyBootHandshakeParameters[0x13] << 16) | ((u32)gbaJoyBootHandshakeParameters[0x12] << 8));
            }
            boot->writebuf[3] = (u8)(word >> gbaJoyBootHandshakeParameters[0]);
            boot->writebuf[0] = (u8)(word >> gbaJoyBootHandshakeParameters[0x1E]);
            boot->writebuf[1] = (u8)(word >> gbaJoyBootHandshakeParameters[0x29]);
            boot->writebuf[2] = (u8)(word >> gbaJoyBootHandshakeParameters[0x2A]);
            if (boot->curOffset == gbaJoyBootHandshakeParameters[1] + gbaJoyBootHandshakeParameters[1]) {
                boot->dummyWord[2] = word;
            }
            if (boot->i < gbaJoyBootHandshakeParameters[0x21]) {
                boot->dummyWord[3 - (1 - boot->i)] = word;
                boot->dummyWord[5 - boot->i] = boot->dummyWord[2 - (1 - boot->i)] * boot->dummyWord[4 - boot->i];
                boot->dummyWord[5 - (1 - boot->i)] = boot->dummyWord[(1 - boot->i)] * boot->dummyWord[boot->i];
                boot->dummyWord[7 - boot->i] = boot->dummyWord[-(1 - boot->i)] * boot->dummyWord[4 - boot->i];
            }
            result = GBAWriteAsync(channel, boot->writebuf, boot->status, GbaJoyBootWriteNextWord);
        } else {
            boot->start = OSGetTick();
            result = GBAReadAsync(channel, boot->readbuf, boot->status, GbaJoyBootVerifyResponse);
        }
    }
done:
    if (result != 0) {
        finish_failed_transfer(channel, result);
    }
    control->ret = result;
}

/* Each candidate reply is compared with the four bytes received over the link. */
void GbaJoyBootVerifyResponse(s32 channel, int result) {
    GBABootInfo *boot;
    GBAControl *control;
    int index;
    const volatile u8 *selector;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        for (boot->i = 0x21; (index = boot->i) < 0x24; ++boot->i) {
            selector = &gbaJoyBootHandshakeParameters[index];
            result = (int)(((boot->readbuf[3] ^ (boot->dummyWord[*selector] >> 24)) |
                            (boot->readbuf[2] ^ (boot->dummyWord[*selector] >> 16)) |
                            (boot->readbuf[1] ^ (boot->dummyWord[*selector] >> 8)) |
                            (boot->readbuf[0] ^ boot->dummyWord[*selector])) << 24);
            if (result == 0) {
                break;
            }
        }
        if (result != 0) {
            result = 3;
        } else {
            boot->start = OSGetTick();
            result = GBAGetStatusAsync(channel, boot->status, GbaJoyBootPollReady);
        }
    }
    if (result != 0) {
        finish_failed_transfer(channel, result);
    }
    control->ret = result;
}
// Poll until the device is ready for the final code read or the timer expires.
/** Poll after upload until the handheld is ready to identify the downloaded program or the link times out. */
void GbaJoyBootPollReady(s32 channel, int result) {
    GBAControl *control;
    GBABootInfo *boot;
    u8 *status;
    u8 statusByte;
    GBASyncCallback callback;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        if ((u32)(((u32)OS_BUS_CLOCK >> 2U) * 0xA) <= (u32)(OSGetTick() - boot->start)) {
            result = 3;
        } else {
            status = boot->status;
            statusByte = *status;
            if (statusByte & 0x32) {
                result = 3;
            } else if (statusByte != 8) {
                result = GBAGetStatusAsync(channel, boot->status, GbaJoyBootPollReady);
            } else {
                __GBASetDelay(channel, (OSTime)(OS_TIMER_CLOCK / 1000 * 8));
                result = GBAReadAsync(channel, boot->readbuf, boot->status, GbaJoyBootVerifyInitialCode);
                __GBASetDelay(channel, (OSTime)OSMicrosecondsToTicks(60));
            }
        }
    }
    if (result != 0) {
        boot->begin = 0;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}

// Clear the boot timer before reporting a transfer failure.
void GbaJoyBootVerifyInitialCode(s32 channel, int result) {
    GBAControl *control;
    GBABootInfo *boot;
    u32 initialCode;
    GBASyncCallback callback;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        initialCode = boot->initialCode;
        if ((((boot->readbuf[0] ^ initialCode) |
             ((boot->readbuf[1] ^ (initialCode >> 8U)) |
                                                  ((boot->readbuf[3] ^ (initialCode >> 0x18U)) |
                                                   (boot->readbuf[2] ^ (initialCode >> 0x10U))))) << 0x18) != 0) {
            result = 3;
        } else {
            result = GBAWriteAsync(channel, boot->readbuf, boot->status, GbaJoyBootComplete);
        }
    }
    if (result != 0) {
        OSTime idleTime = 0;
        boot->begin = idleTime;
        if ((callback = boot->callback) != NULL) {
            boot->callback = NULL;
            callback(channel, result);
        }
    }
    control->ret = result;
}
// Clear the boot state and return the final result to the caller.
void GbaJoyBootComplete(s32 channel, int result) {
    GBAControl *control;
    GBABootInfo *boot;
    GBASyncCallback callback;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    if (result == 0) {
        u8 *status = boot->status;
        *status = 0;
    }
    boot->begin = 0;
    if ((callback = boot->callback) != NULL) {
        boot->callback = NULL;
        callback(channel, result);
    }
    control->ret = result;
}

/* The JoyBoot key and CRC calculations index the embedded SDK signature as bytes. */
