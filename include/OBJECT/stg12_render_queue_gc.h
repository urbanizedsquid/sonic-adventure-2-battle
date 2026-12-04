#ifndef STG12_RENDER_QUEUE_GC_H
#define STG12_RENDER_QUEUE_GC_H
#include <samt/core.h>
#include <samt/sonic/task.h>

/* Packed color/type and position consumed by the texture-particle renderer. */
typedef struct Stg12RenderQueueEntry {
    unsigned int packed;
    NJS_POINT3 position;
} Stg12RenderQueueEntry;
extern task *weapons_bed_enemy_light_particle_queue_task;
extern unsigned int weapons_bed_enemy_light_queue_count;
extern Stg12RenderQueueEntry weapons_bed_enemy_light_queue[512];
void EnemyLightPtclDrawExec_Display(task *);

typedef char Stg12RenderQueueEntrySize[(sizeof(Stg12RenderQueueEntry)==16)?1:-1];
#endif
