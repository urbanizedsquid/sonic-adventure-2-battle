#ifndef STG59_EMERALD_PRIVATE_H
#define STG59_EMERALD_PRIVATE_H
#include <MAIN/stage_number_api.h>
#include <common/emerald_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/ninja_debug_text_local.h>
#include <MAIN/task_local.h>
#include <MAIN/treasure_collect_api.h>
#include <MAIN/chaos_drive_draw_api.h>
#include <MAIN/point_line_api.h>
#include <common/spark_particle.h>
#include <MAIN/control3d_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>

typedef struct EmeraldDrawInput {
    NJS_POINT3 *position;
    Angle3 *rotation;
    s32 textureIndex;
} EmeraldDrawInput;
typedef struct EmeraldPolar {
    s32 heading;
    f32 radius;
} EmeraldPolar;
typedef struct EmeraldHorizontalDelta {
    f32 x;
    f32 z;
} EmeraldHorizontalDelta;
typedef struct EmeraldPathInput {
    taskwk *work;
    task *pathTask;
    f32 distance;
} EmeraldPathInput;

/* Reuse the exact tagged style declaration from environment_private.h;
 * its broader context has unrelated globals. Storage remains Original. */
typedef struct Stage59ParticleDraw {
    u32 flags;
    NJS_CNK_MODEL *models[3];
    NJS_CNK_MODEL *secondaryModels[3];
    NJS_TEXLIST *textures[3];
    s32 yawStep;
    f32 verticalAmplitude;
    Angle verticalStep;
} Stage59ParticleDraw;

