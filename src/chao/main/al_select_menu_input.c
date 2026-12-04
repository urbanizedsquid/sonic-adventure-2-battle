#include <include/chao/shared/al_gba_manager.h>
#include <include/chao/shared/al_select_menu.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_chao_info.h>
#include <samt/sonic/player.h>
#include <samt/sonic/chao/al_gba_manager.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_pad.h>
#include <string.h>

typedef struct {
    u32 held;
    u32 press;
    u32 repeat;
} AL_SELECT_MENU_PAD;

extern u32 playerPressedButtons[4];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern AL_SELECT_MENU_PAD al_select_menu_pad_table[4];
extern CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];

s32 GetGbaLinkDeviceState(s32 port);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);

size_assert(AL_SELECT_MENU_PAD, 0xC);
size_assert(CHAO_SAVE_INFO, 0x800);
size_assert(GBA_PORT_INFO, 0x1084);
static_assert(offsetof(GBA_MANAGER_WORK, PortInfo[0].data) == 0x9C);
static_assert(sizeof(alSortedSaveSlots) == 0xC0);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(AL_SELECT_MENU_PAD, press) == 4);
static_assert(offsetof(AL_SELECT_MENU_PAD, repeat) == 8);
static_assert(offsetof(CHAO_PARAM_GC, GBAChao) == 0);
static_assert(offsetof(CHAO_PARAM_GC, IsInitializedDX) == 0x4DC);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);

#define MENU_FEEDBACK() \
    SE_CallTimed(0x8000, (const void *)sa2GameState.stageFrameCount, 1, 0, 50)
#define MENU_SOUND(id) SE_Call((id), NULL, 0, 0)

/* These tab operations are repeated independently for each input source. */
#define MENU_CHANGE_GARDEN_LEFT_IF(input, tab, allowed) do { \
    if (((input) & PDD_DGT_TL) && (allowed)) { \
        switch ((tab)->garden) { \
        case 1: \
            if (AL_CheckGardenFlag(FLAG_GARDEN_HERO_OPEN)) { \
                (tab)->garden = 2; \
                (tab)->dirty = 1; \
                MENU_FEEDBACK(); \
            } \
            break; \
        case 2: \
            break; \
        case 3: \
            (tab)->garden = 1; \
            (tab)->dirty = 1; \
            MENU_FEEDBACK(); \
            break; \
        } \
    } \
} while (0)

#define MENU_CHANGE_GARDEN_RIGHT_IF(input, tab, allowed) do { \
    if (((input) & PDD_DGT_TR) && (allowed)) { \
        switch ((tab)->garden) { \
        case 1: \
            if (AL_CheckGardenFlag(FLAG_GARDEN_DARK_OPEN)) { \
                (tab)->garden = 3; \
                (tab)->dirty = 1; \
                MENU_FEEDBACK(); \
            } \
            break; \
        case 2: \
            (tab)->garden = 1; \
            (tab)->dirty = 1; \
            MENU_FEEDBACK(); \
            break; \
        case 3: \
            break; \
        } \
    } \
} while (0)

/* Selection retains the starting bank while the cursor can cross sides.
 * The byte view spans the complete table, including adjacent garden rows.
 * Each bank has six rows of four save-record pointers. */
#define MENU_GRID_ELEMENT(bank, index) \
    (*(CHAO_SAVE_INFO *const *)((bank) + (index) * (s32)sizeof(CHAO_SAVE_INFO *)))

