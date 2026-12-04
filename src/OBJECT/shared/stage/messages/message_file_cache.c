#include <sa2b_types.h>
#include <samt/shinobi/sg_maloc.h>

extern char **hintBoxMessages;
extern s32 hintBoxMessageCount;
void *OpenStageDenseFile(const char *, s32 *);
// Free the cached messages and reset the count to its empty value.
void FreeCachedStageMessageFile(void)
{
    if (hintBoxMessages) {
        syFree(hintBoxMessages);
        hintBoxMessages = 0;
        hintBoxMessageCount = -1;
    }
}
// Load a message file into an empty cache and return the number of messages.
s32 LoadCachedStageMessageFile(const char *input)
{
    if (hintBoxMessages) {
        return -1;
    }
    hintBoxMessages = OpenStageDenseFile(input, &hintBoxMessageCount);
    if (hintBoxMessages) {
        return hintBoxMessageCount;
    }
    return -1;
}
