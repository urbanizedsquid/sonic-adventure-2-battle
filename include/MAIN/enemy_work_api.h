#ifndef MAIN_ENEMY_WORK_API_H
#define MAIN_ENEMY_WORK_API_H
#include <MAIN/enemy_types.h>

/* Existing opaque enemy-work interface; the allocator owns 0x210 bytes.
 * Consumers use only fields established by the maintained enemy implementation. */
typedef struct EnemyWork EnemyWork;
void EnemyReleaseGroup(task *tp);
EnemyWork *EnemyAllocWork(task *tp);
#endif
