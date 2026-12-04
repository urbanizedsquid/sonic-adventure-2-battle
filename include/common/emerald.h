#include <MAIN/stage_number_api.h>
#ifndef COMMON_EMERALD_H
#define COMMON_EMERALD_H
#include "common/emerald_types.h"

extern EmeraldPathDefinition **emerald_word_state;
extern s32 emerald_path_count;
extern EmeraldRenderStyle EmeraldStyle;
extern EmeraldBehaviorDefinition emerald_resource_descriptor[11];
extern NJS_CNK_MODEL emerald_chunk_model;
extern NJS_CNK_MODEL *emerald_chunk_model_pointers[3];
extern CCL_INFO EmeraldPickupCollision[];
extern CCL_INFO emerald_collision_shapes[];
extern NJS_POINT3 emerald_points;
extern char emerald_characters_01[];
extern char emerald_characters_02[];
extern char emerald_characters_03[];
extern char emerald_characters_04[];
extern char emerald_characters_05[];
extern char emerald_characters_06[];
extern char emerald_cen_5_3f_5_3f_5_3f_name[];
extern s8 defaultObjectLightIndex;
extern s32  late_GetDrawTableCapacity(void);
extern void ApplyIndexedLight(s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern void DrawFieldMarkerModel(NJS_POINT3 *, void *, NJS_POINT3 *, s32);
extern void SetConditionFlag(task *, s32);
extern f32 atan2f(f32, f32);
extern void njQueuePrintString(u32, const char *);
extern void njQueuePrintDecimal(u32, s32, s32);
extern void line_draw_points(NJS_POINT3 *, NJS_POINT3 *);
extern int sprintf(char *, const char *, ...);
extern s8 GetSetObjectUserFlag(task *);
extern CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
extern s32 CheckRangeOut(task *);
extern void DeadOut(task *);
#include <MAIN/treasure_collect_api.h>
extern void late_EntryDrawTaskAt(task *, const NJS_POINT3 *, task_exec, f32);
extern void CCL_CalcRangeFromWork(colliwk *);
void CollectibleDrawDirectionalTintModel(void);
s32 CanPlayerTakeCollectible(s32 kind,s32 player);
void CollectibleApplyStyleLight(void);
void CollectibleApplyDefaultLight(void);
void CollectibleRestoreStageLight(void);
void ObjectEmerald(task *tp);
void EmeraldDrawRotated(NJS_POINT3 *position,Angle3 *angle,s32 index);
void EmeraldDrawYaw(NJS_POINT3 *position,s32 angle,s32 index);
void CollectibleDrawPulsingModel(NJS_POINT3 *position,Angle3 *angle,s32 index);
void CollectibleDrawPulsingYaw(NJS_POINT3 *position,s32 angle,s32 index);
void CollectibleDrawPickupRadius(NJS_POINT3 *position,f32 scale);
void CollectiblePreviewDisp(task *tp);
void CollectibleInitializeCollision(task *tp);
void CollectibleClearPickupWork(task *tp);
s32 CollectibleCheckPlayerContact(taskwk *work,s8 kind,s8 variant);
void CollectibleExecute(task *tp);
void CollectibleSortedPickupDisp(task *tp);
void CollectiblePickupDisp(task *tp);
u32 CollectibleRandomPlacementByte(void);
void CollectibleTransformPackedPlacement(NJS_POINT3 *size,NJS_POINT3 *position,Angle3 *angle,NJS_POINT3 *output,u32 packed);
void CollectiblePackedDebugDisp(task *tp);
void CollectiblePackedInit(task *tp);
void CollectibleClearPackedWork(task *tp);
void CollectiblePackedExec(task *tp);
void CollectiblePackedDisp(task *tp);
s32 CollectibleCalcPathHeading(NJS_POINT3 *from,NJS_POINT3 *to);
s32 CollectibleAdvanceClosedPath(taskwk *work,s32 *segment,f32 *fraction,f32 distance,NJS_POINT3 *position,s32 *heading);
void CollectibleGetPathBoundsCenter(task *tp,NJS_POINT3 *center);
void CollectiblePathDebugDisplay(task *tp);
void CollectibleClearPathPlacementWork(task *tp);
void CollectiblePathInitialize(task *tp);
void CollectiblePathDestroy(task *tp);
void CollectiblePathExecute(task *tp);
void CollectibleSortedPathDisp(task *tp);
void CollectiblePathDisp(task *tp);
void CollectibleDrawPulseOverlay(s32 index);


#endif
