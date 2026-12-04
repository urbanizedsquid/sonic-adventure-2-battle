/** Sofdec container metadata describes the multiplex and its individual audio and video tracks. */

#include "assets/main/sfh_main.inc"

#include <MAIN/cri_sfd_timing_local.h>

#include "MAIN/cri_mpeg_headers_local.h"

extern MovieReaderPool movie_reader_pool;

extern const char *sofdecMpegHeaderVersion;

const char sofdecHeaderVersionString[] = {
ASSET_sofdecHeaderVersionString
};

const char sofdecStreamSignature[] = {
ASSET_sofdecStreamSignature
};

MovieReaderPool movie_reader_pool;

const char criMpegVersionPrefix[5] = {
ASSET_criMpegVersionPrefix
};


static inline s32 active(MovieReader *c)
{
    switch (c->state)
    {
    case -1: case 0: case 1: return 0;
    default: return 1;
    }
}

static inline s32 version_supported(s32 version)
{
    return version == 107 || version >= 110;
}

static inline s32 supported(MovieReader *c)
{
    if (!active(c)) return 0;
    if (!version_supported(c->version)) return 0;
    return 1;
}

static inline MovieStreamRecord *stream(MovieReader *c, u8 id)
{
    u8 *header = c->header;
    if (!supported(c)) return 0;
    return SofdecFindMovieStream(header, id);
}

static inline s32 stream_type(s32 id)
{
    if (id >= 0xC0 && id <= 0xDF) return 0xC0;
    if (id >= 0xE0 && id <= 0xEF) return 0xE0;
    if (id == 0xBD || id == 0xBF) return 0xBD;
    return 0;
}

static inline s32 extended_video(MovieStreamRecord *s, u8 id)
{
    if (SofdecClassifyMpegStreamID(id) != 0xE0) return 0;
    if (s->extension > 1) return 0;
    if (!s->extension) return 0;
    return 1;
}

static inline s32 read_version_text(MovieReader *reader, char *output)
{
    const char *text = ((MovieHeader *)reader->header)->versionText;
    if (!active(reader)) return 0;
    memset(output, 0, 33);
    memcpy(output, text, 32);
    return 1;
}

static inline s32 parse_version_text(char *text, s32 *major, s32 *minor)
{
    char *version = strstr(text, criMpegVersionPrefix);
    if (version == NULL) return 0;
    version = SofdecParseDecimalField(version + 4, major);
    /* Original advances past the separator even when the first parse stopped at NUL. */
    SofdecParseDecimalField(version + 1, minor);
    return 1;
}

static inline s32 read_version(MovieReader *reader, s32 *major, s32 *minor)
{
    s32 copied;
    s32 parsed;
    char text[33];

    copied = read_version_text(reader, text);
    if (!copied) return 0;
    parsed = parse_version_text(text, major, minor);
    if (!parsed) return 0;
    return 1;
}

static inline s32 extended_audio(MovieStreamRecord *record, u8 id)
{
    if (SofdecClassifyMpegStreamID(id) != 0xC0) return 0;
    if (record->extension > 1) return 0;
    if (!record->extension) return 0;
    return 1;
}

s32 SofdecClassifyMpegStreamID(s32 streamID)
{
    if (streamID >= 0xC0 && streamID <= 0xDF)
        return 0xC0;
    if (streamID >= 0xE0 && streamID <= 0xEF)
        return 0xE0;
    if (streamID == 0xBD || streamID == 0xBF)
        return 0xBD;
    return 0;
}

int SofdecGetMpegFrameRate(int rate_index)
{
    switch (rate_index) {
    case 1: return 23976;
    case 2: return 24000;
    case 3: return 25000;
    case 4: return 29970;
    case 5: return 30000;
    case 6: return 50000;
    case 7: return 59940;
    case 8: return 60000;
    default: return 0;
    }
}

s32 SFH_AnlyFtrGopM(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->height_extension;
    if (*out > 63) *out = -1;
    return 1;
}

s32 SFH_AnlyFtrGopN(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->width_extension;
    if (*out > 63) *out = -1;
    return 1;
}

s32 SFH_AnlyFtrExpand(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->format;
    return 1;
}

s32 SFH_AnlyFtrShcFixFlg(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->flags >> 4 & 1;
    return 1;
}

s32 SFH_AnlyFtrFixFlg(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->flags & 1;
    return 1;
}

s32 SFH_AnlyFtrPicType(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->level;
    return 1;
}

s32 SFH_AnlyFtrColType(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (!extended_video(v, id)) return 0;
    *out = v->profile;
    return 1;
}

s32 SFH_AnlyElemPicRate(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (stream_type(id) != 0xE0) return 0;
    {
        int (*rateForIndex)(int) = SofdecGetMpegFrameRate;
        *out = rateForIndex(v->info1C.video.rate);
    }
    return 1;
}

