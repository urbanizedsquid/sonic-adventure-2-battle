/* Exact SDK landtable tag; address-only users need no complete record definition. */
struct _OBJ_LANDTABLE;

#ifndef KINDER_LOBBY_GC_H
#define KINDER_LOBBY_GC_H
#include <MAIN/ginja_land_api.h>
#include "include/chao/shared/al_message_window_local.h"
#include "samt/sonic/task.h"
typedef struct KinderPanel {

    s32 state;
    s32 timer;
    s32 selected;
    s32 previous;
    const char *resource;
    s32 frame;
    s32 frameCompanionWord;

    FONT_LAYOUT *label;
    s8 enabled;
    u8 panelAlignment[3];
    MESSAGE_WINDOW *first,*second;

}
KinderPanel;

typedef struct KinderDoor {
    s32 destination;
    s32 room;
    s32 model;
    NJS_POINT3 pos;
    Angle angle;
}
KinderDoor;

typedef struct KinderSpawn {
    f32 x;
    f32 z;
    Angle yaw;
}
KinderSpawn;

typedef struct KinderDoorLabel {
    s32 message;
    u32 color;
}
KinderDoorLabel;

typedef struct MenuRectangle {
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    s16 u0;
    s16 u1;
    s16 v0;
    s16 v1;
}
MenuRectangle;

typedef char kinder_lobby2C[sizeof(KinderPanel)==0x2C?1:-1];

typedef char kinder_door1C[sizeof(KinderDoor)==0x1C?1:-1];

extern const KinderSpawn KinderHallSpawnPoints[];

extern const KinderDoor KinderHallDoors[6];

extern const KinderDoorLabel KinderHallDoorLabels[7];

extern task *KinderEntryDoorTasks[6];
extern task *KinderHeldChaoTask;

extern const char chao_stg_kinder_msg_al_kinder_co_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderCo;

extern f32 chao_stg_kinder_al_kinder_entry_panel_executor_float_zero;

extern f64 chao_stg_kinder_al_kinder_entry_panel_executor_double_constant;

void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void DisablePadRead(void);
void EnablePadRead(void);

#endif
