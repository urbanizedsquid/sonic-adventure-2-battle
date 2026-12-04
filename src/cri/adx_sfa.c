#include "assets/main/adx_sfa.inc"

#include "MAIN/cri_audio_decode_local.h"

const char criSfaVersionString[] = {
ASSET_criSfaVersionString
};
const char *const volatile sfaLibraryVersionText = criSfaVersionString;

void SFA_Finish(void)
{
    --sfaInitCount;
}

void SFA_Init(void)
{
    (void)sfaLibraryVersionText;
    ++sfaInitCount;
}

s32 sfaInitCount;
