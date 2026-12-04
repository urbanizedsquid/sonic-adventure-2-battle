#ifndef SA2B_KINDERGARTEN_NATIVE_BINDINGS_H
#define SA2B_KINDERGARTEN_NATIVE_BINDINGS_H

/* Retail room resources and cross-unit declarations for kindergarten.h. */

extern LIGHT KinderRoomLights[2];

extern NJS_TEXLIST texlist_al_stg_kinder_ad_tex;

extern NJS_TEXANIM ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues[];

extern f32 chao_stg_kinder_al_kinder_draw_dialog_prompt_float_zero;

extern f32 chao_stg_kinder_al_kinder_window_display_float_one;

extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_01;

extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_03;

extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_05;


extern f32 chao_stg_kinder_al_kinder_window_display_float_half;



extern void __njColorBlendingMode(int,int);

extern void constant_material_set(f32,f32,f32,f32);

extern void gjDrawScreenBillboard(const NJS_SPRITE*,s32,f32,u32);




extern f32 chao_stg_kinder_al_kinder_update_doctor_room_float_one;


extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_three;




extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_four;









extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_ninety;














extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_five;



extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_eight;















extern f32 chao_stg_kinder_al_kinder_draw_doctor_chart_float_ten;





extern const KinderSpawn KinderHallSpawnPoints[];

extern const KinderDoor KinderHallDoors[6];

extern const KinderDoorLabel KinderHallDoorLabels[7];

extern task *KinderEntryDoorTasks[6];

extern task *KinderHeldChaoTask;

extern const char chao_stg_kinder_msg_al_kinder_co_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderCo;

extern f32 chao_stg_kinder_al_kinder_entry_panel_executor_float_zero;




extern f64 chao_stg_kinder_al_kinder_entry_panel_executor_double_constant;

extern void AL_ShowItemIcons(void);

extern void AL_IconResetPos(task*);

extern void DisableStagePauseInput(void);

extern void EnableStagePauseInput(void);

extern void DisablePadRead(void);

extern void EnablePadRead(void);



extern const char *AL_LoadLocalizedMessageArchive(const char*);

extern KinderLessonState *ChaostgkinderClassroomKinderLessonStatePointer;

extern char *ChaostgkinderClassroomCharactersPointers[6];

extern KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_01;

extern KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_02;

extern KinderWindow ChaostgkinderClassroomKinderWindow_01;

extern KinderWindow ChaostgkinderClassroomKinderWindow_02;

extern KinderWindow ChaostgkinderClassroomKinderWindow_03;

extern KinderWindow ChaostgkinderClassroomKinderWindow_04;

extern KinderSelection ChaostgkinderClassroomKinderSelection;

extern KinderTextDescription ChaostgkinderClassroomKinderTextDescription_01;

extern s32 ChaostgkinderClassroomSignedWordValues_01[21];

extern const KinderTextDescription ChaostgkinderClassroomKinderTextDescription_03;

extern const NJS_POINT3 ChaostgkinderClassroomPositions_02;


extern const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_zero;

extern const f32 kindergartenLessonLayoutCenterFactor;

extern const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_two;

extern const f32 chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen;

extern const f32 chao_stg_kinder_al_kinder_lesson_roster_display_float_eight;

extern const f32 chao_stg_kinder_al_kinder_create_lesson_session_float_ten;

extern const f32 chaostgkinder_kinder_lesson_float_constant;

extern const f32 chao_stg_kinder_al_kinder_create_lesson_session_float_constant;

extern const f32 chao_stg_kinder_al_kinder_lesson_session_executor_float_constant;

extern const char chao_stg_kinder_exit_name_01[];

extern const char ChaostgkinderClassroomCharacters_08[];

extern const char chao_stg_kinder_chao_k_m_adx_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderCl;




extern void AL_PackageGardenSaveInfo(void);

extern s32 AL_GetHoldingItemCategory(void);

extern void *MAlloc(u32);

extern s32 GetBgmStreamStatus(void);

extern void BGM_Stop(void);

extern void BGM_QueueTrack(const char*);

extern void BGM_ReplaceAndRestart(const char*);

extern s32 AL_GetDoctorChaoType(task *tp);

