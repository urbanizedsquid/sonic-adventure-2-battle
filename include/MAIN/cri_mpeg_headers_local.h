#ifndef MAIN_CRI_MPEG_HEADERS_LOCAL_H
#define MAIN_CRI_MPEG_HEADERS_LOCAL_H
#include <types.h>
#include <stl/stddef.h>
#include <stl/string.h>

/* Reader record and SFH pool share the canonical MovieReader tag. */
#include "MAIN/cri_sofdec_header_local.h"

/* Audio and video share a 64-byte stream record at header+0x180. The two
 * unions describe real overlapping format fields, not extra storage. */
typedef struct MovieStreamRecord {
    u8 sourceNameAndTimestamp[0x18];
    u8 streamId;
    u8 aspectOrFormat;
    union {
        u16 bitrate;
        struct {
            u8 channels;
            u8 layer;
        } audio;
    } info1A;
    union {
        u32 sampleRate;
        struct {
            u8 dimensions[3];
            u8 rate;
        } video;
    } info1C;
    u8 extension;
    u8 profile;
    u8 level;
    u8 flags;
    u8 format;
    u8 width_extension;
    u8 height_extension;
    u8 unaccessed27[0x19];
} MovieStreamRecord;

typedef struct MovieContentInfo {
    u8 element_count;
    u8 audio_element_count;
    u8 video_element_count;
    u8 private_element_count;
    s32 content_format;
    s32 max_audio_play_length;
    s32 max_video_play_length;
    s32 maximum_frame_count;
} MovieContentInfo;
typedef struct MovieFileInfo {
    s32 header_size;
    u8 pack_type;
    u8 unaccessed05[3];
    s16 packet_size_length;
    u8 unaccessed0a[2];
    s32 pack_size;
} MovieFileInfo;

/* Complete fixed SFH header: the stream search visits 26 records up to0x800. */
typedef struct MovieHeader {
    u8 packAndPrivateStreamHeader[0x20];
    char signature[24];
    u8 toolVersionAndFileStamp[0x28];
    char versionText[32];
    MovieFileInfo file;
    u8 unaccessed90[0x20];
    MovieContentInfo content;
    u8 unaccessedC4[0xBC];
    MovieStreamRecord streams[26];
} MovieHeader;

extern const char sofdecStreamSignature[25];
extern const char criMpegVersionPrefix[5];

