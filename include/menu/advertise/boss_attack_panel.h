#ifndef ADVERTISE_BOSS_ATTACK_PANEL_H
#define ADVERTISE_BOSS_ATTACK_PANEL_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct BossAttackPanel {
    int active;
    int state;
    int fading;
    int texturesLoaded;
    int selected;
    int selectionStateTail;
} BossAttackPanel;
size_assert(BossAttackPanel, 0x18);

typedef struct BossAttackDraw {
    f32 opacity;
} BossAttackDraw;
size_assert(BossAttackDraw, 4);

extern BossAttackDraw advertise_boss_attack_menu_state_boss_attack_draw;
extern task *advertise_boss_attack_menu_state_task_pointer;
extern int bossAttackRecordScrollTop[2];
extern BossAttackPanel advertise_boss_attack_menu_state_boss_attack_panel;

#endif
