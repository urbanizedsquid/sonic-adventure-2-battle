#include <MAIN/stage_number_api.h>
#ifndef COMMON_EMERALD_PATHS_H
#define COMMON_EMERALD_PATHS_H
#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern EmeraldPathDefinition **emerald_paths_word_state;
extern s32 emerald_paths_signed_word_01;
extern EmeraldRenderStyle EmeraldStyle;
extern EmeraldBehaviorDefinition emerald_paths_resource_descriptor[11];
extern NJS_CNK_MODEL emerald_paths_chunk_model;
extern NJS_CNK_MODEL *emerald_paths_chunk_model_pointers[3];
extern u32 emerald_paths_unsigned_word;
extern s32 emerald_paths_signed_word_02;
extern f32 emerald_paths_float_01;
extern f32 emerald_paths_float_02;
extern CCL_INFO EmeraldPickupCollision[1];
extern CCL_INFO emerald_paths_collision_shapes[1];
extern NJS_POINT3 emerald_paths_points;
extern char emerald_paths_object_emerald_name[];
extern char emerald_paths_emerald_get_sign_name[];
extern char emerald_paths_characters_01[];
extern char emerald_paths_characters_02[];
extern char emerald_paths_characters_03[];
extern char emerald_paths_characters_04[];
extern char emerald_paths_characters_05[];
extern char emerald_paths_characters_06[];
extern char emerald_paths_cen_5_3f_5_3f_5_3f_name[];
extern s8 defaultObjectLightIndex;
extern s32  late_GetDrawTableCapacity(void);
extern s32  CheckRangeOut(task *);
extern void ApplyIndexedLight(s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern void DrawFieldMarkerModel(NJS_POINT3 *, void *, NJS_POINT3 *, s32);
/* The condition helper consumes only the low byte; full native argument views
 * preserve both signed and unsigned Original call sites. */
extern void SetConditionFlag(task *, s32);
extern u32 GetSetObjectUserFlag(task *);
extern f32 atan2f(f32, f32);
extern void njQueuePrintString(u32, const char *);
extern void njQueuePrintDecimal(u32, s32, s32);
extern void line_draw_points(NJS_POINT3 *, NJS_POINT3 *);
extern int sprintf(char *, const char *, ...);
extern void DeadOut(task *);
extern CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
extern void late_EntryDrawTaskAt(task *, const NJS_POINT3 *, task_exec, f32);
extern void CCL_CalcRangeFromWork(colliwk *);
typedef struct SparkParticleHandle SparkParticleHandle;
extern SparkParticleHandle *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
void CollectibleDrawDirectionalTintModel(void);
void EmeraldSetPaths(EmeraldPathDefinition **paths,s32 count);
void EmeraldClearPaths(void);
s32 CanPlayerTakeCollectible(s32 kind,s32 player);
task *CreateObjectEmerald(NJS_POINT3 *position,s8 kind,s8 variant);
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
void EmeraldGetSignDisp(task *tp);
void DrawEmeraldFieldMarker(NJS_POINT3 *position,f32 scale);
void CollectiblePreviewDisp(task *tp);
void CollectibleInitializeCollision(task *tp);
void EmeraldPlacementDestructor(task *tp);
s32 CollectibleCheckPlayerContact(taskwk *work,s8 kind,s8 variant);
void CollectibleExecute(task *tp);
void EmeraldPlacementDisp(task *tp);
void EmeraldPlacementDispSort(task *tp);
u32 CollectibleRandomPlacementByte(void);
void CollectibleTransformPackedPlacement(NJS_POINT3 *size,NJS_POINT3 *position,Angle3 *angle,NJS_POINT3 *output,u32 packed);
void EmeraldRandomPlacementDebugDisp(task *tp);
void CollectiblePackedInit(task *tp);
void EmeraldRandomPlacementDestroy(task *tp);
void CollectiblePackedExec(task *tp);
void EmeraldRandomPlacementDisp(task *tp);
s32 EmeraldPathGetYaw(NJS_POINT3 *from,NJS_POINT3 *to);
s32 CollectibleAdvanceClosedPath(taskwk *work,s32 *segment,f32 *fraction,f32 distance,NJS_POINT3 *position,s32 *heading);
void CollectibleGetPathBoundsCenter(task *tp,NJS_POINT3 *center);
void CollectiblePathDebugDisplay(task *tp);
void EmeraldPathDestroy(task *tp);
void CollectiblePathInitialize(task *tp);
void CollectiblePathDestroy(task *tp);
void CollectiblePathExecute(task *tp);
void EmeraldPathDisp(task *tp);
void EmeraldPathDispSort(task *tp);
void EmeraldDrawOverlay(s32 index);
#endif
