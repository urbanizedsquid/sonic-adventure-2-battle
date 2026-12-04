/** Runs the stage session from setup through gameplay, pause, results, retries, and teardown. Also owns spawn and checkpoint tables. */
#include "assets/main/subprogram_manager.inc"


#pragma auto_inline off

#include <MAIN/stage_start_assets.h>
#include <samt/sonic/game.h>

NJS_MKEY_F sonic_winner_camera_position_keys[80] = {ASSET_sonic_winner_camera_position_keys};

NJS_MKEY_F sonic_winner_camera_target_keys[68] = {ASSET_sonic_winner_camera_target_keys};

NJS_MKEY_A1 sonic_winner_camera_roll_keys[2] = {ASSET_sonic_winner_camera_roll_keys};

NJS_MKEY_A1 sonic_winner_camera_angle_keys[2] = {ASSET_sonic_winner_camera_angle_keys};

CameraMotionAsset sonic_winner_camera_asset = {
#include "assets/main/sonic_winner_camera_asset.inc"
    sonic_winner_camera_asset_fields_0(
        sonic_winner_camera_position_keys, sonic_winner_camera_target_keys,
        sonic_winner_camera_roll_keys, sonic_winner_camera_angle_keys,
        &sonic_winner_camera_asset.keys)};

NJS_MKEY_F shadow_winner_camera_position_keys[71] = {ASSET_shadow_winner_camera_position_keys};

NJS_MKEY_F shadow_winner_camera_target_keys[37] = {ASSET_shadow_winner_camera_target_keys};

NJS_MKEY_A1 shadow_winner_camera_roll_keys[2] = {ASSET_shadow_winner_camera_roll_keys};

NJS_MKEY_A1 shadow_winner_camera_angle_keys[2] = {ASSET_shadow_winner_camera_angle_keys};

CameraMotionAsset shadow_winner_camera_asset = {
#include "assets/main/shadow_winner_camera_asset.inc"
    shadow_winner_camera_asset_fields_0(
        shadow_winner_camera_position_keys, shadow_winner_camera_target_keys,
        shadow_winner_camera_roll_keys, shadow_winner_camera_angle_keys,
        &shadow_winner_camera_asset.keys)};

NJS_MKEY_F knuckles_winner_camera_position_keys[120] = {ASSET_knuckles_winner_camera_position_keys};

NJS_MKEY_F knuckles_winner_camera_target_keys[2] = {ASSET_knuckles_winner_camera_target_keys};

NJS_MKEY_A1 knuckles_winner_camera_roll_keys[2] = {ASSET_knuckles_winner_camera_roll_keys};

NJS_MKEY_A1 knuckles_winner_camera_angle_keys[2] = {ASSET_knuckles_winner_camera_angle_keys};

CameraMotionAsset knuckles_winner_camera_asset = {
#include "assets/main/knuckles_winner_camera_asset.inc"
    knuckles_winner_camera_asset_fields_0(
        knuckles_winner_camera_position_keys, knuckles_winner_camera_target_keys,
        knuckles_winner_camera_roll_keys, knuckles_winner_camera_angle_keys,
        &knuckles_winner_camera_asset.keys)};

NJS_MKEY_F egg_walker_winner_camera_position_keys[80] = {
    ASSET_egg_walker_winner_camera_position_keys};

NJS_MKEY_F egg_walker_winner_camera_target_keys[79] = {ASSET_egg_walker_winner_camera_target_keys};

NJS_MKEY_A1 egg_walker_winner_camera_roll_keys[2] = {ASSET_egg_walker_winner_camera_roll_keys};

NJS_MKEY_A1 egg_walker_winner_camera_angle_keys[2] = {ASSET_egg_walker_winner_camera_angle_keys};

CameraMotionAsset egg_walker_winner_camera_asset = {
#include "assets/main/egg_walker_winner_camera_asset.inc"
    egg_walker_winner_camera_asset_fields_0(
        egg_walker_winner_camera_position_keys, egg_walker_winner_camera_target_keys,
        egg_walker_winner_camera_roll_keys, egg_walker_winner_camera_angle_keys,
        &egg_walker_winner_camera_asset.keys)};

NJS_MKEY_F tails_walker_winner_camera_position_keys[80] = {
    ASSET_tails_walker_winner_camera_position_keys};

NJS_MKEY_F tails_walker_winner_camera_target_keys[2] = {
    ASSET_tails_walker_winner_camera_target_keys};

NJS_MKEY_A1 tails_walker_winner_camera_roll_keys[2] = {ASSET_tails_walker_winner_camera_roll_keys};

NJS_MKEY_A1 tails_walker_winner_camera_angle_keys[2] = {
    ASSET_tails_walker_winner_camera_angle_keys};

CameraMotionAsset tails_walker_winner_camera_asset = {
#include "assets/main/tails_walker_winner_camera_asset.inc"
    tails_walker_winner_camera_asset_fields_0(
        tails_walker_winner_camera_position_keys, tails_walker_winner_camera_target_keys,
        tails_walker_winner_camera_roll_keys, tails_walker_winner_camera_angle_keys,
        &tails_walker_winner_camera_asset.keys)};

NJS_MKEY_F rouge_winner_camera_position_keys[139] = {ASSET_rouge_winner_camera_position_keys};

NJS_MKEY_F rouge_winner_camera_target_keys[33] = {ASSET_rouge_winner_camera_target_keys};

NJS_MKEY_A1 rouge_winner_camera_roll_keys[2] = {ASSET_rouge_winner_camera_roll_keys};

NJS_MKEY_A1 rouge_winner_camera_angle_keys[2] = {ASSET_rouge_winner_camera_angle_keys};

CameraMotionAsset rouge_winner_camera_asset = {
#include "assets/main/rouge_winner_camera_asset.inc"
    rouge_winner_camera_asset_fields_0(
        rouge_winner_camera_position_keys, rouge_winner_camera_target_keys,
        rouge_winner_camera_roll_keys, rouge_winner_camera_angle_keys,
        &rouge_winner_camera_asset.keys)};

NJS_MKEY_F amy_winner_camera_position_keys[120] = {ASSET_amy_winner_camera_position_keys};

NJS_MKEY_F amy_winner_camera_target_keys[2] = {ASSET_amy_winner_camera_target_keys};

NJS_MKEY_A1 amy_winner_camera_roll_keys[2] = {ASSET_amy_winner_camera_roll_keys};

NJS_MKEY_A1 amy_winner_camera_angle_keys[2] = {ASSET_amy_winner_camera_angle_keys};

CameraMotionAsset amy_winner_camera_asset = {
#include "assets/main/amy_winner_camera_asset.inc"
    amy_winner_camera_asset_fields_0(amy_winner_camera_position_keys, amy_winner_camera_target_keys,
                                     amy_winner_camera_roll_keys, amy_winner_camera_angle_keys,
                                     &amy_winner_camera_asset.keys)};

NJS_MKEY_F tical_winner_camera_position_keys[120] = {ASSET_tical_winner_camera_position_keys};

NJS_MKEY_F tical_winner_camera_target_keys[119] = {ASSET_tical_winner_camera_target_keys};

NJS_MKEY_A1 tical_winner_camera_roll_keys[2] = {ASSET_tical_winner_camera_roll_keys};

NJS_MKEY_A1 tical_winner_camera_angle_keys[2] = {ASSET_tical_winner_camera_angle_keys};

CameraMotionAsset tical_winner_camera_asset = {
#include "assets/main/tical_winner_camera_asset.inc"
    tical_winner_camera_asset_fields_0(
        tical_winner_camera_position_keys, tical_winner_camera_target_keys,
        tical_winner_camera_roll_keys, tical_winner_camera_angle_keys,
        &tical_winner_camera_asset.keys)};

NJS_MKEY_F super_sonic_winner_camera_position_keys[49] = {
    ASSET_super_sonic_winner_camera_position_keys};

NJS_MKEY_F super_sonic_winner_camera_target_keys[52] = {
    ASSET_super_sonic_winner_camera_target_keys};

NJS_MKEY_A1 super_sonic_winner_camera_roll_keys[2] = {ASSET_super_sonic_winner_camera_roll_keys};

NJS_MKEY_A1 super_sonic_winner_camera_angle_keys[2] = {ASSET_super_sonic_winner_camera_angle_keys};

CameraMotionAsset super_sonic_winner_camera_asset = {
#include "assets/main/super_sonic_winner_camera_asset.inc"
    super_sonic_winner_camera_asset_fields_0(
        super_sonic_winner_camera_position_keys, super_sonic_winner_camera_target_keys,
        super_sonic_winner_camera_roll_keys, super_sonic_winner_camera_angle_keys,
        &super_sonic_winner_camera_asset.keys)};

NJS_MKEY_F super_shadow_winner_camera_position_keys[49] = {
    ASSET_super_shadow_winner_camera_position_keys};

NJS_MKEY_F super_shadow_winner_camera_target_keys[43] = {
    ASSET_super_shadow_winner_camera_target_keys};

NJS_MKEY_A1 super_shadow_winner_camera_roll_keys[2] = {ASSET_super_shadow_winner_camera_roll_keys};

NJS_MKEY_A1 super_shadow_winner_camera_angle_keys[2] = {
    ASSET_super_shadow_winner_camera_angle_keys};

CameraMotionAsset super_shadow_winner_camera_asset = {
#include "assets/main/super_shadow_winner_camera_asset.inc"
    super_shadow_winner_camera_asset_fields_0(
        super_shadow_winner_camera_position_keys, super_shadow_winner_camera_target_keys,
        super_shadow_winner_camera_roll_keys, super_shadow_winner_camera_angle_keys,
        &super_shadow_winner_camera_asset.keys)};

NJS_MKEY_F metal_sonic_winner_camera_position_keys[80] = {
    ASSET_metal_sonic_winner_camera_position_keys};

NJS_MKEY_F metal_sonic_winner_camera_target_keys[74] = {
    ASSET_metal_sonic_winner_camera_target_keys};

NJS_MKEY_A1 metal_sonic_winner_camera_roll_keys[2] = {ASSET_metal_sonic_winner_camera_roll_keys};

NJS_MKEY_A1 metal_sonic_winner_camera_angle_keys[2] = {ASSET_metal_sonic_winner_camera_angle_keys};

CameraMotionAsset metal_sonic_winner_camera_asset = {
#include "assets/main/metal_sonic_winner_camera_asset.inc"
    metal_sonic_winner_camera_asset_fields_0(
        metal_sonic_winner_camera_position_keys, metal_sonic_winner_camera_target_keys,
        metal_sonic_winner_camera_roll_keys, metal_sonic_winner_camera_angle_keys,
        &metal_sonic_winner_camera_asset.keys)};

NJS_MKEY_F chaos0_winner_camera_position_keys[120] = {ASSET_chaos0_winner_camera_position_keys};

NJS_MKEY_F chaos0_winner_camera_target_keys[120] = {ASSET_chaos0_winner_camera_target_keys};

NJS_MKEY_A1 chaos0_winner_camera_roll_keys[2] = {ASSET_chaos0_winner_camera_roll_keys};

NJS_MKEY_A1 chaos0_winner_camera_angle_keys[2] = {ASSET_chaos0_winner_camera_angle_keys};

CameraMotionAsset chaos0_winner_camera_asset = {
#include "assets/main/chaos0_winner_camera_asset.inc"
    chaos0_winner_camera_asset_fields_0(
        chaos0_winner_camera_position_keys, chaos0_winner_camera_target_keys,
        chaos0_winner_camera_roll_keys, chaos0_winner_camera_angle_keys,
        &chaos0_winner_camera_asset.keys)};

NJS_MKEY_F shared_result_default_camera_position_keys[120] = {
    ASSET_shared_result_default_camera_position_keys};

NJS_MKEY_F shared_result_default_camera_target_keys[120] = {
    ASSET_shared_result_default_camera_target_keys};

NJS_MKEY_A1 shared_result_default_camera_roll_keys[2] = {
    ASSET_shared_result_default_camera_roll_keys};

NJS_MKEY_A1 shared_result_default_camera_angle_keys[2] = {
    ASSET_shared_result_default_camera_angle_keys};

CameraMotionAsset shared_result_default_camera_asset = {
#include "assets/main/shared_result_default_camera_asset.inc"
    shared_result_default_camera_asset_fields_0(
        shared_result_default_camera_position_keys, shared_result_default_camera_target_keys,
        shared_result_default_camera_roll_keys, shared_result_default_camera_angle_keys,
        &shared_result_default_camera_asset.keys)};

NJS_MKEY_F shared_result_treasure_hunter_camera_position_keys[120] = {
    ASSET_shared_result_treasure_hunter_camera_position_keys};

NJS_MKEY_F shared_result_treasure_hunter_camera_target_keys[113] = {
    ASSET_shared_result_treasure_hunter_camera_target_keys};

NJS_MKEY_A1 shared_result_treasure_hunter_camera_roll_keys[2] = {
    ASSET_shared_result_treasure_hunter_camera_roll_keys};

NJS_MKEY_A1 shared_result_treasure_hunter_camera_angle_keys[2] = {
    ASSET_shared_result_treasure_hunter_camera_angle_keys};

CameraMotionAsset shared_result_treasure_hunter_camera_asset = {
#include "assets/main/shared_result_treasure_hunter_camera_asset.inc"
    shared_result_treasure_hunter_camera_asset_fields_0(
        shared_result_treasure_hunter_camera_position_keys,
        shared_result_treasure_hunter_camera_target_keys,
        shared_result_treasure_hunter_camera_roll_keys,
        shared_result_treasure_hunter_camera_angle_keys,
        &shared_result_treasure_hunter_camera_asset.keys)};

NJS_MKEY_F shared_result_walker_camera_position_keys[120] = {
    ASSET_shared_result_walker_camera_position_keys};

NJS_MKEY_F shared_result_walker_camera_target_keys[120] = {
    ASSET_shared_result_walker_camera_target_keys};

NJS_MKEY_A1 shared_result_walker_camera_roll_keys[2] = {
    ASSET_shared_result_walker_camera_roll_keys};

NJS_MKEY_A1 shared_result_walker_camera_angle_keys[2] = {
    ASSET_shared_result_walker_camera_angle_keys};

CameraMotionAsset shared_result_walker_camera_asset = {
#include "assets/main/shared_result_walker_camera_asset.inc"
    shared_result_walker_camera_asset_fields_0(
        shared_result_walker_camera_position_keys, shared_result_walker_camera_target_keys,
        shared_result_walker_camera_roll_keys, shared_result_walker_camera_angle_keys,
        &shared_result_walker_camera_asset.keys)};

