#include "assets/Boss_GolemED/omochao_hint_spawn.inc"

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
extern const float shared_omochao_hint_spawn_float_values_2[];
extern int GetStageSubprogram(void);
extern void *MessengerActorCreate(Vector *, int, int, int, int, void *);
void CreateBossOmochaoHint(int player, int maximum, void *parent) {
    int amount = GetStageSubprogram() - 1;
    if (amount >= 0) {
        Vector position;
        if (amount > maximum - 1) amount = maximum - 1;
        position = playertwp[player]->position;
        position.y += shared_omochao_hint_spawn_float_values_2[0];
        MessengerActorCreate(&position, 0, player, amount, 2, parent);
    }
}

const float shared_omochao_hint_spawn_float_values_2[] = {
ASSET_shared_omochao_hint_spawn_float_values_2
};
