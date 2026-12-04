#ifndef STAGE44_EMERALD_PATHS_PRIVATE_H
#define STAGE44_EMERALD_PATHS_PRIVATE_H
#include <common/emerald_types.h>
#include <MAIN/knuckles_control_local.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <MAIN/late_draw_api.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/point_line_api.h>
#include <common/glow_sprite.h>
#include <common/ef_crash3d_flags.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/ninja_debug_text_local.h>
#include <common/stg21_swaying_model.h>
#include <OBJECT/o_sample.h>
#include <common/spark_particle.h>
#include <stdio.h>
#include <stddef.h>
extern EmeraldPathDefinition **mad_space_emerald_goal_and_message_state_emerald_path_pointer;
extern s32 mad_space_emerald_path_count;
extern EmeraldRenderStyle EmeraldStyle;
extern EmeraldBehaviorDefinition mad_space_scene_gc_emerald_record_values[11];
extern NJS_CNK_MODEL mad_space_scene_model_13;
extern NJS_CNK_MODEL *mad_space_scene_model_table[3];
extern u32 mad_space_emerald_pulse_period;
extern s32 mad_space_emerald_pulse_rise_frames;
extern f32 mad_space_emerald_spark_velocity_range;
extern f32 mad_space_emerald_spark_size;
extern CCL_INFO EmeraldPickupCollision[1];
extern CCL_INFO MadSpaceEmeraldCollisionShapes[1];
extern NJS_POINT3 mad_space_scene_characters_pointers;
extern char mad_space_objectemerald_name[];
extern char mad_space_emeraldgetsign_name[];
extern char mad_space_scene_characters_13[];
extern char mad_space_scene_characters_14[];
extern char mad_space_scene_characters_15[];
extern char mad_space_scene_characters_16[];
extern const char mad_space_render_objects_characters_01[];
extern const char mad_space_render_objects_characters_02[];
extern const char mad_space_render_objects_characters_03[];

void CollectibleDrawDirectionalTintModel(void);
void SetEmeraldPaths(EmeraldPathDefinition **paths,s32 count);
void ClearEmeraldPaths(void);
s32 CanPlayerTakeCollectible(s32 kind,s32 player);
task *CreateEmeraldAtPosition(NJS_POINT3 *position,s8 kind,s8 variant);
void ApplyEmeraldStyleLight(void);
void ApplyEmeraldDefaultLight(void);
void CollectibleRestoreStageLight(void);
void ObjectEmerald(task *tp);
void EmeraldDrawRotated(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawYaw(NJS_POINT3 *position,s32 angle,s32 index);
void CollectibleDrawPulsingModel(NJS_POINT3 *position,Angle3 *angle,s32 index);
void DrawPulsingEmeraldYaw(NJS_POINT3 *position, s32 angle, s32 index);
task *CreateEmeraldGetSign(s32 player,s32 index);
void EmitEmeraldGetSignParticle(task *tp);
void EmeraldGetSign(task *tp);
void EmeraldGetSignDisp(task *tp);
void DrawEmeraldField(NJS_POINT3 *position,f32 scale);
void CollectiblePreviewDisp(task *tp);
void CollectibleInitializeCollision(task *tp);
void EmeraldPickupClearWork(task *tp);
s32 CollectibleCheckPlayerContact(taskwk *work,s8 kind,s8 variant);
void CollectibleExecute(task *tp);
void DrawActiveEmeraldPickup(task *tp);
void QueueEmeraldPickupDraw(task *tp);
u32 CollectibleRandomPlacementByte(void);
void CollectibleTransformPackedPlacement(NJS_POINT3 *size,NJS_POINT3 *position,Angle3 *angle,NJS_POINT3 *output,u32 packed);
void DrawBuriedEmeraldRegion(task *tp);
void CollectiblePackedInit(task *tp);
void BuriedEmeraldDest(task *tp);
void CollectiblePackedExec(task *tp);
void BuriedEmeraldDisp(task *tp);
s32 GetEmeraldPathHeading(NJS_POINT3 *from,NJS_POINT3 *to);
s32 CollectibleAdvanceClosedPath(taskwk *work,s32 *segment,f32 *fraction,f32 distance,NJS_POINT3 *position,s32 *heading);
void CollectibleGetPathBoundsCenter(task *tp,NJS_POINT3 *center);
void CollectiblePathDebugDisplay(task *tp);
void ResetEmeraldPathWork(task *tp);
void CollectiblePathInitialize(task *tp);
void CollectiblePathDestroy(task *tp);
void CollectiblePathExecute(task *tp);
void DrawActiveEmeraldPathPickup(task *tp);
void QueueEmeraldPathPickupDraw(task *tp);
void DrawEmeraldPulseOverlay(s32 index);
void SetRouteAttachment(task *,s32);
task *CreateRouteAttachment(task *,NJS_POINT3 *,s8,s8);

/* Every consumed record member retains the Native layout. */
static_assert(offsetof(EmeraldBehaviorDefinition,kind)==0 && offsetof(EmeraldBehaviorDefinition,name)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,draw)==0xC);
static_assert(offsetof(EmeraldRenderStyle,flags)==0 && offsetof(EmeraldRenderStyle,overlayEnabled)==0x10);
static_assert(offsetof(EmeraldRenderStyle,bobSpeed)==0x30);
static_assert(offsetof(EmeraldPathCenter,center)==0 && offsetof(EmeraldPathCenter,offset)==0xC);
static_assert(offsetof(EmeraldPathDefinition,type)==0 && offsetof(EmeraldPathDefinition,count)==2);
static_assert(sizeof(((EmeraldPathDefinition *)0)->type)==2 && sizeof(((EmeraldPathDefinition *)0)->count)==2);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,0xC);
size_assert(Angle3,0xC);
static_assert(offsetof(task,ctp)==0xC && offsetof(task,exec)==0x10 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18 && offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp_value)==0x38 && offsetof(task,fwp_value)==0x3C && offsetof(task,awp)==0x40 && offsetof(task,work)==0x4C);
static_assert(offsetof(taskwk,mode)==0 && offsetof(taskwk,smode)==1 && offsetof(taskwk,btimer)==3 && offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,flag)==4 && offsetof(colliwk,hit_num)==0xA2 && offsetof(colliwk,hit_cwp)==0xA4);
static_assert(offsetof(colliwk,id)==0 && offsetof(colliwk,info)==0xC);
static_assert(offsetof(CCL_INFO,attr)==4 && offsetof(CCL_INFO,center)==8 && offsetof(CCL_INFO,a)==0x14);
#endif
