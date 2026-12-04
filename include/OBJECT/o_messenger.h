#ifndef OBJECT_O_MESSENGER_H
#define OBJECT_O_MESSENGER_H
#include <include/STAGE/stg13_city_escape/trail_api.h>
#include <common/messenger_local_api.h>
#include <common/omochao_actor_api.h>
#include <MAIN/lighting_local.h>
#include <common/model_render_info.h>
#include <common/stage_hit_region_query.h>
#include <common/trail_buffer_api.h>
#include <common/spark_particle.h>
#include <MAIN/scene_draw_api.h>
#include <include/STAGE/stg13_city_escape/capture_api.h>

#define ACTOR(tp) ((OMOCHAO_WORK *)(tp)->awp)
#define ACTOR_GAME_PLAYER (*(const s8 *)&sa2GameState.languageAndSystemBytes[1])
#define ACTOR_GAME_FLAG37 (sa2GameState.timeStopMask)
#define ACTOR_GAME_FLAG42 (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
#define ACTOR_GAME_FRAME (sa2GameState.stageFrameCount)
#define RandomFloat() (3.0517578e-05f * (f32)rand())
#define VECTOR_SUB(dst,a,b) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a), *y=(const f32 *)(b); *d++=*x++-*y++; *d++=*x++-*y++; *d=*x-*y; } while (0)
#define VECTOR_SCALE(dst,k) do { f32 *d=(f32 *)(dst); *d++ *= (k); *d++ *= (k); *d *= (k); } while (0)
#define VECTOR_ADD(dst,a) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a); *d++ += *x++; *d++ += *x++; *d += *x; } while (0)
#define VecSub VECTOR_SUB
#define SUB VECTOR_SUB
#define VecScale VECTOR_SCALE
#define VecAdd VECTOR_ADD
#define VecScaleValue(dst,k) do { f32 *d=(f32 *)(dst); f32 scale=(k); *d++*=scale; *d++*=scale; *d*=scale; } while (0)
#define VecSum(dst,a,b) do { f32 *d=(f32 *)(dst); const f32 *x=(const f32 *)(a), *y=(const f32 *)(b); *d++=*x+++*y++; *d++=*x+++*y++; *d=*x+*y; } while (0)
#define ZERO(v) do { (v).x=0.0f; (v).y=0.0f; (v).z=0.0f; } while (0)
#define ROTATE_OBJECT(obj) do { njTranslateEx(&(obj).pos); njRotateEx((const Angle3 *)&(obj).ang,0); } while (0)
#define RandomLateral() (6.0f*(RandomFloat()-0.5f))
typedef union MessengerColor {u32 argb;struct {u8 a,r,g,b;} channels;} Color;

/* City Escape actor resources and module-local entry points. */
extern int city_escape_stage_message_count;
extern int city_escape_messenger_actor_tables_signed_words_1;
extern u32 city_escape_messenger_actor_tables_unsigned_words_2;
extern u32 city_escape_messenger_actor_tables_unsigned_words_1;
extern s32 city_escape_messenger_actor_tables_signed_words_3;
extern void **city_escape_messenger_state_runtime_pointer_2;
extern void **city_escape_messenger_state_runtime_pointer_1;
extern char city_escape_omochao_fallback_dialogue_characters[];
extern char city_escape_omochao_characters_02[];
extern char omochao_msger_dmy_task_exec_name[];
extern char omochao_object_messenger_name[];
extern f32 city_escape_omochao_follow_acceleration_step;
extern f32 city_escape_omochao_follow_progress_threshold;
extern f32 city_escape_omochao_follow_acceleration_damping;
extern u32 city_escape_sikake_34_35_41_geometry_signed_words_1;
extern u32 city_escape_sikake_34_35_41_geometry_signed_words_2;
extern u32 city_escape_sikake_34_35_41_geometry_signed_words_3;
extern u32 city_escape_sikake_34_35_41_geometry_signed_words_4;
extern f32 city_escape_omochao_scale_growth_step;
extern f32 city_escape_omochao_scale_shrink_step;
extern f32 city_escape_omochao_animation_speed_increment;
extern f32 city_escape_omochao_animation_speed_damping;
extern f32 city_escape_omochao_position_rise_offset;
extern f32 city_escape_omochao_fallback_dialogue_takeoff_vertical_impulse;
extern s32 city_escape_messenger_actor_tables_signed_words_2[];
extern s32 city_escape_omochao_signed_words;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_5;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_7;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_6;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_8;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_2;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_4;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_1;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_3;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_7;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_9;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_8;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_6;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_4;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_2;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_1;
extern NJS_CNK_OBJECT city_escape_sikake_34_35_41_geometry_chunk_object_3;
extern GJS_OBJECT city_escape_sikake_34_35_41_geometry_object_9;
extern NJS_TEXLIST city_escape_sikake_34_35_41_geometry_texture_list;
extern s32 city_escape_messenger_state_signed_words;
extern GJS_MODEL *city_escape_messenger_state_ginja_model_table;
extern ModelRenderInfo city_escape_messenger_actor_tables_model_render_info[];
extern NJS_POINT3 city_escape_omochao_vectors_1;
extern NJS_POINT3 city_escape_omochao_vectors_2;
extern AL_TRAIL_STYLE omochao_fallback_dialogue_ribbon_config;
extern CCL_INFO city_escape_messenger_actor_tables_collision_shapes_2[];
extern CCL_INFO city_escape_messenger_actor_tables_collision_shapes_1[];
extern CCL_INFO city_escape_messenger_actor_tables_collision_shapes_4[];
extern CCL_INFO city_escape_messenger_actor_tables_collision_shapes_3[];
void InitMovableObjectContact(task *tp);
void FreeMovableObjectContact(task *tp);
void UpdateMovableObjectPush(task *tp);
s32 GetPlayerHoldingTask(task *tp);
int CheckCityEscapeViewDepth(const NJS_POINT3 *point,f32 limit,f32 *depth);
void *OpenStageOffsetFile(const char *name, int *count);
void FreeOmochaoMessageFiles(void);
int LoadOmochaoMessageFiles(const char *name);
task *PlayRandomOmochaoMessage(s32 index,task **out);
task *PlayOmochaoMessage(s32 index,task **out);
task *LimitOmochaoRotation(task *tp,const Angle3 *reference);
void PredictOmochaoPlayerPosition(s32 player,NJS_POINT3 *position,NJS_VECTOR *direction);
void SetOmochaoFollowOffset(task *tp,NJS_POINT3 *position,NJS_VECTOR *direction);
void SteerOmochaoTowardTarget(task *task);
void UpdateOmochaoFollow(task *task);
void ObjectMsgerExec(task *tp);
void ObjectMsgerDisp(task *tp);
void ObjectMsgerDispSort(task *tp);
void ObjectMsgerChildExec(task *tp);
void ObjectMsger(task *tp);
void ObjectMsgerDest(task *tp);
void ObjectMsgerDispShadow(task *tp);
extern char city_escape_mhsys_text[];

#endif
