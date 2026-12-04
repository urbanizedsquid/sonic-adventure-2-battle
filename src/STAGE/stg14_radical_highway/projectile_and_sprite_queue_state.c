#include <samt/core.h>
#include <samt/sonic/task.h>

u32 SpriteQueueCount;
task *SpriteQueueTask __attribute__((aligned(8)));
task *ExpandingProjectileTextureTask;
