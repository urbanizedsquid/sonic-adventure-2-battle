#ifndef SA2B_CHAO_AL_KNOWLEDGE_H
#define SA2B_CHAO_AL_KNOWLEDGE_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/chao/chao.h"
s32 AL_KW_GetPlayerCharacterNum(void);
s8 AL_KW_GetPlayerLike(task *tp);
void AL_KW_AddPlayerLike(task *tp, s32 add);
u32 AL_KW_GetPlayerFear(task *tp);
void AL_KW_AddPlayerFear(task *tp, s32 add);
u32 AL_KW_GetPlayerDistance(task *tp);
u32 AL_KW_GetPlayerMeet(task *tp);
void AL_KW_MeetPlayer(task *tp);
void AL_KW_AgeRelationships(task *tp);
s32 AL_KW_IsArtFlagOn(task *tp, s32 flag);
void AL_KW_ArtFlagOn(task *tp, s32 flag);
s32 AL_KW_IsDanceFlagOn(task *tp, s32 flag);
void AL_KW_DanceFlagOn(task *tp, s32 flag);
s32 AL_KW_IsSongFlagOn(task *tp, s32 flag);
void AL_KW_SongFlagOn(task *tp, s32 flag);
s32 AL_KW_IsMusicFlagOn(task *tp, s32 flag);
void AL_KW_MusicFlagOn(task *tp, s32 flag);
s32 AL_KW_IsSToyFlagOn(task *tp, s32 flag);
void AL_KW_SToyFlagOn(task *tp, s32 flag);
#endif
