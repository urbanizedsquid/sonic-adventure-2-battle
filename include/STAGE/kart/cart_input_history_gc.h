#ifndef CART_INPUT_HISTORY_GC_H
#define CART_INPUT_HISTORY_GC_H
#include <samt/core.h>
#include <stl/stddef.h>
#include <samt/ninja/njcommon.h>
#include <samt/shinobi/sg_pad.h>
/* Original6AC4 copies two complete52B peripheral records into a100-entry
 * ring. The existing MAIN provider has eight records/416B and stays intact. */
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern PDS_PERIPHERAL CartInputHistoryPdsPeripheralValues[100][2];
extern NJS_POINT3 cart_driver_work_positions[2][60];
extern Angle3 cart_driver_work_angle3_values[2][60];
extern int cart_motion_history_write_indices[2];
extern int cart_player_steering_samples[2][60];
extern int cart_steering_history_write_indices[2];
typedef char cart_peripheral52[(sizeof(PDS_PERIPHERAL)==52)?1:-1];
typedef char cart_peripheral_on8[(offsetof(PDS_PERIPHERAL,on)==8)?1:-1];
typedef char cart_peripheral_x1_1C[(offsetof(PDS_PERIPHERAL,x1)==0x1C)?1:-1];
#endif
