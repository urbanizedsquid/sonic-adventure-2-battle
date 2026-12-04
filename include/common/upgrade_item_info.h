#ifndef F002_ITEM_INFO_H
#define F002_ITEM_INFO_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task/taskexec.h>
#include <stddef.h>

typedef struct
{
    s32 character;
    const char *label;
    u32 equipment;
    s32 save_flag;
    s32 opaqueWordBeforeDisplay;
    task_exec display;
    task_exec execute;
    NJS_CNK_OBJECT *object;
    s32 opaqueWordAfterObject;
} UpgradeItemDefinition;

size_assert(UpgradeItemDefinition, 0x24);
static_assert(offsetof(UpgradeItemDefinition, object) == 0x1C);
extern UpgradeItemDefinition upgrade_item_resource_descriptor_04[];
extern s32 upgrade_item_pickup_sound_volume_offset;
extern u8 upgrade_item_item_get_adx_name[];
extern f32 upgrade_item_display_vertical_pulse_scale;
extern u32 upgrade_item_display_pulse_start_color;
extern u32 upgrade_item_display_pulse_end_color;

#endif
