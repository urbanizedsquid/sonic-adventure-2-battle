#include "assets/Boss_GolemED/golem_title_and_model_settings.inc"

#include <common/title_text.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>

extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_2;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_3;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_5;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_6;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_7;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_8;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_9;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_10;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_11;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_4;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_8;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_1;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_7;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_6;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_5;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_4;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_3;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_2;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_9;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_16;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_1;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_15;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_14;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_13;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_8;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_7;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_6;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_20;

Glyph egg_golem_eggman_golem_title_and_model_settings_glyph_records_1[12] = {
    { 7001000u, 16, 16, 0, 16, 16 },
    { 7001001u, 16, 16, 0, 16, 16 },
    { 7001002u, 16, 16, 0, 16, 16 },
    { 7001003u, 16, 16, 0, 16, 16 },
    { 7001004u, 16, 16, 0, 16, 16 },
    { 7001005u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
    { 7001006u, 16, 16, 0, 16, 16 },
};

Glyph egg_golem_eggman_golem_title_and_model_settings_glyph_records_2[9] = {
ASSET_egg_golem_eggman_golem_title_and_model_settings_glyph_records_2
};

TextData egg_golem_eggman_golem_title_and_model_settings_text_data_records = {
    egg_golem_eggman_golem_title_and_model_settings_glyph_records_2, 9, 0, 20,
    egg_golem_eggman_golem_title_and_model_settings_glyph_records_1, 12, 0x3, 360,
    &egg_golem_eggman_scene_resources_texture_list_2, 320.0f, 275.0f, 1.75f, 0x00BCBCBC,
};

NJS_TEXLIST *egg_golem_eggman_golem_title_and_model_settings_texture_lists[11] = {
    &egg_golem_eggman_scene_resources_texture_list_3, &egg_golem_eggman_scene_resources_texture_list_3, &egg_golem_eggman_scene_resources_texture_list_5,
    &egg_golem_eggman_scene_resources_texture_list_6, &egg_golem_eggman_scene_resources_texture_list_7, &egg_golem_eggman_scene_resources_texture_list_8,
    &egg_golem_eggman_scene_resources_texture_list_9, &egg_golem_eggman_scene_resources_texture_list_10, &egg_golem_eggman_scene_resources_texture_list_11,
    &egg_golem_eggman_scene_resources_texture_list_4, NULL,
};

f32 eggmanGolemFirstArmJointOffsetX =
ASSET_lbl_88_data_3AE8
;
f32 eggmanGolemFirstArmJointOffsetY =
ASSET_lbl_88_data_3AEC
;
f32 eggmanGolemFirstArmBaseCollisionExtentA =
ASSET_lbl_88_data_3AF0
;
f32 eggmanGolemFirstArmBaseCollisionExtentB =
ASSET_lbl_88_data_3AF4
;
f32 eggmanGolemFirstArmAttackCollisionExtentA =
ASSET_lbl_88_data_3AF8
;
f32 eggmanGolemFirstArmAttackCollisionExtentB =
ASSET_lbl_88_data_3AFC
;
f32 eggmanGolemSecondArmJointOffsetX =
ASSET_lbl_88_data_3B00
;
f32 eggmanGolemSecondArmJointOffsetY =
ASSET_lbl_88_data_3B04
;
f32 eggmanGolemSecondArmBaseCollisionExtentA =
ASSET_lbl_88_data_3B08
;
f32 eggmanGolemSecondArmBaseCollisionExtentB =
ASSET_lbl_88_data_3B0C
;
f32 eggmanGolemSecondArmAttackCollisionExtentA =
ASSET_lbl_88_data_3B10
;
f32 eggmanGolemSecondArmAttackCollisionExtentB =
ASSET_lbl_88_data_3B14
;
f32 eggmanGolemCenterImpactJointOffsetY =
ASSET_lbl_88_data_3B18
;
f32 eggmanGolemCenterImpactJointOffsetZ =
ASSET_lbl_88_data_3B1C
;
f32 eggmanGolemCenterImpactCollisionExtentA =
ASSET_lbl_88_data_3B20
;

NJS_OBJECT *egg_golem_eggman_golem_title_and_model_settings_objects[9] = {
    &egg_golem_eggman_basic_models_and_motions_object_8, &egg_golem_eggman_basic_models_and_motions_object_1, &egg_golem_eggman_basic_models_and_motions_object_7,
    &egg_golem_eggman_basic_models_and_motions_object_6, &egg_golem_eggman_basic_models_and_motions_object_5, &egg_golem_eggman_basic_models_and_motions_object_4,
    &egg_golem_eggman_basic_models_and_motions_object_3, &egg_golem_eggman_basic_models_and_motions_object_2, &egg_golem_eggman_basic_models_and_motions_object_9,
};

NJS_CNK_OBJECT *egg_golem_eggman_golem_title_and_model_settings_chunk_objects[9] = {
    &egg_golem_eggman_scene_resources_chunk_object_16, &egg_golem_eggman_scene_resources_chunk_object_1, &egg_golem_eggman_scene_resources_chunk_object_15,
    &egg_golem_eggman_scene_resources_chunk_object_14, &egg_golem_eggman_scene_resources_chunk_object_13, &egg_golem_eggman_scene_resources_chunk_object_8,
    &egg_golem_eggman_scene_resources_chunk_object_7, &egg_golem_eggman_scene_resources_chunk_object_6, &egg_golem_eggman_scene_resources_chunk_object_20,
};

f32 egg_golem_eggman_golem_title_and_model_settings_parameters[9] = {
ASSET_egg_golem_eggman_golem_title_and_model_settings_parameters
};

#include "assets/Boss_GolemED/golem.inc"

#include <include/boss/boss_golem/task_work.h>
#include <include/boss/boss_golem/eggman_create.h>
#include <common/boss_gauge.h>
#include <MAIN/player_state_api.h>
#include <include/boss/boss_golem/eggman_parts_private.h>
#include <include/boss/boss_golem/collision_shape.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

extern task *egg_golem_eggman_golem_joint_state_task_1;
extern TextData egg_golem_eggman_golem_title_and_model_settings_text_data_records;
extern f32 eggGolemEggmanPlatformFloor;
void *MAlloc(u32);
f32 sqrtf(f32);
void MOV_SetGravity(task *, f32);
GolemTaskWork *CreateBossTaskWork(task *);
void GolemInitCameraMode(task *, s32);
void InitializeGolemState(task *, s32);
void BossGolemExec(task *);
void BossGolemExec_Destroy(task *);
void BossGolemExec_Display(task *);
void GolemFirstArmCollisionExec(task *);
void GolemSecondArmCollisionExec(task *);
void GolemCenterImpactCollisionExec(task *);
void GolemCreateMobileJoint(task *, s32);
extern f32 egg_golem_eggman_golem_joint_state_float_values_1;
extern f32 egg_golem_eggman_golem_joint_state_float_values_2;
extern f32 egg_golem_eggman_golem_joint_state_float_values_3;
extern f32 eggmanGolemFirstArmJointOffsetX;
extern f32 eggmanGolemFirstArmJointOffsetY;
extern f32 eggmanGolemSecondArmJointOffsetX;
extern f32 eggmanGolemSecondArmJointOffsetY;
extern f32 eggmanGolemCenterImpactJointOffsetY;
extern f32 eggmanGolemCenterImpactJointOffsetZ;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_1;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_6;
extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_13;
s32 GolemFindJointIndex(NJS_CNK_OBJECT *object);
void GolemUpdateMobileJoint(s32 joint);

extern NJS_CNK_OBJECT egg_golem_eggman_scene_resources_chunk_object_21;
extern NJS_CNK_OBJECT *egg_golem_eggman_golem_title_and_model_settings_chunk_objects[9];
extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_1;
extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_2;
extern NJS_POINT3 egg_golem_eggman_golem_joint_state_points_3;
extern NJS_MATRIX egg_golem_eggman_golem_joint_state_matrix_1;
extern f32 eggmanGolemFirstArmBaseCollisionExtentA;
extern f32 eggmanGolemFirstArmBaseCollisionExtentB;
extern f32 eggmanGolemFirstArmAttackCollisionExtentA;
extern f32 eggmanGolemFirstArmAttackCollisionExtentB;
extern f32 eggmanGolemSecondArmBaseCollisionExtentA;
extern f32 eggmanGolemSecondArmBaseCollisionExtentB;
extern f32 eggmanGolemSecondArmAttackCollisionExtentA;
extern f32 eggmanGolemSecondArmAttackCollisionExtentB;
extern f32 eggmanGolemCenterImpactCollisionExtentA;
extern NJS_TEXLIST egg_golem_eggman_scene_resources_texture_list_3;
void CCL_FreeWork(task *);
void CCL_CalcRange(task *);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32, f32, f32, f32);
void njStartChunkMotion(NJS_MOTION *, f32);
void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
void GolemUpdateCameraMode(task *);
void DispatchGolemState(task *);
void GolemUpdateBodyBounce(task *);
void GolemUpdateGroundTimer(task *);
void GolemSetAttackInterval(void);
void GolemInstallJointCallback(task *);
void GolemCheckWeakPointHits(task *);
s32 GolemArmAttackCollisionActive(task *);
s32 GolemInAttackFrameWindow(task *);
extern task *egg_golem_eggman_golem_joint_state_task_2[9];
extern NJS_OBJECT *egg_golem_eggman_golem_title_and_model_settings_objects[9];
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_1;
extern NJS_OBJECT egg_golem_eggman_basic_models_and_motions_object_8;
extern f32 egg_golem_eggman_golem_title_and_model_settings_parameters[9];
extern CCL_INFO egg_golem_eggman_golem_collision_shapes;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void GetMatrixAnglesZYX(Angle *, Angle *, Angle *);
void GetMatrixAnglesZXY(Angle *, Angle *, Angle *);
void *LandAllocMobileObject(void);
void LandRemoveMobileEntry(task *, void *);
void LandFreeMobileObject(void *);
void LandAddMobileEntry(u32, task *, void *);
u32 GolemDistanceFlags(f32);
void DestroyBossTaskWork(task *);
void GolemMobileJointExec(task *);

extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_57;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_55;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_11;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_12;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_13;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_14;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_15;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_16;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_17;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_18;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_19;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_20;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_21;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_22;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_23;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_24;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_25;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_26;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_27;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_28;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_29;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_30;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_31;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_32;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_33;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_34;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_35;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_36;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_1;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_2;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_3;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_4;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_5;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_6;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_7;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_8;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_9;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_10;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_37;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_38;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_39;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_40;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_41;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_42;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_43;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_44;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_45;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_46;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_47;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_48;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_49;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_50;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_51;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_52;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_53;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_54;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_58;
extern NJS_MOTION egg_golem_eggman_basic_models_and_motions_motion_56;

const MOTION_TABLE egg_golem_eggman_golem_motion_table_records[64] = {
#include "assets/Boss_GolemED/egg_golem_eggman_golem_motion_table_records.inc"
    { egg_golem_eggman_golem_motion_table_records_fields_0(&egg_golem_eggman_basic_models_and_motions_motion_57) },
    { egg_golem_eggman_golem_motion_table_records_fields_1(&egg_golem_eggman_basic_models_and_motions_motion_55) },
    { egg_golem_eggman_golem_motion_table_records_fields_2(&egg_golem_eggman_basic_models_and_motions_motion_11) },
    { egg_golem_eggman_golem_motion_table_records_fields_3(&egg_golem_eggman_basic_models_and_motions_motion_12) },
    { egg_golem_eggman_golem_motion_table_records_fields_4(&egg_golem_eggman_basic_models_and_motions_motion_13) },
    { egg_golem_eggman_golem_motion_table_records_fields_5(&egg_golem_eggman_basic_models_and_motions_motion_14) },
    { egg_golem_eggman_golem_motion_table_records_fields_6(&egg_golem_eggman_basic_models_and_motions_motion_15) },
    { egg_golem_eggman_golem_motion_table_records_fields_7(&egg_golem_eggman_basic_models_and_motions_motion_11) },
    { egg_golem_eggman_golem_motion_table_records_fields_8(&egg_golem_eggman_basic_models_and_motions_motion_16) },
    { egg_golem_eggman_golem_motion_table_records_fields_9(&egg_golem_eggman_basic_models_and_motions_motion_17) },
    { egg_golem_eggman_golem_motion_table_records_fields_10(&egg_golem_eggman_basic_models_and_motions_motion_18) },
    { egg_golem_eggman_golem_motion_table_records_fields_11(&egg_golem_eggman_basic_models_and_motions_motion_19) },
    { egg_golem_eggman_golem_motion_table_records_fields_12(&egg_golem_eggman_basic_models_and_motions_motion_11) },
    { egg_golem_eggman_golem_motion_table_records_fields_13(&egg_golem_eggman_basic_models_and_motions_motion_20) },
    { egg_golem_eggman_golem_motion_table_records_fields_14(&egg_golem_eggman_basic_models_and_motions_motion_21) },
    { egg_golem_eggman_golem_motion_table_records_fields_15(&egg_golem_eggman_basic_models_and_motions_motion_22) },
    { egg_golem_eggman_golem_motion_table_records_fields_16(&egg_golem_eggman_basic_models_and_motions_motion_23) },
    { egg_golem_eggman_golem_motion_table_records_fields_17(&egg_golem_eggman_basic_models_and_motions_motion_24) },
    { egg_golem_eggman_golem_motion_table_records_fields_18(&egg_golem_eggman_basic_models_and_motions_motion_25) },
    { egg_golem_eggman_golem_motion_table_records_fields_19(&egg_golem_eggman_basic_models_and_motions_motion_26) },
    { egg_golem_eggman_golem_motion_table_records_fields_20(&egg_golem_eggman_basic_models_and_motions_motion_27) },
    { egg_golem_eggman_golem_motion_table_records_fields_21(&egg_golem_eggman_basic_models_and_motions_motion_28) },
    { egg_golem_eggman_golem_motion_table_records_fields_22(&egg_golem_eggman_basic_models_and_motions_motion_24) },
    { egg_golem_eggman_golem_motion_table_records_fields_23(&egg_golem_eggman_basic_models_and_motions_motion_29) },
    { egg_golem_eggman_golem_motion_table_records_fields_24(&egg_golem_eggman_basic_models_and_motions_motion_30) },
    { egg_golem_eggman_golem_motion_table_records_fields_25(&egg_golem_eggman_basic_models_and_motions_motion_31) },
    { egg_golem_eggman_golem_motion_table_records_fields_26(&egg_golem_eggman_basic_models_and_motions_motion_32) },
    { egg_golem_eggman_golem_motion_table_records_fields_27(&egg_golem_eggman_basic_models_and_motions_motion_24) },
    { egg_golem_eggman_golem_motion_table_records_fields_28(&egg_golem_eggman_basic_models_and_motions_motion_33) },
    { egg_golem_eggman_golem_motion_table_records_fields_29(&egg_golem_eggman_basic_models_and_motions_motion_34) },
    { egg_golem_eggman_golem_motion_table_records_fields_30(&egg_golem_eggman_basic_models_and_motions_motion_35) },
    { egg_golem_eggman_golem_motion_table_records_fields_31(&egg_golem_eggman_basic_models_and_motions_motion_36) },
    { egg_golem_eggman_golem_motion_table_records_fields_32(&egg_golem_eggman_basic_models_and_motions_motion_1) },
    { egg_golem_eggman_golem_motion_table_records_fields_33(&egg_golem_eggman_basic_models_and_motions_motion_2) },
    { egg_golem_eggman_golem_motion_table_records_fields_34(&egg_golem_eggman_basic_models_and_motions_motion_3) },
    { egg_golem_eggman_golem_motion_table_records_fields_35(&egg_golem_eggman_basic_models_and_motions_motion_4) },
    { egg_golem_eggman_golem_motion_table_records_fields_36(&egg_golem_eggman_basic_models_and_motions_motion_1) },
    { egg_golem_eggman_golem_motion_table_records_fields_37(&egg_golem_eggman_basic_models_and_motions_motion_5) },
    { egg_golem_eggman_golem_motion_table_records_fields_38(&egg_golem_eggman_basic_models_and_motions_motion_6) },
    { egg_golem_eggman_golem_motion_table_records_fields_39(&egg_golem_eggman_basic_models_and_motions_motion_7) },
    { egg_golem_eggman_golem_motion_table_records_fields_40(&egg_golem_eggman_basic_models_and_motions_motion_1) },
    { egg_golem_eggman_golem_motion_table_records_fields_41(&egg_golem_eggman_basic_models_and_motions_motion_8) },
    { egg_golem_eggman_golem_motion_table_records_fields_42(&egg_golem_eggman_basic_models_and_motions_motion_9) },
    { egg_golem_eggman_golem_motion_table_records_fields_43(&egg_golem_eggman_basic_models_and_motions_motion_10) },
    { egg_golem_eggman_golem_motion_table_records_fields_44(&egg_golem_eggman_basic_models_and_motions_motion_37) },
    { egg_golem_eggman_golem_motion_table_records_fields_45(&egg_golem_eggman_basic_models_and_motions_motion_38) },
    { egg_golem_eggman_golem_motion_table_records_fields_46(&egg_golem_eggman_basic_models_and_motions_motion_39) },
    { egg_golem_eggman_golem_motion_table_records_fields_47(&egg_golem_eggman_basic_models_and_motions_motion_40) },
    { egg_golem_eggman_golem_motion_table_records_fields_48(&egg_golem_eggman_basic_models_and_motions_motion_41) },
    { egg_golem_eggman_golem_motion_table_records_fields_49(&egg_golem_eggman_basic_models_and_motions_motion_42) },
    { egg_golem_eggman_golem_motion_table_records_fields_50(&egg_golem_eggman_basic_models_and_motions_motion_43) },
    { egg_golem_eggman_golem_motion_table_records_fields_51(&egg_golem_eggman_basic_models_and_motions_motion_44) },
    { egg_golem_eggman_golem_motion_table_records_fields_52(&egg_golem_eggman_basic_models_and_motions_motion_45) },
    { egg_golem_eggman_golem_motion_table_records_fields_53(&egg_golem_eggman_basic_models_and_motions_motion_46) },
    { egg_golem_eggman_golem_motion_table_records_fields_54(&egg_golem_eggman_basic_models_and_motions_motion_47) },
    { egg_golem_eggman_golem_motion_table_records_fields_55(&egg_golem_eggman_basic_models_and_motions_motion_48) },
    { egg_golem_eggman_golem_motion_table_records_fields_56(&egg_golem_eggman_basic_models_and_motions_motion_49) },
    { egg_golem_eggman_golem_motion_table_records_fields_57(&egg_golem_eggman_basic_models_and_motions_motion_50) },
    { egg_golem_eggman_golem_motion_table_records_fields_58(&egg_golem_eggman_basic_models_and_motions_motion_51) },
    { egg_golem_eggman_golem_motion_table_records_fields_59(&egg_golem_eggman_basic_models_and_motions_motion_52) },
    { egg_golem_eggman_golem_motion_table_records_fields_60(&egg_golem_eggman_basic_models_and_motions_motion_53) },
    { egg_golem_eggman_golem_motion_table_records_fields_61(&egg_golem_eggman_basic_models_and_motions_motion_54) },
    { egg_golem_eggman_golem_motion_table_records_fields_62(&egg_golem_eggman_basic_models_and_motions_motion_58) },
    { egg_golem_eggman_golem_motion_table_records_fields_63(&egg_golem_eggman_basic_models_and_motions_motion_56) },
};

