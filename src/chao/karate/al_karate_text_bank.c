#include <sa2b_types.h>
#include <samt/shinobi/sg_maloc.h>

extern u8 *ChaostgkarateAlKarateCompetitorSetupBytePointer;
s32 GetResourceFileSize(const char *);
s32 ReadResourceFileSize(const char *, void *);
void *MAlloc(u32);

// Read the opponent name bank into a buffer sized to a multiple of 32 bytes.
/* The file starts with signed 32-bit offsets to nul-terminated text. */
void *AL_KarateLoadNameBank(const char *filename)
{
    s32 size = GetResourceFileSize(filename);
    unsigned char *buffer;

    if (size <= 0)
        return 0;
    buffer = MAlloc((size + 31) & ~31);
    if (ReadResourceFileSize(filename, buffer) <= 0) {
        syFree(buffer);
        return 0;
    }
    ChaostgkarateAlKarateCompetitorSetupBytePointer = buffer;
    return buffer;
}

// DEV: The scene release calls this routine for its text-bank cleanup and discards the result.
s32 AL_KarateFreeNameBank(void)
{
    if (ChaostgkarateAlKarateCompetitorSetupBytePointer != NULL) {
        syFree(ChaostgkarateAlKarateCompetitorSetupBytePointer);
        ChaostgkarateAlKarateCompetitorSetupBytePointer = NULL;
    }
}
// Look up a name by offset and return its length including the terminator.
unsigned char *AL_KarateGetBankName(signed char index, signed char *length)
{
    int *offset;
    unsigned char *text;
    signed char count;
    unsigned char *cursor;

    if (ChaostgkarateAlKarateCompetitorSetupBytePointer == (void *)0)
        return 0;
    offset = (int *)ChaostgkarateAlKarateCompetitorSetupBytePointer + index;
    text = ChaostgkarateAlKarateCompetitorSetupBytePointer + *offset;
    cursor = text;
    count = 0;
    while (*cursor) {
        count++;
        cursor++;
    }
    count++;
    *length = count;
    return text;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

void AL_KarateRepeatedSoundExecutor(task *);
void AL_KarateRepeatedSoundDestroy(task *);

// Play the sound at each timer expiry and free the task after its last repetition.
void AL_KarateRepeatedSoundExecutor(task *tp)
{
    taskwk *twp = tp->twp;

    if (sa2GameState.timeStopMask == 0) {
        if (--twp->wtimer == 0) {
            SE_Call(twp->ang.x, 0, 0, 0);
            twp->btimer--;
            if (twp->btimer == 0)
                FreeTask(tp);
            else
                twp->wtimer = twp->ang.y;
        }
    }
}

void AL_KarateRepeatedSoundDestroy(task *tp)
{
}

task *AL_KaratePlayRepeatedSound(task *parent, short sound, unsigned char count, int interval)
{
    task *tp;
    taskwk *twp;

    if (count <= 1) {
        SE_Call(sound, 0, 0, 0);
        return 0;
    }
    if (parent == (void *)0)
        return 0;
    tp = CreateChildTask(2, AL_KarateRepeatedSoundExecutor, parent);
    if (tp == (void *)0)
        return 0;
    tp->dest = AL_KarateRepeatedSoundDestroy;
    twp = tp->twp;
    twp->ang.x = sound;
    twp->btimer = count;
    twp->ang.y = interval;
    SE_Call(twp->ang.x, 0, 0, 0);
    twp->btimer--;
    twp->wtimer = interval;
    return tp;
}
