/** Tracks stage time, score, rings, and lives, then drives the HUD and end-of-stage results. */
#include "assets/main/stage_status.inc"

#include <sa2b_types.h>

#include <samt/core.h>
#include <samt/ninja/njmotion.h>

#include <samt/sonic/task.h>

#include <samt/sonic/player.h>
#include <MAIN/game_startup_local.h>
#include <stddef.h>
#include <MAIN/stage_status_local.h>
#include <MAIN/stage_score_local.h>
#include <MAIN/stage_timer_local.h>
#include <MAIN/stage_result_cleanup_local.h>
#include <MAIN/stage_hud_resources_local.h>
#include <MAIN/stage_result_records_local.h>
#include <MAIN/stage_result_controllers_local.h>
#include <MAIN/stage_assets_local.h>

task *defeatedEnemyCounterTask;
u8 techniqueScoreDisplayRow;
u8 techniqueScoreDisplayCount;
u32 amyRingPowerVoiceToggle;
s32 suppressTotalStageScore;


const char stage_status_boss_result_moji_text[] ATTRIBUTE_ALIGN(8) = "boss_result_moji            ";
const char stage_status_displaytotalrings_text[] ATTRIBUTE_ALIGN(4) = "DisplayTotalRings";
const char stage_status_bossresult_text[] ATTRIBUTE_ALIGN(4) = "bossResult";
const char stage_status_exectotalbossscore_text[] ATTRIBUTE_ALIGN(4) = "execTotalBossScore";
const char stage_status_countdowntimerfortimelimit2p_text[] ATTRIBUTE_ALIGN(4) =
    "CountDownTimerForTimeLimit2P";
const char
    stage_status_countdowntimerforgameover_text[] ATTRIBUTE_ALIGN(4) = "CountDownTimerForGameOver";
static const char stageWinnerTaskName[] ATTRIBUTE_ALIGN(4) = "DispWinnerAndContinue";
static const char stageNoScoreTaskName[] ATTRIBUTE_ALIGN(4) = "NotCalcTotalScore";
static const char stageTimeResultTaskName[] ATTRIBUTE_ALIGN(4) = "CalcTotalTime";
static const char stageScoreResultTaskName[] ATTRIBUTE_ALIGN(4) = "CalcTotalScore";
const char stage_status_game2ptex_text[] ATTRIBUTE_ALIGN(4) = "GAME2PTEX";
const char stage_status_rndclear_adx_text[] ATTRIBUTE_ALIGN(4) = "rndclear.adx";
const char stage_status_scorewindow_text[] ATTRIBUTE_ALIGN(4) = "ScoreWindow";
const char
    stage_status_counterofdestructedenemy_text[] ATTRIBUTE_ALIGN(4) = "CounterOfDestructedEnemy";
const char stage_status_disptechniquescore_text[] ATTRIBUTE_ALIGN(4) = "DispTechniqueScore";

/* Stage score thresholds, HUD descriptors and result-screen geometry. */
extern NJS_TEXLIST consoleHudTextureList;
extern NJS_TEXLIST hud_sonic_textures;
extern NJS_TEXLIST hud_knuckles_textures;
extern NJS_TEXLIST hud_tails_textures;
extern NJS_TEXLIST hud_eggman_textures;
extern NJS_TEXLIST hud_shadow_textures;
extern NJS_TEXLIST hud_rouge_textures;
extern NJS_TEXLIST hud_amy_textures;
extern NJS_TEXLIST hud_metal_sonic_textures;
extern NJS_TEXLIST hud_tikal_textures;
extern NJS_TEXLIST hud_chaos_textures;
extern NJS_TEXLIST hud_chao_walker_textures;
extern NJS_TEXLIST hud_dark_walker_textures;

StageScoreRankTable stage_score_rank_table[3] ATTRIBUTE_ALIGN(8) = {
    {{{{13, 90, 110, 140, 180}},  {{16, 80, 100, 140, 160}},  {{9, 130, 170, 230, 260}},
      {{10, 140, 160, 180, 200}}, {{3, 90, 120, 130, 150}},   {{5, 60, 80, 100, 120}},
      {{17, 130, 170, 220, 250}}, {{7, 90, 100, 110, 140}},   {{23, 100, 110, 120, 140}},
      {{28, 100, 110, 130, 150}}, {{25, 60, 80, 100, 120}},   {{24, 200, 250, 300, 350}},
      {{32, 80, 110, 120, 130}},  {{22, 100, 120, 150, 170}}, {{30, 90, 100, 110, 130}},
      {{11, 140, 160, 180, 200}}, {{18, 80, 100, 120, 150}},  {{21, 180, 200, 230, 250}},
      {{14, 60, 80, 110, 140}},   {{26, 60, 80, 100, 120}},   {{27, 220, 260, 300, 340}},
      {{12, 200, 250, 280, 300}}, {{8, 60, 80, 100, 120}},    {{4, 80, 100, 120, 140}},
      {{6, 90, 110, 130, 140}},   {{44, 80, 100, 120, 140}},  {{43, 200, 400, 600, 800}},
      {{40, 80, 100, 110, 120}},  {{34, 200, 250, 270, 290}}, {{31, 80, 100, 120, 130}}},
     0x005B0000},
    {{{{13, 120, 140, 160, 180}}, {{16, 80, 100, 140, 160}},  {{9, 130, 170, 230, 260}},
      {{10, 120, 140, 160, 180}}, {{3, 70, 90, 100, 120}},    {{5, 70, 90, 110, 130}},
      {{17, 150, 180, 200, 220}}, {{7, 80, 100, 120, 140}},   {{23, 80, 100, 110, 120}},
      {{28, 80, 90, 110, 130}},   {{25, 60, 80, 100, 120}},   {{24, 200, 250, 280, 300}},
      {{32, 90, 110, 120, 130}},  {{22, 120, 140, 150, 160}}, {{30, 80, 100, 120, 130}},
      {{11, 140, 160, 180, 200}}, {{18, 80, 100, 120, 140}},  {{21, 180, 200, 230, 250}},
      {{14, 80, 100, 120, 140}},  {{26, 80, 100, 120, 130}},  {{27, 220, 260, 300, 340}},
      {{12, 200, 250, 280, 300}}, {{8, 80, 100, 120, 130}},   {{4, 100, 120, 130, 140}},
      {{6, 80, 100, 120, 140}},   {{44, 80, 100, 120, 140}},  {{43, 200, 350, 500, 750}},
      {{40, 80, 90, 100, 110}},   {{34, 200, 250, 270, 290}}, {{31, 20, 50, 100, 150}}},
     0x005B0000},
    {{{{13, 100, 120, 150, 190}}, {{16, 80, 100, 150, 170}},  {{9, 130, 170, 230, 260}},
      {{10, 120, 140, 160, 180}}, {{3, 80, 90, 100, 120}},    {{5, 100, 120, 140, 160}},
      {{17, 180, 220, 260, 300}}, {{7, 90, 100, 130, 150}},   {{23, 80, 90, 110, 130}},
      {{28, 90, 110, 130, 140}},  {{25, 80, 100, 110, 120}},  {{24, 200, 250, 300, 350}},
      {{32, 70, 100, 110, 130}},  {{22, 90, 110, 130, 150}},  {{30, 90, 100, 120, 130}},
      {{11, 120, 150, 170, 190}}, {{18, 100, 120, 150, 170}}, {{21, 130, 180, 200, 230}},
      {{14, 100, 120, 140, 160}}, {{26, 80, 100, 120, 130}},  {{27, 300, 350, 400, 440}},
      {{12, 150, 240, 280, 300}}, {{8, 100, 130, 150, 160}},  {{4, 80, 100, 120, 130}},
      {{6, 70, 80, 90, 100}},     {{44, 60, 80, 100, 120}},   {{43, 300, 500, 800, 1000}},
      {{40, 70, 80, 90, 100}},    {{34, 200, 250, 270, 290}}, {{31, 20, 50, 100, 150}}},
     0x005B0000}};

StageTimeRankTable stage_time_rank_table ATTRIBUTE_ALIGN(4) = {
    {{13, {{2, 30}, {2, 0}, {1, 40}, {1, 20}}}, {16, {{4, 30}, {3, 0}, {2, 0}, {1, 30}}},
     {9, {{4, 0}, {3, 30}, {3, 0}, {2, 30}}},   {10, {{1, 50}, {1, 30}, {1, 20}, {1, 10}}},
     {3, {{4, 0}, {3, 30}, {3, 0}, {2, 30}}},   {5, {{5, 0}, {4, 0}, {3, 30}, {3, 0}}},
     {17, {{5, 0}, {4, 30}, {4, 0}, {3, 30}}},  {7, {{4, 0}, {3, 0}, {2, 30}, {1, 50}}},
     {23, {{4, 30}, {4, 0}, {3, 30}, {3, 15}}}, {28, {{3, 0}, {2, 0}, {1, 45}, {1, 30}}},
     {25, {{4, 30}, {3, 30}, {3, 0}, {2, 30}}}, {24, {{6, 0}, {5, 0}, {4, 0}, {3, 30}}},
     {32, {{5, 0}, {4, 0}, {3, 0}, {2, 0}}},    {22, {{4, 30}, {4, 0}, {3, 30}, {3, 0}}},
     {30, {{3, 0}, {2, 30}, {1, 45}, {1, 30}}}, {11, {{2, 30}, {2, 0}, {1, 45}, {1, 35}}},
     {18, {{4, 30}, {3, 30}, {2, 30}, {2, 0}}}, {21, {{5, 0}, {4, 30}, {4, 0}, {3, 30}}},
     {14, {{2, 30}, {2, 0}, {1, 40}, {1, 20}}}, {26, {{4, 0}, {3, 0}, {2, 30}, {2, 0}}},
     {27, {{4, 0}, {3, 0}, {2, 30}, {2, 0}}},   {12, {{3, 30}, {2, 45}, {2, 15}, {2, 0}}},
     {8, {{5, 30}, {5, 0}, {4, 30}, {4, 0}}},   {4, {{3, 0}, {2, 30}, {2, 0}, {1, 30}}},
     {6, {{2, 30}, {2, 15}, {1, 45}, {1, 15}}}, {44, {{5, 0}, {4, 30}, {3, 0}, {2, 30}}},
     {43, {{3, 0}, {2, 0}, {1, 45}, {1, 30}}},  {40, {{2, 30}, {2, 0}, {1, 45}, {1, 30}}},
     {36, {{5, 30}, {4, 30}, {4, 0}, {3, 30}}}, {35, {{5, 30}, {4, 30}, {4, 0}, {3, 30}}},
     {38, {{5, 30}, {4, 30}, {4, 0}, {3, 30}}}, {37, {{5, 30}, {4, 30}, {4, 0}, {3, 30}}},
     {34, {{5, 30}, {4, 30}, {4, 0}, {3, 30}}}, {31, {{5, 0}, {4, 0}, {3, 0}, {2, 0}}}},
    23296};

StageAlternateTimeRanks stage_alternate_time_ranks ATTRIBUTE_ALIGN(4) = {
    /* alternateTimeRanks */
    {{13, {{4, 0}, {3, 10}, {2, 50}, {2, 30}}},  {16, {{2, 30}, {2, 0}, {1, 0}, {0, 40}}},
     {9, {{4, 0}, {3, 0}, {2, 30}, {2, 0}}},     {10, {{1, 20}, {1, 10}, {1, 0}, {0, 50}}},
     {3, {{3, 0}, {2, 30}, {2, 0}, {1, 30}}},    {5, {{3, 0}, {2, 30}, {1, 30}, {1, 0}}},
     {17, {{5, 0}, {4, 0}, {3, 40}, {3, 20}}},   {7, {{4, 0}, {2, 30}, {1, 30}, {1, 0}}},
     {23, {{4, 30}, {4, 0}, {3, 15}, {2, 50}}},  {28, {{4, 30}, {4, 15}, {4, 0}, {3, 45}}},
     {25, {{4, 0}, {3, 0}, {2, 30}, {2, 0}}},    {24, {{4, 0}, {3, 30}, {3, 0}, {2, 45}}},
     {32, {{5, 0}, {3, 30}, {2, 30}, {1, 30}}},  {22, {{7, 0}, {6, 0}, {5, 30}, {5, 0}}},
     {30, {{5, 30}, {4, 45}, {4, 30}, {4, 15}}}, {11, {{3, 0}, {2, 30}, {2, 15}, {2, 0}}},
     {18, {{2, 30}, {1, 30}, {0, 50}, {0, 40}}}, {21, {{4, 30}, {4, 0}, {3, 30}, {3, 0}}},
     {14, {{3, 30}, {3, 0}, {2, 45}, {2, 30}}},  {26, {{3, 0}, {2, 0}, {1, 30}, {1, 0}}},
     {27, {{3, 30}, {3, 0}, {2, 45}, {2, 30}}},  {12, {{3, 30}, {3, 0}, {2, 30}, {2, 15}}},
     {8, {{3, 0}, {2, 0}, {1, 0}, {0, 30}}},     {4, {{5, 0}, {4, 0}, {3, 40}, {3, 20}}},
     {6, {{2, 0}, {1, 45}, {1, 30}, {1, 10}}},   {44, {{5, 0}, {4, 0}, {2, 0}, {1, 30}}},
     {43, {{2, 30}, {2, 0}, {1, 45}, {1, 30}}},  {40, {{6, 30}, {6, 0}, {5, 30}, {5, 15}}},
     {34, {{9, 0}, {8, 30}, {8, 0}, {7, 30}}},   {31, {{5, 0}, {4, 0}, {3, 0}, {2, 0}}}},
    /* alternateTimeTerminator */
    23296};

StageCharacterRankTable stage_character_rank_table ATTRIBUTE_ALIGN(4) = {
    /* characterTimeRanks */
    {{13, {3, 0}},  {16, {2, 0}},  {9, {3, 0}},   {10, {2, 0}},  {3, {4, 0}},   {5, {3, 0}},
     {17, {3, 30}}, {7, {3, 30}},  {23, {3, 30}}, {28, {4, 0}},  {25, {5, 0}},  {24, {5, 0}},
     {32, {4, 30}}, {22, {5, 0}},  {30, {5, 0}},  {11, {4, 0}},  {18, {3, 30}}, {21, {4, 0}},
     {14, {3, 0}},  {26, {3, 0}},  {27, {3, 30}}, {12, {2, 45}}, {8, {3, 30}},  {4, {3, 0}},
     {6, {2, 0}},   {44, {4, 30}}, {43, {8, 0}},  {40, {5, 30}}, {36, {7, 0}},  {31, {5, 0}}},
    /* characterTimeTerminator */
    23296};

StageRankTime stage_rank_time_table[2] ATTRIBUTE_ALIGN(4) = {{5, 0}, {5, 0}};

StageSpecialTimeRanks stage_special_time_ranks ATTRIBUTE_ALIGN(4) = {
    /* specialTimeRanks */
    {{{70, {{3, 30}, {3, 15}, {2, 50}, {2, 45}}},
      {70, {{3, 0}, {2, 30}, {2, 0}, {1, 30}}},
      {70, {{3, 30}, {3, 20}, {3, 10}, {3, 0}}},
      {70, {{3, 30}, {3, 20}, {3, 10}, {3, 0}}},
      {70, {{3, 20}, {3, 10}, {3, 0}, {2, 50}}}},
     {{70, {{3, 50}, {3, 40}, {3, 30}, {3, 20}}},
      {70, {{3, 30}, {3, 0}, {2, 30}, {2, 0}}},
      {70, {{4, 0}, {3, 50}, {3, 40}, {3, 30}}},
      {70, {{4, 0}, {3, 55}, {3, 50}, {3, 45}}},
      {70, {{3, 50}, {3, 40}, {3, 30}, {3, 20}}}}}};

StageHudSelection stageHudSelection ATTRIBUTE_ALIGN(4) = {
    /* characterTextures */
    {&hud_sonic_textures, &hud_shadow_textures, &hud_tails_textures, &hud_eggman_textures,
     &hud_knuckles_textures, &hud_rouge_textures, &hud_tails_textures, &hud_eggman_textures,
     &hud_amy_textures, &hud_sonic_textures, &hud_shadow_textures, &hud_amy_textures,
     &hud_metal_sonic_textures, &hud_chao_walker_textures, &hud_dark_walker_textures,
     &hud_tikal_textures, &hud_chaos_textures},
    /* statusColors */
    {0x00000000, 0xFF00B4FF, 0xFF01FF62, 0xFF00FFF2, 0xFFD7FF00, 0xFFFFCE00, 0xFFFFA000, 0xFFFF6F00,
     0xFFFF4800, 0xFFFF0093, 0xFFFFFFFF},
    /* statusNumber */
    {1, 128, 0, 0x00000000, {0.0f, 114.0f, 0.0f}, 0.75f, 0xFFFFFFFF}};

