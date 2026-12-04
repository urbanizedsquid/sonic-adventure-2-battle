#ifndef MAIN_SUBPROGRAM_STATE_LOCAL_H
#define MAIN_SUBPROGRAM_STATE_LOCAL_H
#include <MAIN/subprogram_placement_local.h>
s32 GetAlternateStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle);
s32 GetNormalStageStartPosition(u32 player, NJS_POINT3 *position, NJS_ANGLE3 *angle);
void SetPlayerCheckpoint(s32 player, const NJS_POINT3 *, const NJS_ANGLE3 *, s32 priority);
s16 GetPlayerCheckpointStatus(s32 player);
void ResetPlayerCheckpoint(s32 player);
void SetStageTimer(s8 minutes, s8 seconds, s8 frames);
s16 GetRingNumber(s32 player);
void AddNumRing(s32 player, s16 amount);
void LandSetGravityAngles(Angle pitch, Angle yaw);
u32 CCL_GetOffsetAxisMode(void);
void CCL_SetOffsetAxisMode(u32 mode);
extern Angle activeGravityPitch;
extern Angle activeGravityYaw;
extern u32 lastRestoredStagePlayerState;
/* This 8-byte subrecord is the two win counts followed by the demo button word. */
typedef struct SubprogramStageCounts {
    s16 wins[2];
    u32 buttons;
} SubprogramStageCounts;
#define SUBPROGRAM_STAGE_COUNTS (*(SubprogramStageCounts *)(sa2GameState.menuAndFrameBytes + 2))
size_assert(SubprogramStageCounts, 8);
static_assert(offsetof(Sa2GameState, menuAndFrameBytes) + 2 == 0x74);
static_assert(2 + sizeof(SubprogramStageCounts) == sizeof(sa2GameState.menuAndFrameBytes));
void ResetPlayerForBattleRespawn(s32 player);
void AddPlayerLives(s32 player, s16 amount);
void CreateSonicPlayer(s32);
void CreateShadowPlayer(s32);
void knuckles_create(s32);
void rouge_create(s32);
void tails_create(s32);
void CreateEggmanPlayer(s32);
void walker_create_eggman(s32);
void walker_create_tails(s32);
#endif
