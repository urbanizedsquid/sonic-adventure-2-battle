#ifndef COMMON_STADIUM_MENU_STARTUP_H
#define COMMON_STADIUM_MENU_STARTUP_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* The menu controller reads its state as words. The final member owns its task. */
typedef struct {
    s32 values[8];
    task *menuTask;
} StadiumMenuStorage;

enum {
    STADIUM_MENU_ANIMATING = 4,
    STADIUM_MENU_CLOSING = 5,
    STADIUM_MENU_SELECTION = 7
};
extern StadiumMenuStorage *CaveMenuWork;
#define STADIUM_MENU_TASK(p) ((p)->menuTask)
static_assert(offsetof(StadiumMenuStorage, values[STADIUM_MENU_ANIMATING]) == 0x10);
static_assert(offsetof(StadiumMenuStorage, values[STADIUM_MENU_CLOSING]) == 0x14);
static_assert(offsetof(StadiumMenuStorage, values[STADIUM_MENU_SELECTION]) == 0x1C);
static_assert(offsetof(StadiumMenuStorage, menuTask) == 0x20);
extern char AL_CaveMenuMasterTaskName[18];
size_assert(AL_CaveMenuMasterTaskName,18);
extern const f32 CaveMenuCenterX;
extern const f32 CaveMenuBackButtonY;
extern const f32 CaveMenuWelcomePanelY;
extern const f32 CaveMenuFirstArrowY;
extern const f32 CaveMenuSecondArrowY[1];
size_assert(StadiumMenuStorage,36);
size_assert(CaveMenuWork,4);
size_assert(task,80);
size_assert(CaveMenuSecondArrowY,4);
static_assert(sizeof(void*)==4 && sizeof(u16)==2 && sizeof(f32)==4 && sizeof(int)==4);
static_assert(offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(0x20%4==0 && 0x20+sizeof(task*)==sizeof(StadiumMenuStorage));

void AL_CaveMenuMaster(task *);
void AL_CaveMenuMasterDisplay(task *);
void AL_CaveMenuMasterDest(task *);
void AL_CreateBackButton(int,f32,f32,u16);
void AL_CreateWelcomePanel(f32,f32,u16);
void AL_CreateCaveArrow(int,f32,f32,u16);
void AL_CreateCaveMenu(void);
#endif
