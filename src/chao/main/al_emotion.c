/** Garden behavior reads moods, physical needs, and personality through a shared emotion index. */
#include "include/chao/shared/al_emotion.h"
#include "samt/sonic/chao/chao.h"
#include "samt/sonic/chao/al_chao_info.h"

typedef char emotion_param_offset_check[OFFSET_OF(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char emotion_offset_check[OFFSET_OF(CHAO_PARAM_GC, emotion) == 0x124 ? 1 : -1];
/** Adjust an emotion within its category's limits, including signed personality traits. */
void AL_EmotionAdd(task *tp, u32 emotionNum, s32 add) {
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    if (emotionNum <= EM_MD_TOTAL) {
        s32 value = emotion->Mood[GET_EM_MD(emotionNum)] + add;
        if (value > 200) value = 200;
        if (value < 0) value = 0;
        emotion->Mood[GET_EM_MD(emotionNum)] = value;
    } else if (emotionNum >= EM_ST_SLEEPY && emotionNum <= EM_ST_THIRSTY) {
        s32 value = emotion->State[GET_EM_ST(emotionNum)] + add;
        if (value > 10000) value = 10000;
        if (value < 0) value = 0;
        emotion->State[GET_EM_ST(emotionNum)] = value;
    } else if (emotionNum >= EM_PER_CURIOSITY && emotionNum <= EM_PER_FICKLE) {
        s32 value = emotion->Personality[GET_EM_PER(emotionNum)] + add;
        if (value > 100) value = 100;
        if (value < -100) value = -100;
        emotion->Personality[GET_EM_PER(emotionNum)] = (s8)value;
    }
}
/** Apply the bounds for the selected category before writing the emotion. */
void AL_EmotionSetValue(task *tp, u32 emotionNum, s32 value) {
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    if (emotionNum <= EM_MD_TOTAL) {
        if (value > 200) value = 200;
        if (value < 0) value = 0;
        emotion->Mood[GET_EM_MD(emotionNum)] = value;
    } else if (emotionNum >= EM_ST_SLEEPY && emotionNum <= EM_ST_THIRSTY) {
        if (value > 10000) value = 10000;
        if (value < 0) value = 0;
        emotion->State[GET_EM_ST(emotionNum)] = value;
    } else if (emotionNum >= EM_PER_CURIOSITY && emotionNum <= EM_PER_FICKLE) {
        if (value > 100) value = 100;
        if (value < -100) value = -100;
        emotion->Personality[GET_EM_PER(emotionNum)] = (s8)value;
    }
}
/** Read the mood, physical state, or personality selected by the shared emotion index. */
s32 AL_EmotionGetValue2(const task *tp, u32 emotionNum) {
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    if (emotionNum <= EM_MD_TOTAL) {
        return emotion->Mood[GET_EM_MD(emotionNum)];
    } else if (emotionNum >= EM_ST_SLEEPY && emotionNum <= EM_ST_THIRSTY) {
        return emotion->State[GET_EM_ST(emotionNum)];
    } else if (emotionNum >= EM_PER_CURIOSITY && emotionNum <= EM_PER_FICKLE) {
        return emotion->Personality[GET_EM_PER(emotionNum)];
    }
    /* The original has no defined return value for an invalid emotion number. */
}
