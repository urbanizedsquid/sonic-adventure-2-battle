#ifndef MAIN_CRI_AUDIO_BACKEND_BRIDGE_LOCAL_H
#define MAIN_CRI_AUDIO_BACKEND_BRIDGE_LOCAL_H

#include "MAIN/cri_stream_control_local.h"
#include "MAIN/cri_server_callbacks.h"

/* The existing backend record is opaque here: these wrappers never access it.
 * AudioBackend is the tag shared by the recovered creation/playback callers. */
typedef struct AudioBackend AudioBackend;

s32 ADXRNA_SetStmHdInfo(AudioBackend *backend, u8 *data);
void ADXRNA_SetTotalNumSmpl(AudioBackend *backend, s32 bytes);
void ADXRNA_SetBitPerSmpl(AudioBackend *backend, s32 setting);
void ADXRNA_SetOutPan(AudioBackend *backend, s32 channel, s32 pan);
void ADXRNA_SetOutVol(AudioBackend *backend, s32 volume);
void ADXRNA_SetSfreq(AudioBackend *backend, s32 rate);
void ADXRNA_SetNumChan(AudioBackend *backend, s32 selector);
void ADXRNA_ExecServer(void);
s32 ADXRNA_GetNumRoom(AudioBackend *backend);
s32 ADXRNA_GetNumData(AudioBackend *backend);
void ADXRNA_GetPlaybackTime(AudioBackend *backend, s32 *first, s32 *second);
void ADXRNA_SetPlaySw(AudioBackend *backend, s32 state);
void ADXRNA_SetTransSw(AudioBackend *backend, s32 state);
void ADXRNA_Destroy(AudioBackend *backend);
AudioBackend *ADXRNA_Create(Buffer **destinations, s32 channels);
void ADXRNA_EntryErrFunc(CvFsErrorCallback callback, void *context);
void ADXRNA_Finish(void);
void ADXRNA_Init(void);

/* Retained Original providers. Signatures follow their actual accesses and
 * callers, including the data pointer and otherwise ignored output pointers. */
s32 AXRNA_SetStmHdInfo(AudioBackend *backend, const u8 *data);
void AXRNA_SetBitPerSmpl(AudioBackend *backend, s32 setting);
void AXRNA_SetOutPan(AudioBackend *backend, s32 channel, s32 pan);
void AXRNA_SetOutVol(AudioBackend *backend, s32 volume);
void AXRNA_SetSfreq(AudioBackend *backend, s32 rate);
void AXRNA_SetNumChan(AudioBackend *backend, s32 selector);
void AXRNA_ExecServer(void);
s32 AXRNA_GetNumRoom(AudioBackend *backend);
s32 AXRNA_GetNumData(AudioBackend *backend);
void AXRNA_GetPlaybackTime(AudioBackend *backend, s32 *first, s32 *second);
void AXRNA_SetPlaySw(AudioBackend *backend, s32 state);
void AXRNA_SetTransSw(AudioBackend *backend, s32 state);
void AXRNA_Destroy(AudioBackend *backend);
AudioBackend *AXRNA_Create(Buffer **destinations, s32 channels);
void AXRNA_EntryErrFunc(CvFsErrorCallback callback, void *context);
void AXRNA_Finish(void);
void AXRNA_Init(void);
#endif
