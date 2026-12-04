#ifndef STG28_MODEL_LIGHT_GC_H
#define STG28_MODEL_LIGHT_GC_H
#include <samt/core.h>
#include <common/task_light.h>
#include <samt/shinobi/sg_maloc.h>

/* Reuse the exact allocation record consumed by TaskLightPublish. */
typedef TaskLightInput Stage28LightController;
#define STAGE28_LIGHT_WORK(tp) ((Stage28LightController *)(tp)->mwp)

void EfObjLightExec_Destroy(task *);
void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
#endif
