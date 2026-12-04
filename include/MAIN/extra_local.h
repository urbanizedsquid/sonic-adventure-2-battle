#include <MAIN/stage_number_api.h>
#ifndef MAIN_EXTRA_LOCAL_H
#define MAIN_EXTRA_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

typedef struct ExtraEntry {
    s32 kind;
    s32 timer;
} ExtraEntry;

typedef struct ExtraState {
    ExtraEntry entries[20];
    s32 count;
    f32 offset;
    f32 acceleration;
    f32 velocity;
    s32 timer;
} ExtraState;

extern ExtraState extra_state_table[2];
/* Only the actual first task-pointer word of this existing symbol is consumed. */
extern task *extraItemStockTask;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern s32 CurrentCameraNumber;
extern const s32 stockItemTextureIds[];
extern const char extra_extra_exec_text[11];
extern s32 GetStageSubprogramStep(void);
/* Same identity-token/priority/volume contract as canonical SE_CallV2. */
extern s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *,s32,s32,s32);
extern void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *,s32,s32);

void Extra_Exec_Destroy(task *tp);
void Extra_Exec_DisplayDelayed(task *tp);
void item_stock_draw_stock(s32 player, f32 x, f32 y, f32 scale);
void Extra_Exec(task *tp);
s32 Extra_GetPlayerZeroCount(void);
s32 Extra_Get(s32 player);
void item_stock_push(s32 player, s32 kind);
void item_stock_hold(s32 player);
void item_stock_stop(void);
void item_stock_clear_all(void);
void CreateExtraTask(void);
s32 item_stock_team(s32 index);

typedef char extra_float_size[sizeof(f32)==4?1:-1];
typedef char extra_entry_size[sizeof(ExtraEntry)==8?1:-1];
typedef char extra_state_size[sizeof(ExtraState)==0xB4?1:-1];
typedef char extra_count[offsetof(ExtraState,count)==0xA0?1:-1];
typedef char extra_acceleration[offsetof(ExtraState,acceleration)==0xA8?1:-1];
typedef char extra_timer[offsetof(ExtraState,timer)==0xB0?1:-1];
typedef char extra_texture_vertex[sizeof(NJS_TEXTURE_VTX)==24?1:-1];
typedef char extra_color_vertex[sizeof(NJS_POLYGON_VTX)==16?1:-1];
typedef char extra_controller_on[offsetof(PDS_PERIPHERAL,on)==8?1:-1];
typedef char extra_player_base[offsetof(playerwk,basechar)==1?1:-1];
typedef char extra_game_mode[offsetof(Sa2GameState,TWO_PLAYER)==0x1E?1:-1];
#endif