const CCL_INFO egg_golem_eggman_golem_collision_shapes_1 = {
ASSET_egg_golem_eggman_golem_collision_shapes_1
};
const CCL_INFO egg_golem_eggman_golem_collision_shapes_2 = {
ASSET_egg_golem_eggman_golem_collision_shapes_2
};
const CCL_INFO egg_golem_eggman_golem_collision_shapes_3 = {
ASSET_egg_golem_eggman_golem_collision_shapes_3
};

task *CreateBossGolem(const NJS_POINT3 *position, Angle yaw, const NJS_VECTOR *home)
{
    GolemTaskWork *behavior;
    CCL_INFO firstCollision;
    CCL_INFO secondCollision;
    CCL_INFO thirdCollision;
    MOVE_WORK *move;
    NJS_VECTOR offset;
    f32 x;
    s32 i;
    task *boss;
    task *first;
    task *second;
    task *third;
    taskwk *work;

    boss = CreateElementalTask(6, 2, BossGolemExec, egg_golem_eggman_boss_golem_exec_text);
    egg_golem_eggman_golem_joint_state_task_1 = boss;
    if (!boss) {
        return NULL;
    }
    work = boss->twp;
    behavior = CreateBossTaskWork(boss);
    egg_golem_eggman_golem = MAlloc(sizeof(Boss));
    if (!egg_golem_eggman_golem) {
        FreeTask(boss);
        return NULL;
    }
    CreateGolemWeakPoints(boss);
    first = CreateChildTask(2, GolemFirstArmCollisionExec, boss);
    if (!first) {
        return NULL;
    }
    second = CreateChildTask(2, GolemSecondArmCollisionExec, boss);
    if (!second) {
        return NULL;
    }
    third = CreateChildTask(2, GolemCenterImpactCollisionExec, boss);
    if (!third) {
        return NULL;
    }
    firstCollision = egg_golem_eggman_golem_collision_shapes_1;
    secondCollision = egg_golem_eggman_golem_collision_shapes_2;
    thirdCollision = egg_golem_eggman_golem_collision_shapes_3;
    firstCollision.a = eggmanGolemFirstArmBaseCollisionExtentA;
    firstCollision.b = eggmanGolemFirstArmBaseCollisionExtentB;
    secondCollision.a = eggmanGolemSecondArmBaseCollisionExtentA;
    secondCollision.b = eggmanGolemSecondArmBaseCollisionExtentB;
    thirdCollision.a = eggmanGolemCenterImpactCollisionExtentA;
    CCL_Init(first, &firstCollision, 1, 4);
    CCL_Init(second, &secondCollision, 1, 4);
    CCL_Init(third, &thirdCollision, 1, 4);
    behavior->boss = egg_golem_eggman_golem;
    MotionInit(behavior->motion, (MOTION_TABLE *)egg_golem_eggman_golem_motion_table_records);
    SetMotionSkip(behavior->motion, 0);
    move = GET_MOVE_WORK(boss);
    move->HomePos = *home;
    move->BottomY = home->y;
    work->pos = *position;
    work->ang.y = yaw;
    work->scl.x = work->scl.y = work->scl.z = 1.0f;
    /* Both horizontal differences use the task's X coordinate. */
    x = work->pos.x;
    offset.x = x - move->HomePos.x;
    offset.y = 0.0f;
    offset.z = x - move->HomePos.z;
    move->BoundSide = sqrtf(offset.x * offset.x + offset.z * offset.z);
    MOV_SetGravity(boss, -0.02f);
    SetPlayerPositionWithHistory(0, 0.0f, eggGolemEggmanPlatformFloor, 210.0f);
    for (i = 0; i < 9; i++) {
        GolemCreateMobileJoint(boss, i);
    }
    boss->disp = BossGolemExec_Display;
    boss->dest = BossGolemExec_Destroy;
    egg_golem_eggman_golem->mode = 1;
    GolemInitCameraMode(boss, 0);
    InitializeGolemState(boss, 0);
    egg_golem_eggman_golem->maxHealth = egg_golem_eggman_golem->health = 6.0f;
    egg_golem_eggman_golem->phaseThreshold = 2.0f;
    egg_golem_eggman_golem->behavior = 0;
    egg_golem_eggman_golem->sector = 0;
    egg_golem_eggman_golem->yaw = 0;
    egg_golem_eggman_golem->targetYaw = 0;
    egg_golem_eggman_golem->bounce = 0.0f;
    egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode = 0;
    egg_golem_eggman_golem->activeDebris = 0;
    egg_golem_eggman_golem->playerGroundHeight = egg_golem_eggman_golem->cameraGroundHeight = eggGolemEggmanPlatformFloor;
    egg_golem_eggman_golem->cameraOverride = 0;
    egg_golem_eggman_golem->springStateResetWord = 0;
    egg_golem_eggman_golem->damageFlash = 0;
    egg_golem_eggman_golem->damageFlashTicks = 0;
    egg_golem_eggman_golem->cameraConfigured = 0;
    egg_golem_eggman_golem->opaqueWordBeforeSpecialMotionIndex = 0;
    egg_golem_eggman_golem->specialMotionIndex = 0;
    egg_golem_eggman_golem->attackTimer = 0;
    egg_golem_eggman_golem->attackInterval = 0;
    egg_golem_eggman_golem->groundTimer = 0;
    BossGaugeGCCreate(boss, &egg_golem_eggman_golem->health);
    CreateBossTitle(boss, &egg_golem_eggman_golem_title_and_model_settings_text_data_records);
    return boss;
}