extern s32 AL_HasRaceMedal(task *tp, s32 medal);

extern s32 AL_GetChaoAlignmentKind(task *tp);

extern u8 *AL_GetChaoName(task *tp);

extern s32 AL_GetChaoDisplayAge(task *tp);

extern u32 AL_GetChaoSuccessionCount(task *tp);

extern u32 AL_GetChaoAbility(task *tp, u32 kind);

extern u32 AL_ParameterGetSkill(task *tp, u32 kind);

extern void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *,int,int);

extern void AL_MessageWindowDraw(MESSAGE_WINDOW *);

extern s32 AL_MessageWindowUpdate(MESSAGE_WINDOW *);

extern MESSAGE_COMMAND *AL_MessageWindowQueueAlignedText(MESSAGE_WINDOW *,const char *,s32,f32,f32,f32,f32,u32);

extern MESSAGE_COMMAND *AL_MessageWindowQueueText(MESSAGE_WINDOW *,const char *,s32);

extern MESSAGE_COMMAND *AL_MessageWindowQueueSquareButtonWait(MESSAGE_WINDOW *);

extern MESSAGE_COMMAND *AL_MessageWindowQueueButtonWait(MESSAGE_WINDOW *);

extern MESSAGE_COMMAND *AL_MessageWindowQueueCustomButtonWait(MESSAGE_WINDOW *,u32,u32);

extern MESSAGE_COMMAND *AL_MessageWindowQueueClear(MESSAGE_WINDOW *);

extern MESSAGE_COMMAND *AL_MessageWindowQueueHide(MESSAGE_WINDOW *);

extern MESSAGE_COMMAND *AL_MessageWindowQueueShow(MESSAGE_WINDOW *);

extern s32 AL_MessageWindowIsBusy(MESSAGE_WINDOW *);

extern void AL_MessageWindowSetColor(MESSAGE_WINDOW *,u32);

extern void AL_MessageWindowSetSize(MESSAGE_WINDOW *,f32,f32);

extern void AL_MessageWindowSetPosition(MESSAGE_WINDOW *,f32,f32,f32);

extern void AL_MessageWindowFree(MESSAGE_WINDOW *);

extern void AL_MessageWindowInit(MESSAGE_WINDOW *);

extern NJS_TEXLIST texlist_al_tex_common;

extern void AL_HideItemIcons(void);

extern void AL_DrawItemIcons(void);

extern void AL_InitItemIconPosition(void);

extern GARDEN_ID *AL_GetCurrGarden(void);

extern KINDER_SAVE_INFO *AL_GetKinderSaveInfo(void);

extern s32 AL_GetMaxItemNum(s32 category);

extern s32 Al_GetExistItemNum(s32 category);


extern void AL_FontDrawScaled(FONT_LAYOUT *,f32,f32,f32,f32);

extern void AL_FontDraw(FONT_LAYOUT *,f32,f32,f32);

extern void AL_FontReleaseLayoutGlyphs(FONT_LAYOUT *);

extern s32 AL_FontLayoutText(FONT_LAYOUT *,const char *,s32,s32);

extern void AL_FontSetColor(s32,u32);

extern KinderRoomMode KinderRoomModeState;

extern NJS_TEXLIST texlist_al_stg_kinder_obj_tex;

extern const char texarchive_al_stg_kinder_obj_tex[];

extern const char KinderMusicFilename[];

extern const char KinderRoomMessageArchive[];

extern const f32 chao_stg_kinder_al_kinder_room_master_executor_float_zero;

extern const f32 ChaostgkinderAlKindergartenRoomStartupFloatConstant_02;

extern const f32 chao_stg_kinder_al_kinder_room_master_executor_float_constant;

extern void ALCAM_CreateCameraManager(void);

extern s32 ALW_Create(void);

extern void AL_FontAcquire(void);

extern task *AL_CreateNormalCameraTask(void);

extern task *AL_CreateHoldingChao(void);

extern void AL_LoadStageTextureArchive(const char*,NJS_TEXLIST*,s32);

extern void SetCameraCollisionSecondPoint(f32,f32,f32);

extern void njCnkSetDirectLightIntensity(f32,f32);

