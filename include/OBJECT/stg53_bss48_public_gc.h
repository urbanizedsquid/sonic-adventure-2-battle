#ifndef OBJECT_STG53_BSS48_PUBLIC_GC_H
#define OBJECT_STG53_BSS48_PUBLIC_GC_H
/* Actual public extents. Unknown tails/storage have no recovered semantics. */
struct task;
struct Stg53ModelTask90;
struct Stg53ProjectileTask91;
typedef struct Stg53Bss48Scalar8 {
    signed int value;
    unsigned char unknown_tail4[4];
} Stg53Bss48Scalar8;
typedef struct Stg53Bss48Task8 {
    struct task *value;
    unsigned char unknown_tail4[4];
} Stg53Bss48Task8;
typedef struct Stg53Bss48Opaque8 { unsigned char unknown_storage[8]; } Stg53Bss48Opaque8;
extern Stg53Bss48Scalar8 spring_player_platform_signed_word_state;
extern Stg53Bss48Task8 enemy_bomb_word_state;
extern struct Stg53ModelTask90 *cosmic_wall_2p_projectile_effect_task_state_stg53_model_task90_pointer;
extern struct Stg53ProjectileTask91 *cosmic_wall_2p_projectile_effect_task_state_stg53_projectile_task91_pointer;
extern struct task *CosmicWall2pSpriteQueueTask;
extern unsigned int CosmicWall2pSpriteQueueCount;
typedef char Stg53Bss48Pointer4[sizeof(void *)==4?1:-1];
typedef char Stg53Bss48Signed4[sizeof(signed int)==4?1:-1];
typedef char Stg53Bss48Unsigned4[sizeof(unsigned int)==4?1:-1];
typedef char Stg53Bss48ScalarSize8[sizeof(Stg53Bss48Scalar8)==8?1:-1];
typedef char Stg53Bss48TaskSize8[sizeof(Stg53Bss48Task8)==8?1:-1];
typedef char Stg53Bss48OpaqueSize8[sizeof(Stg53Bss48Opaque8)==8?1:-1];
#endif
