NJS_CNK_MODEL *GreenHillESaruModelPointers[16] = {
#include "assets/stg31D/GreenHillESaruModelPointers.inc"
    GreenHillESaruModelPointers_fields_0(
        &green_hill_scene_01_model, &green_hill_scene_02_model, &green_hill_scene_03_model,
        &green_hill_scene_04_model, &green_hill_scene_05_model, &green_hill_scene_06_model,
        &green_hill_scene_07_model, &green_hill_scene_08_model, &green_hill_scene_09_model,
        &green_hill_scene_10_model, &green_hill_scene_11_model, &green_hill_scene_12_model,
        &green_hill_scene_13_model, &green_hill_scene_14_model, &green_hill_scene_15_model),
};

EnemyMotionEntry GreenHillESaruEnemyMotionEntryValues[9] = {
#include "assets/stg31D/GreenHillESaruEnemyMotionEntryValues.inc"
    {GreenHillESaruEnemyMotionEntryValues_fields_0(&green_hill_scene_motion_01)},
    {GreenHillESaruEnemyMotionEntryValues_fields_1(&green_hill_scene_motion_02)},
    {GreenHillESaruEnemyMotionEntryValues_fields_2(&green_hill_scene_motion_11)},
    {GreenHillESaruEnemyMotionEntryValues_fields_3(&green_hill_scene_motion_03)},
    {GreenHillESaruEnemyMotionEntryValues_fields_4(&green_hill_scene_motion_03)},
    {GreenHillESaruEnemyMotionEntryValues_fields_5(&green_hill_scene_motion_05)},
    {GreenHillESaruEnemyMotionEntryValues_fields_6(&green_hill_scene_motion_09)},
    {GreenHillESaruEnemyMotionEntryValues_fields_7(&green_hill_scene_motion_07)},
    {GreenHillESaruEnemyMotionEntryValues_fields_8(&green_hill_scene_motion_02)},
};

char stg31_e_sarutex_name[10] __attribute__((aligned(4))) = "E_SARUTEX";
char stg31_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