void AL_SelectMenuSinglePlayerExec(task *tp)
{
    AL_SELECT_MENU **holder = &alCurrentSelectMenu;
    taskwk *work = tp->twp;
    AL_SELECT_GARDEN_TAB *tab;
    AL_SELECT_CURSOR *cursor;
    if ((*holder)) {
        tab = &(*holder)->gardens[0];
        cursor = &(*holder)->cursor;
        MENU_CHANGE_GARDEN_LEFT_IF(playerPressedButtons[0], tab, TRUE);
        MENU_CHANGE_GARDEN_RIGHT_IF(playerPressedButtons[0], tab, TRUE);
        if (playerPressedButtons[0] & 0x10) {
            --cursor->row;
            if (cursor->row < 0) cursor->row = 0;
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & 0x20) {
            ++cursor->row;
            if (cursor->row >= 2) {
                cursor->row = 2;
                cursor->column = 3;
            }
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & 0x40) {
            --cursor->column;
            if (cursor->column < 0) cursor->column = 0;
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & 0x80) {
            ++cursor->column;
            if (cursor->column > 3) cursor->column = 3;
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & 4) {
            if ((*holder)->cursor.row < 2) {
                s32 systemSlot = ALMC_GetSystemSlot();
                CHAO_SAVE_INFO *(*sorted)[8] = alSortedSaveSlots[systemSlot];
                CHAO_SAVE_INFO *info;
                if ((info = sorted[tab->garden - 1][cursor->column + 4 * cursor->row]) != NULL) {
                    work->mode = 12;
                    work->smode = 0;
                    AL_SetSelectedChaoSaveInfo(0, info);
                    (*holder)->result = 4;
                    MENU_SOUND(4110);
                }
            } else {
                work->mode = 12;
                work->smode = 0;
                (*holder)->result = 3;
                MENU_SOUND(0x8013);
            }
        } else if (playerPressedButtons[0] & 2) {
            if (cursor->row < 2) {
                cursor->row = 2;
                cursor->column = 3;
                MENU_FEEDBACK();
            } else {
                work->mode = 12;
                work->smode = 0;
                (*holder)->result = 3;
                MENU_SOUND(0x8013);
            }
        }
    }
}

