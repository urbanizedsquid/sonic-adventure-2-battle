#include "assets/main/gcax_sound.inc"

#include <MAIN/gcax_sound_local.h>

#include <samt/core.h>

int gcaxOptionFileLineNumber;

size_assert(LookupPair, 8);

LookupPair gcaxVolumeToDecibelTable[1025] = {
ASSET_gcaxVolumeToDecibelTable
};

const char gcax_sound_line_text[8] = {
ASSET_gcax_sound_line_text
};
const char gcax_reason_separator[3] = {
ASSET_gcax_reason_separator
};
const char gcax_error_reason_format[8] = {
ASSET_gcax_error_reason_format
};

#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);

const char gcax_sound_gcax_conf_text[] ATTRIBUTE_ALIGN(4) = "GCAX.CONF";
const char gcax_sound_aram_bank_text[] ATTRIBUTE_ALIGN(4) = "AramBank";
const char gcax_sound_reverb_htime_text[] ATTRIBUTE_ALIGN(4) = "ReverbHTime";
const char gcax_sound_reverb_hpredelay_text[] ATTRIBUTE_ALIGN(4) = "ReverbHPredelay";
const char gcax_sound_reverb_hdamping_text[] ATTRIBUTE_ALIGN(4) = "ReverbHDamping";
const char gcax_sound_reverb_hcoloration_text[] ATTRIBUTE_ALIGN(4) = "ReverbHColoration";
const char gcax_sound_reverb_hcrosstalk_text[] ATTRIBUTE_ALIGN(4) = "ReverbHCrosstalk";
const char gcax_sound_reverb_hmix_text[] ATTRIBUTE_ALIGN(4) = "ReverbHMix";
const char gcax_sound_dolby_surround_text[] ATTRIBUTE_ALIGN(4) = "DolbySurround";
const char gcax_sound_dolby_surround_fx_text[] ATTRIBUTE_ALIGN(4) = "DolbySurroundFx";
const char gcax_sound_adjust_seq_timer_text[] ATTRIBUTE_ALIGN(4) = "AdjustSeqTimer";
const char gcax_sound_allow_interrupt_text[] ATTRIBUTE_ALIGN(4) = "AllowInterrupt";
const char gcax_sound_ax_sndlib_text[] ATTRIBUTE_ALIGN(4) = "AX SNDLIB: ";
const struct {
    char unknownDirective[28] ATTRIBUTE_ALIGN(4);
    char allowInterruptUsage[32] ATTRIBUTE_ALIGN(4);
    char getValueNoError[44] ATTRIBUTE_ALIGN(4);
    char getValueNull[39] ATTRIBUTE_ALIGN(4);
    char getValueEndOfString[36] ATTRIBUTE_ALIGN(4);
    char illegalCharacter[26] ATTRIBUTE_ALIGN(4);
    char unknownValueError[57] ATTRIBUTE_ALIGN(4);
    char binaryValueRange[32] ATTRIBUTE_ALIGN(4);
    char adjustSeqTimerUsage[49] ATTRIBUTE_ALIGN(4);
    char valueRange[23] ATTRIBUTE_ALIGN(4);
    char surroundFxUsage[33] ATTRIBUTE_ALIGN(4);
    char surroundModeRange[29] ATTRIBUTE_ALIGN(4);
    char surroundUsage[30] ATTRIBUTE_ALIGN(4);
    char aramBankUsage[35] ATTRIBUTE_ALIGN(4);
    char bankRange[25] ATTRIBUTE_ALIGN(4);
    char bankSizeRange[34] ATTRIBUTE_ALIGN(4);
    char reverbMixUsage[36] ATTRIBUTE_ALIGN(4);
    char reverbMixRange[32] ATTRIBUTE_ALIGN(4);
    char reverbCrosstalkUsage[42] ATTRIBUTE_ALIGN(4);
    char reverbCrosstalkRange[38] ATTRIBUTE_ALIGN(4);
    char reverbColorationUsage[43] ATTRIBUTE_ALIGN(4);
    char reverbColorationRange[39] ATTRIBUTE_ALIGN(4);
    char reverbDampingUsage[40] ATTRIBUTE_ALIGN(4);
    char reverbDampingRange[36] ATTRIBUTE_ALIGN(4);
    char reverbPredelayUsage[42] ATTRIBUTE_ALIGN(4);
    char reverbPredelayRange[37] ATTRIBUTE_ALIGN(4);
    char reverbTimeUsage[38] ATTRIBUTE_ALIGN(4);
    char reverbTimeRange[36] ATTRIBUTE_ALIGN(4);
} gcaxOptionDiagnostics = {
    "%s: unknown directive '%s'\n",
    "%s Usage: AllowInterrupt {0|1}\n",
    "<Internal Error> getvalue() noerr, buterr??",
    "<Internal Error> getvalue() got (null)",
    "<Internal Error> getvalue() got EOS",
    "Illegal character on line",
    "<Internal Error> getvalue_errorstr(): Unknown error code",
    "%s illgal value range (0 or 1)\n",
    "%s Usage: AdjustSeqTimer ratio(1,000,000=unity)\n",
    "%s illgal value range\n",
    "%s Usage: DolbySurroundFx ratio\n",
    "%s mode must be 0<=mode<=1.\n",
    "%s Usage: DolbySurround mode\n",
    "%s Usage: AramBank bank# banksize\n",
    "%s must be 0<=bank<=%d.\n",
    "%s bank size must be plus value.\n",
    "%s Usage: RerverbHMix <ratio in %%>",
    "%s reverbHMix range is 0 ~ 100\n",
    "%s Usage: RerverbHCrosstalk <ratio in %%>",
    "%s reverbHcrosstalk range is 0 ~ 100\n",
    "%s Usage: RerverbHColoration <ratio in %%>",
    "%s reverbHcoloration range is 0 ~ 100\n",
    "%s Usage: RerverbHDamping <ratio in %%>",
    "%s reverbHdamping range is 0 ~ 100\n",
    "%s Usage: RerverbHPredelay <time in msec>",
    "%s reverbHpredelay range is 1 ~ 100\n",
    "%s Usage: RerverbHTime <time in msec>",
    "%s reverbHtime range is 100 ~ 3000\n",
};

