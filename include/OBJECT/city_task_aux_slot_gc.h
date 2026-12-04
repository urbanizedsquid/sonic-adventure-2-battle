#ifndef CITY_TASK_AUX_SLOT_GC_H
#define CITY_TASK_AUX_SLOT_GC_H
#include <OBJECT/city_set_task_boundary_gc.h>
/* These City callbacks store a float in the four bytes normally named awp,
 * then clear the pointer representation before generic task destruction.
 * This lvalue view is also used by the current springAB1728 Source; it
 * describes only that evidenced slot, not an invented Task. */
typedef char CityTaskAuxSlotSizeGC[sizeof(((task *)0)->awp)==sizeof(f32)?1:-1];
#define CITY_TASK_AUX_VALUE(tp) (*(f32 *)(void *)&(tp)->awp)
#endif