s32 SofdecClassifyMpegStreamID(s32 streamID);
int SofdecGetMpegFrameRate(int rate_index);
s32 SFH_AnlyFtrGopM(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrGopN(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrExpand(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrShcFixFlg(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrFixFlg(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrPicType(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyFtrColType(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemPicRate(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemPicSz(MovieReader *c,u8 id,s32 *width,s32 *height);
s32 SFH_AnlyElemBitRate(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemCodecVid(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemSmpHz(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemChNum(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemLayer(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyElemCodecAud(MovieReader *c,u8 id,s32 *out);
s32 SFH_AnlyMaxFrmNum(MovieReader *c,s32 *out);
s32 SFH_AnlyMaxPlyLenVid(MovieReader *c,s32 *out);
s32 SFH_AnlyMaxPlyLenAud(MovieReader *c,s32 *out);
s32 SFH_AnlyContentFormat(MovieReader *c,s32 *out);
s32 SFH_AnlyNumElemPrv(MovieReader *c,s32 *out);
s32 SFH_AnlyNumElemVid(MovieReader *c,s32 *out);
s32 SFH_AnlyNumElemAud(MovieReader *c,s32 *out);
s32 SFH_AnlyNumElemTot(MovieReader *c,s32 *out);
char *SofdecParseDecimalField(char *text, s32 *number);
s32 SFH_AnlyPackSiz(MovieReader *c,s32 *out);
s32 SFH_AnlyPketSizLen(MovieReader *c,s32 *out);
s32 SFH_AnlyPackType(MovieReader *c,s32 *out);
s32 SFH_AnlyHdrSiz(MovieReader *c,s32 *out);
s32 SFH_AnlyHdrToolVer(MovieReader *reader, s32 *major, s32 *minor);
MovieStreamRecord *SofdecFindMovieStream(void *header, s32 streamId);
s32 SFH_IsEffFtrInf(MovieReader *reader, u8 streamId, s32 *extended);
s32 SFH_IsExistStmId(MovieReader *reader, u8 streamId, s32 *present);
s32 SFH_IsSfdHeader(MovieReader *reader, s32 *valid);

#define MPEG_ASSERT(name, test) typedef char mpeg_##name[(test) ? 1 : -1]
MPEG_ASSERT(reader_size, sizeof(MovieReader) == 0x10);
MPEG_ASSERT(reader_header, offsetof(MovieReader, header) == 4);
MPEG_ASSERT(reader_size_word, offsetof(MovieReader, size) == 8);
MPEG_ASSERT(reader_version, offsetof(MovieReader, version) == 0xC);
MPEG_ASSERT(stream_size, sizeof(MovieStreamRecord) == 0x40);
MPEG_ASSERT(stream_id, offsetof(MovieStreamRecord, streamId) == 0x18);
MPEG_ASSERT(stream_kind, offsetof(MovieStreamRecord, aspectOrFormat) == 0x19);
MPEG_ASSERT(stream_format_word, offsetof(MovieStreamRecord, info1A) == 0x1A);
MPEG_ASSERT(stream_data_word, offsetof(MovieStreamRecord, info1C) == 0x1C);
MPEG_ASSERT(stream_extension, offsetof(MovieStreamRecord, extension) == 0x20);
MPEG_ASSERT(stream_profile, offsetof(MovieStreamRecord, profile) == 0x21);
MPEG_ASSERT(stream_level, offsetof(MovieStreamRecord, level) == 0x22);
MPEG_ASSERT(stream_flags, offsetof(MovieStreamRecord, flags) == 0x23);
MPEG_ASSERT(stream_format, offsetof(MovieStreamRecord, format) == 0x24);
MPEG_ASSERT(stream_width, offsetof(MovieStreamRecord, width_extension) == 0x25);
MPEG_ASSERT(stream_height, offsetof(MovieStreamRecord, height_extension) == 0x26);
MPEG_ASSERT(content_size, sizeof(MovieContentInfo) == 0x14);
MPEG_ASSERT(content_word4, offsetof(MovieContentInfo, content_format) == 4);
MPEG_ASSERT(content_word8, offsetof(MovieContentInfo, max_audio_play_length) == 8);
MPEG_ASSERT(content_wordC, offsetof(MovieContentInfo, max_video_play_length) == 0xC);
MPEG_ASSERT(content_word10, offsetof(MovieContentInfo, maximum_frame_count) == 0x10);
MPEG_ASSERT(file_size, sizeof(MovieFileInfo) == 0x10);
MPEG_ASSERT(file_byte4, offsetof(MovieFileInfo, pack_type) == 4);
MPEG_ASSERT(file_half8, offsetof(MovieFileInfo, packet_size_length) == 8);
MPEG_ASSERT(file_wordC, offsetof(MovieFileInfo, pack_size) == 0xC);
MPEG_ASSERT(header_size, sizeof(MovieHeader) == 0x800);
MPEG_ASSERT(header_signature, offsetof(MovieHeader, signature) == 0x20);
MPEG_ASSERT(header_version, offsetof(MovieHeader, versionText) == 0x60);
MPEG_ASSERT(header_file, offsetof(MovieHeader, file) == 0x80);
MPEG_ASSERT(header_content, offsetof(MovieHeader, content) == 0xB0);
MPEG_ASSERT(header_streams, offsetof(MovieHeader, streams) == 0x180);
MPEG_ASSERT(audio_channels, offsetof(MovieStreamRecord, info1A.audio.channels) == 0x1A);
MPEG_ASSERT(audio_layer, offsetof(MovieStreamRecord, info1A.audio.layer) == 0x1B);
MPEG_ASSERT(audio_rate, offsetof(MovieStreamRecord, info1C.sampleRate) == 0x1C);
MPEG_ASSERT(video_dimensions, offsetof(MovieStreamRecord, info1C.video.dimensions) == 0x1C);
MPEG_ASSERT(video_rate, offsetof(MovieStreamRecord, info1C.video.rate) == 0x1F);
#undef MPEG_ASSERT
#endif