StageHudImages stageHudImages ATTRIBUTE_ALIGN(4) =
    {/* statusImages */
     {{87, 20, 0, 10, 135, 218, 222, 238, 16, 0},
      {91, 18, 0, 8, 4, 4, 95, 22, 16, 0},
      {77, 20, 0, 10, 4, 49, 81, 66, 16, 0},
      {98, 19, 0, 9, 4, 26, 102, 45, 16, 0},
      {143, 19, 0, 9, 4, 72, 147, 91, 16, 0},
      {80, 20, 0, 10, 4, 94, 84, 114, 16, 0},
      {126, 20, 0, 10, 4, 117, 130, 137, 16, 0},
      {91, 24, 0, 14, 4, 140, 95, 164, 16, 0},
      {173, 19, 0, 9, 4, 170, 177, 189, 16, 0},
      {148, 20, 0, 10, 4, 193, 152, 213, 16, 0},
      {127, 20, 0, 10, 4, 217, 131, 238, 16, 0}},
     /* statusSprite */
     {{0.0f, 112.0f, 0.0f}, 1.0f, 1.0f, 0, &consoleHudTextureList, stageHudImages.statusImages},
     /* hudNumbers */
     {{73, 128, 0, 0x00000000, {16.0f, 36.0f, 0.0f}, 0.5f, 0x80303030},
      {1, 64, 0, 0x00000000, {112.0f, 36.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {73, 0, 99, 0x00000000, {24.0f, 52.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {33, 0, 0, 0x00000000, {48.0f, 52.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {73, 0, 59, 0x00000000, {72.0f, 52.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {33, 0, 0, 0x00000000, {96.0f, 52.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {73, 0, 99, 0x00000000, {120.0f, 52.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {73, 0, 999, 0x00000000, {64.0f, 88.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
      {73, 0, 99, 0x00000000, {64.0f, 431.0f, 0.0f}, 0.5f, 0xFFFFFFFF}},
     /* ringQuads */
     {{{16.0f, 64.0f, 0.90909f, 0.0f, 0.0f, 0xFFFFFFFF},
       {16.0f, 96.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
       {48.0f, 64.0f, 0.90909f, 1.0f, 0.0f, 0xFFFFFFFF},
       {48.0f, 96.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF}},
      {{16.0f, 64.0f, 0.90909f, 0.0f, 0.0f, 0xFFFFFFFF},
       {16.0f, 96.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
       {48.0f, 64.0f, 0.90909f, 1.0f, 0.0f, 0xFFFFFFFF},
       {48.0f, 96.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF}}},
     /* characterLife */
     {{32, 32, 16, 16, 0, 0, 255, 255, 0, 0}, {32, 32, -16, 16, 0, 0, 255, 255, 1, 0}}};

NJS_TEXANIM stageRoundIcons[2] = {{32, 32, 16, 16, 0, 0, 255, 255, 14, 0},
                                  {32, 32, 16, 16, 0, 0, 255, 255, 15, 0}};
f32 stageRoundPositions[2][2] = {{32.0f, 70.0f}, {608.0f, 570.0f}};

NJS_TEXANIM draw_stage_hud_texture_animation = {32, 32, 16, 16, 0, 0, 255, 255, 17, 0};

StageDigitGeometry stageDigitQuad = {{{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFF},
                                      {0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
                                      {0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFF},
                                      {0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFF}}};

StageResultAssets stageResultAssets = {
    /* scoreVoices */
    {{1603, 1601, 1599, 1597, 1595},
     {1713, 1711, 1709, 1707, 1705},
     {1340, 1338, 1336, 1334, 1332},
     {1710, 1708, 1706, 1704, 1702},
     {1592, 1590, 1588, 1586, 1584},
     {1341, 1339, 1337, 1335, 1333}},
    /* resultNumbers */
    {{129, 64, 0, 0x00000000, {464.0f, 120.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {201, 0, 99, 0x00000000, {348.0f, 148.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {380.0f, 148.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {201, 0, 59, 0x00000000, {410.0f, 148.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {444.0f, 148.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {201, 0, 99, 0x00000000, {476.0f, 148.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {137, 64, 999, 0x00000000, {368.0f, 178.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {137, 64, 999, 0x00000000, {464.0f, 178.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {129, 64, 0, 0x00000000, {464.0f, 272.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {129, 64, 0, 0x00000000, {464.0f, 308.0f, 0.0f}, 0.725f, 0xFFFFFFFF}},
    /* clockScale */
    {2.0f, 1.475f, 1.175f, 0.925f, 0.8f, 0.725f},
    /* resultColor */
    {0x10FFFFFF, 0x30FFFFFF, 0x60FFFFFF, 0xC0FFFFFF, 0xE8FFFFFF, 0xFFFFFFFF},
    /* resultQuads */
    {{{128.0f, 112.0f, 0.9998f, 0.0f, 0.0f, 0xFFFFFFFF},
      {128.0f, 129.0f, 0.9998f, 0.0f, 0.06640625f, 0xFFFFFFFF},
      {227.0f, 112.0f, 0.9998f, 0.38671875f, 0.0f, 0xFFFFFFFF},
      {227.0f, 129.0f, 0.9998f, 0.38671875f, 0.06640625f, 0xFFFFFFFF}},
     {{128.0f, 140.0f, 0.9998f, 0.390625f, 0.0f, 0xFFFFFFFF},
      {128.0f, 157.0f, 0.9998f, 0.390625f, 0.06640625f, 0xFFFFFFFF},
      {196.0f, 140.0f, 0.9998f, 0.65625f, 0.0f, 0xFFFFFFFF},
      {196.0f, 157.0f, 0.9998f, 0.65625f, 0.06640625f, 0xFFFFFFFF}},
     {{128.0f, 170.0f, 0.9998f, 0.6640625f, 0.0f, 0xFFFFFFFF},
      {128.0f, 187.0f, 0.9998f, 0.6640625f, 0.06640625f, 0xFFFFFFFF},
      {194.0f, 170.0f, 0.9998f, 0.921875f, 0.0f, 0xFFFFFFFF},
      {194.0f, 187.0f, 0.9998f, 0.921875f, 0.06640625f, 0xFFFFFFFF}},
     {{128.0f, 170.0f, 0.9998f, 0.6640625f, 0.0f, 0xFFFFFFFF},
      {128.0f, 187.0f, 0.9998f, 0.6640625f, 0.06640625f, 0xFFFFFFFF},
      {213.0f, 170.0f, 0.9998f, 0.99609375f, 0.0f, 0xFFFFFFFF},
      {213.0f, 187.0f, 0.9998f, 0.99609375f, 0.06640625f, 0xFFFFFFFF}},
     {{128.0f, 264.0f, 0.9998f, 0.07421875f, 0.390625f, 0xFFFFFFFF},
      {128.0f, 281.0f, 0.9998f, 0.07421875f, 0.45703125f, 0xFFFFFFFF},
      {196.0f, 264.0f, 0.9998f, 0.33984375f, 0.390625f, 0xFFFFFFFF},
      {196.0f, 281.0f, 0.9998f, 0.33984375f, 0.45703125f, 0xFFFFFFFF}},
     {{206.0f, 264.0f, 0.9998f, 0.0f, 0.07421875f, 0xFFFFFFFF},
      {206.0f, 281.0f, 0.9998f, 0.0f, 0.140625f, 0xFFFFFFFF},
      {308.0f, 264.0f, 0.9998f, 0.3984375f, 0.07421875f, 0xFFFFFFFF},
      {308.0f, 281.0f, 0.9998f, 0.3984375f, 0.140625f, 0xFFFFFFFF}},
     {{128.0f, 300.0f, 0.9998f, 0.3984375f, 0.07421875f, 0xFFFFFFFF},
      {128.0f, 317.0f, 0.9998f, 0.3984375f, 0.140625f, 0xFFFFFFFF},
      {217.0f, 300.0f, 0.9998f, 0.74609375f, 0.07421875f, 0xFFFFFFFF},
      {217.0f, 317.0f, 0.9998f, 0.74609375f, 0.140625f, 0xFFFFFFFF}},
     {{225.0f, 300.0f, 0.9998f, 0.5625f, 0.1484375f, 0xFFFFFFFF},
      {225.0f, 317.0f, 0.9998f, 0.5625f, 0.21484375f, 0xFFFFFFFF},
      {324.0f, 300.0f, 0.9998f, 0.94921875f, 0.1484375f, 0xFFFFFFFF},
      {324.0f, 317.0f, 0.9998f, 0.94921875f, 0.21484375f, 0xFFFFFFFF}},
     {{128.0f, 64.0f, 0.9998f, 0.7578125f, 0.07421875f, 0xFFFFFFFF},
      {128.0f, 82.0f, 0.9998f, 0.7578125f, 0.14453125f, 0xFFFFFFFF},
      {178.0f, 64.0f, 0.9998f, 0.953125f, 0.07421875f, 0xFFFFFFFF},
      {178.0f, 82.0f, 0.9998f, 0.953125f, 0.14453125f, 0xFFFFFFFF}},
     {{128.0f, 64.0f, 0.9998f, 0.0f, 0.1484375f, 0xFFFFFFFF},
      {128.0f, 82.0f, 0.9998f, 0.0f, 0.21875f, 0xFFFFFFFF},
      {191.0f, 64.0f, 0.9998f, 0.24609375f, 0.1484375f, 0xFFFFFFFF},
      {191.0f, 82.0f, 0.9998f, 0.24609375f, 0.21875f, 0xFFFFFFFF}},
     {{128.0f, 64.0f, 0.9998f, 0.0f, 0.2265625f, 0xFFFFFFFF},
      {128.0f, 82.0f, 0.9998f, 0.0f, 0.296875f, 0xFFFFFFFF},
      {185.0f, 64.0f, 0.9998f, 0.22265625f, 0.2265625f, 0xFFFFFFFF},
      {185.0f, 82.0f, 0.9998f, 0.22265625f, 0.296875f, 0xFFFFFFFF}},
     {{128.0f, 64.0f, 0.9998f, 0.234375f, 0.2265625f, 0xFFFFFFFF},
      {128.0f, 82.0f, 0.9998f, 0.234375f, 0.296875f, 0xFFFFFFFF},
      {182.0f, 64.0f, 0.9998f, 0.4453125f, 0.2265625f, 0xFFFFFFFF},
      {182.0f, 82.0f, 0.9998f, 0.4453125f, 0.296875f, 0xFFFFFFFF}},
     {{128.0f, 64.0f, 0.9998f, 0.2578125f, 0.1484375f, 0xFFFFFFFF},
      {128.0f, 82.0f, 0.9998f, 0.2578125f, 0.21875f, 0xFFFFFFFF},
      {204.0f, 64.0f, 0.9998f, 0.5546875f, 0.1484375f, 0xFFFFFFFF},
      {204.0f, 82.0f, 0.9998f, 0.5546875f, 0.21875f, 0xFFFFFFFF}},
     {{194.0f, 64.0f, 0.9998f, 0.45703125f, 0.2265625f, 0xFFFFFFFF},
      {194.0f, 82.0f, 0.9998f, 0.45703125f, 0.296875f, 0xFFFFFFFF},
      {321.0f, 64.0f, 0.9998f, 0.953125f, 0.2265625f, 0xFFFFFFFF},
      {321.0f, 82.0f, 0.9998f, 0.953125f, 0.296875f, 0xFFFFFFFF}},
     {{207.0f, 64.0f, 0.9998f, 0.45703125f, 0.2265625f, 0xFFFFFFFF},
      {207.0f, 82.0f, 0.9998f, 0.45703125f, 0.296875f, 0xFFFFFFFF},
      {334.0f, 64.0f, 0.9998f, 0.953125f, 0.2265625f, 0xFFFFFFFF},
      {334.0f, 82.0f, 0.9998f, 0.953125f, 0.296875f, 0xFFFFFFFF}},
     {{201.0f, 64.0f, 0.9998f, 0.45703125f, 0.2265625f, 0xFFFFFFFF},
      {201.0f, 82.0f, 0.9998f, 0.45703125f, 0.296875f, 0xFFFFFFFF},
      {328.0f, 64.0f, 0.9998f, 0.953125f, 0.2265625f, 0xFFFFFFFF},
      {328.0f, 82.0f, 0.9998f, 0.953125f, 0.296875f, 0xFFFFFFFF}},
     {{198.0f, 64.0f, 0.9998f, 0.45703125f, 0.2265625f, 0xFFFFFFFF},
      {198.0f, 82.0f, 0.9998f, 0.45703125f, 0.296875f, 0xFFFFFFFF},
      {325.0f, 64.0f, 0.9998f, 0.953125f, 0.2265625f, 0xFFFFFFFF},
      {325.0f, 82.0f, 0.9998f, 0.953125f, 0.296875f, 0xFFFFFFFF}},
     {{220.0f, 64.0f, 0.9998f, 0.45703125f, 0.2265625f, 0xFFFFFFFF},
      {220.0f, 82.0f, 0.9998f, 0.45703125f, 0.296875f, 0xFFFFFFFF},
      {347.0f, 64.0f, 0.9998f, 0.953125f, 0.2265625f, 0xFFFFFFFF},
      {347.0f, 82.0f, 0.9998f, 0.953125f, 0.296875f, 0xFFFFFFFF}},
     {{329.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {329.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {476.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {476.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}},
     {{342.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {342.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {489.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {489.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}},
     {{336.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {336.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {483.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {483.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}},
     {{333.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {333.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {480.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {480.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}},
     {{355.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {355.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {502.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {502.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}},
     {{396.0f, 162.0f, 0.9999f, 0.58203125f, 0.30859375f, 0xFFFFFFFF},
      {396.0f, 179.0f, 0.9999f, 0.58203125f, 0.375f, 0xFFFFFFFF},
      {501.0f, 162.0f, 0.9999f, 0.9921875f, 0.30859375f, 0xFFFFFFFF},
      {501.0f, 179.0f, 0.9999f, 0.9921875f, 0.375f, 0xFFFFFFFF}},
     {{420.0f, 170.0f, 0.9998f, 0.0f, 0.3828125f, 0xFFFFFFFF},
      {420.0f, 189.0f, 0.9998f, 0.0f, 0.45703125f, 0xFFFFFFFF},
      {437.0f, 170.0f, 0.9998f, 0.06640625f, 0.3828125f, 0xFFFFFFFF},
      {437.0f, 189.0f, 0.9998f, 0.06640625f, 0.45703125f, 0xFFFFFFFF}},
     {{296.0f, 384.0f, 0.9998f, 0.0f, 0.46484375f, 0xFFFFFFFF},
      {296.0f, 420.0f, 0.9998f, 0.0f, 0.7109375f, 0xFFFFFFFF},
      {342.0f, 384.0f, 0.9998f, 0.3046875f, 0.46484375f, 0xFFFFFFFF},
      {342.0f, 420.0f, 0.9998f, 0.3046875f, 0.7109375f, 0xFFFFFFFF}},
     {{300.0f, 384.0f, 0.9998f, 0.3125f, 0.46484375f, 0xFFFFFFFF},
      {300.0f, 420.0f, 0.9998f, 0.3125f, 0.7109375f, 0xFFFFFFFF},
      {340.0f, 384.0f, 0.9998f, 0.6171875f, 0.46484375f, 0xFFFFFFFF},
      {340.0f, 420.0f, 0.9998f, 0.6171875f, 0.7109375f, 0xFFFFFFFF}},
     {{298.0f, 384.0f, 0.9998f, 0.625f, 0.46484375f, 0xFFFFFFFF},
      {298.0f, 420.0f, 0.9998f, 0.625f, 0.7109375f, 0xFFFFFFFF},
      {342.0f, 384.0f, 0.9998f, 0.9296875f, 0.46484375f, 0xFFFFFFFF},
      {342.0f, 420.0f, 0.9998f, 0.9296875f, 0.7109375f, 0xFFFFFFFF}},
     {{300.0f, 384.0f, 0.9998f, 0.0f, 0.71875f, 0xFFFFFFFF},
      {300.0f, 420.0f, 0.9998f, 0.0f, 0.96484375f, 0xFFFFFFFF},
      {340.0f, 384.0f, 0.9998f, 0.3046875f, 0.71875f, 0xFFFFFFFF},
      {340.0f, 420.0f, 0.9998f, 0.3046875f, 0.96484375f, 0xFFFFFFFF}},
     {{299.0f, 384.0f, 0.9998f, 0.3125f, 0.71875f, 0xFFFFFFFF},
      {299.0f, 420.0f, 0.9998f, 0.3125f, 0.96484375f, 0xFFFFFFFF},
      {341.0f, 384.0f, 0.9998f, 0.6171875f, 0.71875f, 0xFFFFFFFF},
      {341.0f, 420.0f, 0.9998f, 0.6171875f, 0.96484375f, 0xFFFFFFFF}},
     {{247.0f, 64.0f, 0.9998f, 0.0f, 0.3046875f, 0xFFFFFFFF},
      {247.0f, 83.0f, 0.9998f, 0.0f, 0.37890625f, 0xFFFFFFFF},
      {394.0f, 64.0f, 0.9998f, 0.57421875f, 0.3046875f, 0xFFFFFFFF},
      {394.0f, 83.0f, 0.9998f, 0.57421875f, 0.37890625f, 0xFFFFFFFF}}},
    /* preliminaryRankPoints */
    {{-39.0f, -31.5f, 0.0f}, {-39.0f, 31.5f, 0.0f}, {39.0f, -31.5f, 0.0f}, {39.0f, 31.5f, 0.0f}},
    /* preliminaryRankPosition */
    {320.0f, 384.0f, 1.0f},
    /* preliminaryRankAngle */
    {6144, 3072, 1536, 512, 256, 0},
    /* preliminaryRankScale */
    {2.0f, 1.6f, 1.4f, 1.2f, 1.1f, 1.0f},
    /* timeVoices */
    {{1603, 1601, 1599, 1597, 1595},
     {1713, 1711, 1709, 1707, 1705},
     {1340, 1338, 1336, 1334, 1332},
     {1710, 1708, 1706, 1704, 1702},
     {1592, 1590, 1588, 1586, 1584},
     {1341, 1339, 1337, 1335, 1333}},
    /* clockLabel */
    {129, 64, 0, 0x00000000, {464.0f, 124.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
    /* resultClock */
    {{201, 0, 99, 0x00000000, {348.0f, 160.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {380.0f, 160.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {201, 0, 59, 0x00000000, {410.0f, 160.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {444.0f, 160.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {201, 0, 99, 0x00000000, {476.0f, 160.0f, 0.0f}, 0.725f, 0xFFFFFFFF}},
    /* endQuad */
    {{128.0f, 152.0f, 0.9998f, 0.390625f, 0.0f, 0xFFFFFFFF},
     {128.0f, 169.0f, 0.9998f, 0.390625f, 0.06640625f, 0xFFFFFFFF},
     {196.0f, 152.0f, 0.9998f, 0.65625f, 0.0f, 0xFFFFFFFF},
     {196.0f, 169.0f, 0.9998f, 0.65625f, 0.06640625f, 0xFFFFFFFF}},
    /* rankPoints */
    {{-39.0f, -31.5f, 0.0f}, {-39.0f, 31.5f, 0.0f}, {39.0f, -31.5f, 0.0f}, {39.0f, 31.5f, 0.0f}},
    /* rankPosition */
    {320.0f, 384.0f, 1.0f},
    /* rankAngle */
    {6144, 3072, 1536, 512, 256, 0},
    /* rankScale */
    {2.0f, 1.6f, 1.4f, 1.2f, 1.1f, 1.0f},
    /* versusPanels */
    {{{{212.0f, 295.0f, 0.9993f, 0.00390625f, 0.2109375f, 0xFFFFFFFF},
       {212.0f, 320.0f, 0.9993f, 0.00390625f, 0.40625f, 0xFFFFFFFF},
       {396.0f, 295.0f, 0.9993f, 0.72265625f, 0.2109375f, 0xFFFFFFFF},
       {396.0f, 320.0f, 0.9993f, 0.72265625f, 0.40625f, 0xFFFFFFFF}},
      {{196.0f, 231.0f, 0.9993f, 0.00390625f, 0.4140625f, 0xFFFFFFFF},
       {196.0f, 256.0f, 0.9993f, 0.00390625f, 0.609375f, 0xFFFFFFFF},
       {436.0f, 231.0f, 0.9993f, 0.94140625f, 0.4140625f, 0xFFFFFFFF},
       {436.0f, 256.0f, 0.9993f, 0.94140625f, 0.609375f, 0xFFFFFFFF}},
      {{232.0f, 299.0f, 0.9993f, 0.0078125f, 0.8203125f, 0xFFFFFFFF},
       {232.0f, 320.0f, 0.9993f, 0.0078125f, 0.984375f, 0xFFFFFFFF},
       {299.0f, 299.0f, 0.9993f, 0.26953125f, 0.8203125f, 0xFFFFFFFF},
       {299.0f, 320.0f, 0.9993f, 0.26953125f, 0.984375f, 0xFFFFFFFF}},
      {{232.0f, 299.0f, 0.9993f, 0.2890625f, 0.8203125f, 0xFFFFFFFF},
       {232.0f, 320.0f, 0.9993f, 0.2890625f, 0.984375f, 0xFFFFFFFF},
       {298.0f, 299.0f, 0.9993f, 0.546875f, 0.8203125f, 0xFFFFFFFF},
       {298.0f, 320.0f, 0.9993f, 0.546875f, 0.984375f, 0xFFFFFFFF}},
      {{340.0f, 299.0f, 0.9993f, 0.5703125f, 0.8203125f, 0xFFFFFFFF},
       {340.0f, 320.0f, 0.9993f, 0.5703125f, 0.984375f, 0xFFFFFFFF},
       {388.0f, 299.0f, 0.9993f, 0.7578125f, 0.8203125f, 0xFFFFFFFF},
       {388.0f, 320.0f, 0.9993f, 0.7578125f, 0.984375f, 0xFFFFFFFF}},
      {{340.0f, 299.0f, 0.9993f, 0.78125f, 0.8203125f, 0xFFFFFFFF},
       {340.0f, 320.0f, 0.9993f, 0.78125f, 0.984375f, 0xFFFFFFFF},
       {388.0f, 299.0f, 0.9993f, 0.96875f, 0.8203125f, 0xFFFFFFFF},
       {388.0f, 320.0f, 0.9993f, 0.96875f, 0.984375f, 0xFFFFFFFF}},
      {{308.0f, 298.0f, 0.9993f, 0.62109375f, 0.03125f, 0xFFFFFFFF},
       {308.0f, 320.0f, 0.9993f, 0.62109375f, 0.203125f, 0xFFFFFFFF},
       {329.0f, 298.0f, 0.9993f, 0.703125f, 0.03125f, 0xFFFFFFFF},
       {329.0f, 320.0f, 0.9993f, 0.703125f, 0.203125f, 0xFFFFFFFF}},
      {{212.0f, 295.0f, 0.9993f, 0.00390625f, 0.6171875f, 0xFFFFFFFF},
       {212.0f, 320.0f, 0.9993f, 0.00390625f, 0.8125f, 0xFFFFFFFF},
       {396.0f, 295.0f, 0.9993f, 0.72265625f, 0.6171875f, 0xFFFFFFFF},
       {396.0f, 320.0f, 0.9993f, 0.72265625f, 0.8125f, 0xFFFFFFFF}}}},
    /* timerNumbers */
    {{137, 0, 59, 0x00000000, {320.0f, 120.0f, 0.0f}, 1.0f, 0xFFFFFFFF},
     {201, 0, 99, 0x00000000, {428.0f, 48.0f, 0.0f}, 0.91f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {460.0f, 48.0f, 0.0f}, 0.91f, 0xFFFFFFFF},
     {201, 0, 59, 0x00000000, {500.0f, 48.0f, 0.0f}, 0.91f, 0xFFFFFFFF},
     {161, 0, 0, 0x00000000, {536.0f, 48.0f, 0.0f}, 0.91f, 0xFFFFFFFF},
     {201, 0, 99, 0x00000000, {576.0f, 48.0f, 0.0f}, 0.91f, 0xFFFFFFFF}}};

NJS_TEXNAME bossResultTextureNames ATTRIBUTE_ALIGN(4) = {(void *)stage_status_boss_result_moji_text,
                                                         0x00000000, 0x00000000};

StageRecordPanels stageScorePanels[3] ATTRIBUTE_ALIGN(4) = {
    {{{540.0f, 100.0f, 320.0f, 128.0f}, {540.0f, 100.0f, 390.0f, 340.0f}}, 8},
    {{{540.0f, 100.0f, 320.0f, 128.0f}, {540.0f, 100.0f, 390.0f, 340.0f}}, 8},
    {{{540.0f, 100.0f, 220.0f, 140.0f}, {540.0f, 100.0f, 290.0f, 240.0f}}, 3}};

NJS_TEXANIM stageScoreAnimations[21] ATTRIBUTE_ALIGN(4) = {
    {255, 17, 0, 0, 0, 0, 127, 8, 0, 0},     {255, 17, 0, 0, 0, 10, 127, 18, 0, 0},
    {255, 17, 0, 0, 0, 20, 127, 28, 0, 0},   {255, 17, 0, 0, 0, 30, 127, 38, 0, 0},
    {255, 17, 0, 0, 0, 40, 127, 48, 0, 0},   {255, 17, 0, 0, 0, 50, 127, 58, 0, 0},
    {168, 17, 0, 0, 0, 60, 84, 68, 0, 0},    {255, 17, 0, 0, 0, 70, 127, 78, 0, 0},
    {255, 17, 0, 0, 0, 80, 127, 88, 0, 0},   {255, 17, 0, 0, 0, 90, 127, 98, 0, 0},
    {255, 17, 0, 0, 0, 100, 127, 108, 0, 0}, {255, 17, 0, 0, 0, 110, 127, 118, 0, 0},
    {255, 17, 0, 0, 0, 120, 127, 128, 0, 0}, {255, 17, 0, 0, 0, 130, 127, 138, 0, 0},
    {255, 17, 0, 0, 0, 140, 127, 148, 0, 0}, {255, 17, 0, 0, 0, 150, 127, 158, 0, 0},
    {255, 17, 0, 0, 0, 160, 127, 168, 0, 0}, {255, 17, 0, 0, 0, 170, 127, 178, 0, 0},
    {255, 17, 0, 0, 0, 180, 127, 188, 0, 0}, {255, 17, 0, 0, 0, 190, 127, 198, 0, 0},
    {255, 17, 0, 0, 0, 200, 127, 208, 0, 0}};

NJS_VECTOR stageScoreClockOffset ATTRIBUTE_ALIGN(4) = {250.0f, 10.0f, 0.0f};

StageScorePanelGeometry stageScoreGeometry ATTRIBUTE_ALIGN(4) = {
    {{{{232.0f, 215.0f, 0.9998f, 0.36328125f, 0.390625f, 0xFFFFFFFF},
       {232.0f, 230.0f, 0.9998f, 0.36328125f, 0.4609375f, 0xFFFFFFFF},
       {304.0f, 215.0f, 0.9998f, 0.7109375f, 0.390625f, 0xFFFFFFFF},
       {304.0f, 230.0f, 0.9998f, 0.7109375f, 0.4609375f, 0xFFFFFFFF}},
      {{308.0f, 215.0f, 0.9998f, 0.6640625f, 0.0f, 0xFFFFFFFF},
       {308.0f, 230.0f, 0.9998f, 0.6640625f, 0.06640625f, 0xFFFFFFFF},
       {361.0f, 215.0f, 0.9998f, 0.921875f, 0.0f, 0xFFFFFFFF},
       {361.0f, 230.0f, 0.9998f, 0.921875f, 0.06640625f, 0xFFFFFFFF}},
      {{308.0f, 215.0f, 0.9998f, 0.6640625f, 0.0f, 0xFFFFFFFF},
       {308.0f, 230.0f, 0.9998f, 0.6640625f, 0.06640625f, 0xFFFFFFFF},
       {375.0f, 215.0f, 0.9998f, 0.99609375f, 0.0f, 0xFFFFFFFF},
       {375.0f, 230.0f, 0.9998f, 0.99609375f, 0.06640625f, 0xFFFFFFFF}}},
     {137, 64, 9999999, 0x00000000, {480.0f, 222.0f, 0.0f}, 0.725f, 0xFFFFFFFF},
     {{0.0f, 210.0f, 0.99985f, 0xC0B88030},
      {0.0f, 232.0f, 0.99985f, 0xC0B88030},
      {0.0f, 210.0f, 0.99985f, 0xC0B88030},
      {0.0f, 232.0f, 0.99985f, 0xC0B88030}}}};


extern u32 screen_fade_color;
extern task_exec makethread[2];
#define STATUS_ASSERT(name, test) typedef char stage_status_##name[(test) ? 1 : -1]
STATUS_ASSERT(saved_size, sizeof(SavedState) == 0x38);
STATUS_ASSERT(saved_clock, offsetof(SavedState, clock) == 0);
STATUS_ASSERT(saved_initial_clock, offsetof(SavedState, flags) == 4);
STATUS_ASSERT(saved_lives, offsetof(SavedState, lives) == 8);
STATUS_ASSERT(saved_rings, offsetof(SavedState, rings) == 0xC);
STATUS_ASSERT(saved_counter, offsetof(SavedState, savedMissionRingTarget) == 0x10);
STATUS_ASSERT(saved_score, offsetof(SavedState, score) == 0x18);
STATUS_ASSERT(stopped, offsetof(Sa2GameState, stopped) == 0x1A);
STATUS_ASSERT(clock, offsetof(Sa2GameState, minutes) == 0x1B);
STATUS_ASSERT(seconds, offsetof(Sa2GameState, seconds) == 0x1C);
STATUS_ASSERT(frames, offsetof(Sa2GameState, frames) == 0x1D);
STATUS_ASSERT(timer33, offsetof(Sa2GameState, timer33) == 0x33);
STATUS_ASSERT(timer34, offsetof(Sa2GameState, timer34) == 0x34);
STATUS_ASSERT(paused, offsetof(Sa2GameState, timeStopMask) == 0x37);
STATUS_ASSERT(stopped39, offsetof(Sa2GameState, stopped39) == 0x39);
STATUS_ASSERT(initial_clock, offsetof(Sa2GameState, initialMinutes) == 0x4E);
STATUS_ASSERT(initial_seconds, offsetof(Sa2GameState, initialSeconds) == 0x4F);
STATUS_ASSERT(initial_frames, offsetof(Sa2GameState, initialFrames) == 0x50);
STATUS_ASSERT(lives, offsetof(Sa2GameState, lives) == 0x64);
STATUS_ASSERT(rings, offsetof(Sa2GameState, rings) == 0x68);
STATUS_ASSERT(initial_rings, offsetof(Sa2GameState, initialRings) == 0x6C);
STATUS_ASSERT(counter, offsetof(Sa2GameState, missionRingTarget) == 0x6E);
STATUS_ASSERT(initial_counter, offsetof(Sa2GameState, savedMissionRingTarget) == 0x70);
STATUS_ASSERT(ticks, offsetof(Sa2GameState, stageFrameCount) == 0x7C);
STATUS_ASSERT(score, offsetof(Sa2GameState, score) == 0x90);
STATUS_ASSERT(initial_score, offsetof(Sa2GameState, initialScore) == 0x94);
STATUS_ASSERT(fade, offsetof(Sa2GameState, fadeState) == 0x98);
STATUS_ASSERT(mode, offsetof(Sa2GameState, mode) == 0xF);
STATUS_ASSERT(fade_word, sizeof(screen_fade_color) == sizeof(u32));
STATUS_ASSERT(callback_slots, sizeof(makethread) == 8);
#undef STATUS_ASSERT


void ResetStageTimeRecords(s32 mode);
BOOL IsPlayerOneDarkStageSide(void);
void TotalBossScoreDest(task *tp);
void ScoreWindow_Destroy();
void SetStageTimer(signed char minutes, signed char seconds, signed char frames);
void GetStageTimer(unsigned char *minutes, unsigned char *seconds, unsigned char *frames);
void StageTimerUpdate(void);
void StopStageTimer(void);
void ResumeStageTimer(void);
s16 GetPlayerLives(s32 player);
s16 GetRingNumber(s32 player);
void enemy_chain_destroy(task *tp);
void ResetPlayerLives(void);
void ResetStageHudValues(void);
s32 StepStageFadeCoverage(u32 target);
s32 StepStageFadeCoverageToOpaque(void);
void ResetScreenFadeState(void);
s32 StepScreenFadeAlphaDown(void);
void SetScreenFadeBlack(void);
void StagePauseFrameHook();
void DrawStageFadeOverlay();
u32 GetScreenFadeColor(void);
void SetScreenFadeColor(u32 color);
void AdvanceStageSequence(void);
void CountStageRingPlacements();

/* HUD panel coordinates and scale. */

void SumFinalBossTimes(void);
void SumStageTimes(StageRecordedTime *result, s32 start, s32 count);
void CalcCharacterTimeRank(ResultsDisplayWork *work);
void CalcStageTimeRank(ResultsDisplayWork *work);
void CalcStageScoreRank(ResultsDisplayWork *work);
task *CreateScoreWindow(float left, float right, float top, float bottom);
void DrawStageNumber(const NumberDraw *number);
void DrawStageRoundIcon(s32 player);
void DrawStagePlayerLives(s32 player);
void DrawStageRingCount(int player, u32 color, int layout);
void DrawStageRecordedTime(const NJS_POINT2 *position, u32 minutes, u32 seconds, u32 fractions);
void DrawStageClock(int special);
void DrawStageScore(int special);
void CreateTechniqueScoreDisplay(s32 score);
s32 GetBattlePowerHandicap(s32 player);

static inline void OpenStageResultsWindow(f32 top, f32 bottom)
{
    CreateScoreWindow(stageResultsWindowLeftX, stageClockCentisecondsPerSecond, top, bottom);
}

static inline void OpenStageResultsTimeWindow(void)
{
    OpenStageResultsWindow(stageResultsTimeWindowTopY, 96.0f);
}

static inline u32 StageClockHundredths(void)
{
    return (u32)njRoundUp(stageClockSecondsPerFrame *
                          (stageClockCentisecondsPerSecond * (f32)(s8)sa2GameState.frames));
}

static inline void DrawResultSlideBackdrop(f32 offset)
{
    stageScoreGeometry.draw.rectangle[0].x = stageScoreGeometry.draw.rectangle[1].x =
        resultSlideBackdropLeftX + offset;
    stageScoreGeometry.draw.rectangle[2].x = stageScoreGeometry.draw.rectangle[3].x =
        resultSlideBackdropRightX + offset;
    chDrawBillboardColorRectangle(stageScoreGeometry.draw.rectangle, 4, 1);
}

static inline void DrawResultSlidePanel(const ResultSlideWork *work, f32 offset)
{
    njSetTexture(&stageResultTextureList);
    njSetTextureNum(0);
    stageScoreGeometry.draw.quads[0][0].x = stageScoreGeometry.draw.quads[0][1].x =
        resultSlidePanelLeftX + offset;
    stageScoreGeometry.draw.quads[0][2].x = stageScoreGeometry.draw.quads[0][3].x =
        resultSlidePanelRightX + offset;
    gjDrawScreenTextureStrip(stageScoreGeometry.draw.quads[0], 4, 1);
    if (work->current <= 0) {
        stageScoreGeometry.draw.quads[1][0].x = stageScoreGeometry.draw.quads[1][1].x =
            resultSlideValuePanelLeftX + offset;
        stageScoreGeometry.draw.quads[1][2].x = stageScoreGeometry.draw.quads[1][3].x =
            resultSlideNonpositivePanelRightX + offset;
        gjDrawScreenTextureStrip(stageScoreGeometry.draw.quads[1], 4, 1);
    } else {
        stageScoreGeometry.draw.quads[2][0].x = stageScoreGeometry.draw.quads[2][1].x =
            resultSlideValuePanelLeftX + offset;
        stageScoreGeometry.draw.quads[2][2].x = stageScoreGeometry.draw.quads[2][3].x =
            resultSlidePositivePanelRightX + offset;
        gjDrawScreenTextureStrip(stageScoreGeometry.draw.quads[2], 4, 1);
    }
    if (work->current >= 0) {
        stageScoreGeometry.draw.number.position.x =
            resultSlideNumberX + offset;
        stageScoreGeometry.draw.number.scale = resultSlideNumberScale;
        stageScoreGeometry.draw.number.color = (u32)-1;
        stageScoreGeometry.draw.number.number = work->current;
        DrawStageNumber((const NumberDraw *)&stageScoreGeometry.draw.number);
    }
}

static inline void AwardLives(s32 player, s32 amount)
{
    player &= 1;
    if ((s16)amount > 0)
        SE_Call(0x1008, NULL, 0, 0);
    sa2GameState.lives[player] += (s16)amount;
    if (sa2GameState.lives[player] > 99 || (sa2GameState.lives[player] < 0 && (s16)amount > 0))
        sa2GameState.lives[player] = 99;
    stageSavedState->lives[player] = sa2GameState.lives[player];
}

static inline u32 StageFrameHundredths(s32 frames)
{
    return (u32)njRoundUp(stageClockSecondsPerFrame * (stageClockCentisecondsPerSecond * (f32)frames));
}

static inline void CopyNumberIconGeometry(NJS_TEXTURE_VTX *icon, const NJS_TEXTURE_VTX *digit)
{
    icon->x = digit->x;
    icon->y = digit->y;
    icon->z = digit->z;
    icon->col = digit->col;
}

static inline void InitStageHudSprite(NJS_SPRITE *sprite, f32 x, f32 y)
{
    sprite->tlist = &consoleHudTextureList;
    sprite->tanim = &draw_stage_hud_texture_animation;
    sprite->p.x = x;
    sprite->p.y = y;
    sprite->sx = sprite->sy = 1.0f;
}

static inline void SetPortraitHorizontalEdges(f32 center, f32 radius, f32 *left, f32 *right)
{
    *left = center - radius;
    *right = radius + center;
}

static inline u32 StageCountdownHundredths(s32 framesLeft)
{
    u32 hundredths = 100 - StageFrameHundredths(60 - framesLeft);
    if (hundredths >= 100)
        hundredths = 0;
    return hundredths;
}

static inline f32 ResultSlideOffset(const ResultSlideWork *work)
{
    f32 offset = (f32)work->offset;
    return offset;
}

static inline void add_score(u32 score)
{
    u32 total;
    if (playerpwp[0] && (playerpwp[0]->item & 0x8000))
        score *= 2;
    total = sa2GameState.score + score;
    if (total > 99999999)
        total = 99999999;
    sa2GameState.score = total;
    stageSavedState->score = total;
}

void CreateTotalRingsDisplay(u32 first, u32 second)
{

    task *tp =
        CreateElementalTask(IM_AWK, LEV_2, DisplayTotalRings, stage_status_displaytotalrings_text);
    if (tp) {
        ResultSlideWork *work = (ResultSlideWork *)tp->awp;
        f32 shift;
        f32 firstY;
        f32 secondY;
        f32 value;
        s32 index;
        work->first = first;
        work->second = second;
        tp->disp_dely = DisplayTotalRings_DisplayDelayed;
        tp->disp_late = DisplayTotalRings_DisplayLate;
        work->current = -1;
        work->offset = 0x1A4;
        switch ((s8)sa2GameState.missionAndAttackBytes[4]) {
        case 1:
        case 2:
            shift = -16.0f;
            break;
        default:
            shift = 0.0f;
            break;
        }
        firstY = resultSlideBackdropLeftX + shift;
        stageScoreGeometry.vertices[0].y = firstY;
        secondY = resultSlideRingsSecondY + shift;
        stageScoreGeometry.vertices[1].y = secondY;
        for (index = 1; index < 8; ++index) {
            stageScoreGeometry.vertices[index * 2].y = firstY;
            stageScoreGeometry.vertices[index * 2 + 1].y = secondY;
        }
        stageScoreGeometry.draw.number.position.y = resultSlideNumberY + shift;
        value = resultSlideRingsRectangleFirstY + shift;
        stageScoreGeometry.draw.rectangle[2].y = value;
        stageScoreGeometry.draw.rectangle[0].y = value;
        value = resultSlidePanelLeftX + shift;
        stageScoreGeometry.draw.rectangle[3].y = value;
        stageScoreGeometry.draw.rectangle[1].y = value;
    }
}

/** Rolls the displayed ring total up to its target and advances the result presentation once it arrives. */
void DisplayTotalRings(task *tp)
{
    ResultSlideWork *work = (ResultSlideWork *)tp->awp;
    switch (work->state) {
    case 2:
        break;
    case 0:
        work->current = work->first;
        ++work->state;
        break;
    case 1:
        work->offset -= 20;
        if (work->offset <= 0) {
            work->current = work->second;
            ++work->state;
            work->offset = 0;
        }
        break;
    }
}

const f32 resultSlideBackdropLeftX = ASSET_resultSlideBackdropLeftX;

const f32 resultSlideRingsSecondY = ASSET_resultSlideRingsSecondY;

const f32 resultSlideNumberY = ASSET_resultSlideNumberY;

const f32 resultSlideRingsRectangleFirstY = ASSET_resultSlideRingsRectangleFirstY;

const f32 resultSlidePanelLeftX = ASSET_resultSlidePanelLeftX;

const f32 resultSlidePanelRightX =
    ASSET_resultSlidePanelRightX;

const f32 resultSlideValuePanelLeftX =
    ASSET_resultSlideValuePanelLeftX;

const f32 resultSlideNonpositivePanelRightX =
    ASSET_resultSlideNonpositivePanelRightX;

const f32 resultSlidePositivePanelRightX =
    ASSET_resultSlidePositivePanelRightX;

const f32 resultSlideNumberX =
    ASSET_resultSlideNumberX;

const f32 resultSlideNumberScale =
    ASSET_resultSlideNumberScale;

void DisplayTotalRings_DisplayLate(task *tp)
{
    ResultSlideWork *work = (ResultSlideWork *)tp->awp;
    f32 offset;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    offset = ResultSlideOffset(work);
    DrawResultSlidePanel(work, offset);
    njEnableFog();
    gjSetFog();
}

void DisplayTotalRings_DisplayDelayed(task *tp)
{
    ResultSlideWork *work = (ResultSlideWork *)tp->awp;
    f32 offset;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    offset = (f32)work->offset;
    DrawResultSlideBackdrop(offset);
    njEnableFog();
    gjSetFog();
}

/** Adds the clear time and a results-screen label to the current boss-time record list. */
void RecordStageTime(void)
{
    s32 stage;
    s32 darkSonicDuel;
    s32 darkWalkerDuel;
    s32 darkHunterDuel;
    s32 darkWalkerRematch;
    s32 darkSonicRematch;
    u32 sonicDuelCharacter;
    u32 walkerDuelCharacter;
    u32 hunterDuelCharacter;
    u32 walkerRematchCharacter;
    u32 sonicRematchCharacter;
    StageRecordedTime *record;
    s32 count;

    count = STAGE_TIME_RECORD_COUNT;
    record = STAGE_TIME_RECORD(count);
    if (count < 0x12) {
        stage = GetStageNum();
        switch (stage) {
        case 0x3C:
            record->rowAnimationIndex = 0;
            break;
        case 0x13:
            sonicDuelCharacter = GetStagePlayerCharacter(0);
            switch (sonicDuelCharacter) {
            case 0:
            case 2:
            case 4:
            case 6:
                darkSonicDuel = 0;
                break;
            default:
                darkSonicDuel = 1;
                break;
            }
            if (darkSonicDuel != 0) {
                record->rowAnimationIndex = 0xB;
            } else {
                record->rowAnimationIndex = 2;
            }
            break;
        case 0x14:
            walkerDuelCharacter = GetStagePlayerCharacter(0);
            switch (walkerDuelCharacter) {
            case 0:
            case 2:
            case 4:
            case 6:
                darkWalkerDuel = 0;
                break;
            default:
                darkWalkerDuel = 1;
                break;
            }
            if (darkWalkerDuel != 0) {
                record->rowAnimationIndex = 9;
            } else {
                record->rowAnimationIndex = 1;
            }
            break;
        case 0x3F:
            record->rowAnimationIndex = 3;
            break;
        case 0x40:
        case 0x43:
            record->rowAnimationIndex = 4;
            break;
        case 0x21:
            hunterDuelCharacter = GetStagePlayerCharacter(0);
            switch (hunterDuelCharacter) {
            case 0:
            case 2:
            case 4:
            case 6:
                darkHunterDuel = 0;
                break;
            default:
                darkHunterDuel = 1;
                break;
            }
            if (darkHunterDuel != 0) {
                record->rowAnimationIndex = 0xC;
            } else {
                record->rowAnimationIndex = 5;
            }
            break;
        case 0x1D:
            walkerRematchCharacter = GetStagePlayerCharacter(0);
            switch (walkerRematchCharacter) {
            case 0:
            case 2:
            case 4:
            case 6:
                darkWalkerRematch = 0;
                break;
            default:
                darkWalkerRematch = 1;
                break;
            }
            if (darkWalkerRematch != 0) {
                record->rowAnimationIndex = 0xD;
            } else {
                record->rowAnimationIndex = 6;
            }
            break;
        case 0x2A:
            sonicRematchCharacter = GetStagePlayerCharacter(0);
            switch (sonicRematchCharacter) {
            case 0:
            case 2:
            case 4:
            case 6:
                darkSonicRematch = 0;
                break;
            default:
                darkSonicRematch = 1;
                break;
            }
            if (darkSonicRematch != 0) {
                record->rowAnimationIndex = 0xE;
            } else {
                record->rowAnimationIndex = 7;
            }
            break;
        case 0x3D:
            record->rowAnimationIndex = 8;
            break;
        case 0x3E:
            record->rowAnimationIndex = 0xA;
            break;
        case 0x41:
            record->rowAnimationIndex = 0xF;
            break;
        case 0x42:
            record->rowAnimationIndex = 0x10;
            break;
        }
        record->minutes = (s32)(s8)sa2GameState.minutes;
        record->seconds = (s32)(s8)sa2GameState.seconds;
        record->centiseconds = (u32)njRoundUp(
            stageClockSecondsPerFrame * (stageClockCentisecondsPerSecond * (f32)(s8)sa2GameState.frames));
        STAGE_TIME_RECORD_COUNT = (s32)((u32)STAGE_TIME_RECORD_COUNT + 1U);
    }
}


void ResetStageTimeRecords(s32 mode)
{
    s32 remaining = 31;
    u32 *cursor = stage_result_record_storage.words;
    for (; remaining > 0; --remaining) {
        cursor[0] = 0;
        cursor[1] = 0;
        cursor[2] = 0;
        cursor += 3;
    }
    suppressTotalStageScore = 0;
    if (mode == 1)
        STAGE_TIME_RECORD_COUNT = 8;
}

BOOL IsPlayerOneDarkStageSide(void)
{
    switch (GetStagePlayerCharacter(0)) {
    case 0:
    case 2:
    case 4:
    case 6:
        return 0;
    default:
        return 1;
    }
}




void TotalBossScoreDest(task *tp)
{
    njReleaseTextureList(&bossResultTextureList);
    njReleaseTextureList(&stageResultTextureList);
    suppressTotalStageScore = 0;
}

const f32 resultSlideBackdropRightX =
    ASSET_resultSlideBackdropRightX;

const f32 stageClockSecondsPerFrame = ASSET_stageClockSecondsPerFrame;

const f32 stageClockCentisecondsPerSecond = ASSET_stageClockCentisecondsPerSecond;

StageResultRecordStorage stage_result_record_storage;

void TotalBossScoreDisp(task *tp)
{
    StageResultRecordState *records = &stage_result_record_storage.state;
    NJS_VECTOR position;
    /* The clock consumes the first two components of the translated row. */
    union {
        NJS_VECTOR vector;
        NJS_POINT2 point;
    } offsetPosition;
    NJS_SPRITE rowSprite;
    NJS_SPRITE selectedSprite;
    taskwk *work;
    s32 rowIndex;
    StageRecordedTime *record;

    /* TODO: Original requires smode0..2; rowSprite/height are undefined otherwise. */
    if ((s32)suppressTotalStageScore != 0) {
        work = tp->twp;
        position.x = total_boss_score_disp_position_x;
        position.z = 2.0f;
        switch ((s8)work->smode) {
        case 0:
            record = &stage_result_record_storage.state.times[0];
            position.y = bossTimeFirstRecordY;
            break;
        case 1:
            record = &stage_result_record_storage.state.times[8];
            position.y = bossTimeSecondRecordY;
            break;
        case 2:
            record = &stage_result_record_storage.state.times[18];
            position.y = total_boss_score_disp_position_y;
            break;
        }
        for (rowIndex = 0; rowIndex < (s32)records->reveal.visibleRows; ++rowIndex) {
            s32 animation = record->rowAnimationIndex;
            rowSprite.tlist = &bossResultTextureList;
            rowSprite.tanim = stageScoreAnimations;
            rowSprite.sx = 1.0f;
            rowSprite.sy = 1.0f;
            rowSprite.p.x = position.x;
            rowSprite.p.y = position.y;
            rowSprite.ang = 0;
            gjDrawScreenBillboard(&rowSprite, animation, position.z, 0x20);
            AddVectors(&position, &stageScoreClockOffset, &offsetPosition.vector);
            DrawStageRecordedTime(&offsetPosition.point, (u32)record->minutes, (u32)record->seconds,
                                  record->centiseconds);
            record++;
            position.y += bossResultTimeRowSpacing;
        }
        if ((s32)(u8)work->smode == 2) {
            position.y += bossResultSelectionFinalOffsetY;
        } else {
            position.y += bossResultSelectionStandardOffsetY;
        }
        if ((s32)records->reveal.selected >= 0) {
            selectedSprite.tlist = &bossResultTextureList;
            selectedSprite.tanim = stageScoreAnimations;
            selectedSprite.sx = 1.0f;
            selectedSprite.sy = 1.0f;
            selectedSprite.p.x = position.x;
            selectedSprite.p.y = position.y;
            selectedSprite.ang = 0;
            gjDrawScreenBillboard(&selectedSprite, 0x14, position.z, 0x20);
            AddVectors(&position, &stageScoreClockOffset, &offsetPosition.vector);
            DrawStageRecordedTime(&offsetPosition.point, (u32)(&records->times[21])->minutes,
                                  (u32)(&records->times[21])->seconds,
                                  (&records->times[21])->centiseconds);
        }
    }
}

/** Reveals boss clear times one row at a time and holds the totals until confirm or timeout. */
void execTotalBossScore(task *tp)
{
    task *window;
    s32 *timer;
    taskwk *work;
    u8 mode;

    work = tp->twp;
    mode = (u8)work->mode;
    switch ((s8)mode) {
    case 0:
        BGM_Stop();
        tp->disp_last = TotalBossScoreDisp;
        tp->dest = TotalBossScoreDest;
        LoadNamedTextureList(stage_status_bossresult_text, &bossResultTextureList);
        LoadNamedTextureList(stage_status_result_text, &stageResultTextureList);
        stage_result_record_storage.state.reveal.timer = 0x78;
        work->mode = 1;
        suppressTotalStageScore = 1;
        /* fallthrough */
    case 1:
        stage_result_record_storage.state.reveal.timer =
            (s32)((u32)stage_result_record_storage.state.reveal.timer - 1U);
        if ((s32)stage_result_record_storage.state.reveal.timer <= 0) {
            work->mode = 2;
            return;
        }
        break;
    case 2:
        window = CreateScoreWindow(
            stageScorePanels[work->smode].bounds[0][0], stageScorePanels[work->smode].bounds[0][1],
            stageScorePanels[work->smode].bounds[0][2], stageScorePanels[work->smode].bounds[0][3]);
        window->work.l = 1;
        window = CreateScoreWindow(
            stageScorePanels[work->smode].bounds[1][0], stageScorePanels[work->smode].bounds[1][1],
            stageScorePanels[work->smode].bounds[1][2], stageScorePanels[work->smode].bounds[1][3]);
        window->work.l = 1;
        work->mode = 3;
        stage_result_record_storage.state.reveal.visibleRows = 0;
        stage_result_record_storage.state.reveal.timer = 0x3C;
        return;
    case 3: {
        s32 *visibleRows;
        timer = &stage_result_record_storage.state.reveal.timer;
        *timer = (s32)((u32)*timer - 1U);
        if ((s32)*timer <= 0) {
            visibleRows = &stage_result_record_storage.state.reveal.visibleRows;
            *visibleRows = (s32)((u32)*visibleRows + 1U);
            SE_Call(0x801C, NULL, 0, 0);
            if ((s32)*visibleRows >= stageScorePanels[work->smode].rowCount) {
                work->mode = 4;
                *timer = 0x3C;
                return;
            }
            *timer = 0x1E;
            return;
        }
        break;
    }
    case 4:
        timer = &stage_result_record_storage.state.reveal.timer;
        *timer = (s32)((u32)*timer - 1U);
        if ((s32)*timer <= 0) {
            stage_result_record_storage.state.reveal.selected = (s32)(s8)(u8)work->smode;
            *timer = 0x708;
            work->mode = 5;
            SE_Call(0x801C, NULL, 0, 0);
            return;
        }
        break;
    case 5:
        stage_result_record_storage.state.reveal.timer =
            (s32)((u32)stage_result_record_storage.state.reveal.timer - 1U);
        if (((s32)stage_result_record_storage.state.reveal.timer <= 0) ||
            (playerPressedButtons[0] & menuConfirmButtonMask)) {
            work->mode = 6;
            return;
        }
        break;
    case 6:
        suppressTotalStageScore = 0;
        break;
    }
}

void CreateTotalBossScore(void)
{
    StageResultRecordState *records = &stage_result_record_storage.state;
    s8 cardStatus;
    task *resultTask;
    taskwk *work;
    s8 mode;
    s32 sequence;

    records->times[18].rowAnimationIndex = 0x11;
    records->times[19].rowAnimationIndex = 0x12;
    records->times[20].rowAnimationIndex = 0x13;
    resultTask =
        CreateElementalTask(2U, LEV_0, execTotalBossScore, stage_status_exectotalbossscore_text);
    if (resultTask != NULL) {
        work = resultTask->twp;
        work->mode = 0;
        sequence = save_sequence_gc.bytes[0x20];
        switch (sequence) {
        case 12:
            work->smode = 0;
            workingSavePayload.progress.flgBoss[9] = 1;
            break;
        case 13:
            work->smode = 1;
            workingSavePayload.progress.flgBoss[10] = 1;
            break;
        case 14:
            work->smode = 2;
            workingSavePayload.progress.flgBoss[11] = 1;
            break;
        }
        SumStageTimes(STAGE_TIME_RECORD(18), 0, 8);
        SumStageTimes(STAGE_TIME_RECORD(19), 8, 8);
        SumStageTimes(STAGE_TIME_RECORD(20), 0x10, 2);
        SumFinalBossTimes();
        mode = work->smode;
        if (mode == 2) {
            RecordExtraStageTime(mode, records->times[21].minutes, records->times[21].seconds,
                                 records->times[21].centiseconds);
        } else {
            RecordExtraStageTime(mode, records->times[mode + 18].minutes,
                                 records->times[mode + 18].seconds,
                                 records->times[mode + 18].centiseconds);
        }
        cardStatus = (s8)CheckCurrentSaveSnapshot(0);
        sa2GameState.cardState = cardStatus;
        if (cardStatus == 0) {
            SaveStoryProgressToCard();
        }
    }
    records->reveal.timer = 0;
    records->reveal.visibleRows = 0;
    records->reveal.selected = -1;
}

/** Adds the recorded final-boss times and carries centiseconds and seconds into the displayed total. */
void SumFinalBossTimes(void)
{
    StageResultRecordState *records = &stage_result_record_storage.state;
    int minutes = 0;
    int seconds = 0;
    int centiseconds = 0;
    int i;
    for (i = 18; i < 21; ++i) {
        minutes += records->times[i].minutes;
        seconds += records->times[i].seconds;
        centiseconds += records->times[i].centiseconds;
    }
    seconds += centiseconds / 100;
    centiseconds %= 100;
    minutes += seconds / 60;
    seconds %= 60;
    if (minutes > 99) {
        minutes = 99;
        seconds = 59;
        centiseconds = 99;
    }
    records->times[21].minutes = minutes;
    records->times[21].seconds = seconds;
    records->times[21].centiseconds = (u32)centiseconds;
}

/** Sums a selected range of stage times, normalizing the seconds and centiseconds. */
void SumStageTimes(StageRecordedTime *result, s32 start, s32 count)
{
    s32 minutes = 0;
    s32 seconds = 0;
    s32 centiseconds = 0;
    s32 i;
    for (i = start; i < (s32)((u32)start + (u32)count); i += (u32)1) {
        minutes += (u32)STAGE_TIME_RECORD(i)->minutes;
        seconds += (u32)STAGE_TIME_RECORD(i)->seconds;
        centiseconds += STAGE_TIME_RECORD(i)->centiseconds;
    }
    seconds += (u32)(centiseconds / 100);
    centiseconds %= 100;
    minutes += (u32)(seconds / 60);
    seconds %= 60;
    if (minutes > 99) {
        minutes = 99;
        seconds = 59;
        centiseconds = 99;
    }
    result->minutes = minutes;
    result->seconds = seconds;
    result->centiseconds = (u32)centiseconds;
}

/** Creates the countdown appropriate to the current mission and single-player or versus rules. */
void CreateStageCountdown(void)
{

    s32 minutes;
    s32 versusStage;
    const StageRankTime *times;
    s32 character;
    s8 stage;
    task *versusTimer;
    task *stageTimer;
    const StageCharacterTimeRank *rankEntry;
    const StageCharacterTimeRank *stageEntry;

    stage = GetStageNum();
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        s32 versusMinutes;
        if ((s32)sa2GameState.stageTransitionBytes[0xF] == 1) {
            switch ((s8)sa2GameState.missionAndAttackBytes[0]) {
            case 1:
                if (GetStageNum() == 0x36) {
                    versusMinutes = 4;
                } else {
                    versusMinutes = 2;
                }
                break;
            case 2:
                versusMinutes = 4;
                break;
            case 3:
                versusMinutes = 5;
                break;
            case 4:
                versusMinutes = 7;
                break;
            default:
                versusMinutes = 10;
                break;
            }
            versusStage = GetStageNum();
            if ((versusStage >= 0x48) || (versusStage < 0x46)) {
                versusTimer = CreateElementalTask(8U, LEV_3, CountDownTimerForTimeLimit2P,
                                                  stage_status_countdowntimerfortimelimit2p_text);
                if (versusTimer != NULL) {
                    versusTimer->awp->work.sb[0] = (s8)versusMinutes;
                    versusTimer->awp->work.ub[1] = 0;
                    versusTimer->disp_late = CountDownTimerForTimeLimit2P_DisplayLate;
                }
            }
        }
        return;
    }

    {
        u8 seconds;

        if (stage == 0x46) {
            return;
        }
        if ((s32)sa2GameState.missionAndAttackBytes[4] == 3) {
            minutes = 10;
            seconds = 0;
            if (stage == 0x46) {
                times = stage_rank_time_table;
                character = GetStagePlayerCharacter(0);
                switch (character) {
                case 2:
                case 6:
                    minutes = (u8)times[0].minutes;
                    seconds = times[0].seconds;
                    break;
                case 5:
                    minutes = (u8)times[1].minutes;
                    seconds = times[1].seconds;
                    break;
                default:
                    return;
                }
            } else {
                if ((stage >= 0x22) && (stage <= 0x26)) {
                    rankEntry = stage_character_rank_table.characterTimeRanks;
                    for (; rankEntry->stage != 0x5B; ++rankEntry) {
                        if ((s8)rankEntry->stage == 0x24) {
                            minutes = (u8)rankEntry->time.minutes;
                            seconds = (u8)rankEntry->time.seconds;
                            break;
                        }
                    }
                } else {
                    stageEntry = stage_character_rank_table.characterTimeRanks;
                    for (; stageEntry->stage != 0x5B; ++stageEntry) {
                        if (stage == (s8)stageEntry->stage) {
                            minutes = (u8)stageEntry->time.minutes;
                            seconds = (u8)stageEntry->time.seconds;
                            break;
                        }
                    }
                }
            }
        } else {
            if (stage == 3 && (s8)sa2GameState.demoStateBytes[1] == 0 &&
                (s8)sa2GameState.missionAndAttackBytes[4] == 0) {
                minutes = 8;
                seconds = 0;
            } else if (stage == 4 && (s8)sa2GameState.demoStateBytes[1] == 0 &&
                       (s8)sa2GameState.missionAndAttackBytes[4] == 0) {
                minutes = 10;
                seconds = 0;
            } else if (stage == 8 && (s8)sa2GameState.demoStateBytes[1] == 0 &&
                       (s8)sa2GameState.missionAndAttackBytes[4] == 0) {
                minutes = 5;
                seconds = 0;
            } else {
                return;
            }
        }
        stageTimer = CreateElementalTask(8U, LEV_3, CountDownTimerForGameOver,
                                         stage_status_countdowntimerforgameover_text);
        if (stageTimer != NULL) {
            stageTimer->awp->work.ub[0] = minutes;
            stageTimer->awp->work.ub[1] = seconds;
            stageTimer->disp_late = CountDownTimerForGameOver_DisplayLate;
        }
    }
}

/** On timeout, forces defeat and chooses a stage retry or game over according to remaining lives. */
void CountDownTimerForGameOver(task *tp)
{
    anywk *timerWork;
    u8 savedMinutes;
    u8 savedSeconds;

    timerWork = tp->awp;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        tp->exec = no_op_80071F58;
        tp->disp_late = NULL;
        return;
    }
    savedMinutes = timerWork->work.ub[0];
    savedSeconds = timerWork->work.ub[1];
    if (((s8)savedMinutes < (s8)sa2GameState.minutes) ||
        (((s8)savedMinutes == (s8)sa2GameState.minutes) &&
         ((s8)savedSeconds <= (s8)sa2GameState.seconds))) {
        DisableStagePauseInput();
        if ((s16)sa2GameState.lives[0] > 0) {
            RequestStageSubprogramState(5);
            (*playerpwp)->item |= 0x4000;
            tp->exec = no_op_80071F58;
            if ((void *)treasureManagerState != NULL) {
                STAGE_TREASURE_RESET(treasureManagerState) = 1;
                ResetPlayerCheckpoint(0);
            }
        } else {
            RequestStageSubprogramState(2);
            (*playerpwp)->item |= 0x4000;
            tp->exec = no_op_80071F58;
        }
    }
}

void CountDownTimerForGameOver_DisplayLate(task *tp)
{

    anywk *work;
    s32 color;
    s32 narrowPulse;
    s32 widePulse;
    s32 minutesLeft;
    s32 secondsLeft;
    s32 framesLeft;
    u32 centiseconds;
    u8 blink;

    work = tp->awp;
    if (((s8)sa2GameState.stopped39 == 0) && ((s8)sa2GameState.languageAndSystemBytes[4] == 0)) {
        framesLeft = 0x3C - (s8)sa2GameState.frames;
        minutesLeft = (s8)work->work.ub[0] - (s8)sa2GameState.minutes;
        secondsLeft = (s8)work->work.ub[1] - (s8)sa2GameState.seconds;
        if ((framesLeft < 0x3C) && (framesLeft > 0)) {
            secondsLeft -= 1;
        }
        if (secondsLeft < 0) {
            secondsLeft += 0x3C;
            minutesLeft -= 1;
        }
        if (minutesLeft < 0) {
            minutesLeft = 0;
            secondsLeft = 0;
            framesLeft = 0;
        }
        if ((s8)sa2GameState.hudControlBytes[1] != 0) {
            blink = (u8)sa2GameState.stageFrameCount;
            njDisableFog();
            gjSetFog();
            gjTextureFilterMode(0U);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njSetTexture(&consoleHudTextureList);
            if ((minutesLeft == 0) && (secondsLeft == 0) && (framesLeft == 0)) {
                color = 0xFFFF0000;
            } else if ((minutesLeft == 0) && (secondsLeft <= 0xF)) {
                if (blink & 8) {
                    narrowPulse = ((blink & 0xF0) + 0xF) - blink;
                } else {
                    narrowPulse = blink - (blink & 0xF0);
                }
                color = ((narrowPulse << 0xC) & 0xF000) | 0xFFFF0000;
            } else if (minutesLeft <= 0) {
                if (blink & 0x10) {
                    widePulse = ((blink & 0xE0) + 0x1F) - blink;
                } else {
                    widePulse = blink - (blink & 0xE0);
                }
                color = ((widePulse << 0xB) & 0xF800) | 0xFFFF0000;
            } else {
                if (blink >= 0xC0U) {
                    blink = 0xFF - blink;
                } else if (blink >= 0x80U) {
                    blink -= 0x80;
                } else if (blink >= 0x40U) {
                    blink = 0x7F - blink;
                }
                color = (((((blink * 2) & 0x1FE) + 0x80) << 8) & 0xFF00) | 0xFFFF0000;
            }
            stageResultAssets.timerNumbers[1].color = color;
            stageResultAssets.timerNumbers[2].color = color;
            stageResultAssets.timerNumbers[3].color = color;
            stageResultAssets.timerNumbers[4].color = color;
            stageResultAssets.timerNumbers[5].color = color;
            if ((s8)sa2GameState.stageControlBytes[0] == 0) {
                stageResultAssets.timerNumbers[1].flags = 0xC9;
                stageResultAssets.timerNumbers[2].flags = 0xA1;
                stageResultAssets.timerNumbers[3].flags = 0xC9;
                stageResultAssets.timerNumbers[4].flags = 0xA1;
                stageResultAssets.timerNumbers[5].flags = 0xC9;
            } else {
                stageResultAssets.timerNumbers[1].flags = 0x49;
                stageResultAssets.timerNumbers[2].flags = 0x21;
                stageResultAssets.timerNumbers[3].flags = 0x49;
                stageResultAssets.timerNumbers[4].flags = 0x21;
                stageResultAssets.timerNumbers[5].flags = 0x49;
            }
            stageResultAssets.timerNumbers[1].number = minutesLeft;
            stageResultAssets.timerNumbers[3].number = secondsLeft;
            centiseconds = StageCountdownHundredths(framesLeft);
            stageResultAssets.timerNumbers[5].number = centiseconds;
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[1]);
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[2]);
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[3]);
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[4]);
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[5]);
            gjTextureFilterMode(0x2000U);
            njEnableFog();
            gjSetFog();
        }
    }
}

/** Settles a timed versus round by goal distance, treasures found, or health according to the matchup. */
void CountDownTimerForTimeLimit2P(task *tp)
{
    anywk *work;
    f32 secondDistance;
    f32 firstDistance;
    s32 mission;
    s32 winner; /* TODO: Native leaves winner undefined for unsupported missions. */
    s32 firstCount;
    s32 secondCount;
    u8 deadlineMinutes;
    u8 deadlineSeconds;

    work = tp->awp;
    if (((s32)sa2GameState.controllerAndMenuBytes[4] == 1) ||
        ((s32)sa2GameState.controllerAndMenuBytes[5] == 1)) {
        tp->exec = no_op_80071F58;
        tp->disp_late = NULL;
        return;
    }
    deadlineMinutes = work->work.ub[0];
    deadlineSeconds = work->work.ub[1];
    if (((s8)deadlineMinutes < (s8)sa2GameState.minutes) ||
        (((s8)deadlineMinutes == (s8)sa2GameState.minutes) &&
         ((s8)deadlineSeconds <= (s8)sa2GameState.seconds))) {
        mission = GetStagePlayerCharacter(0);
        switch (mission) {
        case 0:
        case 1: {
            NJS_VECTOR stagePosition;
            GetSpeedRaceGoalPosition(0, &stagePosition, 0);
            firstDistance = njDistanceP2P(&stagePosition, &playertwp[0]->pos);
            secondDistance = njDistanceP2P(&stagePosition, &playertwp[1]->pos);
            if (secondDistance > (speedRaceGoalDistanceTieMargin + firstDistance)) {
                winner = 0;
            } else if (firstDistance >
                       (speedRaceGoalDistanceTieMargin + secondDistance)) {
                winner = 1;
            } else {
                winner = 3;
            }
            break;
        }
        case 4:
        case 5: {
            s32 index;
            secondCount = 0;
            firstCount = 0;
            for (index = 0; index < 3; ++index) {
                if (treasureManagerState->selected[index].kind == -2) {
                    if (treasureManagerState->selected[index].identity == 0)
                        ++firstCount;
                    else if (treasureManagerState->selected[index].identity == 1)
                        ++secondCount;
                }
            }
            if (firstCount > secondCount) {
                winner = 0;
            } else if (secondCount > firstCount) {
                winner = 1;
            } else {
                winner = 3;
            }
            break;
        }
        case 6:
        case 7: {
            if (playerpwp[0]->hp > playerpwp[1]->hp) {
                winner = 0;
            } else if (playerpwp[1]->hp > playerpwp[0]->hp) {
                winner = 1;
            } else {
                winner = 3;
            }
            break;
        }
        }
        FinishStageRun(winner);
    }
}

const char stage_status_result_text[7] = {ASSET_stage_status_result_text};

const f32 speedRaceGoalDistanceTieMargin =
    ASSET_speedRaceGoalDistanceTieMargin;

void CountDownTimerForTimeLimit2P_DisplayLate(task *tp)
{

    anywk *work;
    f32 scale;
    s32 pulse;
    s32 color;
    u32 twentySecondAlpha;
    u32 thirtySecondAlpha;
    u8 blink;

    work = tp->awp;
    if (((s8)sa2GameState.stopped39 == 0) && ((s8)sa2GameState.controllerAndMenuBytes[0xB] == 0)) {
        s32 minutesLeft = (s8)work->work.ub[0] - (s8)sa2GameState.minutes;
        s32 secondsLeft = (s8)work->work.ub[1] - (s8)sa2GameState.seconds;
        s32 framesLeft = 0x3C - (s8)sa2GameState.frames;
        if (framesLeft > 0) {
            secondsLeft -= 1;
        }
        if (secondsLeft < 0) {
            secondsLeft += 0x3C;
            minutesLeft -= 1;
        }
        if ((minutesLeft >= 0) && ((s8)sa2GameState.hudControlBytes[1] != 0) &&
            (minutesLeft == 0) && (secondsLeft <= 0x1E)) {
            scale = 1.0f;
            blink = (u8)sa2GameState.stageFrameCount;
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            SaveRenderViewport();
            ResetRenderViewport();
            if (secondsLeft <= 0xA) {
                scale = __fmadds(0.02f, (f32)framesLeft, scale);
                if (blink & 8) {
                    pulse = ((blink & 0xF0) + 0xF) - blink;
                } else {
                    pulse = blink - (blink & 0xF0);
                }
                color = ((pulse << 0xC) & 0xF000) | 0xFFFF0000;
            } else if (secondsLeft == 0x14) {
                scale = __fmadds(0.02f, (f32)framesLeft, scale);
                twentySecondAlpha = ((0x3C - framesLeft) * 0xFF) / 60;
                if ((s32)twentySecondAlpha > 0xFF) {
                    twentySecondAlpha = 0xFF;
                }
                color = (twentySecondAlpha << 8) | 0xFFFF0000;
            } else if (secondsLeft == 0x1E) {
                scale = __fmadds(0.05f, (f32)framesLeft, scale);
                thirtySecondAlpha = ((0x3C - framesLeft) * 0xFF) / 60;
                if ((s32)thirtySecondAlpha > 0xFF) {
                    thirtySecondAlpha = 0xFF;
                }
                color = (thirtySecondAlpha << 0x18) | 0xFF0000 | 0xFF00;
            } else {
                color = -0x100;
            }
            stageResultAssets.timerNumbers[0].color = color;
            stageResultAssets.timerNumbers[0].scale = scale;
            if (secondsLeft >= 0xA) {
                stageResultAssets.timerNumbers[0].position.x = 320.0f - 16.0f * scale;
            } else {
                stageResultAssets.timerNumbers[0].position.x = 320.0f - 32.0f * scale;
            }
            if ((s8)sa2GameState.stageControlBytes[0] == 0) {
                stageResultAssets.timerNumbers[0].flags = 0x89;
            } else {
                stageResultAssets.timerNumbers[0].flags = 9;
            }
            stageResultAssets.timerNumbers[0].number = secondsLeft;
            DrawStageNumber((const NumberDraw *)&stageResultAssets.timerNumbers[0]);
            njEnableFog();
            gjSetFog();
            RestoreRenderViewport();
        }
    }
}

/** Chooses a result task for versus, score, time, or unranked clears. */
void CreateStageResults(s32 player)
{
    ResultsDisplayWork *scoreWork;
    ResultsDisplayWork *versusWork;
    ResultsDisplayWork *raceWork;
    ResultsDisplayWork *timeWork;
    ResultsDisplayWork *missionTimeWork;
    s32 stage;
    task *versusTask;
    task *scoreTask;
    task *raceTask;
    task *timeTask;
    task *missionTimeTask;

    BGM_Stop();
    BGM_Pause();
    SetScreenFadeColor(0xFFFFFFU);
    sa2GameState.stageControlBytes[0] = 0;
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        versusTask = CreateElementalTask(0U, LEV_0, DispWinnerAndContinue, stageWinnerTaskName);
        if (versusTask != NULL) {
            versusWork = syCalloc(1U, sizeof(*versusWork));
            if (versusWork == NULL) {
                DestroyTask(versusTask);
                return;
            }
            versusTask->awp = (anywk *)versusWork;
            versusTask->dest = DispWinnerAndContinueDest;
            versusWork->player = (s8)player;
        }
    } else {
        if (GetStageNum() < 0x3C) {
            stage = GetStageNum();
            switch (stage) {
            case 19:
            case 20:
            case 29:
            case 33:
            case 42:
                goto create_kart;
            default:
                goto create_regular;
            }
        }
        if (GetStageNum() != 0x46) {
        create_kart:
            raceTask = CreateElementalTask(0U, LEV_0, NotCalcTotalScore, stageNoScoreTaskName);
            if (raceTask != NULL) {
                raceWork = syCalloc(1U, sizeof(*raceWork));
                if (raceWork == NULL) {
                    DestroyTask(raceTask);
                    return;
                }
                raceTask->awp = (anywk *)raceWork;
                raceTask->disp = NotCalcTotalScoreDisp;
                raceTask->dest = NotCalcTotalScoreDest;
                raceWork->player = (s8)player;
            }
        } else {
        create_regular:
            if (GetStageNum() == 0x46) {
                timeTask = CreateElementalTask(0U, LEV_0, CalcTotalTime, stageTimeResultTaskName);
                if (timeTask != NULL) {
                    timeWork = syCalloc(1U, sizeof(*timeWork));
                    if (timeWork == NULL) {
                        DestroyTask(timeTask);
                        return;
                    }
                    timeTask->awp = (anywk *)timeWork;
                    timeTask->dest = CalcTotalTimeDest;
                    timeWork->player = (s8)player;
                }
            } else {
                switch ((s8)sa2GameState.missionAndAttackBytes[4]) {
                case 0:
                case 3:
                case 4:
                    scoreTask =
                        CreateElementalTask(0U, LEV_1, CalcTotalScore, stageScoreResultTaskName);
                    if (scoreTask != NULL) {
                        scoreWork = syCalloc(1U, sizeof(*scoreWork));
                        if (scoreWork == NULL) {
                            DestroyTask(scoreTask);
                            return;
                        }
                        scoreTask->awp = (anywk *)scoreWork;
                        scoreTask->dest = CalcTotalScoreDest;
                        scoreWork->player = (s8)player;
                    }
                    break;
                case 1:
                case 2:
                    missionTimeTask =
                        CreateElementalTask(0U, LEV_1, CalcTotalTime, stageTimeResultTaskName);
                    if (missionTimeTask != NULL) {
                        missionTimeWork = syCalloc(1U, sizeof(*missionTimeWork));
                        if (missionTimeWork == NULL) {
                            DestroyTask(missionTimeTask);
                            return;
                        }
                        missionTimeTask->awp = (anywk *)missionTimeWork;
                        missionTimeTask->dest = CalcTotalTimeDest;
                        missionTimeWork->player = (s8)player;
                    }
                    break;
                }
            }
        }
    }
}


void DispWinnerAndContinueDest(task *tp)
{
    njReleaseTextureList(&multiplayerGameTextureList);
}

void DispWinnerAndContinueDisp(task *tp)
{
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;

    int texture;
    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&multiplayerGameTextureList);
    njSetTextureNum(0);
    texture = (int)NinjaGetCurrentGlobalIndex();
    if (work->player >= 2) {
        SaveRenderViewport();
        ResetRenderViewport();
        gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[7], 4, texture, 1);
        RestoreRenderViewport();
    } else {
        if (work->phase == 1) {
            gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[0], 4, texture, 1);
        } else if (work->phase == 2 || work->phase == 4) {
            gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[1], 4, texture, 1);
            if (work->phase == 4) {
                if (work->animation & 2)
                    gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[2], 4,
                                                 texture, 1);
            } else if (work->rank == 1) {
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[2], 4, texture,
                                             1);
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[5], 4, texture,
                                             1);
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[6], 4, texture,
                                             1);
            } else {
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[3], 4, texture,
                                             1);
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[4], 4, texture,
                                             1);
                gjDrawTexturedScreenVertices(stageResultAssets.versusPanels.quads[6], 4, texture,
                                             1);
            }
        }
    }
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}

/** Reveals the versus result and chooses whether to advance or replay based on the outcome and player input. */
void DispWinnerAndContinue(task *tp)
{
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;
    switch (work->phase) {
    case 0:
        if (StepStageFadeCoverage(0xFF) &&
            LoadNamedTextureList(stage_status_game2ptex_text, &multiplayerGameTextureList) >= 0) {
            tp->disp_late = DispWinnerAndContinueDisp;
            work->phase = 1;
            work->animation = 0;
            StartStageWinnerScene(work->player);
            BGM_Resume();
            BGM_QueueTrack(stage_status_rndclear_adx_text);
            WriteCurrentSavePayload(1);
        }
        break;
    case 1:
        StepStageFadeCoverage(0);
        if (work->animation++ >= 360) {
            if (work->player >= 2)
                work->phase = 5;
            else if (sa2GameState.TWO_PLAYER == 2 || (s8)sa2GameState.versusRoundWins[0] >= 2 ||
                     (s8)sa2GameState.versusRoundWins[1] >= 2)
                work->phase = 2;
            else {
                work->phase = 3;
                work->rank = 0;
            }
            work->animation = 0;
            SetScreenFadeColor(0);
        }
        break;
    case 2:
        if (work->animation++ >= 600) {
            work->phase = 3;
            work->animation = 0;
        } else if ((playerPressedButtons[0] & menuConfirmButtonMask) ||
                   (playerPressedButtons[1] & menuConfirmButtonMask)) {
            if (work->rank == 0) {
                work->phase = 3;
                work->animation = 0;
            } else {
                work->phase = 4;
                work->animation = 0;
            }
            SE_Call(0x8001, NULL, 0, 0);
        } else if ((playerPressedButtons[0] & 0xC0) || (playerPressedButtons[1] & 0xC0)) {
            work->rank ^= 1;
            SE_Call(0x8000, NULL, 0, 0);
        }
        break;
    case 3:
        RequestStageSubprogramState(1);
        DestroyTask(tp);
        break;
    case 4:
        if (work->animation++ > 60) {
            RequestStageSubprogramState(5);
            sa2GameState.versusRoundWins[0] = 0;
            sa2GameState.versusRoundWins[1] = 0;
            *(s8 *)&sa2GameState.controllerAndMenuBytes[0xE] = -1;
            DestroyTask(tp);
        }
        break;
    case 5:
        if (work->animation++ > 300) {
            RequestStageSubprogramState(5);
            DestroyTask(tp);
        }
        break;
    }
}

void NotCalcTotalScoreDest(task *tp)
{
}

void NotCalcTotalScoreDisp(task *tp)
{
}

/** Plays the clear sequence for stages that exit without computing a ranked score. */
void NotCalcTotalScore(task *tp)
{
    anywk *auxiliary = tp->awp;
    ResultsDisplayWork *work = (ResultsDisplayWork *)auxiliary;
    s8 result;
    switch (work->phase) {
    case 0:
        if (StepStageFadeCoverage(255)) {
            work->phase = 1;
            work->animation = 0;
            StartStageWinnerScene(work->player);
            BGM_Resume();
            BGM_QueueTrack(stage_status_rndclear_adx_text);
            switch ((s32)save_sequence_gc.bytes[0x20]) {
            case 1:
            case 2:
            case 3:
                result = (s8)CheckCurrentSaveSnapshot(0);
                sa2GameState.controllerAndMenuBytes[9] = result;
                if ((s8)result == 0)
                    SaveStoryProgressToCard();
                break;
            }
        }
        break;
    case 1:
        StepStageFadeCoverage(0);
        if (work->animation++ >= 360 && suppressTotalStageScore == 0) {
            work->phase = 16;
            work->animation = 0;
            SetScreenFadeColor(0);
        }
        break;
    case 16:
        if (!*(const s8 *)&sa2GameState.languageAndSystemBytes[4]) {
            RequestStageSubprogramState(1);
            DestroyTask(tp);
        }
        break;
    }
}


void CalcTotalTimeDest(task *tp)
{
    anywk *work = tp->awp;
    if ((s32)work->work.ub[0] != 8)
        sa2GameState.stageControlBytes[0] = 1;
    if (work->work.sb[0] != 0)
        njReleaseTextureList(&stageResultTextureList);
}

/* Result-panel motion, percentage and texture-coordinate constants. */

#define STAGE_RESULT_QUAD_AT(assets, index) \
    ((NJS_TEXTURE_VTX *)((u8 *)&(assets)->resultQuads + (u32)(index) * sizeof((assets)->resultQuads[0])))

#define STAGE_RESULT_QUAD_FROM_OFFSET(offset) \
    ((NJS_TEXTURE_VTX *)((offset) + offsetof(StageResultAssets, resultQuads) + (u32)&stageResultAssets))

void CalcTotalTimeDisp(task *tp)
{
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;
    s32 counter = work->animation;
    s8 language;
    u32 quadOffset;
    u32 color;
    f32 scale;

    if (counter >= 6) {
        counter = 5;
    }

    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (work->phase >= 3) {
        njSetTexture(&stageResultTextureList);
        language = (s8)sa2GameState.missionAndAttackBytes[4];
        quadOffset = (u32)(language + 8) * sizeof(stageResultAssets.resultQuads[0]);
        gjDrawTexturedScreenVertices(STAGE_RESULT_QUAD_FROM_OFFSET(quadOffset), 4, 0xA7D8CA, 1);
        language = (s8)sa2GameState.missionAndAttackBytes[4];
        quadOffset = (u32)(language + 13) * sizeof(stageResultAssets.resultQuads[0]);
        gjDrawTexturedScreenVertices(STAGE_RESULT_QUAD_FROM_OFFSET(quadOffset), 4, 0xA7D8CA, 1);
        language = (s8)sa2GameState.missionAndAttackBytes[4];
        quadOffset = (u32)(language + 18) * sizeof(stageResultAssets.resultQuads[0]);
        gjDrawTexturedScreenVertices(STAGE_RESULT_QUAD_FROM_OFFSET(quadOffset), 4, 0xA7D8CA, 1);
    }
    if (work->phase >= 4) {
        njSetTexture(&stageResultTextureList);
        gjDrawTexturedScreenVertices(stageResultAssets.endQuad, 4, 0xA7D8CA, 1);
    }
    if (work->phase >= 5) {
        if (work->phase == 5) {
            scale = stageResultAssets.clockScale[counter];
            color = stageResultAssets.resultColor[counter];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultClock[0].scale = scale;
        stageResultAssets.resultClock[1].scale = scale;
        stageResultAssets.resultClock[2].scale = scale;
        stageResultAssets.resultClock[3].scale = scale;
        stageResultAssets.resultClock[4].scale = scale;
        stageResultAssets.resultClock[0].color = color;
        stageResultAssets.resultClock[1].color = color;
        stageResultAssets.resultClock[2].color = color;
        stageResultAssets.resultClock[3].color = color;
        stageResultAssets.resultClock[4].color = color;
        stageResultAssets.resultClock[0].number = (s8)sa2GameState.minutes;
        stageResultAssets.resultClock[2].number = (s8)sa2GameState.seconds;
        stageResultAssets.resultClock[4].number = StageClockHundredths();
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultClock[0]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultClock[1]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultClock[2]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultClock[3]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultClock[4]);
    }
    if (work->phase >= 6) {
        NJS_POINT3 points[4];
        NJS_TEXTURE_VTX *quad;
        Angle rotation;

        quad = STAGE_RESULT_QUAD_AT(&stageResultAssets, 29 - work->rank);
        njSetTexture(&stageResultTextureList);
        if (work->phase == 6) {
            scale = stageResultAssets.rankScale[counter];
            color = stageResultAssets.resultColor[counter];
            rotation = stageResultAssets.rankAngle[counter];
        } else {
            scale = 1.0f;
            color = 0xFFFFFFFF;
            rotation = 0;
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&stageResultAssets.rankPosition);
        njRotateZ(NULL, rotation);
        njScale(NULL, scale, scale, scale);
        njCalcPoints(NULL, stageResultAssets.rankPoints, points, 4);
        njPopMatrixEx();
        quad[0].x = points[0].x;
        quad[0].y = points[0].y;
        quad[0].z = points[0].z;
        quad[1].x = points[1].x;
        quad[1].y = points[1].y;
        quad[1].z = points[1].z;
        quad[2].x = points[2].x;
        quad[2].y = points[2].y;
        quad[2].z = points[2].z;
        quad[3].x = points[3].x;
        quad[3].y = points[3].y;
        quad[3].z = points[3].z;
        quad[3].col = color;
        quad[2].col = color;
        quad[1].col = color;
        quad[0].col = color;
        gjDrawTexturedScreenVertices(quad, 4, 0xA7D8CA, 1);
    }
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}

/** Runs the timed results presentation, records the clear, and advances after the save wait. */
void CalcTotalTime(task *tp)
{
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;

    switch (work->phase) {
    case 0:
        if (StepStageFadeCoverage(255) &&
            LoadNamedTextureList(stage_status_result_text, &stageResultTextureList) >= 0) {
            tp->disp_late = CalcTotalTimeDisp;
            work->phase = 1;
            work->animation = 0;
            StartStageWinnerScene(work->player);
        }
        break;
    case 1:
        StepStageFadeCoverage(0);
        if (work->animation++ >= 180) {
            work->phase = 2;
            work->animation = 0;
            BGM_Resume();
            BGM_QueueTrack(stage_status_rndclear_adx_text);
            SetScreenFadeColor(0);
        }
        break;
    case 2:
        if (StepStageFadeCoverage(128)) {
            if (GetStageNum() == 70)
                CalcCharacterTimeRank(work);
            else
                CalcStageTimeRank(work);
            work->phase = 3;
            OpenStageResultsWindow(timeRankRingsWindowTopY, timeRankRingsWindowBottomY);
            CreateTotalRingsDisplay(STAGE_RESULT_SCORE - sa2GameState.rings[0], STAGE_RESULT_SCORE);
        }
        break;
    case 3:
        if (work->animation++ >= 30) {
            work->phase = 4;
            work->animation = 0;
        }
        break;
    case 4:
        work->phase = 5;
        if (!((s8)sa2GameState.TWO_PLAYER))
            SetPlayerRumble(0, 3, 7, 0);
        break;
    case 5:
        if (work->animation++ >= 20) {
            work->phase = 6;
            work->animation = 0;
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 6:
        if (work->animation++ >= 30) {
            work->phase = 7;
            work->animation = 0;
        } else if (work->animation == 6) {
            SE_Call(0x801D, 0, 0, 0);
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        }
        break;
    case 7:
        if (work->animation++ >= 230) {
            s8 result;
            work->phase = 8;
            work->animation = 0;
            UpdateStageRecords(0);
            result = CheckCurrentSaveSnapshot(0);
            sa2GameState.controllerAndMenuBytes[9] = result;
            if (!result)
                SaveStoryProgressToCard();
        } else if (work->animation == 35 && GetStageNum() != 70) {
            s32 voice = -1;
            switch (playerpwp[work->player]->character) {
            case 0:
                voice =
                    stageResultAssets.timeVoices[0][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            case 6:
                voice =
                    stageResultAssets.timeVoices[1][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            case 4:
                voice =
                    stageResultAssets.timeVoices[2][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            case 7:
                voice =
                    stageResultAssets.timeVoices[3][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            case 1:
                voice =
                    stageResultAssets.timeVoices[4][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            case 5:
                voice =
                    stageResultAssets.timeVoices[5][((s8)sa2GameState.controllerAndMenuBytes[3])];
                break;
            }
            if (voice != -1)
                voice_play_priority_2(voice);
        }
        break;
    case 8:
        if (!*(const s8 *)&sa2GameState.languageAndSystemBytes[4]) {
            RequestStageSubprogramState(1);
            work->phase = 9;
        }
        break;
    case 9:
        break;
    }
}

/** Ranks the kart result against the active character's mission times, rounding elapsed time up to seconds. */
void CalcCharacterTimeRank(ResultsDisplayWork *work)
{
    const s8 *cursor;
    const StageTimeRanks *table;
    s32 elapsed;
    s32 i;
    STAGE_RESULT_SCORE += (u32)(s32)sa2GameState.rings[0];
    if (STAGE_RESULT_SCORE > 9999999U)
        STAGE_RESULT_SCORE = 9999999U;
    elapsed = (s8)sa2GameState.seconds + (s8)sa2GameState.minutes * 60;
    if ((s8)sa2GameState.frames > 0)
        elapsed++;
    work->rank = 0;
    if (GetStagePlayerCharacter(0) == 5)
        table = stage_special_time_ranks.specialTimeRanks[1];
    else
        table = stage_special_time_ranks.specialTimeRanks[0];
    cursor = (const s8 *)&table[(s8)sa2GameState.missionAndAttackBytes[4]];
    cursor += offsetof(StageTimeRanks, limit);
    {
        s32 firstStop = cursor[offsetof(StageRankTime, minutes)];
        s8 seconds = cursor[offsetof(StageRankTime, seconds)];
        cursor += sizeof(StageRankTime);
        firstStop *= 60;
        firstStop += seconds;
        if (elapsed <= firstStop) {
            work->rank++;
            for (i = 1; i < 4; ++i) {
                s32 cutoff = cursor[offsetof(StageRankTime, minutes)];
                s8 limitSeconds = cursor[offsetof(StageRankTime, seconds)];
                cursor += sizeof(StageRankTime);
                cutoff *= 60;
                cutoff += limitSeconds;
                if (elapsed > cutoff)
                    break;
                work->rank++;
            }
        }
    }
    sa2GameState.controllerAndMenuBytes[3] = (u8)work->rank;
    stageSavedState->clock[3] = sa2GameState.controllerAndMenuBytes[3];
}

/** Ranks a timed mission against its stage-specific cutoffs, rounding a partial second up. */
void CalcStageTimeRank(ResultsDisplayWork *work)
{
    const s8 *cursor;
    s32 stage = GetStageNum();
    s32 elapsed;
    s32 i;
    STAGE_RESULT_SCORE += (u32)(s32)sa2GameState.rings[0];
    if (STAGE_RESULT_SCORE > 9999999U)
        STAGE_RESULT_SCORE = 9999999U;
    elapsed = (s8)sa2GameState.seconds + (s8)sa2GameState.minutes * 60;
    if ((s8)sa2GameState.frames > 0)
        elapsed++;
    work->rank = 0;
    if ((s8)sa2GameState.missionAndAttackBytes[4] == 1)
        cursor = (const s8 *)&stage_time_rank_table;
    else
        cursor = (const s8 *)&stage_alternate_time_ranks;
    while (cursor[offsetof(StageTimeRanks, stage)] != 0x5B) {
        if (stage == cursor[offsetof(StageTimeRanks, stage)]) {
            cursor += offsetof(StageTimeRanks, limit);
            for (i = 0; i < 4; ++i) {
                s32 cutoff = cursor[offsetof(StageRankTime, minutes)];
                s8 seconds = cursor[offsetof(StageRankTime, seconds)];
                cursor += sizeof(StageRankTime);
                cutoff *= 60;
                cutoff += seconds;
                if (elapsed > cutoff)
                    break;
                work->rank++;
            }
            break;
        }
        cursor += sizeof(StageTimeRanks);
    }
    sa2GameState.controllerAndMenuBytes[3] = (u8)work->rank;
    stageSavedState->clock[3] = sa2GameState.controllerAndMenuBytes[3];
}


void CalcTotalScoreDest(task *tp)
{
    anywk *work = tp->awp;
    if ((s32)work->work.ub[0] != 0x10)
        sa2GameState.stageControlBytes[0] = 1;
    if (work->work.sb[0] != 0)
        njReleaseTextureList(&stageResultTextureList);
}

void CalcTotalScoreDisp(task *tp)
{
    NJS_POINT3 transformed[4];
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;
    s32 animation = work->animation;
    s8 phase;
    f32 scale;
    u32 color;
    s32 rotation;
    NJS_TEXTURE_VTX *quad;

    if (animation >= 6)
        animation = 5;
    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (work->phase >= 3) {
        njSetTexture(&stageResultTextureList);
        njSetTextureNum(0);
        if (GetStageNum() == 31) {
            gjDrawScreenTextureStrip(stageResultAssets.resultQuads[30], 4, 0);
        } else {
            gjDrawScreenTextureStrip(
                STAGE_RESULT_QUAD_AT(&stageResultAssets,
                                     (s8)sa2GameState.missionAndAttackBytes[4] + 8),
                4, 1);
            gjDrawScreenTextureStrip(
                stageResultAssets.resultQuads[(s8)sa2GameState.missionAndAttackBytes[4] + 13], 4,
                1);
            gjDrawScreenTextureStrip(
                stageResultAssets.resultQuads[(s8)sa2GameState.missionAndAttackBytes[4] + 18], 4,
                1);
        }
    }
    if (work->phase >= 4) {
        njSetTexture(&stageResultTextureList);
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[0], 4, 1);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[1], 4, 1);
        if (sa2GameState.rings[0] <= 1)
            gjDrawScreenTextureStrip(stageResultAssets.resultQuads[2], 4, 1);
        else
            gjDrawScreenTextureStrip(stageResultAssets.resultQuads[3], 4, 1);
    }
    phase = work->phase;
    if (phase >= 5) {
        if (phase == 5) {
            scale = stageResultAssets.clockScale[animation];
            color = stageResultAssets.resultColor[animation];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultNumbers[0].scale = scale;
        stageResultAssets.resultNumbers[0].color = color;
        stageResultAssets.resultNumbers[0].number = sa2GameState.score;
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[0]);
    }
    phase = work->phase;
    if (phase >= 6) {
        if (phase == 6) {
            scale = stageResultAssets.clockScale[animation];
            color = stageResultAssets.resultColor[animation];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultNumbers[1].scale = scale;
        stageResultAssets.resultNumbers[2].scale = scale;
        stageResultAssets.resultNumbers[3].scale = scale;
        stageResultAssets.resultNumbers[4].scale = scale;
        stageResultAssets.resultNumbers[5].scale = scale;
        stageResultAssets.resultNumbers[1].color = color;
        stageResultAssets.resultNumbers[2].color = color;
        stageResultAssets.resultNumbers[3].color = color;
        stageResultAssets.resultNumbers[4].color = color;
        stageResultAssets.resultNumbers[5].color = color;
        stageResultAssets.resultNumbers[1].number = (s8)sa2GameState.minutes;
        stageResultAssets.resultNumbers[3].number = (s8)sa2GameState.seconds;
        stageResultAssets.resultNumbers[5].number = StageClockHundredths();
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[1]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[2]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[3]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[4]);
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[5]);
    }
    phase = work->phase;
    if (phase >= 7) {
        if (phase == 7) {
            scale = stageResultAssets.clockScale[animation];
            color = stageResultAssets.resultColor[animation];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultNumbers[6].scale = scale;
        stageResultAssets.resultNumbers[6].color = color;
        stageResultAssets.resultNumbers[7].scale = scale;
        stageResultAssets.resultNumbers[7].color = color;
        stageResultAssets.resultNumbers[6].number = sa2GameState.rings[0];
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[6]);
        /* This is the observed +0x6E field, not initialRings at +0x6C. */
        stageResultAssets.resultNumbers[7].number = sa2GameState.missionRingTarget;
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[7]);
        njSetTexture(&stageResultTextureList);
        gjDrawTexturedScreenVertices(stageResultAssets.resultQuads[24], 4, 0xA7D8CA, 1);
    }
    if (work->phase >= 8 && ((s32)work->special) == 1) {
        njSetTexture(&stageResultTextureList);
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[23], 4, 1);
    }
    if (work->phase >= 9) {
        njSetTexture(&stageResultTextureList);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[4], 4, 1);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[5], 4, 1);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[6], 4, 1);
        gjDrawScreenTextureStrip(stageResultAssets.resultQuads[7], 4, 1);
    }
    phase = work->phase;
    if (phase >= 10) {
        if (phase == 10) {
            scale = stageResultAssets.clockScale[animation];
            color = stageResultAssets.resultColor[animation];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultNumbers[8].scale = scale;
        stageResultAssets.resultNumbers[8].color = color;
        stageResultAssets.resultNumbers[8].number = work->bonus;
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[8]);
    }
    phase = work->phase;
    if (phase >= 11) {
        if (phase == 11) {
            scale = stageResultAssets.clockScale[animation];
            color = stageResultAssets.resultColor[animation];
        } else {
            scale = stageResultIdleNumberScale;
            color = 0xFFFFFFFF;
        }
        stageResultAssets.resultNumbers[9].scale = scale;
        stageResultAssets.resultNumbers[9].color = color;
        stageResultAssets.resultNumbers[9].number = work->total;
        DrawStageNumber((const NumberDraw *)&stageResultAssets.resultNumbers[9]);
    }
    if (work->phase >= 14) {
        quad = STAGE_RESULT_QUAD_AT(&stageResultAssets, 29 - work->rank);
        njSetTexture(&stageResultTextureList);
        if (work->phase == 14) {
            scale = stageResultAssets.preliminaryRankScale[animation];
            color = stageResultAssets.resultColor[animation];
            rotation = stageResultAssets.preliminaryRankAngle[animation];
        } else {
            scale = 1.0f;
            color = 0xFFFFFFFF;
            rotation = 0;
        }
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&stageResultAssets.preliminaryRankPosition);
        njRotateZ(0, rotation);
        njScale(0, scale, scale, scale);
        njCalcPoints(0, stageResultAssets.preliminaryRankPoints, transformed, 4);
        njPopMatrixEx();
        quad[0].x = transformed[0].x;
        quad[0].y = transformed[0].y;
        quad[0].z = transformed[0].z;
        quad[1].x = transformed[1].x;
        quad[1].y = transformed[1].y;
        quad[1].z = transformed[1].z;
        quad[2].x = transformed[2].x;
        quad[2].y = transformed[2].y;
        quad[2].z = transformed[2].z;
        quad[3].x = transformed[3].x;
        quad[3].y = transformed[3].y;
        quad[3].z = transformed[3].z;
        quad[3].col = color;
        quad[2].col = color;
        quad[1].col = color;
        quad[0].col = color;
        njSetTextureNum(0);
        gjDrawScreenTextureStrip(quad, 4, 1);
    }
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}

const f32 stageResultIdleNumberScale = ASSET_stageResultIdleNumberScale;

const f32 stageResultsWindowLeftX = ASSET_stageResultsWindowLeftX;

const f32 timeRankRingsWindowTopY = ASSET_timeRankRingsWindowTopY;

const f32 timeRankRingsWindowBottomY = ASSET_timeRankRingsWindowBottomY;

const f32 stageResultsTimeWindowTopY = ASSET_stageResultsTimeWindowTopY;

/** Sequences the score reveal, counts the time bonus into the total, and records the result. */
void CalcTotalScore(task *tp)
{
    ResultsDisplayWork *work = (ResultsDisplayWork *)tp->awp;

    switch (work->phase) {
    case 0:
        if (StepStageFadeCoverage(255) &&
            LoadNamedTextureList(stage_status_result_text, &stageResultTextureList) >= 0) {
            tp->disp_late = CalcTotalScoreDisp;
            work->phase = 1;
            work->animation = 0;
            if (GetStageNum() != 70)
                StartStageWinnerScene(work->player);
        }
        break;
    case 1:
        StepStageFadeCoverage(0);
        if (work->animation++ >= 180) {
            work->phase = 2;
            work->animation = 0;
            BGM_Resume();
            BGM_QueueTrack(stage_status_rndclear_adx_text);
            SetScreenFadeColor(0);
        }
        break;
    case 2:
        if (StepStageFadeCoverage(128)) {
            CalcStageScoreRank(work);
            work->phase = 3;
            OpenStageResultsTimeWindow();
        }
        break;
    case 3:
        if (work->animation++ >= 30) {
            work->phase = 4;
            work->animation = 0;
        }
        break;
    case 4:
        work->phase = 5;
        if (!((s8)sa2GameState.TWO_PLAYER))
            SetPlayerRumble(0, 3, 7, 0);
        break;
    case 5:
        if (work->animation++ >= 20) {
            work->phase = 6;
            work->animation = 0;
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 6:
        if (work->animation++ >= 20) {
            work->phase = 7;
            work->animation = 0;
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 7:
        if (work->animation++ >= 20) {
            work->phase = 8;
            work->animation = 0;
            SE_Call(0x801C, 0, 0, 0);
            OpenStageResultsWindow(totalScoreRingsWindowTopY, totalScoreRingsWindowBottomY);
            CreateTotalRingsDisplay(STAGE_RESULT_SCORE - sa2GameState.rings[0], STAGE_RESULT_SCORE);
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 8:
        if ((playerPressedButtons[0] & 0x60E) && work->animation >= 10)
            work->animation += 60;
        if (work->animation++ >= 10) {
            work->phase = 9;
            work->animation = 0;
        }
        break;
    case 9:
        if (work->animation++ >= 30) {
            work->phase = 10;
            work->animation = 0;
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        }
        break;
    case 10:
        if (work->animation++ >= 20) {
            work->phase = 11;
            work->animation = 0;
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 11:
        if (work->animation++ >= 20) {
            work->phase = 12;
            work->animation = 0;
        } else if (work->animation == 6)
            SE_Call(0x801C, 0, 0, 0);
        break;
    case 12:
        if ((playerPressedButtons[0] & 0x60E) && work->animation >= 10) {
            work->total += work->bonus;
            work->bonus = 0;
        }
        if (work->bonus == 0) {
            s8 result;
            work->phase = 13;
            work->animation = 0;
            SE_CallTimed(0x8004, work, 1, 0, 120);
            SE_SetVoiceVolume(work, 0x8004, 127);
            UpdateStageRecords(work->total);
            result = CheckCurrentSaveSnapshot(0);
            sa2GameState.controllerAndMenuBytes[9] = result;
            if (!result)
                SaveStoryProgressToCard();
        } else if (work->animation++ >= 20) {
            if (work->bonus > 40) {
                work->total += 40;
                work->bonus -= 40;
            } else {
                work->total += work->bonus;
                work->bonus = 0;
            }
            SE_RestartForFrames(0x8004, tp, 0, 0, 8);
        }
        break;
    case 13:
        if (work->animation++ >= 120) {
            work->phase = 14;
            work->animation = 0;
        }
        break;
    case 14:
        if (work->animation++ >= 30) {
            work->phase = 15;
            work->animation = 0;
        } else if (work->animation == 6) {
            SE_Call(0x801D, 0, 0, 0);
            if (!((s8)sa2GameState.TWO_PLAYER))
                SetPlayerRumble(0, 3, 7, 0);
        }
        break;
    case 15:
        if (work->animation++ >= 230) {
            work->phase = 16;
            work->animation = 0;
        } else if (work->animation == 35) {
            s32 voice = -1;
            if (GetStageNum() != 70) {
                switch (playerpwp[work->player]->character) {
                case 0:
                    voice = stageResultAssets
                                .scoreVoices[0][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                case 6:
                    voice = stageResultAssets
                                .scoreVoices[1][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                case 4:
                    voice = stageResultAssets
                                .scoreVoices[2][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                case 7:
                    voice = stageResultAssets
                                .scoreVoices[3][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                case 1:
                    voice = stageResultAssets
                                .scoreVoices[4][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                case 5:
                    voice = stageResultAssets
                                .scoreVoices[5][((s8)sa2GameState.controllerAndMenuBytes[3])];
                    break;
                }
                if (voice != -1)
                    voice_play_priority_2(voice);
            }
        }
        break;
    case 16:
        if (!*(const s8 *)&sa2GameState.languageAndSystemBytes[4]) {
            RequestStageSubprogramState(1);
            work->phase = 17;
        }
        break;
    case 17:
        break;
    }
}

/** Adds the time bonus for ranking against mission cutoffs, with an automatic A for meeting the ring target. */
void CalcStageScoreRank(ResultsDisplayWork *work)
{
    const StageScoreRanks *ranks;
    u32 elapsed;
    u32 total;
    u32 rawSeconds;
    s32 stage;
    s32 i;
    work->total = sa2GameState.score;
    rawSeconds = (u32)((s8)sa2GameState.seconds + (s8)sa2GameState.minutes * 60);
    elapsed = rawSeconds;
    if (rawSeconds < 60U)
        elapsed = 60;
    work->bonus = 10000U - (elapsed - 60U) * 20U;
    if (work->bonus > 10000U)
        work->bonus = 0;
    if (sa2GameState.rings[0] >= sa2GameState.missionRingTarget)
        work->special = 1;
    else
        work->special = 0;
    STAGE_RESULT_SCORE += (u32)(s32)sa2GameState.rings[0];
    if (STAGE_RESULT_SCORE > 9999999U)
        STAGE_RESULT_SCORE = 9999999U;
    total = work->bonus + work->total;
    if ((s32)work->special == 1)
        work->rank = 4;
    else {
        stage = GetStageNum();
        work->rank = 0;
        total /= 100U;
        if ((s8)sa2GameState.missionAndAttackBytes[4] == 4)
            ranks = stage_score_rank_table[2].entries;
        else if ((s8)sa2GameState.missionAndAttackBytes[4] == 3)
            ranks = stage_score_rank_table[1].entries;
        else
            ranks = stage_score_rank_table[0].entries;
        while (ranks->stage != 0x5B) {
            if (stage == ranks->stage) {
                const s16 *limit = ranks->words;
                for (i = 0; i < 4; i++) {
                    if (total < (u32)(s32) * ++limit)
                        break;
                    work->rank++;
                }
                break;
            }
            ranks++;
        }
    }
    sa2GameState.controllerAndMenuBytes[3] = (u8)work->rank;
    stageSavedState->clock[3] = sa2GameState.controllerAndMenuBytes[3];
}

const f32 totalScoreRingsWindowTopY = ASSET_totalScoreRingsWindowTopY;

const f32 totalScoreRingsWindowBottomY = ASSET_totalScoreRingsWindowBottomY;

task *CreateScoreWindow(float left, float right, float top, float bottom)
{
    task *tp = CreateElementalTask(0, 2, ScoreWindow, stage_status_scorewindow_text);
    StageWindowGeometry *panel;
    float cx;
    float cy;
    float extent;
    if (!tp)
        return 0;
    panel = syCalloc(1, sizeof(StageWindowGeometry));
    if (!panel) {
        DestroyTask(tp);
        return 0;
    }
    tp->awp = (void *)panel;
    panel->mode = 4;
    panel->target[0].x = right;
    panel->target[0].y = bottom;
    panel->target[1].x = right;
    panel->target[1].y = top;
    panel->target[2].x = left;
    panel->target[2].y = bottom;
    panel->target[3].x = left;
    panel->target[3].y = top;
    cx = 0.5f * (left + right);
    cy = 0.5f * (top + bottom);
    extent = scoreWindowCornerExtent;
    panel->current[0].x = panel->current[1].x = cx - extent;
    panel->current[2].x = panel->current[3].x = extent + cx;
    panel->current[0].y = panel->current[2].y = cy - extent;
    panel->current[1].y = panel->current[3].y = extent + cy;
    tp->disp_dely = ScoreWindow_DisplayDelayed;
    tp->dest = ScoreWindow_Destroy;
    return tp;
}

void ScoreWindow_Destroy(task *tp)
{
}

void ScoreWindow_DisplayDelayed(task *tp)
{
    NJS_TEXTURE_VTX vertices[4];
    StageWindowGeometry *geometry;

    geometry = (StageWindowGeometry *)tp->awp;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&stageResultTextureList);
    if ((s32)tp->work.l != 0) {
        vertices[3].z = scoreWindowFlaggedDepth;
        vertices[2].z = scoreWindowFlaggedDepth;
        vertices[1].z = scoreWindowFlaggedDepth;
        vertices[0].z = scoreWindowFlaggedDepth;
    } else {
        vertices[3].z = scoreWindowDefaultDepth;
        vertices[2].z = scoreWindowDefaultDepth;
        vertices[1].z = scoreWindowDefaultDepth;
        vertices[0].z = scoreWindowDefaultDepth;
    }
    vertices[3].col = -1;
    vertices[2].col = -1;
    vertices[1].col = -1;
    vertices[0].col = -1;
    vertices[0].x = geometry->current[0].x;
    vertices[0].y = geometry->current[0].y;
    vertices[1].x = geometry->current[0].x;
    vertices[1].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[2].x = scoreWindowCornerExtent + geometry->current[0].x;
    vertices[2].y = geometry->current[0].y;
    vertices[3].x = scoreWindowCornerExtent + geometry->current[0].x;
    vertices[3].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(1U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[1].y = geometry->current[1].y - scoreWindowCornerExtent;
    vertices[2].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[3].y = geometry->current[1].y - scoreWindowCornerExtent;
    njSetTextureNum(2U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = geometry->current[1].y;
    vertices[2].y = geometry->current[1].y;
    njSetTextureNum(1U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].x = scoreWindowCornerExtent + geometry->current[0].x;
    vertices[0].y = geometry->current[0].y;
    vertices[1].x = scoreWindowCornerExtent + geometry->current[0].x;
    vertices[1].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[2].x = geometry->current[2].x - scoreWindowCornerExtent;
    vertices[2].y = geometry->current[2].y;
    vertices[3].x = geometry->current[2].x - scoreWindowCornerExtent;
    vertices[3].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 1.0f;
    vertices[1].v = 0.0f;
    vertices[2].u = 0.0f;
    vertices[2].v = 1.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(2U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = scoreWindowCornerExtent + geometry->current[0].y;
    vertices[1].y = geometry->current[1].y - scoreWindowCornerExtent;
    vertices[2].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[3].y = geometry->current[3].y - scoreWindowCornerExtent;
    njSetTextureNum(3U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = geometry->current[1].y;
    vertices[2].y = geometry->current[3].y;
    njSetTextureNum(2U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].x = geometry->current[2].x;
    vertices[0].y = geometry->current[2].y;
    vertices[1].x = geometry->current[2].x;
    vertices[1].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[2].x = geometry->current[2].x - scoreWindowCornerExtent;
    vertices[2].y = geometry->current[2].y;
    vertices[3].x = geometry->current[2].x - scoreWindowCornerExtent;
    vertices[3].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    njSetTextureNum(1U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[1].y = geometry->current[3].y - scoreWindowCornerExtent;
    vertices[2].y = scoreWindowCornerExtent + geometry->current[2].y;
    vertices[3].y = geometry->current[3].y - scoreWindowCornerExtent;
    njSetTextureNum(2U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    vertices[0].y = geometry->current[3].y;
    vertices[2].y = geometry->current[3].y;
    njSetTextureNum(1U);
    gjDrawScreenTextureStrip(vertices, 4, 1);
    njEnableFog();
    gjSetFog();
}

/** Expands the results window one axis at a time and animates later moves to new bounds. */
void ScoreWindow(task *tp)
{
    StageWindowGeometry *work = (StageWindowGeometry *)tp->awp;
    int i;
    int complete;
    f32 amount;
    f32 denominator;
    f32 timerValue;
    switch (work->mode) {
    case 0:
        complete = 1;
        for (i = 0; i < 4; ++i) {
            work->current[i].x =
                ApproachFloat(work->current[i].x, work->target[i].x, scoreWindowHorizontalSlideStep);
            if (work->current[i].x != work->target[i].x)
                complete = 0;
        }
        if (complete == 1)
            work->mode = 1;
        return;
    case 1:
        complete = 1;
        for (i = 0; i < 4; ++i) {
            work->current[i].y =
                ApproachFloat(work->current[i].y, work->target[i].y, scoreWindowCornerExtent);
            if (work->current[i].y != work->target[i].y)
                complete = 0;
        }
        if (complete == 1)
            work->mode = 5;
        return;
    case 5:
        break;
    case 4:
        timerValue = (f32)work->timer;
        denominator = scoreWindowHorizontalSlideStep - timerValue;
        amount = 1.0f / denominator;
        work->current[0].x += amount * (work->target[0].x - work->current[0].x);
        work->current[0].y += amount * (work->target[0].y - work->current[0].y);
        work->current[1].x += amount * (work->target[1].x - work->current[1].x);
        work->current[1].y += amount * (work->target[1].y - work->current[1].y);
        work->current[2].x += amount * (work->target[2].x - work->current[2].x);
        work->current[2].y += amount * (work->target[2].y - work->current[2].y);
        work->current[3].x += amount * (work->target[3].x - work->current[3].x);
        work->current[3].y += amount * (work->target[3].y - work->current[3].y);
        if (work->timer >= 9)
            work->mode = 5;
        else
            ++work->timer;
        break;
    }
}

void DrawStageNumber(const NumberDraw *number)
{

    NJS_TEXTURE_VTX *bottomLeft;
    NJS_TEXTURE_VTX *topRight;
    NJS_TEXTURE_VTX *bottomRight;
    f32 baseX;
    f32 farX;
    f32 baseY;
    f32 farY;
    f32 iconU0;
    f32 digitWidth;
    f32 scale;
    f32 offsetX;
    f32 offsetY;
    f32 depth;
    s32 maximum;
    int useNumberIcon;
    s32 digitCountSource;
    u8 format;
    u32 remaining;
    s32 digitCount;
    int drawDigit;
    u32 color;
    u32 textureIndex;
    u8 flags;

    flags = number->flags;
    format = number->format;
    remaining = number->number;
    color = number->color;
    if (flags & 8) {
        maximum = number->maximum;
        if (remaining > (u32)maximum) {
            remaining = (u32)maximum;
        }
    }
    digitCount = 1;
    if (flags & 8) {
        digitCountSource = number->maximum;
    } else {
        digitCountSource = (s32)number->number;
    }
    while (digitCountSource >= 10) {
        digitCountSource = (s32)(digitCountSource / 10);
        digitCount += 1;
    }
    useNumberIcon = flags & 0x10;
    if (useNumberIcon != 0) {
        digitCount = 2;
    }
    if (flags & 1) {
        scale = number->scale;
    } else {
        scale = 1.0f;
    }
    if (scale > 1.0f) {
        gjTextureFilterMode(0x2000U);
    } else {
        gjTextureFilterMode(0U);
    }
    if (flags & 0x80) {
        depth = 1.0f;
    } else {
        depth = __fnmsubs(stageNumberLayerDepthStep, (f32)(format & 7),
                          stageNumberBaseDepth);
    }
    if (format & 0x10) {
        offsetY = 0.0f;
    } else if (format & 0x20) {
        offsetY = stageNumberTallFormatOffsetY * scale;
    } else {
        offsetY = -16.0f * scale;
    }
    if (format & 0x80) {
        offsetX = 32.0f * scale;
        offsetX = offsetX * (f32)(digitCount - 1);
    } else if (format & 0x40) {
        offsetX = 32.0f * scale;
    } else {
        offsetX = 32.0f * scale;
        offsetX = 0.5f * (offsetX * (f32)(digitCount - 1));
    }
    bottomLeft = &stageDigitQuad.corners.bottomLeft;
    bottomRight = &stageDigitQuad.corners.bottomRight;
    topRight = &stageDigitQuad.corners.topRight;
    digitWidth = 32.0f * scale;
    baseX = number->position.x + offsetX;
    drawDigit = 1;
    bottomLeft->x = baseX;
    stageDigitQuad.vertices[0].x = baseX;
    farX = digitWidth + (number->position.x + offsetX);
    bottomRight->x = farX;
    topRight->x = farX;
    baseY = number->position.y + offsetY;
    topRight->y = baseY;
    stageDigitQuad.vertices[0].y = baseY;
    farY = digitWidth + (number->position.y + offsetY);
    bottomRight->y = farY;
    bottomLeft->y = farY;
    stageDigitQuad.vertices[0].z = depth;
    bottomLeft->z = depth;
    topRight->z = depth;
    bottomRight->z = depth;
    stageDigitQuad.vertices[0].col = color;
    bottomLeft->col = color;
    topRight->col = color;
    bottomRight->col = color;
    njSetTexture(&consoleHudTextureList);
    while (digitCount > 0) {
        if ((s32)(flags & 0x20) != 0) {
            textureIndex = 0xA;
        } else {
            textureIndex = remaining % 10;
            remaining /= 10;
        }
        if (drawDigit == 1) {
            if (useNumberIcon != 0) {
                CART_HUD_TEXTURE iconTexture;
                NJS_TEXTURE_VTX vertices[4];
                chaos_drive_provider.get_number_icon(&iconTexture);
                njSetTexture(iconTexture.texture);
                iconU0 = iconTexture.u0;
                vertices[0].u = iconU0;
                vertices[0].v = iconTexture.v0;
                vertices[1].u = iconU0;
                vertices[1].v = iconTexture.v1;
                vertices[2].u = iconTexture.u1;
                vertices[2].v = iconTexture.v0;
                vertices[3].u = iconTexture.u1;
                vertices[3].v = iconTexture.v1;
                {
                    int corner;
                    for (corner = 0; corner < 4; ++corner) {
                        vertices[corner].x = stageDigitQuad.attributes[corner].position.x;
                        vertices[corner].y = stageDigitQuad.attributes[corner].position.y;
                        vertices[corner].z = stageDigitQuad.attributes[corner].position.z;
                        vertices[corner].col = stageDigitQuad.attributes[corner].color;
                    }
                }
                gjDrawTexturedScreenVertices(vertices, 4, 0x989680, 1);
            } else {
                njSetTextureNum(textureIndex);
                gjDrawScreenTextureStrip(stageDigitQuad.vertices, 4, 1);
            }
        }
        if (((s32)(flags & 0x40) != 0) || (remaining != 0) || (useNumberIcon != 0)) {
            drawDigit = 1;
        } else {
            drawDigit = 0;
        }
        digitCount -= 1;
        stageDigitQuad.vertices[0].x -= digitWidth;
        bottomLeft->x -= digitWidth;
        topRight->x -= digitWidth;
        bottomRight->x -= digitWidth;
    }
    gjTextureFilterMode(0x2000U);
}

const f32 scoreWindowCornerExtent = ASSET_scoreWindowCornerExtent;

const f32 scoreWindowFlaggedDepth = ASSET_scoreWindowFlaggedDepth;

const f32 scoreWindowDefaultDepth =
    ASSET_scoreWindowDefaultDepth;

const f32 scoreWindowHorizontalSlideStep = ASSET_scoreWindowHorizontalSlideStep;

const f32 stageNumberBaseDepth = ASSET_stageNumberBaseDepth;

const f32 stageNumberLayerDepthStep = ASSET_stageNumberLayerDepthStep;

const f32 stageNumberTallFormatOffsetY = ASSET_stageNumberTallFormatOffsetY;

/** Draws the stage HUD appropriate to the current gameplay and split-screen mode. */
void DrawStageHud(void)
{
    NJS_SPRITE sprite;
    u8 intensity;
    u32 tint;
    s32 layout;

    intensity = (u8)sa2GameState.stageFrameCount;
    if ((s8)sa2GameState.hudControlBytes[2] != 0) {
        njDisableFog();
        gjSetFog();
        if (intensity >= 0xC0U) {
            intensity = 0xFF - intensity;
        } else if (intensity >= 0x80U) {
            intensity -= 0x80;
        } else if (intensity >= 0x40U) {
            intensity = 0x7F - intensity;
        }
        intensity <<= 2;
        tint = (((u32)(u8)intensity & 0xFFU) & ~0xFF00U) | (((u32)intensity << 8) & 0xFF00U);
        if ((GetStageNum() <= 0x3C) && (GetStageNum() != 0x13) && (GetStageNum() != 0x2A) &&
            (GetStageNum() != 0x14) && (GetStageNum() != 0x1D) && (GetStageNum() != 0x21)) {
            layout = 0;
        } else {
            layout = 1;
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
            DrawStageScore(layout);
            DrawStageClock(layout);
            if ((s32)sa2GameState.hudControlBytes[4] == 1) {
                DrawStageRingCount(0, tint, layout);
            }
            if ((s32)sa2GameState.hudControlBytes[3] == 1) {
                DrawStagePlayerLives(0);
            }
            if ((layout == 0) && ((s8)sa2GameState.controllerAndMenuBytes[6] != 0)) {
                gjTextureFilterMode(0U);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
                InitStageHudSprite(&sprite, 1.2e+02f, 8e+01f);
                gjDrawScreenBillboard(&sprite, 0, -2.0f, 0x20U);
                gjTextureFilterMode(0x2000U);
            }
        } else {
            if ((s32)sa2GameState.hudControlBytes[4] == 1) {
                DrawStageRingCount(0, tint, 2);
                DrawStageRingCount(1, tint, 2);
            }
            DrawStageRoundIcon(0);
            DrawStageRoundIcon(1);
        }
        njEnableFog();
        gjSetFog();
    }
}

static inline void SetStageRoundIcon(NJS_SPRITE *sprite, NJS_TEXANIM frames[2],
                                     const Sa2GameState *state, s32 player, s32 iconIndex)
{
    if ((s8)state->versusRoundWins[player] > iconIndex) {
        sprite->tanim = &frames[0];
    } else {
        sprite->tanim = &frames[1];
    }
}

void DrawStageRoundIcon(s32 player)
{
    NJS_SPRITE sprite;
    f32(*positions)[2];
    s32 iconIndex;
    Sa2GameState *state = &sa2GameState;

    if ((s32)(u8)state->TWO_PLAYER != 2) {
        gjTextureFilterMode(0U);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        sprite.tlist = &consoleHudTextureList;
        positions = stageRoundPositions;
        for (iconIndex = 0; iconIndex < 2; ++iconIndex) {
            SetStageRoundIcon(&sprite, stageRoundIcons, state, player, iconIndex);
            sprite.p.x = positions[player][iconIndex];
            sprite.p.y = 424.0f;
            sprite.sy = 1.0f;
            sprite.sx = 1.0f;
            gjDrawScreenBillboard(&sprite, 0, -2.0f, 0x20U);
        }
        gjTextureFilterMode(0x2000U);
    }
}

void DrawStageLivesForCharacter(s32 player, s32 character)
{
    NJS_SPRITE sprite;

    f32 playerOffset;

    gjTextureFilterMode(0U);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.tanim = stageHudImages.characterLife;
    sprite.tlist = stageHudSelection.characterTextures[character];
    sprite.p.x = 32.0f + (playerOffset = 320.0f * (f32)player);
    sprite.p.y = 424.0f;
    sprite.sx = sprite.sy = 1.0f;
    gjDrawScreenBillboard(&sprite, 0, -2.0f, 0x20U);
    if ((character == 3) || (character == 7)) {
        gjDrawScreenBillboard(&sprite, 1, -2.0f, 0x20U);
        stageHudImages.hudNumbers[8].position.x = 72.0f + playerOffset;
    } else {
        stageHudImages.hudNumbers[8].position.x = 64.0f + playerOffset;
    }
    stageHudImages.hudNumbers[8].number = (u32)sa2GameState.lives[player];
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[8]);
    gjTextureFilterMode(0x2000U);
}

void DrawStagePlayerLives(s32 player)
{

    NJS_SPRITE portrait;
    NJS_TEXTURE_VTX vertices[4];
    f32 left;
    f32 playerOffset;
    f32 centerX;
    f32 right;
    s32 character;

    character = (s8)playerpwp[player]->character;
    if (character != -1) {
        gjTextureFilterMode(0U);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        portrait.tlist = stageHudSelection.characterTextures[character];
        njSetTexture(portrait.tlist);
        centerX = 32.0f + (playerOffset = 320.0f * (f32)player);
        SetPortraitHorizontalEdges(centerX, 16.0f, &left, &right);
        vertices[0].x = left;
        vertices[0].y = 408.0f;
        vertices[0].z = 0.5f;
        vertices[0].u = 0.0f;
        vertices[0].v = 0.0f;
        vertices[0].col = -1;
        vertices[1].x = left;
        vertices[1].y = 440.0f;
        vertices[1].z = 0.5f;
        vertices[1].u = 0.0f;
        vertices[1].v = 1.0f;
        vertices[1].col = -1;
        vertices[2].x = right;
        vertices[2].y = 408.0f;
        vertices[2].z = 0.5f;
        vertices[2].u = 1.0f;
        vertices[2].v = 0.0f;
        vertices[2].col = -1;
        vertices[3].x = right;
        vertices[3].y = 440.0f;
        vertices[3].z = 0.5f;
        vertices[3].u = 1.0f;
        vertices[3].v = 1.0f;
        vertices[3].col = -1;
        if ((character == 3) || (character == 7) || (character == 0xE)) {
            njSetTextureNum(0U);
            gjDrawScreenTextureStrip(vertices, 4, 1);
            vertices[0].x += 32.0f;
            vertices[1].x += 32.0f;
            vertices[2].x += 32.0f;
            vertices[3].x += 32.0f;
            njSetTextureNum(1U);
            gjDrawScreenTextureStrip(vertices, 4, 1);
            stageHudImages.hudNumbers[8].position.x = 72.0f + playerOffset;
        } else {
            njSetTextureNum(0U);
            gjDrawScreenTextureStrip(vertices, 4, 1);
            stageHudImages.hudNumbers[8].position.x = 64.0f + playerOffset;
        }
        stageHudImages.hudNumbers[8].number = (u32)sa2GameState.lives[player];
        DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[8]);
        gjTextureFilterMode(0x2000U);
    }
}

void DrawStageRingCountOffset(int player, u32 color, float offset)
{

    float *y;
    *(y = &stageHudImages.hudNumbers[7].position.y) = stageHudDefaultRingCountY;
    stageHudImages.ringQuads[1][0].y = stageHudImages.ringQuads[1][2].y =
        stageHudCompactRingQuadTopY + offset;
    stageHudImages.ringQuads[1][1].y = stageHudImages.ringQuads[1][3].y = 80.0f + offset;
    gjTextureFilterMode(0);
    stageHudImages.ringQuads[1][0].x = stageHudImages.ringQuads[1][1].x = stageHudRingQuadLeftX;
    stageHudImages.ringQuads[1][2].x = stageHudImages.ringQuads[1][3].x = stageHudRingQuadRightX;
    njSetTexture(&consoleHudTextureList);
    njSetTextureNum(11);
    gjDrawScreenTextureStrip(((NJS_TEXTURE_VTX *)((unsigned char *)&stageHudImages +
                                                  offsetof(StageHudImages, ringQuads[1]))),
                             4, 1);
    stageHudImages.hudNumbers[7].position.x = 64.0f;
    stageHudImages.hudNumbers[7].number = sa2GameState.rings[player];
    *y += offset - 16.0f;
    if (stageHudImages.hudNumbers[7].number == 0)
        stageHudImages.hudNumbers[7].color = color | 0xFFFF0000U;
    else
        stageHudImages.hudNumbers[7].color = 0xFFFFFFFF;
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[7]);
    gjTextureFilterMode(0x2000);
}

void DrawStageRingCount(int player, u32 color, int layout)
{

    float x;
    if (layout == 0) {
        stageHudImages.hudNumbers[7].position.y = stageHudDefaultRingCountY;
        stageHudImages.ringQuads[0][0].y = stageHudImages.ringQuads[0][2].y = 64.0f;
        stageHudImages.ringQuads[0][1].y = stageHudImages.ringQuads[0][3].y = 96.0f;
    } else if (layout == 1) {
        stageHudImages.hudNumbers[7].position.y = 72.0f;
        stageHudImages.ringQuads[0][0].y = stageHudImages.ringQuads[0][2].y = stageHudCompactRingQuadTopY;
        stageHudImages.ringQuads[0][1].y = stageHudImages.ringQuads[0][3].y = 80.0f;
    } else {
        stageHudImages.hudNumbers[7].position.y = draw_stage_ring_count_position_y;
        stageHudImages.ringQuads[0][0].y = stageHudImages.ringQuads[0][2].y = 32.0f;
        stageHudImages.ringQuads[0][1].y = stageHudImages.ringQuads[0][3].y = 64.0f;
    }
    gjTextureFilterMode(0);
    if (player == 0) {
        x = 64.0f;
        stageHudImages.ringQuads[0][0].x = stageHudImages.ringQuads[0][1].x = stageHudRingQuadLeftX;
        stageHudImages.ringQuads[0][2].x = stageHudImages.ringQuads[0][3].x = stageHudRingQuadRightX;
    } else {
        x = stageHudSecondPlayerRingCountX;
        stageHudImages.ringQuads[0][0].x = stageHudImages.ringQuads[0][1].x =
            stageHudSecondPlayerRingQuadLeftX;
        stageHudImages.ringQuads[0][2].x = stageHudImages.ringQuads[0][3].x =
            stageHudSecondPlayerRingQuadRightX;
    }
    njSetTexture(&consoleHudTextureList);
    njSetTextureNum(11);
    gjDrawScreenTextureStrip(stageHudImages.ringQuads[0], 4, 1);
    stageHudImages.hudNumbers[7].position.x = x;
    if (STAGE_ALTERNATE_RINGS)
        stageHudImages.hudNumbers[7].number = sa2GameState.rings[1];
    else
        stageHudImages.hudNumbers[7].number = sa2GameState.rings[player];
    if (stageHudImages.hudNumbers[7].number == 0)
        stageHudImages.hudNumbers[7].color = color | 0xFFFF0000U;
    else
        stageHudImages.hudNumbers[7].color = 0xFFFFFFFF;
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[7]);
    gjTextureFilterMode(0x2000);
}

/* Each pair is captured before either store, as in the word-copy path. */
void DrawStageRecordedTime(const NJS_POINT2 *position, u32 minutes, u32 seconds, u32 fractions)
{

    StageNumberDrawView min;
    StageNumberDrawView colon;
    StageNumberDrawView sec;
    StageNumberDrawView point;
    StageNumberDrawView fraction;
    __memcpy(&min, &stageHudImages.hudNumbers[2], sizeof(min));
    __memcpy(&colon, &stageHudImages.hudNumbers[3], sizeof(colon));
    __memcpy(&sec, &stageHudImages.hudNumbers[4], sizeof(sec));
    __memcpy(&point, &stageHudImages.hudNumbers[5], sizeof(point));
    __memcpy(&fraction, &stageHudImages.hudNumbers[6], sizeof(fraction));
    min.scale = recordedTimeNumberScale;
    colon.scale = recordedTimeNumberScale;
    sec.scale = recordedTimeNumberScale;
    point.scale = recordedTimeNumberScale;
    fraction.scale = recordedTimeNumberScale;
    min.position.z = 2.0f;
    colon.position.z = 2.0f;
    sec.position.z = 2.0f;
    point.position.z = 2.0f;
    fraction.position.z = 2.0f;
    min.position.x = position->x;
    colon.position.x = stageHudTimeColonOffsetX + position->x;
    sec.position.x = stageHudCompactRingQuadTopY + position->x;
    point.position.x = 72.0f + position->x;
    fraction.position.x = 96.0f + position->x;
    min.position.y = position->y;
    colon.position.y = position->y;
    sec.position.y = position->y;
    point.position.y = position->y;
    fraction.position.y = position->y;
    njSetTexture(&consoleHudTextureList);
    min.number = minutes;
    sec.number = seconds;
    fraction.number = fractions;
    DrawStageNumber((const NumberDraw *)&min);
    DrawStageNumber((const NumberDraw *)&colon);
    DrawStageNumber((const NumberDraw *)&sec);
    DrawStageNumber((const NumberDraw *)&point);
    DrawStageNumber((const NumberDraw *)&fraction);
}

void DrawStageClock(int special)
{

    if (special == 0) {
        stageHudImages.hudNumbers[2].position.y = stageHudClockDefaultY;
        stageHudImages.hudNumbers[3].position.y = stageHudClockDefaultY;
        stageHudImages.hudNumbers[4].position.y = stageHudClockDefaultY;
        stageHudImages.hudNumbers[5].position.y = stageHudClockDefaultY;
        stageHudImages.hudNumbers[6].position.y = stageHudClockDefaultY;
    } else {
        stageHudImages.hudNumbers[2].position.y = stageHudClockSpecialY;
        stageHudImages.hudNumbers[3].position.y = stageHudClockSpecialY;
        stageHudImages.hudNumbers[4].position.y = stageHudClockSpecialY;
        stageHudImages.hudNumbers[5].position.y = stageHudClockSpecialY;
        stageHudImages.hudNumbers[6].position.y = stageHudClockSpecialY;
    }
    njSetTexture(&consoleHudTextureList);
    stageHudImages.hudNumbers[2].number = (s8)sa2GameState.minutes;
    stageHudImages.hudNumbers[4].number = (s8)sa2GameState.seconds;
    stageHudImages.hudNumbers[6].number = StageFrameHundredths((s8)sa2GameState.frames);
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[2]);
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[3]);
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[4]);
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[5]);
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[6]);
}

void DrawStageScore(int special)
{

    u32 maximum;
    if (special == 1)
        return;
    njSetTexture(&consoleHudTextureList);
    stageHudImages.hudNumbers[1].number = sa2GameState.score;
    DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[1]);
    if (sa2GameState.score < 10)
        maximum = 9999999;
    else if (sa2GameState.score < 100)
        maximum = 999999;
    else if (sa2GameState.score < 1000)
        maximum = 99999;
    else if (sa2GameState.score < 10000)
        maximum = 9999;
    else if (sa2GameState.score < 100000)
        maximum = 999;
    else if (sa2GameState.score < 1000000)
        maximum = 99;
    else if (sa2GameState.score < 10000000)
        maximum = 9;
    else
        maximum = 0;
    stageHudImages.hudNumbers[0].maximum = maximum;
    if (maximum)
        DrawStageNumber((const NumberDraw *)&stageHudImages.hudNumbers[0]);
}

void SetStageTimer(signed char minutes, signed char seconds, signed char frames)
{
    if (minutes >= 0)
        sa2GameState.minutes = minutes;
    if (seconds >= 0)
        sa2GameState.seconds = seconds;
    if (frames >= 0)
        sa2GameState.frames = frames;
    stageSavedState->clock[2] = sa2GameState.frames;
    stageSavedState->clock[1] = sa2GameState.seconds;
    stageSavedState->clock[0] = sa2GameState.minutes;
}

void GetStageTimer(unsigned char *minutes, unsigned char *seconds, unsigned char *frames)
{
    if (minutes)
        *minutes = sa2GameState.minutes;
    if (seconds)
        *seconds = sa2GameState.seconds;
    if (frames)
        *frames = sa2GameState.frames;
}

/** Advances the stage tick count and, while the clock is running, the capped 60 Hz display clock. */
void StageTimerUpdate(void)
{
    int stopped;
    if (sa2GameState.timeStopMask)
        return;
    sa2GameState.stageFrameCount++;
    stopped = sa2GameState.stopped;
    if (stopped == 1)
        return;
    stopped = sa2GameState.stopped39;
    if (stopped == 1)
        return;
    if ((signed char)++sa2GameState.frames >= 60) {
        sa2GameState.frames = 0;
        if ((signed char)++sa2GameState.seconds >= 60) {
            sa2GameState.seconds = 0;
            if ((signed char)++sa2GameState.minutes >= 100) {
                sa2GameState.minutes = 99;
                sa2GameState.seconds = 59;
                sa2GameState.frames = 59;
            }
        }
    }
    stageSavedState->clock[2] = sa2GameState.frames;
    stageSavedState->clock[1] = sa2GameState.seconds;
    stageSavedState->clock[0] = sa2GameState.minutes;
    if (sa2GameState.timer33 > 0)
        sa2GameState.timer33--;
    if (sa2GameState.timer34 > 0)
        sa2GameState.timer34--;
}

void StopStageTimer(void)
{
    sa2GameState.stopped = 1;
}

void ResumeStageTimer(void)
{
    sa2GameState.stopped = 0;
}

s16 GetPlayerLives(s32 player)
{
    u32 offset = ((u32)player << 1) & 2;
    return *(s16 *)((u8 *)sa2GameState.lives + offset);
}

s16 GetRingNumber(s32 player)
{
    u32 offset = ((u32)player << 1) & 2;
    return *(s16 *)((u8 *)sa2GameState.rings + offset);
}

/* Score records and stage-dispatch routines. */

/** Turns the completed chain length into a technique bonus when its scheduled destruction runs. */
void enemy_chain_destroy(task *tp)
{
    s32 score;
    if (defeatedEnemyCounterTask == tp)
        defeatedEnemyCounterTask = NULL;
    switch (tp->awp->work.ul[0]) {
    case 0:
        return;
    case 1:
        score = 100;
        break;
    case 2:
        score = 200;
        break;
    case 3:
        score = 300;
        break;
    case 4:
        score = 400;
        break;
    case 5:
        score = 500;
        break;
    case 6:
        score = 600;
        break;
    case 7:
        score = 800;
        break;
    case 8:
        score = 1000;
        break;
    case 9:
        score = 1500;
        break;
    case 10:
    default:
        score = 2000;
        break;
    }
    if (tp->exec == DestroyTask)
        CreateTechniqueScoreDisplay(score);
    tp->awp->work.ul[0] = 0;
}

/** Ends the technique chain on landing outside eligible actions or when a stage position test takes over. */
void CounterOfDestructedEnemy(task *tp)
{
    s32 character = GetStagePlayerCharacter(0);
    int mode = (s8)playertwp[0]->mode;
    if (enemyPositionTestCallback ||
        ((playertwp[0]->flag & 3) && ((u32)character > 1 || mode < 60 || mode > 69))) {
        FreeTask(tp);
        if (defeatedEnemyCounterTask == tp)
            defeatedEnemyCounterTask = 0;
    }
}

/** Awards the enemy's base score and extends the technique chain when the current move qualifies. */
void AddEnemyTechniqueScore(s32 score)
{
    s32 character = GetStagePlayerCharacter(0);
    int mode;
    add_score(score);
    mode = (s8)playertwp[0]->mode;
    if (!sa2GameState.TWO_PLAYER && !enemyPositionTestCallback && character != 7 &&
        character != 6 &&
        (!(playertwp[0]->flag & 3) || ((u32)character <= 1 && mode >= 60 && mode <= 69))) {
        if (!defeatedEnemyCounterTask) {
            if ((defeatedEnemyCounterTask =
                     CreateElementalTask(8, LEV_3, CounterOfDestructedEnemy,
                                         stage_status_counterofdestructedenemy_text))) {
                defeatedEnemyCounterTask->awp->work.ul[0] = 0;
                defeatedEnemyCounterTask->dest = enemy_chain_destroy;
            }
        } else {
            ++defeatedEnemyCounterTask->awp->work.ul[0];
        }
    }
}

void CreateTechniqueScoreDisplay(s32 score)
{
    task *tp;
    StageScorePopup *work;
    int kind;
    if (sa2GameState.TWO_PLAYER)
        return;
    tp = CreateElementalTask(8, LEV_3, DispTechniqueScore, stage_status_disptechniquescore_text);
    if (!tp)
        return;
    work = (StageScorePopup *)tp->awp;
    tp->dest = DispTechniqueScore_Destroy;
    tp->disp_late = DispTechniqueScore_DisplayLate;
    work->score = (short)score;
    if (score >= 2000)
        kind = 10;
    else if (score >= 1500)
        kind = 9;
    else if (score >= 1000)
        kind = 8;
    else if (score >= 800)
        kind = 7;
    else if (score >= 600)
        kind = 6;
    else if (score >= 500)
        kind = 5;
    else if (score >= 400)
        kind = 4;
    else if (score >= 300)
        kind = 3;
    else if (score >= 200)
        kind = 2;
    else if (score >= 100)
        kind = 1;
    else
        kind = 0;
    work->kind = (signed char)kind;
    work->timer = 40;
    techniqueScoreDisplayCount++;
}

void DispTechniqueScore_Destroy(task *tp)
{
    StageScorePopup *work = (StageScorePopup *)tp->awp;
    short *scoreField = &work->score;
    int score = *scoreField;
    *scoreField = 0;
    if (score) {
        u32 total = sa2GameState.score + (u32)score;
        if (total > 99999999)
            total = 99999999;
        sa2GameState.score = total;
        stageSavedState->score = total;
    }
    --techniqueScoreDisplayCount;
}

void DispTechniqueScore_DisplayLate(task *tp)
{
    StageScorePopup *popup = (StageScorePopup *)tp->awp;
    f32 u1;
    f32 v1;
    f32 u2;
    f32 v2;
    f32 secondV2;
    f32 bottom;
    f32 right;
    f32 secondU1;
    f32 secondV1;
    f32 secondU2;
    f32 top;
    f32 left;
    int timer;
    int oldTimer;
    s32 rowOffset;
    s32 color;
    u8 kind;
    const NJS_TEXANIM *image;
    const NJS_TEXANIM *textureImage;

    if ((s8)techniqueScoreDisplayRow >= (s8)techniqueScoreDisplayCount) {
        techniqueScoreDisplayRow = 0;
    }
    if ((s8)sa2GameState.hudControlBytes[1] != 0) {
        oldTimer = popup->timer;
        if (oldTimer > 0) {
            popup->timer = (s16)(oldTimer - 2);
        }
        timer = popup->timer;
        if ((s8)popup->fadeState == 0) {
            if ((s8)popup->kind != 0) {
                NJS_TEXTURE_VTX imageQuad[4];
                NJS_TEXTURE_VTX *topLeft = &imageQuad[0];
                NJS_TEXTURE_VTX *bottomLeft = &imageQuad[1];
                NJS_TEXTURE_VTX *topRight = &imageQuad[2];
                NJS_TEXTURE_VTX *bottomRight = &imageQuad[3];
                f32 originY;
                f32 animatedX;
                gjTextureFilterMode(0);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
                image = &stageHudImages.statusImages[popup->kind];
                originY = techniqueScorePopupOriginY;
                animatedX = __fmadds(16.0f, (f32)timer, 16.0f);
                topLeft->x = bottomLeft->x = animatedX - (f32)image->cx;
                topRight->x = bottomRight->x = (f32)image->sx + (animatedX - (f32)image->cx);
                topLeft->y = topRight->y = originY - (f32)image->cy;
                textureImage = image;
                bottom = originY - (f32)image->cy;
                bottomLeft->y = bottomRight->y = bottom + (f32)image->sy;
                if (timer == 0) {
                    rowOffset = (s8)techniqueScoreDisplayRow * 0x18;
                    topLeft->y += (f32)rowOffset;
                    bottomLeft->y += (f32)rowOffset;
                    topRight->y += (f32)rowOffset;
                    bottomRight->y += (f32)rowOffset;
                }
                imageQuad[3].z = stageHudImageQuadDepth;
                imageQuad[2].z = stageHudImageQuadDepth;
                imageQuad[1].z = stageHudImageQuadDepth;
                imageQuad[0].z = stageHudImageQuadDepth;
                u1 = (f32)textureImage->u1 / stageHudTextureCoordinateDivisor;
                bottomLeft->u = u1;
                topLeft->u = u1;
                v1 = (f32)textureImage->v1 / stageHudTextureCoordinateDivisor;
                topRight->v = v1;
                topLeft->v = v1;
                u2 = (f32)textureImage->u2 / stageHudTextureCoordinateDivisor;
                bottomRight->u = u2;
                topRight->u = u2;
                v2 = (f32)textureImage->v2 / stageHudTextureCoordinateDivisor;
                bottomRight->v = v2;
                bottomLeft->v = v2;
                bottomRight->col = -1;
                topRight->col = -1;
                bottomLeft->col = -1;
                topLeft->col = -1;
                njSetTexture(&consoleHudTextureList);
                njSetTextureNum((u32)textureImage->texid);
                gjDrawScreenTextureStrip(imageQuad, 4, 1);
                gjTextureFilterMode(0x2000);
            }
        } else {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            kind = popup->kind;
            if ((s8)kind >= 0xA) {
                NJS_TEXTURE_VTX fallbackQuad[4];
                const NJS_TEXANIM *fallback;
                gjTextureFilterMode(0);
                left =
                    (__fmadds(16.0f, (f32)timer, 16.0f)) - (f32)stageHudImages.statusImages[0].cx;
                fallbackQuad[1].x = left;
                fallbackQuad[0].x = left;
                right = (f32)stageHudImages.statusImages[0].sx + left;
                fallbackQuad[3].x = right;
                fallbackQuad[2].x = right;
                fallback = &stageHudImages.statusImages[0];
                top = techniqueScorePopupOriginY - (f32)fallback->cy;
                fallbackQuad[2].y = top;
                fallbackQuad[0].y = top;
                bottom = top + (f32)fallback->sy;
                fallbackQuad[3].y = bottom;
                fallbackQuad[1].y = bottom;
                fallbackQuad[0].y += (f32)((s8)techniqueScoreDisplayRow * 24);
                fallbackQuad[1].y += (f32)((s8)techniqueScoreDisplayRow * 24);
                fallbackQuad[2].y += (f32)((s8)techniqueScoreDisplayRow * 24);
                fallbackQuad[3].y += (f32)((s8)techniqueScoreDisplayRow * 24);
                fallbackQuad[3].z = stageHudImageQuadDepth;
                fallbackQuad[2].z = stageHudImageQuadDepth;
                fallbackQuad[1].z = stageHudImageQuadDepth;
                fallbackQuad[0].z = stageHudImageQuadDepth;
                secondU1 = (f32)stageHudImages.statusImages[0].u1 /
                           stageHudTextureCoordinateDivisor;
                fallbackQuad[1].u = secondU1;
                fallbackQuad[0].u = secondU1;
                secondV1 = (f32)stageHudImages.statusImages[0].v1 /
                           stageHudTextureCoordinateDivisor;
                fallbackQuad[2].v = secondV1;
                fallbackQuad[0].v = secondV1;
                secondU2 = (f32)stageHudImages.statusImages[0].u2 /
                           stageHudTextureCoordinateDivisor;
                fallbackQuad[3].u = secondU2;
                fallbackQuad[2].u = secondU2;
                secondV2 = (f32)stageHudImages.statusImages[0].v2 /
                           stageHudTextureCoordinateDivisor;
                fallbackQuad[3].v = secondV2;
                fallbackQuad[1].v = secondV2;
                fallbackQuad[3].col = -1;
                fallbackQuad[2].col = -1;
                fallbackQuad[1].col = -1;
                fallbackQuad[0].col = -1;
                njSetTexture(&consoleHudTextureList);
                njSetTextureNum((u32)fallback->texid);
                gjDrawScreenTextureStrip(fallbackQuad, 4, 1);
                gjTextureFilterMode(0x2000);
            } else {
                color = stageHudSelection.statusColors[(s8)kind];
                stageHudSelection.statusNumber.color = color;
                stageHudSelection.statusNumber.number = (s32)popup->score;
                stageHudSelection.statusNumber.position.x =
                    (f32)(__fmadds(16.0f, (f32)timer, 16.0f));
                stageHudSelection.statusNumber.position.y =
                    (f32)(techniqueScoreValueOriginY +
                          (f32)((s8)techniqueScoreDisplayRow * 0x18));
                DrawStageNumber((const NumberDraw *)&stageHudSelection.statusNumber);
            }
        }
        techniqueScoreDisplayRow += 1;
    }
}

/** Fades the technique popup after 60 ticks and retires it on stage clear or timeout. */
void DispTechniqueScore(task *tp)
{
    StageScorePopup *work = (StageScorePopup *)tp->awp;
    if (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4]) {
        FreeTask(tp);
    } else if (work->age++ > 120) {
        FreeTask(tp);
    } else if (work->age > 60) {
        work->fadeState = 1;
    }
}

/** Awards score with the active double-score bonus and updates the value used by stage results. */
void AddScore(s32 amount)
{
    u32 *score;
    u32 total;
    u32 delta = (u32)amount;
    if (playerpwp[0] && (playerpwp[0]->item & 0x8000))
        delta <<= 1;
    score = &sa2GameState.score;
    total = *score + delta;
    if (total > 99999999)
        total = 99999999;
    *score = total;
    stageSavedState->score = total;
}

/** Clamps the ring count, awards single-player lives at 100-ring milestones, and handles versus power thresholds. */
void AddNumRing(s32 player, s16 amount)
{
    s16 oldRings;
    int power = 0;
    player &= 1;
    oldRings = sa2GameState.rings[player];
    sa2GameState.rings[player] += amount;
    if (sa2GameState.rings[player] > 999)
        sa2GameState.rings[player] = 999;
    else if (sa2GameState.rings[player] < 0)
        sa2GameState.rings[player] = 0;
    {
        int newHundreds;
        int oldHundreds;
        oldHundreds = oldRings / 100;
        newHundreds = sa2GameState.rings[player] / 100;
        if (oldHundreds < newHundreds && !sa2GameState.TWO_PLAYER) {
            AwardLives(player, newHundreds - oldHundreds);
        }
    }
    stageSavedState->rings[player] = sa2GameState.rings[player];
    if (sa2GameState.TWO_PLAYER && playertwp[player] && GetStageNum() != 70 &&
        GetStageNum() != 71) {
        int voice = -1;
        int character = playerpwp[player]->character;
        int costume = playerpwp[player]->costume;
        int level = GetBattlePowerHandicap(player);
        s16 previous;
        s16 current;
        int first;
        int second;
        int third;
        switch (character) {
        case 8:
            first = 10;
            second = 20;
            third = 30;
            break;
        case 13:
            if (level >= 5) {
                first = 5;
                second = 10;
                third = 15;
            } else if (level >= 2) {
                first = 10;
                second = 20;
                third = 30;
            } else {
                first = 15;
                second = 30;
                third = 45;
            }
            break;
        case 4:
        case 5:
        case 15:
        case 16:
            if (level >= 3 && level != 5) {
                first = 10;
                second = 20;
                third = 30;
            } else {
                first = 20;
                second = 40;
                third = 60;
            }
            break;
        case 6:
        case 7:
        case 14:
            if (level >= 5) {
                first = 5;
                second = 10;
                third = 15;
            } else if (level >= 2) {
                first = 10;
                second = 20;
                third = 30;
            } else if (character == 7 && costume == 1) {
                first = 10;
                second = 20;
                third = 30;
            } else {
                first = 20;
                second = 40;
                third = 60;
            }
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 9:
        case 10:
        case 11:
        case 12:
        default:
            if (level >= 2) {
                first = 10;
                second = 20;
                third = 30;
            } else {
                first = 20;
                second = 40;
                third = 60;
            }
            break;
        }
        current = sa2GameState.rings[player] - oldRings;
        previous = oldRings % third;
        current += previous;
        if (previous < first && current >= first)
            power = 1;
        if (previous < second && current >= second)
            power = 2;
        if (previous < third && current >= third)
            power = 4;
        if (power) {
            switch (playerpwp[player]->basechar) {
            case 0:
            case 1:
                if (character == 0 && costume == 1)
                    power = 2;
                else if (character == 1 && costume == 1)
                    power = 4;
                else if (level == 3 || level == 6)
                    power = 4;
                else if (level == 5)
                    power = 2;
                else if (level == 1 || level == 2) {
                    power <<= 1;
                    if (power & ~7)
                        power = 4;
                }
                break;
            case 4:
            case 5:
                if (character == 4 && costume == 1)
                    power = 2;
                else if (character == 5 && costume == 1)
                    power = 4;
                else if (level == 4 || level >= 7)
                    power = 4;
                else if (level >= 2) {
                    power <<= 1;
                    if (power & ~7)
                        power = 4;
                }
                break;
            case 6:
            case 7:
                if (character == 6 && costume == 1)
                    power = 0;
                else if (character == 7 && costume == 1)
                    power = 4;
                else if (level == 3 || level == 6)
                    power = 4;
                else if (level == 1 || level == 2) {
                    power <<= 1;
                    if (power & ~7)
                        power = 4;
                }
                break;
            }
        }
        if (power & 1) {
            sa2GameState.ringAttacks[player].first = 1;
            sa2GameState.ringAttacks[player].second = 0;
            sa2GameState.ringAttacks[player].third = 0;
            voice = 0;
        }
        if (power & 2) {
            sa2GameState.ringAttacks[player].first = 0;
            sa2GameState.ringAttacks[player].second = 1;
            sa2GameState.ringAttacks[player].third = 0;
            voice = 0;
        }
        if (power & 4) {
            sa2GameState.ringAttacks[player].first = 0;
            sa2GameState.ringAttacks[player].second = 0;
            sa2GameState.ringAttacks[player].third = 1;
            voice = 0;
        }
        if (voice == 0 && playerpwp[player]) {
            switch (character) {
            case 0:
                voice = 0x5EF;
                break;
            case 1:
                voice = 0x5EE;
                break;
            case 7:
                if (playerpwp[(~player) & 1]->character == 6)
                    voice = 0x660;
                else
                    voice = 0x6C4;
                break;
            case 6:
                voice = 0x661;
                break;
            case 4:
                voice = 0x4DC;
                break;
            case 5:
                voice = 0x4DD;
                break;
            case 8:
                if (!STAGE_VOICE_MODE) {
                    if (amyRingPowerVoiceToggle & 1)
                        voice = 0xA6F;
                    else
                        voice = 0xA7C;
                    amyRingPowerVoiceToggle ^= 1;
                } else
                    voice = 0xA75;
                break;
            }
            if (voice > 0)
                voice_play_priority_2(voice);
            ((s8 *)&sa2GameState.timer33)[player] = 60;
        }
    }
}

/** Sets versus power compensation from relative race progress, treasures found, or remaining health. */
s32 GetBattlePowerHandicap(s32 player)
{
    s8 *mode;
    int level = 0;
    int other;
    /* The original returns the incoming player value outside two-player mode. */
    int result = player;
    if (sa2GameState.TWO_PLAYER) {
        if (!*(mode = &STAGE_POWER_MODE))
            return 0;
        if (player == 0)
            other = 1;
        else if (player == 1)
            other = 0;
        else
            return 0;
        if (!playertwp[player] || !playertwp[other])
            return 0;
        switch (GetStagePlayerCharacter(player)) {
        case 0:
        case 1: {
            NJS_POINT3 origin;
            NJS_POINT3 target;
            float selfDistance;
            float otherDistance;
            float ratio;
            GetSpeedRaceGoalPosition(player, &target, 0);
            GetAlternateStageStartPosition(player, &origin, 0);
            selfDistance = njDistanceP2P(&origin, &playertwp[player]->pos);
            otherDistance = njDistanceP2P(&origin, &playertwp[other]->pos);
            ratio = (selfDistance - otherDistance) / njDistanceP2P(&target, &origin);
            if (ratio < speedRaceLevelThreeDeficitRatio)
                level = 3;
            else if (ratio < speedRaceLevelTwoDeficitRatio)
                level = 2;
            else if (ratio < speedRaceLevelOneDeficitRatio)
                level = 1;
            else
                return 0;
            break;
        }
        case 4:
        case 5: {
            TreasureState *state = treasureManagerState;
            s8 selfCount = state->radar[player];
            s8 otherCount = state->radar[other];
            int selfFound;
            int otherFound;
            int i;
            if (selfCount > otherCount)
                return 0;
            otherFound = 0;
            selfFound = 0;
            for (i = 0; i < 3; ++i) {
                if (state->selected[i].kind == -2) {
                    if (state->selected[i].identity == player)
                        ++selfFound;
                    else if (state->selected[i].identity == other)
                        ++otherFound;
                }
            }
            if (selfFound > otherFound)
                return 0;
            if (otherFound > selfFound)
                level = 2;
            if (selfCount > otherCount + 1)
                level += 2;
            else if (selfCount > otherCount)
                level += 1;
            break;
        }
        case 6:
        case 7: {
            float difference = playerpwp[other]->hp - playerpwp[player]->hp;
            if (difference >= mechLevelThreeHealthDeficit)
                level = 3;
            else if (difference >= mechLevelTwoHealthDeficit)
                level = 2;
            else if (difference >= mechLevelOneHealthDeficit)
                level = 1;
            else
                return 0;
            break;
        }
        }
        switch (playerpwp[player]->basechar) {
        case 4:
        case 5:
            if (*mode == 2)
                level += 4;
            break;
        default:
            if (*mode == 2)
                level += 3;
            break;
        }
        result = level;
    }
    return result;
}

void AddPlayerLives(s32 player, s16 amount)
{
    player &= 1;
    if (amount > 0)
        SE_Call(0x1008, 0, 0, 0);
    sa2GameState.lives[player] += amount;
    if (sa2GameState.lives[player] > 99 || (sa2GameState.lives[player] < 0 && amount > 0))
        sa2GameState.lives[player] = 99;
    stageSavedState->lives[player] = sa2GameState.lives[player];
}

void RestoreSavedRingTarget(void)
{
    sa2GameState.missionRingTarget = sa2GameState.savedMissionRingTarget;
    stageSavedState->savedMissionRingTarget = sa2GameState.savedMissionRingTarget;
}

void RestoreSavedStageTimer(void)
{
    sa2GameState.frames = sa2GameState.initialFrames;
    sa2GameState.seconds = sa2GameState.initialSeconds;
    sa2GameState.minutes = sa2GameState.initialMinutes;
    sa2GameState.stageFrameCount = 0;
    stageSavedState->clock[2] = sa2GameState.initialFrames;
    stageSavedState->clock[1] = sa2GameState.initialSeconds;
    stageSavedState->clock[0] = sa2GameState.initialMinutes;
}

void ResetPlayerLives(void)
{
    sa2GameState.lives[0] = 4;
    sa2GameState.lives[1] = 4;
    stageSavedState->lives[0] = 4;
    stageSavedState->lives[1] = 4;
}

void RestoreSavedPlayerRings(void)
{
    if (GetStageNum() == 66) {
        sa2GameState.rings[0] = 50;
        stageSavedState->rings[0] = 50;
    } else {
        sa2GameState.rings[0] = sa2GameState.initialRings;
        stageSavedState->rings[0] = sa2GameState.initialRings;
    }
    sa2GameState.rings[1] = 0;
    stageSavedState->rings[1] = 0;
}

void RestoreSavedStageScore(void)
{
    sa2GameState.score = sa2GameState.initialScore;
    stageSavedState->score = sa2GameState.initialScore;
}

void SaveMissionRingTarget(void)
{
    sa2GameState.savedMissionRingTarget = sa2GameState.missionRingTarget;
}

void SaveStageScore(void)
{
    sa2GameState.initialScore = sa2GameState.score;
}

void SavePlayerOneRings(void)
{
    sa2GameState.initialRings = sa2GameState.rings[0];
}

void SaveStageTimer(void)
{
    sa2GameState.initialFrames = sa2GameState.frames;
    sa2GameState.initialSeconds = sa2GameState.seconds;
    sa2GameState.initialMinutes = sa2GameState.minutes;
    stageSavedState->flags[2] = sa2GameState.frames;
    stageSavedState->flags[1] = sa2GameState.seconds;
    stageSavedState->flags[0] = sa2GameState.minutes;
}

void ClearSavedMissionRingTarget(void)
{
    sa2GameState.savedMissionRingTarget = 0;
}

void ClearSavedStageTimer(void)
{
    sa2GameState.initialFrames = 0;
    sa2GameState.initialSeconds = 0;
    sa2GameState.initialMinutes = 0;
    stageSavedState->flags[2] = 0;
    stageSavedState->flags[1] = 0;
    stageSavedState->flags[0] = 0;
}

void ClearSavedRings(void)
{
    sa2GameState.initialRings = 0;
}

void ClearSavedStageScore(void)
{
    sa2GameState.initialScore = 0;
}

void ResetStageHudValues(void)
{
    sa2GameState.initialRings = 0;
    if (GetStageNum() == 0x42) {
        sa2GameState.rings[0] = 50;
        stageSavedState->rings[0] = 50;
    } else {
        sa2GameState.rings[0] = sa2GameState.initialRings;
        stageSavedState->rings[0] = sa2GameState.initialRings;
    }
    sa2GameState.rings[1] = 0;
    stageSavedState->rings[1] = 0;
    sa2GameState.initialScore = 0;
    sa2GameState.score = sa2GameState.initialScore;
    stageSavedState->score = sa2GameState.initialScore;
    sa2GameState.initialFrames = 0;
    sa2GameState.initialSeconds = 0;
    sa2GameState.initialMinutes = 0;
    stageSavedState->flags[2] = 0;
    stageSavedState->flags[1] = 0;
    stageSavedState->flags[0] = 0;
    sa2GameState.frames = sa2GameState.initialFrames;
    sa2GameState.seconds = sa2GameState.initialSeconds;
    sa2GameState.minutes = sa2GameState.initialMinutes;
    sa2GameState.stageFrameCount = 0;
    stageSavedState->clock[2] = sa2GameState.initialFrames;
    stageSavedState->clock[1] = sa2GameState.initialSeconds;
    stageSavedState->clock[0] = sa2GameState.initialMinutes;
    sa2GameState.savedMissionRingTarget = 0;
    sa2GameState.missionRingTarget = sa2GameState.savedMissionRingTarget;
    stageSavedState->savedMissionRingTarget = sa2GameState.savedMissionRingTarget;
    sa2GameState.lives[0] = 4;
    sa2GameState.lives[1] = 4;
    stageSavedState->lives[0] = 4;
    stageSavedState->lives[1] = 4;
}

s32 ReleaseIndexedStageTextureList(Int index)
{
    NJS_TEXLIST **slot = &stageHudSelection.characterTextures[index];
    return njReleaseTextureList(*slot);
}

Int LoadIndexedStageTextureList(Int index)
{
    NJS_TEXLIST **slot = &stageHudSelection.characterTextures[index];
    return njLoadTexture(*slot);
}

const f32 stageHudDefaultRingCountY = ASSET_stageHudDefaultRingCountY;

const f32 stageHudCompactRingQuadTopY = ASSET_stageHudCompactRingQuadTopY;

const f32 stageHudRingQuadLeftX = ASSET_stageHudRingQuadLeftX;

const f32 stageHudRingQuadRightX = ASSET_stageHudRingQuadRightX;

const f32 draw_stage_ring_count_position_y = ASSET_draw_stage_ring_count_position_y;

const f32 stageHudSecondPlayerRingCountX = ASSET_stageHudSecondPlayerRingCountX;

const f32 stageHudSecondPlayerRingQuadLeftX = ASSET_stageHudSecondPlayerRingQuadLeftX;

const f32 stageHudSecondPlayerRingQuadRightX = ASSET_stageHudSecondPlayerRingQuadRightX;

const f32 stageHudTimeColonOffsetX = ASSET_stageHudTimeColonOffsetX;

const f32 stageHudClockDefaultY = ASSET_stageHudClockDefaultY;

const f32 stageHudClockSpecialY = ASSET_stageHudClockSpecialY;

const f32 techniqueScorePopupOriginY =
    ASSET_techniqueScorePopupOriginY;

const f32 stageHudImageQuadDepth =
    ASSET_stageHudImageQuadDepth;

const f32 stageHudTextureCoordinateDivisor =
    ASSET_stageHudTextureCoordinateDivisor;

const f32 techniqueScoreValueOriginY =
    ASSET_techniqueScoreValueOriginY;

const f32 speedRaceLevelThreeDeficitRatio =
    ASSET_speedRaceLevelThreeDeficitRatio;

const f32 speedRaceLevelTwoDeficitRatio =
    ASSET_speedRaceLevelTwoDeficitRatio;

const f32 speedRaceLevelOneDeficitRatio =
    ASSET_speedRaceLevelOneDeficitRatio;

const f32 mechLevelThreeHealthDeficit = ASSET_mechLevelThreeHealthDeficit;

const f32 mechLevelTwoHealthDeficit = ASSET_mechLevelTwoHealthDeficit;

const f32 mechLevelOneHealthDeficit = ASSET_mechLevelOneHealthDeficit;

f32 recordedTimeNumberScale = ASSET_recordedTimeNumberScale;
NJS_TEXLIST bossResultTextureList = {
#include "assets/main/bossResultTextureList.inc"
    bossResultTextureList_fields_0(&bossResultTextureNames)};
f32 bossResultTimeRowSpacing = ASSET_bossResultTimeRowSpacing;
f32 bossResultSelectionStandardOffsetY = ASSET_bossResultSelectionStandardOffsetY;
f32 bossResultSelectionFinalOffsetY = ASSET_bossResultSelectionFinalOffsetY;
f32 total_boss_score_disp_position_x = ASSET_total_boss_score_disp_position_x;
f32 bossTimeFirstRecordY = ASSET_bossTimeFirstRecordY;
f32 bossTimeSecondRecordY = ASSET_bossTimeSecondRecordY;
f32 total_boss_score_disp_position_y = ASSET_total_boss_score_disp_position_y;