void AL_SelectMenuRaceMultiplayerExec(task *tp)
{
    AL_SELECT_MENU **holder = &alCurrentSelectMenu;
    s32 right;
    taskwk *work = tp->twp;
    s32 port;
    AL_SELECT_GARDEN_TAB *tab;
    AL_SELECT_CURSOR *cursor;
    AL_SELECT_MENU *scan;
    s32 row;
    s32 column;
    s32 result;
    if (*holder != NULL) {
        cursor = &(*holder)->cursor;
        right = cursor->column >= 4;
        row = cursor->row;
        tab = &(*holder)->gardens[cursor->column >= 4];
        column = cursor->column;
        result = 0;
        for (port = 0; port < 4; ++port) {
            AL_SELECT_CHOSEN *chosen = &(*holder)->chosen[port];
            CHAO_SAVE_INFO *scratch = &GrowTreeInitSaveInfo[port];
            const CHAO_SAVE_INFO *cardInfo = AL_GBAGetPortSaveInfo(port);
            if (AL_GBAGetPortItemExistFlag(port, 0) && cardInfo->param.GBAChao != 0xFF) {
                if (chosen->info != scratch) {
                    memset(scratch, 0, sizeof(*scratch));
                    memcpy(scratch, cardInfo, offsetof(CHAO_PARAM_GC, IsInitializedDX));
                    chosen->info = scratch;
                    chosen->dirty = 1;
                }
            }
            else if (chosen->info == scratch) {
                chosen->info = NULL;
                chosen->dirty = 1;
            }
            MENU_CHANGE_GARDEN_LEFT_IF(al_select_menu_pad_table[port].repeat, tab, row < 2);
            MENU_CHANGE_GARDEN_RIGHT_IF(al_select_menu_pad_table[port].repeat, tab, row < 2);
            if (al_select_menu_pad_table[port].repeat & PDD_DGT_KU) {
                if (--row < 0) row = 0;
            }
            if (al_select_menu_pad_table[port].repeat & PDD_DGT_KD) {
                if (++row >= 2) {
                    row = 2;
                    if (column <= 3) column = 3;
                    else column = 4;
                }
            }
            if (al_select_menu_pad_table[port].repeat & PDD_DGT_KL) {
                if (--column < 0) column = 0;
                if (row >= 2) column = 3;
            }
            if (al_select_menu_pad_table[port].repeat & PDD_DGT_KR) {
                if (++column > 7) column = 7;
                if (row >= 2) column = 4;
            }
            if (al_select_menu_pad_table[port].press & PDD_DGT_TA) {
                if (row < 2) {
                    if (GetGbaLinkDeviceState(port) != 3) {
                        CHAO_SAVE_INFO *info = MENU_GRID_ELEMENT(
                            ((const u8 *)&alSortedSaveSlots + (4 * right) * (s32)sizeof(alSortedSaveSlots[0][0][0]) * 6 +
                             (tab->garden * (s32)sizeof(alSortedSaveSlots[0][0]))) -
                                (s32)sizeof(alSortedSaveSlots[0][0]),
                            column + 4 * row - (right << 2));
                        if (info) {
                            BOOL duplicate = FALSE;
                            s32 i;
                            scan = *holder;
                            for (i = 0; i < 4; ++i) if (info == scan->chosen[i].info) duplicate = TRUE;
                            if (!duplicate) {
                                chosen->info = info;
                                chosen->dirty = 1;
                                MENU_SOUND(4110);
                            }
                        }
                    }
                }
                else if (column == 4) result = 1;
                else result = 2;
            }
            else if (al_select_menu_pad_table[port].press & (PDD_DGT_TX | PDD_DGT_TB)) {
                if (chosen->info) {
                    chosen->info = NULL;
                    chosen->dirty = 1;
                    MENU_SOUND(0x8013);
                }
                else if (row == 2 && column == 3) result = 2;
                else {
                    row = 2;
                    column = 3;
                }
            }
        }
        if (cursor->row != row || cursor->column != column) {
            cursor->row = row;
            cursor->column = column;
            MENU_SOUND(0x8000);
        }
        switch (result) {
        case 1:
            {
            s32 i;
            s32 count = 0;
            scan = *holder;
            for (i = 0; i < 4; ++i) if (scan->chosen[i].info) ++count;
            if (count >= 2) {
                AL_SetSelectedChaoSaveInfo(0, NULL);
                AL_SetSelectedChaoSaveInfo(1, NULL);
                AL_SetSelectedChaoSaveInfo(6, NULL);
                AL_SetSelectedChaoSaveInfo(7, NULL);
                for (i = 0; i < 4; ++i) {
                    AL_SELECT_CHOSEN *chosen = &(*holder)->chosen[i];
                    AL_SetSelectedChaoSaveInfo(i + 2, chosen->info);
                }
                (*holder)->result = 4;
                work->mode = 12;
                work->smode = 0;
            }
            MENU_SOUND(4110);
            break;
        }
        case 2:
            {
            s32 i;
            for (i = 0; i < 8; ++i) AL_SetSelectedChaoSaveInfo(i, NULL);
            (*holder)->result = 3;
            work->mode = 12;
            work->smode = 0;
            MENU_SOUND(0x8013);
            break;
        }
        }
    }
}

