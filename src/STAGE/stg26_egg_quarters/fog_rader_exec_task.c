#include "assets/stg26D/fog_rader_exec_task.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_quarters_dz_eq_patbug256_label_1[16];
extern NJS_TEXNAME egg_quarters_stage_texture_names_1[1];
#include <STAGE/stg26_egg_quarters/npc_private.h>
extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_1[2050];

#include "src/STAGE/stg26_egg_quarters/assets/patrol_robot_models_textures_and_route.inc"

f32 egg_quarters_patrol_robot_route_speed =
ASSET_lbl_26_data_6639C
;

#include "assets/stg26D/fog_rader_exec_task_runtime_records.inc"

#include "include/STAGE/stg26_egg_quarters/npc_private.h"

NJS_TEXLIST *egg_quarters_npc_runtime_resources_texture_lists[5] = {
#include "assets/stg26D/egg_quarters_npc_runtime_resources_texture_lists.inc"
    egg_quarters_npc_runtime_resources_texture_lists_fields_0(&egg_quarters_stage_texture_lists_1, &egg_quarters_stage_texture_lists_2, &egg_quarters_stage_texture_lists_3, &egg_quarters_stage_texture_lists_4),
};

s32 egg_quarters_npc_runtime_resources_signed_words_1 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_1
;
s32 egg_quarters_npc_runtime_resources_signed_words_2 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_2
;
s32 egg_quarters_npc_runtime_resources_signed_words_3 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_3
;
s32 egg_quarters_npc_runtime_resources_signed_words_4 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_4
;
s32 egg_quarters_npc_runtime_resources_signed_words_5 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_5
;
s32 egg_quarters_npc_runtime_resources_signed_words_6 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_6
;

f32 egg_quarters_patrol_robot_route_pitch_weight =
ASSET_lbl_26_data_663CC
;
f32 egg_quarters_patrol_robot_route_yaw_weight =
ASSET_lbl_26_data_663D0
;
f32 egg_quarters_patrol_robot_player_aim_weight =
ASSET_lbl_26_data_663D4
;
f32 egg_quarters_patrol_robot_route_move_distance =
ASSET_lbl_26_data_663D8
;
f32 egg_quarters_patrol_robot_visibility_distance =
ASSET_lbl_26_data_663DC
;
f32 egg_quarters_patrol_robot_tracking_collision_scale =
ASSET_lbl_26_data_663E0
;
f32 egg_quarters_patrol_robot_follow_path_float_three =
ASSET_egg_quarters_patrol_robot_follow_path_float_three
;
f32 egg_quarters_patrol_robot_delayed_draw_y_offset = -14.0f;

ModelRenderInfo egg_quarters_npc_runtime_resources_model_render_info = {
#include "assets/stg26D/egg_quarters_npc_runtime_resources_model_render_info.inc"
    egg_quarters_npc_runtime_resources_model_render_info_fields_0(&egg_quarters_stage_texture_lists_1, NULL)
};
task_exec egg_quarters_npc_runtime_resources_task_callbacks_1[4] = { PatrolRobotEnterWait, PatrolRobotEnterPatrol, ScalePatrolRobotCollision, StartPatrolRobotAlarm };
task_exec egg_quarters_npc_runtime_resources_task_callbacks_2[4] = { PatrolRobotWait, PatrolRobotFollowPath, PatrolRobotTrackPlayer, PatrolRobotWatchPlayer };

NJS_POINT3 egg_quarters_npc_runtime_resources_points_1[2] = {
ASSET_egg_quarters_npc_runtime_resources_points_1
};
NJS_POINT3 egg_quarters_npc_runtime_resources_points_2 = {
ASSET_egg_quarters_npc_runtime_resources_points_2
};

#include "src/STAGE/stg26_egg_quarters/assets/patrol_robot_collision_shapes.inc"

s32 egg_quarters_npc_runtime_resources_signed_words_7 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_7
;
char ObjectRobotExecTaskName[16] __attribute__((aligned(4))) = "ObjectRobotExec";
f32 egg_quarters_patrol_robot_trail_node_z_offset =
ASSET_lbl_26_data_664E4
;
s32 egg_quarters_npc_runtime_resources_signed_words_8 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_8
;
f32 egg_quarters_patrol_robot_trail_node_size_amplitude =
ASSET_lbl_26_data_664EC
;
f32 egg_quarters_draw_robot_position_node_position_z_step =
ASSET_egg_quarters_draw_robot_position_node_position_z_step
;
s32 egg_quarters_npc_runtime_resources_signed_words_9 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_9
;
s32 egg_quarters_npc_runtime_resources_signed_words_10 =
ASSET_egg_quarters_npc_runtime_resources_signed_words_10
;
f32 egg_quarters_patrol_robot_particle_lifetime_scale =
ASSET_lbl_26_data_664FC
;
f32 egg_quarters_patrol_fog_fast_fade_distance =
ASSET_lbl_26_data_66500
;
f32 egg_quarters_patrol_fog_slow_fade_distance =
ASSET_lbl_26_data_66504
;
f32 egg_quarters_fog_rader_exec_float_one =
ASSET_egg_quarters_fog_rader_exec_float_one
;
f32 egg_quarters_fog_rader_exec_float_two_2 =
ASSET_egg_quarters_fog_rader_exec_float_two_2
;
u32 egg_quarters_npc_runtime_resources_unsigned_words_1 =
ASSET_egg_quarters_npc_runtime_resources_unsigned_words_1
;
u32 egg_quarters_npc_runtime_resources_unsigned_words_2 =
ASSET_egg_quarters_npc_runtime_resources_unsigned_words_2
;

#include "assets/stg26D/fog_radar_task_name.inc"

char FogRaderExecTaskName[] = {
ASSET_FogRaderExecTaskName
};
