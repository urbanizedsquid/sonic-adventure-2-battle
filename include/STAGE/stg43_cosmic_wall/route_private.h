#ifndef STAGE43_ROUTE_PRIVATE_H
#define STAGE43_ROUTE_PRIVATE_H
#include <include/STAGE/stg43_cosmic_wall/egg_jump.h>
#include <common/contact_capture_overlay.h>
#include <include/STAGE/stg43_cosmic_wall/debris_private.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/flash_manager_api.h>
#include <MAIN/player_common_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/path.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njchunk.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>

/* Native ADD/SUB/NEG preserve their low32-bit result, including full-angle wrap. */
#define RouteWordAdd(a,b) ((s32)((u32)(a)+(u32)(b)))
#define RouteWordNegate(a) ((s32)(0u-(u32)(a)))

/* Actual80B allocation:56B mobile-land object and24B path/control state. */
typedef struct Stage43RoutePlatform80 {
    NJS_OBJECT object;
    f32 fraction;
    s32 segment;
    f32 speed;
    s32 cooldown;
    s32 busy;
    f32 appearance;
} Stage43RoutePlatform80;

/* Reused scalar declarations from common/family_F001.h and the approved
 * stg56 stage runtime; all six light calls keep their actual arguments. */
void njSetLegacyLightIntensity(f32,f32);
void njSetLegacyLightColor(f32,f32,f32);
void ApplyIndexedLight(s32);
void GetMatrixAnglesZYX(s32 *,s32 *,s32 *);
void gjSetFog(void);
void njEnableFog(void);
void njDisableFog(void);

f32 atan2f(f32, f32);

/* Adjacent Original providers, using canonical SDK nominal types.
 * A0C reads the two vectors, stores low16 selector and returns its new task.
 * 5AD8 stores low8 slot but retains word-sized slot/count call operands. */
task *CreateEggJump(s32,NJS_POINT3 *,NJS_POINT3 *);
task *CreateRoutePanelCollisionChild(task *,s32,NJS_POINT3 *,CCL_INFO *,s32);
s32 IsPointWithinCameraDistance(const f32 position[3], f32 squaredDistance);

extern task *route_task_and_switch_state_task_pointer;
extern s32 route_task_and_switch_state_signed_word_state[11];
extern NJS_OBJECT cosmic_wall_miu_route_models_object_05;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_01;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_02;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_03;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_04;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_06;
extern NJS_CNK_OBJECT cosmic_wall_miu_route_models_object_12;
extern NJS_CNK_OBJECT *cosmic_wall_miu_route_models_object_table[6];
extern CCL_INFO cosmic_wall_miu_route_models_collision_shapes_01;
extern CCL_INFO cosmic_wall_miu_route_models_collision_shapes_02;
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_miu_route_models_texture_list_03;
extern NJS_POINT3 cosmic_wall_miu_route_models_positions_01;
extern NJS_POINT3 cosmic_wall_miu_route_models_positions_02;
extern EggJumpPoint cosmic_wall_miu_route_models_egg_jump_point;
extern f32 cosmic_wall_route_platform_slope_acceleration_scale;
extern f32 cosmic_wall_route_platform_normal_speed_multiplier;
extern f32 cosmic_wall_route_platform_normal_drive_increment;
extern f32 cosmic_wall_route_platform_short_cooldown_speed_multiplier;
extern f32 cosmic_wall_route_platform_short_cooldown_drive_increment;
extern f32 cosmic_wall_route_platform_near_player_speed_multiplier;
extern u32 cosmic_wall_route_platform_panel_first_pulse_color;
extern u32 cosmic_wall_route_platform_panel_second_pulse_color;
s32 GetRoutePointExtrapolated(PATH_TABLE *,s32,s32,NJS_POINT3 *,Angle *,Angle *);
s32 AdvancePlatformRoute(PATH_TAG *,s32 *,f32 *,f32,NJS_POINT3 *,NJS_VECTOR *,s32 *,s32 *);
s32 AdvanceRoutePlatform(task *,f32,NJS_VECTOR *);
void RegisterDrillCollisionZone(task *);
void UnregisterDrillCollisionZone(task *);
task *FindDrillCollisionZone(const NJS_POINT3 *);
void ObjectDrillcolDisp(task *);
void ObjectDrillcolExec(task *);
void ObjectDrillcolDest(task *);
void ObjectDrillcol(task *);
void InitRoutePlatform(task *);
void RoutePlatformDest(task *);
void RoutePlatformDisp(task *);
void RoutePlatformExec(task *);
void GetHexagonalPanelOffset(s32,const NJS_VECTOR *,NJS_VECTOR *);
s32 InitRoutePanel(task *,s32,f32,f32);
void RoutePanelDest(task *);
void RoutePanelDisp(task *);
void RoutePanelExec(task *);

size_assert(Stage43RoutePlatform80,80);
static_assert(offsetof(Stage43RoutePlatform80,object)==0);
static_assert(offsetof(Stage43RoutePlatform80,fraction)==0x38);
static_assert(offsetof(Stage43RoutePlatform80,segment)==0x3C);
static_assert(offsetof(Stage43RoutePlatform80,speed)==0x40);
static_assert(offsetof(Stage43RoutePlatform80,cooldown)==0x44);
static_assert(offsetof(Stage43RoutePlatform80,busy)==0x48);
static_assert(offsetof(Stage43RoutePlatform80,appearance)==0x4C);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_CNK_OBJECT,56);
static_assert(offsetof(NJS_OBJECT,model)==4 && offsetof(NJS_OBJECT,pos)==8);
static_assert(offsetof(NJS_OBJECT,ang)==0x14 && offsetof(NJS_OBJECT,re_quat)==0x34);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_OBJECT,pos)==8);
static_assert(offsetof(LIGHT,g)==0x18 && offsetof(LIGHT,b)==0x1C);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
size_assert(PATH_TABLE,20);
size_assert(PATH_TAG,16);
static_assert(offsetof(PATH_TABLE,slangx)==0 && offsetof(PATH_TABLE,slangz)==2);
static_assert(offsetof(PATH_TABLE,length)==4 && offsetof(PATH_TABLE,xpos)==8);
static_assert(offsetof(PATH_TABLE,ypos)==0xC && offsetof(PATH_TABLE,zpos)==0x10);
static_assert(offsetof(PATH_TAG,pathtype)==0);
static_assert(offsetof(PATH_TAG,points)==2 && offsetof(PATH_TAG,tblhead)==8);
static_assert(offsetof(task,awp)==0x40 && offsetof(task,work.l)==0x4C);
#endif
