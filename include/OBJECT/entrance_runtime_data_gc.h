#ifndef ENTRANCE_RUNTIME_DATA_GC_H
#define ENTRANCE_RUNTIME_DATA_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
extern NJS_TEXLIST texlist_al_entrance_obj;
extern LIGHT ChaostgentranceAlEntranceTransferLightingValues[2];
extern NJS_VECTOR EntranceArrivalCameraStepScale;
extern char ALO_EntranceElevatorExecutorTaskName[29];
extern char EntranceGateOpenJingle[21];
void SetLightRecord(u32 index, LIGHT *light);
#endif
