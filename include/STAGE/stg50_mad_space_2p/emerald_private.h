#include <MAIN/stage_number_api.h>
#ifndef STG50_EMERALD_PRIVATE_H
#define STG50_EMERALD_PRIVATE_H
#include <common/emerald_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/path.h>
#include <stddef.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/ninja_debug_text_local.h>
#include <MAIN/task_local.h>
#include <MAIN/treasure_collect_api.h>
#include <MAIN/chaos_drive_draw_api.h>
#include <MAIN/point_line_api.h>
#include <common/spark_particle.h>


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


extern PATH_TAG **mad_space_2p_item_and_message_runtime_state_path_pointer;
extern s32 madspace_2p_enemy_texture_and_chunk_models_word_values;
extern EmeraldRenderStyle EmeraldStyle;
extern EmeraldBehaviorDefinition mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[11];
extern NJS_CNK_MODEL mad_space_2p_enemy_texture_and_chunk_models_model;
extern NJS_CNK_MODEL *mad_space_2p_enemy_texture_and_chunk_models_model_table[3];
extern u32 mad_space_2p_enemy_texture_and_chunk_models_unsigned_word;
extern s32 mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold;
extern f32 madspace_2p_enemy_texture_and_chunk_models_float_value;
extern f32 madspace_2p_enemy_texture_and_chunk_models_float_value_2;
extern CCL_INFO EmeraldPickupCollision[1];
extern CCL_INFO mad_space_2p_enemy_texture_and_chunk_models_collision_shapes[1];
extern NJS_POINT3 mad_space_2p_enemy_texture_and_chunk_models_characters_pointers;
extern const char mad_space_2p_enemy_texture_and_chunk_models_objectemerald_name[];
extern const char mad_space_2p_enemy_texture_and_chunk_models_emeraldgetsign_name[];
extern const char mad_space_2p_enemy_texture_and_chunk_models_characters_12[];
extern const char mad_space_2p_enemy_texture_and_chunk_models_characters_13[];
extern const char mad_space_2p_enemy_texture_and_chunk_models_characters_14[];
extern const char mad_space_2p_enemy_texture_and_chunk_models_characters_15[];
extern const char mad_space_2p_sdk_scene_characters_01[];
extern const char mad_space_2p_sdk_scene_characters_02[];
extern const char mad_space_2p_sdk_scene_characters_03[];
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
void CollectibleDrawDirectionalTintModel(void);
void EmeraldSetPaths(PATH_TAG **paths,s32 count);
void EmeraldClearPaths(void);
s32 CanPlayerTakeCollectible(s32 kind,s32 player);
task *CreateEmeraldAtPosition(NJS_POINT3 *position,s8 kind,s8 variant);
void EmeraldSetAlternateStyleLight(void);
void EmeraldSetDefaultStyleLight(void);
void CollectibleRestoreStageLight(void);
void ObjectEmerald(task *tp);
void EmeraldDrawRotated(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawYaw(NJS_POINT3 *position,s32 angle,s32 index);
void CollectibleDrawPulsingModel(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawPulsingYaw(NJS_POINT3 *position, s32 angle, s32 index);
task *CreateEmeraldGetSign(s32 player,s32 index);
void EmeraldGetSignEmitParticle(task *tp);
void EmeraldGetSign(task *tp);
void EmeraldGetSignDisplay(task *tp);
void EmeraldDrawDebugRadius(NJS_POINT3 *position,f32 scale);
void CollectiblePreviewDisp(task *tp);
void CollectibleInitializeCollision(task *tp);
void EmeraldClearPickupWork(task *tp);
s32 CollectibleCheckPlayerContact(taskwk *work,s8 kind,s8 variant);
void CollectibleExecute(task *tp);
void EmeraldPickupDisplaySorted(task *tp);
void EmeraldPickupDisplay(task *tp);
u32 CollectibleRandomPlacementByte(void);
void CollectibleTransformPackedPlacement(NJS_POINT3 *size,NJS_POINT3 *position,Angle3 *angle,NJS_POINT3 *output,u32 packed);
void EmeraldDrawAreaPreview(task *tp);
void CollectiblePackedInit(task *tp);
void EmeraldClearAreaWork(task *tp);
void CollectiblePackedExec(task *tp);
void EmeraldAreaDisplay(task *tp);
s32 EmeraldPathHeading(NJS_POINT3 *from,NJS_POINT3 *to);
s32 CollectibleAdvanceClosedPath(taskwk *work,s32 *segment,f32 *fraction,f32 distance,NJS_POINT3 *position,s32 *heading);
void CollectibleGetPathBoundsCenter(task *tp,NJS_POINT3 *center);
void CollectiblePathDebugDisplay(task *tp);
void EmeraldClearPathWork(task *tp);
void CollectiblePathInitialize(task *tp);
void CollectiblePathDestroy(task *tp);
void CollectiblePathExecute(task *tp);
void EmeraldPathDisplaySorted(task *tp);
void EmeraldPathDisplay(task *tp);
void EmeraldDrawPulsingOverlay(s32 index);
void SetRouteAttachment(task *tp,s32 enabled);
task *CreateRouteAttachment(task *parent,NJS_POINT3 *position,s8 kind,s8 variant);
#define EMERALD_CENTER(tp) ((EmeraldPathCenter *)(tp)->awp)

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
EMERALD_FIELD(PATH_TAG,pathtype,0x0);
EMERALD_FIELD(PATH_TAG,points,0x2);
EMERALD_FIELD(PATH_TAG,tblhead,0x8);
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
size_assert(PATH_TAG,16);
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
static_assert(sizeof(mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values)==11*sizeof(EmeraldBehaviorDefinition));
static_assert(sizeof(mad_space_2p_enemy_texture_and_chunk_models_model_table)==3*sizeof(NJS_CNK_MODEL *));
static_assert(sizeof(((EmeraldRenderStyle *)0)->models)==3*sizeof(NJS_CNK_MODEL *));
static_assert(sizeof(((EmeraldRenderStyle *)0)->overlayEnabled)==3*sizeof(u32));
static_assert(sizeof(((EmeraldRenderStyle *)0)->textures)==3*sizeof(NJS_TEXLIST *));
#undef EMERALD_FIELD
#endif
