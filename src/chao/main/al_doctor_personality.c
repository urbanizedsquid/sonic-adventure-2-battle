#include "include/chao/shared/al_emotion.h"
extern int rand(void);
#define CHAO_RANDOM_UNIT (0.000030517578125f * rand())
int AL_GetDoctorPersonality(void *task)
{
    float best = 0.0f;
    int selected = -1;
    if (AL_EmotionGetValue2(task, 0x15) > 45) {
        best = CHAO_RANDOM_UNIT;
        selected = 2;
    }
    if (AL_EmotionGetValue2(task, 0x19) > 45) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score) {
            selected = 4;
            best = score;
        }
    }
    if (AL_EmotionGetValue2(task, 0x13) > 45) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score) {
            selected = 7;
            best = score;
        }
    }
    if (AL_EmotionGetValue2(task, 0x1E) > 45) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score) {
            selected = 8;
            best = score;
        }
    }
    if (AL_EmotionGetValue2(task, 0x15) < -45) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score) {
            selected = 11;
            best = score;
        }
    }
    if (AL_EmotionGetValue2(task, 0x15) > 45 && AL_EmotionGetValue2(task, 0x14) < -45) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score) {
            selected = 12;
            best = score;
        }
    }
    if (AL_EmotionGetValue2(task, 0x16) < -40) {
        float score = CHAO_RANDOM_UNIT;
        if (best < score)
            selected = 16;
    }
    return selected;
}
