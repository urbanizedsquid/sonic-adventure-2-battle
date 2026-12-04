#include "PowerPC_EABI_Support/MSL_C/MSL_Common/ansi_files.h"
#include <stddef.h>

/** Leave the byte buffer and length unchanged. The non-raw output hook is a no-op on this platform. */
void __convert_from_newlines(char *p, size_t *n)
{
}

void __convert_to_newlines(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Reset the buffer at the current file position and account for its alignment.
 */
void __prep_buffer(FILE *file)
{
    file->mBufferPtr = file->mBuffer;
    file->mBufferLength = file->mBufferSize;
    file->mBufferLength = file->mBufferLength - (file->mPosition & file->mBufferAlignment);
    file->mBufferPosition = file->mPosition;
    return;
}

void __load_buffer(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Write the buffered bytes, advance the file position, and reset the buffer on success.
 */
int __flush_buffer(FILE *file, size_t *length)
{
    size_t bufferLen;
    int writeCode;

    bufferLen = file->mBufferPtr - file->mBuffer;
    if (bufferLen) {
        file->mBufferLength = bufferLen;

        if (!file->mMode.raw_write) {
            __convert_from_newlines(file->mBuffer, &file->mBufferLength);
        }

        writeCode = file->writeFunc(file->mHandle, file->mBuffer, &file->mBufferLength, file->ref_con);
        if (length) {
            *length = file->mBufferLength;
        }
        if (writeCode) {
            return writeCode;
        }
        file->mPosition += file->mBufferLength;
    }

    __prep_buffer(file);
    return 0;
}

void setvbuf(void)
{
    TRAP_UNIMPLEMENTED;
}

void setbuf(void)
{
    TRAP_UNIMPLEMENTED;
}
