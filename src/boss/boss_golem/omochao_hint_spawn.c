#include "assets/boss_last1D/omochao_hint_spawn.inc"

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
extern const float shared_omochao_hint_spawn_float_values_1[];
extern int GetStageSubprogram(void);
extern void *MessengerActorCreate(Vector *, int, int, int, int, void *);
void CreateBossOmochaoHint(int player, int maximum, void *parent) {
    int amount = GetStageSubprogram() - 1;
    if (amount >= 0) {
        Vector position;
        if (amount > maximum - 1) amount = maximum - 1;
        position = playertwp[player]->position;
        position.y += shared_omochao_hint_spawn_float_values_1[0];
        MessengerActorCreate(&position, 0, player, amount, 2, parent);
    }
}

const float shared_omochao_hint_spawn_float_values_1[] = {
ASSET_shared_omochao_hint_spawn_float_values_1
};
