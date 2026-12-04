#include "assets/boss_bigfootD/omochao_hint.inc"

typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    unsigned char taskTransformPrefix[20];
    Vector position;
} Work;
extern Work *playertwp[];
extern const float big_foot_omochao_hint_parameters[];
extern int GetStageSubprogram(void);
extern void *MessengerActorCreate(Vector *, int, int, int, int, void *);
void CreateBossOmochaoHint(int player, int maximum, void *parent) {
    int amount = GetStageSubprogram() - 1;
    if (amount >= 0) {
        Vector position;
        if (amount > maximum - 1) amount = maximum - 1;
        position = playertwp[player]->position;
        position.y += big_foot_omochao_hint_parameters[0];
        MessengerActorCreate(&position, 0, player, amount, 2, parent);
    }
}

const float big_foot_omochao_hint_parameters[] = {
ASSET_big_foot_omochao_hint_parameters
};