void BossGolemExec_Destroy(task *bossTask)
{
    s32 i;
    for (i = 0; i < 9; ++i) {

        if (egg_golem_eggman_golem->mobileObjects[i]) {
            LandRemoveMobileEntry(egg_golem_eggman_golem_joint_state_task_2[i], egg_golem_eggman_golem->mobileObjects[i]);
            LandFreeMobileObject(egg_golem_eggman_golem->mobileObjects[i]);
        }
    }
    for (i = 0; i < 3; ++i)
        if (egg_golem_eggman_golem_joint_state_task_3[i])
            FreeTask(egg_golem_eggman_golem_joint_state_task_3[i]);
    DestroyBossTaskWork(bossTask);
    egg_golem_eggman_golem = NULL;
}

void BossGolemExec(task *tp)
{
    MOTION_CTRL *motion;
    int *firstFlash;
    int *secondFlash;
    int *thirdFlash;
    s32 i;
    motion = ((GolemTaskWork *)tp->awp)->motion;
    egg_golem_eggman_golem->impactActive = 0;
    GolemUpdateCameraMode(tp);
    DispatchGolemState(tp);
    GolemUpdateBodyBounce(tp);
    egg_golem_eggman_golem->attackTimer += 1;
    GolemSetAttackInterval();
    if ((s32)egg_golem_eggman_golem->impactActive == 0) {
        MotionControl(motion);
    }
    if (egg_golem_eggman_golem->damageFlashTicks > 0) {
        --egg_golem_eggman_golem->damageFlashTicks;
    } else if (egg_golem_eggman_golem_joint_state_task_3[0] &&
               (firstFlash = &GOLEM_LIMB_WORK(egg_golem_eggman_golem_joint_state_task_3[0])->flashTicks, *firstFlash > 0)) {
        --*firstFlash;
    } else if (egg_golem_eggman_golem_joint_state_task_3[1] &&
               (secondFlash = &GOLEM_LIMB_WORK(egg_golem_eggman_golem_joint_state_task_3[1])->flashTicks, *secondFlash > 0)) {
        --*secondFlash;
    } else if (egg_golem_eggman_golem_joint_state_task_3[2] &&
               (thirdFlash = &GOLEM_LIMB_WORK(egg_golem_eggman_golem_joint_state_task_3[2])->flashTicks, *thirdFlash > 0)) {
        --*thirdFlash;
    } else {
        egg_golem_eggman_golem->damageFlash = 0;
    }
    if ((s32)egg_golem_eggman_golem->jointsActive != 0) {
        /* Both hands, followed by their lower arms. */
        GolemCreateJointDebris(tp, 4);
        GolemCreateJointDebris(tp, 7);
        GolemCreateJointDebris(tp, 3);
        GolemCreateJointDebris(tp, 6);
    }
    GolemUpdateGroundTimer(tp);
    if ((s32)egg_golem_eggman_golem->jointsActive != 0) {
        for (i = 0; i < 9; ++i)
            GolemCheckWeakPointHits(egg_golem_eggman_golem_joint_state_task_2[i]);
    }
}

