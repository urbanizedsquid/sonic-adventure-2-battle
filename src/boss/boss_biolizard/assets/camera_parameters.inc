#include <MAIN/camera_request_api.h>

extern NJS_MOTION Last1CameraMotion270Frames;
extern NJS_MOTION boss_last1_biolizard_character_motion_keys_motion;
extern NJS_MOTION Last1CameraMotion160Frames;

CameraFollowRequest boss_last1_camera_parameters_camera_follow_request_values[3] = {
#include "assets/boss_last1D/boss_last1_camera_parameters_camera_follow_request_values.inc"
    { boss_last1_camera_parameters_camera_follow_request_values_fields_0(NULL) },
    { boss_last1_camera_parameters_camera_follow_request_values_fields_1(NULL) },
    { boss_last1_camera_parameters_camera_follow_request_values_fields_2(NULL) },
};

CameraMotionInput boss_last1_camera_parameters_camera_motion_input_values[3] = {
    { 0.55f, 0, &Last1CameraMotion270Frames, NULL, 0x49, NULL },
    { 0.42f, 0, &boss_last1_biolizard_character_motion_keys_motion, NULL, 0x49, NULL },
    { 0.35f, 0, &Last1CameraMotion160Frames, NULL, 0x49, NULL },
};
