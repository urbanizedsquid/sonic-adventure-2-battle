#include "assets/boss_bigfootD/arena_bounds.inc"

typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Task Task;
struct Task {
    unsigned char header[16];
    void (*exec)(Task *);
};
extern void CreateBigFootBoss(Vector *, int);
extern void UpdateArenaBoundsTask(Task *);
void InitializeArenaBounds(Task *task) {
    unsigned int reserved[2];
    Vector point;
    point.x = 90.0f;
    point.y = 0.0f;
    point.z = 0.0f;
    CreateBigFootBoss(&point, -16384);
    task->exec = UpdateArenaBoundsTask;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>

#include <common/bouncing_switch.h>
extern float sqrtf(float value);

const float big_foot_arena_bounds_parameters[2] = {
ASSET_big_foot_arena_bounds_parameters
};

void ClampPlayerToArena(void)
{
    NJS_VECTOR direction;
    if (sqrtf(playertwp[0]->pos.x * playertwp[0]->pos.x +
              playertwp[0]->pos.z * playertwp[0]->pos.z) > big_foot_arena_bounds_parameters[0]) {
        direction = playertwp[0]->pos;
        njUnitVector(&direction);
        playertwp[0]->pos.x = big_foot_arena_bounds_parameters[0] * direction.x;
        playertwp[0]->pos.z = big_foot_arena_bounds_parameters[0] * direction.z;
    }
}

void UpdateArenaBoundsTask(Task *task)
{
    ClampPlayerToArena();
}