// TODO: The retail frame is eight bytes larger with the same three vector slots.
void GolemJointCallback(NJS_CNK_OBJECT *object)
{
    NJS_CNK_OBJECT *firstTranslatedObject;
    NJS_VECTOR position;
    NJS_VECTOR secondPosition;
    NJS_VECTOR thirdPosition;
    s32 slot;

    slot = GolemFindJointIndex(object);
    if (slot != -1) {
        GolemUpdateMobileJoint(slot);
    }
    firstTranslatedObject = &egg_golem_eggman_scene_resources_chunk_object_1;
    if (object == firstTranslatedObject) {
        njPushMatrixEx();
        njTranslate(NULL, egg_golem_eggman_golem_joint_state_float_values_3, eggmanGolemCenterImpactJointOffsetY, eggmanGolemCenterImpactJointOffsetZ);
        njGetTranslation(NULL, &position);
        njCalcPoint(&egg_golem_eggman_golem_joint_state_matrix_1, &position, &egg_golem_eggman_golem_joint_state_points_1);
        njPopMatrixEx();
    }
    if (object == &egg_golem_eggman_scene_resources_chunk_object_13) {
        njPushMatrixEx();
        njTranslate(NULL, eggmanGolemFirstArmJointOffsetX, eggmanGolemFirstArmJointOffsetY, egg_golem_eggman_golem_joint_state_float_values_1);
        njGetTranslation(NULL, &secondPosition);
        njCalcPoint(&egg_golem_eggman_golem_joint_state_matrix_1, &secondPosition, &egg_golem_eggman_golem_joint_state_points_3);
        njPopMatrixEx();
    }
    if (object == &egg_golem_eggman_scene_resources_chunk_object_6) {
        njPushMatrixEx();
        njTranslate(NULL, eggmanGolemSecondArmJointOffsetX, eggmanGolemSecondArmJointOffsetY, egg_golem_eggman_golem_joint_state_float_values_2);
        njGetTranslation(NULL, &thirdPosition);
        njCalcPoint(&egg_golem_eggman_golem_joint_state_matrix_1, &thirdPosition, &egg_golem_eggman_golem_joint_state_points_2);
        njPopMatrixEx();
    }
}

