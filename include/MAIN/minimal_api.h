#ifndef MAIN_MINIMAL_API_H
#define MAIN_MINIMAL_API_H
#include <types.h>
typedef struct task task;

void Minimal_Init(task *);
task *CreateRandomMinimal(f32 x, f32 y, f32 z);
/* Preserve the maintained Chao-container caller's float-first C contract. */
task *CreateGroupedMinimalDrop(f32 x, f32 y, f32 z, s32 kind);
task *CreateResourceMinimalDrop(f32 x, f32 y, f32 z, s32 kind);
task *CreateMinimalTask(s32 resource, s32 mode, f32 x, f32 y, f32 z);
void FreeMinimalResources(void);
void LoadMinimalResources(void);
void Minimal_Exec(task *);
#endif