void AL_SelectMenuKarateMultiplayerExec(task *tp)
{
    AL_SELECT_MENU **holder = &alCurrentSelectMenu;
    taskwk *work = tp->twp;
    s32 row;
    s32 column;
    s32 right;
    s32 port;
    s32 result;
    AL_SELECT_CURSOR *cursor;
    CHAO_SAVE_INFO *cardCopies;
    AL_SELECT_GARDEN_TAB *tab;
    if (*holder != NULL) {
        cursor = &(*holder)->cursor;
        right = cursor->column >= 4;
        row = cursor->row;
        tab = &(*holder)->gardens[cursor->column >= 4];
        column = cursor->column;
        result = 0;
        cardCopies = GrowTreeInitSaveInfo;
        for (port = 0; port < 2; ++port) {
            AL_SELECT_CHOSEN *chosen = &(*holder)->chosen[port];
            AL_SELECT_CHOSEN *other = &(*holder)->chosen[1 - port];
            const CHAO_SAVE_INFO *cardInfo = AL_GBAGetPortSaveInfo(port);
            CHAO_SAVE_INFO *scratch = &cardCopies[port];
            if (AL_GBAGetPortItemExistFlag(port, 0) && cardInfo->param.GBAChao != 0xFF) {
                if (chosen->info != scratch) {
                    memset(scratch, 0, sizeof(*scratch));
                    memcpy(scratch, cardInfo, offsetof(CHAO_PARAM_GC, IsInitializedDX));
                    chosen->info = scratch;
                    chosen->dirty = 1;
                }
            }
            else if (chosen->info == scratch) {
                chosen->info = NULL;
                chosen->dirty = 1;
            }
            MENU_CHANGE_GARDEN_LEFT_IF(playerPressedButtons[port], tab, row < 2);
            MENU_CHANGE_GARDEN_RIGHT_IF(playerPressedButtons[port], tab, row < 2);
            if (playerPressedButtons[port] & PDD_DGT_KU) {
                if (--row < 0) row = 0;
            }
            if (playerPressedButtons[port] & PDD_DGT_KD) {
                if (++row >= 2) {
                    row = 2;
                    column = 1;
                }
            }
            if (row < 2) {
                if (playerPressedButtons[port] & PDD_DGT_KL) {
                    if (--column < 0) column = 0;
                }
                if (playerPressedButtons[port] & PDD_DGT_KR) {
                    if (++column > 7) column = 7;
                }
            }
            if (playerPeripheralPorts[port]->press & PDD_DGT_TA) {
                if (row < 2) {
                    CHAO_SAVE_INFO *info = MENU_GRID_ELEMENT(
                        (((const u8 *)&alSortedSaveSlots + (4 * right) * (s32)sizeof(alSortedSaveSlots[0][0][0]) * 6) +
                         tab->garden * (s32)sizeof(alSortedSaveSlots[0][0])) -
                            (s32)sizeof(alSortedSaveSlots[0][0]),
                        column + 4 * row - (right << 2));
                    if (info && chosen->info != info && other->info != info) {
                        chosen->info = info;
                        chosen->dirty = 1;
                        if (chosen->info && other->info) result = 1;
                        else MENU_SOUND(4110);
                    }
                }
                else result = 2;
            }
            else if (playerPeripheralPorts[port]->press & (PDD_DGT_TX | PDD_DGT_TB)) {
                if (chosen->info) {
                    chosen->info = NULL;
                    chosen->dirty = 1;
                    MENU_SOUND(0x8013);
                }
                else if (row == 2 && column == 1) result = 2;
                else {
                    row = 2;
                    column = 1;
                    MENU_FEEDBACK();
                }
            }
        }
        if (cursor->row != row || cursor->column != column) {
            cursor->row = row;
            cursor->column = column;
            MENU_SOUND(0x8000);
        }
        switch (result) {
        case 1:
            {
            s32 i;
            for (i = 0; i < 2; ++i) {
                AL_SELECT_CHOSEN *chosen = &(*holder)->chosen[i];
                AL_SetSelectedChaoSaveInfo(i, chosen->info);
            }
            for (i = 2; i < 8; ++i) AL_SetSelectedChaoSaveInfo(i, NULL);
            (*holder)->result = 4;
            work->mode = 12;
            work->smode = 0;
            MENU_SOUND(4110);
            break;
        }
        case 2:
            {
            s32 i;
            for (i = 0; i < 8; ++i) AL_SetSelectedChaoSaveInfo(i, NULL);
            (*holder)->result = 3;
            work->mode = 12;
            work->smode = 0;
            MENU_SOUND(0x8013);
            break;
        }
        }
    }
}