static inline void FinishCommandRead(DVDFileInfo *file, char *buffer, u32 length, s32 aligned)
{
    char *terminator = (char *)(length + (u32)buffer);

    DCInvalidateRange(buffer, DVDReadPrio(file, buffer, aligned, 0, 2));
    *terminator = '\0';
}

static inline char *ReadCommandFile(const char *path)
{
    DVDFileInfo file;
    u32 length;
    s32 aligned;
    char *buffer;

    if (!DVDOpen(path, &file)) {
        return 0;
    }
    length = file.length;
    if (!length) {
        return 0;
    }

    aligned = (length + 32) & ~31U;
    buffer = gcaxSndMalloc(aligned);
    if (!buffer) {
        return 0;
    }
    FinishCommandRead(&file, buffer, length, aligned);
    return buffer;
}

static inline int FoldCommandLetter(int letter)
{
    /* The retail comparison folds only the letters b through e. */
    if (letter > 'a' && letter < 'f') {
        return letter - ('a' - 'A');
    }
    return letter;
}

static inline int CompareCommandName(const char *a, const char *b)
{
    for (;;) {
        int ca = FoldCommandLetter((s8)*a);
        int cb = FoldCommandLetter((s8)*b);
        if (!ca || !cb) {
            return ca - cb;
        }
        if (ca != cb) {
            return ca - cb;
        }
        ++a;
        ++b;
    }
}

