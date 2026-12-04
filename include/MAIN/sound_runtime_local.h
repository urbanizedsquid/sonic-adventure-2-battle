#ifndef MAIN_SOUND_RUNTIME_LOCAL_H
#define MAIN_SOUND_RUNTIME_LOCAL_H
#include <MAIN/sound_voice_api.h>
#include <Dolphin/OS/OSInterrupt.h>
/* The SDK C header leaves this no-argument routine unprototyped.
 * Match the actual OSInterrupt.c definition. */
BOOL OSDisableInterrupts(void);
#include <MAIN/sound_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/player_sound_banks_local.h>
#include <MAIN/stage_number_api.h>

/* GameCube keeps the tone as a signed word, unlike the PC SEENTRY. */
typedef struct GC_SEENTRY {
    s8 mbank;
    s8 index;
    s8 pri;
    s8 angle;
    s8 volcur;
    s8 vol;
    s8 volmax;
    s8 bflag;
    u16 mode;
    s16 pitch;
    s16 timer;
    u16 sctimer;
    task *idp;
    s32 tone;
    NJS_POINT3 *pPos;
    NJS_POINT3 pos;
    f32 distmax;
    f32 distcur;
} GC_SEENTRY;
typedef struct AudioBank AudioBank;
/* The Native initializer allocates exactly0x860 bytes. Unknown prefix bytes
 * are unrecovered state, not local frame padding or newly allocated storage. */
typedef struct SoundState {
    s8 fxflag;
    s8 fxlev_stop;
    s8 fxlev_game;
    s8 next_snd;
    s8 next_seq;
    s8 currentBankAlignment[3];
    s32 current;
    u8 soundBufferPrefix[4];
    GC_SEENTRY sebuf[43];
    AudioBank *handles[8];
    union {
        SoundBankSlots bank;
        const SoundBank *banks[8];
    };
} SoundState;
/* Backend command storage is the actual four-byte byte-oriented API buffer. */
typedef u8 SoundCommand[4];
typedef struct BankStatus {
    u8 bankStatusPrefix[0x14];
    s32 reserved;
    u32 flags;
} BankStatus;
typedef BankStatus SoundBankStatus;
size_assert(GC_SEENTRY,0x30);
/* Every newly consumed entry field uses the actual eight-byte SDK records. */
size_assert(SE_TBL,8);
size_assert(SE_ENTRY,8);
static_assert(offsetof(SE_TBL,bank)==0);
static_assert(offsetof(SE_TBL,list)==1);
static_assert(offsetof(SE_TBL,pri)==2);
static_assert(offsetof(SE_TBL,attr)==3);
static_assert(offsetof(SE_TBL,timer)==4);
static_assert(offsetof(SE_TBL,range)==6);
static_assert(offsetof(SE_ENTRY,se_tbl)==4);
static_assert(offsetof(GC_SEENTRY,angle)==3);
static_assert(offsetof(GC_SEENTRY,volcur)==4);
static_assert(offsetof(GC_SEENTRY,vol)==5);
static_assert(offsetof(GC_SEENTRY,volmax)==6);
static_assert(offsetof(GC_SEENTRY,bflag)==7);
static_assert(offsetof(GC_SEENTRY,sctimer)==0xE);

size_assert(SoundState,0x860);
static_assert(offsetof(SoundState,banks)==0x840);
static_assert(offsetof(SoundState,banks[7])==0x85C);
static_assert(sizeof(((SoundState *)0)->banks)==0x20);

size_assert(BankStatus,0x1C);
size_assert(SoundCommand,4);
static_assert(offsetof(GC_SEENTRY,mode)==8);
static_assert(offsetof(GC_SEENTRY,pitch)==0xA);
static_assert(offsetof(GC_SEENTRY,timer)==0xC);
static_assert(offsetof(GC_SEENTRY,idp)==0x10);
static_assert(offsetof(GC_SEENTRY,tone)==0x14);
static_assert(offsetof(GC_SEENTRY,pPos)==0x18);
static_assert(offsetof(GC_SEENTRY,pos)==0x1C);
static_assert(offsetof(GC_SEENTRY,distmax)==0x28);
static_assert(offsetof(GC_SEENTRY,distcur)==0x2C);
static_assert(offsetof(SoundState,next_snd)==3);
static_assert(offsetof(SoundState,next_seq)==4);
static_assert(offsetof(SoundState,current)==8);
static_assert(offsetof(SoundState,sebuf)==0x10);
static_assert(offsetof(SoundState,handles)==0x820);
static_assert(offsetof(SoundState,bank)==0x840);
static_assert(offsetof(SoundState,bank.banks[7])==0x85C);
size_assert(SoundBank,8);
static_assert(offsetof(BankStatus,reserved)==0x14);
static_assert(offsetof(BankStatus,flags)==0x18);
size_assert(camposwk,0x40);
static_assert(offsetof(camposwk,pos)==0);
static_assert(offsetof(camposwk,vec)==0x18);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42);

