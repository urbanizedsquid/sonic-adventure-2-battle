/** MPEG program-stream parsing reads pack, system and packet headers before Sofdec routes their payloads. */

#include <string.h>

void *MEM_Copy(void *destination, const void *source, unsigned long size)
{
    return memcpy(destination, source, size);
}

#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_time_math_local.h"
#include <string.h>

/* Packet parsing requires readable aligned lookahead on both sides of the supplied bytes. */
/* bits is left-aligned; bitOffset counts consumed bits in the aligned word.
 * lookahead and wordCursor retain the two-word read-ahead state. */
#define READ_WORD(address, offset) (*(const u32 *)((u32)(address) + (offset)))

void mpsdec_DecPketHd(MpsPacketHeader *header, const u8 *packet, int *consumed, int mode)
{
    u32 bits;
    int bitOffset;
    u32 lookahead;
    const u32 *wordCursor;

    s32 streamId;
    int streamClass;
    int streamIndex;
    u32 wordAddress;

    int bufferSize;
    s32 bufferScale;
    int headerBytes;
    int trailingBytes;

    u32 bufferBound;
    u32 ptsLow;
    u32 dtsLow;
    u32 stuffingByte;
    u32 bufferPrefix;
    u32 timestampPrefix;
    u32 ptsHigh;
    u32 pairedPtsHigh;
    u32 dtsHigh;
    u32 ptsMiddle;
    u32 pairedPtsMiddle;
    u32 dtsMiddle;
    u32 pairedPtsLow;
    const u8 *firstByte;

    firstByte = packet + 3;
    wordAddress = (int)firstByte & 0xFFFFFFFC;
    bitOffset = ((u32)firstByte - wordAddress) * 8;
    wordCursor = &READ_WORD(wordAddress, 0);
    bits = *wordCursor++;
    lookahead = *wordCursor++;
    bits <<= bitOffset;
    if (bitOffset >= 0x18) {
        bitOffset = bitOffset - 0x18;
        if (bitOffset != 0) {
            streamId = (u32)(bits | (lookahead >> (8 - bitOffset))) >> 0x18U;
            bits = lookahead << bitOffset;
        } else {
            streamId = bits >> 0x18U;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        streamId = bits >> 0x18U;
        bits = bits << 8;
        bitOffset = bitOffset + 8;
    }
    header->stream_id = streamId;
    if (((int)streamId >= 0xE0) && ((int)streamId <= 0xEF)) {
        streamIndex = streamId - 0xE0;
        streamClass = 1;
    } else if (((int)streamId >= 0xC0) && ((int)streamId <= 0xDF)) {
        streamIndex = streamId - 0xC0;
        streamClass = 0;
    } else {
        if (streamId == 0xBD) {
            streamClass = 2;
            streamIndex = 1;
        } else if (streamId == 0xBF) {
            streamClass = 2;
            streamIndex = 2;
        } else if (streamId == 0xBE) {
            streamClass = 3;
            streamIndex = 0;
        } else {
            streamClass = 4;
            streamIndex = 0;
        }
    }
    header->stream_class = streamClass;
    header->stream_index = streamIndex;
    /* Mode 2 uses the MPEG packet length; other modes use the 32-bit form. */
    if (mode == 2) {
        if (bitOffset >= 0x10) {
            bitOffset -= 0x10;
            if (bitOffset != 0) {
                header->packet_length = (u32)((u32)(bits | (lookahead >> (0x10 - bitOffset))) >> 0x10U);
                bits = lookahead << bitOffset;
            } else {
                header->packet_length = (u32)(bits >> 0x10U);
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            header->packet_length = (u32)(bits >> 0x10U);
            bits = bits << 0x10;
            bitOffset += 0x10;
        }
        headerBytes = 6;
    } else {
        if (bitOffset != 0) {
            header->packet_length = (u32)(bits | (lookahead >> (0x20 - bitOffset)));
            bits = lookahead << bitOffset;
        } else {
            header->packet_length = bits;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        headerBytes = 8;
        ++wordCursor;
    }
    if ((u32)(streamId - 0xBE) <= 1U) {
        *consumed = headerBytes;
        header->payload_length = (u32)header->packet_length;
        return;
    }
    /* Discard stuffing, then read the optional buffer bound and timestamps. */
skipStuffing:
    stuffingByte = bits >> 0x18U;
    if (bitOffset > 0x18) {
        stuffingByte |= lookahead >> (0x38 - bitOffset);
    }
    if (stuffingByte == 0xFF) {
        bitOffset += 8;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits <<= 8;
        }
        goto skipStuffing;
    }
    bufferPrefix = bits >> 0x1EU;
    if (bitOffset > 0x1E) {
        bufferPrefix |= lookahead >> (0x3E - bitOffset);
    }
    if (bufferPrefix == 1) {
        bitOffset = bitOffset + 2;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 4;
        }
        bufferScale = (s32)bits < 0;
        if (bitOffset == 0x1F) {
            bits = lookahead;
            lookahead = *wordCursor;
            bitOffset = 0;
            ++wordCursor;
        } else {
            bits = bits * 2;
            bitOffset = bitOffset + 1;
        }
        if (bitOffset >= 0x13) {
            bitOffset = bitOffset - 0x13;
            if (bitOffset != 0) {
                bufferBound = (u32)(bits | (lookahead >> (0xD - bitOffset))) >> 0x13U;
                bits = lookahead << bitOffset;
            } else {
                bufferBound = bits >> 0x13U;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bufferBound = bits >> 0x13U;
            bits = bits << 0xD;
            bitOffset = bitOffset + 0xD;
        }
        bufferSize = bufferBound << 7;
        if (bufferScale & 1) {
            bufferSize *= 8;
        }
        header->std_buffer_size_bytes = bufferSize;
    }
    timestampPrefix = bits >> 0x1CU;
    if (bitOffset > 0x1C) {
        timestampPrefix |= lookahead >> (0x3C - bitOffset);
    }
    if (timestampPrefix == 2) {
        bitOffset = bitOffset + 4;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 0x10;
        }
        if (bitOffset >= 0x1D) {
            bitOffset = bitOffset - 0x1D;
            if (bitOffset != 0) {
                ptsHigh = (u32)(bits | (lookahead >> (3 - bitOffset))) >> 0x1DU;
                bits = lookahead << bitOffset;
            } else {
                ptsHigh = bits >> 0x1DU;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            ptsHigh = bits >> 0x1DU;
            bits = bits * 8;
            bitOffset = bitOffset + 3;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                ptsMiddle = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
                bits = lookahead << bitOffset;
            } else {
                ptsMiddle = bits >> 0x11U;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            ptsMiddle = bits >> 0x11U;
            bits = bits << 0xF;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                ptsLow = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
            } else {
                ptsLow = bits >> 0x11U;
            }
            ++wordCursor;
        } else {
            ptsLow = bits >> 0x11U;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            ++wordCursor;
        }
        header->presentation_timestamp = (int)((ptsLow >> 2U) | ((ptsHigh << 0x1C) | (ptsMiddle << 0xD)));
        header->decoding_timestamp = -1;
    } else if (timestampPrefix == 3) {
        bitOffset = bitOffset + 4;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 0x10;
        }
        if (bitOffset >= 0x1D) {
            bitOffset = bitOffset - 0x1D;
            if (bitOffset != 0) {
                pairedPtsHigh = (u32)(bits | (lookahead >> (3 - bitOffset))) >> 0x1DU;
                bits = lookahead << bitOffset;
            } else {
                pairedPtsHigh = bits >> 0x1DU;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            pairedPtsHigh = bits >> 0x1DU;
            bits = bits * 8;
            bitOffset = bitOffset + 3;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                pairedPtsMiddle = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
                bits = lookahead << bitOffset;
            } else {
                pairedPtsMiddle = bits >> 0x11U;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            pairedPtsMiddle = bits >> 0x11U;
            bits = bits << 0xF;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                pairedPtsLow = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
                bits = lookahead << bitOffset;
            } else {
                pairedPtsLow = bits >> 0x11U;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            pairedPtsLow = bits >> 0x11U;
            bits = bits << 0xF;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        bitOffset = bitOffset + 4;
        header->presentation_timestamp = (int)((pairedPtsLow >> 2U) | ((pairedPtsHigh << 0x1C) | (pairedPtsMiddle << 0xD)));
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 0x10;
        }
        if (bitOffset >= 0x1D) {
            bitOffset = bitOffset - 0x1D;
            if (bitOffset != 0) {
                dtsHigh = (u32)(bits | (lookahead >> (3 - bitOffset))) >> 0x1DU;
                bits = lookahead << bitOffset;
            } else {
                dtsHigh = bits >> 0x1DU;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            dtsHigh = bits >> 0x1DU;
            bits = bits * 8;
            bitOffset = bitOffset + 3;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                dtsMiddle = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
                bits = lookahead << bitOffset;
            } else {
                dtsMiddle = bits >> 0x11U;
                bits = lookahead;
            }
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            dtsMiddle = bits >> 0x11U;
            bits = bits << 0xF;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits = bits * 2;
        }
        if (bitOffset >= 0x11) {
            bitOffset = bitOffset - 0x11;
            if (bitOffset != 0) {
                dtsLow = (u32)(bits | (lookahead >> (0xF - bitOffset))) >> 0x11U;
            } else {
                dtsLow = bits >> 0x11U;
            }
            ++wordCursor;
        } else {
            dtsLow = bits >> 0x11U;
            bitOffset = bitOffset + 0xF;
        }
        bitOffset = bitOffset + 1;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            ++wordCursor;
        }
        header->decoding_timestamp = (int)((dtsLow >> 2U) | ((dtsHigh << 0x1C) | (dtsMiddle << 0xD)));
    } else {
        bitOffset = bitOffset + 8;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            ++wordCursor;
        }
        header->presentation_timestamp = -1;
        header->decoding_timestamp = -1;
    }
    /* Convert the bit position to bytes, excluding the two lookahead words. */
    trailingBytes = (bitOffset + 7) >> 3;
    bitOffset = (u32)wordCursor + trailingBytes;
    *consumed = bitOffset - 8 - (u32)packet;
    header->payload_length = (u32)((header->packet_length + headerBytes) - *consumed);
}