s32 SFH_AnlyElemPicSz(MovieReader *c, u8 id, s32 *width, s32 *height)
{
    MovieStreamRecord *v = stream(c, id);
    u8 *d;
    if (!v) return 0;
    if (stream_type(id) != 0xE0) return 0;
    d = v->info1C.video.dimensions;
    *width = d[0];
    *width = (*width << 4) | ((d[1] >> 4) & 15);
    *width &= 0xFFF;
    *height = d[1];
    *height = (*height << 8) | d[2];
    *height &= 0xFFF;
    return 1;
}

s32 SFH_AnlyElemBitRate(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (stream_type(id) != 0xE0) return 0;
    *out = v->info1A.bitrate * 400;
    return 1;
}

s32 SFH_AnlyElemCodecVid(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *v = stream(c, id);
    if (!v) return 0;
    if (stream_type(id) != 0xE0) return 0;
    *out = v->aspectOrFormat;
    return 1;
}

s32 SFH_AnlyElemSmpHz(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *a = stream(c, id);
    if (!a) return 0;
    if (stream_type(id) != 0xC0) return 0;
    *out = a->info1C.sampleRate;
    return 1;
}

s32 SFH_AnlyElemChNum(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *a = stream(c, id);
    if (!a) return 0;
    if (stream_type(id) != 0xC0) return 0;
    *out = a->info1A.audio.layer;
    return 1;
}

s32 SFH_AnlyElemLayer(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *a = stream(c, id);
    if (!a) return 0;
    if (stream_type(id) != 0xC0) return 0;
    if (a->aspectOrFormat != 1) return 0;
    *out = a->info1A.audio.channels;
    return 1;
}

s32 SFH_AnlyElemCodecAud(MovieReader *c, u8 id, s32 *out)
{
    MovieStreamRecord *a = stream(c, id);
    if (!a) return 0;
    if (stream_type(id) != 0xC0) return 0;
    *out = a->aspectOrFormat;
    return 1;
}

s32 SFH_AnlyMaxFrmNum(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->maximum_frame_count;
    return 1;
}

s32 SFH_AnlyMaxPlyLenVid(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->max_video_play_length;
    return 1;
}

s32 SFH_AnlyMaxPlyLenAud(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->max_audio_play_length;
    return 1;
}

s32 SFH_AnlyContentFormat(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    if (c->version < 110) return 0;
    *out = h->content_format;
    return 1;
}

s32 SFH_AnlyNumElemPrv(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->private_element_count;
    return 1;
}

s32 SFH_AnlyNumElemVid(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->video_element_count;
    return 1;
}

s32 SFH_AnlyNumElemAud(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->audio_element_count;
    return 1;
}

s32 SFH_AnlyNumElemTot(MovieReader *c, s32 *out)
{
    MovieContentInfo *h = (MovieContentInfo *)(c->header + 0xB0);
    if (!supported(c)) return 0;
    *out = h->element_count;
    return 1;
}

char *SofdecParseDecimalField(char *text, s32 *number)
{
    s32 character;
    u32 value = 0;
    for (;;) {
        s32 isDigit;
        character = (s8)*text;
        if (character == '.' || character == ' ' || character == 0) break;
        isDigit = (character >= '0' && character <= '9');
        if (isDigit == 0) break;
        value = value * 10UL + (u32)(character - '0');
        ++text;
    }
    *number = (s32)value;
    return text;
}

s32 SFH_AnlyPackSiz(MovieReader *c, s32 *out)
{
    MovieFileInfo *h = (MovieFileInfo *)(c->header + 0x80);
    if (!supported(c)) return 0;
    *out = h->pack_size;
    return 1;
}

s32 SFH_AnlyPketSizLen(MovieReader *c, s32 *out)
{
    MovieFileInfo *h = (MovieFileInfo *)(c->header + 0x80);
    if (!supported(c)) return 0;
    *out = h->packet_size_length;
    return 1;
}

s32 SFH_AnlyPackType(MovieReader *c, s32 *out)
{
    MovieFileInfo *h = (MovieFileInfo *)(c->header + 0x80);
    if (!supported(c)) return 0;
    *out = h->pack_type;
    return 1;
}

s32 SFH_AnlyHdrSiz(MovieReader *c, s32 *out)
{
    MovieFileInfo *h = (MovieFileInfo *)(c->header + 0x80);
    if (!supported(c)) return 0;
    *out = h->header_size;
    return 1;
}

s32 SFH_AnlyHdrToolVer(MovieReader *reader, s32 *major, s32 *minor)
{
    return read_version(reader, major, minor);
}

MovieStreamRecord *SofdecFindMovieStream(void *header, s32 streamId)
{
    MovieStreamRecord *record;
    MovieHeader *movie = header;
    s32 index;
    int id;
    MovieStreamRecord *found;

    found = NULL;
    for (index = 0; index < 26; ++index) {
        id = movie->streams[index].streamId;
        record = &movie->streams[index];
        if (id == streamId) {
            found = record;
            break;
        }
    }
    return found;
}