/* Existing Original storage; all direct asset extents are checked below. */
extern EmeraldPathDefinition **emerald_word_state;
extern s32 death_chamber_2p_emerald_path_count;
extern Stage59ParticleDraw death_chamber_2p_sikake_09_models_stage59_particle_draw;
extern Stage59ParticleDraw EmeraldStyle;
extern EmeraldBehaviorDefinition death_chamber_2p_emerald_angle_records[11];
extern NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_01;
extern NJS_CNK_MODEL *death_chamber_2p_sikake_09_models_model_table[3];
extern u32 death_chamber_2p_sikake_09_models_unsigned_word;
extern s32 death_chamber_2p_emerald_pulse_rise_frames;
extern f32 death_chamber_2p_emerald_spark_velocity_range;
extern f32 death_chamber_2p_emerald_spark_size;
extern CCL_INFO death_chamber_2p_emerald_collision_and_debug_text_collision_shapes[1];
extern CCL_INFO EmeraldPickupCollision[1];
extern NJS_POINT3 death_chamber_2p_emerald_collision_and_debug_text_positions;
extern char death_chamber_2p_emerald_task_name_objectemerald_name[14];
extern char death_chamber_2p_emerald_collision_and_debug_text_emeraldgetsign_name[15];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_01[11];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_02[11];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_03[8];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_04[8];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_05[15];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_06[16];
extern char death_chamber_2p_emerald_collision_and_debug_text_characters_07[24];
extern s8 defaultObjectLightIndex;
extern s32 CheckRangeOut(task *);
extern void ApplyIndexedLight(s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern u32 GetSetObjectUserFlag(task *);
extern f32 atan2f(f32, f32);
extern int sprintf(char *, const char *, ...);
extern void DeadOut(task *);
extern CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
extern void late_EntryDrawTaskAt(task *, const NJS_POINT3 *, task_exec, f32);
extern void CCL_CalcRangeFromWork(colliwk *);

void LoadControl3D(void);
void SaveControl3D(void);
void CollectibleDrawDirectionalTintModel(void);
void InitEmeraldStyle(void);
void SetEmeraldPaths(const void *paths,s32 count);
void ClearEmeraldPaths(void);
s32 CanPlayerTakeCollectible(s32 kind,s32 player);
task *CreateObjectEmerald(NJS_POINT3 *position,s8 kind,s8 variant);
void ApplyEmeraldFlaggedLight(void);
void ApplyEmeraldDefaultLight(void);
void CollectibleRestoreStageLight(void);
void ObjectEmerald(task *tp);
void EmeraldDrawRotated(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawYaw(NJS_POINT3 *position,s32 angle,s32 index);
void CollectibleDrawPulsingModel(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawPulsingYaw(NJS_POINT3 *position,s32 angle,s32 index);
task *CreateEmeraldGetSign(s32 player,s32 index);
void EmeraldGetSignEmitParticle(task *tp);
void EmeraldGetSign(task *tp);
void DrawPlayerEmeraldEffect(task *tp);
void DrawEmeraldPlacementMarker(NJS_POINT3 *position,f32 scale);
void CollectiblePreviewDisp(task *tp);
void CollectibleInitializeCollision(task *tp);
void CollectiblePlacementDestroy(task *tp);
s32 CollectibleCheckPlayerContact(taskwk *work,s8 kind,s8 variant);
void CollectibleExecute(task *tp);
void EmeraldPlacementDisp(task *tp);
void EmeraldPlacementDispSort(task *tp);
u32 CollectibleRandomPlacementByte(void);
void CollectibleTransformPackedPlacement(NJS_POINT3 *size,NJS_POINT3 *position,Angle3 *angle,NJS_POINT3 *output,u32 packed);
void EmeraldRandomPlacementDebugDisp(task *tp);
void CollectiblePackedInit(task *tp);
void CollectiblePackedDestroy(task *tp);
void CollectiblePackedExec(task *tp);
void EmeraldRandomPlacementDisp(task *tp);
s32 EmeraldPathGetYaw(NJS_POINT3 *from,NJS_POINT3 *to);
s32 CollectibleAdvanceClosedPath(taskwk *work,s32 *segment,f32 *fraction,f32 distance,NJS_POINT3 *position,s32 *heading);
void CollectibleGetPathBoundsCenter(task *tp,NJS_POINT3 *center);
void CollectiblePathDebugDisplay(task *tp);
void ClearEmeraldPathWork(task *tp);
void CollectiblePathInitialize(task *tp);
void CollectiblePathDestroy(task *tp);
void CollectiblePathExecute(task *tp);
void EmeraldPathDisp(task *tp);
void EmeraldPathDispSort(task *tp);
void EmeraldDrawOverlay(s32 index);
#define EMERALD_CENTER(tp) ((EmeraldPathCenter *)(void *)(tp)->awp)

#define EMERALD_FIELD(type,field,offset) static_assert(offsetof(type,field)==(offset))
EMERALD_FIELD(EmeraldDrawInput,position,0x0);
EMERALD_FIELD(EmeraldDrawInput,rotation,0x4);
EMERALD_FIELD(EmeraldDrawInput,textureIndex,0x8);
EMERALD_FIELD(EmeraldPolar,heading,0x0);
EMERALD_FIELD(EmeraldPolar,radius,0x4);
EMERALD_FIELD(EmeraldHorizontalDelta,x,0x0);
EMERALD_FIELD(EmeraldHorizontalDelta,z,0x4);
EMERALD_FIELD(EmeraldPathInput,work,0x0);
EMERALD_FIELD(EmeraldPathInput,pathTask,0x4);
EMERALD_FIELD(EmeraldPathInput,distance,0x8);
EMERALD_FIELD(EmeraldBehaviorDefinition,kind,0x0);
EMERALD_FIELD(EmeraldBehaviorDefinition,name,0x4);
EMERALD_FIELD(EmeraldBehaviorDefinition,initialize,0x8);
EMERALD_FIELD(EmeraldBehaviorDefinition,draw,0xC);
EMERALD_FIELD(EmeraldBehaviorDefinition,execute,0x14);
EMERALD_FIELD(EmeraldBehaviorDefinition,drawSorted,0x18);
EMERALD_FIELD(EmeraldBehaviorDefinition,destroy,0x1C);
EMERALD_FIELD(EmeraldBehaviorDefinition,textureIndex,0x20);
EMERALD_FIELD(EmeraldRenderStyle,flags,0x0);
EMERALD_FIELD(EmeraldRenderStyle,models,0x4);
EMERALD_FIELD(EmeraldRenderStyle,overlayEnabled,0x10);
EMERALD_FIELD(EmeraldRenderStyle,textures,0x1C);
EMERALD_FIELD(EmeraldRenderStyle,angularVelocity,0x28);
EMERALD_FIELD(EmeraldRenderStyle,bobAmplitude,0x2C);
EMERALD_FIELD(EmeraldRenderStyle,bobSpeed,0x30);
EMERALD_FIELD(EmeraldPathDefinition,type,0x0);
EMERALD_FIELD(EmeraldPathDefinition,count,0x2);
EMERALD_FIELD(EmeraldPathDefinition,points,0x8);
EMERALD_FIELD(EmeraldPathCenter,center,0x0);
EMERALD_FIELD(EmeraldPathCenter,offset,0xC);
EMERALD_FIELD(task,ptp,0x8);
EMERALD_FIELD(task,exec,0x10);
EMERALD_FIELD(task,disp,0x14);
EMERALD_FIELD(task,dest,0x18);
EMERALD_FIELD(task,disp_dely,0x1C);
EMERALD_FIELD(task,ocp,0x30);
EMERALD_FIELD(task,twp,0x34);
EMERALD_FIELD(task,mwp_value,0x38);
EMERALD_FIELD(task,fwp_value,0x3C);
EMERALD_FIELD(task,awp,0x40);
EMERALD_FIELD(task,work,0x4C);
EMERALD_FIELD(taskwk,mode,0x0);
EMERALD_FIELD(taskwk,smode,0x1);
EMERALD_FIELD(taskwk,id,0x2);
EMERALD_FIELD(taskwk,btimer,0x3);
EMERALD_FIELD(taskwk,flag,0x4);
EMERALD_FIELD(taskwk,wtimer,0x6);
EMERALD_FIELD(taskwk,ang,0x8);
EMERALD_FIELD(taskwk,pos,0x14);
EMERALD_FIELD(taskwk,scl,0x20);
EMERALD_FIELD(taskwk,cwp,0x2C);
EMERALD_FIELD(NJS_POINT3,x,0x0);
EMERALD_FIELD(NJS_POINT3,y,0x4);
EMERALD_FIELD(NJS_POINT3,z,0x8);
EMERALD_FIELD(NJS_ANGLE3,x,0x0);
EMERALD_FIELD(NJS_ANGLE3,y,0x4);
EMERALD_FIELD(NJS_ANGLE3,z,0x8);
EMERALD_FIELD(CCL_HIT_INFO,hit_tp,0x4);
EMERALD_FIELD(colliwk,info,0xC);
EMERALD_FIELD(colliwk,mytask,0x9C);
EMERALD_FIELD(CCL_INFO,center,0x8);
EMERALD_FIELD(CCL_INFO,a,0x14);
EMERALD_FIELD(Sa2GameState,stageFrameCount,0x7C);
EMERALD_FIELD(Sa2GameState,TWO_PLAYER,0x1E);
size_assert(EmeraldDrawInput,12);
size_assert(EmeraldPolar,8);
size_assert(EmeraldHorizontalDelta,8);
size_assert(EmeraldPathInput,12);
size_assert(EmeraldBehaviorDefinition,36);
size_assert(EmeraldRenderStyle,52);
size_assert(EmeraldPathDefinition,12);
size_assert(EmeraldPathCenter,24);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_MATRIX,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(CCL_INFO,48);
size_assert(CCL_HIT_INFO,8);
size_assert(colliwk,168);
size_assert(Sa2GameState,240);
static_assert(sizeof(death_chamber_2p_emerald_angle_records)==11*sizeof(EmeraldBehaviorDefinition));
static_assert(sizeof(death_chamber_2p_sikake_09_models_model_table)==3*sizeof(NJS_CNK_MODEL *));
static_assert(sizeof(((EmeraldRenderStyle *)0)->models)==3*sizeof(NJS_CNK_MODEL *));
static_assert(sizeof(((EmeraldRenderStyle *)0)->overlayEnabled)==3*sizeof(u32));
static_assert(sizeof(((EmeraldRenderStyle *)0)->textures)==3*sizeof(NJS_TEXLIST *));
#undef EMERALD_FIELD

/* Widths accompany every consumed field offset, including scalar task slots. */
static_assert(offsetof(EmeraldDrawInput,position)==0x0 && sizeof(((EmeraldDrawInput *)0)->position)==4);
static_assert(offsetof(EmeraldDrawInput,rotation)==0x4 && sizeof(((EmeraldDrawInput *)0)->rotation)==4);
static_assert(offsetof(EmeraldDrawInput,textureIndex)==0x8 && sizeof(((EmeraldDrawInput *)0)->textureIndex)==4);
static_assert(offsetof(EmeraldPolar,heading)==0x0 && sizeof(((EmeraldPolar *)0)->heading)==4);
static_assert(offsetof(EmeraldPolar,radius)==0x4 && sizeof(((EmeraldPolar *)0)->radius)==4);
static_assert(offsetof(EmeraldHorizontalDelta,x)==0x0 && sizeof(((EmeraldHorizontalDelta *)0)->x)==4);
static_assert(offsetof(EmeraldHorizontalDelta,z)==0x4 && sizeof(((EmeraldHorizontalDelta *)0)->z)==4);
static_assert(offsetof(EmeraldPathInput,work)==0x0 && sizeof(((EmeraldPathInput *)0)->work)==4);
static_assert(offsetof(EmeraldPathInput,pathTask)==0x4 && sizeof(((EmeraldPathInput *)0)->pathTask)==4);
static_assert(offsetof(EmeraldPathInput,distance)==0x8 && sizeof(((EmeraldPathInput *)0)->distance)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,kind)==0x0 && sizeof(((EmeraldBehaviorDefinition *)0)->kind)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,name)==0x4 && sizeof(((EmeraldBehaviorDefinition *)0)->name)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,initialize)==0x8 && sizeof(((EmeraldBehaviorDefinition *)0)->initialize)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,draw)==0xC && sizeof(((EmeraldBehaviorDefinition *)0)->draw)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,execute)==0x14 && sizeof(((EmeraldBehaviorDefinition *)0)->execute)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,drawSorted)==0x18 && sizeof(((EmeraldBehaviorDefinition *)0)->drawSorted)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,destroy)==0x1C && sizeof(((EmeraldBehaviorDefinition *)0)->destroy)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,textureIndex)==0x20 && sizeof(((EmeraldBehaviorDefinition *)0)->textureIndex)==4);
static_assert(offsetof(EmeraldRenderStyle,flags)==0x0 && sizeof(((EmeraldRenderStyle *)0)->flags)==4);
static_assert(offsetof(EmeraldRenderStyle,models)==0x4 && sizeof(((EmeraldRenderStyle *)0)->models)==12);
static_assert(offsetof(EmeraldRenderStyle,overlayEnabled)==0x10 && sizeof(((EmeraldRenderStyle *)0)->overlayEnabled)==12);
static_assert(offsetof(EmeraldRenderStyle,textures)==0x1C && sizeof(((EmeraldRenderStyle *)0)->textures)==12);
static_assert(offsetof(EmeraldRenderStyle,angularVelocity)==0x28 && sizeof(((EmeraldRenderStyle *)0)->angularVelocity)==4);
static_assert(offsetof(EmeraldRenderStyle,bobAmplitude)==0x2C && sizeof(((EmeraldRenderStyle *)0)->bobAmplitude)==4);
static_assert(offsetof(EmeraldRenderStyle,bobSpeed)==0x30 && sizeof(((EmeraldRenderStyle *)0)->bobSpeed)==4);
static_assert(offsetof(EmeraldPathDefinition,type)==0x0 && sizeof(((EmeraldPathDefinition *)0)->type)==2);
static_assert(offsetof(EmeraldPathDefinition,count)==0x2 && sizeof(((EmeraldPathDefinition *)0)->count)==2);
static_assert(offsetof(EmeraldPathDefinition,points)==0x8 && sizeof(((EmeraldPathDefinition *)0)->points)==4);
static_assert(offsetof(EmeraldPathCenter,center)==0x0 && sizeof(((EmeraldPathCenter *)0)->center)==12);
static_assert(offsetof(EmeraldPathCenter,offset)==0xC && sizeof(((EmeraldPathCenter *)0)->offset)==12);
static_assert(offsetof(task,ptp)==0x8 && sizeof(((task *)0)->ptp)==4);
static_assert(offsetof(task,exec)==0x10 && sizeof(((task *)0)->exec)==4);
static_assert(offsetof(task,disp)==0x14 && sizeof(((task *)0)->disp)==4);
static_assert(offsetof(task,dest)==0x18 && sizeof(((task *)0)->dest)==4);
static_assert(offsetof(task,disp_dely)==0x1C && sizeof(((task *)0)->disp_dely)==4);
static_assert(offsetof(task,ocp)==0x30 && sizeof(((task *)0)->ocp)==4);
static_assert(offsetof(task,twp)==0x34 && sizeof(((task *)0)->twp)==4);
static_assert(offsetof(task,mwp_value)==0x38 && sizeof(((task *)0)->mwp_value)==4);
static_assert(offsetof(task,fwp_value)==0x3C && sizeof(((task *)0)->fwp_value)==4);
static_assert(offsetof(task,awp)==0x40 && sizeof(((task *)0)->awp)==4);
static_assert(offsetof(task,work)==0x4C && sizeof(((task *)0)->work)==4);
static_assert(offsetof(taskwk,mode)==0x0 && sizeof(((taskwk *)0)->mode)==1);
static_assert(offsetof(taskwk,smode)==0x1 && sizeof(((taskwk *)0)->smode)==1);
static_assert(offsetof(taskwk,id)==0x2 && sizeof(((taskwk *)0)->id)==1);
static_assert(offsetof(taskwk,btimer)==0x3 && sizeof(((taskwk *)0)->btimer)==1);
static_assert(offsetof(taskwk,flag)==0x4 && sizeof(((taskwk *)0)->flag)==2);
static_assert(offsetof(taskwk,wtimer)==0x6 && sizeof(((taskwk *)0)->wtimer)==2);
static_assert(offsetof(taskwk,ang)==0x8 && sizeof(((taskwk *)0)->ang)==12);
static_assert(offsetof(taskwk,pos)==0x14 && sizeof(((taskwk *)0)->pos)==12);
static_assert(offsetof(taskwk,scl)==0x20 && sizeof(((taskwk *)0)->scl)==12);
static_assert(offsetof(taskwk,cwp)==0x2C && sizeof(((taskwk *)0)->cwp)==4);
static_assert(offsetof(NJS_POINT3,x)==0x0 && sizeof(((NJS_POINT3 *)0)->x)==4);
static_assert(offsetof(NJS_POINT3,y)==0x4 && sizeof(((NJS_POINT3 *)0)->y)==4);
static_assert(offsetof(NJS_POINT3,z)==0x8 && sizeof(((NJS_POINT3 *)0)->z)==4);
static_assert(offsetof(NJS_ANGLE3,x)==0x0 && sizeof(((NJS_ANGLE3 *)0)->x)==4);
static_assert(offsetof(NJS_ANGLE3,y)==0x4 && sizeof(((NJS_ANGLE3 *)0)->y)==4);
static_assert(offsetof(NJS_ANGLE3,z)==0x8 && sizeof(((NJS_ANGLE3 *)0)->z)==4);
static_assert(offsetof(CCL_HIT_INFO,hit_tp)==0x4 && sizeof(((CCL_HIT_INFO *)0)->hit_tp)==4);
static_assert(offsetof(colliwk,info)==0xC && sizeof(((colliwk *)0)->info)==4);
static_assert(offsetof(colliwk,mytask)==0x9C && sizeof(((colliwk *)0)->mytask)==4);
static_assert(offsetof(CCL_INFO,center)==0x8 && sizeof(((CCL_INFO *)0)->center)==12);
static_assert(offsetof(CCL_INFO,a)==0x14 && sizeof(((CCL_INFO *)0)->a)==4);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C && sizeof(((Sa2GameState *)0)->stageFrameCount)==4);
static_assert(offsetof(Sa2GameState,TWO_PLAYER)==0x1E && sizeof(((Sa2GameState *)0)->TWO_PLAYER)==1);
static_assert(offsetof(task,disp_sort)==0x20 && sizeof(((task *)0)->disp_sort)==4);
static_assert(offsetof(EmeraldBehaviorDefinition,reset)==0x10 && sizeof(((EmeraldBehaviorDefinition *)0)->reset)==4);
static_assert(offsetof(EmeraldPathDefinition,totalLengthBits)==0x4 && sizeof(((EmeraldPathDefinition *)0)->totalLengthBits)==4);
static_assert(offsetof(colliwk,id)==0x0 && sizeof(((colliwk *)0)->id)==2);
static_assert(offsetof(colliwk,flag)==0x4 && sizeof(((colliwk *)0)->flag)==2);
static_assert(offsetof(colliwk,hit_num)==0xA2 && sizeof(((colliwk *)0)->hit_num)==2);
static_assert(offsetof(colliwk,hit_cwp)==0xA4 && sizeof(((colliwk *)0)->hit_cwp)==4);
static_assert(offsetof(CCL_HIT_INFO,hit_num)==0x1 && sizeof(((CCL_HIT_INFO *)0)->hit_num)==1);
static_assert(sizeof(playertwp)==8*sizeof(taskwk *));
static_assert(sizeof(EmeraldPickupCollision)==48 && sizeof(death_chamber_2p_emerald_collision_and_debug_text_collision_shapes)==48);
size_assert(task_exec,4);
size_assert(Stage59ParticleDraw,52);
static_assert(offsetof(Stage59ParticleDraw,flags)==0 && sizeof(((Stage59ParticleDraw *)0)->flags)==4);
static_assert(offsetof(Stage59ParticleDraw,models)==4 && sizeof(((Stage59ParticleDraw *)0)->models)==12);
static_assert(offsetof(Stage59ParticleDraw,secondaryModels)==16 && sizeof(((Stage59ParticleDraw *)0)->secondaryModels)==12);
static_assert(offsetof(Stage59ParticleDraw,textures)==28 && sizeof(((Stage59ParticleDraw *)0)->textures)==12);
static_assert(offsetof(Stage59ParticleDraw,yawStep)==40 && sizeof(((Stage59ParticleDraw *)0)->yawStep)==4);
static_assert(offsetof(Stage59ParticleDraw,verticalAmplitude)==44 && sizeof(((Stage59ParticleDraw *)0)->verticalAmplitude)==4);
static_assert(offsetof(Stage59ParticleDraw,verticalStep)==48 && sizeof(((Stage59ParticleDraw *)0)->verticalStep)==4);
#endif
