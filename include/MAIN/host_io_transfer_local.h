#ifndef MAIN_HOST_IO_TRANSFER_LOCAL_H
#define MAIN_HOST_IO_TRANSFER_LOCAL_H
#include <MAIN/subprogram_local.h>
#include <Dolphin/hio.h>
#include <Dolphin/OS/OSCache.h>

/* Actual host addresses; these are not GameCube memory pointers. */
enum {
    HIO_FILE_MESSAGE_ADDRESS = 0x0F00,
    HIO_FILE_NAME_ADDRESS = 0x0F40,
    HIO_FILE_HANDSHAKE_ADDRESS = 0x0F80,
    HIO_FILE_CONNECTION_ADDRESS = 0x0FA0,
    HIO_FILE_DATA_ADDRESS = 0x12000,
    HIO_FILE_CONTROL_BYTES = 0x20,
    HIO_FILE_WORK_OFFSET = 0x20
};
/* Six transported words. Only the observed fields receive semantic names. */
typedef struct HIOFileMessage {
    u32 operation;
    u32 byte_offset;
    s32 chunk_bytes;
    s32 total_bytes;
    u32 status_flags;
    u32 reservedRequestWord;
} HIOFileMessage;
size_assert(HIOFileMessage,0x18);
static_assert(offsetof(HIOFileMessage,chunk_bytes)==8);
static_assert(offsetof(HIOFileMessage,total_bytes)==12);
static_assert(offsetof(HIOFileMessage,status_flags)==16);
/* Recovered 0x1E020-byte Native staging storage; no storage is allocated here.
 * HIO/cache/copy calls use base+32 and retain unchecked host-reported lengths. */
extern u8 hostIoTransferBuffer[0x1E020];
/* This consumer reads only the first word of the recovered eight-byte SBSS owner. */
extern s32 hostIoTransferEnabled;
#endif
