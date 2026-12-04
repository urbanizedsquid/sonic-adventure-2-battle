#include <samt/core.h>

struct GC_FOG_DATA;
struct task;

struct task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
struct GC_FOG_DATA *FogGCNextData;
struct GC_FOG_DATA *FogGCCurrentData;
struct task *FogGCExecutorTask;