StageStart stage_alternate_sonic[21] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {3,
     {16384, 16384, 16384},
     {{1.61000001f, 40.0f, -416.0f}, {15.0f, 40.0f, -416.0f}, {-15.0f, 40.0f, -416.0f}}},
    {6,
     {16384, 16384, 16384},
     {{-9.5f, 800.0f, -526.143799f},
      {-9.5f, 800.0f, -526.143799f},
      {8.69999981f, 800.0f, -526.143799f}}},
    {10,
     {-16384, -16384, -16384},
     {{0.0f, 500.0f, 40.0f}, {10.0f, 500.0f, 45.0f}, {-10.0f, 500.0f, 45.0f}}},
    {57,
     {-16384, -16384, -16384},
     {{0.0f, 500.0f, 40.0f}, {-10.0f, 500.0f, 45.0f}, {10.0f, 500.0f, 45.0f}}},
    {13,
     {16384, 16384, 16384},
     {{0.0f, 300.0f, 340.0f}, {10.0f, 300.0f, 340.0f}, {-10.0f, 300.0f, 340.0f}}},
    {4,
     {16384, 16384, 16384},
     {{0.0f, -85.0f, -45.0f}, {15.0f, -80.0f, -45.0f}, {-15.0f, -80.0f, -45.0f}}},
    {14,
     {-16384, -16384, -16384},
     {{103.0f, 182.0f, -39.0f}, {103.0f, 182.0f, -39.0f}, {-103.0f, 182.0f, -39.0f}}},
    {19, {0, 0, 0}, {{-60.0f, 64.0f, 0.0f}, {-60.0f, 64.0f, 0.0f}, {-60.0f, 64.0f, 0.0f}}},
    {22,
     {-16384, -16384, -16384},
     {{0.0f, 180.0f, 340.0f}, {20.0f, 180.0f, 340.0f}, {-20.0f, 180.0f, 340.0f}}},
    {28,
     {-16384, -16384, -16384},
     {{0.0f, 300.0f, 0.0f}, {0.0f, 300.0f, 0.0f}, {0.0f, 300.0f, 0.0f}}},
    {30, {0, 0, 0}, {{-100.0f, 0.0f, 0.0f}, {-100.0f, 0.0f, -25.0f}, {-100.0f, 0.0f, 25.0f}}},
    {40,
     {0, 16384, 16384},
     {{-223.0f, -100.0f, 63.0f}, {3206.0f, -4000.0f, 2455.0f}, {3176.0f, -4000.0f, 2455.0f}}},
    {34, {-16384, -16384, -16384}, {{0.0f, 45.0f, 0.0f}, {0.0f, 45.0f, 0.0f}, {0.0f, 45.0f, 0.0f}}},
    {64, {0, 0, 0}, {{0.0f, 200.0f, 210.0f}, {0.0f, 200.0f, 210.0f}, {0.0f, 200.0f, 210.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}}},
    {42, {0, 0, 0}, {{0.0f, 0.0f, -15.0f}, {0.0f, 0.0f, -15.0f}, {0.0f, 0.0f, -15.0f}}},
    {31,
     {-16384, -16384, -16384},
     {{0.0f, 40.0f, 0.0f}, {15.0f, 40.0f, 0.0f}, {-15.0f, 40.0f, 0.0f}}},
    {52,
     {16384, 16384, 16384},
     {{-2215.0f, 4320.0f, -4670.0f}, {-2235.0f, 4320.0f, -4670.0f}, {-2195.0f, 4320.0f, -4670.0f}}},
    {54,
     {0, 0, 0},
     {{10.0f, -445.0f, -900.0f}, {10.0f, -795.0f, -900.0f}, {-10.0f, -795.0f, -900.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_shadow[18] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {3,
     {16384, 16384, 16384},
     {{1.61000001f, 40.0f, -416.0f}, {15.0f, 40.0f, -416.0f}, {-15.0f, 40.0f, -416.0f}}},
    {4,
     {16384, 16384, 16384},
     {{0.0f, -85.0f, -45.0f}, {15.0f, -85.0f, -45.0f}, {-15.0f, -85.0f, -45.0f}}},
    {6,
     {16384, 16384, 16384},
     {{-9.5f, 800.0f, -526.143799f},
      {-9.5f, 800.0f, -526.143799f},
      {8.69999981f, 800.0f, -526.143799f}}},
    {13,
     {16384, 16384, 16384},
     {{0.0f, 300.0f, 340.0f}, {10.0f, 300.0f, 340.0f}, {-10.0f, 300.0f, 340.0f}}},
    {10,
     {-16384, -16384, -16384},
     {{0.0f, 500.0f, 40.0f}, {10.0f, 500.0f, 45.0f}, {-10.0f, 500.0f, 45.0f}}},
    {57,
     {-16384, -16384, -16384},
     {{0.0f, 500.0f, 40.0f}, {-10.0f, 500.0f, 45.0f}, {10.0f, 500.0f, 45.0f}}},
    {14,
     {-16384, -16384, -16384},
     {{103.0f, 182.0f, -39.0f}, {103.0f, 182.0f, -39.0f}, {-103.0f, 182.0f, -39.0f}}},
    {19,
     {-32768, -32768, -32768},
     {{60.0f, 64.0f, 0.0f}, {60.0f, 64.0f, 0.0f}, {60.0f, 64.0f, 0.0f}}},
    {22,
     {-16384, -16384, -16384},
     {{0.0f, 180.0f, 340.0f}, {20.0f, 180.0f, 340.0f}, {-20.0f, 180.0f, 340.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}}},
    {42, {0, 0, 0}, {{0.0f, 0.0f, 15.0f}, {0.0f, 0.0f, 15.0f}, {0.0f, 0.0f, 15.0f}}},
    {30, {0, 0, 0}, {{-100.0f, 0.0f, 0.0f}, {-100.0f, 0.0f, -25.0f}, {-100.0f, 0.0f, 25.0f}}},
    {40,
     {0, 16384, 16384},
     {{-223.0f, -100.0f, 63.0f}, {3206.0f, -4000.0f, 2455.0f}, {3176.0f, -4000.0f, 2455.0f}}},
    {31,
     {-16384, -16384, -16384},
     {{0.0f, 40.0f, 0.0f}, {15.0f, 40.0f, 0.0f}, {-15.0f, 40.0f, 0.0f}}},
    {52,
     {16384, 16384, 16384},
     {{-2215.0f, 4320.0f, -4670.0f}, {-2235.0f, 4320.0f, -4670.0f}, {-2195.0f, 4320.0f, -4670.0f}}},
    {54,
     {0, 0, 0},
     {{10.0f, -445.0f, -900.0f}, {10.0f, -795.0f, -900.0f}, {-10.0f, -795.0f, -900.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_knuckles[18] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {5,
     {-12288, -12288, -12288},
     {{199.0f, -1361.0f, -1035.0f},
      {188.630005f, -1361.0f, -1045.0f},
      {208.300003f, -1361.0f, -1021.5f}}},
    {7,
     {16384, 16384, 16384},
     {{0.0f, 155.0f, -233.0f}, {10.0f, 155.0f, -233.0f}, {-10.0f, 155.0f, -233.0f}}},
    {16,
     {16384, 16384, 16384},
     {{200.0f, 100.0f, -400.0f}, {220.0f, 65.1999969f, -400.0f}, {180.0f, 65.1999969f, -400.0f}}},
    {25,
     {-24576, -32768, -16384},
     {{870.0f, 70.0f, 870.0f}, {0.0f, 240.0f, 180.0f}, {180.0f, 240.0f, 0.0f}}},
    {63, {0, 0, 0}, {{276.0f, -40.0f, 190.0f}, {276.0f, -40.0f, 190.0f}, {276.0f, -40.0f, 190.0f}}},
    {33, {0, 0, 0}, {{-20.0f, 0.0f, 0.0f}, {-20.0f, 0.0f, 0.0f}, {-20.0f, 0.0f, 0.0f}}},
    {41,
     {16384, 16384, 16384},
     {{200.0f, 100.0f, -400.0f}, {220.0f, 66.0f, -345.0f}, {180.0f, 66.0f, -345.0f}}},
    {38,
     {-32768, -32768, -32768},
     {{0.0f, 580.0f, 60.0f}, {0.0f, 580.0f, 60.0f}, {0.0f, 580.0f, 60.0f}}},
    {32,
     {16384, 16384, 16384},
     {{0.0f, -450.0f, -1025.0f}, {25.0f, -450.0f, -1025.0f}, {-25.0f, -450.0f, -1025.0f}}},
    {46,
     {16384, 16384, 16384},
     {{220.0f, 210.0f, 1350.0f}, {225.0f, 480.0f, 1325.0f}, {185.0f, 480.0f, 1325.0f}}},
    {49,
     {16384, 16384, 16384},
     {{0.0f, 155.0f, -233.0f}, {10.0f, 155.0f, -233.0f}, {-10.0f, 155.0f, -233.0f}}},
    {50,
     {0, 16384, 16384},
     {{0.0f, 660.0f, 0.0f}, {-470.0f, 1500.0f, -630.0f}, {-430.0f, 1500.0f, -630.0f}}},
    {8,
     {-24576, -24576, -8192},
     {{405.0f, -830.0f, 410.0f}, {405.0f, -830.0f, 410.0f}, {-405.0f, -830.0f, 410.0f}}},
    {26,
     {-24576, -16384, -16384},
     {{940.0f, -30.0f, 940.0f}, {20.0f, 110.0f, 40.0f}, {-20.0f, 110.0f, 40.0f}}},
    {44,
     {28672, -16384, -16384},
     {{0.0f, 660.0f, 0.0f}, {30.0f, 630.0f, 17.0f}, {0.0f, 630.0f, -35.0f}}},
    {59,
     {-24576, -32768, -16384},
     {{870.0f, 70.0f, 870.0f}, {0.0f, 240.0f, 180.0f}, {180.0f, 240.0f, 0.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_rouge[17] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {5,
     {-12288, -12288, -12288},
     {{199.0f, -1361.0f, -1035.0f},
      {188.630005f, -1361.0f, -1045.0f},
      {208.300003f, -1361.0f, -1021.5f}}},
    {8,
     {-24576, -24576, -8192},
     {{405.0f, -830.0f, 410.0f}, {405.0f, -830.0f, 410.0f}, {-405.0f, -830.0f, 410.0f}}},
    {25,
     {-24576, -32768, -16384},
     {{870.0f, 70.0f, 870.0f}, {0.0f, 240.0f, 180.0f}, {180.0f, 240.0f, 0.0f}}},
    {26,
     {-24576, -16384, -16384},
     {{940.0f, -30.0f, 940.0f}, {20.0f, 110.0f, 40.0f}, {-20.0f, 110.0f, 40.0f}}},
    {18,
     {16384, 16384, 16384},
     {{200.0f, 65.0f, -400.0f}, {200.0f, 65.0f, -400.0f}, {200.0f, 65.0f, -400.0f}}},
    {16,
     {16384, 16384, 16384},
     {{200.0f, 100.0f, -400.0f}, {220.0f, 65.1999969f, -400.0f}, {180.0f, 65.1999969f, -400.0f}}},
    {33, {-32768, -32768, -32768}, {{20.0f, 0.0f, 0.0f}, {20.0f, 0.0f, 0.0f}, {20.0f, 0.0f, 0.0f}}},
    {41,
     {16384, 16384, 16384},
     {{200.0f, 100.0f, -400.0f}, {220.0f, 66.0f, -345.0f}, {180.0f, 66.0f, -345.0f}}},
    {37,
     {-16384, -16384, -16384},
     {{0.0f, 480.0f, 150.0f}, {0.0f, 480.0f, 150.0f}, {0.0f, 480.0f, 150.0f}}},
    {32,
     {16384, 16384, 16384},
     {{0.0f, -450.0f, -1025.0f}, {25.0f, -450.0f, -1025.0f}, {-25.0f, -450.0f, -1025.0f}}},
    {44,
     {28672, -16384, -16384},
     {{0.0f, 660.0f, 0.0f}, {30.0f, 630.0f, 17.0f}, {0.0f, 630.0f, -35.0f}}},
    {46,
     {16384, 16384, 16384},
     {{220.0f, 210.0f, 1350.0f}, {225.0f, 480.0f, 1325.0f}, {185.0f, 480.0f, 1325.0f}}},
    {49,
     {16384, 16384, 16384},
     {{0.0f, 155.0f, -233.0f}, {10.0f, 155.0f, -233.0f}, {-10.0f, 155.0f, -233.0f}}},
    {50,
     {0, 16384, 16384},
     {{0.0f, 660.0f, 0.0f}, {-470.0f, 1500.0f, -630.0f}, {-430.0f, 1500.0f, -630.0f}}},
    {59,
     {-24576, -32768, -16384},
     {{870.0f, 70.0f, 870.0f}, {0.0f, 240.0f, 180.0f}, {180.0f, 240.0f, 0.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_tails[2] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_eggwalker[22] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {11, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {12, {-16384, -16384, -16384}, {{0.0f, 0.0f, 0.0f}, {10.0f, 0.0f, 0.0f}, {-10.0f, 0.0f, 0.0f}}},
    {15,
     {-16384, -16384, 16384},
     {{50.0f, -170.0f, 50.0f}, {20.0f, -170.0f, 95.0f}, {20.0f, -170.0f, -95.0f}}},
    {20,
     {-19968, -19968, -19968},
     {{50.0f, -170.0f, 50.0f}, {50.0f, -170.0f, 50.0f}, {50.0f, -170.0f, 50.0f}}},
    {21, {-16384, -16384, -16384}, {{0.0f, 80.0f, 0.0f}, {0.0f, 80.0f, 0.0f}, {0.0f, 80.0f, 0.0f}}},
    {24,
     {-16384, -16384, -16384},
     {{0.0f, 370.0f, 0.0f}, {0.0f, 370.0f, 0.0f}, {0.0f, 370.0f, 0.0f}}},
    {27,
     {-16384, -16384, -16384},
     {{0.0f, -175.0f, 29.0f}, {0.0f, -175.0f, 29.0f}, {0.0f, -175.0f, 29.0f}}},
    {29,
     {-19968, -19968, -19968},
     {{50.0f, -50.0f, 80.0f}, {50.0f, -50.0f, 80.0f}, {50.0f, -50.0f, 80.0f}}},
    {39, {0, 0, -32768}, {{-520.0f, 0.0f, 0.0f}, {-520.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {67, {0, 0, 0}, {{0.0f, 200.0f, 210.0f}, {0.0f, 200.0f, 210.0f}, {0.0f, 200.0f, 210.0f}}},
    {35,
     {-16384, -16384, -16384},
     {{0.0f, 20.1000004f, -200.0f}, {0.0f, 20.1000004f, -200.0f}, {0.0f, 20.1000004f, -200.0f}}},
    {45, {0, 0, -32768}, {{-60.0f, 35.0f, 0.0f}, {-60.0f, 35.0f, 0.0f}, {60.0f, 35.0f, 0.0f}}},
    {43, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {51,
     {-16384, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-15.0f, -170.0f, 1480.0f}, {15.0f, -170.0f, 1480.0f}}},
    {55,
     {0, 0, -32768},
     {{-280.0f, 150.0f, 280.0f}, {-280.0f, 150.0f, 280.0f}, {280.0f, 150.0f, -280.0f}}},
    {47,
     {0, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-35.0f, 10.0f, -20.0f}, {35.0f, 10.0f, -20.0f}}},
    {48, {0, 0, -32768}, {{60.0f, 0.0f, 10.0f}, {-60.0f, 0.0f, 10.0f}, {60.0f, 0.0f, 10.0f}}},
    {53, {0, 0, -32768}, {{-80.0f, 0.0f, 0.0f}, {-80.0f, 0.0f, 0.0f}, {80.0f, 0.0f, 5.0f}}},
    {56,
     {16384, 16384, -16384},
     {{0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, 120.0f}}},
    {58, {0, 0, -32768}, {{0.0f, 0.0f, 0.0f}, {-50.0f, -10.0f, -20.0f}, {50.0f, -10.0f, -20.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_tailswalker[20] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {9,
     {-32768, -32768, -32768},
     {{115.0f, 10.0f, 4.0f}, {115.0f, 10.0f, 4.0f}, {115.0f, 10.0f, 4.0f}}},
    {12, {-16384, -16384, -16384}, {{0.0f, 0.0f, 0.0f}, {10.0f, 0.0f, 0.0f}, {-10.0f, 0.0f, 0.0f}}},
    {15,
     {-16384, -16384, 16384},
     {{50.0f, -170.0f, 50.0f}, {20.0f, -170.0f, 95.0f}, {20.0f, -170.0f, -95.0f}}},
    {17,
     {-16384, -16384, -16384},
     {{0.0f, 200.0f, 0.0f}, {0.0f, 200.0f, 0.0f}, {0.0f, 200.0f, 0.0f}}},
    {20,
     {14336, 14336, 14336},
     {{50.0f, -170.0f, -250.0f}, {50.0f, -170.0f, -250.0f}, {50.0f, -170.0f, -250.0f}}},
    {23,
     {-16384, -16384, -16384},
     {{0.0f, 140.0f, 0.0f}, {0.0f, 140.0f, 0.0f}, {0.0f, 140.0f, 0.0f}}},
    {24,
     {-16384, -16384, -16384},
     {{0.0f, 370.0f, 0.0f}, {0.0f, 370.0f, 0.0f}, {0.0f, 370.0f, 0.0f}}},
    {29,
     {14336, 14336, 14336},
     {{50.0f, -50.0f, -80.0f}, {50.0f, -50.0f, -80.0f}, {50.0f, -50.0f, -80.0f}}},
    {39, {-32768, 0, -32768}, {{0.0f, 0.0f, 0.0f}, {-520.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {36,
     {-16384, -16384, -16384},
     {{0.0f, 670.0f, 0.0f}, {0.0f, 670.0f, 0.0f}, {0.0f, 670.0f, 0.0f}}},
    {45, {0, 0, -32768}, {{-60.0f, 35.0f, 0.0f}, {-60.0f, 35.0f, 0.0f}, {60.0f, 35.0f, 0.0f}}},
    {51,
     {-16384, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-15.0f, -170.0f, 1480.0f}, {15.0f, -170.0f, 1480.0f}}},
    {55,
     {0, 0, -32768},
     {{-280.0f, 150.0f, 280.0f}, {-280.0f, 150.0f, 280.0f}, {280.0f, 150.0f, -280.0f}}},
    {47,
     {0, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-35.0f, 10.0f, -20.0f}, {35.0f, 10.0f, -20.0f}}},
    {48, {0, 0, -32768}, {{60.0f, 0.0f, 10.0f}, {-60.0f, 0.0f, 10.0f}, {60.0f, 0.0f, 10.0f}}},
    {56,
     {16384, 16384, -16384},
     {{0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, 120.0f}}},
    {58, {0, 0, -32768}, {{0.0f, 0.0f, 0.0f}, {-50.0f, -10.0f, -20.0f}, {50.0f, -10.0f, -20.0f}}},
    {53, {0, 0, -32768}, {{-80.0f, 0.0f, 0.0f}, {-80.0f, 0.0f, 0.0f}, {80.0f, 0.0f, 5.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_supersonic[3] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_alternate_supershadow[3] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_sonic[22] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {3,
     {-32768, -32768, -32768},
     {{10935.0f, -1854.0f, 11056.0f},
      {10935.0f, -1854.0f, 11076.0f},
      {10935.0f, -1854.0f, 11066.0f}}},
    {6,
     {16384, 16384, 16384},
     {{-1343.69995f, -4928.0f, 10098.0f},
      {-1333.69995f, -4928.0f, 10098.0f},
      {-1353.69995f, -4928.0f, 10098.0f}}},
    {10,
     {24576, 0, 0},
     {{8777.0f, -170.0f, -10240.0f}, {8854.0f, -170.0f, -10241.0f}, {8854.0f, -170.0f, -10281.0f}}},
    {13,
     {16384, -32768, -32768},
     {{3955.0f, -22175.0f, 16130.0f},
      {6450.0f, -15915.0f, 9070.0f},
      {6450.0f, -15915.0f, 9070.0f}}},
    {14,
     {-16384, -16384, -16384},
     {{-9970.0f, -6999.0f, -18430.0f},
      {-9970.0f, -6999.0f, -18350.0f},
      {-9970.0f, -6999.0f, -18350.0f}}},
    {19,
     {2048, 2048, 2048},
     {{-10.0f, -42.0f, 0.0f}, {-10.0f, -42.0f, 0.0f}, {-10.0f, -42.0f, 0.0f}}},
    {22,
     {-16384, -16384, -16384},
     {{-8470.0f, -1097.0f, -2904.0f},
      {-8470.0f, -1097.0f, -2904.0f},
      {-8470.0f, -1097.0f, -2904.0f}}},
    {28,
     {16384, 16384, 16384},
     {{940.0f, -4060.0f, -22190.0f}, {940.0f, -4060.0f, -22190.0f}, {940.0f, -4060.0f, -22190.0f}}},
    {30,
     {0, 16384, 16384},
     {{2530.0f, -26495.5f, 7465.0f},
      {2531.0f, -20965.0f, 11350.0f},
      {2531.0f, -20965.0f, 11350.0f}}},
    {60, {0, 0, 0}, {{0.0f, -1.0f, 0.0f}, {0.0f, -1.0f, 0.0f}, {0.0f, -1.0f, 0.0f}}},
    {64, {0, 0, 0}, {{0.0f, 200.0f, 220.0f}, {0.0f, 200.0f, 220.0f}, {0.0f, 200.0f, 220.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}, {0.0f, 0.0f, 1000.0f}}},
    {34,
     {4096, 4096, 4096},
     {{-1600.0f, -5755.0f, -9565.0f}, {-308.0f, 0.0f, 0.0f}, {-308.0f, 0.0f, 0.0f}}},
    {42,
     {16384, 16384, 16384},
     {{-308.0f, 0.0f, 0.0f}, {-308.0f, 0.0f, 0.0f}, {-308.0f, 0.0f, 0.0f}}},
    {31,
     {-16384, -16384, -16384},
     {{-1970.0f, -1390.0f, -6940.0f},
      {-1970.0f, -1390.0f, -6940.0f},
      {-1970.0f, -1390.0f, -6910.0f}}},
    {52,
     {-16384, -16384, -16384},
     {{-1540.0f, -6060.0f, 8800.0f}, {-1540.0f, -6060.0f, 8800.0f}, {-1540.0f, -6060.0f, 8770.0f}}},
    {54,
     {-32768, -32768, -32768},
     {{13990.0f, -35280.0f, 10050.0f},
      {13990.0f, -35280.0f, 10050.0f},
      {13990.0f, -35280.0f, 10050.0f}}},
    {57,
     {0, -32768, -32768},
     {{8854.0f, -31.0f, -10370.0f}, {4913.0f, -31.0f, -10370.0f}, {4913.0f, -31.0f, -10370.0f}}},
    {40,
     {0, -16384, -16384},
     {{122.0f, -9960.0f, 7627.0f}, {3440.0f, -6812.0f, 17730.0f}, {3440.0f, -6812.0f, 17730.0f}}},
    {4,
     {-16384, -16384, -16384},
     {{13166.0f, -3599.0f, -5518.0f},
      {9135.0f, -3154.0f, -4930.0f},
      {9135.0f, -3154.0f, -4930.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_shadow[19] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {3,
     {-32768, -32768, -32768},
     {{10935.0f, -1854.0f, 11056.0f},
      {10935.0f, -1854.0f, 11076.0f},
      {10935.0f, -1854.0f, 11066.0f}}},
    {4,
     {-16384, -16384, -16384},
     {{13166.0f, -3599.0f, -5518.0f},
      {9135.0f, -3154.0f, -4930.0f},
      {9135.0f, -3154.0f, -4930.0f}}},
    {6,
     {16384, 16384, 16384},
     {{-1343.69995f, -4928.0f, 10098.0f},
      {-1333.69995f, -4928.0f, 10098.0f},
      {-1353.69995f, -4928.0f, 10098.0f}}},
    {13,
     {16384, -32768, -32768},
     {{3955.0f, -22175.0f, 16130.0f},
      {6450.0f, -15915.0f, 9070.0f},
      {6450.0f, -15915.0f, 9070.0f}}},
    {14,
     {-16384, -16384, -16384},
     {{-9970.0f, -6999.0f, -18430.0f},
      {-9970.0f, -6999.0f, -18350.0f},
      {-9970.0f, -6999.0f, -18350.0f}}},
    {19,
     {27648, 27648, 27648},
     {{10.0f, -42.0f, 0.0f}, {10.0f, -42.0f, 0.0f}, {10.0f, -42.0f, 0.0f}}},
    {22,
     {-16384, -16384, -16384},
     {{-8470.0f, -1097.0f, -2904.0f},
      {-8470.0f, -1097.0f, -2904.0f},
      {-8470.0f, -1097.0f, -2904.0f}}},
    {61, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {65, {0, 0, 0}, {{-265.0f, 10.0f, 0.0f}, {-265.0f, 10.0f, 0.0f}, {-265.0f, 10.0f, 0.0f}}},
    {66, {0, 0, 0}, {{0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}, {0.0f, 0.0f, -1000.0f}}},
    {42,
     {16384, 16384, 16384},
     {{-292.0f, 0.0f, 0.0f}, {-292.0f, 0.0f, 0.0f}, {-292.0f, 0.0f, 0.0f}}},
    {40,
     {0, -16384, -16384},
     {{122.0f, -9960.0f, 7627.0f}, {3440.0f, -6812.0f, 17730.0f}, {3440.0f, -6812.0f, 17730.0f}}},
    {31,
     {-16384, -16384, -16384},
     {{-1970.0f, -1390.0f, -6940.0f},
      {-1970.0f, -1390.0f, -6940.0f},
      {-1970.0f, -1390.0f, -6910.0f}}},
    {30,
     {0, 16384, 16384},
     {{2530.0f, -26495.5f, 7465.0f},
      {2531.0f, -20965.0f, 11350.0f},
      {2531.0f, -20965.0f, 11350.0f}}},
    {57,
     {0, -32768, -32768},
     {{8854.0f, -31.0f, -10370.0f}, {4913.0f, -31.0f, -10370.0f}, {4913.0f, -31.0f, -10370.0f}}},
    {54,
     {-32768, -32768, -32768},
     {{13990.0f, -35280.0f, 10050.0f},
      {13990.0f, -35280.0f, 10050.0f},
      {13990.0f, -35280.0f, 10050.0f}}},
    {52,
     {-16384, -16384, -16384},
     {{-1540.0f, -6060.0f, 8800.0f}, {-1540.0f, -6060.0f, 8800.0f}, {-1540.0f, -6060.0f, 8770.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_knuckles[18] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {5,
     {-12288, -12288, -12288},
     {{199.0f, -1361.0f, -1035.0f},
      {188.630005f, -1361.0f, -1045.0f},
      {208.300003f, -1361.0f, -1021.5f}}},
    {7,
     {16384, 0, 0},
     {{0.0f, 130.0f, -340.0f}, {10.0f, 130.0f, -200.0f}, {-10.0f, 130.0f, -200.0f}}},
    {16,
     {16384, 16384, 16384},
     {{200.0f, 856.0f, -140.0f}, {220.0f, 856.0f, -140.0f}, {180.0f, 856.0f, -140.0f}}},
    {25,
     {8192, 8192, 8192},
     {{830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}}},
    {26,
     {8192, -24576, -24576},
     {{980.0f, -30.0f, 980.0f}, {-820.0f, 20.0f, 820.0f}, {-820.0f, 20.0f, 820.0f}}},
    {63,
     {6144, 6144, 6144},
     {{374.0f, -40.0f, -120.0f}, {374.0f, -40.0f, -120.0f}, {374.0f, -40.0f, -120.0f}}},
    {33, {0, 0, 0}, {{0.0f, -340.0f, 10.0f}, {0.0f, -340.0f, 10.0f}, {0.0f, -340.0f, 10.0f}}},
    {41,
     {16384, -4096, -4096},
     {{200.0f, 856.0f, -140.0f}, {-359.0f, 927.0f, -44.0f}, {-359.0f, 927.0f, -44.0f}}},
    {38,
     {0, 0, 0},
     {{-435.0f, -175.0f, -1735.0f}, {-435.0f, -175.0f, 1735.0f}, {-435.0f, -175.0f, 1735.0f}}},
    {32,
     {16384, 16384, 16384},
     {{0.0f, -500.0f, -1025.0f}, {25.0f, -500.0f, -1025.0f}, {-25.0f, -500.0f, -1025.0f}}},
    {46,
     {16384, 16384, 16384},
     {{200.0f, 210.0f, 1350.0f}, {200.0f, 210.0f, 1350.0f}, {200.0f, 210.0f, 1350.0f}}},
    {49, {0, 0, 0}, {{0.0f, 130.0f, -200.0f}, {10.0f, 130.0f, -200.0f}, {-10.0f, 130.0f, -200.0f}}},
    {50,
     {0, 0, 0},
     {{0.0f, 620.0f, 0.0f}, {-432.0f, 1640.5f, -560.0f}, {-432.0f, 1640.5f, -560.0f}}},
    {8,
     {-24576, 24576, -24576},
     {{405.0f, -933.0f, 410.0f}, {217.0f, -933.0f, 410.0f}, {217.0f, -933.0f, 410.0f}}},
    {44, {-4096, -4096, -4096}, {{0.0f, 620.0f, 0.0f}, {0.0f, 620.0f, 5.0f}, {0.0f, 620.0f, 5.0f}}},
    {59,
     {8192, 8192, 8192},
     {{830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_rouge[18] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {5,
     {-12288, -12288, -12288},
     {{199.0f, -1361.0f, -1035.0f},
      {188.630005f, -1361.0f, -1045.0f},
      {208.300003f, -1361.0f, -1021.5f}}},
    {8,
     {-24576, 24576, -24576},
     {{405.0f, -933.0f, 410.0f}, {217.0f, -933.0f, 410.0f}, {217.0f, -933.0f, 410.0f}}},
    {18,
     {16384, 16384, 16384},
     {{200.0f, 15.0f, -140.0f}, {200.0f, 15.0f, -140.0f}, {200.0f, 15.0f, -140.0f}}},
    {16,
     {16384, 16384, 16384},
     {{200.0f, 856.0f, -140.0f}, {220.0f, 856.0f, -140.0f}, {180.0f, 856.0f, -140.0f}}},
    {25,
     {8192, -8192, -8192},
     {{830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}}},
    {26,
     {8192, 8192, 8192},
     {{980.0f, -30.0f, 980.0f}, {-820.0f, 20.0f, 820.0f}, {-820.0f, 20.0f, 820.0f}}},
    {33, {0, 0, 0}, {{10.0f, -340.0f, 0.0f}, {10.0f, -340.0f, 0.0f}, {10.0f, -340.0f, 0.0f}}},
    {41,
     {16384, -4096, -4096},
     {{200.0f, 856.0f, -400.0f}, {-359.0f, 927.0f, -44.0f}, {-359.0f, 927.0f, -44.0f}}},
    {37,
     {-32768, -32768, -32768},
     {{120.0f, 20.0f, 0.0f}, {120.0f, 20.0f, 0.0f}, {120.0f, 20.0f, 0.0f}}},
    {62, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {32,
     {16384, 16384, 16384},
     {{0.0f, -500.0f, -1025.0f}, {25.0f, -500.0f, -1025.0f}, {-25.0f, -500.0f, -1025.0f}}},
    {44, {-4096, -4096, -4096}, {{0.0f, 620.0f, 0.0f}, {0.0f, 620.0f, 5.0f}, {0.0f, 620.0f, 5.0f}}},
    {46,
     {16384, 16384, 16384},
     {{200.0f, 210.0f, 1350.0f}, {200.0f, 210.0f, 1350.0f}, {200.0f, 210.0f, 1350.0f}}},
    {49, {0, 0, 0}, {{0.0f, 130.0f, -200.0f}, {10.0f, 130.0f, -200.0f}, {-10.0f, 130.0f, -200.0f}}},
    {50,
     {0, 0, 0},
     {{0.0f, 620.0f, 0.0f}, {-432.0f, 1640.5f, -560.0f}, {-432.0f, 1640.5f, -560.0f}}},
    {59,
     {8192, -8192, -8192},
     {{830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}, {830.0f, 20.0f, 830.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_eggwalker[21] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {11,
     {0, 0, 0},
     {{6150.0f, -1521.0f, -1230.0f}, {6150.0f, -1521.0f, -1230.0f}, {6150.0f, -1521.0f, -1230.0f}}},
    {12,
     {0, 0, 0},
     {{4251.0f, -220.0f, -10138.0f}, {4231.0f, -220.0f, -10138.0f}, {4281.0f, -220.0f, -10138.0f}}},
    {15,
     {16384, 16384, 16384},
     {{140.0f, -170.0f, 20.0f}, {140.0f, -170.0f, 20.0f}, {140.0f, -170.0f, 20.0f}}},
    {20,
     {16384, 16384, 16384},
     {{140.0f, -170.0f, 20.0f}, {140.0f, -170.0f, 20.0f}, {140.0f, -170.0f, 20.0f}}},
    {21,
     {-32768, -32768, -32768},
     {{2895.0f, 155.0f, -7185.0f}, {2895.0f, 155.0f, -7185.0f}, {2895.0f, 155.0f, -7185.0f}}},
    {24,
     {-16384, -16384, -16384},
     {{207.0f, -1826.0f, -9150.0f}, {207.0f, -1826.0f, -9150.0f}, {207.0f, -1826.0f, -9150.0f}}},
    {27,
     {0, 0, 0},
     {{4710.0f, 1552.0f, -2400.0f}, {4710.0f, 1552.0f, -2400.0f}, {4710.0f, 1552.0f, -2400.0f}}},
    {29,
     {16384, 16384, 16384},
     {{0.0f, -50.0f, -181.5f}, {0.0f, -50.0f, -181.5f}, {0.0f, -50.0f, -181.5f}}},
    {39,
     {-16384, -16384, -16384},
     {{0.0f, 0.0f, -25.0f}, {0.0f, 0.0f, -25.0f}, {0.0f, 0.0f, -25.0f}}},
    {45,
     {16384, 16384, 16384},
     {{17.0f, 30.0f, -150.0f}, {17.0f, 30.0f, -150.0f}, {17.0f, 30.0f, -150.0f}}},
    {35,
     {-16384, -16384, -16384},
     {{570.0f, -2630.0f, -3450.0f}, {570.0f, -2630.0f, -3450.0f}, {570.0f, -2630.0f, -3450.0f}}},
    {67, {0, 0, 0}, {{0.0f, 200.0f, 220.0f}, {0.0f, 200.0f, 220.0f}, {0.0f, 200.0f, 220.0f}}},
    {43,
     {-32768, -32768, -32768},
     {{3550.0f, -1600.0f, 29690.0f}, {3550.0f, -1600.0f, 29690.0f}, {3550.0f, -1600.0f, 29690.0f}}},
    {48, {0, 16384, 16384}, {{0.0f, 0.0f, 30.0f}, {-20.0f, 0.0f, 25.0f}, {-20.0f, 0.0f, 25.0f}}},
    {58,
     {0, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-30.0f, -10.0f, -20.0f}, {-30.0f, -10.0f, -20.0f}}},
    {55, {0, 0, 8192}, {{-150.0f, 0.0f, 0.0f}, {-150.0f, 0.0f, 0.0f}, {-280.0f, 0.0f, -170.0f}}},
    {47, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, -2020.0f}, {0.0f, 0.0f, -2020.0f}}},
    {51,
     {-16384, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {0.0f, -170.0f, -475.0f}, {0.0f, -170.0f, -475.0f}}},
    {56,
     {24576, 24576, 24576},
     {{0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, 120.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_tailswalker[19] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {9,
     {-16384, -16384, -16384},
     {{-4440.0f, 940.0f, -1178.0f}, {-4440.0f, 940.0f, -1178.0f}, {-4440.0f, 940.0f, -1178.0f}}},
    {12,
     {0, 0, 0},
     {{4251.0f, -220.0f, -10138.0f}, {4231.0f, -220.0f, -10138.0f}, {4281.0f, -220.0f, -10138.0f}}},
    {15,
     {-16384, -16384, -16384},
     {{140.0f, -170.0f, -40.0f}, {140.0f, -170.0f, -40.0f}, {140.0f, -170.0f, -40.0f}}},
    {17,
     {-16384, -16384, -16384},
     {{7170.0f, 598.0f, -6913.0f}, {7170.0f, 598.0f, -6913.0f}, {7170.0f, 598.0f, -6913.0f}}},
    {20,
     {-16384, -16384, -16384},
     {{140.0f, -170.0f, -40.0f}, {140.0f, -170.0f, -40.0f}, {140.0f, -170.0f, -40.0f}}},
    {23,
     {16384, 16384, 16384},
     {{-3035.0f, 1280.0f, -5400.0f}, {-3035.0f, 1280.0f, -5400.0f}, {-3035.0f, 1280.0f, -5400.0f}}},
    {24,
     {-16384, -16384, -16384},
     {{207.0f, -1826.0f, -9150.0f}, {207.0f, -1826.0f, -9150.0f}, {207.0f, -1826.0f, -9150.0f}}},
    {29,
     {-16384, -16384, -16384},
     {{140.0f, -50.0f, -40.0f}, {140.0f, -50.0f, -40.0f}, {140.0f, -50.0f, -40.0f}}},
    {39, {16384, 16384, 16384}, {{0.0f, 0.0f, 25.0f}, {0.0f, 0.0f, 25.0f}, {0.0f, 0.0f, 25.0f}}},
    {45,
     {16384, 16384, 16384},
     {{17.0f, 30.0f, -150.0f}, {17.0f, 30.0f, -150.0f}, {17.0f, 30.0f, -150.0f}}},
    {35,
     {-16384, -16384, -16384},
     {{-1990.0f, -1258.0f, -2500.0f},
      {-1990.0f, -1258.0f, -2500.0f},
      {-1990.0f, -1258.0f, -2500.0f}}},
    {48, {0, 16384, 16384}, {{0.0f, 0.0f, 30.0f}, {-20.0f, 0.0f, 25.0f}, {-20.0f, 0.0f, 25.0f}}},
    {58,
     {0, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {-30.0f, -10.0f, -20.0f}, {-30.0f, -10.0f, -20.0f}}},
    {55, {0, 0, 8192}, {{-150.0f, 0.0f, 0.0f}, {-150.0f, 0.0f, 0.0f}, {-280.0f, 0.0f, -170.0f}}},
    {47, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, -2020.0f}, {0.0f, 0.0f, -2020.0f}}},
    {51,
     {-16384, -16384, -16384},
     {{0.0f, 0.0f, 0.0f}, {0.0f, -170.0f, -475.0f}, {0.0f, -170.0f, -475.0f}}},
    {56,
     {24576, 24576, 24576},
     {{0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, -120.0f}, {0.0f, -50.0f, 120.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_supersonic[3] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {66,
     {0, 0, 0},
     {{600.0f, -400.0f, 200.0f}, {600.0f, -400.0f, 200.0f}, {600.0f, -400.0f, 200.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StageStart stage_normal_supershadow[3] = {
    {0, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {66,
     {0, 0, 0},
     {{600.0f, -400.0f, 200.0f}, {600.0f, -400.0f, 200.0f}, {600.0f, -400.0f, 200.0f}}},
    {91, {0, 0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_sonic[12] = {
    {3, {0, 0}, {{-87.0f, -860.0f, 1305.0f}, {-87.0f, -860.0f, 1305.0f}}},
    {6, {6144, 6144}, {{-2548.0f, -1762.40002f, 3508.0f}, {-2548.0f, -1762.40002f, 3508.0f}}},
    {57, {16384, 16384}, {{2065.0f, -160.0f, -4325.0f}, {2065.0f, -160.0f, -4325.0f}}},
    {14, {-16384, -16384}, {{105.0f, 200.0f, 0.0f}, {-105.0f, 200.0f, 0.0f}}},
    {31, {16384, 16384}, {{-80.0f, 70.0f, -480.0f}, {-80.0f, 70.0f, -480.0f}}},
    {13, {-16384, -16384}, {{90.0f, -2813.0f, 5000.0f}, {90.0f, -2813.0f, 5000.0f}}},
    {30, {0, 0}, {{-100.0f, 0.0f, -25.0f}, {-100.0f, 0.0f, 25.0f}}},
    {40, {-32768, 16384}, {{3600.0f, -4525.0f, 4675.0f}, {3600.0f, -4525.0f, 4675.0f}}},
    {54, {0, 0}, {{0.0f, -815.0f, -910.0f}, {0.0f, -815.0f, -910.0f}}},
    {4, {16384, -24576}, {{4205.0f, -2126.0f, 430.0f}, {6395.0f, -1919.0f, -2650.0f}}},
    {52, {-2304, 2816}, {{-2010.0f, 4793.0f, -5215.0f}, {-2010.0f, 4793.0f, -5110.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_shadow[12] = {
    {3, {0, 0}, {{1247.0f, -955.0f, 2920.0f}, {1247.0f, -955.0f, 2920.0f}}},
    {6, {-4864, -4864}, {{-297.0f, -724.900024f, 2118.0f}, {-297.0f, -724.900024f, 2118.0f}}},
    {57, {16384, 16384}, {{2065.0f, -160.0f, -4325.0f}, {2065.0f, -160.0f, -4325.0f}}},
    {14, {-16384, -16384}, {{105.0f, 200.0f, 0.0f}, {-105.0f, 200.0f, 0.0f}}},
    {31, {22528, 22528}, {{-760.0f, -70.0f, -2930.0f}, {-760.0f, -70.0f, -2930.0f}}},
    {13, {-32768, -32768}, {{150.0f, -2226.0f, 4010.0f}, {150.0f, -2226.0f, 4010.0f}}},
    {30, {0, 0}, {{-100.0f, 0.0f, -25.0f}, {-100.0f, 0.0f, 25.0f}}},
    {40, {-32768, 16384}, {{3600.0f, -4525.0f, 4675.0f}, {3600.0f, -4525.0f, 4675.0f}}},
    {54, {0, 0}, {{0.0f, -815.0f, -910.0f}, {0.0f, -815.0f, -910.0f}}},
    {4, {16384, -24576}, {{4205.0f, -2126.0f, 430.0f}, {6395.0f, -1919.0f, -2650.0f}}},
    {52, {-2304, 2816}, {{-2010.0f, 4793.0f, -5215.0f}, {-2010.0f, 4793.0f, -5110.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_knuckles[12] = {
    {5,
     {22528, 22528},
     {{-193.0f, -742.380005f, -908.23999f}, {-193.0f, -742.380005f, -908.23999f}}},
    {25, {0, -16384}, {{0.0f, 210.0f, 150.0f}, {150.0f, 210.0f, 0.0f}}},
    {41, {16384, 16384}, {{220.0f, 65.1999969f, -400.0f}, {180.0f, 65.1999969f, -400.0f}}},
    {32, {0, -32768}, {{190.0f, -340.0f, 0.0f}, {-190.0f, -340.0f, 0.0f}}},
    {46, {0, -32768}, {{40.0f, 270.0f, 1438.0f}, {355.0f, 270.0f, 1438.0f}}},
    {26, {8192, 24576}, {{-845.0f, 20.0f, 845.0f}, {845.0f, 20.0f, 845.0f}}},
    {8, {24576, -20480}, {{470.0f, -573.0f, 490.0f}, {-395.0f, -416.0f, -20.0f}}},
    {49, {16384, 16384}, {{10.0f, 130.0f, -225.0f}, {-10.0f, 130.0f, -225.0f}}},
    {50, {0, 0}, {{-432.0f, 1640.5f, -560.0f}, {-432.0f, 1640.5f, -560.0f}}},
    {44, {-26624, 16384}, {{30.0f, 620.0f, 17.0f}, {0.0f, 620.0f, -35.0f}}},
    {59, {0, -16384}, {{0.0f, 210.0f, 150.0f}, {150.0f, 210.0f, 0.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_rouge[12] = {
    {5, {-16384, -16384}, {{0.0f, -590.0f, -1642.0f}, {0.0f, -590.0f, -1642.0f}}},
    {25, {0, -16384}, {{0.0f, 210.0f, 150.0f}, {150.0f, 210.0f, 0.0f}}},
    {41, {16384, 16384}, {{220.0f, 65.1999969f, -400.0f}, {180.0f, 65.1999969f, -400.0f}}},
    {32, {0, -32768}, {{190.0f, -340.0f, 0.0f}, {-190.0f, -340.0f, 0.0f}}},
    {46, {0, -32768}, {{40.0f, 270.0f, 1438.0f}, {355.0f, 270.0f, 1438.0f}}},
    {26, {8192, 24576}, {{-845.0f, 20.0f, 845.0f}, {845.0f, 20.0f, 845.0f}}},
    {8, {24576, -20480}, {{470.0f, -573.0f, 490.0f}, {-395.0f, -416.0f, -20.0f}}},
    {49, {16384, 16384}, {{10.0f, 130.0f, -225.0f}, {-10.0f, 130.0f, -225.0f}}},
    {50, {0, 0}, {{-432.0f, 1640.5f, -560.0f}, {-432.0f, 1640.5f, -560.0f}}},
    {44, {-26624, 16384}, {{30.0f, 620.0f, 17.0f}, {0.0f, 620.0f, -35.0f}}},
    {59, {0, -16384}, {{0.0f, 210.0f, 150.0f}, {150.0f, 210.0f, 0.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_eggwalker[11] = {
    {15, {-16384, -16384}, {{50.0f, -170.0f, 50.0f}, {50.0f, -170.0f, 50.0f}}},
    {39, {0, 0}, {{-450.0f, 0.0f, 0.0f}, {-450.0f, 0.0f, 0.0f}}},
    {45, {0, -32768}, {{-155.0f, 30.0f, -15.0f}, {155.0f, 30.0f, -15.0f}}},
    {51, {-16384, -16384}, {{-15.0f, -170.0f, 1480.0f}, {15.0f, -170.0f, 1480.0f}}},
    {47, {16384, 16384}, {{-35.0f, 0.0f, -200.0f}, {35.0f, 0.0f, -220.0f}}},
    {48, {0, -32768}, {{60.0f, 0.0f, 10.0f}, {-60.0f, 0.0f, 10.0f}}},
    {53, {0, -32768}, {{-80.0f, 0.0f, 0.0f}, {80.0f, 0.0f, 0.0f}}},
    {56, {16384, -16384}, {{0.0f, -50.0f, 120.0f}, {0.0f, -50.0f, -150.0f}}},
    {58, {0, -32768}, {{-50.0f, -10.0f, -20.0f}, {50.0f, -10.0f, -20.0f}}},
    {55, {-16384, 0}, {{280.0f, 65.0f, -110.0f}, {-90.0f, 0.0f, 0.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_versus_tailswalker[11] = {
    {15, {16384, 16384}, {{50.0f, -170.0f, -250.0f}, {50.0f, -170.0f, -250.0f}}},
    {39, {-32768, -32768}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {45, {0, -32768}, {{-155.0f, 30.0f, -15.0f}, {155.0f, 30.0f, -15.0f}}},
    {51, {-16384, -16384}, {{-15.0f, -170.0f, 1480.0f}, {15.0f, -170.0f, 1480.0f}}},
    {47, {16384, 16384}, {{-35.0f, 0.0f, -200.0f}, {35.0f, 0.0f, -220.0f}}},
    {48, {0, -32768}, {{60.0f, 0.0f, 10.0f}, {-60.0f, 0.0f, 10.0f}}},
    {53, {0, -32768}, {{-80.0f, 0.0f, 0.0f}, {80.0f, 0.0f, 0.0f}}},
    {56, {16384, -16384}, {{0.0f, -50.0f, 120.0f}, {0.0f, -50.0f, -150.0f}}},
    {58, {0, -32768}, {{-50.0f, -10.0f, -20.0f}, {50.0f, -10.0f, -20.0f}}},
    {55, {-16384, 0}, {{280.0f, 65.0f, -110.0f}, {-90.0f, 0.0f, 0.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_sonic[9] = {
    {0, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {3, {-32768, -32768}, {{5858.0f, -1812.0f, 7541.0f}, {6890.0f, -1610.0f, 7542.0f}}},
    {10, {0, 16384}, {{2158.0f, -160.0f, -5294.0f}, {1707.0f, -170.0f, -6583.0f}}},
    {13, {-16384, 16384}, {{-1570.0f, -6060.0f, 8860.0f}, {7700.0f, -13145.0f, 5570.0f}}},
    {22, {-16384, -32768}, {{-9710.0f, -1045.0f, -4005.0f}, {-8725.0f, -537.0f, -2905.0f}}},
    {28, {16384, 0}, {{-685.0f, -4190.0f, -19525.0f}, {-2170.0f, -3970.0f, -21870.0f}}},
    {30, {0, -16384}, {{5776.0f, -15687.0f, 20080.0f}, {4207.0f, -16632.0f, 24462.0f}}},
    {34, {16384, 16384}, {{0.0f, -480.0f, -1550.0f}, {-510.0f, -655.0f, -4700.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_shadow[6] = {
    {0, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
    {14, {-16384, -32768}, {{-40.0f, -400.0f, -970.0f}, {-6330.0f, -4500.0f, -8830.0f}}},
    {4, {-16384, -20480}, {{5040.0f, -2220.0f, -1550.0f}, {13280.0f, -3157.0f, -7370.0f}}},
    {40, {-16384, -8192}, {{3408.0f, -6592.0f, 16865.0f}, {-695.0f, -6959.5f, 10275.0f}}},
    {6, {-32768, -24576}, {{-2411.0f, -1792.0f, 4260.0f}, {-3457.0f, -1047.0f, 3001.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_knuckles[7] = {
    {5, {-32768, -16384}, {{530.0f, -986.0f, -770.0f}, {-13.0f, 34.7999992f, 1275.0f}}},
    {7, {0, 0}, {{0.0f, 130.0f, -365.0f}, {-600.0f, 211.0f, 443.0f}}},
    {16, {-16384, -16384}, {{705.0f, 1010.0f, -14.0f}, {1700.0f, 0.0f, 121.0f}}},
    {25, {0, -8192}, {{100.0f, 100.0f, 180.0f}, {-805.0f, -35.0f, -805.0f}}},
    {32, {0, 20992}, {{10.0f, 170.0f, 140.0f}, {-438.0f, 2752.0f, -432.0f}}},
    {38, {-16384, -1}, {{0.0f, 660.0f, -160.0f}, {0.0f, 580.0f, 60.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_rouge[6] = {
    {8, {0, 16384}, {{100.0f, -573.0f, 490.0f}, {0.0f, 314.600006f, 110.0f}}},
    {18, {-32768, 28672}, {{191.0f, 211.0f, 1317.0f}, {1728.0f, 0.0f, -382.0f}}},
    {26, {-32768, -32768}, {{100.0f, 70.0f, 1255.0f}, {-655.0f, -20.0f, 2680.0f}}},
    {37, {16384, -1}, {{80.0f, 135.0f, 80.0f}, {0.0f, 480.0f, 150.0f}}},
    {44, {-5120, 0}, {{272.5f, 2358.0f, -334.5f}, {-154.0f, 3350.0f, 481.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_eggwalker[7] = {
    {11, {-32768, -16384}, {{1490.0f, -270.0f, -1025.0f}, {3184.0f, -233.0f, -702.0f}}},
    {12, {16384, -1536}, {{-4.0f, -160.0f, -40.0f}, {1500.0f, -220.0f, -6008.0f}}},
    {21, {16384, 18944}, {{0.0f, 80.0f, 0.0f}, {659.0f, 120.0f, -4660.0f}}},
    {27, {-32768, 0}, {{595.0f, -518.0f, -2350.0f}, {2225.0f, -308.0f, -2400.0f}}},
    {35, {0, -1}, {{80.0f, -30.0f, -1570.0f}, {0.0f, 20.0f, -200.0f}}},
    {43, {16384, -24576}, {{6673.0f, 4000.0f, 11677.0f}, {2753.0f, 2583.0f, -1045.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePairStart stage_mission_tailswalker[6] = {
    {9, {-32768, -32768}, {{-350.0f, 117.0f, 410.0f}, {-3129.0f, 790.0f, -242.0f}}},
    {17, {-32768, 0}, {{2200.0f, 800.0f, -3500.0f}, {4065.0f, 758.0f, -4170.0f}}},
    {23, {0, 16384}, {{-2295.0f, 110.0f, -2845.0f}, {-3525.0f, 920.0f, -4960.0f}}},
    {24, {16384, 16384}, {{-2055.0f, 936.0f, -5825.0f}, {-652.0f, 788.0f, -4426.0f}}},
    {36, {0, -1}, {{-1050.0f, 638.0f, -1540.0f}, {0.0f, 670.0f, 0.0f}}},
    {91, {0, 0}, {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}}},
};

StagePlacement stage_shared_starts[3] = {
    {3, -32768, {10915.0f, -1854.0f, 11055.0f}},
    {48, -32768, {0.0f, 40.0f, -25.0f}},
    {91, 0, {0.0f, 0.0f, 0.0f}},
};

#include <MAIN/subprogram_display_local.h>

extern const char press_start_texture_name[];
static const char memory_card_slot_a_text[2] ATTRIBUTE_ALIGN(4) = "A";
static const char memory_card_slot_b_text[2] ATTRIBUTE_ALIGN(4) = "B";
static const char memory_card_slot_c_text[2] ATTRIBUTE_ALIGN(4) = "C";
static const char memory_card_slot_d_text[2] ATTRIBUTE_ALIGN(4) = "D";
NJS_TEXNAME pressStartTextureNames[1] = {
#include "assets/main/pressStartTextureNames.inc"
    {pressStartTextureNames_fields_0((void *)press_start_texture_name)},
};

NJS_TEXTURE_VTX stageFrameOverlayQuad[4] = {{192.0f, 272.0f, 0.9f, 0.0f, 0.0f, 0xFFFFFFFF},
                                            {192.0f, 304.0f, 0.9f, 0.0f, 1.0f, 0xFFFFFFFF},
                                            {448.0f, 272.0f, 0.9f, 1.0f, 0.0f, 0xFFFFFFFF},
                                            {448.0f, 304.0f, 0.9f, 1.0f, 1.0f, 0xFFFFFFFF}};
#include <MAIN/subprogram_flow_local.h>
CardSlotNames cardWarningSlotNames = {memory_card_slot_a_text, memory_card_slot_b_text,
                                      memory_card_slot_c_text, memory_card_slot_d_text};
CardSlotNames timedCardStatusSlotNames = {memory_card_slot_a_text, memory_card_slot_b_text,
                                          memory_card_slot_c_text, memory_card_slot_d_text};
s32 speedRaceStageChoices[12] = {ASSET_speedRaceStageChoices};
s32 treasureHuntStageChoices[24] = {ASSET_treasureHuntStageChoices};
CharacterPlacementOffset character_placement_offset_table[17][2] = {
    {{0.0f, 0.0f, -16384}, {8.0f, -8.0f, -16384}},
    {{0.0f, 0.0f, -16384}, {8.0f, -10.0f, -29127}},
    {{0.0f, 0.0f, -16384}, {8.0f, -8.0f, -16384}},
    {{0.0f, 0.0f, -16384}, {8.0f, -8.0f, -16384}},
    {{0.0f, 0.0f, -18204}, {12.0f, -4.0f, -18204}},
    {{0.0f, 0.0f, -18204}, {12.0f, -4.0f, -25486}},
    {{0.0f, 0.0f, -14563}, {20.0f, -20.0f, -20024}},
    {{0.0f, 0.0f, -29127}, {20.0f, -20.0f, -36408}},
    {{0.0f, -1.0f, -16384}, {9.0f, -8.0f, -23665}},
    {{0.0f, 0.0f, 0}, {0.0f, 0.0f, 0}},
    {{0.0f, 0.0f, 0}, {0.0f, 0.0f, 0}},
    {{0.0f, -1.0f, -16384}, {9.0f, -8.0f, -23665}},
    {{10.0f, 0.0f, 0}, {17.0f, -10.0f, 0}},
    {{0.0f, 0.0f, -29127}, {20.0f, -20.0f, -36408}},
    {{0.0f, 0.0f, -29127}, {20.0f, -20.0f, -36408}},
    {{0.0f, 0.0f, -21845}, {12.0f, -4.0f, -21845}},
    {{0.0f, -4.0f, -18204}, {12.0f, -6.0f, -21845}},
};
NJS_POINT3 standard_frames[2][4] = {{{224.0f, 192.0f, 0.999899983f},
                                     {224.0f, 280.0f, 0.999899983f},
                                     {416.0f, 192.0f, 0.999899983f},
                                     {416.0f, 280.0f, 0.999899983f}},
                                    {{224.0f, 176.0f, 0.999899983f},
                                     {224.0f, 296.0f, 0.999899983f},
                                     {416.0f, 176.0f, 0.999899983f},
                                     {416.0f, 296.0f, 0.999899983f}}};

NJS_POINT3 alternate_frames[2][4] = {{{212.0f, 192.0f, 0.999899983f},
                                      {212.0f, 280.0f, 0.999899983f},
                                      {428.0f, 192.0f, 0.999899983f},
                                      {428.0f, 280.0f, 0.999899983f}},
                                     {{212.0f, 176.0f, 0.999899983f},
                                      {212.0f, 296.0f, 0.999899983f},
                                      {428.0f, 176.0f, 0.999899983f},
                                      {428.0f, 296.0f, 0.999899983f}}};

NJS_TEXTURE_VTX stage_black_quad[4] = {
    {0.0f, 0.0f, 0.999899983f, 0.0f, 0.0f, 0xFF000000u},
    {0.0f, 0.0f, 0.999899983f, 0.0f, 1.0f, 0xFF000000u},
    {0.0f, 0.0f, 0.999899983f, 1.0f, 0.0f, 0xFF000000u},
    {0.0f, 0.0f, 0.999899983f, 1.0f, 1.0f, 0xFF000000u},
};
NJS_TEXTURE_VTX stage_selection_quads[3][4] = {
    {
        {0.0f, 0.0f, 0.999899983f, 0.0f, 0.0f, 0xFF96BEF0u},
        {0.0f, 0.0f, 0.999899983f, 0.0f, 1.0f, 0xFF96BEF0u},
        {0.0f, 0.0f, 0.999899983f, 1.0f, 0.0f, 0xFF96BEF0u},
        {0.0f, 0.0f, 0.999899983f, 1.0f, 1.0f, 0xFF96BEF0u},
    },
    {
        {0.0f, 0.0f, 0.999899983f, 0.0f, 0.0f, 0xFFFFFFFFu},
        {0.0f, 0.0f, 0.999899983f, 0.0f, 1.0f, 0xFFFFFFFFu},
        {0.0f, 0.0f, 0.999899983f, 1.0f, 0.0f, 0xFFFFFFFFu},
        {0.0f, 0.0f, 0.999899983f, 1.0f, 1.0f, 0xFFFFFFFFu},
    },
    {
        {0.0f, 0.0f, 0.999800026f, 0.0f, 0.0f, 0xFF000000u},
        {0.0f, 0.0f, 0.999800026f, 0.0f, 1.0f, 0xFF000000u},
        {0.0f, 0.0f, 0.999800026f, 1.0f, 0.0f, 0xFF000000u},
        {0.0f, 0.0f, 0.999800026f, 1.0f, 1.0f, 0xFF000000u},
    }};

NJS_TEXTURE_VTX stage_menu_label[4] = {
    {0.0f, 0.0f, 0.999899983f, 0.0f, 0.0f, 0xFFC0C0C0u},
    {0.0f, 0.0f, 0.999899983f, 0.0f, 1.0f, 0xFFC0C0C0u},
    {0.0f, 0.0f, 0.999899983f, 1.0f, 0.0f, 0xFFC0C0C0u},
    {0.0f, 0.0f, 0.999899983f, 1.0f, 1.0f, 0xFFC0C0C0u},
};

NJS_TEXTURE_VTX run_stage_gameplay_frame_textured_vertices[4] = {
    {238.0f, 292.0f, 0.9999f, 1.0f / 256, 1.0f / 128, 0xFFFFFFFF},
    {238.0f, 320.0f, 0.9999f, 1.0f / 256, 26.0f / 128, 0xFFFFFFFF},
    {401.0f, 292.0f, 0.9999f, 147.0f / 256, 1.0f / 128, 0xFFFFFFFF},
    {401.0f, 320.0f, 0.9999f, 147.0f / 256, 26.0f / 128, 0xFFFFFFFF}};

#include <MAIN/stage_status_api.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <stdlib.h>
#include <Dolphin/card.h>

s32 ExecStageSubprogram(void);
void ClearSaveProgression(void);
void ClearSaveSequenceFlag(s32 index);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void RequestStageChange(void);
void UpdateStageNumber(s32 stage);
void SetStagePlayerCharacter(s32 player, s32 mission);
s32 GetStageSubprogram(void);
s32 GetStageSubprogramStep(void);
void ResetStageRunState(void);
void ResetStageRandomSeed(void);
void ResetPlayerCheckpoint(s32 index);
void RequestStageSubprogramState(s32 mode);
void PlacePlayerPreservingStageStatus(s32 player);
void BeginStageClearCamera(s32 player);
void CreateStagePlayers(void);

#include <MAIN/save_payload_gc.h>
extern s16 requestedStageSubprogramState;
extern s16 stage_subprogram;
extern s16 currentStageNumber;
extern s16 previousStageNumber;
extern s32 stagePlayerOneCharacter;
extern s32 stagePlayerTwoCharacter;
extern u8 pausedStageFrameCounter;
struct TreasureState;
extern struct TreasureState *treasureManagerState;
void UnloadRelSubprogram(void);
void FreeMinimalResources(void);
void EnablePlayerPadRead(s32);
void EnemyClearGroupCounts(void);
void InitStageObjectState(void);
void CountStageRingPlacements(void);

#define SUBPROGRAM_CHECK(name,condition) typedef char subprogram_##name[(condition)?1:-1]
SUBPROGRAM_CHECK(state_size, sizeof(Sa2GameState) == 0xF0);
SUBPROGRAM_CHECK(flag16, offsetof(Sa2GameState, languageAndSystemBytes) + 6 == 0x16);
SUBPROGRAM_CHECK(flag17, offsetof(Sa2GameState, languageAndSystemBytes) + 7 == 0x17);
SUBPROGRAM_CHECK(player_mode, offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
SUBPROGRAM_CHECK(treasure_mode, offsetof(Sa2GameState, missionAndAttackBytes) + 4 == 0x23);
SUBPROGRAM_CHECK(viewport, offsetof(Sa2GameState, hiddenViewportMask) == 0x3D);
SUBPROGRAM_CHECK(flag42, offsetof(Sa2GameState, controllerAndMenuBytes) + 4 == 0x42);
SUBPROGRAM_CHECK(flag43, offsetof(Sa2GameState, controllerAndMenuBytes) + 5 == 0x43);
SUBPROGRAM_CHECK(flag49, offsetof(Sa2GameState, controllerAndMenuBytes) + 11 == 0x49);
SUBPROGRAM_CHECK(flag4D, offsetof(Sa2GameState, controllerAndMenuBytes) + 15 == 0x4D);
SUBPROGRAM_CHECK(word_size, sizeof(u32) == 4);
#undef SUBPROGRAM_CHECK

#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/message_text.h>
#include <include/MAIN/save_data.h>
static_assert(offsetof(MENU_TEXT, fontFlags) == 0x24);
static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);
size_assert(PDS_PERIPHERAL, 0x34);
static_assert(offsetof(SaveStageGC, playCount) == 6);
static_assert(sizeof(((SaveStageGC *)0)->playCount[0]) == 2);
#include <Dolphin/GX/GXMisc.h>
#include <string.h>

typedef struct CardStatus {
    s32 probe;
    s32 result;
    s32 error;
    s32 count;
    s32 mode;
} CardStatus;
size_assert(CardStatus, 0x14);
static_assert(offsetof(CardStatus, probe) == 0);
static_assert(offsetof(CardStatus, result) == 4);
static_assert(offsetof(CardStatus, error) == 8);
static_assert(offsetof(CardStatus, count) == 0xC);
static_assert(offsetof(CardStatus, mode) == 0x10);
static_assert(sizeof(void *) == 4 && sizeof(uintptr_t) == 4 && sizeof(s32) == 4);
#define FLOW_CALLBACKS (&chaos_drive_provider)
#define FLOW_QUERY_MODE (FLOW_CALLBACKS->chao_query)
#define FLOW_SAVE_GARDEN (FLOW_CALLBACKS->saveGarden)
#define FLOW_SELECT_MODE (FLOW_CALLBACKS->selectMode)
#define FLOW_RUN_SAVE_WAIT_TASKS (FLOW_CALLBACKS->waitTasks)

extern PDS_PERIPHERAL *playerPeripheralPorts[8];

extern u8 stageCheckpointRestoreMode;
extern s16 stage_subprogram_step;
extern s16 currentStageNumber;
extern s32 stagePlayerOneCharacter;
extern MENU_TEXT *stageCardWarningTextWindow, *stagePauseOptionTwoText, *stagePauseOptionThreeText,
    *stagePauseOptionFourText, *stageCaptionTextWindow;
extern s32 controller_raw_buttons[];
extern NJS_TEXLIST multiplayerGameTextureList;
extern s32 menuConfirmButtonMask;
extern s32 menuCancelButtonMask;
extern s16 requestedStageSubprogramState;
extern s16 stage_subprogram;
extern s16 previousStageNumber;
extern s16 nextSubprogramStageNumber;
extern u8 stageTransitionCountdown;
extern u8 stagePauseMenuSelection;
extern s8 stagePauseMenuRowCount;
extern s16 stagePauseDirectionRepeatCounter;
extern s16 stageCardWarningCountdown;
extern s16 multiplayerStageCountdown;
extern s32 stageGameplayFrameCount;
extern s32 activeCameraViewCount;

extern volatile s32 elapsedRetraceCount;
extern s32 speedRaceStageChoices[12];
extern s32 treasureHuntStageChoices[24];
extern s16 versusRoundStageHistory[3];
f32 floorf(f32);
int rand(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
MENU_TEXT *CreateMessageTextWindow(const char *, s32);
void SelectNextSubprogramStage(void);

void InitializeCameraTask(s32 players);
void DestroyCameraTask(void);
void RestartCameraTask(void);
s32 RefreshLandCollisionCache(void);
void LoadLocalizedTextureArchives(void);
void AllocLandManagerBuffers(void);
void FreeLandManagerBuffers(void);
void item_stock_stop(void);
void CreateExtraTask(void);
void EnemyClearGroupCounts(void);
s32 IsGameResetRequested(s32 unused);
void ClearResetRequestsAndArmCallback(void);
void ResetMinimalCounter(void);
void ReleaseStageSubprogram(void);
void StopAllPlayerRumble(void);
void ReleaseCommonPlayerMotionAndHistory(void);
int StepStageFadeCoverageToOpaque(void);
void ResetScreenFadeState(void);
int StepScreenFadeAlphaDown(void);
void SetScreenFadeBlack(void);
void StartPendingStageSequenceEvent(void);
void AdvanceStageSequence(void);
void SoundResetPlaybackChannels(void);
void SoundResetEffects(void);
void SoundResumeGame(void);
void SoundPauseGame(void);
s32 GetMemoryCardOperationStatus(s32 channel, CardStatus *status);
s32 OpenMemoryCardChannel(s32 channel);
s32 ExecStageSubprogram(void);
void DrawMenuTextWindow(MENU_TEXT *);
s32 ExecStagePauseMenu(void);
void RunObjectCollisions(void);
void Serif_Stop(void);
void BGM_Stop(void);
void BGM_ApplyRequestedTrack(void);
void ResumeStagePauseMusic(void);
void ResetRenderViewport(void);
void DisablePadRead(void);
void EnablePadRead(void);
void gjInvalidateGraphicsCaches(void);
void gjCopyDisplayToFrameBuffer(void);
void gjSwapFrameBuffer(void);
void StopStageTimer(void);
void ResumeStageTimer(void);
s16 GetPlayerLives(s32 player);
int StepStageFadeColor(u8, u8, u8, u8);
void SetScreenFadeColor(u32);
void SoundStageChangeHook(void);
void DestroyTaskLevels2To5(void);
void DrawTaskFrameViews(s32 count);
void DrawTaskFrame(void);
void RunTaskLevels0To5(void);
void DrawStageMenuCaption(void);
void RestoreStagePlayers(void);
void ReleaseStageTasksAndAudio(void);
void DrawStoppedStageFrame(void);
s32 RunStageGameplayFrame(void);
void CreateSubprogramManager(void);
void LoadStageSubprogram(void);
void UpdateMenuPads(void);
void UpdatePadRead(void);
void LandResetGravity(void);
void LoadMinimalResources(void);
s32 CheckCurrentSaveSnapshot(s32 allow_write);
void SetSaveCardChannel(s32 channel);
s32 SaveStoryProgressToCard(void);
void DrawStageHud(void);
void DrawStageFadeOverlay(void);
s32 CreateStageNameDisplay(void);
void RunPendingCardWriteTask(void);
void ResetStageInteractionFlags(void);
s32 njReleaseTextureList(NJS_TEXLIST *list);
void FreeMessageTextWindow(MENU_TEXT *window);
void ResetStageSubprogramState(void);
void SelectNextSubprogramStage(void);
void ShowCardWarningAndResumeStage(void);
void ShowTimedCardStatus(void);
void EnterCardSlotWarning(void);
void EnterCardErrorWarning(void);

void ClearSaveProgression(void);

u8 GetSaveSequenceFlag(s32 index);

void ClearSaveSequenceFlag(s32 index);

void SetSaveSequenceFlag(s32 index);

void DisableStagePauseInput(void);

void EnableStagePauseInput(void);

s32 GetStageNum(void);
void RequestStageChange(void);

void UpdateStageNumber(s32 stage);

s32 GetStageSubprogram(void);

s32 GetStagePlayerCharacter(s32 player);

void SetStagePlayerCharacter(s32 player, s32 mission);

void ReleaseStageSubprogram(void);

void ResetStageRunState(void);

void ResetStageRandomSeed(void);

void SelectNextSubprogramStage(void);

s32 ExecStageSubprogram(void);

/* Checkpoint and transition helpers retain Original-owned storage. */
#include <samt/sonic/camera.h>
typedef struct CheckpointState {
    u16 stage;
    s16 status;
    u8 time[3];
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    Angle gravity_pitch;
    Angle gravity_yaw;
    u32 random_state;
} CheckpointState;
CheckpointState stagePlayerCheckpoints[2];
size_assert(CheckpointState, 0x2C);
static_assert(offsetof(CheckpointState, status) == 2);
static_assert(offsetof(CheckpointState, time) == 4);
static_assert(offsetof(CheckpointState, position) == 8);
static_assert(offsetof(CheckpointState, angle) == 0x14);
static_assert(offsetof(CheckpointState, gravity_pitch) == 0x20);
static_assert(offsetof(CheckpointState, random_state) == 0x28);
static_assert(offsetof(Sa2GameState, missionAndAttackBytes) + 1 == 0x20);
void GetStageTimer(u8 *, u8 *, u8 *);
void RestorePlayerCheckpoint(s32 player);
void DisablePlayerPadRead(s32 player);
void StagePauseFrameHook(void);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode);
s32 GetActiveCameraTaskLevel(s32 player);
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode);

s32 GetStageSubprogramStep(void);
void RequestStageSubprogramState(s32 mode);

void PlacePlayerPreservingStageStatus(s32 player);

void ReleaseStageTasksAndAudio(void);

void DrawStoppedStageFrame(void);

void BeginStageClearCamera(s32 player);

#include <MAIN/subprogram_placement_local.h>

static inline f32 PlacementOffsetZ(f32 side, f32 forward, Angle direction)
{
    f32 sine = njSin(direction);
    f32 projection = side * sine;
    f32 cosine = njCos(direction);
    return __fmadds(forward, cosine, projection);
}

static inline f32 PlacementOffsetX(f32 side, f32 forward, Angle direction)
{
    f32 cosine = njCos(direction);
    f32 projection = side * cosine;
    f32 sine = njSin(direction);
    return __fmadds(-forward, sine, projection);
}

/* Original CD48 explicitly saves/restores r27-r31 with STMW/LMW. */
void PlaceCharacterAtStageMarker(s32 source, s32 target);

void PlacePlayerAtStageStart(s32 player);

/* Original D29C explicitly saves/restores r27-r31 with STMW/LMW. */

s32 TryPlacePlayerAtPairStart(s32 player);

void PlacePlayerForStageEvent(s32 player);

void DrawMenuTextWindow(MENU_TEXT *window);

void DrawStageMenuCaption(void);

void DrawStageMenuOption(s32 selector, s32 row, MENU_TEXT *window);

void DrawStageMenuFrame(s32 selector);

#include <MAIN/subprogram_state_local.h>

static inline s32 StageNumber(void)
{
    return currentStageNumber;
}

static inline void StoreCheckpoint(s32 player, const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                                   s32 priority)
{
    GetStageTimer(&stagePlayerCheckpoints[player].time[0], &stagePlayerCheckpoints[player].time[1],
                  &stagePlayerCheckpoints[player].time[2]);
    stagePlayerCheckpoints[player].position = *position;
    stagePlayerCheckpoints[player].angle = *angle;
    stagePlayerCheckpoints[player].status = (s16)priority;
    stagePlayerCheckpoints[player].stage = StageNumber();
    stagePlayerCheckpoints[player].gravity_pitch = activeGravityPitch;
    stagePlayerCheckpoints[player].gravity_yaw = activeGravityYaw;
    stagePlayerCheckpoints[player].random_state = CCL_GetOffsetAxisMode();
}

void SetPlayerCheckpoint(s32 player, const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                         s32 priority);

void RestorePlayerCheckpoint(s32 player);

void ResetPlayerCheckpoint(s32 index);
s16 GetPlayerCheckpointStatus(s32 player);

s32 GetNormalStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle);

s32 GetAlternateStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle);

void RestoreStagePlayers(void);
void CreateStagePlayers(void);

#include <MAIN/subprogram_camera_local.h>

void StartStageWinnerScene(s32 player);

static inline f32 StageCosOffset(Angle direction, f32 distance)
{
    return distance * njCos(direction);
}

void StartSharedStageResultScene(void);

void PlaceSecondPlayerForSharedResult(void);

#include <MAIN/subprogram_flow_local.h>

void ShowCardWarningAndResumeStage(void);

void EnterCardErrorWarning(void);

s32 ReleaseStageCommonResources(void);

void ShowTimedCardStatus(void);

void EnterCardSlotWarning(void);

s32 PrepareStageSession(void);

#include <MAIN/subprogram_frame_local.h>
s32 RunStageGameplayFrame(void);

void RunPausedStageFrame(void);

void CreateSubprogramManager(void);

void LoadStageSubprogram(void);

void FinishStageRun(s32 winner);

s32 ExecStagePauseMenu(void);

void ResetStageSubprogramState(void);

static inline s32 StageSubprogram(void)
{
    return stage_subprogram;
}

static inline s32 PlayerStageMode(s32 player)
{
    if (player == 0)
        return stagePlayerOneCharacter;
    return stagePlayerTwoCharacter;
}

static inline u8 StageFlag(s32 index)
{
    return save_sequence_gc.bytes[index];
}

static inline void SetStageNumber(s32 stage)
{
    previousStageNumber = currentStageNumber;
    currentStageNumber = (s16)stage;
}

static inline void ClearStageCheckpoint(s32 index)
{
    CheckpointState *state = &stagePlayerCheckpoints[index];
    u8 *cursor = (u8 *)state;
    s32 size;
    for (size = sizeof(*state); size > 0; --size)
        *cursor++ = 0;
    stagePlayerCheckpoints[index].status = -1;
    if ((s32)stageCheckpointRestoreMode == 1)
        GetStageTimer(&state->time[0], &state->time[1], &state->time[2]);
}

void DrawMenuTextWindow(MENU_TEXT *window)
{
    NJS_POLYGON_VTX background[4];
    NJS_TEXTURE_VTX shadow[4];
    NJS_TEXTURE_VTX image[4];
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;

    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    left = (f32)window->x;
    top = (f32)window->y;
    right = (f32)window->rasterWidth * window->scaleX + (f32)window->x;
    bottom = (f32)window->rasterHeight * window->scaleY + (f32)window->y;
    /* Packed ARGB colors store alpha in the first byte on GameCube. */
    if (*(const u8 *)&window->backgroundColor != 0) {
        background[0].x = background[1].x = window->backgroundX;
        background[2].x = background[3].x = 6.4e+02f * window->scaleX + window->backgroundX;
        background[0].y = background[2].y = window->backgroundY - 4.0f * window->scaleY;
        background[1].y = background[3].y =
            (window->backgroundHeight + 4) * window->scaleY + window->backgroundY;
        background[0].z = background[1].z = background[2].z = background[3].z = 0.99998f;
        background[0].col = background[1].col = background[2].col = background[3].col =
            window->backgroundColor;
        chDrawBillboardColorRectangle(background, 4, 1);
    }
    if (*(const u8 *)&window->shadowColor != 0 && window->textures.textures) {
        f32 dx = window->shadowOffset * window->scaleX;
        f32 dy = window->shadowOffset * window->scaleY;
        shadow[0].x = shadow[1].x = left + dx;
        shadow[2].x = shadow[3].x = right + dx;
        shadow[0].y = shadow[2].y = top + dy;
        shadow[1].y = shadow[3].y = bottom + dy;
        shadow[0].z = shadow[1].z = shadow[2].z = shadow[3].z = 0.99999f;
        shadow[0].u = shadow[0].v = shadow[1].u = shadow[2].v = 0.0f;
        shadow[1].v = shadow[2].u = shadow[3].u = shadow[3].v = 1.0f;
        shadow[0].col = shadow[1].col = shadow[2].col = shadow[3].col = window->shadowColor;
        njSetTexture(&window->textures);
        njSetTextureNum(0);
        gjDrawTexturedScreenVertices(shadow, 4, NinjaGetCurrentGlobalIndex(), 1);
    }
    if (*(const u8 *)&window->color != 0 && window->textures.textures) {
        image[0].x = image[1].x = left;
        image[2].x = image[3].x = right;
        image[0].y = image[2].y = top;
        image[1].y = image[3].y = bottom;
        image[0].z = image[1].z = image[2].z = image[3].z = 0.99999f;
        image[0].u = image[0].v = image[1].u = image[2].v = 0.0f;
        image[1].v = image[2].u = image[3].u = image[3].v = 1.0f;
        image[0].col = image[1].col = image[2].col = image[3].col = window->color;
        njSetTexture(&window->textures);
        njSetTextureNum(0);
        gjDrawTexturedScreenVertices(image, 4, NinjaGetCurrentGlobalIndex(), 1);
    }
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}

void DrawStageMenuCaption(void)
{
    u16 width;
    u16 height;
    f32 left;
    f32 top;
    s32 pass;
    MeasureMessageText(stageCaptionTextWindow,
                       (const char *)stageMenuMessageBank +
                           SUBPROGRAM_STAGE_CAPTIONS[currentStageNumber],
                       (s8)sa2GameState.languageAndSystemBytes[1], &width, &height);
    left = 3.2e+02f - 0.5f * (f32)stageCaptionTextWindow->rasterWidth;
    top = 224.0f - 0.5f * (f32)stageCaptionTextWindow->rasterHeight;
    stage_menu_label[0].z = stage_menu_label[1].z = stage_menu_label[2].z = stage_menu_label[3].z =
        1.0002f;
    stage_menu_label[0].col = stage_menu_label[1].col = stage_menu_label[2].col =
        stage_menu_label[3].col = 0xFFC0C0C0;
    njSetTexture(&stageCaptionTextWindow->textures);
    for (pass = 0; pass < 2; ++pass) {
        stage_menu_label[1].x = left;
        stage_menu_label[0].x = left;
        stage_menu_label[2].x = stage_menu_label[3].x =
            left + (f32)stageCaptionTextWindow->rasterWidth;
        stage_menu_label[2].y = top;
        stage_menu_label[0].y = top;
        stage_menu_label[1].y = stage_menu_label[3].y =
            top + (f32)stageCaptionTextWindow->rasterHeight;
        njSetTextureSurfaceByGlobalIndex(stageCaptionTextWindow->textureId);
        gjDrawScreenTextureStrip(stage_menu_label, 4, 1);
        left += 2.0f;
        stage_menu_label[0].z = stage_menu_label[1].z = stage_menu_label[2].z =
            stage_menu_label[3].z = 1.0001f;
        stage_menu_label[0].col = stage_menu_label[1].col = stage_menu_label[2].col =
            stage_menu_label[3].col = 0xFF303030;
        top += 2.0f;
    }
}

void DrawStageMenuOption(s32 selector, s32 row, MENU_TEXT *window)
{
    NJS_TEXTURE_VTX *quad;
    NJS_TEXTURE_VTX *face;
    f32 left;
    f32 top;
    f32 menu_height;
    s32 selected;

    menu_height = 32.0f * (f32)(s8)stagePauseMenuRowCount;
    left = 3.2e+02f - 0.5f * (f32)window->textWidth;
    top = (2.4e+02f - 0.5f * menu_height) + 32.0f * (f32)row;
    njSetTexture(&window->textures);
    face = stage_selection_quads[2];
    left += 2.0f;
    top += 2.0f;
    face[0].x = face[1].x = left;
    face[2].x = face[3].x = left + window->rasterWidth;
    face[0].y = face[2].y = top;
    face[1].y = face[3].y = top + window->rasterHeight;
    njSetTextureNum(0);
    gjDrawScreenTextureStrip(face, 4, 1);
    /* Original leaves this selector unset outside its actual2..4 caller domain. */
    switch (selector) {
    case 2:
        selected = 0;
        break;
    case 3:
        selected = 1;
        break;
    case 4:
        selected = 2;
        break;
    }
    if (selected == (s8)stagePauseMenuSelection) {
        quad = stage_selection_quads[1];
    } else {
        quad = stage_selection_quads[0];
    }
    left -= 2.0f;
    top -= 2.0f;
    quad[0].x = quad[1].x = left;
    quad[2].x = quad[3].x = left + window->rasterWidth;
    quad[0].y = quad[2].y = top;
    quad[1].y = quad[3].y = top + window->rasterHeight;
    gjDrawScreenTextureStrip(quad, 4, 1);
}

void DrawStageMenuFrame(s32 selector)
{
    NJS_TEXTURE_VTX vertices[4];
    const NJS_POINT3 *corners;

    njSetTexture(&consoleHudTextureList);
    if ((int)sa2GameState.languageAndSystemBytes[1] == 2) {
        if (selector == 2) {
            corners = alternate_frames[0];
        } else {
            corners = alternate_frames[1];
        }
    } else if (selector == 2) {
        corners = standard_frames[0];
    } else {
        corners = standard_frames[1];
    }
    vertices[3].z = 0.9997f;
    vertices[2].z = 0.9997f;
    vertices[1].z = 0.9997f;
    vertices[0].z = 0.9997f;
    vertices[3].col = -1;
    vertices[2].col = -1;
    vertices[1].col = -1;
    vertices[0].col = -1;
    {
        const NJS_POINT3 *edge = &corners[0];
        {
            NJS_TEXTURE_VTX *column = &vertices[0];
            column[0].x = edge->x;
            column[0].y = edge->y - 8.0f;
            column[1].x = edge->x;
            column[1].y = 8.0f + edge->y;
        }
        {
            NJS_TEXTURE_VTX *column = &vertices[2];
            column[0].x = 16.0f + edge->x;
            column[0].y = edge->y - 8.0f;
            column[1].x = 16.0f + edge->x;
            column[1].y = 8.0f + edge->y;
        }
    }
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(0x13);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[2].x = 8.0f + corners[0].x;
    vertices[3].x = 8.0f + corners[0].x;
    vertices[0].y = 8.0f + corners[0].y;
    vertices[1].y = corners[1].y - 8.0f;
    vertices[2].y = 8.0f + corners[0].y;
    vertices[3].y = corners[1].y - 8.0f;
    njSetTextureNum(0x15);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = corners[1].y - 8.0f;
    vertices[1].y = corners[1].y;
    vertices[2].y = corners[1].y - 8.0f;
    vertices[3].y = corners[1].y;
    njSetTextureNum(0x12);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    {
        NJS_TEXTURE_VTX *column = &vertices[0];
        column[0].x = 256.0f;
        column[0].y = corners[0].y - 8.0f;
        column[1].x = 256.0f;
        column[1].y = 8.0f + corners[0].y;
    }
    {
        NJS_TEXTURE_VTX *column = &vertices[2];
        column[0].x = 384.0f;
        column[0].y = corners[2].y - 8.0f;
        column[1].x = 384.0f;
        column[1].y = 8.0f + corners[2].y;
    }
    if ((int)sa2GameState.languageAndSystemBytes[7] == 2) {
        njSetTextureNum(0x18);
    } else {
        njSetTextureNum(0x17);
    }
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].x = 16.0f + corners[0].x;
    vertices[1].x = 16.0f + corners[0].x;
    vertices[2].x = 256.0f;
    vertices[3].x = 256.0f;
    njSetTextureNum(0x14);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].x = 384.0f;
    vertices[1].x = 384.0f;
    vertices[2].x = corners[2].x - 16.0f;
    vertices[3].x = corners[2].x - 16.0f;
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].x = 8.0f + corners[0].x;
    vertices[1].x = 8.0f + corners[0].x;
    vertices[2].x = corners[2].x - 8.0f;
    vertices[3].x = corners[2].x - 8.0f;
    vertices[0].y = 8.0f + corners[0].y;
    vertices[1].y = corners[1].y - 8.0f;
    vertices[2].y = 8.0f + corners[2].y;
    vertices[3].y = corners[3].y - 8.0f;
    njSetTextureNum(0x16);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = corners[1].y;
    vertices[2].y = corners[3].y;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 1.0f;
    vertices[1].v = 0.0f;
    vertices[2].u = 0.0f;
    vertices[2].v = 1.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(0x15);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    {
        const NJS_POINT3 *edge = &corners[2];
        {
            NJS_TEXTURE_VTX *column = &vertices[0];
            column[0].x = edge->x;
            column[0].y = edge->y - 8.0f;
            column[1].x = edge->x;
            column[1].y = 8.0f + edge->y;
        }
        {
            NJS_TEXTURE_VTX *column = &vertices[2];
            column[0].x = edge->x - 16.0f;
            column[0].y = edge->y - 8.0f;
            column[1].x = edge->x - 16.0f;
            column[1].y = 8.0f + edge->y;
        }
    }
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(0x13);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[2].x = corners[2].x - 8.0f;
    vertices[3].x = corners[2].x - 8.0f;
    vertices[0].y = 8.0f + corners[2].y;
    vertices[1].y = corners[3].y - 8.0f;
    vertices[2].y = 8.0f + corners[2].y;
    vertices[3].y = corners[3].y - 8.0f;
    njSetTextureNum(0x15);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = corners[3].y;
    vertices[2].y = corners[3].y;
    vertices[0].u = 0.0f;
    vertices[0].v = 1.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 0.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 1.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 0.0f;
    njSetTextureNum(0x12);
    gjDrawScreenTextureStrip(vertices, 4, 1);
}

/** Freezes input and stage time before handing the view to the clear camera. */
void BeginStageClearCamera(s32 player)
{
    DisablePlayerPadRead(0);
    sa2GameState.languageAndSystemBytes[6] = 1;
    StopStageTimer();
    requestedStageSubprogramState = 7;
    PushCameraTaskMode(player, 0x18);
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
}

static inline s16 ResultRingCount(s32 player)
{
    return sa2GameState.rings[player];
}

/** Moves the winner to the result marker and starts the character-specific camera and celebration. */
void StartStageWinnerScene(s32 player)
{
    CameraMotionInput camera;
    s32 base_character;
    s32 other;
    s32 camera_player;
    taskwk *work;
    s32 voice;
    s32 solo_voice;
    s32 repeat_win;

    if (currentStageNumber != STAGE_CART) {
        playerwk **player_slot;
        playerwk **other_slot;
        if (player > PLAYER_2) {
            StartSharedStageResultScene();
            return;
        }
        base_character = (s8)playerpwp[player]->basechar;
        sa2GameState.controllerAndMenuBytes[5] = 1;
        if (player == PLAYER_1) {
            other = PLAYER_2;
        } else {
            other = PLAYER_1;
        }
        PlacePlayerAtStageStart(player);
        if (sa2GameState.TWO_PLAYER != 0) {
            PlaceCharacterAtStageMarker(player, other);
        } else {
            PlacePlayerAtStageStart(other);
        }
        SetInputP(player, 9, 0x36);
        if (sa2GameState.TWO_PLAYER != 0) {
            SetInputP(other, 9, 0x55);
        } else if (currentStageNumber == STAGE_B_LAST2) {
            SetInputP(other, 9, 0x55);
        }
        player_slot = &playerpwp[player];
        if (*player_slot != NULL)
            (*player_slot)->item &= 0xFFFF7FFC;
        if (playerpwp[other] != NULL)
            playerpwp[other]->item &= 0xFFFF7FFC;
        if (sa2GameState.TWO_PLAYER != 0) {
            sa2GameState.missionAndAttackBytes[3] = 1;
            camera_player = 0;
        } else if (currentStageNumber == STAGE_B_LAST2) {
            camera_player = 0;
        } else {
            camera_player = player;
        }
        work = playertwp[player];
        camera.origin = &work->pos;
        camera.yaw = 0x8000 - work->ang.y;
        camera.motion = NULL;
        camera.flags = 0x51;
        camera.on_finish = 0;

        switch (base_character) {
        case PLNO_SONIC:
            if (playerpwp[player]->character == PLNO_AMY) {
                camera.motion = &amy_winner_camera_asset.motion;
            } else {
                camera.motion = &sonic_winner_camera_asset.motion;
            }
            camera.speed = 0.5f;
            break;
        case PLNO_SHADOW:
            if (playerpwp[player]->character == PLNO_METAL_SONIC) {
                camera.motion = &metal_sonic_winner_camera_asset.motion;
            } else {
                camera.motion = &shadow_winner_camera_asset.motion;
            }
            camera.speed = 0.5f;
            break;
        case PLNO_ROUGE:
            if (playerpwp[player]->character == PLNO_CHAOS0) {
                camera.motion = &chaos0_winner_camera_asset.motion;
            } else {
                camera.motion = &rouge_winner_camera_asset.motion;
            }
            camera.speed = 0.5f;
            break;
        case PLNO_TAILS_WALKER:
            camera.motion = &tails_walker_winner_camera_asset.motion;
            camera.speed = 0.5f;
            break;
        case PLNO_EGG_WALKER:
            camera.motion = &egg_walker_winner_camera_asset.motion;
            camera.speed = 0.5f;
            break;
        case PLNO_KNUCKLES:
            if (playerpwp[player]->character == PLNO_TICAL) {
                camera.motion = &tical_winner_camera_asset.motion;
            } else {
                camera.motion = &knuckles_winner_camera_asset.motion;
            }
            camera.speed = 0.5f;
            break;
        case PLNO_SUPER_SONIC:
            camera.motion = &super_sonic_winner_camera_asset.motion;
            camera.speed = 0.3f;
            break;
        case PLNO_SUPER_SHADOW:
            camera.motion = &super_shadow_winner_camera_asset.motion;
            camera.speed = 0.3f;
            break;
        }

        other_slot = &playerpwp[other];
        if (camera.motion != NULL) {
            if (GetActiveCameraTaskLevel(camera_player) > 0xD) {
                ClearCameraTaskLevel(camera_player, GetActiveCameraTaskLevel(camera_player));
            }
            StartCameraMotion(camera_player, &camera);
        }
        if (sa2GameState.TWO_PLAYER != 0) {
            voice = -1;
            if ((s32)sa2GameState.versusRoundWins[player] == 1) {
                repeat_win = 0;
            } else {
                repeat_win = 1;
            }
            base_character = (u8)(*player_slot)->character;

            switch ((s8)base_character) {
            case PLNO_SONIC:
                if (repeat_win == 0) {
                    voice = 0x5F9;
                } else if ((*other_slot)->character == PLNO_SHADOW) {
                    voice = 0x5FB;
                } else {
                    voice = 0x64D;
                }
                break;
            case PLNO_SHADOW:
                if (repeat_win == 0) {
                    if (playerpwp[other]->character == PLNO_SONIC) {
                        voice = 0x5F8;
                    } else {
                        voice = 0x644;
                    }
                } else {
                    voice = 0x5FA;
                }
                break;
            case PLNO_KNUCKLES:
                if (repeat_win == 0) {
                    voice = 0x4E6;
                } else {
                    voice = 0x4E8;
                }
                break;
            case PLNO_ROUGE:
                if (repeat_win == 0) {
                    voice = 0x4E7;
                } else {
                    voice = 0x4E9;
                }
                break;
            case PLNO_TAILS_WALKER:
                if (repeat_win == 0) {
                    voice = 0x66B;
                } else if (playerpwp[other]->character == PLNO_EGG_WALKER) {
                    voice = 0x66D;
                } else {
                    voice = 0x6B3;
                }
                break;
            case PLNO_EGG_WALKER:
                if ((repeat_win == 0) && ((s8)sa2GameState.languageAndSystemBytes[2] == 0)) {
                    voice = 0x66A;
                } else {
                    voice = 0x66C;
                }
                break;
            case PLNO_AMY:
                if (repeat_win == 0) {
                    if ((s16)sa2GameState.rings[player] > 100) {
                        voice = 0xA78;
                    } else if ((s16)ResultRingCount(other) < 20) {
                        voice = 0xA76;
                    } else {
                        voice = 0xA6E;
                    }
                } else if ((s16)sa2GameState.rings[player] > 100) {
                    voice = 0xA79;
                } else if ((s16)ResultRingCount(other) < 20) {
                    voice = 0xA77;
                } else {
                    voice = 0xA71;
                }
                break;
            case PLNO_TICAL:
                voice = 0xA9C;
                break;
            case PLNO_CHAOS0:
                voice = 0xA7F;
                break;
            case PLNO_METAL_SONIC:
                voice = 0xA98;
                break;
            case PLNO_CHAO_WALKER:
                voice = 0xA84;
                break;
            case PLNO_DARK_WALKER:
                voice = 0xA8F;
                break;
            }

            if (voice != -1) {
                voice_play_priority_2(voice);
            }
        } else {
            solo_voice = -1;
            base_character = (u8)(*player_slot)->character;

            switch ((s8)base_character) {
            case PLNO_SONIC:
                switch (currentStageNumber) {
                case STAGE_B_BIGFOOT:
                    solo_voice = 0x645;
                    break;
                case STAGE_SONICVSSHADOW:
                    solo_voice = 0x646;
                    break;
                case STAGE_B_GOLEM:
                    solo_voice = 0x647;
                    break;
                case STAGE_SONICVSSHADOW2:
                    solo_voice = 0x648;
                    break;
                default:
                    solo_voice = 0x639;
                    break;
                }
                break;
            case PLNO_SUPER_SONIC:
                switch (currentStageNumber) {
                case STAGE_B_LAST2:
                    solo_voice = 0x64A;
                    break;
                default:
                    solo_voice = 0x639;
                    break;
                }
                break;
            case PLNO_SHADOW:
                switch (currentStageNumber) {
                case STAGE_B_HOTSHOT:
                    solo_voice = 0x63A;
                    break;
                case STAGE_SONICVSSHADOW:
                    solo_voice = 0x63C;
                    break;
                case STAGE_SONICVSSHADOW2:
                    solo_voice = 0x63E;
                    break;
                case STAGE_B_LAST1:
                    solo_voice = 0x640;
                    break;
                default:
                    solo_voice = 0x610;
                    break;
                }
                break;
            case PLNO_SUPER_SHADOW:
                switch (currentStageNumber) {
                case STAGE_B_LAST2:
                    solo_voice = 0x642;
                    break;
                default:
                    solo_voice = 0x610;
                    break;
                }
                break;
            case PLNO_KNUCKLES:
                switch (currentStageNumber) {
                case STAGE_B_BIGBOGY:
                    solo_voice = 0x53E;
                    break;
                case STAGE_KNUCKLESVSROUGE:
                    solo_voice = 0x540;
                    break;
                default:
                    solo_voice = 0x532;
                    break;
                }
                break;
            case PLNO_ROUGE:
                switch (currentStageNumber) {
                case STAGE_B_FDOG:
                    solo_voice = 0x53F;
                    break;
                case STAGE_KNUCKLESVSROUGE:
                    solo_voice = 0x541;
                    break;
                default:
                    solo_voice = 0x533;
                    break;
                }
                break;
            case PLNO_TAILS_WALKER:
                switch (currentStageNumber) {
                case STAGE_EWVSTW:
                    solo_voice = 0x6B3;
                    break;
                default:
                    solo_voice = 0x6A7;
                    break;
                }
                break;
            case PLNO_EGG_WALKER:
                switch (currentStageNumber) {
                case STAGE_EWVSTW:
                    solo_voice = 0x66A;
                    break;
                default:
                    solo_voice = 0x6A4;
                    break;
                }
                break;
            }

            if (solo_voice != -1) {
                voice_play_priority_2(solo_voice);
            }
        }
    }
}

/** Arranges both players for the shared result scene and starts its camera motion. */
void StartSharedStageResultScene(void)
{
    CameraMotionInput camera;
    const StagePlacement *entry = stage_shared_starts;
    taskwk *work;
    const CharacterPlacementOffset *offset;
    Angle direction;
    f32 side;
    f32 forward;
    f32 projection;
    u8 character;
    sa2GameState.controllerAndMenuBytes[5] = 1;
    for (;;) {
        if (entry->stage == 0x5B) {
            PlacePlayerAtStageStart(0);
            break;
        }
        if (entry->stage == currentStageNumber) {
            playertwp[0]->ang.y = entry->yaw;
            playertwp[0]->pos = entry->position;
            break;
        }
        ++entry;
    }
    PlaceSecondPlayerForSharedResult();
    SetInputP(0, 9, 0x55);
    SetInputP(1, 9, 0x55);
    if (playerpwp[0] != NULL)
        playerpwp[0]->item &= 0xFFFF7FFC;
    if (playerpwp[1] != NULL)
        playerpwp[1]->item &= 0xFFFF7FFC;
    sa2GameState.missionAndAttackBytes[3] = 1;
    camera.origin = &playertwp[0]->pos;
    camera.yaw = 0x8000 - playertwp[0]->ang.y;
    camera.motion = NULL;
    camera.flags = 0x41;
    camera.on_finish = NULL;
    character = playerpwp[0]->basechar;
    switch ((s8)character) {
    case 6:
    case 7:
        camera.motion = &shared_result_walker_camera_asset.motion;
        break;
    case 4:
    case 5:
        camera.motion = &shared_result_treasure_hunter_camera_asset.motion;
        break;
    default:
        camera.motion = &shared_result_default_camera_asset.motion;
        break;
    }
    camera.speed = 0.5f;
    if (GetActiveCameraTaskLevel(0) > 0xD)
        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    StartCameraMotion(0, &camera);
    work = playertwp[0];
    offset = &character_placement_offset_table[(s8)playerpwp[0]->character][0];
    direction = 0x4000 - work->ang.y;
    side = offset->side;
    forward = offset->forward;
    work->pos.z += PlacementOffsetZ(side, forward, direction);
    projection = StageCosOffset(direction, side);
    work->pos.x -= -forward * njSin(direction) + projection;
    character = playerpwp[0]->character;
    switch ((s8)character) {
    case 0xD:
    case 0xE:
        work->pos.y -= 3.0f;
        break;
    }
    work->ang.z = 0;
    work->ang.x = 0;
    work->ang.y += offset->yaw;
    playermwp[0]->ang_aim.y = work->ang.y;
    playerpwp[0]->shadow.y_bottom = work->pos.y - 1e+01f;
    playerpwp[0]->look.mode = 0;
    SetPlayerTransformHistory(0, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[0]->attr = 0;
    SetPlayerLightIndex(currentStageLightIndex, 0);
    SetPlayerLightIndex(currentStageLightIndex, 1);
}

/** Places player two beside player one with an offset and facing for that character. */
void PlaceSecondPlayerForSharedResult(void)
{
    taskwk *work;
    const CharacterPlacementOffset *offset;
    Angle direction;
    Angle yaw_offset;
    f32 side;
    f32 forward;
    s8 character;
    if (playertp[1] == NULL)
        return;
    work = playertp[1]->twp;
    offset = &character_placement_offset_table[(s8)playerpwp[1]->character][1];
    side = offset->side;
    forward = offset->forward;
    yaw_offset = offset->yaw;
    work->ang.z = 0;
    work->ang.x = 0;
    work->ang.y = playertwp[0]->ang.y + yaw_offset;
    playermwp[1]->ang_aim.y = work->ang.y;
    work->pos = playertwp[0]->pos;
    character = playerpwp[1]->character;
    switch (character) {
    case 0xD:
    case 0xE:
        work->pos.y -= 3.0f;
        break;
    }
    direction = 0x4000 - playertwp[0]->ang.y;
    work->pos.z += PlacementOffsetZ(side, forward, direction);
    work->pos.x -= PlacementOffsetX(side, forward, direction);
    playerpwp[1]->shadow.y_bottom = work->pos.y - 1e+01f;
    playerpwp[1]->look.mode = 0;
    SetPlayerTransformHistory(1, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[1]->attr = 0;
}

/** Stops play, records the outcome, and starts the result display or requests the next stage state. */
void FinishStageRun(s32 winner)
{
    s16 *wins;
    s16 count;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 0 ||
        (s8)sa2GameState.controllerAndMenuBytes[5] != 0)
        return;
    if (sa2GameState.TWO_PLAYER != 0)
        DisablePlayerPadRead(3);
    else
        DisablePlayerPadRead(0);
    sa2GameState.languageAndSystemBytes[6] = 1;
    StopStageTimer();
    if (sa2GameState.TWO_PLAYER != 0 && winner < 2) {
        ++sa2GameState.versusRoundWins[winner];
        sa2GameState.controllerAndMenuBytes[14] = playerpwp[winner]->basechar;
    }
    if ((sa2GameState.TWO_PLAYER == 2 || (s8)sa2GameState.versusRoundWins[0] >= 2 ||
         (s8)sa2GameState.versusRoundWins[1] >= 2) &&
        winner < 2) {
        wins = &SUBPROGRAM_STAGE_COUNTS.wins[winner];
        count = *wins;
        if (count < 0)
            *wins = 0;
        else if (count < 999)
            *wins = count + 1;
        else
            *wins = 999;
    }
    sa2GameState.controllerAndMenuBytes[4] = 1;
    RecordStageTime();
    switch (currentStageNumber) {
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
        if ((s32)sa2GameState.missionAndAttackBytes[4] == 1 && GetRingNumber(0) >= 100) {
            CreateStageResults(winner);
            PushCameraTaskMode(winner, 0x18);
            SetCameraAdjustMode(winner, GetActiveCameraTaskLevel(winner), 0);
        } else {
            requestedStageSubprogramState = 1;
        }
        break;
    default:
        switch (currentStageNumber) {
        case 0x2A:
            if (save_sequence_gc.bytes[0x20] == 0xC || save_sequence_gc.bytes[0x20] == 0xD)
                CreateTotalBossScore();
            break;
        case 0x42:
            if (save_sequence_gc.bytes[0x20] == 0xE)
                CreateTotalBossScore();
            break;
        }
        CreateStageResults(winner);
        PushCameraTaskMode(winner, 0x18);
        SetCameraAdjustMode(winner, GetActiveCameraTaskLevel(winner), 0);
        break;
    }
}

/** Saves a checkpoint at equal or higher priority and mirrors it to the other player in shared-checkpoint modes. */
void SetPlayerCheckpoint(s32 player, const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                         s32 priority)
{
    if (stagePlayerCheckpoints[player].stage != StageNumber()) {
        ResetPlayerCheckpoint(player);
    }
    if (stagePlayerCheckpoints[player].status <= priority) {
        StoreCheckpoint(player, position, angle, priority);
        if ((s8)sa2GameState.TWO_PLAYER != 0 && (u32)stagePlayerOneCharacter <= 1U) {
            if (player == 0) {
                player = 1;
            } else {
                player = 0;
            }
            StoreCheckpoint(player, position, angle, priority);
        }
    }
}

/** Returns the saved checkpoint priority, invalidating checkpoints that belong to another stage. */
s16 GetPlayerCheckpointStatus(s32 player)
{
    CheckpointState *table = stagePlayerCheckpoints;
    CheckpointState *state = &table[player];

    if (state->stage != currentStageNumber) {
        u8 *cursor = (u8 *)&table[player];
        s32 remaining;

        for (remaining = sizeof(*state); remaining > 0; --remaining) {
            *cursor++ = 0;
        }
        table[player].status = -1;
        if ((s32)stageCheckpointRestoreMode == 1) {
            GetStageTimer(&state->time[0], &state->time[1], &state->time[2]);
        }
    }
    return table[player].status;
}

void ResetPlayerCheckpoint(s32 index)
{
    CheckpointState *state = &stagePlayerCheckpoints[index];
    u8 *cursor = (u8 *)state;
    s32 size;
    for (size = sizeof(*state); size > 0; --size)
        *cursor++ = 0;
    stagePlayerCheckpoints[index].status = -1;
    if ((s32)stageCheckpointRestoreMode == 1)
        GetStageTimer(&state->time[0], &state->time[1], &state->time[2]);
}

s32 GetStageSubprogramStep(void)
{
    return stage_subprogram_step;
}

void PlaceCharacterAtStageMarker(s32 source, s32 target)
{
    task *target_task = playertp[target];
    taskwk *work;
    f32 side;
    f32 forward;
    f32 projection;
    Angle yaw_offset;
    Angle direction;
    if (target_task == NULL)
        return;
    work = target_task->twp;
    switch (GetPlayerCharacter(source)) {
    case 0:
        if (playerpwp[source]->character == 8) {
            side = 16.0f;
            forward = -11.0f;
        } else {
            side = 13.0f;
            forward = 12.0f;
        }
        yaw_offset = -0x222;
        break;
    case 1:
        side = 8.0f;
        forward = -11.0f;
        yaw_offset = 0x1DDD;
        break;
    case 4:
        side = 2.0f;
        forward = -24.0f;
        yaw_offset = -0x5555;
        break;
    case 5:
        if (playerpwp[source]->character == 0x10) {
            side = 21.0f;
            forward = -8.0f;
        } else {
            side = 8.0f;
            forward = -13.0f;
        }
        yaw_offset = 0x1111;
        break;
    case 7:
        side = 14.0f;
        forward = -3e+01f;
        yaw_offset = 0xE38;
        break;
    case 6:
        side = 33.0f;
        forward = 0.0f;
        yaw_offset = -0x38E3;
        break;
    default:
        side = 0.0f;
        forward = side;
        yaw_offset = 0;
        break;
    }
    work->ang.z = 0;
    work->ang.x = 0;
    work->ang.y = (Angle)((u32)yaw_offset + (u32)playertwp[source]->ang.y);
    playermwp[target]->ang_aim.y = work->ang.y;
    work->pos = playertwp[source]->pos;
    /* Reload after the stores above: source and target may identify one task. */
    direction = (Angle)(0x4000U - (u32)playertwp[source]->ang.y);
    projection = PlacementOffsetZ(side, forward, direction);
    work->pos.z += projection;
    projection = PlacementOffsetX(side, forward, direction);
    work->pos.x -= projection;
    playerpwp[target]->shadow.y_bottom = work->pos.y - 1e+01f;
    playerpwp[target]->look.mode = 0;
    SetPlayerTransformHistory(target, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[target]->attr = 0;
    if (currentStageNumber != 0xE)
        SetPlayerLightIndex(currentStageLightIndex, target);
    else
        SetPlayerLightIndex(5, target);
    sa2GameState.hudControlBytes[4] = 0;
}

/** Chooses a mission-specific or standard stage marker and places the player there. */
void PlacePlayerAtStageStart(s32 player)
{
    task *player_task = playertp[player];
    taskwk *work;
    const StageStart *start;
    s32 slot;
    if (player_task == NULL)
        return;
    if (TryPlacePlayerAtPairStart(player) == 1)
        return;
    work = player_task->twp;
    switch (GetPlayerCharacter(player)) {
    case 0:
        start = stage_normal_sonic;
        break;
    case 1:
        start = stage_normal_shadow;
        break;
    case 4:
        start = stage_normal_knuckles;
        break;
    case 5:
        start = stage_normal_rouge;
        break;
    case 7:
        start = stage_normal_eggwalker;
        break;
    case 6:
        start = stage_normal_tailswalker;
        break;
    case 9:
        start = stage_normal_supersonic;
        break;
    case 10:
        start = stage_normal_supershadow;
        break;
    default:
        start = NULL;
        break;
    }
    if (!sa2GameState.TWO_PLAYER && currentStageNumber != 0x13 && currentStageNumber != 0x2A &&
        currentStageNumber != 0x14 && currentStageNumber != 0x1D && currentStageNumber != 0x21)
        slot = 0;
    else if (player == 0)
        slot = 1;
    else
        slot = 2;
    for (;;) {
        if (start == NULL || start->stage == 0x5B) {
            work->ang.z = 0;
            work->ang.y = 0;
            work->ang.x = 0;
            work->pos.z = 0.0f;
            work->pos.y = 0.0f;
            work->pos.x = 0.0f;
            playermwp[player]->ang_aim.y = work->ang.y;
            break;
        }
        if (start->stage == currentStageNumber) {
            work->ang.z = 0;
            work->ang.x = 0;
            work->ang.y = start->yaw[slot];
            playermwp[player]->ang_aim.y = work->ang.y;
            work->pos = start->position[slot];
            playerpwp[player]->shadow.y_bottom = work->pos.y - 1e+01f;
            playerpwp[player]->look.mode = 0;
            break;
        }
        ++start;
    }
    SetPlayerTransformHistory(player, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[player]->attr = 0;
    if (currentStageNumber != 0xE && currentStageNumber != 0x1B)
        SetPlayerLightIndex(currentStageLightIndex, player);
    else
        SetPlayerLightIndex(5, player);
}

/** Tries a character-specific paired marker for the second or third single-player mission. */
s32 TryPlacePlayerAtPairStart(s32 player)
{
    task *player_task = playertp[player];
    taskwk *work;
    const StagePairStart *start;
    s32 slot;
    if (sa2GameState.TWO_PLAYER || currentStageNumber == 0x2A ||
        (u16)(currentStageNumber - 0x13) <= 1 || currentStageNumber == 0x1D ||
        currentStageNumber == 0x21 || (currentStageNumber > 0x3C && currentStageNumber != 0x46))
        return 0;
    if ((s8)sa2GameState.missionAndAttackBytes[4] == 1)
        slot = 0;
    else if ((s8)sa2GameState.missionAndAttackBytes[4] == 2)
        slot = 1;
    else
        return 0;
    work = player_task->twp;
    switch (GetPlayerCharacter(player)) {
    case 0:
        start = stage_mission_sonic;
        break;
    case 1:
        start = stage_mission_shadow;
        break;
    case 4:
        start = stage_mission_knuckles;
        break;
    case 5:
        start = stage_mission_rouge;
        break;
    case 7:
        start = stage_mission_eggwalker;
        break;
    case 6:
        start = stage_mission_tailswalker;
        break;
    case 9:
    case 10:
    default:
        return 0;
    }
    for (;;) {
        if (start == NULL || start->stage == 0x5B) {
            return 0;
        }
        if (start->stage == currentStageNumber) {
            if ((s32)start->yaw[slot] == 0xFFFF)
                return 0;
            work->ang.z = 0;
            work->ang.x = 0;
            work->ang.y = start->yaw[slot];
            playermwp[player]->ang_aim.y = work->ang.y;
            work->pos = start->position[slot];
            playerpwp[player]->shadow.y_bottom = work->pos.y - 1e+01f;
            playerpwp[player]->look.mode = 0;
            break;
        }
        ++start;
    }
    SetPlayerTransformHistory(player, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[player]->attr = 0;
    if (currentStageNumber != 0x1B)
        SetPlayerLightIndex(currentStageLightIndex, player);
    else
        SetPlayerLightIndex(5, player);
    return 1;
}

/** Places a player at the character's event or versus marker for that stage. */
void PlacePlayerForStageEvent(s32 player)
{
    task *player_task = playertp[player];
    taskwk *work;
    const StagePairStart *start;
    s32 slot;
    if (player_task == NULL)
        return;
    work = player_task->twp;
    switch (GetPlayerCharacter(player)) {
    case 0:
        start = stage_versus_sonic;
        break;
    case 1:
        start = stage_versus_shadow;
        break;
    case 4:
        start = stage_versus_knuckles;
        break;
    case 5:
        start = stage_versus_rouge;
        break;
    case 7:
        start = stage_versus_eggwalker;
        break;
    case 6:
        start = stage_versus_tailswalker;
        break;
    default:
        start = NULL;
        break;
    }
    if (player == 0)
        slot = 0;
    else
        slot = 1;
    for (;;) {
        if (start == NULL || start->stage == 0x5B) {
            work->ang.y = 0;
            work->pos.z = 0.0f;
            work->pos.y = 0.0f;
            work->pos.x = 0.0f;
            break;
        }
        if (start->stage == currentStageNumber) {
            work->ang.y = start->yaw[slot];
            work->pos = start->position[slot];
            playermwp[player]->ang_aim.y = work->ang.y;
            playerpwp[player]->shadow.y_bottom = work->pos.y - 1e+01f;
            break;
        }
        ++start;
    }
    SetPlayerTransformHistory(player, 0, &work->pos, NULL);
    work->cwp->info->push |= 0x70;
    playerpwp[player]->attr = 0;
    SetPlayerLightIndex(currentStageLightIndex, player);
    ClearPlayerVelocities(playermwp[player], playerpwp[player]);
}

/** Repositions a player using checkpoint rules while preserving the active stage totals. */
void PlacePlayerPreservingStageStatus(s32 player)
{
    stageCheckpointRestoreMode = 1;
    RestorePlayerCheckpoint(player);
    stageCheckpointRestoreMode = 0;
}

/** Restores the checkpoint pose and gravity or falls back to the stage's alternate spawn. */
void RestorePlayerCheckpoint(s32 player)
{
    task *tp = playertp[player];
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    taskwk *work;
    CheckpointState *saved;
    colliwk *collision;

    if (!tp) {
        return;
    }
    work = tp->twp;
    saved = &stagePlayerCheckpoints[player];
    if (saved->stage != currentStageNumber) {
        ResetPlayerCheckpoint(player);
    }

    if (stagePlayerCheckpoints[player].status != -1) {
        work->pos = stagePlayerCheckpoints[player].position;
        work->ang = stagePlayerCheckpoints[player].angle;
        if ((s8)stageCheckpointRestoreMode == 0) {
            if ((s8)sa2GameState.TWO_PLAYER == 0) {
                SetStageTimer(stagePlayerCheckpoints[player].time[0],
                              stagePlayerCheckpoints[player].time[1],
                              stagePlayerCheckpoints[player].time[2]);
            }
            AddNumRing(player, -GetRingNumber(player));
        }
        LandSetGravityAngles(stagePlayerCheckpoints[player].gravity_pitch,
                             stagePlayerCheckpoints[player].gravity_yaw);
        CCL_SetOffsetAxisMode(stagePlayerCheckpoints[player].random_state);
    } else {
        if (!GetAlternateStageStartPosition(player, &position, &angle)) {
            return;
        }
        if ((s8)sa2GameState.TWO_PLAYER == 0 && (s32)stageCheckpointRestoreMode != 1) {
            RestoreSavedStageTimer();
            RestoreSavedStageScore();
            RestoreSavedPlayerRings();
        }
        work->ang = angle;
        work->pos = position;
    }

    playermwp[player]->ang_aim.y = work->ang.y;
    playerpwp[player]->shadow.y_bottom = work->pos.y - 1e+01f;
    SetPlayerTransformHistory(player, 0, &work->pos, 0);
    collision = work->cwp;
    collision->info->push |= 0x70;
    playerpwp[player]->attr = 0;
    SetPlayerLightIndex((s8)currentStageLightIndex, player);
    ClearPlayerVelocities(playermwp[player], playerpwp[player]);
}

s32 GetNormalStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle)
{
    task *tp = playertp[player];
    const StageStart *entry;
    u32 character;
    s32 slot;
    if (position) {
        position->z = 0.0f;
        position->y = 0.0f;
        position->x = 0.0f;
    }
    if (angle) {
        angle->z = 0;
        angle->y = 0;
        angle->x = 0;
    }
    if (!tp)
        return 0;
    character = GetPlayerCharacter(player);
    switch (character) {
    case 0:
        entry = stage_normal_sonic;
        break;
    case 1:
        entry = stage_normal_shadow;
        break;
    case 4:
        entry = stage_normal_knuckles;
        break;
    case 5:
        entry = stage_normal_rouge;
        break;
    case 7:
        entry = stage_normal_eggwalker;
        break;
    case 2:
    case 6:
        entry = stage_normal_tailswalker;
        break;
    case 9:
        entry = stage_normal_supersonic;
        break;
    case 10:
        entry = stage_normal_supershadow;
        break;
    default:
        entry = NULL;
        break;
    }
    if (sa2GameState.TWO_PLAYER == 0 && currentStageNumber != 0x13 && currentStageNumber != 0x2a &&
        currentStageNumber != 0x14 && currentStageNumber != 0x1d && currentStageNumber != 0x21)
        slot = 0;
    else if ((s32)player == 0)
        slot = 1;
    else
        slot = 2;
    for (;;) {
        if (!entry || entry->stage == 0x5b)
            break;
        if (entry->stage == currentStageNumber) {
            if (angle)
                angle->y = entry->yaw[slot];
            if (position) {
                *position = entry->position[slot];
            }
            break;
        }
        ++entry;
    }
    return 1;
}

s32 GetAlternateStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle)
{
    task *tp = playertp[player];
    const StageStart *entry;
    u32 character;
    s32 slot;
    if (position) {
        position->z = 0.0f;
        position->y = 0.0f;
        position->x = 0.0f;
    }
    if (angle) {
        angle->z = 0;
        angle->y = 0;
        angle->x = 0;
    }
    if (!tp)
        return 0;
    character = GetPlayerCharacter(player);
    switch (character) {
    case 0:
        entry = stage_alternate_sonic;
        break;
    case 1:
        entry = stage_alternate_shadow;
        break;
    case 4:
        entry = stage_alternate_knuckles;
        break;
    case 5:
        entry = stage_alternate_rouge;
        break;
    case 2:
        entry = stage_alternate_tails;
        break;
    case 7:
        entry = stage_alternate_eggwalker;
        break;
    case 6:
        entry = stage_alternate_tailswalker;
        break;
    case 9:
        entry = stage_alternate_supersonic;
        break;
    case 10:
        entry = stage_alternate_supershadow;
        break;
    default:
        entry = NULL;
        break;
    }
    if (sa2GameState.TWO_PLAYER == 0 && currentStageNumber != 0x13 && currentStageNumber != 0x2a &&
        currentStageNumber != 0x14 && currentStageNumber != 0x1d && currentStageNumber != 0x21)
        slot = 0;
    else if ((s32)player == 0)
        slot = 1;
    else
        slot = 2;
    for (;;) {
        if (!entry || entry->stage == 0x5b)
            break;
        if (entry->stage == currentStageNumber) {
            if (angle)
                angle->y = entry->yaw[slot];
            if (position) {
                *position = entry->position[slot];
            }
            break;
        }
        ++entry;
    }
    return 1;
}

void DisableStagePauseInput(void)
{
    sa2GameState.languageAndSystemBytes[6] = 1;
}

void EnableStagePauseInput(void)
{
    sa2GameState.languageAndSystemBytes[6] = 0;
}

s32 GetStageNum(void)
{
    return currentStageNumber;
}

void RequestStageChange(void)
{
    requestedStageSubprogramState = 4;
}

void UpdateStageNumber(s32 stage)
{
    previousStageNumber = currentStageNumber;
    currentStageNumber = (s16)stage;
}

s32 GetStageSubprogram(void)
{
    return stage_subprogram;
}

s32 GetStagePlayerCharacter(s32 player)
{
    if (player == 0)
        return stagePlayerOneCharacter;
    return stagePlayerTwoCharacter;
}

void SetStagePlayerCharacter(s32 player, s32 mission)
{
    if (player == 0) {
        stagePlayerOneCharacter = mission;
        return;
    }
    stagePlayerTwoCharacter = mission;
}

void RestoreStagePlayers(void)
{
    s32 player;
    s8 mode = (s8)stageCheckpointRestoreMode;

    if (mode == 0) {
        RestoreSavedPlayerRings();
        RestoreSavedStageScore();
    }
    for (player = 0; player < 2; ++player) {
        if (playertp[player] != NULL) {
            ResetPlayerForBattleRespawn(player);
            RestorePlayerCheckpoint(player);
        } else {
            if (lastRestoredStagePlayerState != sa2GameState.gameFrameCount) {
                if (currentStageNumber == 0x46) {
                    AddPlayerLives(player, -1);
                }
                sa2GameState.stageFrameCount = 0;
            }
            lastRestoredStagePlayerState = sa2GameState.gameFrameCount;
        }
    }
}

/** Creates the configured characters, then applies the checkpoint or fallback spawn to each. */
void CreateStagePlayers(void)
{
    s32 player;
    for (player = 0; player < 2; ++player) {
        if (player == 0) {
            if (stagePlayerOneCharacter == 0)
                CreateSonicPlayer(player);
            if (stagePlayerOneCharacter == 1)
                CreateShadowPlayer(player);
            if (stagePlayerOneCharacter == 4)
                knuckles_create(player);
            if (stagePlayerOneCharacter == 5)
                rouge_create(player);
            if (stagePlayerOneCharacter == 2)
                tails_create(player);
            if (stagePlayerOneCharacter == 3)
                CreateEggmanPlayer(player);
            if (stagePlayerOneCharacter == 7)
                walker_create_eggman(player);
            if (stagePlayerOneCharacter == 6)
                walker_create_tails(player);
            RestorePlayerCheckpoint(player);
        } else if (player == 1 && sa2GameState.TWO_PLAYER != 0) {
            if (stagePlayerTwoCharacter == 0)
                CreateSonicPlayer(player);
            if (stagePlayerTwoCharacter == 1)
                CreateShadowPlayer(player);
            if (stagePlayerTwoCharacter == 4)
                knuckles_create(player);
            if (stagePlayerTwoCharacter == 5)
                rouge_create(player);
            if (stagePlayerTwoCharacter == 2)
                tails_create(player);
            if (stagePlayerTwoCharacter == 3)
                CreateEggmanPlayer(player);
            if (stagePlayerTwoCharacter == 7)
                walker_create_eggman(player);
            if (stagePlayerTwoCharacter == 6)
                walker_create_tails(player);
            RestorePlayerCheckpoint(player);
        }
    }
}

/** Unlinks the stage module and clears shared stage resources before loading another stage. */
void ReleaseStageSubprogram(void)
{
    /* Only the first14 words of this heterogeneous0x48-byte block are reset. */
    UnloadRelSubprogram();
    FreeMinimalResources();
    sa2GameState.controllerAndMenuBytes[15] = 0;
    {
        u32 *words = (u32 *)&chaos_drive_provider;
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;
        words[4] = 0;
        words[5] = 0;
        words[6] = 0;
        words[7] = 0;
        words[8] = 0;
        words[9] = 0;
        words[10] = 0;
        words[11] = 0;
        words[12] = 0;
        words[13] = 0;
    }
}

/** Tears down stage task levels between collision updates, then stops stage effects, voices, and music. */
void ReleaseStageTasksAndAudio(void)
{
    RunObjectCollisions();
    RefreshLandCollisionCache();
    SoundStageChangeHook();
    DestroyTaskLevels2To5();
    RunObjectCollisions();
    RefreshLandCollisionCache();
    StopAllPlayerRumble();
    SoundResetEffects();
    Serif_Stop();
    BGM_Stop();
    if (multiplayerStageCountdown > 0) {
        njReleaseTextureList(&multiplayerGameTextureList);
        multiplayerStageCountdown = 0;
    }
}

/** Updates and draws the pause menu over the frozen stage, routing navigation to the player who paused. */
s32 ExecStagePauseMenu(void)
{
    s32 row;
    UpdatePadRead();
    if (stage_subprogram_step == 0x11)
        StagePauseFrameHook();
    elapsedRetraceCount = 0;
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        DrawTaskFrameViews(activeCameraViewCount);
        ResetRenderViewport();
    } else {
        DrawTaskFrame();
        njPopMatrixEx();
    }
    DrawStageHud();
    if ((playerPeripheralPorts[0]->on & 0x600) == 0x600) {
        pauseMenuDisplayMode = -1;
    } else {
        pauseMenuDisplayMode = 0;
    }
    if (!(controller_raw_buttons[0] & 0xF0))
        stagePauseDirectionRepeatCounter = 0;
    if (stagePauseDirectionRepeatCounter >= 1) {
        ++stagePauseDirectionRepeatCounter;
        if (stagePauseDirectionRepeatCounter > 0xF0)
            stagePauseDirectionRepeatCounter = 0;
    }
    if (stagePauseDirectionRepeatCounter == 0) {
        if (((s32)sa2GameState.languageAndSystemBytes[7] == 1 &&
             (playerPressedButtons[0] & 0x10)) ||
            ((s8)sa2GameState.languageAndSystemBytes[7] == 2 && (playerPressedButtons[1] & 0x10) &&
             sa2GameState.TWO_PLAYER != 0)) {
            --stagePauseMenuSelection;
            if (stagePauseMenuRowCount == 2 && (s32)stagePauseMenuSelection == 1)
                --stagePauseMenuSelection;
            SE_Call(0x8000, 0, 0, 0);
        } else if (((s8)sa2GameState.languageAndSystemBytes[7] == 1 &&
                    (playerPressedButtons[0] & 0x20)) ||
                   ((s8)sa2GameState.languageAndSystemBytes[7] == 2 &&
                    (playerPressedButtons[1] & 0x20) && sa2GameState.TWO_PLAYER != 0)) {
            ++stagePauseMenuSelection;
            if (stagePauseMenuRowCount == 2 && (s32)stagePauseMenuSelection == 1)
                ++stagePauseMenuSelection;
            SE_Call(0x8000, 0, 0, 0);
        }
    }
    if ((s8)stagePauseMenuSelection >= 3)
        stagePauseMenuSelection = 0;
    else if ((s8)stagePauseMenuSelection < 0)
        stagePauseMenuSelection = 2;
    if ((s8)pauseMenuDisplayMode >= 0) {
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        DrawStageMenuFrame(stagePauseMenuRowCount);
        DrawStageMenuOption(2, 0, stagePauseOptionTwoText);
        row = 1;
        if (stagePauseMenuRowCount == 3) {
            DrawStageMenuOption(3, 1, stagePauseOptionThreeText);
            row = 2;
        }
        DrawStageMenuOption(4, row, stagePauseOptionFourText);
        njEnableFog();
        gjSetFog();
    }
    return 0;
}

/** Redraws the stage and HUD without running object tasks or advancing stage time. */
void DrawStoppedStageFrame(void)
{
    UpdatePadRead();
    if (stage_subprogram_step == 0x11)
        StagePauseFrameHook();
    elapsedRetraceCount = 0;
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        DrawTaskFrameViews(activeCameraViewCount);
        ResetRenderViewport();
    } else {
        DrawTaskFrame();
        njPopMatrixEx();
    }
    DrawStageHud();
}

/** Runs gameplay ticks up to the retrace budget, draws the scene and HUD, and returns which player requested pause. */
s32 RunStageGameplayFrame(void)
{
    f32 current;
    f32 seconds_per_millisecond;
    f32 previous_time;
    s32 pause_player;
    f32 ratio;
    u8 stage_mode;
    f32 frame_time;
    u8 fog_state;
    s32 end_demo;
    f32 minimum_time;
    u32 start_press;

    pause_player = 0;
    end_demo = 0;
    if ((s8)sa2GameState.controllerAndMenuBytes[11] != 0) {
        RunPausedStageFrame();
        return 0;
    }
    seconds_per_millisecond = 0.001f;
    current = SUBPROGRAM_FRAME_TIMES.current;
    previous_time = seconds_per_millisecond * (1.2e+02f + SUBPROGRAM_FRAME_TIMES.previous);
    minimum_time = seconds_per_millisecond * SUBPROGRAM_FRAME_TIMES.minimum;
    frame_time = __fmsubs(seconds_per_millisecond, current, previous_time);
    ratio = frame_time / (f32)targetRetraceCount;
    if (ratio >= 1.0f) {
        frame_time = 4.0f;
    } else {
        frame_time = previous_time / (1.0f - ratio);
    }
    if (frame_time > minimum_time) {
        njRoundUp(frame_time);
    } else {
        njRoundUp(minimum_time);
    }
    targetRetraceCount = 1;
    elapsedRetraceCount = 0;
    if ((s32)sa2GameState.mode == 2) {
        pausedStageFrameCounter += 1;
        if ((s32)pausedStageFrameCounter == 5) {
            targetRetraceCount += 1;
        }
        if ((s8)pausedStageFrameCounter >= 5) {
            pausedStageFrameCounter = 0;
        }
    }
    stage_mode = sa2GameState.missionAndAttackBytes[4];
    if (((s32)stage_mode == 1) && ((s8)sa2GameState.TWO_PLAYER == 0) &&
        (((s16)currentStageNumber <= 0x3C) || ((s16)currentStageNumber == 0x46)) &&
        (GetRingNumber(0) >= 0x64) && ((s8)sa2GameState.controllerAndMenuBytes[4] == 0)) {
        FinishStageRun(0);
    }
    // Run gameplay and collision ticks before drawing any views.
    while (elapsedRetraceCount < targetRetraceCount) {
        UpdatePadRead();
        if ((s16)stage_subprogram_step == 0x10) {
            StagePauseFrameHook();
        }
        RunTaskLevels0To5();
        RunObjectCollisions();
        RefreshLandCollisionCache();
        StageTimerUpdate();
        start_press = playerPeripheralPorts[0]->press & 8;
        if (((start_press != 0) ||
             ((playerPeripheralPorts[1]->press & 8) && ((s8)sa2GameState.TWO_PLAYER != 0))) &&
            ((s8)sa2GameState.languageAndSystemBytes[6] == 0) &&
            ((s8)sa2GameState.stopped39 == 0) &&
            ((s8)sa2GameState.controllerAndMenuBytes[4] == 0)) {
            if (start_press != 0) {
                pause_player = 1;
            } else if (playerPeripheralPorts[1]->press & 8) {
                pause_player = 2;
            }
        }
        if ((s8)sa2GameState.demoMode != 0) {
            if ((start_press != 0) || (pds_peripheral_table[0].press & 8)) {
                end_demo = 1;
                if (start_press != 0) {
                    sa2GameState.stageTransitionBytes[8] = 0;
                }
            } else if ((((void *)playerpwp[0] != NULL) && (playerpwp[0]->item & 0x4000)) ||
                       (((void *)playerpwp[1] != NULL) && (playerpwp[1]->item & 0x4000))) {
                end_demo = 1;
            }
        }
        elapsedRetraceCount += 1;
        if ((s32)elapsedRetraceCount < (s32)targetRetraceCount) {
            WaitForRetraceCountdown(targetRetraceCount - elapsedRetraceCount);
        }
    }
    SampleFrameTimerTicks();
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        DrawTaskFrameViews(activeCameraViewCount);
        ResetRenderViewport();
    } else {
        DrawTaskFrame();
        njPopMatrixEx();
    }
    DrawStageHud();
    if (((s8)sa2GameState.TWO_PLAYER != 0) && ((s16)multiplayerStageCountdown > 0)) {
        njDisableFog();
        gjSetFog();
        gjTextureFilterMode(0);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njSetTexture(&multiplayerGameTextureList);
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(run_stage_gameplay_frame_textured_vertices, 4, 1);
        gjTextureFilterMode(0x2000);
        njEnableFog();
        gjSetFog();
        multiplayerStageCountdown -= 1;
    }
    if (((s8)sa2GameState.demoMode != 0) && ((s16)stage_subprogram_step == 0x10)) {
        if ((SUBPROGRAM_STAGE_COUNTS.buttons & 0x40) &&
            ((s32)sa2GameState.hudControlBytes[1] == 1)) {
            fog_state = ginjaFogEnabled;
            njDisableFog();
            gjSetFog();
            njSetTexture(&pressStartTextureList);
            gjDrawTexturedScreenVertices(stageFrameOverlayQuad, 4, 0x05F5E236, 1);
            ginjaFogEnabled = fog_state;
            gjSetFog();
        }
        if (end_demo != 0) {
            requestedStageSubprogramState = 1;
            item_stock_clear_all();
        }
        pause_player = 0;
    }
    SUBPROGRAM_FRAME_TIMES.previous = ReadFrameTimerLap();
    AdvanceSavePlayCounters();
    return pause_player;
}

/** Updates the selected player and level-zero tasks while the rest of the stage stays paused. */
void RunPausedStageFrame(void)
{
    task *selected_task;
    task **player_slot;
    s32 end_demo;
    s32 player;
    u8 active_player;
    u8 fog_state;

    active_player = sa2GameState.controllerAndMenuBytes[11];
    player = (s8)active_player - 1;
    end_demo = 0;
    targetRetraceCount = 1;
    elapsedRetraceCount = 0;
    if ((s32)sa2GameState.mode == 2) {
        pausedStageFrameCounter += 1;
        if ((s32)pausedStageFrameCounter == 5) {
            targetRetraceCount += 1;
        }
        if ((s8)pausedStageFrameCounter >= 5) {
            pausedStageFrameCounter = 0;
        }
    }
    player_slot = &playertp[player];
    while (elapsedRetraceCount < targetRetraceCount) {
        UpdatePadRead();
        if ((s16)stage_subprogram_step == 0x10) {
            StagePauseFrameHook();
        }
        selected_task = *player_slot;
        RunTaskLevel(0);
        selected_task->exec(selected_task);
        RefreshLandCollisionCache();
        if ((s8)sa2GameState.demoMode != 0) {
            if ((playerPeripheralPorts[0]->press & 8) || (pds_peripheral_table[0].press & 8)) {
                end_demo = 1;
            } else if ((((void *)playerpwp[0] != NULL) && (playerpwp[0]->item & 0x4000)) ||
                       (((void *)playerpwp[1] != NULL) && (playerpwp[1]->item & 0x4000))) {
                end_demo = 1;
            }
        }
        elapsedRetraceCount += 1;
        if ((s32)elapsedRetraceCount < (s32)targetRetraceCount) {
            WaitForRetraceCountdown(targetRetraceCount - elapsedRetraceCount);
        }
    }
    SampleFrameTimerTicks();
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        DrawTaskFrame();
        njPopMatrixEx();
        ResetRenderViewport();
    } else {
        DrawTaskFrame();
        njPopMatrixEx();
    }
    if ((s8)sa2GameState.demoMode != 0) {
        if ((SUBPROGRAM_STAGE_COUNTS.buttons & 0x40) &&
            ((s32)sa2GameState.hudControlBytes[1] == 1)) {
            fog_state = ginjaFogEnabled;
            njDisableFog();
            gjSetFog();
            njSetTexture(&pressStartTextureList);
            gjDrawTexturedScreenVertices(stageFrameOverlayQuad, 4, 0x05F5E236, 1);
            ginjaFogEnabled = fog_state;
            gjSetFog();
        }
        if (end_demo != 0) {
            requestedStageSubprogramState = 1;
        }
    }
    SUBPROGRAM_FRAME_TIMES.previous = ReadFrameTimerLap();
}

/** Starts the loaded stage module's task, collision lists, music, and entry countdown. */
void CreateSubprogramManager(void)
{
    ConfigureRetraceWait(1, 1);
    ResetStageRunState();
    CreateElementalTask(2, 2, GetActiveSubprogram()->exec.subprgmanager,
                        subprogram_manager_pfo_exec_subprgmanager_text);
    InitializeLandCollisionPools();
    ClearCollisionLists();
    set_reactivate();
    BGM_ApplyRequestedTrack();
    CreateStageCountdown();
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        CreateTwoPlayerStartPose();
        if ((s16)multiplayerStageCountdown > 0) {
            njReleaseTextureList(&multiplayerGameTextureList);
        }
        multiplayerStageCountdown = 0x78;
        LoadNamedTextureList(subprogram_manager_game2ptex_text, &multiplayerGameTextureList);
    }
}

/** Loads the stage module, resets stage state, restores players, and restarts the camera. */
void LoadStageSubprogram(void)
{
    u8 *cursor;
    u8 *cursor_2;
    s32 bytes;
    s32 bytes_2;

    stage_subprogram = 0;
    loadedSubprogramStageNumber = currentStageNumber;
    njSetFogColor(0);
    njGenerateFogTable3(gameRenderVideoState.fog, -7e+03f, -8e+03f);
    njSetFogTable(gameRenderVideoState.fog);
    gjResumeFog();
    if (currentStageNumber == 0x5A) {
        if (stagePlayerOneCharacter == 7) {
            DestroyTask(playertp[0]);
            stagePlayerOneCharacter = 3;
            CreateStagePlayers();
        } else if (stagePlayerOneCharacter == 6) {
            DestroyTask(playertp[0]);
            stagePlayerOneCharacter = 2;
            CreateStagePlayers();
        }
    } else if ((currentStageNumber >= 3 && currentStageNumber <= 0x3C) ||
               currentStageNumber == 0x46) {
        if (stagePlayerOneCharacter == 3) {
            DestroyTask(playertp[0]);
            stagePlayerOneCharacter = 7;
            CreateStagePlayers();
        } else if (stagePlayerOneCharacter == 2) {
            DestroyTask(playertp[0]);
            stagePlayerOneCharacter = 6;
            CreateStagePlayers();
        }
    }
    cursor = (u8 *)stageLightRecords;
    for (bytes = 0; bytes < sizeof(stageLightRecords); ++bytes) {
        *cursor++ = 0;
    }
    cursor_2 = (u8 *)light_gc_table;
    for (bytes_2 = 0; bytes_2 < sizeof(light_gc_table); ++bytes_2) {
        *cursor_2++ = 0;
    }
    SoundLoadStagePlayerBanks();
    LoadCurrentStageModule();
    CallActiveSubprogramProlog();
    ResetStageSubprogramState();
    sa2GameState.languageAndSystemBytes[6] = 1;
    RestoreStagePlayers();
    RestartCameraTask();
    LoadMinimalResources();
}

/** Resets per-run input, end-of-stage flags, object state, and ring placement counts. */
void ResetStageRunState(void)
{
    sa2GameState.languageAndSystemBytes[6] = 1;
    sa2GameState.languageAndSystemBytes[7] = 0;
    sa2GameState.controllerAndMenuBytes[4] = 0;
    sa2GameState.controllerAndMenuBytes[5] = 0;
    sa2GameState.hiddenViewportMask = 0;
    sa2GameState.controllerAndMenuBytes[11] = 0;
    if (sa2GameState.TWO_PLAYER)
        EnablePlayerPadRead(3);
    else
        EnablePlayerPadRead(0);
    pausedStageFrameCounter = 0;
    EnemyClearGroupCounts();
    InitStageObjectState();
    CountStageRingPlacements();
    if (treasureManagerState) {
        if ((s8)sa2GameState.missionAndAttackBytes[4] != 3)
            ((u8 *)treasureManagerState)[2] = 1;
        else
            ((u8 *)treasureManagerState)[1] = 1;
    }
}

/** Restores restart state while honoring requests to preserve the active totals and persistent objects. */
void ResetStageSubprogramState(void)
{

    typedef struct TreasureControlPrefix {
        s8 mode;
        s8 reset;
    } TreasureControlPrefix;
    size_assert(TreasureControlPrefix, 2);
    if ((s8)stageCheckpointRestoreMode == 0) {
        RestoreSavedStageTimer();
        RestoreSavedPlayerRings();
        RestoreSavedStageScore();
    }
    StopStageTimer();
    if ((s8)stageCheckpointRestoreMode == 0)
        set_reset();
    else
        ResetSetObjectsKeepPersistentFlag();
    InitLightState();
    EnemyClearGroupCounts();
    InitStageObjectState();
    ClearStageCheckpoint(0);
    ClearStageCheckpoint(1);
    LandResetGravity();
    {
        u8 *pending = &sa2GameState.missionAndAttackBytes[14];
        pending[0] = 0;
        pending[1] = 0;
        pending[2] = 0;
        pending[3] = 0;
        pending[4] = 0;
        pending[5] = 0;
    }
    if ((s8)stageCheckpointRestoreMode == 0 &&
        (currentStageNumber == 0x24 || currentStageNumber < 0x22 || currentStageNumber > 0x26))
        sa2GameState.controllerAndMenuBytes[6] = 0;
    sa2GameState.demoStateBytes[2] = 0;
    sa2GameState.hudControlBytes[4] = 1;
    sa2GameState.controllerAndMenuBytes[13] = 0;
    sa2GameState.missionAndAttackBytes[3] = 0;
    if ((s8)stageCheckpointRestoreMode == 0 && treasureManagerState != NULL)
        ((TreasureControlPrefix *)treasureManagerState)->reset = 1;
}

void RequestStageSubprogramState(s32 mode)
{
    requestedStageSubprogramState = (s16)mode;
}

void SelectNextSubprogramStage(void)
{
    s16 eligibleStages[3];
    s16 *currentRound;
    s32 round;
    s32 stage;
    s8 first_wins;
    s8 second_wins;
    s32 *stagePool;
    s32 nextStage;
    s32 poolCount;
    s32 remainingIndex;

    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        sa2GameState.controllerAndMenuBytes[6] = 0;
        if (sa2GameState.demoMode != 0) {
            stage_subprogram_step = 0xE;
            return;
        }
        if (sa2GameState.TWO_PLAYER == 2 ||
            (first_wins = (s8)sa2GameState.versusRoundWins[0]) >= 2 ||
            (second_wins = (s8)sa2GameState.versusRoundWins[1]) >= 2) {
            stage_subprogram_step = 0xE;
            return;
        }
        stage_subprogram_step = 0xB;

        switch ((s8)sa2GameState.missionAndAttackBytes[0]) {
        case 1:
            poolCount = 2;
            break;
        case 4:
            if (workingSavePayload.progress.flgBoss[6] != 0 &&
                workingSavePayload.progress.flgBoss[7] != 0) {
                poolCount = 2;
            } else {
                nextSubprogramStageNumber = StageNumber();
                return;
            }
            break;
        default:
            poolCount = 3;
            break;
        }

        switch (PlayerStageMode(0)) {
        case 0:
        case 1:
            stagePool = speedRaceStageChoices + ((s8)sa2GameState.missionAndAttackBytes[0] - 1) * 3;
            break;
        case 4:
        case 5:
            stagePool =
                treasureHuntStageChoices + ((s8)sa2GameState.missionAndAttackBytes[0] - 1) * 3;
            break;
        case 6:
        case 7:
        default:
            nextSubprogramStageNumber = StageNumber();
            return;
        }

        round = first_wins + second_wins;
        currentRound = &versusRoundStageHistory[round - 1];
        stage = StageNumber();
        *currentRound = stage;
        nextStage = 0;
        switch (--round) {
        case 0: {
            s16 *eligibleWrite;
            s32 selectedIndex;
            s32 previousStage;
            s32 eligibleCount;
            s32 poolIndex;

            previousStage = versusRoundStageHistory[0];
            eligibleWrite = eligibleStages;
            eligibleCount = 0;
            for (poolIndex = 0; poolIndex < poolCount; ++poolIndex) {
                if (stagePool[poolIndex] != previousStage) {
                    *eligibleWrite++ = (s16)stagePool[poolIndex];
                    ++eligibleCount;
                }
            }
            selectedIndex = (s32)floorf((f32)eligibleCount * (3.0517578e-05f * (f32)rand()));
            if (selectedIndex >= eligibleCount) {
                --selectedIndex;
            }
            if (selectedIndex < 0) {
                nextStage = StageNumber();
            } else {
                nextStage = eligibleStages[selectedIndex];
            }
            break;
        }
        case 1:
            /* This arm examines all three table words, including for modes
             * whose first-round random pool contains only two entries. */
            for (remainingIndex = 0; remainingIndex < 3; ++remainingIndex) {
                if (stagePool[remainingIndex] != versusRoundStageHistory[0] &&
                    stagePool[remainingIndex] != versusRoundStageHistory[1]) {
                    nextStage = stagePool[remainingIndex];
                    break;
                }
            }
            if (nextStage <= 0) {
                nextStage = versusRoundStageHistory[0];
            }
            break;
        default:
            nextStage = stage;
            break;
        }
        nextSubprogramStageNumber = (s16)nextStage;
        return;
    }

    if ((s8)sa2GameState.controllerAndMenuBytes[6] != 0 &&
        (StageNumber() < 0x23 || StageNumber() > 0x26 ||
         (s8)sa2GameState.controllerAndMenuBytes[5] == 1)) {
        stage_subprogram_step = 0xB;
        nextSubprogramStageNumber = 0x5A;
        SE_Call(0x8012, NULL, 0, 0);
        return;
    }
    stage_subprogram_step = 8;
    switch (StageNumber()) {
    case 0x24:
        nextSubprogramStageNumber = 0x23;
        break;
    case 0x23:
        nextSubprogramStageNumber = 0x25;
        break;
    case 0x25:
        nextSubprogramStageNumber = 0x26;
        break;
    case 0x26:
        nextSubprogramStageNumber = 0x22;
        break;
    case 0x22:
        nextSubprogramStageNumber = 0x42;
        break;
    }
}

/** Advances the stage state machine through loading, play, pause, results, and save-card handling. */
s32 ExecStageSubprogram(void)
{
    CardStatus resumeCardStatus;
    CardStatus errorCardStatus;
    CardStatus channelCardStatus;
    CardStatus saveCardStatus;
    CardStatus startupErrorCardStatus;
    CardStatus startupChannelCardStatus;
    s32 fadeFinished;
    s32 frameResult;
    s32 cardOpened;
    s32 exitFadeFinished;
    s32 transitionFadeFinished;
    s32 keepStageStats;
    s8 resumeSaveResult;
    s8 errorSaveResult;
    s8 channelSaveResult;
    s8 storySaveResult;
    s8 startupErrorSaveResult;
    s8 startupChannelSaveResult;
    u16 messageTicks;

    switch (stage_subprogram_step) {
    case 0:
        if ((StageNumber() < 0x3C) && ((s8)sa2GameState.TWO_PLAYER == 0)) {
            ++workingSavePayload.records.stages[StageNumber()]
                  .playCount[(s8)sa2GameState.missionAndAttackBytes[4]];
        } else {
            switch (StageNumber()) {
            case 0x46:
                if (PlayerStageMode(0) != 5) {
                    ++workingSavePayload.records.bigCart[0]
                          .playCount[(s8)sa2GameState.missionAndAttackBytes[4]];
                } else {
                    ++workingSavePayload.records.bigCart[1]
                          .playCount[(s8)sa2GameState.missionAndAttackBytes[4]];
                }
                break;
            default:
                break;
            }
        }
        DisablePadRead();
        if ((s8)sa2GameState.demoMode != 0) {
            stage_subprogram_step = 3;
        } else if (((s8)sa2GameState.TWO_PLAYER != 0) &&
                   ((s32)sa2GameState.missionAndAttackBytes[0] != 1)) {
            stage_subprogram_step = 3;
        } else {
            if ((MENU_TEXT *)stageCaptionTextWindow != NULL) {
                njDisableFog();
                gjSetFog();
                DrawStageMenuCaption();
                njEnableFog();
                gjSetFog();
                messageTicks = stageCaptionTextWindow->fontFlags++;
                if (messageTicks > 0xAU) {
                    stage_subprogram_step = 2;
                }
                goto block_27;
            }
            if (CreateStageNameDisplay() != 0) {
                stage_subprogram_step = 1;
                SetScreenFadeBlack();
                DrawStageFadeOverlay();
                if ((StageNumber() == 0x5A) && (CheckCurrentSaveSnapshot(0) != 0)) {
                    ShowTimedCardStatus();
                    if ((s16)stage_subprogram_step == 0x19) {
                        stage_subprogram_step = 0x1F;
                    }
                    if ((s16)stage_subprogram_step == 0x1A) {
                        stage_subprogram_step = 0x20;
                    }
                    SE_Call(0x8002, 0, 0, 0);
                    stagePauseMenuSelection = 0;
                    SoundPauseGame();
                    StopAllPlayerRumble();
                    sa2GameState.languageAndSystemBytes[7] = 3U;
                } else {
                    goto block_27;
                }
            } else {
                stage_subprogram_step = 2;
            block_27:
                sa2GameState.stopped39 = 0;
            }
        }
        goto block_385;
    case 1:
        if ((StageNumber() == 0x5A) && ((s8)sa2GameState.languageAndSystemBytes[5] != 0)) {
            ShowTimedCardStatus();
            if ((s16)stage_subprogram_step == 0x19) {
                stage_subprogram_step = 0x1F;
            }
            if ((s16)stage_subprogram_step == 0x1A) {
                stage_subprogram_step = 0x20;
            }
            SE_Call(0x8002, 0, 0, 0);
            stagePauseMenuSelection = 0;
            SoundPauseGame();
            StopAllPlayerRumble();
            sa2GameState.languageAndSystemBytes[7] = 3U;
            UpdateMenuPads();
        } else {
            UpdateMenuPads();
            RunTaskLevels0To5();
            DrawStageFadeOverlay();
            DrawTaskFrame();
            if ((s16)requestedStageSubprogramState == 6) {
                requestedStageSubprogramState = 0;
                stage_subprogram_step = 2;
            }
        }
        goto block_385;
    case 2:
        LoadStageSubprogram();
        CreateSubprogramManager();
        SetScreenFadeBlack();
        UpdateMenuPads();
        RunTaskLevels0To5();
        DrawStageFadeOverlay();
        DrawTaskFrame();
        stage_subprogram_step = 7;
        if ((MENU_TEXT *)stageCaptionTextWindow != NULL) {
            FreeMessageTextWindow(stageCaptionTextWindow);
            stageCaptionTextWindow = NULL;
        }
        goto block_385;
    case 3:
        DisablePadRead();
        SetScreenFadeBlack();
        LoadStageSubprogram();
        CreateSubprogramManager();
        stage_subprogram_step = 7;
        goto block_385;
    case 5:
        DisablePadRead();
        SetScreenFadeBlack();
        CreateSubprogramManager();
        stage_subprogram_step = 7;
        goto block_385;
    case 7:
        if (HasPendingStageSequenceEvent() != 0) {
            StartPendingStageSequenceEvent();
            sa2GameState.stopped39 = 1;
        }
        fadeFinished = StepScreenFadeAlphaDown();
        RunStageGameplayFrame();
        if (fadeFinished != 0) {
            stage_subprogram_step = 0x10;
            ResumeStageTimer();
            EnablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 0;
            SetScreenFadeColor(0U);
        }
        goto block_385;
    case 16:
        frameResult = RunStageGameplayFrame();
        stageGameplayFrameCount += 1;
        if ((s16)requestedStageSubprogramState == 8) {
            stage_subprogram_step = 0xE;
            requestedStageSubprogramState = 0;
            ResetScreenFadeState();
            StopStageTimer();
            DisablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 1;
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 1) {
            SelectNextSubprogramStage();
            requestedStageSubprogramState = 0;
            ResetScreenFadeState();
            StopStageTimer();
            DisablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 1;
            if (((s8)sa2GameState.controllerAndMenuBytes[6] == 0) &&
                ((StageNumber() < 0x23) || (StageNumber() > 0x26)) && (StageFlag(0x20) != 0)) {
                AdvanceStageSequence();
            }
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 2) {
            if (GetPlayerLives(0) <= 0) {
                stage_subprogram_step = 0xE;
                nextSubprogramStageNumber = 0;
            } else {
                switch (StageNumber()) {
                case 0x22:
                case 0x23:
                case 0x25:
                case 0x26:
                    if ((s32)sa2GameState.missionAndAttackBytes[4] == 3) {
                        nextSubprogramStageNumber = 0x24;
                        sa2GameState.controllerAndMenuBytes[15] = 0U;
                        sa2GameState.controllerAndMenuBytes[6] = 0U;
                        stage_subprogram_step = 0xB;
                    } else {
                        stage_subprogram_step = 9;
                    }
                    break;
                default:
                    stage_subprogram_step = 9;
                    break;
                }
            }
            requestedStageSubprogramState = 0;
            ResetScreenFadeState();
            StopStageTimer();
            DisablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 1;
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 3) {
            stage_subprogram_step = 0xB;
            requestedStageSubprogramState = 0;
            ResetScreenFadeState();
            StopStageTimer();
            DisablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 1;
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 7) {
            if (StageNumber() == 0x22) {
                nextSubprogramStageNumber = 0x24;
                sa2GameState.controllerAndMenuBytes[15] = 1U;
                stage_subprogram_step = 0xB;
                requestedStageSubprogramState = 0;
                ResetScreenFadeState();
                StopStageTimer();
                DisablePadRead();
                sa2GameState.languageAndSystemBytes[6] = 1;
            } else {
                stage_subprogram_step = 0xF;
                requestedStageSubprogramState = 0;
                ResetScreenFadeState();
                StopStageTimer();
                DisablePadRead();
                sa2GameState.languageAndSystemBytes[6] = 1;
            }
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 4) {
            stage_subprogram_step = 0xC;
            requestedStageSubprogramState = 0;
            ResetScreenFadeState();
            StopStageTimer();
            DisablePadRead();
            sa2GameState.languageAndSystemBytes[6] = 1;
            goto block_385;
        }
        if ((s16)requestedStageSubprogramState == 5) {
            switch (StageNumber()) {
            case 0x22:
            case 0x23:
            case 0x25:
            case 0x26:
                nextSubprogramStageNumber = 0x24;
                sa2GameState.controllerAndMenuBytes[15] = 0U;
                sa2GameState.controllerAndMenuBytes[6] = 0U;
                stage_subprogram_step = 0xB;
                requestedStageSubprogramState = 0;
                ResetScreenFadeState();
                StopStageTimer();
                DisablePadRead();
                sa2GameState.languageAndSystemBytes[6] = 1;
                break;
            default:
                stage_subprogram_step = 0xD;
                requestedStageSubprogramState = 0;
                ResetScreenFadeState();
                StopStageTimer();
                DisablePadRead();
                sa2GameState.languageAndSystemBytes[6] = 1;
                break;
            }
            SoundResetEffects();
            goto block_385;
        }
        if (frameResult != 0) {
            SE_Call(0x8002, 0, 0, 0);
            stagePauseMenuSelection = 0;
            stage_subprogram_step = 0x11;
            SoundPauseGame();
            StopAllPlayerRumble();
            if (frameResult == 1) {
                sa2GameState.languageAndSystemBytes[7] = 1U;
            } else if ((frameResult = 2) != 0) {
                /* Native code tests the assigned value 2 here. */
                sa2GameState.languageAndSystemBytes[7] = 2U;
            }
            if (StageNumber() == 0x5A) {
                stagePauseMenuRowCount = 2;
            } else if ((((s8)sa2GameState.TWO_PLAYER != 0) && ((s16)sa2GameState.lives[0] > 0) &&
                        ((s16)sa2GameState.lives[1] > 0)) ||
                       (((s8)sa2GameState.TWO_PLAYER == 0) && ((s16)sa2GameState.lives[0] > 0))) {
                stagePauseMenuRowCount = 3;
            } else {
                stagePauseMenuRowCount = 2;
            }
            if (controller_raw_buttons[0] & 0xF0) {
                stagePauseDirectionRepeatCounter = 1;
            } else {
                stagePauseDirectionRepeatCounter = 0;
            }
            goto block_385;
        }
        if ((s8)sa2GameState.demoMode == 0) {
            if (((s8)sa2GameState.languageAndSystemBytes[4] != 0) &&
                (((s8)sa2GameState.languageAndSystemBytes[5] != 0) ||
                 ((s8)sa2GameState.controllerAndMenuBytes[9] >= 4))) {
                EnterCardSlotWarning();
                goto block_385;
            }
            if (((s8)sa2GameState.languageAndSystemBytes[5] != 0) ||
                ((s8)sa2GameState.controllerAndMenuBytes[9] >= 4)) {
                ShowTimedCardStatus();
                SE_Call(0x8002, 0, 0, 0);
                stagePauseMenuSelection = 0;
                SoundPauseGame();
                StopAllPlayerRumble();
                if ((s8)sa2GameState.languageAndSystemBytes[7] == 0) {
                    sa2GameState.languageAndSystemBytes[7] = 3U;
                }
                goto block_385;
            }
            if ((s8)sa2GameState.languageAndSystemBytes[4] < 0) {
                if (StageNumber() == 0x5A) {
                    if ((s8)sa2GameState.languageAndSystemBytes[4] == -2) {
                    loop_112:
                        goto loop_112;
                    }
                    EnterCardErrorWarning();
                    goto block_385;
                }
                EnterCardErrorWarning();
                goto block_385;
            }
            goto block_385;
        }
        goto block_385;
    case 17:
        ExecStagePauseMenu();
        if (((s8)sa2GameState.languageAndSystemBytes[5] != 0) ||
            ((s8)sa2GameState.controllerAndMenuBytes[9] >= 4)) {
            ShowTimedCardStatus();
        } else if ((((s8)sa2GameState.languageAndSystemBytes[7] == 1) &&
                    (playerPeripheralPorts[0]->press & 8)) ||
                   (((s8)sa2GameState.languageAndSystemBytes[7] == 2) &&
                    (playerPeripheralPorts[1]->press & 8) && ((s8)sa2GameState.TWO_PLAYER != 0))) {
            SE_Call(0x8002, 0, 0, 0);
            stage_subprogram_step = 0x10;
            sa2GameState.languageAndSystemBytes[7] = 0U;
            SoundResumeGame();
        } else if ((((s8)sa2GameState.languageAndSystemBytes[7] == 1) &&
                    (playerPeripheralPorts[0]->press & menuConfirmButtonMask)) ||
                   (((s8)sa2GameState.languageAndSystemBytes[7] == 2) &&
                    (playerPeripheralPorts[1]->press & menuConfirmButtonMask) &&
                    ((s8)sa2GameState.TWO_PLAYER != 0))) {
            SE_Call(0x8002, 0, 0, 0);
            if ((s8)stagePauseMenuSelection == 0) {
                stage_subprogram_step = 0x10;
                sa2GameState.languageAndSystemBytes[7] = 0U;
            } else if ((s8)stagePauseMenuSelection == 1) {
                switch (StageNumber()) {
                case 0x22:
                case 0x23:
                case 0x25:
                case 0x26:
                    nextSubprogramStageNumber = 0x24;
                    sa2GameState.controllerAndMenuBytes[15] = 0U;
                    sa2GameState.controllerAndMenuBytes[6] = 0U;
                    stage_subprogram_step = 0xB;
                    requestedStageSubprogramState = 0;
                    ResetScreenFadeState();
                    StopStageTimer();
                    DisablePadRead();
                    sa2GameState.languageAndSystemBytes[6] = 1;
                    break;
                default:
                    stage_subprogram_step = 0xD;
                    requestedStageSubprogramState = 0;
                    ResetScreenFadeState();
                    StopStageTimer();
                    DisablePadRead();
                    sa2GameState.languageAndSystemBytes[6] = 1;
                    break;
                }
            } else if (StageNumber() == 0x5A) {
                if ((FLOW_QUERY_MODE != NULL) && (FLOW_QUERY_MODE() != CHAO_STG_RACE)) {
                    stage_subprogram_step = 0x1D;
                } else {
                    if (FLOW_SELECT_MODE != NULL) {
                        FLOW_SELECT_MODE(CHAO_STG_ENTRANCE);
                    }
                    stage_subprogram_step = 0xC;
                    requestedStageSubprogramState = 0;
                    ResetScreenFadeState();
                    StopStageTimer();
                    DisablePadRead();
                    sa2GameState.languageAndSystemBytes[6] = 1;
                }
            } else {
                RunObjectCollisions();
                RefreshLandCollisionCache();
                SoundStageChangeHook();
                DestroyTaskLevels2To5();
                RunObjectCollisions();
                RefreshLandCollisionCache();
                StopAllPlayerRumble();
                SoundResetEffects();
                Serif_Stop();
                BGM_Stop();
                if ((s16)multiplayerStageCountdown > 0) {
                    njReleaseTextureList(&multiplayerGameTextureList);
                    multiplayerStageCountdown = 0;
                }
                SetScreenFadeColor(0xFF000000U);
                nextSubprogramStageNumber = 0;
                stage_subprogram_step = 0x15;
            }
            if ((s8)stagePauseMenuSelection != 0) {
                SoundStageChangeHook();
                ResumeStagePauseMusic();
                BGM_Stop();
                Serif_Stop();
            } else {
                SoundResumeGame();
            }
        }
        goto block_385;
    case 18:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        if ((u32)(currentSaveCardRequest.channel + 2) <= 1U) {
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            sa2GameState.languageAndSystemBytes[5] = 0U;
            ShowCardWarningAndResumeStage();
        } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                &resumeCardStatus) == 0) {
            if (resumeCardStatus.probe == 0) {
                if (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0) {
                    resumeSaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)resumeSaveResult;
                    if (resumeSaveResult == 0) {
                        sa2GameState.controllerAndMenuBytes[9] = 0U;
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        ShowCardWarningAndResumeStage();
                    } else {
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        if ((s32)sa2GameState.controllerAndMenuBytes[9] != 9) {
                            sa2GameState.controllerAndMenuBytes[9] = 7U;
                            ShowTimedCardStatus();
                        } else {
                            *(s8 *)(void *)&sa2GameState.languageAndSystemBytes[4] = -2;
                            EnterCardErrorWarning();
                        }
                    }
                } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                        &resumeCardStatus) == 0) {
                    switch (resumeCardStatus.result) {
                    case CARD_RESULT_FATAL_ERROR:
                    case CARD_RESULT_IOERROR:
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        sa2GameState.controllerAndMenuBytes[9] = 7U;
                        ShowTimedCardStatus();

                        break;
                    default:
                        break;
                    }
                }
            } else {
                sa2GameState.languageAndSystemBytes[5] = 1U;
                sa2GameState.controllerAndMenuBytes[9] = 5U;
                ShowTimedCardStatus();
            }
        }
        goto block_385;
    case 25:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
            sa2GameState.languageAndSystemBytes[5] = 0U;
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            ShowCardWarningAndResumeStage();
            SetSaveCardChannel(-2);
        } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel, &errorCardStatus) ==
                   0) {
            if (errorCardStatus.probe == 0) {
                if (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0) {
                    errorSaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)errorSaveResult;
                    if (errorSaveResult == 0) {
                        sa2GameState.controllerAndMenuBytes[9] = 0U;
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        ShowCardWarningAndResumeStage();
                    } else {
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        if ((s32)sa2GameState.controllerAndMenuBytes[9] != 9) {
                            sa2GameState.controllerAndMenuBytes[9] = 7U;
                            ShowTimedCardStatus();
                        } else {
                            *(s8 *)(void *)&sa2GameState.languageAndSystemBytes[4] = -2;
                            EnterCardErrorWarning();
                        }
                    }
                } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                        &errorCardStatus) == 0) {
                    switch (errorCardStatus.result) {
                    case CARD_RESULT_FATAL_ERROR:
                    case CARD_RESULT_IOERROR:
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        sa2GameState.controllerAndMenuBytes[9] = 7U;
                        ShowTimedCardStatus();

                        break;
                    default:
                        break;
                    }
                }
            } else {
                sa2GameState.languageAndSystemBytes[5] = 1U;
                sa2GameState.controllerAndMenuBytes[9] = 5U;
                ShowTimedCardStatus();
            }
        } else {
            sa2GameState.languageAndSystemBytes[5] = 1U;
            sa2GameState.controllerAndMenuBytes[9] = 5U;
            ShowTimedCardStatus();
        }
        goto block_385;
    case 26:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
            ShowCardWarningAndResumeStage();
            sa2GameState.languageAndSystemBytes[5] = 0U;
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            SetSaveCardChannel(-2);
        } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                &channelCardStatus) == 0) {
            if (channelCardStatus.probe == 0) {
                if (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0) {
                    channelSaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)channelSaveResult;
                    if (channelSaveResult == 0) {
                        ShowCardWarningAndResumeStage();
                        sa2GameState.controllerAndMenuBytes[9] = 0U;
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                    } else {
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        if ((s32)sa2GameState.controllerAndMenuBytes[9] != 9) {
                            sa2GameState.controllerAndMenuBytes[9] = 7U;
                            ShowTimedCardStatus();
                        } else {
                            *(s8 *)(void *)&sa2GameState.languageAndSystemBytes[4] = -2;
                            EnterCardErrorWarning();
                        }
                    }
                } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                        &channelCardStatus) == 0) {
                    switch (channelCardStatus.result) {
                    case CARD_RESULT_FATAL_ERROR:
                    case CARD_RESULT_IOERROR:
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        sa2GameState.controllerAndMenuBytes[9] = 7U;
                        ShowTimedCardStatus();

                        break;
                    default:
                        break;
                    }
                }
            } else {
                sa2GameState.languageAndSystemBytes[5] = 1U;
                sa2GameState.controllerAndMenuBytes[9] = 5U;
                ShowTimedCardStatus();
            }
        } else {
            sa2GameState.languageAndSystemBytes[5] = 1U;
            sa2GameState.controllerAndMenuBytes[9] = 5U;
            ShowTimedCardStatus();
        }
        goto block_385;
    case 24:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        cardOpened = 0;
        if ((u32)(currentSaveCardRequest.channel + 2) <= 1U) {
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            sa2GameState.languageAndSystemBytes[5] = 0U;
            ShowCardWarningAndResumeStage();
        } else if ((GetMemoryCardOperationStatus(currentSaveCardRequest.channel, &saveCardStatus) ==
                    0) &&
                   (saveCardStatus.probe == 0) &&
                   (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0)) {
            cardOpened = 1;
        }
        if (((s8)sa2GameState.languageAndSystemBytes[5] == 0) && (cardOpened == 1)) {
            if ((s8)sa2GameState.controllerAndMenuBytes[9] >= 4) {
                sa2GameState.controllerAndMenuBytes[9] = 0U;
                switch (StageNumber()) {
                case 0x5A:
                    if (FLOW_SAVE_GARDEN != NULL) {
                        /* Original passes the address of this provider in r3.
                             * Preserve the symbolic target32 address word. This
                             * conversion supplies no host64 logical-address map. */
                        (void)FLOW_SAVE_GARDEN((s32)(uintptr_t)&chaos_drive_provider);
                    }
                    break;
                default:
                    storySaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)storySaveResult;
                    if (storySaveResult == 0) {
                        SaveStoryProgressToCard();
                    }
                    break;
                }
                stage_subprogram_step = 0x17;
            } else {
                ShowCardWarningAndResumeStage();
            }
        } else if (playerPeripheralPorts[0]->press &
                   (menuConfirmButtonMask | menuCancelButtonMask)) {
            ShowCardWarningAndResumeStage();
            sa2GameState.languageAndSystemBytes[5] = 0U;
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            SetSaveCardChannel(-2);
        }
        goto block_385;
    case 23:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        if (((s8)sa2GameState.languageAndSystemBytes[5] != 0) ||
            ((s8)sa2GameState.controllerAndMenuBytes[9] >= 4)) {
            EnterCardSlotWarning();
        } else if ((s8)sa2GameState.languageAndSystemBytes[4] < 0) {
            EnterCardErrorWarning();
        } else if ((s8)sa2GameState.languageAndSystemBytes[4] == 0) {
            ShowCardWarningAndResumeStage();
        }
        goto block_385;
    case 22:
        DrawStoppedStageFrame();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        if ((s16)stageCardWarningCountdown > 0) {
            stageCardWarningCountdown -= 1;
        }
        if ((s16)stageCardWarningCountdown <= 0) {
            if ((s8)sa2GameState.languageAndSystemBytes[5] != 0) {
                sa2GameState.languageAndSystemBytes[5] = 0U;
            } else {
                sa2GameState.languageAndSystemBytes[4] = 0U;
            }
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            ShowCardWarningAndResumeStage();
        }
        goto block_385;
    case 31:
        UpdatePadRead();
        elapsedRetraceCount = 0;
        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        GXFlush();
        if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
            sa2GameState.languageAndSystemBytes[5] = 0U;
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            ShowCardWarningAndResumeStage();
            stage_subprogram_step = 1;
            SetSaveCardChannel(-2);
        } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                &startupErrorCardStatus) == 0) {
            if (startupErrorCardStatus.probe == 0) {
                if (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0) {
                    startupErrorSaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)startupErrorSaveResult;
                    if (startupErrorSaveResult == 0) {
                        sa2GameState.controllerAndMenuBytes[9] = 0U;
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        ShowCardWarningAndResumeStage();
                        stage_subprogram_step = 1;
                    } else {
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        if ((s32)sa2GameState.controllerAndMenuBytes[9] != 9) {
                            sa2GameState.controllerAndMenuBytes[9] = 7U;
                            ShowTimedCardStatus();
                            if ((s16)stage_subprogram_step == 0x19) {
                                stage_subprogram_step = 0x1F;
                            }
                            if ((s16)stage_subprogram_step == 0x1A) {
                                stage_subprogram_step = 0x20;
                            }
                        } else {
                            *(s8 *)(void *)&sa2GameState.languageAndSystemBytes[4] = -2;
                            EnterCardErrorWarning();
                            stage_subprogram_step = 0x1E;
                        }
                    }
                } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                        &startupErrorCardStatus) == 0) {
                    switch (startupErrorCardStatus.result) {
                    case CARD_RESULT_FATAL_ERROR:
                    case CARD_RESULT_IOERROR:
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        sa2GameState.controllerAndMenuBytes[9] = 7U;
                        ShowTimedCardStatus();
                        if ((s16)stage_subprogram_step == 0x19) {
                            stage_subprogram_step = 0x1F;
                        }
                        if ((s16)stage_subprogram_step == 0x1A) {
                            stage_subprogram_step = 0x20;
                        }

                        break;
                    default:
                        break;
                    }
                }
            } else {
                sa2GameState.languageAndSystemBytes[5] = 1U;
                sa2GameState.controllerAndMenuBytes[9] = 5U;
                ShowTimedCardStatus();
                if ((s16)stage_subprogram_step == 0x19) {
                    stage_subprogram_step = 0x1F;
                }
                if ((s16)stage_subprogram_step == 0x1A) {
                    stage_subprogram_step = 0x20;
                }
            }
        } else {
            sa2GameState.languageAndSystemBytes[5] = 1U;
            sa2GameState.controllerAndMenuBytes[9] = 5U;
            ShowTimedCardStatus();
            if ((s16)stage_subprogram_step == 0x19) {
                stage_subprogram_step = 0x1F;
            }
            if ((s16)stage_subprogram_step == 0x1A) {
                stage_subprogram_step = 0x20;
            }
        }
        goto block_385;
    case 32:
        UpdatePadRead();
        elapsedRetraceCount = 0;
        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        GXFlush();
        if (playerPeripheralPorts[0]->press & (menuConfirmButtonMask | menuCancelButtonMask)) {
            ShowCardWarningAndResumeStage();
            stage_subprogram_step = 1;
            sa2GameState.languageAndSystemBytes[5] = 0U;
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            SetSaveCardChannel(-2);
        } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                &startupChannelCardStatus) == 0) {
            if (startupChannelCardStatus.probe == 0) {
                if (OpenMemoryCardChannel(currentSaveCardRequest.channel) == 0) {
                    startupChannelSaveResult = CheckCurrentSaveSnapshot(0);
                    sa2GameState.controllerAndMenuBytes[9] = (u8)startupChannelSaveResult;
                    if (startupChannelSaveResult == 0) {
                        ShowCardWarningAndResumeStage();
                        stage_subprogram_step = 1;
                        sa2GameState.controllerAndMenuBytes[9] = 0U;
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                    } else {
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        if ((s32)sa2GameState.controllerAndMenuBytes[9] != 9) {
                            sa2GameState.controllerAndMenuBytes[9] = 7U;
                            ShowTimedCardStatus();
                            if ((s16)stage_subprogram_step == 0x19) {
                                stage_subprogram_step = 0x1F;
                            }
                            if ((s16)stage_subprogram_step == 0x1A) {
                                stage_subprogram_step = 0x20;
                            }
                        } else {
                            *(s8 *)(void *)&sa2GameState.languageAndSystemBytes[4] = -2;
                            EnterCardErrorWarning();
                            stage_subprogram_step = 0x1E;
                        }
                    }
                } else if (GetMemoryCardOperationStatus(currentSaveCardRequest.channel,
                                                        &startupChannelCardStatus) == 0) {
                    switch (startupChannelCardStatus.result) {
                    case CARD_RESULT_FATAL_ERROR:
                    case CARD_RESULT_IOERROR:
                        sa2GameState.languageAndSystemBytes[5] = 0U;
                        sa2GameState.controllerAndMenuBytes[9] = 7U;
                        ShowTimedCardStatus();
                        if ((s16)stage_subprogram_step == 0x19) {
                            stage_subprogram_step = 0x1F;
                        }
                        if ((s16)stage_subprogram_step == 0x1A) {
                            stage_subprogram_step = 0x20;
                        }

                        break;
                    default:
                        break;
                    }
                }
            } else {
                sa2GameState.languageAndSystemBytes[5] = 1U;
                sa2GameState.controllerAndMenuBytes[9] = 5U;
                ShowTimedCardStatus();
                if ((s16)stage_subprogram_step == 0x19) {
                    stage_subprogram_step = 0x1F;
                }
                if ((s16)stage_subprogram_step == 0x1A) {
                    stage_subprogram_step = 0x20;
                }
            }
        } else {
            sa2GameState.languageAndSystemBytes[5] = 1U;
            sa2GameState.controllerAndMenuBytes[9] = 5U;
            ShowTimedCardStatus();
            if ((s16)stage_subprogram_step == 0x19) {
                stage_subprogram_step = 0x1F;
            }
            if ((s16)stage_subprogram_step == 0x1A) {
                stage_subprogram_step = 0x20;
            }
        }
        goto block_385;
    case 30:
        UpdatePadRead();
        elapsedRetraceCount = 0;
        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        DrawMenuTextWindow((MENU_TEXT *)stageCardWarningTextWindow);
        GXFlush();
        if ((s16)stageCardWarningCountdown > 0) {
            stageCardWarningCountdown -= 1;
        }
        if ((s16)stageCardWarningCountdown <= 0) {
            if ((s8)sa2GameState.languageAndSystemBytes[5] != 0) {
                sa2GameState.languageAndSystemBytes[5] = 0U;
            } else {
                sa2GameState.languageAndSystemBytes[4] = 0U;
            }
            sa2GameState.controllerAndMenuBytes[9] = 0U;
            ShowCardWarningAndResumeStage();
            stage_subprogram_step = 1;
        }
        goto block_385;
    case 8:
        if (((s8)sa2GameState.controllerAndMenuBytes[6] != 0) &&
            (((s32)sa2GameState.controllerAndMenuBytes[5] == 1) || (StageNumber() < 0x23) ||
             (StageNumber() > 0x26))) {
            exitFadeFinished = StepStageFadeColor(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        } else {
            exitFadeFinished = StepStageFadeCoverageToOpaque();
        }
        if (exitFadeFinished != 0) {
            RunObjectCollisions();
            RefreshLandCollisionCache();
            SoundStageChangeHook();
            DestroyTaskLevels2To5();
            RunObjectCollisions();
            RefreshLandCollisionCache();
            StopAllPlayerRumble();
            SoundResetEffects();
            Serif_Stop();
            BGM_Stop();
            if ((s16)multiplayerStageCountdown > 0) {
                njReleaseTextureList(&multiplayerGameTextureList);
                multiplayerStageCountdown = 0;
            }
            requestedStageSubprogramState = 0;
            stage_subprogram_step = 0x13;
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 9:
        if (StepStageFadeCoverageToOpaque() != 0) {
            stage_subprogram_step = 5;
            stage_subprogram = StageSubprogram() + 1;
            ReleaseStageTasksAndAudio();
            requestedStageSubprogramState = 0;
            RestoreStagePlayers();
            RestartCameraTask();
            SetScreenFadeBlack();
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 13:
        if (StepStageFadeCoverageToOpaque() != 0) {
            stage_subprogram_step = 7;
            stage_subprogram += 1;
            if ((task *)*playertp != NULL) {
                (*playerpwp)->item |= 0x4000;
            }
            ReleaseStageTasksAndAudio();
            requestedStageSubprogramState = 0;
            RestoreStagePlayers();
            RestartCameraTask();
            LandResetGravity();
            ResetStageSubprogramState();
            sa2GameState.languageAndSystemBytes[6] = 1;
            RestoreStagePlayers();
            RestartCameraTask();
            LoadMinimalResources();
            CreateSubprogramManager();
            SetScreenFadeBlack();
        } else {
            UpdatePadRead();
            if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
                DrawTaskFrameViews(activeCameraViewCount);
                ResetRenderViewport();
            } else {
                DrawTaskFrame();
                njPopMatrixEx();
            }
            DrawStageHud();
        }
        goto block_385;
    case 10:
        if (StepStageFadeCoverageToOpaque() != 0) {
            RunObjectCollisions();
            RefreshLandCollisionCache();
            SoundStageChangeHook();
            DestroyTaskLevels2To5();
            RunObjectCollisions();
            RefreshLandCollisionCache();
            StopAllPlayerRumble();
            SoundResetEffects();
            Serif_Stop();
            BGM_Stop();
            if ((s16)multiplayerStageCountdown > 0) {
                njReleaseTextureList(&multiplayerGameTextureList);
                multiplayerStageCountdown = 0;
            }
            requestedStageSubprogramState = 0;
            stage_subprogram_step = 0x14;
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 12:
        if (StepStageFadeCoverageToOpaque() != 0) {
            stage_subprogram_step = 5;
            ReleaseStageTasksAndAudio();
            requestedStageSubprogramState = 0;
            RestoreStagePlayers();
            RestartCameraTask();
        } else {
            UpdatePadRead();
            if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
                DrawTaskFrameViews(activeCameraViewCount);
                ResetRenderViewport();
            } else {
                DrawTaskFrame();
                njPopMatrixEx();
            }
            DrawStageHud();
        }
        goto block_385;
    case 11:
        if (((s8)sa2GameState.controllerAndMenuBytes[6] != 0) &&
            ((StageNumber() < 0x23) || (StageNumber() > 0x26))) {
            transitionFadeFinished = StepStageFadeColor(0xFFU, 0xFFU, 0xFFU, 0xFFU);
        } else {
            transitionFadeFinished = StepStageFadeCoverageToOpaque();
        }
        if (transitionFadeFinished != 0) {
            if ((s16)nextSubprogramStageNumber == StageNumber()) {
                ReleaseStageTasksAndAudio();
                requestedStageSubprogramState = 0;
                RestoreStagePlayers();
                RestartCameraTask();
                stage_subprogram_step = 7;
                LandResetGravity();
                ResetStageSubprogramState();
                sa2GameState.languageAndSystemBytes[6] = 1;
                RestoreStagePlayers();
                RestartCameraTask();
                LoadMinimalResources();
                CreateSubprogramManager();
                SetScreenFadeBlack();
                BGM_ApplyRequestedTrack();
            } else {
                ReleaseStageTasksAndAudio();
                requestedStageSubprogramState = 0;
                stage_subprogram_step = 0x13;
            }
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 15:
        if (StepStageFadeColor(0xFFU, 0xFFU, 0xFFU, 0xFFU) != 0) {
            stageCheckpointRestoreMode = 1;
            ReleaseStageTasksAndAudio();
            requestedStageSubprogramState = 0;
            RestoreStagePlayers();
            RestartCameraTask();
            stage_subprogram_step = 7;
            LandResetGravity();
            ResetStageSubprogramState();
            sa2GameState.languageAndSystemBytes[6] = 1;
            RestoreStagePlayers();
            RestartCameraTask();
            LoadMinimalResources();
            CreateSubprogramManager();
            BGM_ApplyRequestedTrack();
            stageCheckpointRestoreMode = 0;
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 14:
        if (StepStageFadeCoverageToOpaque() != 0) {
            RunObjectCollisions();
            RefreshLandCollisionCache();
            SoundStageChangeHook();
            DestroyTaskLevels2To5();
            RunObjectCollisions();
            RefreshLandCollisionCache();
            StopAllPlayerRumble();
            SoundResetEffects();
            Serif_Stop();
            BGM_Stop();
            if ((s16)multiplayerStageCountdown > 0) {
                njReleaseTextureList(&multiplayerGameTextureList);
                multiplayerStageCountdown = 0;
            }
            requestedStageSubprogramState = 0;
            stage_subprogram_step = 0x15;
        } else {
            RunStageGameplayFrame();
        }
        goto block_385;
    case 19:
        keepStageStats = (s8)sa2GameState.controllerAndMenuBytes[15];
        ReleaseStageSubprogram();
        SetStageNumber(nextSubprogramStageNumber);
        if ((s32)sa2GameState.controllerAndMenuBytes[5] != 1) {
            switch (StageNumber()) {
            case 0x24:
                if (keepStageStats == 1) {
                    SaveStageTimer();
                    SavePlayerOneRings();
                    SaveStageScore();
                    SaveMissionRingTarget();
                } else {
                    ClearSavedStageTimer();
                    ClearSavedRings();
                    ClearSavedStageScore();
                    ClearSavedMissionRingTarget();
                    ResetStageInteractionFlags();
                    ResetMinimalCounter();
                }
                sa2GameState.controllerAndMenuBytes[15] = 1U;
                stage_subprogram_step = 3;
                return 1;
            case 0x22:
            case 0x23:
            case 0x25:
            case 0x26:
                sa2GameState.controllerAndMenuBytes[15] = 1U;
                SaveStageTimer();
                SavePlayerOneRings();
                SaveStageScore();
                SaveMissionRingTarget();
                stage_subprogram_step = 3;
                return 1;
            default:
                break;
            }
        }
        stage_subprogram_step = 0;
        return 1;
    case 20:
        ReleaseStageSubprogram();
        stage_subprogram_step = 0;
        return -1;
    case 21:
        ReleaseStageSubprogram();
        stage_subprogram_step = 0;
        return -1;
    case 29:
        RunPendingCardWriteTask();
        if (FLOW_RUN_SAVE_WAIT_TASKS != NULL) {
            FLOW_RUN_SAVE_WAIT_TASKS();
        }
        DrawStoppedStageFrame();
        if ((s16)requestedStageSubprogramState == 1) {
            SelectNextSubprogramStage();
            RunObjectCollisions();
            RefreshLandCollisionCache();
            SoundStageChangeHook();
            DestroyTaskLevels2To5();
            RunObjectCollisions();
            RefreshLandCollisionCache();
            StopAllPlayerRumble();
            SoundResetEffects();
            Serif_Stop();
            BGM_Stop();
            if ((s16)multiplayerStageCountdown > 0) {
                njReleaseTextureList(&multiplayerGameTextureList);
                multiplayerStageCountdown = 0;
            }
            SetScreenFadeColor(0xFF000000U);
            stage_subprogram_step = 0x15;
            if (((s8)sa2GameState.controllerAndMenuBytes[6] == 0) &&
                ((StageNumber() < 0x23) || (StageNumber() > 0x26)) && (StageFlag(0x20) != 0)) {
                AdvanceStageSequence();
            }
        }
        goto block_385;
    case 33:
        if ((s8)stageTransitionCountdown-- <= 0) {
            stage_subprogram_step = 0;
            ClearResetRequestsAndArmCallback();
            return -2;
        }
        return 0;
    case 4:
    case 6:
    case 27:
    case 28:
    default:
        stage_subprogram_step = 0x13;
    block_385:
        if (IsGameResetRequested(0) != 0) {
            switch (stage_subprogram_step) {
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 29:
                RunObjectCollisions();
                RefreshLandCollisionCache();
                SoundStageChangeHook();
                DestroyTaskLevels2To5();
                RunObjectCollisions();
                RefreshLandCollisionCache();
                StopAllPlayerRumble();
                SoundResetEffects();
                Serif_Stop();
                BGM_Stop();
                if ((s16)multiplayerStageCountdown > 0) {
                    njReleaseTextureList(&multiplayerGameTextureList);
                    multiplayerStageCountdown = 0;
                }
                /* fall through */
            case 19:
            case 20:
            case 21:
                ReleaseStageSubprogram();
                break;
            case 0:
            case 1:
            case 2:
            case 28:
            case 30:
            case 31:
            case 32:
            case 33:
            default:
                break;
            }
            requestedStageSubprogramState = 0;
            stage_subprogram_step = 0x21;
            nextSubprogramStageNumber = 0;
            sa2GameState.controllerAndMenuBytes[15] = 0U;
            sa2GameState.controllerAndMenuBytes[6] = 0U;
            sa2GameState.hiddenViewportMask = 0;
            if ((MENU_TEXT *)stageCaptionTextWindow != NULL) {
                FreeMessageTextWindow(stageCaptionTextWindow);
                stageCaptionTextWindow = NULL;
            }
            stageTransitionCountdown = 0xA;
            BGM_Stop();
            Serif_Stop();
            return 0;
        }
        return 0;
    }
}

void ShowCardWarningAndResumeStage(void)
{
    if (stageCardWarningTextWindow != NULL) {
        FreeMessageTextWindow(stageCardWarningTextWindow);
        stageCardWarningTextWindow = NULL;
    }
    stageCardWarningTextWindow =
        CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 3),
                                (s8)sa2GameState.languageAndSystemBytes[1]);
    if (stageCardWarningTextWindow != NULL) {
        stageCardWarningTextWindow->x = 0x140 - ((s32)stageCardWarningTextWindow->textWidth >> 1);
        stageCardWarningTextWindow->y = 0xF0 - ((s32)stageCardWarningTextWindow->textHeight >> 1);
        stageCardWarningTextWindow->backgroundY = stageCardWarningTextWindow->y;
        stageCardWarningTextWindow->color = 0xFFE0E0E0;
        stageCardWarningTextWindow->shadowColor = 0xFF503010;
        stageCardWarningTextWindow->backgroundColor = 0xC0B46C28;
    }
    SE_Call(0x8002, 0, 0, 0);
    if (((s8)sa2GameState.languageAndSystemBytes[7] == 1) ||
        ((s8)sa2GameState.languageAndSystemBytes[7] == 2)) {
        stage_subprogram_step = 0x11;
        return;
    }
    stage_subprogram_step = 0x10;
    sa2GameState.languageAndSystemBytes[7] = 0;
    if ((s8)stagePauseMenuSelection != 0) {
        SoundStageChangeHook();
        return;
    }
    SoundResumeGame();
}

void ShowTimedCardStatus(void)
{
    char text[512];

    stageCardWarningCountdown = 0x12C;
    if (stageCardWarningTextWindow != NULL) {
        FreeMessageTextWindow(stageCardWarningTextWindow);
        stageCardWarningTextWindow = NULL;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[9] == 7) {
        stage_subprogram_step = 0x19;
        stageCardWarningTextWindow =
            CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 4),
                                    (s8)sa2GameState.languageAndSystemBytes[1]);
    } else {
        const char *format;

        stage_subprogram_step = 0x1A;
        format = SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 3);
        sprintf(text, format,
                timedCardStatusSlotNames.name[(u32)currentSaveCardRequest.channel & 1]);
        stageCardWarningTextWindow =
            CreateMessageTextWindow(text, (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    if (stageCardWarningTextWindow != NULL) {
        stageCardWarningTextWindow->x =
            (s16)(0x140 - ((s32)stageCardWarningTextWindow->textWidth >> 1));
        stageCardWarningTextWindow->y =
            (u16)(0xF0 - ((s32)stageCardWarningTextWindow->textHeight >> 1));
        stageCardWarningTextWindow->backgroundY = (u16)stageCardWarningTextWindow->y;
        stageCardWarningTextWindow->color = 0xFFE0E0E0;
        stageCardWarningTextWindow->shadowColor = 0xFF503010;
        stageCardWarningTextWindow->backgroundColor = 0xC0B46C28;
    }
}

void EnterCardSlotWarning(void)
{
    char text[512];

    SE_Call(0x8002, 0, 0, 0);
    stagePauseMenuSelection = 0;
    stage_subprogram_step = 0x18;
    SoundPauseGame();
    StopAllPlayerRumble();
    if ((s8)sa2GameState.languageAndSystemBytes[7] == 0) {
        sa2GameState.languageAndSystemBytes[7] = 3U;
    }
    stageCardWarningCountdown = 0x12C;
    if (stageCardWarningTextWindow != NULL) {
        FreeMessageTextWindow(stageCardWarningTextWindow);
        stageCardWarningTextWindow = NULL;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[9] == 7) {
        stageCardWarningTextWindow =
            CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 4),
                                    (s8)sa2GameState.languageAndSystemBytes[1]);
    } else {
        const char *format = SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 3);
        sprintf(text, format, cardWarningSlotNames.name[(u32)currentSaveCardRequest.channel & 1]);
        stageCardWarningTextWindow =
            CreateMessageTextWindow(text, (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    if (stageCardWarningTextWindow != NULL) {
        stageCardWarningTextWindow->x =
            (s16)(0x140 - ((s32)stageCardWarningTextWindow->textWidth >> 1));
        stageCardWarningTextWindow->y =
            (u16)(0xF0 - ((s32)stageCardWarningTextWindow->textHeight >> 1));
        stageCardWarningTextWindow->backgroundY = (u16)stageCardWarningTextWindow->y;
        stageCardWarningTextWindow->color = 0xFFE0E0E0;
        stageCardWarningTextWindow->shadowColor = 0xFF503010;
        stageCardWarningTextWindow->backgroundColor = 0xC0B46C28;
    }
}

void EnterCardErrorWarning(void)
{
    stage_subprogram_step = 0x16;
    stagePauseMenuSelection = 0;
    if ((s8)sa2GameState.languageAndSystemBytes[7] == 0) {
        SE_Call(0x8002, 0, 0, 0);
        SoundPauseGame();
        StopAllPlayerRumble();
        sa2GameState.languageAndSystemBytes[7] = 3;
    }
    stageCardWarningCountdown = 0x12C;
    if (stageCardWarningTextWindow != NULL) {
        FreeMessageTextWindow(stageCardWarningTextWindow);
        stageCardWarningTextWindow = NULL;
    }
    if ((s8)sa2GameState.languageAndSystemBytes[4] == -1) {
        stageCardWarningTextWindow =
            CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 6),
                                    (s8)sa2GameState.languageAndSystemBytes[1]);
    } else if ((s8)sa2GameState.languageAndSystemBytes[4] == -2) {
        stageCardWarningTextWindow =
            CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 7),
                                    (s8)sa2GameState.languageAndSystemBytes[1]);
    } else {
        stageCardWarningTextWindow =
            CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 4),
                                    (s8)sa2GameState.languageAndSystemBytes[1]);
    }
    if (stageCardWarningTextWindow != NULL) {
        stageCardWarningTextWindow->x = 0x140 - ((s32)stageCardWarningTextWindow->textWidth >> 1);
        stageCardWarningTextWindow->y = 0xF0 - ((s32)stageCardWarningTextWindow->textHeight >> 1);
        stageCardWarningTextWindow->backgroundY = stageCardWarningTextWindow->y;
        stageCardWarningTextWindow->color = 0xFFE0E0E0;
        stageCardWarningTextWindow->shadowColor = 0xFF503010;
        stageCardWarningTextWindow->backgroundColor = 0xC0B46C28;
    }
}

/** Releases common resources that span a stage session, including display, player, audio, and card work. */
s32 ReleaseStageCommonResources(void)
{
    DestroyAllTaskLevels();
    ReleaseCommonPlayerMotionAndHistory();
    ADX_Close();
    item_stock_stop();
    DestroyCameraTask();
    FreeLandManagerBuffers();
    ExitShadow();
    njReleaseTextureList(&pressStartTextureList);
    FreeMessageTextWindow(stageCardWarningTextWindow);
    stageCardWarningTextWindow = NULL;
    if ((MENU_TEXT *)stagePauseOptionTwoText != NULL) {
        FreeMessageTextWindow(stagePauseOptionTwoText);
        stagePauseOptionTwoText = NULL;
    }
    if ((MENU_TEXT *)stagePauseOptionThreeText != NULL) {
        FreeMessageTextWindow(stagePauseOptionThreeText);
        stagePauseOptionThreeText = NULL;
    }
    if ((MENU_TEXT *)stagePauseOptionFourText != NULL) {
        FreeMessageTextWindow(stagePauseOptionFourText);
        stagePauseOptionFourText = NULL;
    }
    ReleaseMemoryCardSystem();
    sa2GameState.controllerAndMenuBytes[5] = 0;
    sa2GameState.controllerAndMenuBytes[4] = 0;
    sa2GameState.hiddenViewportMask = 0;
    return 1;
}

/** Prepares the session's shared resources and selects the starting state for a fresh run or a resume. */
s32 PrepareStageSession(void)
{
    u32 *clear_words;
    u32 remaining;

    requestedStageSubprogramState = 0;
    stage_subprogram_step = 3;
    stageCheckpointRestoreMode = 0;
    if ((s8)sa2GameState.controllerAndMenuBytes[15] == 0) {
        stage_subprogram_step = 0;
        ClearSavedStageTimer();
        ClearSavedRings();
        ClearSavedStageScore();
        ClearSavedMissionRingTarget();
        ResetStageInteractionFlags();
        ResetMinimalCounter();
    }
    versusRoundStageHistory[0] = -1;
    versusRoundStageHistory[1] = -1;
    versusRoundStageHistory[2] = -1;
    LandResetGravity();
    stagePauseMenuSelection = 0;
    pauseMenuDisplayMode = 0;
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        sa2GameState.missionAndAttackBytes[4] = 0;
        if ((((u32)stagePlayerOneCharacter - 6) <= 1U) &&
            (((u32)stagePlayerTwoCharacter - 6) <= 1U) &&
            ((s8)sa2GameState.missionAndAttackBytes[0] != 1) &&
            ((s8)sa2GameState.missionAndAttackBytes[0] != 4)) {
            if ((s16)currentStageNumber != 0x47) {
                sa2GameState.missionAndAttackBytes[1] = 0U;
            }
        } else {
            sa2GameState.missionAndAttackBytes[1] = 1U;
        }
    } else if ((((s16)currentStageNumber > 0x3C) && ((s16)currentStageNumber != 0x46)) ||
               ((s16)currentStageNumber == 0x2A) || ((u16)(currentStageNumber - 0x13) <= 1U) ||
               ((s16)currentStageNumber == 0x1D) || ((s16)currentStageNumber == 0x21)) {
        sa2GameState.missionAndAttackBytes[4] = 0;
        sa2GameState.missionAndAttackBytes[1] = 0U;
    } else {
        sa2GameState.missionAndAttackBytes[1] = 0U;
    }
    clearBtp();
    LoadLocalizedTextureArchives();
    stageCardWarningTextWindow =
        CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(localizedCardWarningArchive, 3),
                                (s8)sa2GameState.languageAndSystemBytes[1]);
    if (stageCardWarningTextWindow != NULL) {
        NJS_COLOR foreground;
        NJS_COLOR shadow;
        NJS_COLOR background;

        stageCardWarningTextWindow->x =
            (s16)(0x140 - ((s32)stageCardWarningTextWindow->textWidth >> 1));
        stageCardWarningTextWindow->y =
            (u16)(0xF0 - ((s32)stageCardWarningTextWindow->textHeight >> 1));
        stageCardWarningTextWindow->backgroundY = (u16)stageCardWarningTextWindow->y;
        foreground.color = 0xFFE0E0E0U;
        shadow.color = 0xFF503010U;
        background.color = 0xC0B46C28U;
        stageCardWarningTextWindow->color = foreground.color;
        stageCardWarningTextWindow->shadowColor = shadow.color;
        stageCardWarningTextWindow->backgroundColor = background.color;
    }
    stagePauseOptionTwoText = CreateMessageTextWindow(SUBPROGRAM_BANK_TEXT(stageMenuMessageBank, 2),
                                                      (s8)sa2GameState.languageAndSystemBytes[1]);
    stagePauseOptionThreeText = CreateMessageTextWindow(
        SUBPROGRAM_BANK_TEXT(stageMenuMessageBank, 3), (s8)sa2GameState.languageAndSystemBytes[1]);
    stagePauseOptionFourText = CreateMessageTextWindow(
        SUBPROGRAM_BANK_TEXT(stageMenuMessageBank, 4), (s8)sa2GameState.languageAndSystemBytes[1]);
    LoadNamedTextureList(press_start_texture_archive, &pressStartTextureList);
    if ((s8)sa2GameState.demoMode != 0) {
        srand(0xDEAD0CAB);
    }
    if ((s16)currentStageNumber == 0x5A) {
        sa2GameState.missionAndAttackBytes[1] = 1U;
        sa2GameState.missionAndAttackBytes[2] = 1U;
        InitializeCameraTask(4);
        LoadStageCameraArchive();
        sa2GameState.missionAndAttackBytes[3] = 1;
    } else if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        if ((s8)sa2GameState.missionAndAttackBytes[2] != 0) {
            InitializeCameraTask(4);
        } else {
            InitializeCameraTask(2);
        }
    } else {
        InitializeCameraTask(1);
    }
    clear_words = SUBPROGRAM_STAGE_WORKSPACE;
    for (remaining = 0x8000; remaining != 0; --remaining) {
        *clear_words++ = 0;
    }
    switch (StageNumber()) {
    case 0x46:
    case 0x47:
        PauseCameraUpdates();
        break;
    default:
        InitializePlayerResourceTables();
        CreateStagePlayers();
        break;
    }
    InitShadow();
    AllocLandManagerBuffers();
    EnemyClearGroupCounts();
    InitAdxMusicTask(0);
    SoundResetPlaybackChannels();
    SoundResumeGame();
    CreateExtraTask();
    sa2GameState.controllerAndMenuBytes[9] = 0;
    sa2GameState.languageAndSystemBytes[4] = 0;
    sa2GameState.languageAndSystemBytes[5] = 0;
    InitMemoryCardSystem();
    if (((s32)currentSaveCardRequest.channel >= 0) && (GetActiveCardChannel() == -1)) {
        sa2GameState.languageAndSystemBytes[5] = 1;
    }
    return 1;
}

void ResetStageRandomSeed(void)
{
    stagePlayerOneCharacter = 0;
    srand(0xDEAD0CABU);
}

const char press_start_texture_name[] = {ASSET_press_start_texture_name};
const char subprogram_manager_pfo_exec_subprgmanager_text[] = {
    ASSET_subprogram_manager_pfo_exec_subprgmanager_text};
const char subprogram_manager_game2ptex_text[] = {ASSET_subprogram_manager_game2ptex_text};
const char press_start_texture_archive[] = {ASSET_press_start_texture_archive};

s32 stageGameplayFrameCount;
u8 pausedStageFrameCounter;
s16 multiplayerStageCountdown;
MENU_TEXT *stageCaptionTextWindow;
s16 stageCardWarningCountdown;
s16 stagePauseDirectionRepeatCounter;
MENU_TEXT *stagePauseOptionFourText;
MENU_TEXT *stagePauseOptionThreeText;
MENU_TEXT *stagePauseOptionTwoText;
MENU_TEXT *stageCardWarningTextWindow;
s8 pauseMenuDisplayMode;
s8 stagePauseMenuRowCount;
u8 stagePauseMenuSelection;
u8 stageTransitionCountdown;
s16 versusRoundStageHistory[3];
s32 stagePlayerTwoCharacter;
s32 stagePlayerOneCharacter;
s16 nextSubprogramStageNumber;
s16 loadedSubprogramStageNumber;
s16 previousStageNumber;
s16 currentStageNumber;
s16 stage_subprogram;
s16 requestedStageSubprogramState;
s16 stage_subprogram_step;
u8 stageCheckpointRestoreMode;

NJS_TEXLIST pressStartTextureList = {
#include "assets/main/pressStartTextureList.inc"
    pressStartTextureList_fields_0(pressStartTextureNames)};
u32 lastRestoredStagePlayerState = ASSET_lastRestoredStagePlayerState;