extern void njCnkSetDirectLightColor(f32,f32,f32);

extern void SetLightRecord(u32,LIGHT*);

extern void SetPlayerLightIndex(s32,s32);

extern void SetDefaultPlayerLightIndex(s32);

extern void SetDefaultObjectLightIndex(s32);

extern void ApplyPlayerLight(s32);

extern void gjSetBackColor(u32,u32,u32);

extern void AL_ChangeStage(eCHAO_STAGE_NUMBER);

extern struct _OBJ_LANDTABLE objLandTableKinderFo;

extern const char KinderNamingMessageArchive[];

extern const char KinderRandomNameArchive[];



extern void *AL_LoadLanguageResource(const char*,s32);

extern PreviewCamera KinderNamingPreviewCamera;

extern f32 chao_stg_kinder_al_kinder_naming_draw_message_float_zero;


extern void CameraSetCollisionCameraFunc(s32,void(*)(CameraSystemWork*,OBJ_CAMERAPARAM*));

extern f32 chao_stg_kinder_al_kinder_doctor_draw_message_window_float_negative_one;

extern f32 chao_stg_kinder_al_kinder_doctor_draw_text_float_constant;

extern f32 chao_stg_kinder_al_kinder_doctor_draw_text_float_half;

extern const f32 ChaostgkinderAlgKinderMessageFloatConstant_01;

extern const f32 ChaostgkinderAlgKinderMessageFloatConstant_02;

extern f32 chao_stg_kinder_al_kinder_draw_textured_rectangle_float_negative_one;

extern f32 chao_stg_kinder_al_kinder_draw_textured_rectangle_float_constant;

extern void gjSetTranslucentDepthMode(void);

extern const GXColor KinderTexturedMenuFogColor;



extern f32 chao_stg_kinder_al_kinder_begin_solid_menu_draw_float_ten;

extern f32 chao_stg_kinder_al_kinder_begin_solid_menu_draw_float_constant;

extern const KinderWindow ChaostgkinderAlgKinderBlKinderWindowValues_03[2];

extern f32 chao_stg_kinder_al_kinder_update_market_item_detail_float_one;






extern s32 gAlItemHaveNum;

extern s32 gAlItemBuyNum;

extern SAlItem gAlItemHaveList[6];

extern SAlItem gAlItemBuyList[32];

#include <MAIN/save_payload_gc.h>

extern u32 playerPressedButtons;

extern s8 defaultObjectLightIndex;

extern const KinderWindow ChaostgkinderAlgKinderBlKinderWindowValues_02[2];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_15[1];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_16[1];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_17[6];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_18[1];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_19[1];

extern NJS_CNK_MODEL al_odekake_gba_egg_root_model;

extern NJS_CNK_OBJECT *al_seed_objects[];

extern NJS_CNK_OBJECT *al_fruit_objects[];

extern NJS_CNK_OBJECT *MaskObjObjectList[];

extern NJS_CNK_OBJECT *ChaostgkinderAlgKinderBlObjectPointers[];

extern NJS_TEXLIST texlist_al_body;

extern NJS_TEXLIST texlist_al_object;

extern f32 chao_stg_kinder_al_kinder_update_market_item_detail_float_zero;

extern f32 chao_stg_kinder_al_kinder_update_black_market_float_negative_one;
















extern s32 AL_GetChaoCapacityUsage(void);

extern SAlItemInfo *AL_GetItemInfo(const SAlItem*);

extern void gjLoadContextTexture(s16,s32,s32,s32);

extern void ApplyIndexedLight(s32 index);

extern void AL_DrawChaoModelWithMaterial(NJS_CNK_MODEL*,s32);

extern void gjDrawClippedChunkModel(NJS_CNK_MODEL*);

extern void saCnkDrawObject(NJS_CNK_OBJECT*);

extern void gjDrawChunkObjectTree(NJS_CNK_OBJECT*);