extern const camposwk *pCameraLocations[];
SE_TBL *SoundFindBankEntry(int);
s8 SoundGetSequenceType(int);
Angle VectorAngle(const NJS_VECTOR *,const NJS_VECTOR *,const NJS_VECTOR *);
int GCAXSetBankEffectLevel(AudioBank *,s8);
int GCAXGetBankStatus(AudioBank *,BankStatus *);
int GCAXResumeBank(AudioBank *);
s32 GCAXRampBankVolume(AudioBank *,s8,s32);
s32 GCAXRampBankPitch(AudioBank *,s16,s32);
int GCAXRampBankPan(AudioBank *bank, s8 pan, s32 duration);
int GCAXStopBank(AudioBank *);
int GCAXStartBankTrack(AudioBank *,char,char,s32);
s32 GCAXSetBankCommandValue(AudioBank *,const u8 *,s32);
s32 GCAXSetBankCommandValues(AudioBank *,u8 *,s32,...);
#define SOUND_STATE_BYTE(off) (((u8 *)&sa2GameState)[off])
void UpdateSoundVoices(void);
s8 SoundAllocateVoiceSlot(int priority, int tone);
void SoundResumeVoices(void);
s32 CalculateVoiceDopplerPitch(s8 index);
s8 SoundGetSpatialPan(s8 index);
s8 SoundGetSpatialVolume(s8 index);
s8 FindNearestSoundListener(NJS_POINT3 *position,f32 *distance);

int GCAXPauseBank(AudioBank *);





void SE_Stop_All(void);






s8 SoundStartFollowingFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
s8 SoundStartOwnedFor(u32 tone, const task *owner, s32 priority, s16 volume, s32 timer);
s8 SoundStartFollowingLoop(u32 tone, task *owner, s32 priority, s32 volume);
signed char SoundStartOwnedSequence(int sound,void *owner,int unused,int volume);
s8 SE_CallV2_SCLoop(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer, const NJS_POINT3 *position);
s8 SE_CallSceneLoopTimed(s32 tone, const void *owner, s32 priority, s32 volume, s32 timer);
s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume, s32 timer, const NJS_POINT3 *position);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
s8 SE_CallLoopAtPoint(s32 tone, const void *owner, s32 priority, s32 volume, const NJS_POINT3 *position);
s8 SE_CallLoop(s32 tone, const void *owner, s32 priority, s32 volume);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume);
s8 SoundAllocateEffectVoice(s32 tone, s32 priority, const NJS_POINT3 *position);
void SoundPauseVoices(void);
void ResetSoundChannelCursor(void);
signed char SoundGetSequenceType(int sound);
SE_TBL *SoundFindBankEntry(int sound);
void StopSoundBankHandles(void);
void SoundClearChannelStatus(void);
void SoundEnableChannelStatus(s8 status);
void SoundClearBankPointers(signed char mode);
void SoundInitializeVoiceSlots(void);
void SoundStageChangeHook(void);
typedef void (*Completion)(void *);
#include <MAIN/sound_bank_header.h>
typedef struct BankHandle BankHandle;
size_assert(BankHeader,0x10);
s32 ReadResourceFileSize(const char *,void *);
s32 GetStagePlayerCharacter(s32);
s32 GCAXResetAllBankChannels(void);
int GCAXRestoreOutputRouting(s32 new_fx_prg_num, s32 new_fx_out_num);
int GCAXCheckMidiService(s32, s32, s32);
int GCAXCreateBankHandle(void **);
s32 GCAXLoadBankContainer(BankHandle *);
s32 GCAXLoadBankWavePart(BankHandle *,s32,s8);
int GCAXReleaseBankHandle(BankHandle *);
int GCAXSetAsyncLoading(int);
int GCAXSetBankHandleSource(BankHandle *,const BankHeader *,u32,Completion,void *);
int GCAXAllocBankHandle(void **);

void SoundLoadBankFive(const char *filename, const SoundBank *bank);
void SoundResetPlaybackChannels(void);
void SoundLoadCommonAndCustomBanks(const char *filename,const SoundBank *bank);
s32 LoadIndexedSoundBankFile(s32 mode,const char *filename);
void SoundLoadGameBank(const char *filename,const SoundBank *bank);
void SoundReplaceStageBank(const char *filename,const SoundBank *bank);
void SoundLoadVersusBank(const char *filename,const SoundBank *bank,int mode);
void SoundLoadMenuBank(const char *filename,const SoundBank *bank);
void SoundLoadStagePlayerBanks(void);
void InitializeSoundState(void);
s32 SoundLoadCharacterBank(const char *filename);
/* Slot selection remains full-width until the backend registration call. */
void InstallIndexedSoundBank(const BankHeader *data,s32 index,s32 bytes);
void InstallSoundBankArchive(const BankHeader *data,s32 bytes);
void SoundReleaseBanks(void);
void SoundSelectBankLayout(s32 selector);
void SoundSetBankPointer(const SoundBank *bank,s8 index);
/* Native ring-pan selector owns eight bytes; six are read by the call. */
extern u8 ringSoundPanValues[8];
s16 GetRingNumber(s32);
static_assert(sizeof(ringSoundPanValues) == 8);
static_assert(offsetof(GC_SEENTRY,mbank)==0);
static_assert(offsetof(GC_SEENTRY,index)==1);
static_assert(offsetof(GC_SEENTRY,pri)==2);
static_assert(offsetof(SoundState,fxflag)==0);
static_assert(offsetof(SoundState,fxlev_stop)==1);
static_assert(offsetof(SoundState,fxlev_game)==2);
static_assert(offsetof(Sa2GameState,TWO_PLAYER)==0x1E);
#endif
