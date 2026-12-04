#include <common/gate_controller.h>

u32 iron_gate_gate_reset_requested;
task *iron_gate_gate_owner __attribute__((aligned(8)));
s32 GateStarted;