extern const u8 KinderNamingKeyboardGlyphs[16][16];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_01[48];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_02[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_03[2];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_04[1];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_05[3];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_06[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_07[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_08[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_09[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_10[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_11[4];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_12[3];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_13[1];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_14[3];

extern const MenuRectangle ChaostgkinderAlgKinderNameMenuRectangleValues_15[1];

/* MAIN/sound.c: signed voice slot; owner is an opaque pointer key. */
extern s8 SE_CallTimed(s32,const void*,s32,s32,s16);









extern f32 chao_stg_kinder_al_kinder_dialog_executor_float_constant;

extern void DrawMessageTextQuad(MENU_TEXT *, f32, f32, f32, f32, const u32 *);

extern void FreeMessageTextWindow(void*);

extern const char ChaostgkinderAlgKinderMessageCharacters_07[];

extern f32 chao_stg_kinder_al_kinder_selection_button_display_float_constant;

extern NJS_TEXANIM ChaostgkinderClassroomTextureAnimationValues[];

extern const f32 chao_stg_kinder_al_kinder_lesson_pupil_executor_float_constant;


extern const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_thirty_two;

extern const f32 kinderLessonRosterRowSpacing;

extern const f32 kinderLessonDialogButtonBottomInset;

extern const f32 kinderLessonDialogLeftButtonInset;

extern const f32 kinderLessonRosterInteriorX;

extern const f32 kinderLessonDialogButtonWidth;

extern const f32 kinderLessonDialogStyleZeroMinHeight;

extern const f32 ChaostgkinderClassroomFloatConstant_18;

extern const f32 kinderLessonDialogChoiceMinHeight;

extern const f32 kinderLessonDialogLeftX;

extern const f32 kinderLessonRosterTopBorderDepth;

extern const f32 kinderLessonRosterTopCenterX;

extern const f32 kinderLessonRosterTopCenterScaleX;

extern const f32 ChaostgkinderClassroomFloatConstant_24;

extern const f32 kinderLessonRosterSideBorderDepth;

extern const f32 chao_stg_kinder_al_kinder_lesson_roster_display_float_one_eighty;















extern const char chao_stg_kinder_ok_name[];

extern const char chao_stg_kinder_yes_name[];

extern const char chao_stg_kinder_no_name[];

extern const GXColor KinderSolidMenuFogColor;

extern char *ChaostgkinderAlgKinderPrincipalCharactersPointers[3];

extern const s16 ChaostgkinderAlgKinderPrincipalSignedShortValues[40];

extern const f32 ChaostgkinderAlgKinderPrincipalFloatValues[3];



extern f32 chao_stg_kinder_al_kinder_update_principal_detail_float_negative_one;



extern f32 chao_stg_kinder_al_kinder_principal_draw_message_window_float_zero;








extern const f32 kinderDisplayTaskEpsilon;

extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_04;


extern f32 chao_stg_kinder_al_kinder_window_display_float_four;

extern f32 chao_stg_kinder_al_kinder_window_display_float_eight;









extern CameraRequest KinderCameraRequest;

extern struct _OBJ_LANDTABLE objLandTableKinderBl;

extern const LIGHT ChaostgkinderAlgKinderBlLighting;

extern const KinderWindow ChaostgkinderAlgKinderBlKinderWindow;

extern const KinderSelection ChaostgkinderAlgKinderBlKinderSelection;

extern const char chao_stg_kinder_msg_al_kinder_bl_name[];

extern const char chao_stg_kinder_msg_al_item_name[];

extern const KinderWindow ChaostgkinderAlgKinderBlKinderWindowValues_01[1];

extern const KinderWindowDecoration ChaostgkinderAlgKinderBlKinderWindowDecorationValues[1];

extern u32 NextBuyListChangeTime;

extern const SAlItemTableTable AlItemCatalog;














extern void UpdateGbaLinkChannel(s32,s32);

extern s32 GetGbaLinkDeviceState(s32);

extern const KinderEggChoice ChaostgkinderAlgKinderBlKinderEggChoiceValues[10];

extern const KinderStockChance ChaostgkinderAlgKinderBlKinderStockChanceValues_01[4];

extern const KinderStockChance ChaostgkinderAlgKinderBlKinderStockChanceValues_02[1];

extern const s8 ChaostgkinderAlgKinderBlSignedByteValues_01[4];

extern const s8 ChaostgkinderAlgKinderBlSignedByteValues_02[4];

extern const s8 ChaostgkinderAlgKinderBlSignedByteValues_03[4];


extern f32 chao_stg_kinder_al_kinder_generate_market_stock_float_five;


extern f32 chao_stg_kinder_al_kinder_update_market_item_detail_float_three;




extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_07[3];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_08[26];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_09[7];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_10[1];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_11[1];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_12[3];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_13[16];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_14[7];

extern const KinderItemLabel ChaostgkinderAlgKinderBlKinderItemLabelValues[6];

extern NJS_MOTION *pMotionMinimalWait[21];

extern NJS_CNK_OBJECT *alMinimalObjectsByKind[21];

extern NJS_CNK_OBJECT *chaosDriveModels[];

extern NJS_TEXLIST texlist_al_minimal_tex;

extern NJS_TEXLIST chaosDriveTextures;


extern f32 chao_stg_kinder_al_kinder_update_market_item_detail_float_constant;
















extern const char chaostgkinder_kindergarten_characters_03[];

extern void njDrawChunkMotionDirect(NJS_CNK_OBJECT*,NJS_MOTION*,f32);

extern void ClearCameraTaskLevel(s32,s32);

extern s32 GetActiveCameraTaskLevel(s32);

extern const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_01[52];

extern const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_02[5];

extern const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_03[51];

extern const MenuRectangle ChaostgkinderAlgKinderDoctorMenuRectangleValues_04[44];

extern const s8 ChaostgkinderAlgKinderDoctorSignedByteValues_01[10];

extern const s8 ChaostgkinderAlgKinderDoctorSignedByteValues_02[5];

extern const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_02[6];

extern const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_04[4];

extern const KinderSkillUV ChaostgkinderAlgKinderDoctorKinderSkillUvValues[6];

extern const char chaostgkinder_kindergarten_characters_06[];

extern void gjRestoreDepthMode(void);

extern s32 AL_GetTasteGroup(task*);

extern s32 AL_ConsumeIllnessState(task*);

extern s32 ChaostgkinderClassroomSignedWordValues_02[];

extern NJS_POINT3 ChaostgkinderClassroomPositions_01[];




extern const f32 chao_stg_kinder_al_kinder_lesson_pupil_executor_float_sixty;

extern const AL_PARAMETER_COLOR ChaostgkinderClassroomAlParameterColor;





extern const f32 ChaostgkinderClassroomFloatConstant_02;

extern const f32 kinderLessonSelectedRowTintAlpha;

extern const f32 kinderLessonRowIconDepthOffset;

extern const f32 kinderLessonRowChaoNameX;

extern const f32 kinderLessonRowChaoNameGlyphSize;

extern const f32 kindergartenLessonRosterDepth;

extern const MenuRectangle KinderDoorLabelOpeningRects[2];

extern const MenuRectangle KinderDoorLabelOpeningRectDeltas[2];

extern const MenuRectangle KinderDoorLabelExpandedRects[3];

extern const MenuRectangle KinderDoorLabelExpandedRectDeltas[3];



extern f32 chao_stg_kinder_al_kinder_entry_disp_dely_float_negative_one;









extern void RestorePlayerTaskCallbacks(int);

extern const KinderWindow KinderNamingChoiceWindows[2];

extern float chao_stg_kinder_al_kinder_begin_naming_preview_blend_float_one;






extern void *LoadPrsResourceAlloc(const char *);

extern char *KinderMessageLanguageSuffixes[5];

extern const char chaostgkinder_kindergarten_characters_07[];

extern camcontwk currentCameraControlWork;

extern KinderRoomTransition KinderRoomTransitionState;

extern task * KinderRoomCameraTask;




extern char chaostgkinder_kindergarten_characters_01[];

extern char chaostgkinder_kindergarten_characters_02[];

extern char chao_stg_kinder_alg_kinder_master_name[];

extern void al_draw_6(void);

extern void OSReport(const char*,...);

extern void SaveAndDisablePlayerTaskCallbacks(int);

extern void SE_Stop_All(void);

extern void AL_FontRelease(void);

extern void AL_FreeStageTextureCategory(int);

extern void DestroyLandManagerTask(void);

extern int KinderRoomFade;

extern int KinderMenuTitleIndex;

extern unsigned KinderMenuTitleColor;

extern const MenuRectangle KinderMenuTitleBackground[];

extern const MenuRectangle KinderMenuTitleIcon[];

extern const MenuTitle KinderMenuTitleJapanese[];

extern const MenuTitle KinderMenuTitleLocalized[];

extern const char texarchive_al_stg_kinder_ad_tex[];

extern const float kinderRoomFadeRightEdge;

extern const float kinderRoomFadeBottomEdge;

extern const float chao_stg_kinder_al_kinder_draw_room_fade_float_negative_one;



extern int njReleaseTextureList(NJS_TEXLIST*);





extern const float chao_stg_kinder_al_kinder_update_market_ring_counter_float_constant;

extern void ALO_RollingNumberSetLayout(u32,float,float);

extern void ALO_RollingNumberAddTarget(s32);

extern void ALO_RollingNumberFree(void);

extern const float chao_stg_kinder_al_kinder_create_market_ring_counter_float_constant;











extern const float chao_stg_kinder_al_kinder_animate_black_market_loop_model_float_four;

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_01[];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_02[];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_03[];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_04[];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_05[];

extern const MenuRectangle ChaostgkinderAlgKinderBlMenuRectangleValues_06[];

extern NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_109;

extern NJS_MOTION chaostgkinder_al_lesson_motion_motion_01;

extern void ALO_RollingNumberCreate(unsigned,float,float);




extern const MenuRectangle KinderEntryPanelFrameRects[];

extern const MenuRectangle KinderEntryPanelBodyRects[];

extern void AL_FreeLanguageResource(void*);




extern const float chao_stg_kinder_al_kinder_naming_draw_message_float_negative_one;






extern const char chaostgkinder_kindergarten_characters_04[];

extern const char chaostgkinder_kindergarten_characters_05[];

extern void AL_DecodeChaoFontText(unsigned short*,const unsigned char*,int);

extern void AL_EncodeShiftedText(unsigned short*,signed char*,int);

extern NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_104;

extern const PreviewMotionPair KinderNamingPreviewMotions[4];



extern void njCnkDrawDirectShapeMotionLink(NJS_CNK_OBJECT*,NJS_MOTION_LINK*,NJS_MOTION_LINK*,float);

extern void njCnkDrawDirectShapeMotion(NJS_CNK_OBJECT*,NJS_MOTION*,NJS_MOTION*,float);










extern const float chao_stg_kinder_al_kinder_update_naming_preview_motion_float_two;


extern NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_112;




extern const float chao_stg_kinder_al_kinder_update_naming_preview_camera_float_ten;


extern const float chao_stg_kinder_al_kinder_update_naming_preview_camera_float_negative_half;

extern const float chao_stg_kinder_al_kinder_update_naming_preview_camera_float_half;

extern double __frsqrte(double);

extern const LIGHT ChaostgkinderAlgKinderDoctorLighting_01;

extern const LIGHT ChaostgkinderAlgKinderDoctorLighting_02;

extern char chao_stg_kinder_msg_al_kinder_he_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderHe;

extern const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_01[6];

extern const s16 ChaostgkinderAlgKinderDoctorSignedShortValues_03[6];





extern float chao_stg_kinder_al_kinder_update_doctor_room_float_negative_half;


extern void *AL_GetDoctorPersonality(void*);









extern const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindowValues_01[1];

extern const KinderWindowDecoration ChaostgkinderAlgKinderDoctorKinderWindowDecorationValues[1];

extern const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindowValues_02[3];














extern void KillChao(void*);

extern const NJS_POINT3 ChaostgkinderAlgKinderDoctorPositions_02;

extern const NJS_POINT3 ChaostgkinderAlgKinderDoctorPositions_01;

extern const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindow_02;

extern const KinderWindow ChaostgkinderAlgKinderDoctorKinderWindow_01;

extern const KinderTextDescription ChaostgkinderAlgKinderDoctorKinderTextDescription;









extern GJS_OBJECT *ChaostgkinderAlgKinderDoctorObjectPointers[6];

extern void SaveControl3D(void);

extern void LoadControl3D(void);

extern void OffControl3D(int);

extern void gjDrawObject(void*);

extern TransitionGlobals KinderEntranceTransitionState;

extern const EntryPosition KinderEntrancePositions[2];

extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_zero;

extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_eight;


extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_four;

extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_negative_one;


extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_negative_ten;

extern float chao_stg_kinder_al_kinder_entrance_transition_executor_float_one;


extern struct _OBJ_LANDTABLE objLandTableKinderHo;

extern void DisablePlayerPadRead(int);

extern void EnablePlayerPadRead(int);

extern void *KinderDialogResource;

extern void *KinderDefaultDialogText[];

extern const f32 kindergartenMessageDepthNumerator;

extern void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX*,int,int);

extern void *CreateMessageTextWindow(void*,int);

extern void MeasureMessageText(void*,void*,int,u16*,u16*);







extern char chao_stg_kinder_msg_al_kinder_pr_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderPr;

extern const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_01[9];

extern const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_02[1];

extern const MenuRectangle ChaostgkinderAlgKinderPrincipalMenuRectangleValues_03[7];

extern const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindow;

extern const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_03[1];

extern const KinderWindowDecoration ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_02[1];





extern float chao_stg_kinder_al_kinder_create_principal_topic_labels_float_negative_ten;

extern const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_01[1];

extern const KinderWindowDecoration ChaostgkinderAlgKinderPrincipalKinderWindowDecorationValues_01[1];

extern const KinderWindow ChaostgkinderAlgKinderPrincipalKinderWindowValues_02[2];

extern const s32 ChaostgkinderAlgKinderPrincipalSignedWordValues[2];












extern ModelObject chaostgkinder_al_lesson_models_object_46;

extern ModelObject chaostgkinder_al_lesson_models_object_49;

extern ModelObject chaostgkinder_al_lesson_models_object_52;




extern float chao_stg_kinder_al_kinder_idle_motion_executor_float_eight;




extern float chao_stg_kinder_al_kinder_idle_motion_executor_float_sixteen;



extern float chao_stg_kinder_al_kinder_idle_motion_executor_float_zero;

extern float chao_stg_kinder_al_kinder_idle_motion_display_float_constant;

extern ModelObject chaostgkinder_al_lesson_models_object_09;

extern NJS_MOTION *ChaostgkinderAlgKinderIdleMotionMotionPointers[3];

extern void gjDrawModelMotion(const GJS_OBJECT*,const NJS_MOTION*,Float);

extern ModelObject chaostgkinder_al_lesson_models_object_42;

extern NJS_MOTION *ChaostgkinderAlgKinderDoctorMarkerMotionPointers[3];

extern const MotionPair KinderDoorModelsAndMotions[9];


extern float chao_stg_kinder_al_kinder_doctor_marker_executor_float_eight;


extern float chao_stg_kinder_al_kinder_doctor_marker_executor_float_sixteen;



extern float chao_stg_kinder_al_kinder_doctor_marker_executor_float_zero;






extern float chao_stg_kinder_al_kinder_door_executor_float_zero;




extern float chao_stg_kinder_al_kinder_black_market_side_actor_executor_float_zero;


extern float chao_stg_kinder_al_kinder_black_market_side_actor_executor_float_sixteen;


extern float chao_stg_kinder_al_kinder_black_market_side_actor_executor_float_eight;





extern float chao_stg_kinder_al_kinder_black_market_side_actor_display_float_half;

extern ModelObject chaostgkinder_al_lesson_models_object_22;

extern NJS_MOTION *ChaostgkinderAlgKinderRoomMotionMotionPointers[3];


extern float chao_stg_kinder_al_kinder_principal_actor_executor_float_eight;












extern float chao_stg_kinder_al_kinder_principal_actor_executor_float_zero;

extern ModelObject chaostgkinder_al_lesson_models_object_64;

extern NJS_MOTION *ChaostgkinderAlgKinderActorMotionMotionPointers[3];

extern f32 njSin(s32);

extern const f32 kinderLessonSelectionPulseAmplitude;


extern void AL_ClearHoldingItemForSave(void);

extern void CCL_ClearInfo(task*);

extern KinderMessageIndex KinderPrimaryMessageIndexTable[];

extern Sint16 chaostgkinder_al_lesson_models_polygons_24[];

#endif
