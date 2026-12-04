#ifndef OBJECT_STG53_REWARD_GROWTH_OWNER_GC_H
#define OBJECT_STG53_REWARD_GROWTH_OWNER_GC_H
/* Owner-local observed views. Existing opaque prefixes remain uncredited;
 * these partial view extents are not claimed historical allocation sizes. */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
typedef NJS_POINT3 Stg53GrowthVector;
typedef struct Stg53GrowthNode {
    Stg53GrowthVector position;
    float radius;
    float limit;
    struct Stg53GrowthNode *next;
} Stg53GrowthNode;
typedef struct Stg53RewardWork {
    signed char mode;
    signed char kind;
    signed char id;
    signed char flags;
    short flag;
    short timer;
    int ax;
    int ay;
    int az;
    Stg53GrowthVector position;
    Stg53GrowthVector scale;
} Stg53RewardWork;
typedef struct Stg53RewardMovement {
    char prefix[68];
    signed char player;
} Stg53RewardMovement;
typedef struct Stg53RewardGrowthTask Stg53RewardGrowthTask;
struct Stg53RewardGrowthTask {
    Stg53RewardGrowthTask *next,*prev,*parent,*child;
    void (*exec)(Stg53RewardGrowthTask*),(*display)(Stg53RewardGrowthTask*),
         (*destroy)(Stg53RewardGrowthTask*),(*delayed)(Stg53RewardGrowthTask*),
         (*shadow)(Stg53RewardGrowthTask*);
    char rest[12];
    void *set;
    Stg53RewardWork *work;
    Stg53RewardMovement *movement;
    union {
        int item;
        Stg53GrowthNode *ptr;
    } data;
};
/* Exact existing stddef offsetof expression, locally named; no header import.
 * Address casts occur only in compile-time assertions, never runtime views. */
#define STG53_D50_OFFSET(t,m) ((unsigned long)&((t*)0)->m)
typedef char Stg53GrowthVectorSize12[sizeof(Stg53GrowthVector)==12?1:-1];
typedef char Stg53GrowthNodeSize24[sizeof(Stg53GrowthNode)==24?1:-1];
typedef char Stg53GrowthRadiusC[STG53_D50_OFFSET(Stg53GrowthNode,radius)==0xC?1:-1];
typedef char Stg53GrowthLimit10[STG53_D50_OFFSET(Stg53GrowthNode,limit)==0x10?1:-1];
typedef char Stg53GrowthNext14[STG53_D50_OFFSET(Stg53GrowthNode,next)==0x14?1:-1];
typedef char Stg53GrowthTaskWork34[STG53_D50_OFFSET(Stg53RewardGrowthTask,work)==0x34?1:-1];
typedef char Stg53GrowthTaskData3C[STG53_D50_OFFSET(Stg53RewardGrowthTask,data)==0x3C?1:-1];
typedef char Stg53GrowthWorkPos14[STG53_D50_OFFSET(Stg53RewardWork,position)==0x14?1:-1];
typedef char Stg53GrowthWorkScale20[STG53_D50_OFFSET(Stg53RewardWork,scale)==0x20?1:-1];
typedef char Stg53GrowthMovementPlayer44[STG53_D50_OFFSET(Stg53RewardMovement,player)==0x44?1:-1];
#undef STG53_D50_OFFSET
#endif
