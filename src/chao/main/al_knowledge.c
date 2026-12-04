/** Chao social memory tracks encounters and fear, alongside flags for learned activities. */
#include "include/chao/shared/al_knowledge.h"
#include "samt/sonic/chao/al_chao_info.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_emotion.h"
#include <stddef.h>
extern s32 GetPlayerCharacter(s32 player);

s32 AL_KW_GetPlayerCharacterNum(void)
{
    switch (GetPlayerCharacter(0)) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    default: return 0;
    }
}

s8 AL_KW_GetPlayerLike(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    return knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()].like;
}
/** Record an encounter and lower fear when affection for the current character rises. */
void AL_KW_AddPlayerLike(task *tp, s32 add)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    u16 player = AL_KW_GetPlayerCharacterNum();
    s32 like = knowledge->player[player].like + add;
    AL_KNOWLEDGE_PLAYER *entry;
    if (like > 100) like = 100;
    else if (like < -100) like = -100;
    entry = &knowledge->player[player];
    entry->like = (s8)like;
    if (add > 0) {
        s32 fear = entry->fear;
        fear -= ChaoGlobal.KwSubFear * (AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE) + 300) / 300;
        fear -= ChaoGlobal.KwSubFear * (AL_EmotionGetValue2(tp, EM_PER_CALM) + 300) / 300;
        if (fear < 0) fear = 0;
        else if (fear > 200) fear = 200;
        entry->fear = fear;
    }
    AL_KW_MeetPlayer(tp);
}

u32 AL_KW_GetPlayerFear(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    return knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()].fear;
}
/** Weight a fear change for the current character by the Chao's aggression and calm. */
void AL_KW_AddPlayerFear(task *tp, s32 add)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    AL_KNOWLEDGE_PLAYER *entry = &knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()];
    s32 fear = entry->fear;
    fear += add * (300 - AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)) / 300;
    fear += add * (300 - AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300;
    if (fear < 0) fear = 0;
    else if (fear > 200) fear = 200;
    entry->fear = fear;
}

u32 AL_KW_GetPlayerDistance(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    return knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()].distance;
}

u32 AL_KW_GetPlayerMeet(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    return knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()].meet;
}
/** Count an encounter and reduce the stored social distance for the current character. */
void AL_KW_MeetPlayer(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    AL_KNOWLEDGE_PLAYER *entry = &knowledge->player[(u16)AL_KW_GetPlayerCharacterNum()];
    if (entry->meet < 65535) ++entry->meet;
    entry->distance /= 3;
    entry->distance *= 2;
}

/** Let Chao and player relationships grow more distant on the knowledge timer. */
void AL_KW_AgeRelationships(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    s32 i;
    if (knowledge->KwTimer++ < ChaoGlobal.ChaoTimerKnowledgeInterval) return;
    knowledge->KwTimer = 0;
    for (i = 0; i < 6; ++i) {
        knowledge->player[i].distance += ChaoGlobal.KwAddDistance;
        if (knowledge->player[i].distance > 50000) knowledge->player[i].distance = 50000;
    }
    for (i = 0; i < 20; ++i) {
        knowledge->chao[i].distance += ChaoGlobal.KwAddDistance;
        if (knowledge->chao[i].distance > 50000) knowledge->chao[i].distance = 50000;
    }
}

void AL_KW_ArtFlagOn(task *tp, s32 flag)
{
    GET_CHAOWK(tp)->pParamGC->knowledge.ArtFlag |= 1 << flag;
}

s32 AL_KW_IsArtFlagOn(task *tp, s32 flag)
{
    if (GET_CHAOWK(tp)->pParamGC->knowledge.ArtFlag & (1 << flag)) return 1;
    return 0;
}

void AL_KW_DanceFlagOn(task *tp, s32 flag)
{
    GET_CHAOWK(tp)->pParamGC->knowledge.DanceFlag |= 1 << flag;
}

s32 AL_KW_IsDanceFlagOn(task *tp, s32 flag)
{
    if (GET_CHAOWK(tp)->pParamGC->knowledge.DanceFlag & (1 << flag)) return 1;
    return 0;
}

void AL_KW_SongFlagOn(task *tp, s32 flag)
{
    GET_CHAOWK(tp)->pParamGC->knowledge.SongFlag |= 1 << flag;
}

s32 AL_KW_IsSongFlagOn(task *tp, s32 flag)
{
    if (GET_CHAOWK(tp)->pParamGC->knowledge.SongFlag & (1 << flag)) return 1;
    return 0;
}

void AL_KW_MusicFlagOn(task *tp, s32 flag)
{
    GET_CHAOWK(tp)->pParamGC->knowledge.MusicFlag |= 1 << flag;
}

s32 AL_KW_IsMusicFlagOn(task *tp, s32 flag)
{
    if (GET_CHAOWK(tp)->pParamGC->knowledge.MusicFlag & (1 << flag)) return 1;
    return 0;
}

void AL_KW_SToyFlagOn(task *tp, s32 flag)
{
    GET_CHAOWK(tp)->pParamGC->knowledge.SToyFlag |= 1 << flag;
}

s32 AL_KW_IsSToyFlagOn(task *tp, s32 flag)
{
    if (GET_CHAOWK(tp)->pParamGC->knowledge.SToyFlag & (1 << flag)) return 1;
    return 0;
}


typedef char IllnessParameterOffset[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char IllnessEmotionOffset[offsetof(CHAO_PARAM_GC, emotion) == 0x124 ? 1 : -1];
typedef char IllnessStateOffset[offsetof(AL_EMOTION, IllState) == 0x36 ? 1 : -1];
typedef char IllnessStateCount[sizeof(((AL_EMOTION *)0)->IllState) == 6 ? 1 : -1];
/** Consume the first active illness and return its diagnosis index, or minus one if there is none. */
int AL_ConsumeIllnessState(task *tp)
{
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    int i;

    for (i = 0; i < 6; i++) {
        if (emotion->IllState[i] < 0) {
            emotion->IllState[i] = 100;
            switch (i) {
            case 0: return 3;
            case 1: return 0;
            case 2: return 4;
            case 3: return 2;
            case 4: return 5;
            case 5: return 1;
            }
        }
    }
    return -1;
}
