#ifndef MAIN_SUBPROGRAM_CAMERA_LOCAL_H
#define MAIN_SUBPROGRAM_CAMERA_LOCAL_H
#include <MAIN/subprogram_display_local.h>
#include <MAIN/subprogram_placement_local.h>

size_assert(CameraMotionAsset, 0x2C);
size_assert(StagePlacement, 0x10);
static_assert(offsetof(CameraMotionAsset, motion) == 0x20);
static_assert(offsetof(StagePlacement, position) == 4);
/* Three16-byte records, including sentinel, fill the actual final30 bytes. */
static_assert(sizeof(CameraMotionAsset) <= 0x2C);
extern CameraMotionAsset amy_winner_camera_asset;
extern CameraMotionAsset sonic_winner_camera_asset;
extern CameraMotionAsset metal_sonic_winner_camera_asset;
extern CameraMotionAsset shadow_winner_camera_asset;
extern CameraMotionAsset chaos0_winner_camera_asset;
extern CameraMotionAsset rouge_winner_camera_asset;
extern CameraMotionAsset tails_walker_winner_camera_asset;
extern CameraMotionAsset egg_walker_winner_camera_asset;
extern CameraMotionAsset tical_winner_camera_asset;
extern CameraMotionAsset knuckles_winner_camera_asset;
extern CameraMotionAsset super_sonic_winner_camera_asset;
extern CameraMotionAsset super_shadow_winner_camera_asset;
extern CameraMotionAsset shared_result_treasure_hunter_camera_asset;
extern CameraMotionAsset shared_result_default_camera_asset;
void StartStageWinnerScene(s32 player);
void StartSharedStageResultScene(void);
void PlaceSecondPlayerForSharedResult(void);
void voice_play_priority_2(s32 voice);
void ClearCameraTaskLevel(s32 player,s32 mode);
#endif
