/** Paired Pyramid Cave transfer fields, which unlock together and carry players between their endpoints. */
#include "assets/stg28D/paired_transfer_field.inc"

#include <samt/sonic/camera_position_work.h>

struct task;

/* Two-ended transfer field. It grows paired particle trails, draws players
   toward each endpoint, and releases them after their scale recovers. Layout
   names are inferred from the original field and player accesses. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char unused;
    unsigned char count;
    unsigned short pad;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
typedef struct Transfer {
    float opacity;
    float distance;
    Task *trail0;
    Task *trail1;
    short player0;
    short player1;
} Transfer;
struct Task {
    unsigned char prefix[16];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[20];
    void *condition;
    Work *work;
    Transfer *transfer;
    float speed;
    float size;
    unsigned char pad44[8];
    float intensity;
};
typedef struct Player {
    unsigned char prefix[16];
    short flags;
} Player;
typedef struct State {
    unsigned char prefix[66];
    signed char respawning;
} State;
extern Work *playertwp[];
extern Player *playerpwp[];
extern const camposwk *pCameraLocations[];
extern int CurrentCameraNumber;
extern State sa2GameState;
extern float pyramid_cave_transfer_field_full_radius;
extern float pyramid_cave_activation_gcexecutor_float_four;
extern float pyramid_cave_transfer_trail_full_size;
extern signed char GetSetObjectUserFlag(Task *);
extern int CheckRangeOut(Task *);
extern int InteractionGCGetState(int);
extern int InteractionGCGetPosition(int, Vector *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void DestroyTask(Task *);
extern void SetConditionFlag(Task *, int);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vector *);
extern void SetInputP(int, int, int);
extern void SetPlayerPositionWithHistory(int, float, float, float);
extern float njScalor(Vector *);
extern Task *ActivationGCCreateEffect(Vector *, float, int, unsigned char, float, Task **);
void WarpFieldDestroy(Task *);
void ActivationGCExecutor(Task *);
void ActivationGCInitialize(struct task *tp)
{
    Work *work;
    Task *task = (Task *)tp;
    work = task->work;
    if (task->condition && GetSetObjectUserFlag(task))
        work->mode = 2;
    if (work->mode != 2 && CheckRangeOut(task))
        return;
    task->transfer = syCalloc(1, 20);
    if (task->transfer) {
        if (work->mode == 2) {
            task->transfer->distance = pyramid_cave_transfer_field_full_radius;
            task->transfer->opacity = 1.0f;
        }
        task->display = 0;
        task->update = ActivationGCExecutor;
        task->destroy = WarpFieldDestroy;
        task->transfer->trail0 = 0;
        task->transfer->trail1 = 0;
        work->count = 0;
        task->transfer->player0 = -1;
        task->transfer->player1 = -1;
    }
}

void WarpFieldDestroy(Task *task)
{
    if (task->transfer->player0 >= 0 && playertwp[task->transfer->player0]) {
        playertwp[task->transfer->player0]->scale.x = 1.0f;
        playertwp[task->transfer->player0]->scale.y = 1.0f;
        playertwp[task->transfer->player0]->scale.z = 1.0f;
    }
    if (task->transfer->player1 >= 0 && playertwp[task->transfer->player1]) {
        playertwp[task->transfer->player1]->scale.x = 1.0f;
        playertwp[task->transfer->player1]->scale.y = 1.0f;
        playertwp[task->transfer->player1]->scale.z = 1.0f;
    }
    if (task->transfer->trail0)
        DestroyTask(task->transfer->trail0);
    if (task->transfer->trail1)
        DestroyTask(task->transfer->trail1);
    syFree(task->transfer);
    task->transfer = 0;
}
#define SYNC_FIRST() if(task->transfer->trail0){task->transfer->trail0->speed=task->transfer->distance*pyramid_cave_activation_gcexecutor_float_four;task->transfer->trail0->size=pyramid_cave_transfer_trail_full_size*(task->transfer->distance/pyramid_cave_transfer_field_full_radius);task->transfer->trail0->intensity=task->transfer->opacity;}else ActivationGCCreateEffect(&work->position,task->transfer->distance*pyramid_cave_activation_gcexecutor_float_four,254,0,pyramid_cave_transfer_trail_full_size,&task->transfer->trail0)
#define SYNC_SECOND() if(task->transfer->trail1){task->transfer->trail1->speed=task->transfer->distance*pyramid_cave_activation_gcexecutor_float_four;task->transfer->trail1->size=pyramid_cave_transfer_trail_full_size*(task->transfer->distance/pyramid_cave_transfer_field_full_radius);task->transfer->trail1->intensity=task->transfer->opacity;}else{Task* trail=ActivationGCCreateEffect(&work->scale,task->transfer->distance*pyramid_cave_activation_gcexecutor_float_four,254,1,pyramid_cave_transfer_trail_full_size,&task->transfer->trail1);if(trail)trail->work->state=1;}
/* The original zero scalar remains addressable in the recovering-player
   path. Its source-level wrapper type and identifier are inferred. */
