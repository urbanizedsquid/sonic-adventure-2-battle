#include <MAIN/cri_stream_queue_local.h>

void CriUnifiedStreamFinish(void)
{
    --criUnifiedStreamRefCount;
    if (criUnifiedStreamRefCount == 0)
        memset(criUnifiedStreamPool, 0, sizeof(criUnifiedStreamPool));
}

void CriUnifiedStreamInit(void)
{
    if (criUnifiedStreamRefCount == 0)
        memset(criUnifiedStreamPool, 0, sizeof(criUnifiedStreamPool));
    ++criUnifiedStreamRefCount;
}

s32 criUnifiedStreamRefCount;

SJUNI_OBJ criUnifiedStreamPool[64];

#include <MAIN/cri_stream_queue_local.h>

void SJ_SplitChunk(BufferChunk *input, s32 size, BufferChunk *first, BufferChunk *rest)
{
    *first = *input;
    rest->size = first->size;
    if (first->size > size)
        first->size = size;
    rest->size -= first->size;
    if (rest->size == 0)
        rest->data = 0;
    else
        rest->data = first->data + first->size;
}
