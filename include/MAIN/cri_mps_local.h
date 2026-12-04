#ifndef MAIN_CRI_MPS_LOCAL_H
#define MAIN_CRI_MPS_LOCAL_H
#include <samt/core.h>
#include <stl/stddef.h>

typedef void (*MpsErrorCallback)(void *context, int error);
typedef struct MpsErrorState {
    MpsErrorCallback callback;
    void *context;
    int error;
} MpsErrorState;

typedef struct MpsPacketHeader {
    u32 stream_id;
    int stream_class;
    int stream_index;
    u32 packet_length;
    int std_buffer_size_bytes;
    int presentation_timestamp;
    int decoding_timestamp;
    u32 payload_length;
} MpsPacketHeader;
typedef struct MpsSystemHeader {
    u32 header_length;
    u32 rate_bound;
    int audio_bound;
    int video_bound;
    int fixed_flag;
    int csps_flag;
    int system_audio_lock_flag;
    int system_video_lock_flag;
} MpsSystemHeader;
typedef struct MpsPackHeader {
    int leading_bits_zero;
    int clock_reference;
    u32 mux_rate;
} MpsPackHeader;

typedef struct MpsContext {
    int state; /* 1: free; allocation sets 2. */
    MpsErrorState error;
    int mode;
    MpsPackHeader pack;
    MpsSystemHeader current;
    MpsSystemHeader saved[3];
    MpsPacketHeader packet;
} MpsContext;
typedef struct MpsService {
    MpsErrorState error;
    int count;
    MpsContext slots[1]; /* Caller allocates count records after the 0x10 prefix. */
} MpsService;

size_assert(MpsErrorState, 0xC);
size_assert(MpsPacketHeader, 0x20);
size_assert(MpsSystemHeader, 0x20);
size_assert(MpsPackHeader, 0xC);
size_assert(MpsContext, 0xC0);
size_assert(MpsService, 0xD0);
#define MPS_OFFSET(type, member, value) static_assert(offsetof(type, member) == (value))
MPS_OFFSET(MpsErrorState, context, 4);
MPS_OFFSET(MpsErrorState, error, 8);
MPS_OFFSET(MpsContext, error, 4);
MPS_OFFSET(MpsContext, mode, 0x10);
MPS_OFFSET(MpsContext, pack, 0x14);
MPS_OFFSET(MpsContext, current, 0x20);
MPS_OFFSET(MpsContext, saved, 0x40);
MPS_OFFSET(MpsContext, packet, 0xA0);
MPS_OFFSET(MpsService, count, 0xC);
MPS_OFFSET(MpsService, slots, 0x10);
#undef MPS_OFFSET

/* Existing Original owners retain these data, including the unused second
 * word in lbl_803AE428's physical eight-byte symbol. */
extern const char criMpsVersionString[];
extern const char *criMpsVersion;
extern MpsContext *mpsSelectedContext;
extern MpsService *currentMpsService;

void *MEM_Copy(void *destination, const void *source, unsigned long size);
void mpsdec_DecPketHd(MpsPacketHeader *header, const u8 *packet, int *consumed, int mode);
void mpsdec_DecSysHd(MpsSystemHeader *header, const u8 *packet, int *consumed);
void mpsdec_DecPackHd(MpsPackHeader *header, const u8 *packet, int *consumed);
int MPSDEC_DecHdMpeg1(MpsContext *work, const u8 *data, int length, int *consumed, int *type);
int MPS_DecHd(MpsContext *work, const u8 *data, int length, int *consumed, int *types);
void MPSDEC_Finish(void);
void MPSDEC_Init(void);
s32 mps_get_delimiter_type(const u8 *packet);
int MPS_CheckDelim(const u8 *packet);
int MPS_GetPketHd(MpsContext *work, MpsPacketHeader *result);
int MPS_GetLastSysHd(MpsContext *work, MpsSystemHeader *result);
int MPS_GetSysHd(MpsContext *work, MpsSystemHeader *result, int index);
int MPS_GetPackHd(MpsContext *work, MpsPackHeader *result);
void MPSGET_Finish(void);
void MPSGET_Init(void);
int MPS_Destroy(MpsContext *work);
MpsContext *MPS_Create(void);
int MPSLIB_CheckHn(MpsContext *work);
int MPS_SetErrFn(MpsContext *work, MpsErrorCallback callback, void *context);
void mps_set_error(MpsErrorState *state, int error);
int MPSLIB_SetErr(MpsContext *work, int error);
void MPS_Finish(void);
int MPS_Init(int count, MpsService *memory);
#endif
