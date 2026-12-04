#include <MAIN/host_io_transfer_local.h>

/* Original host protocol: every hardware operation retries until success. */

BOOL ReadHostIoFile(const char *filename, void *destination, s32 *transferred_bytes)
{
    HIOFileMessage request;
    HIOFileMessage response;
    s32 connection;
    s32 connection_word;
    s32 command_word;
    s32 clear_word;
    s32 reply_word;
    s32 data_word;
    u32 name_bytes;
    s32 transfer_bytes;
    s32 total_bytes;
    s32 chunk_bytes;
    s32 received_bytes;
    u8 *work;
    u8 *output;

    /* Preserve the actual exported base; each transfer starts one line later. */
    work = hostIoTransferBuffer;
    output = destination;

    if (hostIoTransferEnabled == 0) {
        connection = 0;
    } else {
        DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        while (!HIORead(HIO_FILE_CONNECTION_ADDRESS,
                        work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
        }
        DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        memcpy(&connection_word, work + HIO_FILE_WORK_OFFSET, sizeof(connection_word));
        connection = connection_word;
    }
    if (connection == 0) {
        goto transfer_error;
    }

    received_bytes = 0;
    do {
        request.operation = 3;
        request.byte_offset = received_bytes;
        request.chunk_bytes = 0;
        request.total_bytes = 0;
        request.status_flags = 0;
        request.reservedRequestWord = 0;

        do {
            DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            while (!HIORead(HIO_FILE_HANDSHAKE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
            }
            DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            memcpy(&command_word, work + HIO_FILE_WORK_OFFSET, sizeof(command_word));
        } while (command_word == 0);

        clear_word = 0;
        memcpy(work + HIO_FILE_WORK_OFFSET, &clear_word, sizeof(clear_word));
        DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        while (!HIOWrite(HIO_FILE_HANDSHAKE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
        }

        if (filename != NULL) {
            name_bytes = strlen(filename) + 1;
            transfer_bytes = (name_bytes & ~31UL) + ((name_bytes & 31) ? 32 : 0);
            memcpy(work + HIO_FILE_WORK_OFFSET, filename, name_bytes);
            DCFlushRange(work + HIO_FILE_WORK_OFFSET, transfer_bytes);
            while (!HIOWrite(HIO_FILE_NAME_ADDRESS, work + HIO_FILE_WORK_OFFSET, transfer_bytes)) {
            }
        }

        /* The original copies 24 message bytes but sends a full 32-byte
         * cache line. The remaining eight bytes are left unchanged.
         */
        memcpy(work + HIO_FILE_WORK_OFFSET, &request, sizeof(request));
        DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        while (!HIOWrite(HIO_FILE_MESSAGE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
        }
        while (!HIOWriteMailbox(0x100)) {
        }

        do {
            DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            while (!HIORead(HIO_FILE_HANDSHAKE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
            }
            DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            memcpy(&reply_word, work + HIO_FILE_WORK_OFFSET, sizeof(reply_word));
        } while (reply_word == 0);

        DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        while (!HIORead(HIO_FILE_MESSAGE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
        }
        DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
        memcpy(&response, work + HIO_FILE_WORK_OFFSET, sizeof(response));

        total_bytes = response.total_bytes;
        chunk_bytes = response.chunk_bytes;
        if (total_bytes < 0 || (response.status_flags & 2) != 0 || chunk_bytes < 0) {
            goto transfer_error;
        }

        do {
            DCFlushRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            while (!HIORead(HIO_FILE_HANDSHAKE_ADDRESS, work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES)) {
            }
            DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, HIO_FILE_CONTROL_BYTES);
            memcpy(&data_word, work + HIO_FILE_WORK_OFFSET, sizeof(data_word));
        } while (data_word == 0);

        transfer_bytes = (chunk_bytes & ~31UL) + ((chunk_bytes & 31) ? 32 : 0);
        DCFlushRange(work + HIO_FILE_WORK_OFFSET, transfer_bytes);
        while (!HIORead(HIO_FILE_DATA_ADDRESS, work + HIO_FILE_WORK_OFFSET, transfer_bytes)) {
        }
        DCInvalidateRange(work + HIO_FILE_WORK_OFFSET, transfer_bytes);
        memcpy(output + received_bytes, work + HIO_FILE_WORK_OFFSET, chunk_bytes);
        received_bytes += chunk_bytes;
    } while (received_bytes != total_bytes);

    *transferred_bytes = received_bytes;
    return TRUE;

transfer_error:
    *transferred_bytes = -1;
    return FALSE;
}

s32 hostIoTransferEnabled;

u8 hostIoTransferBuffer[0x1E020];
