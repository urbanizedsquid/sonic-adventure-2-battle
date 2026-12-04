#ifndef CITY_SET_TASK_BOUNDARY_GC_H
#define CITY_SET_TASK_BOUNDARY_GC_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stddef.h>
/* GC task allocation/dispatch and the City Original field accesses establish
 * this SDK boundary. Private work/model/global views in the users remain
 * separate inherited fidelity obligations. */
typedef char CityTaskSizeGC[sizeof(task)==0x50?1:-1];
typedef char CityTaskChildGC[offsetof(task,ctp)==0x0C?1:-1];
typedef char CityTaskExecGC[offsetof(task,exec)==0x10?1:-1];
typedef char CityTaskDispGC[offsetof(task,disp)==0x14?1:-1];
typedef char CityTaskDestGC[offsetof(task,dest)==0x18?1:-1];
typedef char CityTaskDelayedGC[offsetof(task,disp_dely)==0x1C?1:-1];
typedef char CityTaskSortedGC[offsetof(task,disp_sort)==0x20?1:-1];
typedef char CityTaskSetGC[offsetof(task,ocp)==0x30?1:-1];
typedef char CityTaskWorkGC[offsetof(task,twp)==0x34?1:-1];
typedef char CityTaskMotionGC[offsetof(task,mwp)==0x38?1:-1];
typedef char CityTaskForceGC[offsetof(task,fwp)==0x3C?1:-1];
typedef char CityTaskAnyGC[offsetof(task,awp)==0x40?1:-1];
typedef char CityTaskInlineGC[offsetof(task,work)==0x4C?1:-1];
#endif
