#ifndef STG13_RUNTIME_REGISTRIES_GC_H
#define STG13_RUNTIME_REGISTRIES_GC_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

struct task;

/* The queue stores a packed color/type word followed by its world position. */
typedef struct CityParticleQueueEntryGC {
    unsigned int packed;
    NJS_POINT3 position;
} CityParticleQueueEntryGC;

#include <common/placement_registry.h>

extern struct task *city_escape_enemy_light_particle_queue_task;
extern unsigned int city_escape_enemy_light_queue_count;
extern CityParticleQueueEntryGC city_escape_enemy_light_queue[512];
extern CityPlacementRegistryEntryGC PlacementTargetEntries[80];
extern struct task *city_escape_stg13_d_20_task[256];
extern void EnemyLightPtclDrawExec_Display(struct task *tp);

typedef char CityIntegerAndPointBytes[(sizeof(int)==4 && sizeof(unsigned int)==4 && sizeof(NJS_POINT3)==12)?1:-1];
typedef char CityParticleEntryBytes[(sizeof(CityParticleQueueEntryGC)==16)?1:-1];
typedef char CityParticleQueueBytes[(sizeof(city_escape_enemy_light_queue)==8192)?1:-1];
typedef char CityPlacementEntryBytes[(sizeof(CityPlacementRegistryEntryGC)==20)?1:-1];
typedef char CityPlacementRegistryBytes[(sizeof(PlacementTargetEntries)==1600)?1:-1];
typedef char CityTaskRegistryBytes[(sizeof(city_escape_stg13_d_20_task)==1024)?1:-1];

#endif