void AL_SelectMenuTransferExec(task *tp)
{
    AL_SELECT_MENU **holder = &alCurrentSelectMenu;
    taskwk *work = tp->twp;
    s32 right;
    AL_SELECT_GARDEN_TAB *tab;
    AL_SELECT_CURSOR *cursor;
    s32 row;
    s32 column;
    s32 result;
    if (*holder != NULL) {
        cursor = &(*holder)->cursor;
        right = cursor->column >= 4;
        row = cursor->row;
        tab = &(*holder)->gardens[cursor->column >= 4];
        column = cursor->column;
        result = 0;
        MENU_CHANGE_GARDEN_LEFT_IF(playerPressedButtons[0], tab, row < 2);
        MENU_CHANGE_GARDEN_RIGHT_IF(playerPressedButtons[0], tab, row < 2);
        if (playerPressedButtons[0] & PDD_DGT_KU) {
            if (row == 2) {
                if (column == 3) column = 4;
                else {
                    row = 1;
                    column = 3;
                }
            }
            else if (row == 1) row = 0;
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & PDD_DGT_KD) {
            if (row == 2) {
                if (column == 4) column = 3;
            }
            else if (row == 0) row = 1;
            else {
                row = 2;
                column = 3;
            }
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & PDD_DGT_KL) {
            if (row == 2) {
                if (column == 4) {
                    row = 0;
                    column = 3;
                }
            }
            else if (column != 0) {
                if (column == 4) {
                    row = 2;
                    column = 4;
                }
                else --column;
            }
            MENU_FEEDBACK();
        }
        if (playerPressedButtons[0] & PDD_DGT_KR) {
            if (row == 2) {
                if (column == 4) {
                    row = 0;
                    column = 4;
                }
            }
            else if (column != 7) {
                if (column == 3) {
                    row = 2;
                    column = 4;
                }
                else ++column;
            }
            MENU_FEEDBACK();
        }
        if (playerPeripheralPorts[0]->press & PDD_DGT_TA) {
            if (row < 2) {
                s32 garden = tab->garden - 1;
                s32 index = column + 4 * row - 4 * right;
                // Left can cross sides this update while right still names the starting card.
                CHAO_SAVE_INFO *info = MENU_GRID_ELEMENT(
                    (const u8 *)&alSortedSaveSlots + right * (s32)sizeof(alSortedSaveSlots[0]) +
                        garden * (s32)sizeof(alSortedSaveSlots[0][0]), index);
                if (!info || info->param.ClassNum < 0) {
                    index += 8 * garden;
                    tab->selected = index + 1;
                    MENU_SOUND(4103);
                }
                else MENU_SOUND(0x8009);
            }
            else if (column == 4) {
                struct {
                    s32 selected;
                    CHAO_SAVE_INFO *info;
                } cards[2];
                cards[0].selected = (*holder)->gardens[0].selected;
                cards[1].selected = (*holder)->gardens[1].selected;
                if (cards[0].selected && cards[1].selected) {
                    // Selections are one-based slot indices across all gardens.
                    cards[0].info = alSortedSaveSlots[0][(cards[0].selected - 1) >> 3]
                                                   [(cards[0].selected - 1) & 7];
                    cards[1].info = alSortedSaveSlots[1][(cards[1].selected - 1) >> 3]
                                                   [(cards[1].selected - 1) & 7];
                    if (cards[0].info || cards[1].info) {
                        result = 1;
                        MENU_SOUND(4103);
                    }
                    else MENU_SOUND(0x8009);
                }
                else MENU_SOUND(0x8009);
            }
            else {
                result = 2;
                MENU_SOUND(4106);
            }
        }
        else if (playerPeripheralPorts[0]->press & (PDD_DGT_TX | PDD_DGT_TB)) {
            if (row == 2 && column == 3) {
                result = 2;
                MENU_SOUND(4106);
            }
            else {
                row = 2;
                column = 3;
                MENU_FEEDBACK();
            }
        }
        if (!AL_GetAnotherGardenLoaded()) {
            row = 2;
            column = 3;
        }
        if (cursor->row != row || cursor->column != column) {
            cursor->row = row;
            cursor->column = column;
        }
        switch (result) {
        case 1:
            (*holder)->result = 4;
            AL_SetSelectMenuResult(4);
            work->mode = 7;
            work->smode = 0;
            break;
        case 2:
            (*holder)->result = 3;
            work->mode = 12;
            work->smode = 0;
            break;
        }
    }
}
