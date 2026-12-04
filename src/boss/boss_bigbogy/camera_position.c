#include <include/boss/boss_bigbogy/aux_prefix.h>
// Store the camera target at the supplied offset from the origin.
void GolemSetCameraPosition(BigBogyAuxPrefix *aux, const NJS_POINT3 *origin, const NJS_POINT3 *offset)
{
    u8 *work = (u8 *)aux;
    enum { targetOffset = BIGBOGY_AUX_CAMERA_TAIL_OFFSET + offsetof(BigBogyAuxCameraTail, camera_target) };

    *(f32 *)(work + targetOffset + offsetof(NJS_POINT3, x)) = origin->x + offset->x;
    *(f32 *)(work + targetOffset + offsetof(NJS_POINT3, y)) = origin->y + offset->y;
    *(f32 *)(work + targetOffset + offsetof(NJS_POINT3, z)) = origin->z + offset->z;
}

#include "assets/boss_bigbogyD/player_effect.inc"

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
extern const float king_boom_boo_player_effect_spawn_parameters[];
extern int GetStageSubprogram(void);
extern void *MessengerActorCreate(Vector *, int, int, int, int, void *);
void CreateBossOmochaoHint(int player, int maximum, void *parent) {
    int amount = GetStageSubprogram() - 1;
    if (amount >= 0) {
        Vector position;
        if (amount > maximum - 1) amount = maximum - 1;
        position = playertwp[player]->position;
        position.y += king_boom_boo_player_effect_spawn_parameters[0];
        MessengerActorCreate(&position, 0, player, amount, 2, parent);
    }
}

const float king_boom_boo_player_effect_spawn_parameters[] = {
ASSET_king_boom_boo_player_effect_spawn_parameters
};
