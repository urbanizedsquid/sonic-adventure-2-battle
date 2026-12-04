#include "assets/ChaoMain/al_select_input.inc"

#include <types.h>
#include <stddef.h>
#include <string.h>
#include <samt/core.h>
#include <samt/shinobi/sg_pad.h>
#include <Dolphin/si.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct {
    u32 held;
    u32 press;
    u32 repeat;
} AL_SELECT_MENU_PAD;
extern AL_SELECT_MENU_PAD al_select_menu_pad_table[4];
extern const char al_select_input_fexec_text[];
extern void AL_SelectInputExecutor(task *);

typedef char menu_pad_size_check[sizeof(AL_SELECT_MENU_PAD) == 12 ? 1 : -1];
typedef char menu_pad_press_offset_check[offsetof(AL_SELECT_MENU_PAD, press) == 4 ? 1 : -1];
typedef char menu_pad_repeat_offset_check[offsetof(AL_SELECT_MENU_PAD, repeat) == 8 ? 1 : -1];
typedef char task_workspace_offset_check[offsetof(task, awp) == 0x40 ? 1 : -1];

/* Provider: MAIN/memory_card_io.c; Native peripheral pointer bank has eight entries. */
u16 GetGbaLinkGameID(s32 channel);
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern u32 playerPressedButtons[4];

void AL_SelectInputExecutor(task *tp)
{
    s32 port;
    for (port = 0; port < 4; ++port) {
        if (SIProbe(port) == SI_GBA) {
            u16 buttons = GetGbaLinkGameID(port);
            u32 mapped = 0;
            if (buttons & 1)
                mapped |= PDD_DGT_TA;
            if (buttons & 2)
                mapped |= PDD_DGT_TB;
            if (buttons & 4)
                mapped |= PDD_DGT_TZ;
            if (buttons & 8)
                mapped |= PDD_DGT_ST;
            if (buttons & 16)
                mapped |= PDD_DGT_KR;
            if (buttons & 32)
                mapped |= PDD_DGT_KL;
            if (buttons & 64)
                mapped |= PDD_DGT_KU;
            if (buttons & 128)
                mapped |= PDD_DGT_KD;
            if (buttons & 256)
                mapped |= PDD_DGT_TR;
            if (buttons & 512)
                mapped |= PDD_DGT_TL;
            al_select_menu_pad_table[port].press = mapped & ~al_select_menu_pad_table[port].held;
            al_select_menu_pad_table[port].repeat = al_select_menu_pad_table[port].press;
            al_select_menu_pad_table[port].held = mapped;
        } else {
            al_select_menu_pad_table[port].held = playerPeripheralPorts[port]->on;
            al_select_menu_pad_table[port].press = playerPeripheralPorts[port]->press;
            al_select_menu_pad_table[port].repeat = playerPressedButtons[port];
        }
    }
}

void AL_CreateSelectInput(void)
{
    task *tp = CreateElementalTask(0, 2, AL_SelectInputExecutor, al_select_input_fexec_text);
    tp->awp = syCalloc(1, 4);
    memset(al_select_menu_pad_table, 0, sizeof(al_select_menu_pad_table));
}

AL_SELECT_MENU_PAD al_select_menu_pad_table[4];

const char al_select_input_fexec_text[] = {
ASSET_al_select_input_fexec_text
};