// TODO: The retail matrix callback reserves a larger stack frame.
void GolemInstallJointCallback(task *tp)
{
    NJS_MATRIX *capturedMatrix;
    NJS_MATRIX *matrixForCallback;
    NJS_MATRIX *inPlaceInverse;
    capturedMatrix = &egg_golem_eggman_golem_joint_state_matrix_1;
    njGetMatrix(&egg_golem_eggman_golem_joint_state_matrix_1);
    matrixForCallback = capturedMatrix;
    inPlaceInverse = matrixForCallback;
    njInvertMatrix(inPlaceInverse);
    njSetChunkMotionCallback(GolemJointCallback);
}

void BossGolemExec_Display(task *tp)
{
    f32 flash;
    taskwk *twp;
    MOTION_CTRL *motion;

    twp = tp->twp;
    motion = ((GolemTaskWork *)tp->awp)->motion;
    if (egg_golem_eggman_golem->damageFlash != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x10U);
        flash = (f32)egg_golem_eggman_golem->damageFlashTicks / 6.0f;
        constant_material_set(1.0f, 1.0f - ((1.0f - eggmanGolemBodyFlashRed) * flash),
                              1.0f - ((1.0f - eggmanGolemBodyFlashGreen) * flash),
                              1.0f - ((1.0f - eggmanGolemBodyFlashBlue) * flash));
    }
    njPushMatrixEx();
    GolemInstallJointCallback(tp);
    njTranslate(NULL, twp->pos.x, twp->pos.y + egg_golem_eggman_golem->bounce, twp->pos.z);
    njRotateY(NULL, egg_golem_eggman_golem->yaw);
    njSetTexture(&egg_golem_eggman_scene_resources_texture_list_3);
    if ((motion->flag & 2) == 0) {
        njStartChunkMotion(motion->minfo[0].pMotion, motion->minfo[0].frame);
    }
    DrawChunkMotionControl(&egg_golem_eggman_scene_resources_chunk_object_21, motion);
    njSetChunkMotionCallback(NULL);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}

void GolemFirstArmCollisionExec(task *tp)
{
    GolemTaskWork *work;
    task *parent;
    MOTION_CTRL *motion;
    s32 action;
    taskwk *twp;

    twp = tp->twp;
    parent = tp->ptp;
    work = (GolemTaskWork *)parent->awp;
    motion = work->motion;
    twp->pos = egg_golem_eggman_golem_joint_state_points_3;
    action = GetMotionNum(motion);
    if ((action == 3) || (action == 8) || (action == 0xD) || (action == 0x14) || (action == 0x19) ||
        (action == 0x1E) || (action == 0x21) || (action == 0x25) || (action == 0x29)) {
        twp->cwp->info->a = eggmanGolemFirstArmBaseCollisionExtentA;
        twp->cwp->info->b = eggmanGolemFirstArmBaseCollisionExtentB;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
        return;
    }
    if (GolemArmAttackCollisionActive(tp) != 0) {
        twp->cwp->info->a = eggmanGolemFirstArmAttackCollisionExtentA;
        twp->cwp->info->b = eggmanGolemFirstArmAttackCollisionExtentB;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    }
}

void GolemSecondArmCollisionExec(task *tp)
{
    GolemTaskWork *work;
    task *parent;
    MOTION_CTRL *motion;
    s32 action;
    taskwk *twp;

    twp = tp->twp;
    parent = tp->ptp;
    work = (GolemTaskWork *)parent->awp;
    motion = work->motion;
    twp->pos = egg_golem_eggman_golem_joint_state_points_2;
    action = GetMotionNum(motion);
    if ((action == 5) || (action == 0xA) || (action == 0xF) || (action == 0x12) ||
        (action == 0x17) || (action == 0x1C) || (action == 0x21) || (action == 0x25) ||
        (action == 0x29)) {
        twp->cwp->info->a = eggmanGolemSecondArmBaseCollisionExtentA;
        twp->cwp->info->b = eggmanGolemSecondArmBaseCollisionExtentB;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
        return;
    }
    if (GolemArmAttackCollisionActive(tp) != 0) {
        twp->cwp->info->a = eggmanGolemSecondArmAttackCollisionExtentA;
        twp->cwp->info->b = eggmanGolemSecondArmAttackCollisionExtentB;
        CCL_CalcRange(tp);
        CCL_Entry(tp);
    }
}