void GCAXReadOptionFile(void)
{
    char *state = gcaxOptionParserWorkspace;
    char *allocation;
    char *arguments[17];
    char *buffer;
    char *line;
    char *token;
    s32 count;
    s32 stop;
    Command *command;

    buffer = ReadCommandFile(gcax_option_file_path);
    allocation = buffer;
    if (!buffer) {
        return;
    }

    gcaxOptionFileLineNumber = 0;
    line = buffer;
    stop = 0;
    while (!stop) {
        ++gcaxOptionFileLineNumber;
        memset(arguments, 0, sizeof(arguments));
        count = 0;
        token = GCAXReadOptionToken(line);
        if (token) {
            arguments[0] = token;
            count = 1;
            do {
                token = GCAXReadOptionToken(0);
                arguments[count] = token;
                if (!token) {
                    break;
                }
                ++count;
            } while (count < 16);
        }

        if (count) {
            strcpy(state + 0x214, gcax_sound_ax_sndlib_text);
            strcat(state + 0x214, gcax_option_file_path);
            strcat(state + 0x214, gcax_sound_line_text);
            strcat(state + 0x214, GCAXFormatOptionInteger(gcaxOptionFileLineNumber));
            strcat(state + 0x214, gcax_reason_separator);

            command = gcaxOptionCommands;
            while (command->handler) {
                int difference = CompareCommandName(arguments[0], command->name);
                if (!difference) {
                    stop = command->handler(count, arguments);
                    break;
                }
                ++command;
            }
            if (!command->handler) {
                OSReport(gcaxOptionDiagnostics.unknownDirective, state + 0x214, arguments[0]);
            }
        }

        for (;;) {
            if (!(s8)*line) {
                goto finished;
            }
            if ((s8)*line == '\n') {
                ++line;
                break;
            }
            if ((s8)*line == '\r') {
                ++line;
                if ((s32)(u8)*line == '\n') {
                    ++line;
                }
                break;
            }
            ++line;
        }
    }

finished:
    gcaxSndFree(allocation);
}


int GCAXReadInterruptOption(int count, char **args) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    const char *reason;
    int value;
    if (count != 2) {
        OSReport(messages + 0xe0, state + 0x214);
        return 1;
    }
    value = GCAXParseOptionInteger(args[1]);
    if (gcaxOptionIntegerError != 0) {
        switch (gcaxOptionIntegerError) {
        case 0:
            reason = messages + 0x100;
            break;
        case 1:
            reason = messages + 0x12c;
            break;
        case 2:
            reason = messages + 0x154;
            break;
        case 3:
            reason = messages + 0x178;
            break;
        default:
            reason = messages + 0x194;
            break;
        }
        OSReport(gcax_error_reason_format, state + 0x214, reason);
        return 1;
    }
    if (value < 0 || value > 1) {
        OSReport(messages + 0x1d0, state + 0x214);
        return 1;
    }
    gcaxAudioEngine->interrupt_mode = (unsigned char)value;
    return 0;
}

int GCAXReadRateOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    s32 value;
    if (count != 2) {
        OSReport(messages + 0x1F0, state + 0x214);
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if (gcaxOptionIntegerError) {
        {
            const char *reason;
            switch (gcaxOptionIntegerError) {
            case 0:
                reason = messages + 0x100;
                break;
            case 1:
                reason = messages + 0x12C;
                break;
            case 2:
                reason = messages + 0x154;
                break;
            case 3:
                reason = messages + 0x178;
                break;
            default:
                reason = messages + 0x194;
                break;
            }
            OSReport(gcax_error_reason_format, state + 0x214, reason);
        }
        return 1;
    }
    if (value < 0 || value > 2000000) {
        OSReport(messages + 0x224, state + 0x214);
        return 1;
    }
    gcaxAudioEngine->rate = (f32)value / 1000000.0f;
    return 0;
}

int GCAXReadSurroundOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    s32 value;
    if (count != 2) {
        OSReport(messages + 0x23C, state + 0x214);
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if (gcaxOptionIntegerError) {
        {
            const char *reason;
            switch (gcaxOptionIntegerError) {
            case 0:
                reason = messages + 0x100;
                break;
            case 1:
                reason = messages + 0x12C;
                break;
            case 2:
                reason = messages + 0x154;
                break;
            case 3:
                reason = messages + 0x178;
                break;
            default:
                reason = messages + 0x194;
                break;
            }
            OSReport(gcax_error_reason_format, state + 0x214, reason);
        }
        return 1;
    }
    if (value < 0 || value > 100) {
        OSReport(messages + 0x260, state + 0x214);
        return 1;
    }
    gcaxAudioEngine->surround = (f32)value / 100.0f;
    return 0;
}

