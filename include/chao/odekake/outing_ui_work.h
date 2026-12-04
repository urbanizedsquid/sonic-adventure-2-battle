#ifndef CHAO_STG_ODEKAKE_OUTING_UI_WORK_H
#define CHAO_STG_ODEKAKE_OUTING_UI_WORK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <include/chao/shared/al_quad_texture_gc.h>
#include <include/chao/shared/al_parameter_number.h>
#include <include/chao/shared/al_gba_manager.h>
#include <include/chao/shared/al_gba_transfer.h>
#include <include/chao/shared/al_draw_quad.h>
/* GUI tasks allocate the standard taskwk. These named views describe the
 * screen coordinates, animation and child slots reused by their callbacks. */
typedef union {
    taskwk task;
    struct {
        s8 mode;
        s8 smode;
        u8 slot;
        u8 active;
        union {
            s16 flag;
            s8 rows;
            u8 selected;
        } selection;
        u16 timer;
        union { NJS_POINT3 floating; struct { s32 x, y; f32 alpha; } integer; } screen;
        f32 width;
        union {
            s32 phase;
            f32 maximum;
        } animation;
        f32 pulse;
        union {
            s32 delay;
            Angle iconPhase;
        };
        union {
            task *preview;
            s32 row;
            s32 rotation;
            const s32 *value;
        } first;
        union {
            s32 column;
            s32 delay;
            task *preview;
        } second;
        s32 image;
    } gui;
} ODEKAKE_PANEL_WORK;
size_assert(ODEKAKE_PANEL_WORK, sizeof(taskwk));
static_assert(OFFSET_OF(ODEKAKE_PANEL_WORK, gui.timer)==6);
static_assert(OFFSET_OF(ODEKAKE_PANEL_WORK, gui.screen)==8);
static_assert(OFFSET_OF(ODEKAKE_PANEL_WORK, gui.width)==20);
static_assert(OFFSET_OF(ODEKAKE_PANEL_WORK, gui.first)==36);
/* Native calloc48 and its state-controller reads/stores establish this record.
 * The type of the unaccessed word at 0x18 remains unrecovered. */
typedef struct {
    s32 previousMode;
    s32 mode;
    s32 nextMode;
    s32 state;
    s32 substate;
    s32 timer;
    s32 field_0x18; // Unrecovered word in the native 48-byte allocation.
    s32 event;
    s32 done;
    s32 row;
    s32 column;
    task *owner;
} ODEKAKE_MENU_WORK;
size_assert(ODEKAKE_MENU_WORK,48);
extern ODEKAKE_MENU_WORK *OdekakeMenuWork;
extern ChaoQuadTexture OdekakeTransferMenuImages[],OdekakeStatusPanelImages[];
int AL_OdekakeMenuIsDone(void);
int AL_OdekakeMenuGetState(void);
void AL_OdekakeMenuSignalEvent(void);
f32 njSin(Angle);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, previousMode) == 0);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, mode) == 4);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, nextMode) == 8);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, state) == 12);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, substate) == 16);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, timer) == 20);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, event) == 28);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, done) == 32);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, row) == 36);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, column) == 40);
static_assert(OFFSET_OF(ODEKAKE_MENU_WORK, owner) == 44);
#endif
