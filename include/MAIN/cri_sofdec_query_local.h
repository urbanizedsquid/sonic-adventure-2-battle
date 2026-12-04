#ifndef MAIN_CRI_SOFDEC_QUERY_LOCAL_H
#define MAIN_CRI_SOFDEC_QUERY_LOCAL_H

#include "MAIN/cri_sofdec_control_local.h"

/* Consumed words within the existing context; surrounding storage stays opaque. */
typedef struct SofdecDecoderStatus { int value; } SofdecDecoderStatus;
typedef struct SofdecVideoFlags {
    int state;
    int mode;
} SofdecVideoFlags;
size_assert(SofdecDecoderStatus, 4);
size_assert(SofdecVideoFlags, 8);
static_assert(offsetof(SofdecDecoderStatus, value) == 0);
static_assert(offsetof(SofdecVideoFlags, state) == 0);
static_assert(offsetof(SofdecVideoFlags, mode) == 4);
static_assert(sizeof(SofdecContext) >= 0x31F4 + sizeof(SofdecDecoderStatus));
static_assert(sizeof(SofdecContext) >= 0x3824 + sizeof(SofdecVideoFlags));
#define SOFDEC_DECODER_STATUS(p) ((SofdecDecoderStatus *)((u8 *)(p) + 0x31F4))
#define SOFDEC_VIDEO_FLAGS(p) ((SofdecVideoFlags *)((u8 *)(p) + 0x3824))

struct SofdecDecodeChannel;
struct SofdecDecodeChannel *SFMPVF_AllocFrm(void *owner);
int SFMEM_ExecServer(void *owner);
void SFMPVF_RefStbyFrm(int *state);
void SFMPVF_StbyFrm(int *state);
void SFMPVF_FreeFrm(int *state);
void SFMPVF_SetGopStat(void *owner, int mode);
int SFMPVF_IsTermDec(void *owner);
void SFMPVF_TermDec(void *owner);

#endif