void GolemCenterImpactCollisionExec(task *tp)
{
    task *parent;

    s32 action;
    taskwk *twp;
    MOTION_CTRL *motion;

    parent = tp->ptp;
    motion = ((GolemTaskWork *)parent->awp)->motion;
    twp = tp->twp;
    twp->pos = egg_golem_eggman_golem_joint_state_points_1;
    CCL_FreeWork(tp);
    {
        CCL_INFO collision = egg_golem_eggman_golem_collision_shapes_3;
        collision.a = eggmanGolemCenterImpactCollisionExtentA;
        CCL_Init(tp, &collision, 1, 4);
    }
    action = GetMotionNum(motion);
    if ((action == 0x22) || (action == 0x26) || (action == 0x2A)) {
        CCL_Entry(tp);
    }
}

s32 GolemFindJointIndex(NJS_CNK_OBJECT *object)
{
    s32 i;
    for (i = 0; i < 9; ++i)
        if (object == egg_golem_eggman_golem_title_and_model_settings_chunk_objects[i])
            return i;
    return -1;
}

void GolemMobileJointExec(task *tp) { }

void GolemCheckWeakPointHits(task *tp)
{
    colliwk *bodyCollision;
    task *limb;
    task *bodyHit;
    taskwk *bodyHitWork;

    {
        colliwk *limbCollision;
        task *limbHit;
        taskwk *limbHitWork;
        s32 index;
        for (index = 0; index < 3; ++index) {
            task **slot = &egg_golem_eggman_golem_joint_state_task_3[index];
            limb = *slot;
            if ((limb != NULL) &&
                (GOLEM_LIMB_WORK(limb)->collisionEnabled != 0) &&
                (egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode < 0x3C) &&
                (egg_golem_eggman_golem->damageFlash == 0)) {
                limbCollision = limb->twp->cwp;
                if ((limbCollision->flag & 1) != 0) {
                    if ((limbHit = limbCollision->hit_cwp->mytask) != NULL) {
                        limbHitWork = limbHit->twp;
                        if ((limbHitWork != NULL) && ((u8)limbHitWork->id == 6)) {
                            SE_Call(0xB, GOLEM_SOUND_OWNER(tp, GOLEM_BOSS_HIT_SOUND_TAG), 0, 0);
                            SE_SetVoiceVolume(GOLEM_SOUND_OWNER(tp, GOLEM_BOSS_HIT_SOUND_TAG), -1, (s8)egg_golem_eggman_golem_collision_settings_signed_words);
                            egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode += 3;
                            egg_golem_eggman_golem->health -= 0.075f;
                            GOLEM_LIMB_WORK(limb = *slot)->flashTicks = 6;
                            egg_golem_eggman_golem->damageFlash = 1;
                            limbHit->twp->flag |= 4;
                            GolemCreateHitDebris(tp, &limbHit->twp->pos);
                        }
                    }
                }
            }
        }
    }
    if (egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode < 0x3C) {
        if (egg_golem_eggman_golem->damageFlash == 0) {
            bodyCollision = tp->twp->cwp;
            if ((bodyCollision->flag & 1) != 0) {
                if ((bodyHit = bodyCollision->hit_cwp->mytask) != NULL) {
                    bodyHitWork = bodyHit->twp;
                    if ((bodyHitWork != NULL) &&
                        ((u8)bodyHitWork->id == 6) &&
                        (bodyHitWork->pos.y > (eggGolemEggmanPlatformFloor - 20.0f))) {
                        SE_Call(0xB, GOLEM_SOUND_OWNER(tp, GOLEM_BOSS_HIT_SOUND_TAG), 0, 0);
                        SE_SetVoiceVolume(GOLEM_SOUND_OWNER(tp, GOLEM_BOSS_HIT_SOUND_TAG), -1, (s8)egg_golem_eggman_golem_collision_settings_signed_words);
                        egg_golem_eggman_golem->opaqueWordBeforeNextCameraMode += 1;
                        egg_golem_eggman_golem->health -= 0.025f;
                        egg_golem_eggman_golem->damageFlashTicks = 6;
                        egg_golem_eggman_golem->damageFlash = 1;
                        bodyHit->twp->flag |= 4;
                        GolemCreateHitDebris(tp, &bodyHit->twp->pos);
                        return;
                    }
                }
            }
        }
        CCL_Entry(tp);
        return;
    }
    if ((u8)tp->twp->cwp->info->push == 0x77) {
        CCL_Entry(tp);
    }
}