void mpsdec_DecSysHd(MpsSystemHeader *header, const u8 *packet, int *consumed)
{
    u32 bits;
    int bitOffset;
    s32 streamEntry;
    u32 lookahead;
    const u32 *wordCursor;


    u32 wordAddress;

    const u8 *firstByte;
    const u8 *nextHeader;


    firstByte = packet + 4;
    wordAddress = (int)firstByte & 0xFFFFFFFC;
    bitOffset = ((u32)firstByte - wordAddress) * 8;
    wordCursor = &READ_WORD(wordAddress, 0);
    bits = *wordCursor++;
    lookahead = *wordCursor++;
    bits <<= bitOffset;
    if (bitOffset >= 0x10) {
        bitOffset = bitOffset - 0x10;
        if (bitOffset != 0) {
            header->header_length = (u32)((u32)(bits | (lookahead >> (0x10 - bitOffset))) >> 0x10U);
            bits = lookahead << bitOffset;
        } else {
            header->header_length = (u32)(bits >> 0x10U);
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        header->header_length = (u32)(bits >> 0x10U);
        bits = bits << 0x10;
        bitOffset = bitOffset + 0x10;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0xA) {
        bitOffset = bitOffset - 0xA;
        if (bitOffset != 0) {
            header->rate_bound = (u32)((u32)(bits | (lookahead >> (0x16 - bitOffset))) >> 0xAU);
            bits = lookahead << bitOffset;
        } else {
            header->rate_bound = (u32)(bits >> 0xAU);
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        header->rate_bound = (u32)(bits >> 0xAU);
        bits = bits << 0x16;
        bitOffset = bitOffset + 0x16;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0x1A) {
        bitOffset = bitOffset - 0x1A;
        if (bitOffset != 0) {
            header->audio_bound = (u32)((u32)(bits | (lookahead >> (6 - bitOffset))) >> 0x1AU);
            bits = lookahead << bitOffset;
        } else {
            header->audio_bound = (u32)(bits >> 0x1AU);
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        header->audio_bound = (u32)(bits >> 0x1AU);
        bits = bits << 6;
        bitOffset = bitOffset + 6;
    }
    header->fixed_flag = (int)((int)bits < 0);
    if (bitOffset == 0x1F) {
        bits = lookahead;
        lookahead = *wordCursor;
        bitOffset = 0;
        ++wordCursor;
    } else {
        bits = bits * 2;
        bitOffset = bitOffset + 1;
    }
    header->csps_flag = (int)((int)bits < 0);
    if (bitOffset == 0x1F) {
        bits = lookahead;
        lookahead = *wordCursor;
        bitOffset = 0;
        ++wordCursor;
    } else {
        bits = bits * 2;
        bitOffset = bitOffset + 1;
    }
    header->system_audio_lock_flag = (int)((int)bits < 0);
    if (bitOffset == 0x1F) {
        bits = lookahead;
        lookahead = *wordCursor;
        bitOffset = 0;
        ++wordCursor;
    } else {
        bits = bits * 2;
        bitOffset = bitOffset + 1;
    }
    header->system_video_lock_flag = (int)((int)bits < 0);
    if (bitOffset == 0x1F) {
        bits = lookahead;
        lookahead = *wordCursor;
        bitOffset = 0;
        ++wordCursor;
    } else {
        bits = bits * 2;
        bitOffset = bitOffset + 1;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0x1B) {
        bitOffset = bitOffset - 0x1B;
        if (bitOffset != 0) {
            header->video_bound = (u32)((u32)(bits | (lookahead >> (5 - bitOffset))) >> 0x1BU);
            bits = lookahead << bitOffset;
        } else {
            header->video_bound = (u32)(bits >> 0x1BU);
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        header->video_bound = (u32)(bits >> 0x1BU);
        bits = bits << 5;
        bitOffset = bitOffset + 5;
    }
    bitOffset = bitOffset + 8;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits << 8;
    }
skipStreamEntries:
    streamEntry = (s32)bits < 0;
    if (streamEntry & 1) {
        bitOffset += 0x18;
        if (bitOffset >= 0x20) {
            bitOffset -= 0x20;
            bits = lookahead << bitOffset;
            lookahead = *wordCursor;
            ++wordCursor;
        } else {
            bits <<= 0x18;
        }
        goto skipStreamEntries;
    }
    nextHeader = (const u8 *)wordCursor + ((bitOffset + 7) >> 3);
    *consumed = (nextHeader -= 8) - packet;
    if ((mps_get_delimiter_type(nextHeader) == 0) && (mps_get_delimiter_type(nextHeader + 1) == 0x40000)) {
        *consumed += 1;
    }
}

void mpsdec_DecPackHd(MpsPackHeader *header, const u8 *packet, int *consumed)
{
    u32 bits;
    u32 lookahead;
    int bitOffset;
    const u32 *wordCursor;

    u32 wordAddress;

    u32 leadingBitsAreZero;

    u32 leadingBits;
    u32 clockHigh;
    u32 clockMiddle;
    u32 clockLow;
    const u8 *firstByte;


    firstByte = packet + 4;
    wordAddress = (u32)firstByte & ~3U;
    bitOffset = ((u32)firstByte - wordAddress) * 8;
    wordCursor = &READ_WORD(wordAddress, 0);
    bits = *wordCursor++;
    bits <<= bitOffset;
    lookahead = *wordCursor++;
    if (bitOffset >= 0x1E) {
        bitOffset = bitOffset - 0x1E;
        if (bitOffset != 0) {
            bits |= (lookahead >> 1U);
            leadingBits = bits >> 0x1EU;
            bits = lookahead * 2;
        } else {
            leadingBits = bits >> 0x1EU;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        leadingBits = bits >> 0x1EU;
        bits = bits * 4;
        bitOffset = bitOffset + 2;
    }
    bitOffset = bitOffset + 2;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 4;
    }
    if (bitOffset >= 0x1D) {
        bitOffset = bitOffset - 0x1D;
        if (bitOffset != 0) {
            bits |= (lookahead >> (3 - bitOffset));
            clockHigh = bits >> 0x1DU;
            bits = lookahead << bitOffset;
        } else {
            clockHigh = bits >> 0x1DU;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        clockHigh = bits >> 0x1DU;
        bits = bits * 8;
        bitOffset = bitOffset + 3;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0x11) {
        bitOffset = bitOffset - 0x11;
        if (bitOffset != 0) {
            bits |= (lookahead >> (0xF - bitOffset));
            clockMiddle = bits >> 0x11U;
            bits = lookahead << bitOffset;
        } else {
            clockMiddle = bits >> 0x11U;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        clockMiddle = bits >> 0x11U;
        bits = bits << 0xF;
        bitOffset = bitOffset + 0xF;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0x11) {
        bitOffset = bitOffset - 0x11;
        if (bitOffset != 0) {
            bits |= (lookahead >> (0xF - bitOffset));
            clockLow = bits >> 0x11U;
            bits = lookahead << bitOffset;
        } else {
            clockLow = bits >> 0x11U;
            bits = lookahead;
        }
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        clockLow = bits >> 0x11U;
        bits = bits << 0xF;
        bitOffset = bitOffset + 0xF;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
        ++wordCursor;
    } else {
        bits = bits * 2;
    }
    bitOffset = bitOffset + 1;
    if (bitOffset >= 0x20) {
        bitOffset -= 0x20;
        bits = lookahead << bitOffset;
        lookahead = *wordCursor;
    } else {
        bits = bits * 2;
    }
    if (bitOffset >= 0xA) {
        if ((bitOffset - 0xA) != 0) {
            bits |= (lookahead >> (0x16 - (bitOffset - 0xA)));
            bits = bits >> 0xAU;
        } else {
            bits = bits >> 0xAU;
        }
    } else {
        bits = bits >> 0xAU;
    }
    if (leadingBits == 0) {
        leadingBitsAreZero = 1;
    } else {
        leadingBitsAreZero = 0;
    }
    header->leading_bits_zero = leadingBitsAreZero;
    header->clock_reference = (int)((clockLow >> 2U) | ((clockHigh << 0x1C) | (clockMiddle << 0xD)));
    header->mux_rate = bits;
    *consumed = 0xC;
}

#undef READ_WORD

int MPSDEC_DecHdMpeg1(MpsContext *work, const u8 *data, int length, int *consumed, int *type)
{
    int handled = 0;
    *consumed = 0;
    *type = mps_get_delimiter_type(data);
    switch (*type) {
    case 0x10000:
        mpsdec_DecPackHd(&work->pack, data, consumed);
        handled = 1;
        break;
    case 0x20000:
        mpsdec_DecSysHd(&work->current, data, consumed);
        handled = 1;
        break;
    case 0x40000:
        mpsdec_DecPketHd(&work->packet, data, consumed, work->mode);
        break;
    case 0x80000:
        break;
    }
    return handled;
}

int MPS_DecHd(MpsContext *work, const u8 *data, int length, int *consumed, int *types)
{
    int type;
    int amount;
    *consumed = 0;
    *types = 0;
    if (MPSLIB_CheckHn(work) != 0)
        return MPSLIB_SetErr(NULL, (int)0xff020301);
    while (length >= 4) {
        int handled = MPSDEC_DecHdMpeg1(work, data, length, &amount, &type);
        int step;
        *types |= type;
        step = amount;
        data += step;
        *consumed += step;
        length -= step;
        if (handled == 0)
            break;
    }
    if (*types & 0x20000) {
        MpsSystemHeader *record = &work->current;
        int index;
        if (record->audio_bound != 0)
            index = 0;
        else if (record->video_bound != 0)
            index = 1;
        else
            index = 2;
        work->saved[index] = work->current;
    }
    return 0;
}

void MPSDEC_Finish(void)
{
}

void MPSDEC_Init(void)
{
}

#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_time_math_local.h"
#include <string.h>

s32 mps_get_delimiter_type(const u8 *packet)
{
    const u8 *cursor = packet;
    u32 code;
    code = *cursor++;
    code <<= 8;
    code |= *cursor++;
    code <<= 8;
    code |= *cursor++;
    code <<= 8;
    code |= *cursor;

    switch ((s32)code) {
    case 0x1BA:
        return 0x10000;
    case 0x1BB:
        return 0x20000;
    case 0x1B9:
        return 0x80000;
    case 0x1BD:
        return 0x40000;
    case 0x1BF:
        return 0x40000;
    case 0x1BE:
        return 0x40000;
    default:
        if ((s32)code >= 0x1C0 && (s32)code <= 0x1EF) {
            return 0x40000;
        }
        return 0;
    }
}

int MPS_CheckDelim(const u8 *packet)
{
    return mps_get_delimiter_type(packet);
}

#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_time_math_local.h"
#include <string.h>

int MPS_GetPketHd(MpsContext *work, MpsPacketHeader *result)
{
    if (MPSLIB_CheckHn(work) != 0)
        return MPSLIB_SetErr(NULL, (int)0xff020203);
    *result = work->packet;
    return 0;
}

int MPS_GetLastSysHd(MpsContext *work, MpsSystemHeader *result)
{
    if (MPSLIB_CheckHn(work) != 0)
        return MPSLIB_SetErr(NULL, (int)0xff020202);
    *result = work->current;
    return 0;
}

int MPS_GetSysHd(MpsContext *work, MpsSystemHeader *result, int index)
{
    if (MPSLIB_CheckHn(work) != 0)
        return MPSLIB_SetErr(NULL, (int)0xff020202);
    /* Original accepts the caller's index without a range check. */
    *result = work->saved[index];
    return 0;
}

int MPS_GetPackHd(MpsContext *work, MpsPackHeader *result)
{
    if (MPSLIB_CheckHn(work) != 0)
        return MPSLIB_SetErr(NULL, (int)0xff020201);
    *result = work->pack;
    return 0;
}

void MPSGET_Finish(void)
{
}

void MPSGET_Init(void)
{
}