s32 SFH_IsEffFtrInf(MovieReader *reader, u8 streamId, s32 *extended)
{
    if (reader->version < 110) return 0;
    switch (stream_type(streamId)) {
    case 0xC0: {
        MovieStreamRecord *record;
        s32 value;
        record = stream(reader, streamId);
        if (!record) return 0;
        value = extended_audio(record, streamId);
        *extended = value;
        break;
    }
    case 0xE0: {
        MovieStreamRecord *record;
        s32 value;
        record = stream(reader, streamId);
        if (!record) return 0;
        value = extended_video(record, streamId);
        *extended = value;
        break;
    }
    default:
        return 0;
    }
    return 1;
}

static inline MovieStreamRecord *FindHeaderStream(MovieHeader *movie, s32 streamId)
{
    MovieStreamRecord *record;
    s32 index;
    int id;
    MovieStreamRecord *found;

    found = NULL;
    for (index = 0; index < 26; ++index) {
        id = movie->streams[index].streamId;
        record = &movie->streams[index];
        if (id == streamId) {
            found = record;
            break;
        }
    }
    return found;
}

s32 SFH_IsExistStmId(MovieReader *reader, u8 streamId, s32 *present)
{
    MovieHeader *movie;
    MovieStreamRecord *found;

    *present = 0;
    movie = (MovieHeader *)reader->header;
    if (!supported(reader)) return 0;
    found = FindHeaderStream(movie, streamId);
    if (found != NULL) *present = 1;
    else *present = 0;
    return 1;
}

static inline s32 ReaderIsEmpty(const MovieReader *reader)
{
    if (reader->state == 0) return 1;
    return 0;
}

/** Validate the Sofdec signature and cache the muxer version before exposing the stream metadata. */
s32 SFH_IsSfdHeader(MovieReader *reader, s32 *valid)
{
    s32 major;
    s32 minor;
    s32 comparison;
    u32 size;
    const MovieHeader *header;
    const char *signature;
    s32 empty;
    *valid = 0;
    header = (const MovieHeader *)reader->header;
    signature = header->signature;
    empty = ReaderIsEmpty(reader);
    if (empty == 1) return 0;
    size = reader->size;
    if (size < sizeof(*header)) {
        reader->state = -1;
        return 0;
    }
    comparison = memcmp(signature, sofdecStreamSignature, sizeof(header->signature));
    if (comparison != 0) {
        reader->state = -1;
        return 0;
    }
    reader->state = 2;
    if (!read_version(reader, &major, &minor)) return 0;
    reader->version = (s32)((u32)minor + (u32)major * 100U);
    *valid = 1;
    return 1;
}

void SFH_Destroy(MovieReader *reader)
{
    reader->state = 0;
    reader->header = NULL;
    reader->size = 0;
    reader->version = 0;
    --movie_reader_pool.used;
}

MovieReader *SFH_Create(void *header, u32 size)
{
    s32 *used = &movie_reader_pool.used;
    s32 capacity = movie_reader_pool.capacity;
    s32 allocated = *used;
    MovieReader *entry = movie_reader_pool.readers;
    MovieReader *selected = NULL;
    s32 index;
    s32 available;

    if (allocated >= capacity)
        return NULL;
    /* If the pool counts are inconsistent, Original still selects the last
     * inspected entry (or dereferences NULL for a nonpositive capacity).
     * Do not add a success guard or initialize the untouched version field. */
    for (index = 0; index < capacity; ++index) {
        selected = entry;
        available = entry->state == 0 ? 1 : 0;
        if (available)
            break;
        ++entry;
    }
    selected->state = 1;
    selected->header = (u8 *)header;
    selected->size = size;
    *used = (s32)((u32)*used + 1U);
    return selected;
}

void SFH_Finish(void)
{
    /* The fourth word of the Original owner is deliberately untouched. */
    movie_reader_pool.capacity = 0;
    movie_reader_pool.used = 0;
    movie_reader_pool.readers = NULL;
}

static inline void ClearMovieReaders(MovieReader *readers, s32 capacity)
{
    s32 index;
    for (index = 0; index < capacity; ++index) {
        MovieReader *entry = &readers[index];
        entry->state = 0;
        entry->header = NULL;
        entry->size = 0;
        entry->version = 0;
    }
}

void SFH_Init(s32 capacity, MovieReader *readers)
{
    MovieReaderPool *pool = &movie_reader_pool;

    /* Publish the version first, clear caller records, then publish the pool. */
    sofdecMpegHeaderVersion = sofdecHeaderVersionString;
    ClearMovieReaders(readers, capacity);
    pool->capacity = capacity;
    pool->used = 0;
    pool->readers = readers;
}

const char *sofdecMpegHeaderVersion __attribute__((aligned(8)));