int GCAXReadOutputOption(int count, char **args) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    const char *reason;
    int value;
    if (count != 2) {
        OSReport(messages + 0x280, state + 0x214);
        return 1;
    }
    value = GCAXParseOptionInteger(args[1]);
    if (gcaxOptionIntegerError != 0) {
        switch (gcaxOptionIntegerError) {
        case 0:
            reason = messages + 0x100;
            break;
        case 1:
            reason = messages + 0x12c;
            break;
        case 2:
            reason = messages + 0x154;
            break;
        case 3:
            reason = messages + 0x178;
            break;
        default:
            reason = messages + 0x194;
            break;
        }
        OSReport(gcax_error_reason_format, state + 0x214, reason);
        return 1;
    }
    if (value < 0 || value > 1) {
        OSReport(messages + 0x260, state + 0x214);
        return 1;
    }
    gcaxAudioEngine->output_mode = (unsigned char)value;
    return 0;
}

int GCAXReadWaveSizeOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int waveIndex;
    int bytes;
    const char *reason;
    if (count != 3) {
        OSReport((messages + 0x2a0), (state + 0x214));
        return 1;
    }
    waveIndex = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((waveIndex < 0) || (waveIndex > 0xF)) {
        OSReport((messages + 0x2c4), (state + 0x214), 0xF);
        return 1;
    }
    bytes = GCAXParseOptionInteger(arguments[2]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if (bytes < 0) {
        OSReport((messages + 0x2e0), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->wave_sizes[waveIndex] = bytes;
    return 0;
}

int GCAXReadReverbMixOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x304), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 0) || (value > 0x64)) {
        OSReport((messages + 0x328), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.mix = (f32)((f32)value / 100.0f);
    return 0;
}

int GCAXReadReverbCrosstalkOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x348), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 0) || (value > 0x64)) {
        OSReport((messages + 0x374), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.crosstalk = (f32)((f32)value / 100.0f);
    return 0;
}

int GCAXReadReverbColorationOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x39c), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 0) || (value > 0x64)) {
        OSReport((messages + 0x3c8), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.coloration = (f32)((f32)value / 100.0f);
    return 0;
}

int GCAXReadReverbDampingOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x3f0), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 0) || (value > 0x64)) {
        OSReport((messages + 0x418), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.damping = (f32)((f32)value / 100.0f);
    return 0;
}

int GCAXReadReverbPreDelayOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x43c), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 1) || (value > 0x64)) {
        OSReport((messages + 0x468), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.preDelay = (f32)((f32)value / 1000.0f);
    return 0;
}

int GCAXReadReverbTimeOption(int count, char **arguments) {
    const char *messages = gcax_sound_gcax_conf_text;
    char *state = gcaxOptionParserWorkspace;
    int value;
    const char *reason;
    if (count != 2) {
        OSReport((messages + 0x490), (state + 0x214));
        return 1;
    }
    value = GCAXParseOptionInteger(arguments[1]);
    if ((int)gcaxOptionIntegerError != 0) {
        switch ((int)gcaxOptionIntegerError) {
        case 0:
            reason = (messages + 0x100);
            break;
        case 1:
            reason = (messages + 0x12c);
            break;
        case 2:
            reason = (messages + 0x154);
            break;
        case 3:
            reason = (messages + 0x178);
            break;
        default:
            reason = (messages + 0x194);
            break;
        }
        OSReport(gcax_error_reason_format, (state + 0x214), reason);
        return 1;
    }
    if ((value < 0x64) || (value > 0xBB8)) {
        OSReport((messages + 0x4b8), (state + 0x214));
        return 1;
    }
    gcaxAudioEngine->reverb_hi.time = (f32)((f32)value / 1000.0f);
    return 0;
}

int GCAXParseOptionInteger(const char *text)
{
    enum { NumberOffset = 0x10 + offsetof(GcaxParserTokens, number) };
    /* The parser's token record follows the 16-byte formatting buffer. */
    uintptr_t format_address = (uintptr_t)gcaxOptionParserWorkspace;
    int sign;
    int mode;
    u32 value;
    int error;
    int valid;
    char *cursor;
    int digit;
    u8 prefix;
    u8 decimalByte;
    u8 octalByte;
    u8 hexByte;

    sign = 0;
    value = 0;
    error = 0;
    mode = 0;
    if (text == NULL) {
        error = 1;
    } else if ((s8)(u8)*text == 0) {
        error = 2;
    } else {
        strcpy((char *)(format_address + NumberOffset), text);
        cursor = (char *)(format_address + NumberOffset);
        if ((int)(u8)((char *)((intptr_t)format_address + NumberOffset))[0] == '-') {
            sign = -1;
            ++cursor;
        } else {
            sign = 1;
        }

        switch ((s8)*cursor) {
        case '0':
            prefix = (u8)cursor[1];
            ++cursor;
            mode = 1;
            if ((int)prefix == 'x') {
                mode = 2;
                ++cursor;
            }
            break;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            mode = 0;
            break;
        case '$':
            mode = 2;
            ++cursor;
            break;
        }

        switch (mode) {
        case 0:
            while ((s8)(decimalByte = (u8)*cursor) != 0) {
                digit = (s8)decimalByte;
                valid = digit >= '0' && digit <= '9';
                if (!valid) {
                    error = 3;
                    break;
                }
                value *= 10U;
                value = digit + value;
                value -= '0';
                ++cursor;
            }
            break;
        case 1:
            while ((s8)(octalByte = (u8)*cursor) != 0) {
                digit = (s8)*cursor;
                valid = digit >= '0' && digit <= '9';
                if (!valid || (u8)(octalByte - '8') <= 1U) {
                    error = 3;
                    break;
                }
                value *= 8U;
                value = digit + value;
                value -= '0';
                ++cursor;
            }
            break;
        case 2:
            while ((s8)(hexByte = (u8)*cursor) != 0) {
                digit = (s8)hexByte;
                /* The command reader accepts only B through E and b through e as hex letters. */
                valid = (digit >= '0' && digit <= '9') ||
                        (digit > 'A' && digit < 'F') ||
                        (digit > 'a' && digit < 'f');
                if (!valid) {
                    error = 3;
                    break;
                }
                value <<= 4;
                if (digit > 'a' && digit < 'f') {
                    digit -= 'a' - 'A';
                }
                ++cursor;
                value += gcaxDecimalDigitValues[digit - '0'];
            }
            break;
        }
    }
    gcaxOptionIntegerError = error;
    return (int)(value * (u32)sign);
}

char *GCAXReadOptionToken(char *line) {
    int quoted = 0;
    int more;
    int character;
    char *result;
    char *out;
    if (line) {
        out = gcax_parser_tokens.line;
        while (*line) {
            if (*line == '\r' || *line == '\n') break;
            *out++ = *line++;
        }
        *out = '\n';
        out[1] = 0;
        gcaxOptionTokenCursor = gcax_parser_tokens.line;
    }
    out = gcaxOptionTokenCursor;
    while (*out == ' ' || *out == '\t') out++;
    gcaxOptionTokenCursor = out;
    if (*out == ';' || *out == '\n') *out = 0;
    result = gcaxOptionTokenCursor;
    if (!*result) return 0;
    more = 1;
    while (more) {
        switch (character = *gcaxOptionTokenCursor) {
        case 0:
            if (quoted) gcaxOptionTokenWasQuoted = 1;
            else gcaxOptionTokenWasQuoted = 0;
            more = 0;
            break;
        case '\n':
            if (quoted) gcaxOptionTokenWasQuoted = 1;
            else gcaxOptionTokenWasQuoted = 0;
            *gcaxOptionTokenCursor = 0;
            more = 0;
            gcaxOptionTokenCursor--;
            break;
        case ';':
            if (!quoted) {
                *gcaxOptionTokenCursor = 0;
                more = 0;
                gcaxOptionTokenCursor--;
            }
            break;
        case ' ':
        case '\t':
            if (!quoted) {
                *gcaxOptionTokenCursor = 0;
                more = 0;
            }
            break;
        case '"':
            if (!quoted) {
                quoted = character;
                result++;
            }
            else {
                *gcaxOptionTokenCursor = 0;
                more = 0;
            }
            break;
        }
        gcaxOptionTokenCursor++;
    }
    return result;
}

char *GCAXFormatOptionInteger(int value) {
    char *out = gcaxOptionParserWorkspace;
    int started = 0;
    value %= 100000;
    if (value >= 10000) {
        *out++ = value / 10000 + '0';
        started = 1;
    }
    value %= 10000;
    if (value >= 1000) {
        *out++ = value / 1000 + '0';
        started = 1;
    }
    else if (started) *out++ = '0';
    value %= 1000;
    if (value >= 100) {
        *out++ = value / 100 + '0';
        started = 1;
    }
    else if (started) *out++ = '0';
    value %= 100;
    if (value >= 10) *out++ = value / 10 + '0';
    else if (started) *out++ = '0';
    value %= 10;
    *out = value + '0';
    out[1] = 0;
    return gcaxOptionParserWorkspace;
}

float gcaxVolumeToDecibels(float input) {
    int i;
    LookupPair *entry = gcaxVolumeToDecibelTable;
    for (i = 0; i < 1025; i++) {
        if (entry->threshold > input) return gcaxVolumeToDecibelTable[i].value;
        entry++;
    }
    return gcaxVolumeTableOverflowValue;
}

Link *GCAXNextLink(Link **head, Link *current) {
    if (current == 0) return *head;
    return current->next;
}

Link *GCAXFindLink(Link **head, int (*predicate)(Link *)) {
    Link *node = *head;
    while (node) {
        if (predicate(node) == 0) break;
        node = node->next;
    }
    return node;
}

void GCAXClearLinks(Link **head, LinkCleanup cleanup) {
    while (*head) GCAXRemoveLink(*head, head, cleanup);
}

void GCAXRemoveLink(Link *target, Link **list, void (*cleanup)(Link *)) {
    Link *current = *list, *next;
    if (current == target) {
        next = current->next;
        if (cleanup) cleanup(current);
        gcaxSndFree(current);
        *list = next;
    }
    else {
        while (current) {
            next = current->next;
            if (!next) break;
            if (next == target) {
                current->next = next->next;
                if (cleanup) cleanup(next);
                gcaxSndFree(next);
                break;
            }
            current = next;
        }
    }
}

Link *GCAXAllocLink(unsigned long size, Link **list, void (*initialize)(Link *)) {
    Link *tail = *list, *node = gcaxSndMalloc(size);
    if (!node) return 0;
    memset(node, 0, size);
    if (!*list) *list = node;
    else {
        while (tail->next) tail = tail->next;
        tail->next = node;
    }
    if (initialize) initialize(node);
    return node;
}


static inline Link *GcaxFindSlotNode(Link **links, VoiceSlot *slot)
{
    gcaxAudioEngine->currentGroup = slot;
    return GCAXFindLink(links, GCAXIsCurrentVoiceGroupLink);
}

static inline void GcaxUnlinkVoiceSlot(Link **head, Link *item)
{
    GCAXRemoveLink(item, head, GCAXReleaseVoiceGroupLink);
}

static inline void GcaxReleaseVoiceSlot(VoiceSlot *slot)
{
    if (slot != NULL && slot->bank->links != NULL) {
        Link **links = &slot->bank->links;
        Link *found = GcaxFindSlotNode(links, slot);
        if (found != NULL) {
            GcaxUnlinkVoiceSlot(links, found);
        }
    }
}

void GCAXReleaseFinishedVoiceGroups(Link **groups)
{
    VoiceSlot *group;
    s32 live;
    f32 envelopeLimit = gcaxFinishedVoiceEnvelopeThreshold;
    Link *groupNode;

restart:
    groupNode = NULL;
    while ((groupNode = GCAXNextLink(groups, groupNode)) != NULL) {
        group = groupNode->value;
        live = 0;
        if (group != NULL) {
            Link *node = NULL;
            while ((node = GCAXNextLink(&group->voices, node)) != NULL) {
                AudioVoice *voice = node->value;
                if (voice != NULL) {
                    ++live;
                    if ((voice->flags & 0x80000003u) == 0x80000002u &&
                        (voice->voice->pb.state == 0 ||
                         (voice->envelope_state == 5 && voice->envelope_volume < envelopeLimit))) {
                        --live;
                    }
                }
            }
        }
        if (live == 0) {
            GcaxReleaseVoiceSlot(group);
            /* Removal invalidates the current list node. */
            goto restart;
        }
    }
}


void GCAXPauseVoiceGroups(void *list) {
    Link *outer = 0, *inner;
    VoiceSlot *resource;
    float rate;
    float gain;
    gain = gcaxPausedVoiceEnvelopeVolume;
    rate = gcaxPausedVoiceEnvelopeDb;
    while ((outer = GCAXNextLink(list, outer)) != 0) {
        resource = outer->value;
        if (resource) {
            inner = 0;
            while ((inner = GCAXNextLink(&resource->voices, inner)) != 0) {
                AudioVoice *voice = inner->value;
                if (voice) {
                    if (voice->envelope_state >= 4) {
                        voice->envelope_volume = gain;
                        voice->envelope_db = rate;
                        voice->envelope_state = 5;
                    }
                    else GCAXPauseVoice(voice);
                }
            }
        }
    }
}


void GCAXResumeVoiceGroups(Link **list) {
    Link *outer = 0, *inner;
    VoiceSlot *group;
    while ((outer = GCAXNextLink(list, outer)) != 0) {
        group = outer->value;
        if (group) {
            inner = 0;
            while ((inner = GCAXNextLink(&group->voices, inner)) != 0) {
                AudioVoice *voice = inner->value;
                if (voice) GCAXResumeVoice(voice);
            }
        }
    }
}

int GCAXIsCurrentVoiceGroupLink(Link *node) {
    if (node && node->value == gcaxAudioEngine->currentGroup) return 0;
    return 1;
}

void GCAXClearVoiceGroups(Link **head) {
    GCAXClearLinks(head, GCAXReleaseVoiceGroupLink);
}

void GCAXUnlinkVoiceGroup(Link **head, Link *item)
{
    GcaxUnlinkVoiceSlot(head, item);
}

void GCAXReleaseVoiceGroupLink(Link *item) {
    VoiceSlot *p;
    if (item && (p = item->value) != 0) {
        if (p->voices) GCAXClearVoiceLinks(&p->voices);
        p->active = 0;
    }
}

Link *GCAXNextVoiceGroupLink(Link **head, Link *current)
{
    return GCAXNextLink(head, current);
}


Link *GCAXAppendVoiceGroupLink(Link **head, void *value)
{
    Link *item = GCAXAllocLink(8, head, 0);
    if (item) item->value = value;
    return item;
}


u32 gcaxDecimalDigitValues[23] = {
ASSET_gcaxDecimalDigitValues
};


Command gcaxOptionCommands[12] = {
    {gcax_sound_aram_bank_text, GCAXReadWaveSizeOption},
    {gcax_sound_reverb_htime_text, GCAXReadReverbTimeOption},
    {gcax_sound_reverb_hpredelay_text, GCAXReadReverbPreDelayOption},
    {gcax_sound_reverb_hdamping_text, GCAXReadReverbDampingOption},
    {gcax_sound_reverb_hcoloration_text, GCAXReadReverbColorationOption},
    {gcax_sound_reverb_hcrosstalk_text, GCAXReadReverbCrosstalkOption},
    {gcax_sound_reverb_hmix_text, GCAXReadReverbMixOption},
    {gcax_sound_dolby_surround_text, GCAXReadOutputOption},
    {gcax_sound_dolby_surround_fx_text, GCAXReadSurroundOption},
    {gcax_sound_adjust_seq_timer_text, GCAXReadRateOption},
    {gcax_sound_allow_interrupt_text, GCAXReadInterruptOption},
    {NULL, NULL},
};

int gcaxOptionIntegerError;
int gcaxOptionTokenWasQuoted;

char gcaxDiagnosticTextBuffer[0x20C];
GcaxParserTokens gcax_parser_tokens;
char gcaxOptionParserWorkspace[16];

const char *gcax_option_file_path = gcax_sound_gcax_conf_text;
char *gcaxOptionTokenCursor = gcax_parser_tokens.line;

const f32 gcaxVolumeTableOverflowValue =
ASSET_gcaxVolumeTableOverflowValue
;
const f32 gcaxFinishedVoiceEnvelopeThreshold __attribute__((aligned(8))) = 0.2f;
const f32 gcaxPausedVoiceEnvelopeVolume =
ASSET_gcaxPausedVoiceEnvelopeVolume
;
const f32 gcaxPausedVoiceEnvelopeDb =
ASSET_gcaxPausedVoiceEnvelopeDb
;
