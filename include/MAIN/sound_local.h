#ifndef MAIN_SOUND_LOCAL_H
#define MAIN_SOUND_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/ai.h>
#include <Dolphin/ar.h>
#include <Dolphin/OS/OSRtc.h>
#include <stl/stddef.h>

struct SoundState;
extern struct SoundState *soundWork;
extern u32 soundAramBlockLengths[2];

/* Use the maintained settings record and actual SDK/provider interfaces. */
typedef char sound_settings_extent[sizeof(Sa2GameState) == 0xF0 ? 1 : -1];
typedef char sound_mode_offset[offsetof(Sa2GameState, languageAndSystemBytes[0]) == 0x10 ? 1 : -1];
typedef char sound_disabled_offset[offsetof(Sa2GameState, languageAndSystemBytes[9]) == 0x19 ? 1 : -1];
typedef char sound_aram_stack_extent[sizeof(soundAramBlockLengths) == 8 ? 1 : -1];

/* AX headers export a variable named task, conflicting with the game task
 * typedef. These are the exact public SDK function declarations consumed here. */
void AXInit(void);
void AXQuit(void);
void AXRegisterCallback(void (*callback)());
void MIXInit(void);
void MIXQuit(void);
void MIXSetSoundMode(u32 mode);

void BGM_Volume(s32 volume);
void ResumeStageMusic(void);
void ResumeStagePauseMusic(void);
void PauseMusicPlayback(void);
void PauseActiveMusicPlayback(void);
void ShutdownBgm(void);
s32 InitializeBgmSubsystem(void);
void GCAXAudioFrameCallback(void);
int GCAXShutdown(void);
int GCAXClearOutputRouting(void);
int GCAXUpdateVoicesWithMode(s32 mode);
int GCAXUpdateVoices(void);
s32 GCAXSetMasterLevel(s8 value);
int GCAXSetOutputMode(int mode);
int GCAXInitDefaultEngine(s32 wrk_ptr, s32 mem_blk_handle_max, s32 second_host_cmd_max);

void SE_Stop_All(void);
void SoundResumeVoices(void);
void SoundPauseVoices(void);
void InitializeSoundState(void);
void SoundGetVoiceBankChannel(s16 index, u8 *bank, u8 *channel);
void SoundApplySavedOutputMode(void);
void SoundToggleOutputMode(void);
void SoundResetEffects(void);
void SoundResumeAfterDiscError(void);
void SoundResumeGame(void);
void SoundPauseForDiscError(void);
void SoundPauseGame(void);
s32 SoundResetMixChannels(void);
void ShutdownAudioHardware(void);
void ReleaseSoundState(void);
void StartSoundRuntime(void);
void InitializeAudioHardware(void);
#endif