const struct TransferZero {
    float value;
} transferFieldZero = {0.0f};
/** Waits for the linked interaction, reveals the field and temporarily takes control to transfer each rider. */
void ActivationGCExecutor(Task *task)
{
    /* The original stack leaves two 16-byte unreferenced intervals between
    the three vector temporaries. Their original local types are unknown. */
    float *endpointZ;
    float *endpointY;
    Work *work = task->work;
    Vector target;
    unsigned char inferredGapBeforeTarget[16];
    Work *controlled;
    int player;
    float scale;
    float length;
    if (work->mode == 0 && CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        if (InteractionGCGetState((work->angle.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((work->angle.x & 15) % 8, &target)) {
            task->transfer->opacity = transferFieldZero.value;
            task->transfer->distance = transferFieldZero.value;
            work->mode = 1;
            if (task->condition)
                SetConditionFlag(task, 1);
        }
        break;
    case 1:
        task->transfer->opacity += 0.0125f;
        task->transfer->distance += pyramid_cave_transfer_field_full_radius / 80.0f;
        if (task->transfer->opacity > 1.0f) {
            task->transfer->opacity = 1.0f;
            task->transfer->distance = pyramid_cave_transfer_field_full_radius;
            work->mode = 2;
        }
        SE_CallV2_Timer(0x101f, work, 1, 0, 30, &work->position);
        SYNC_FIRST();
        SYNC_SECOND();
        break;
    case 2:
        SYNC_FIRST();
        SYNC_SECOND();
        player = EitherPlayerWithinSphere(&work->position,
                                          1.5f * pyramid_cave_transfer_field_full_radius);
        if (player) {
            if (!work->count && task->transfer->player0 < 0) {
                task->transfer->player0 = player - 1;
                work->timer = 0;
                SetInputP(task->transfer->player0, 9, 15);
                work->state = 0;
            }
            work->count = 60;
        }
        player = EitherPlayerWithinSphere(&work->scale,
                                          1.5f * pyramid_cave_transfer_field_full_radius);
        if (player) {
            if (!work->count && task->transfer->player1 < 0) {
                task->transfer->player1 = player - 1;
                work->timer = 0;
                work->state = 0;
                SetInputP(task->transfer->player1, 9, 15);
            }
            work->count = 60;
        }
        if (task->transfer->player0 >= 0) {
            if (sa2GameState.respawning == 1 ||
                (controlled = playertwp[player = task->transfer->player0])->mode == 15 ||
                (playerpwp[player]->flags & 0x4000)) {
                playertwp[task->transfer->player0]->scale.x = 1.0f;
                playertwp[task->transfer->player0]->scale.y = 1.0f;
                playertwp[task->transfer->player0]->scale.z = 1.0f;
                SetInputP(task->transfer->player0, 15, 0);
                task->transfer->player0 = -1;
            } else if (work->state) {
                float zero = transferFieldZero.value;
                scale = controlled->scale.x;
                if (scale < 1.0f) {
                    work->timer += (int)(182.04444885253906f * (3.0f * (1.0f - scale)));
                    scale += 0.008333334f;
                    if (scale > 1.0f)
                        scale = 1.0f;
                    playertwp[task->transfer->player0]->angle.y =
                        pCameraLocations[CurrentCameraNumber]->ang.y;
                    playertwp[task->transfer->player0]->angle.x = work->timer;
                    playertwp[task->transfer->player0]->angle.z = work->timer;
                    SetPlayerPositionWithHistory(task->transfer->player0, work->scale.x + zero,
                                                 work->scale.y + zero, work->scale.z + zero);
                    playertwp[task->transfer->player0]->scale.x = scale;
                    playertwp[task->transfer->player0]->scale.y = scale;
                    playertwp[task->transfer->player0]->scale.z = scale;
                    SE_CallV2_Timer(0x1018, work, 1, 0, 30, &work->scale);
                } else {
                    SetPlayerPositionWithHistory(player, work->scale.x + zero, work->scale.y + zero,
                                                 work->scale.z + zero);
                    playertwp[task->transfer->player0]->scale.x = scale;
                    playertwp[task->transfer->player0]->scale.y = scale;
                    playertwp[task->transfer->player0]->scale.z = scale;
                    SetInputP(task->transfer->player0, 15, 0);
                    task->transfer->player0 = -1;
                }
            } else {
                Vector offset0;
                unsigned char inferredGapBeforeFirstOffset[16];
                work->timer += 546;
                offset0.x = -work->position.x + playertwp[task->transfer->player0]->position.x;
                offset0.y = -work->position.y + playertwp[task->transfer->player0]->position.y;
                offset0.z = -work->position.z + playertwp[task->transfer->player0]->position.z;
                offset0.x *= 0.96f;
                offset0.y *= 0.96f;
                offset0.z *= 0.96f;
                length = njScalor(&offset0);
                playertwp[task->transfer->player0]->angle.y =
                    pCameraLocations[CurrentCameraNumber]->ang.y;
                playertwp[task->transfer->player0]->angle.x = work->timer;
                playertwp[task->transfer->player0]->angle.z = work->timer;
                if (length < 0.5f) {
                    work->state = 1;
                    work->timer = 0;
                } else {
                    if (length < pyramid_cave_transfer_field_full_radius) {
                        scale = length / pyramid_cave_transfer_field_full_radius;
                        playertwp[task->transfer->player0]->scale.x = scale;
                        playertwp[task->transfer->player0]->scale.y = scale;
                        playertwp[task->transfer->player0]->scale.z = scale;
                    }
                    SetPlayerPositionWithHistory(
                        task->transfer->player0, offset0.x + work->position.x,
                        work->position.y + offset0.y, work->position.z + offset0.z);
                    SE_CallV2_Timer(0x1017, work, 1, 0, 30, &work->position);
                }
            }
        }
        if (task->transfer->player1 >= 0) {
            if (sa2GameState.respawning == 1 ||
                (controlled = playertwp[player = task->transfer->player1])->mode == 15 ||
                (playerpwp[player]->flags & 0x4000)) {
                playertwp[task->transfer->player1]->scale.x = 1.0f;
                playertwp[task->transfer->player1]->scale.y = 1.0f;
                playertwp[task->transfer->player1]->scale.z = 1.0f;
                SetInputP(task->transfer->player1, 15, 0);
                task->transfer->player1 = -1;
            } else if (work->state) {
                float zero = transferFieldZero.value;
                scale = controlled->scale.x;
                if (scale < 1.0f) {
                    work->timer += (int)(182.04444885253906f * (3.0f * (1.0f - scale)));
                    scale += 0.008333334f;
                    if (scale > 1.0f)
                        scale = 1.0f;
                    playertwp[task->transfer->player1]->angle.y =
                        pCameraLocations[CurrentCameraNumber]->ang.y;
                    playertwp[task->transfer->player1]->angle.x = work->timer;
                    playertwp[task->transfer->player1]->angle.z = work->timer;
                    SetPlayerPositionWithHistory(task->transfer->player1, work->position.x + zero,
                                                 work->position.y + zero, work->position.z + zero);
                    playertwp[task->transfer->player1]->scale.x = scale;
                    playertwp[task->transfer->player1]->scale.y = scale;
                    playertwp[task->transfer->player1]->scale.z = scale;
                    SE_CallV2_Timer(0x1018, work, 1, 0, 30, &work->position);
                } else {
                    SetPlayerPositionWithHistory(player, work->position.x + zero,
                                                 work->position.y + zero, work->position.z + zero);
                    playertwp[task->transfer->player1]->scale.x = scale;
                    playertwp[task->transfer->player1]->scale.y = scale;
                    playertwp[task->transfer->player1]->scale.z = scale;
                    SetInputP(task->transfer->player1, 15, 0);
                    task->transfer->player1 = -1;
                }
            } else {
                Vector offset1;
                work->timer += 546;
                offset1.x = -work->scale.x + playertwp[task->transfer->player1]->position.x;
                offset1.y =
                    -*(endpointY = &work->scale.y) + playertwp[task->transfer->player1]->position.y;
                offset1.z =
                    -*(endpointZ = &work->scale.z) + playertwp[task->transfer->player1]->position.z;
                offset1.x *= 0.96f;
                offset1.y *= 0.96f;
                offset1.z *= 0.96f;
                length = njScalor(&offset1);
                playertwp[task->transfer->player1]->angle.y =
                    pCameraLocations[CurrentCameraNumber]->ang.y;
                playertwp[task->transfer->player1]->angle.x = work->timer;
                playertwp[task->transfer->player1]->angle.z = work->timer;
                if (length < 0.5f) {
                    work->state = 1;
                } else {
                    if (length < pyramid_cave_transfer_field_full_radius) {
                        scale = length / pyramid_cave_transfer_field_full_radius;
                        playertwp[task->transfer->player1]->scale.x = scale;
                        playertwp[task->transfer->player1]->scale.y = scale;
                        playertwp[task->transfer->player1]->scale.z = scale;
                    }
                    SetPlayerPositionWithHistory(task->transfer->player1, offset1.x + work->scale.x,
                                                 *endpointY + offset1.y, *endpointZ + offset1.z);
                    SE_CallV2_Timer(0x1017, work, 1, 0, 30, &work->scale);
                }
            }
        }
        if (task->transfer->player0 < 0 && task->transfer->player1 < 0 && work->count)
            --work->count;
        break;
    }
}

#include "samt/core.h"

f32 pyramid_cave_activation_gcexecutor_float_four =
    ASSET_pyramid_cave_activation_gcexecutor_float_four;
f32 pyramid_cave_transfer_trail_full_size =
    ASSET_lbl_28_data_E1064;