void GolemUpdateMobileJoint(s32 joint)
{
    NJS_VECTOR localPosition;
    NJS_VECTOR displacement;
    Angle3 rotation;

    NJS_MATRIX *current;
    NJS_MATRIX *previous;
    forcewk *force;

    taskwk *twp;
    NJS_OBJECT *object;
    task *child;
    const GolemCollisionShape *shape;

    object = egg_golem_eggman_golem->mobileObjects[joint];
    child = egg_golem_eggman_golem_joint_state_task_2[joint];

    njSetMatrix(previous = &egg_golem_eggman_golem_joint_state_matrix_2[joint], current = &egg_golem_eggman_golem_joint_state_matrix_3[joint]);
    njPushMatrixEx();
    {
        NJS_MATRIX jointMatrix;
        njGetMatrix(&jointMatrix);
        njSetMatrix(NULL, &egg_golem_eggman_golem_joint_state_matrix_1);
        njMultiMatrix(NULL, &jointMatrix);
    }
    njGetMatrix(current);
    njGetTranslation(NULL, &child->twp->pos);
    object->pos.x = child->twp->pos.x;
    object->pos.y = child->twp->pos.y;
    object->pos.z = child->twp->pos.z;
    GetMatrixAnglesZYX(&object->ang.x, &object->ang.y, &object->ang.z);
    twp = child->twp;
    GetMatrixAnglesZXY(&twp->ang.x, &twp->ang.y, &twp->ang.z);
    njPopMatrixEx();
    if (EitherPlayerWithinSphere(&child->twp->pos, 15.0f + egg_golem_eggman_golem_title_and_model_settings_parameters[joint]) == 0) {

        child->twp->flag &= ~0x100;
        return;
    }

    child->twp->flag |= 0x100;
    njPushMatrixEx();
    njSetMatrix(NULL, previous);
    njInvertMatrix(NULL);
    njCalcPoint(NULL, &playertwp[0]->pos, &localPosition);
    njMultiMatrix(NULL, current);
    GetMatrixAnglesZXY(&rotation.x, &rotation.y, &rotation.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetMatrix(NULL, current);
    njCalcPoint(NULL, &localPosition, &displacement);
    njPopMatrixEx();
    displacement.x -= playertwp[0]->pos.x;
    displacement.y -= playertwp[0]->pos.y;
    displacement.z -= playertwp[0]->pos.z;
    force = child->fwp;
    force->pos_spd = displacement;
    child->fwp->ang_spd.x = rotation.x;
    child->fwp->ang_spd.y = -rotation.y;
    child->fwp->ang_spd.z = rotation.z;
    shape = &egg_golem_eggman_golem_collision_settings_golem_collision_shape_records[joint];
    child->twp->cwp->info->form = shape->form;
    child->twp->cwp->info->center.x = shape->center.x;
    child->twp->cwp->info->center.y = shape->center.y;
    child->twp->cwp->info->center.z = shape->center.z;
    child->twp->cwp->info->a = shape->a;
    child->twp->cwp->info->b = shape->b;
    if (joint == 8) {
        child->twp->cwp->info->push = 0x77;
    }
    CCL_CalcRange(child);
}

void GolemCreateMobileJoint(task *tp, s32 joint)
{
    NJS_OBJECT **model;
    NJS_OBJECT *source;

    u32 flags;
    NJS_OBJECT *object;
    task *child;

    object = LandAllocMobileObject();
    child = egg_golem_eggman_golem_joint_state_task_2[joint] = CreateChildTask(6U, GolemMobileJointExec, tp);
    egg_golem_eggman_golem->mobileObjects[joint] = object;
    model = &egg_golem_eggman_golem_title_and_model_settings_objects[joint];
    *object = **model;
    object->evalflags &= ~3U;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
    object->ang.x = object->ang.y = object->ang.z = 0;
    object->pos.x = object->pos.y = object->pos.z = 0.0f;
    flags = 0x18000001;
    flags |= GolemDistanceFlags(egg_golem_eggman_golem_title_and_model_settings_parameters[joint]);
    source = *model;
    if ((source == &egg_golem_eggman_basic_models_and_motions_object_1) || (source == &egg_golem_eggman_basic_models_and_motions_object_8)) {
        flags |= 0x400000;
    }
    LandAddMobileEntry(flags, child, object);
    CCL_Init(child, &egg_golem_eggman_golem_collision_shapes, 1, 4U);
    child->twp->cwp->info->form = 1;
    child->twp->cwp->info->center.x = 0.0f;
    child->twp->cwp->info->center.y = 0.0f;
    child->twp->cwp->info->center.z = 0.0f;
    child->twp->cwp->info->a = 100.0f;
    child->twp->cwp->info->b = 100.0f;
    CCL_CalcRange(child);
}

s32 GolemArmAttackCollisionActive(task *tp)
{
    task *parent = tp->ptp;
    MOTION_CTRL *control = ((GolemTaskWork *)parent->awp)->motion;
    f32 frame = GetMotionFrame(control);
    s32 motion = GetMotionNum(control);
    return ((motion == 44 || motion == 47 || motion == 50 || motion == 53 || motion == 56 ||
             motion == 59) &&
            frame >= 36.0f) ||
           ((motion == 45 || motion == 48 || motion == 51 || motion == 54 || motion == 57 ||
             motion == 60) &&
            GolemInAttackFrameWindow(parent));
}

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */



CCL_INFO egg_golem_eggman_golem_collision_shapes = {
ASSET_egg_golem_eggman_golem_collision_shapes
};

#include "assets/Boss_GolemED/golem_collision.inc"


GolemCollisionShape egg_golem_eggman_golem_collision_settings_golem_collision_shape_records[9] = {
    { 0, { 0.0f, 50.0f, 0.0f }, 110.0f, 0.0f },
    { 2, { 0.0f, 50.0f, 0.0f }, 55.0f, 50.0f },
    { 2, { 0.0f, -25.0f, 0.0f }, 30.0f, 40.0f },
    { 2, { 0.0f, -37.0f, 0.0f }, 42.0f, 60.0f },
    { 0, { 10.0f, -35.0f, 5.0f }, 57.0f, 0.0f },
    { 2, { 0.0f, -25.0f, 0.0f }, 30.0f, 40.0f },
    { 2, { 0.0f, -37.0f, 0.0f }, 42.0f, 60.0f },
    { 0, { -10.0f, -35.0f, 5.0f }, 57.0f, 0.0f },
    { 6, { 0.0f, 15.0f, 0.0f }, 75.0f, 95.0f },
};

s32 egg_golem_eggman_golem_collision_settings_signed_words =
ASSET_egg_golem_eggman_golem_collision_settings_signed_words
;
char egg_golem_eggman_boss_golem_exec_text[14] = {
ASSET_egg_golem_eggman_boss_golem_exec_text
};

f32 eggmanGolemBodyFlashRed =
ASSET_lbl_88_data_3CAC
;
f32 eggmanGolemBodyFlashGreen =
ASSET_lbl_88_data_3CB0
;
f32 eggmanGolemBodyFlashBlue =
ASSET_lbl_88_data_3CB4
;
