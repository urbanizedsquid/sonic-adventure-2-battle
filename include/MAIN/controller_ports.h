#ifndef MAIN_CONTROLLER_PORTS_H
#define MAIN_CONTROLLER_PORTS_H
#include <types.h>
#include <stddef.h>

typedef struct ControllerPorts {
    s32 mapping[4];
    s32 connected[4];
    u32 output_pressed[4];
    u32 output_held[4];
} ControllerPorts;

size_assert(ControllerPorts, 0x40);
static_assert(offsetof(ControllerPorts, mapping) == 0);
static_assert(offsetof(ControllerPorts, connected) == 0x10);
static_assert(offsetof(ControllerPorts, output_pressed) == 0x20);
static_assert(offsetof(ControllerPorts, output_held) == 0x30);
#endif
