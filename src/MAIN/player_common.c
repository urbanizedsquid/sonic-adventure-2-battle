#include "assets/main/player_common.inc"
/** Shared player physics converts controller input into local acceleration and world motion across ground, air, boards and paths. */
#include <common/enemy_work.h>
#include <MAIN/treasure_state.h>
#include <fabsf.h>
#include "MAIN/player_common_local.h"
#include "MAIN/player_common_resources_local.h"
#include "MAIN/player_kinematics_local.h"
#include "MAIN/player_animation_local.h"
#include "MAIN/player_parameter_helpers_local.h"
#include "MAIN/player_path_state_local.h"
#include "MAIN/player_lifecycle_local.h"
#include <MAIN/stage_number_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/misc.h>

void *__memcpy(void *destination, const void *source, size_t size);

const NJS_VECTOR player_sink_after_miss_exec_positive_z_axis = {
    ASSET_player_sink_after_miss_exec_positive_z_axis};
const NJS_VECTOR player_sink_before_miss_exec_positive_z_axis = {
    ASSET_player_sink_before_miss_exec_positive_z_axis};
const char playerInvincibleMusicFile[] = {ASSET_playerInvincibleMusicFile};
const char playerSpeedUpTaskName[] = {ASSET_playerSpeedUpTaskName};
const char playerSpeedUpMusicFile[] = {ASSET_playerSpeedUpMusicFile};
const char playerBgmPauseTaskName[] = {ASSET_playerBgmPauseTaskName};
const char playerCountdownMusicFile[] = {ASSET_playerCountdownMusicFile};
const char playerMissedTaskName[] = {ASSET_playerMissedTaskName};
const char playerFallDeathTaskName[] = {ASSET_playerFallDeathTaskName};
const char playerBreathCounterTaskName[] = {ASSET_playerBreathCounterTaskName};
const char commonPlayerMotionFilename[] = {ASSET_commonPlayerMotionFilename};

f32 playerPathAirResistanceSpeedThreshold = ASSET_playerPathAirResistanceSpeedThreshold;
f32 playerLandAttr100PlayerEightAdhesionOffsetY = ASSET_playerLandAttr100PlayerEightAdhesionOffsetY;
f32 playerLandAttr100PlayerEightProbeHeight = ASSET_playerLandAttr100PlayerEightProbeHeight;

/* Default movement parameters, indexed by player character. */
player_parameter player_parameter_table[19] = {
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {40,
     1.5f,
     16.0f,
     16.0f,
     0.600000024f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     4.0f,
     0.0759999976f,
     0.0480000004f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00999999978f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     3.5f,
     9.0f,
     0.0799999982f,
     6.0f,
     4.5f},
    {0,
     3.0f,
     16.0f,
     16.0f,
     3.0f,
     1.0f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0599999987f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     8.5f,
     15.5f,
     0.0799999982f,
     14.5f,
     10.0f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     2.5f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     3.0999999f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     4.0f,
     11.3999996f,
     0.0799999982f,
     9.0f,
     5.69999981f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     2.5f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     3.0999999f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     4.0f,
     11.3999996f,
     0.0799999982f,
     9.0f,
     5.69999981f},
    {16,
     3.0f,
     16.0f,
     16.0f,
     1.0f,
     1.0f,
     2.5999999f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     1.79999995f,
     2.0f,
     3.0f,
     0.189999998f,
     0.100000001f,
     0.0309999995f,
     -0.100000001f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.0140000004f,
     -0.0199999996f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     8.0f,
     21.0f,
     0.200000003f,
     20.0f,
     15.0f},
    {16,
     3.0f,
     16.0f,
     16.0f,
     1.0f,
     1.0f,
     2.5999999f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     1.79999995f,
     2.0f,
     3.0f,
     0.189999998f,
     0.100000001f,
     0.0309999995f,
     -0.100000001f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.0140000004f,
     -0.0199999996f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     8.0f,
     21.0f,
     0.200000003f,
     20.0f,
     15.0f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     1.29999995f,
     0.600000024f,
     1.29999995f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0480000004f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.100000001f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     2.51999998f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.200000003f,
     0.0500000007f,
     -0.00999999978f,
     -0.0199999996f,
     -0.0299999993f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.400000006f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {16,
     3.0f,
     16.0f,
     16.0f,
     1.39999998f,
     1.0f,
     2.5999999f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     1.79999995f,
     2.0f,
     3.0f,
     0.189999998f,
     0.200000003f,
     0.0460000001f,
     -0.100000001f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.0140000004f,
     -0.0199999996f,
     -0.400000006f,
     -0.400000006f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     8.0f,
     21.0f,
     0.200000003f,
     20.0f,
     15.0f},
    {16,
     3.0f,
     16.0f,
     16.0f,
     0.699999988f,
     1.0f,
     2.5999999f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     1.79999995f,
     2.0f,
     3.0f,
     0.189999998f,
     0.0700000003f,
     0.0250000004f,
     -0.100000001f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.0140000004f,
     -0.0199999996f,
     -0.400000006f,
     -0.0700000003f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     8.0f,
     21.0f,
     0.200000003f,
     20.0f,
     15.0f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     2.5f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     3.0999999f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0599999987f,
     0.0309999995f,
     -0.0599999987f,
     -0.200000003f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.300000012f,
     -0.600000024f,
     -0.449999988f,
     0.300000012f,
     4.0f,
     11.3999996f,
     0.0799999982f,
     9.0f,
     5.69999981f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     1.0f,
     0.600000024f,
     1.65999997f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     3.0999999f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.0500000007f,
     0.0309999995f,
     -0.0599999987f,
     -0.180000007f,
     -0.170000002f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.0900000036f,
     -0.600000024f,
     -0.337500006f,
     0.300000012f,
     4.0f,
     11.3999996f,
     0.0799999982f,
     9.0f,
     5.69999981f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     2.51999998f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.200000003f,
     0.0500000007f,
     -0.00999999978f,
     -0.0199999996f,
     -0.0299999993f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.400000006f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
    {60,
     2.0f,
     16.0f,
     16.0f,
     3.0f,
     0.600000024f,
     2.51999998f,
     3.0f,
     0.230000004f,
     0.460000008f,
     1.38999999f,
     2.29999995f,
     3.70000005f,
     5.09000015f,
     0.0759999976f,
     0.200000003f,
     0.0500000007f,
     -0.00999999978f,
     -0.0199999996f,
     -0.0299999993f,
     -0.0280000009f,
     -0.00800000038f,
     -0.00999999978f,
     -0.400000006f,
     -0.400000006f,
     -0.600000024f,
     -0.282499999f,
     0.300000012f,
     4.0f,
     10.0f,
     0.0799999982f,
     7.0f,
     5.4000001f},
};

NumberDraw playerCountdownNumberDraw = {9, 0, 5, 0, {0.0f, 0.0f, 0.0f}, 1.0f, 0xFFFFFF60U};

extern NJS_VECTOR activeLandGravityVector;
extern s32 playerPushedOutOfContact;
extern s32 playerMultipleBlockingNormals;
Angle VectorAngle(const NJS_VECTOR *, const NJS_VECTOR *, const NJS_VECTOR *);
f32 atan2f(f32, f32);
f32 acosf(f32);
f32 asinf(f32);

extern const f32 player_common_float_half;
extern const f32 player_common_float_one;
extern const f32 player_common_float_quarter;
extern const f32 playerGroundRunAccelerationScale;
extern const f32 playerAdhesionLowDotCutoff;
extern const f32 playerAdhesionLowDotForceScale;
extern const f32 playerAdhesionMidDotForceScale;
extern const f64 playerCommonRadiansToAngle;

#include <sa2b_types.h>

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

#include <types.h>

#include <samt/sonic/player.h>

#include <Collision/ccl_search_entry_gc.h>

int CheckPlayerForcedStop(s32 playerNumber);

typedef CCL_GC_SEARCH_ENTRY PlayerTargetEntry;

extern PlayerTargetEntry ccl_player1_other_search_entries[];
extern PlayerTargetEntry ccl_player2_other_search_entries[];

void BGM_Resume(void);

/* Declaration-only player helper group. Signatures and bodies remain unrecovered. */

void RestorePlayerSpeedUpParameters(task *tp);
void PlayerSpeedUpTimer(task *tp);

void player_current_path(s32 player, PATH_TAG *path);

void SetPlayerWeightScaledAcceleration(s32 player, f32 x, f32 y, f32 z);

void PlayerResumeMusicDest(task *tp);
void plBGMPauseExecutor(task *tp);
void KillPlayerFallingDownStageP_Destroy(task *tp);
void PlayerMissedTask_Destroy(task *tp);
void PlayerVectorToWorld(taskwk *twp, NJS_VECTOR *vector);
Bool PlayerVectorToLocal(taskwk *twp, NJS_VECTOR *vector);
s32 player_collide_unmasked(taskwk *, motionwk *, playerwk *);
void unmasked_deflect(taskwk *work, playerwk *player, CSTS *contact, const NJS_VECTOR *direction);
s32 SelectPlayerFloorLandContact(taskwk *, motionwk *, playerwk *, CSTS *, OBJ_LANDCOLL *);
void player_set_ground(taskwk *work, motionwk *motion, playerwk *player, u32 attributes);
void player_tilt_to_ground(taskwk *work, playerwk *player, CSTS *contact, u32 attributes);
void GetPlayerGroundAdhesionOffset(motionwk *motion, playerwk *player, CSTS *contact,
                                   NJS_VECTOR *offset);
s32 PlayerResolveWallContact(taskwk *work, motionwk *motion, playerwk *player, CSTS *contact,
                             const NJS_POINT3 *target, const NJS_VECTOR *offset,
                             const NJS_VECTOR *specialOffset, s32 result, u32 attributes);
s32 PlayerCollideLand(taskwk *, motionwk *, playerwk *);
s32 PlayerCollide(taskwk *, motionwk *, playerwk *);
void UpdatePlayerHeldObject(taskwk *work, motionwk *motion, playerwk *player);
s32 HasPlayerTarget(s32 player);

int CheckPlayerForcedStop(s32 playerNumber);

/* TODO: Recover the remaining declarations and resolve HP, lookup and distance
 * register/frame differences. These helpers retain Original's scheduled loads. */
void PlayerVectorToWorld(taskwk *, NJS_VECTOR *);
Bool PlayerVectorToLocal(taskwk *, NJS_VECTOR *);

void ResetPlayerMotionPlaybackFrame(mtnwk *work);

/* Build a two-frame transition from the current pose to the requested motion. */
void VectorToPlayerAngles(Angle *pitch, Angle *yaw, Float x, Float z, Float y)
{
    if (y > 0.999960005f || (fabsf(z) < 0.00200000009f && fabsf(x) < 0.00200000009f && y > 0.0f)) {
        *pitch = 0x4000;
        *yaw = 0;
    } else if (y < (-0.999960005f) ||
               (fabsf(z) < 0.00200000009f && fabsf(x) < 0.00200000009f && y < 0.0f)) {
        *pitch = 0xC000;
        *yaw = 0;
    } else {
        *pitch = (Angle)(10430.38043493439 * asinf(y));
        *yaw = (Angle)(0U - (u32)(Angle)(10430.38043493439 * atan2f(x, z)));
    }
}

void InitializePlayerResourceTables(void)
{
    int i;
    for (i = 0; i < 8; ++i) {
        playertp[i] = NULL;
        playertwp[i] = NULL;
        playermwp[i] = NULL;
        playerpwp[i] = NULL;
    }
    /* Original22 groups of24 plus4 records:532 actual playerobj entries. */
    for (i = 0; i < 532; ++i) {
        playerObjectCatalog[i].idx = i;
        playerObjectCatalog[i].obj = NULL;
    }
    /* Original37 groups of8 plus4 records:300 actual playermot entries. */
    for (i = 0; i < 300; ++i) {
        playerMotionCatalog[i].idx = (s16)i;
        playerMotionCatalog[i].num = 0;
        playerMotionCatalog[i].mot = NULL;
    }
    if (!gCommonPlayerMotionArchive)
        gCommonPlayerMotionArchive = LoadPlayerMotionArchive(commonPlayerMotionFilename);
    if (!gPlayerPositionHistory)
        gPlayerPositionHistory = syCalloc(1, 0x6000);
    if (!gPlayerAngleHistory)
        gPlayerAngleHistory = syCalloc(1, 0x6000);
}

static inline void resource_release_motion(playermot *archive)
{
    playermot *entry = archive;
    for (;;) {
        if (entry->idx == -1) {
            break;
        }
        if (entry->idx >= 0 && entry->idx < 300 &&
            playerMotionCatalog[entry->idx].mot == entry->mot) {
            playerMotionCatalog[entry->idx].mot = 0;
            playerMotionCatalog[entry->idx].num = 0;
        }
        entry++;
    }
    FreeResourceBuffer(archive);
}

void ReleaseCommonPlayerMotionAndHistory(void)
{
    if (gCommonPlayerMotionArchive) {
        resource_release_motion(gCommonPlayerMotionArchive);
        gCommonPlayerMotionArchive = NULL;
    }
    if (gPlayerPositionHistory) {
        syFree(gPlayerPositionHistory);
        gPlayerPositionHistory = NULL;
    }
    if (gPlayerAngleHistory) {
        syFree(gPlayerAngleHistory);
        gPlayerAngleHistory = NULL;
    }
}

playerobj *LoadPlayerObjectArchive(const char *path)
{
    playerobj *entry, *archive;
    archive = LoadPrsResourceAlloc(path);
    if (!archive)
        return 0;
    for (entry = archive;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 532 && !playerObjectCatalog[entry->idx].obj) {
            NJS_CNK_OBJECT *object = entry->obj;
            if (!((unsigned)object & 0x80000000) && object) {
                object = (NJS_CNK_OBJECT *)((unsigned)object + (unsigned)archive);
                entry->obj = object;
            }
            playerObjectCatalog[entry->idx].obj = object;
        }
        if (entry->obj) {
            NJS_CNK_OBJECT *object = entry->obj;
            if (!((unsigned)object & 0x80000000) && object) {
                object = (NJS_CNK_OBJECT *)((unsigned)object + (unsigned)archive);
                entry->obj = object;
            }
            NinjaRelocateChunkObject(object, (unsigned)archive);
        }
    }
    return archive;
}

static inline void resource_release_model(playerobj *archive)
{
    playerobj *entry = archive;
    for (;;) {
        if (entry->idx == -1) {
            break;
        }
        if (entry->idx >= 0 && entry->idx < 532 &&
            playerObjectCatalog[entry->idx].obj == entry->obj) {
            playerObjectCatalog[entry->idx].obj = 0;
        }
        entry++;
    }
    FreeResourceBuffer(archive);
}

void ReleasePlayerObjectArchive(void *archive)
{
    resource_release_model(archive);
}

playermot *LoadPlayerMotionArchive(const char *name)
{
    playermot *archive = LoadPrsResourceAlloc(name);
    playermot *entry;
    unsigned ordinal;
    s16 index;

    if (archive == NULL) {
        return NULL;
    }

    for (ordinal = 0;; ++ordinal) {
        entry = &archive[ordinal];
        index = entry->idx;
        if (index == -1) {
            break;
        }
        if (index >= 0 && index < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *motion = entry->mot;
            if (!((u32)motion & 0x80000000) && motion) {
                motion = (NJS_MOTION *)((u32)motion + (u32)archive);
                entry->mot = motion;
            }
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = motion;
        }
        if (entry->mot) {
            NJS_MOTION *motion = entry->mot;
            if (!((u32)motion & 0x80000000) && motion) {
                NJS_MOTION *relocated;
                relocated = (NJS_MOTION *)((u32)motion + (u32)archive);
                entry->mot = relocated;
                motion = relocated;
            }
            NinjaRelocateMotionData(motion, (u32)archive, entry->num);
        }
    }
    return archive;
}

void ReleasePlayerMotionArchive(void *archive)
{
    resource_release_motion(archive);
}

int CheckPlayerForcedStop(s32 playerNumber)
{
    return 0;
}


void UpdatePlayerWeightForStage(playerwk *player)
{
    switch (GetStageNum()) {
    case 0x1E:
    case 0x20:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x32:
    case 0x35:
        switch (player->basechar) {
        case PLNO_SONIC:
        case PLNO_SHADOW:
            player->p.weight = 0.0700000003f;
            break;
        case PLNO_KNUCKLES:
        case PLNO_ROUGE:
            player->p.weight = 0.0700000003f;
            break;
        case PLNO_TAILS_WALKER:
        case PLNO_EGG_WALKER:
            player->p.weight = 0.0700000003f;
            break;
        default:
            player->p.weight = player_parameter_table[player->basechar].weight;
            break;
        }
        break;
    default:
        player->p.weight = player_parameter_table[player->basechar].weight;
        break;
    }
}

void InitPlayerTaskWork(s32 playerIndex, task *tp)
{
    taskwk *work;
    motionwk *motion;
    playerwk *player;
    s32 textureSize;
    u8 character;

    work = tp->twp;
    motion = tp->mwp;
    player = (playerwk *)tp->awp;
    player->cstsp = syCalloc(1U, sizeof(*player->cstsp));
    playertp[playerIndex] = tp;
    playertwp[playerIndex] = work;
    playermwp[playerIndex] = motion;
    playerpwp[playerIndex] = player;
    player->m.mtnmode = 0;
    player->m.spdp = &player->spd.x;
    player->m.rspdp = &player->rspd;
    player->p = player_parameter_table[(s8)player->character];
    switch (GetStageNum()) {
    case 0x1E:
    case 0x20:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x32:
    case 0x35:
        character = player->basechar;
        switch ((s8)character) {
        case PLNO_SONIC:
        case PLNO_SHADOW:
            player->p.weight = 0.0700000003f;
            break;
        case PLNO_KNUCKLES:
        case PLNO_ROUGE:
            player->p.weight = 0.0700000003f;
            break;
        case PLNO_TAILS_WALKER:
        case PLNO_EGG_WALKER:
            player->p.weight = 0.0700000003f;
            break;
        default:
            player->p.weight = player_parameter_table[(s8)character].weight;
            break;
        }
        break;
    default:
        player->p.weight = (f32)player_parameter_table[(s8)player->basechar].weight;
        break;
    }
    switch (GetStageNum()) {
    case 0x1E:
    case 0x20:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x32:
    case 0x35:
        character = player->basechar;
        switch ((s8)character) {
        case PLNO_SONIC:
        case PLNO_SHADOW:
            player->p.air_resist = (-0.00700000022f);
            player->p.air_resist_air = (-0.0189999994f);
            break;
        case PLNO_KNUCKLES:
        case PLNO_ROUGE:
            player->p.air_resist = (-0.00700000022f);
            player->p.air_resist_air = (-0.0189999994f);
            break;
        case PLNO_TAILS_WALKER:
        case PLNO_EGG_WALKER:
            player->p.air_resist = (-0.00700000022f);
            player->p.air_resist_air = (-0.0189999994f);
            break;
        }
        break;
    }
    player->shadow.scl = (f32)(0.200000003f * player->p.rad);
    if (player != NULL) {
        player->spd.z = (f32)0.0f;
        player->spd.y = (f32)0.0f;
        player->spd.x = (f32)0.0f;
    }
    player->surfaceFrictionScale = (f32)1.0f;
    work->id = 1;
    player->island_list = syCalloc(15U, sizeof(*player->island_list));
    player->island_num = 0;
    work->scl.z = 1.0f;
    work->scl.y = 1.0f;
    work->scl.x = 1.0f;
    character = player->basechar;
    switch ((s8)character) {
    case 0:
        if ((u8)save_sequence_gc.bytes[0] != 0) {
            player->equipment |= 1;
        }
        if ((u8)save_sequence_gc.bytes[1] != 0) {
            player->equipment |= 2;
        }
        if ((u8)save_sequence_gc.bytes[2] != 0) {
            player->equipment |= 4;
        }
        if ((u8)save_sequence_gc.bytes[3] != 0) {
            player->equipment |= 8;
        }
        if ((u8)save_sequence_gc.bytes[4] != 0) {
            player->equipment |= 0x10;
        }
        if ((u8)save_sequence_gc.bytes[5] != 0) {
            player->equipment |= 0x20;
        }
        break;
    case 1:
        if ((u8)save_sequence_gc.bytes[0x10] != 0) {
            player->equipment |= 0x10000;
        }
        if ((u8)save_sequence_gc.bytes[0x11] != 0) {
            player->equipment |= 0x20000;
        }
        if ((u8)save_sequence_gc.bytes[0x12] != 0) {
            player->equipment |= 0x40000;
        }
        if ((u8)save_sequence_gc.bytes[0x13] != 0) {
            player->equipment |= 0x80000;
        }
        break;
    case 6:
        if ((u8)save_sequence_gc.bytes[6] != 0) {
            player->equipment |= 0x40;
        }
        if ((u8)save_sequence_gc.bytes[7] != 0) {
            player->equipment |= 0x80;
        }
        if ((u8)save_sequence_gc.bytes[8] != 0) {
            player->equipment |= 0x100;
        }
        if ((u8)save_sequence_gc.bytes[9] != 0) {
            player->equipment |= 0x200;
        }
        break;
    case 7:
        if ((u8)save_sequence_gc.bytes[0x14] != 0) {
            player->equipment |= 0x100000;
        }
        if ((u8)save_sequence_gc.bytes[0x15] != 0) {
            player->equipment |= 0x200000;
        }
        if ((u8)save_sequence_gc.bytes[0x16] != 0) {
            player->equipment |= 0x400000;
        }
        if ((u8)save_sequence_gc.bytes[0x17] != 0) {
            player->equipment |= 0x800000;
        }
        if ((u8)save_sequence_gc.bytes[0x18] != 0) {
            player->equipment |= 0x01000000;
        }
        break;
    case 4:
        if ((u8)save_sequence_gc.bytes[0xA] != 0) {
            player->equipment |= 0x400;
        }
        if ((u8)save_sequence_gc.bytes[0xB] != 0) {
            player->equipment |= 0x800;
        }
        if ((u8)save_sequence_gc.bytes[0xC] != 0) {
            player->equipment |= 0x1000;
        }
        if ((u8)save_sequence_gc.bytes[0xD] != 0) {
            player->equipment |= 0x2000;
        }
        if ((u8)save_sequence_gc.bytes[0xE] != 0) {
            player->equipment |= 0x4000;
        }
        break;
    case 5:
        if ((u8)save_sequence_gc.bytes[0x19] != 0) {
            player->equipment |= 0x02000000;
        }
        if ((u8)save_sequence_gc.bytes[0x1A] != 0) {
            player->equipment |= 0x04000000;
        }
        if ((u8)save_sequence_gc.bytes[0x1B] != 0) {
            player->equipment |= 0x08000000;
        }
        if ((u8)save_sequence_gc.bytes[0x1C] != 0) {
            player->equipment |= 0x10000000;
        }
        break;
    }
    character = player->character;
    switch ((s8)character) {
    case 6:
    case 7:
    case 13:
    case 14:
    case 16:
        textureSize = 0x100;
        break;
    default:
    case 15:
        textureSize = 0x80;
        break;
    }
    player->stencil.texp =
        syCalloc(1U, GXGetTexBufferSize(textureSize, textureSize, GX_TF_IA4, GX_FALSE, 0));
    GXInitTexObj((GXTexObj *)&player->stencil.texture, player->stencil.texp, textureSize,
                 textureSize, GX_TF_IA4, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD((GXTexObj *)&player->stencil.texture, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, 0,
                    0, 0);
}

static inline playerwk *DetachPlayer(int player)
{
    playerwk *work = playerpwp[player];

    playertp[player] = NULL;
    playertwp[player] = NULL;
    playermwp[player] = NULL;
    playerpwp[player] = NULL;
    return work;
}

void ReleasePlayerSlotResources(int player)
{
    playerwk *work = DetachPlayer(player);
    if (work->cstsp) {
        syFree(work->cstsp);
        work->cstsp = 0;
    }
    work->m.mtnmode = 15;
    if (work->m.plmtnptr)
        player_anim_step(&work->m);
    if (work->island_list) {
        syFree(work->island_list);
        work->island_list = 0;
    }
    if (work->stencil.texp) {
        syFree(work->stencil.texp);
        work->stencil.texp = 0;
    }
}


static inline void resource_record_history(unsigned participant)
{
    taskwk *current = playertwp[participant];
    unsigned index = ++playerHistoryWriteIndex[participant] + (participant << 8);
    gPlayerPositionHistory[index] = current->pos;
    gPlayerAngleHistory[index] = current->ang;
}
/** Clears per-frame contact and force state, then updates control and underwater breath timers. */
void player_finish_step(taskwk *work, motionwk *motion, playerwk *player)
{
    work->flag &= ~0x1038;
    work->smode = 0;
    motion->acc.x = motion->acc.y = motion->acc.z = 0.0f;
    player->acc.x = player->acc.y = player->acc.z = 0.0f;
    player->eff.x = player->eff.y = player->eff.z = 0.0f;
    player->excessTractionForce = 0.0f;
    if (player->nocontimer > 0)
        player->nocontimer--;
    else
        player->nocontimer = 0;
    if (player->confusetimer > 0)
        player->confusetimer--;
    else
        player->confusetimer = 0;
    resource_record_history((u8)player->player);
    player->island_num = 0;
    if ((player->basechar == 4 && (player->equipment & 0x2000)) || player->character == 16 ||
        (signed char)sa2GameState.controllerAndMenuBytes[4] == 1 || (player->item & 0x4000)) {
        player->breathtimer = 0;
    } else if (player->shadow._Attr_top & 0x2002) {
        NJS_VECTOR center;
        center.x = center.z = 0.0f;
        center.y = player->p.eyes_height;
        {
            NJS_VECTOR input;
            input.x = center.x;
            input.y = center.y;
            input.z = center.z;
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
            njCalcVector(NULL, &input, &center);
            njPopMatrixEx();
        }
        njAddVector(&center, &work->pos);
        if (player->shadow.y_top >= center.y) {
            player->breathtimer++;
            if (player->breathtimer == 0x474) {
                task *bubbles =
                    CreateElementalTask(8, 0, BreathCounterP, playerBreathCounterTaskName);
                if (bubbles)
                    bubbles->awp->work.sb[0] = player->player;
            }
        } else
            player->breathtimer = 0;
    } else
        player->breathtimer = 0;
    playerPushedOutOfContact = 0;
    player->turnTargetTask = 0;
    player->turnTargetCompanionWord = 0;
    if (player->action_sel == 50)
        player->action_sel = 0;
    work->cwp->info->push &= ~0x70;
}

s32 GetPlayerObjectInteractionFlags(taskwk *action, taskwk *work, playerwk *player)
{
    s32 flags = 0;
    unsigned kind = action->id;

    switch (player->basechar) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 8:
        if (kind == 10)
            flags |= 0x200;
        else if (kind == 11) {
            task *tp = playertp[player->player];
            if (CCL_SearchHitKindTask(tp, 15) || !CCL_SearchHitKindTask(tp, 14) ||
                (work->flag & 0x800))
                flags |= 0x400;
        } else if (kind == 12)
            flags |= 0x200;
        else if (kind == 13)
            flags |= 0x800;
        else if (kind == 14)
            flags |= 0x1000;
        break;
    }
    return flags;
}
/** Returns the closest eligible hit in the requested direction and angle tolerance. */
task *FindNearestCollisionInDirection(task *tp, Angle direction, Angle tolerance)
{
    CCL_HIT_INFO *hit, *end;
    task *nearest = 0;
    task *other;
    taskwk *work = tp->twp;
    taskwk *otherwork;
    const NJS_POINT3 *origin;
    const NJS_POINT3 *position;
    f64 angleScale;
    f32 distance;
    f32 nearest_distance = 1000000.0f;
    colliwk *collision = work->cwp;
    origin = &work->pos;
    angleScale = 10430.38043493439;
    end = collision->hit_info + 16;
    hit = collision->hit_info;

    while (hit < end) {
        other = hit->hit_tp;
        if (other == 0)
            break;
        otherwork = other->twp;
        if ((u8)otherwork->cwp->info[0].kind != 0x12) {
            f32 originZ;
            f32 originX;
            f32 targetZ;
            f32 targetX;
            originX = origin->x;
            position = &otherwork->pos;
            targetX = otherwork->pos.x;
            targetZ = otherwork->pos.z;
            originZ = origin->z;
            if (tolerance >=
                DiffAngle(direction,
                          (Angle)(angleScale * atan2f(targetX - originX, targetZ - originZ)))) {
                distance = njDistanceP2P(origin, position);
                if (distance < nearest_distance) {
                    nearest_distance = distance;
                    nearest = hit->hit_tp;
                }
            }
        }
        ++hit;
    }
    return nearest;
}

int FindPlayerInteractionTarget(taskwk *work, playerwk *player)
{
    task *found;
    s32 flags = 0;
    u8 pad[16]; // stack padding

    if (player->ttp != 0)
        return GetPlayerObjectInteractionFlags(player->ttp->twp, work, player);
    found = FindNearestCollisionInDirection(playertp[player->player],
                                            (Angle)(0x4000U - (u32)work->ang.y), 0x3000);
    if (found != 0) {
        if (found->twp->flag & 0x40) {
            if (found->twp->flag & 0x8000)
                return 0;
            flags |= GetPlayerObjectInteractionFlags(found->twp, work, player);
            if (flags != 0)
                player->ttp = found;
        }
        return flags;
    }
    return 0;
}
/** Reads the current interaction from the contacted or held object, rejecting stale task links. */
s32 GetPlayerInteractionFlags(taskwk *work, playerwk *player)
{
    s32 result = 0;

    if (work->flag & 0x800) {
        task *holder = player->htp;
        taskwk *holderWork = holder->twp;
        motionwk *holderMotion = holder->mwp;

        if (!player->ttp)
            player->ttp = holder;
        if (player->htp->exec == DestroyTask)
            return 0;
        if (!holderMotion)
            return 0;
        if (!holderWork)
            return 0;
        if (!holderWork->cwp)
            return 0;
        return GetPlayerObjectInteractionFlags(holderWork, work, player);
    } else {
        unsigned flags = work->cwp->flag;
        if ((flags & 1) && !(work->flag & 4) && (flags & 4))
            result = FindPlayerInteractionTarget(work, player);
    }
    return result;
}

u32 player_normal_kind_flag(taskwk *taskwork, playerwk *work)
{
    u32 result = 0;

    if (taskwork->flag & 0x800) {
        task *held = work->htp;
        taskwk *heldwork = held->twp;

        if (!held->mwp)
            return 0;
        if (!heldwork)
            return 0;
        if (!heldwork->cwp)
            return 0;
        if (heldwork->id == 10)
            result |= 0x200;
        else if (heldwork->id == 12)
            result = 0;
    } else {
        if ((taskwork->cwp->flag & 1) && !(taskwork->flag & 4) && (taskwork->cwp->flag & 4) &&
            work->ttp) {
            taskwk *target = work->ttp->twp;
            if (target->id == 10)
                result |= 0x200;
            else if (target->id == 12)
                result = 0;
        }
    }
    return result;
}

/* Native folds returns and schedules independent operations here. */
s32 player_touches_shakable(taskwk *work, motionwk *motion, playerwk *player)
{
    if (!player->ttp && !FindPlayerInteractionTarget(work, player))
        return 0;
    if (player->ttp->twp->id != 13)
        return 0;
    return 1;
}

s32 GetPlayerInteractionNormal(taskwk *work, playerwk *player, NJS_VECTOR *normal)
{
    if (!player->ttp && !FindPlayerInteractionTarget(work, player))
        return 0;
    *normal = work->pos;
    njSubVector(normal, &player->ttp->twp->pos);
    if (njScalor(normal) <= 0.0f)
        return 0;
    njUnitVector(normal);
    return 1;
}

void player_shake_touched(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR pushDirection;
    f32 frameCount;
    f32 frame;
    f32 strength;
    motionwk *targetMotion;
    s32 canPush;
    s32 hasPushDirection;
    u32 motionFrames;

    if (((task *)player->ttp == NULL) && (FindPlayerInteractionTarget(work, player) == 0)) {
        canPush = 0;
    } else if ((u8)player->ttp->twp->id != 0xD) {
        canPush = 0;
    } else {
        canPush = 1;
    }
    if (canPush != 0) {
        if (((task *)player->ttp == NULL) && (FindPlayerInteractionTarget(work, player) == 0)) {
            hasPushDirection = 0;
        } else {
            __memcpy(&pushDirection, &work->pos, sizeof(pushDirection));
            njSubVector(&pushDirection, &player->ttp->twp->pos);
            if (njScalor(&pushDirection) <= 0.0f) {
                hasPushDirection = 0;
            } else {
                njUnitVector(&pushDirection);
                hasPushDirection = 1;
            }
        }
        if (hasPushDirection != 0) {
            pushDirection.y = 0.0f;
            if (0.0f != njScalor(&pushDirection)) {
                njUnitVector(&pushDirection);
            }
            frame = player->m.nframe;
            motionFrames =
                playerMotionCatalog[(s16)player->m.plactptr[(s16)player->m.action].actnum]
                    .mot->nbFrame;
            frameCount = (f32)motionFrames;
            if (frame <= (0.5f * (f32)motionFrames)) {
                strength = frame / (0.5f * frameCount);
            } else {
                strength = (frameCount - frame) / (0.5f * frameCount);
            }
            pushDirection.x = -pushDirection.x * strength;
            pushDirection.y = -pushDirection.y * strength;
            pushDirection.z = -pushDirection.z * strength;
            targetMotion = player->ttp->mwp;
            __memcpy(&targetMotion->acc, &pushDirection, sizeof(pushDirection));
        }
    }
}
/** Moves toward the contacted object while the interaction direction remains valid. */
s32 player_approach_touched(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR pushDirection;
    NJS_VECTOR targetOffset;
    const NJS_VECTOR *collisionCenter;
    colliwk *targetCollision;
    f32 radialGap;
    f32 radius;
    s32 hasPushDirection;
    Angle targetYaw;
    taskwk *targetWork;
    u8 targetId;

    if (((task *)player->ttp == NULL) && (FindPlayerInteractionTarget(work, player) == 0)) {
        hasPushDirection = 0;
    } else {
        pushDirection = work->pos;
        njSubVector(&pushDirection, &player->ttp->twp->pos);
        if (njScalor(&pushDirection) <= 0.0f) {
            hasPushDirection = 0;
        } else {
            njUnitVector(&pushDirection);
            hasPushDirection = 1;
        }
    }
    if (hasPushDirection == 0) {
        return 0;
    }
    targetYaw = (Angle)(10430.38043493439 * atan2f(-pushDirection.z, -pushDirection.x));
    motion->ang_aim.y = AdjustAngle(motion->ang_aim.y, targetYaw, 0x800);
    work->ang.y = AdjustAngle(work->ang.y, motion->ang_aim.y, 0xC00);
    targetCollision = player->ttp->twp->cwp;
    if (targetCollision != NULL) {
        targetWork = targetCollision->mytask->twp;
        targetOffset = targetWork->pos;
        collisionCenter = &work->cwp->info->center;
        targetOffset.x -= collisionCenter->x;
        targetOffset.y = 0.0f;
        targetOffset.z -= collisionCenter->z;
        targetId = targetWork->id;
        switch (targetId) {
        case 10:
            radius = 2.22000003f;
            break;
        case 11:
            radius = 2.54999995f;
            break;
        case 12:
            radius = 12.5f;
            break;
        case 13:
            radius = 2.25f;
            break;
        case 14:
            radius = 2.22000003f;
            break;
        default:
            return 0;
        }
        radius = radius + work->cwp->info->a;
        if (njScalor(&targetOffset) >= radius) {
            pushDirection.y = 0.0f;
            if ((GetStageNum() == 0x5A) || (radialGap = __fabsf(njScalor(&targetOffset) - radius),
                                            (njScalor(&pushDirection) > radialGap))) {
                targetOffset.y = 0.0f;
                njUnitVector(&targetOffset);
                work->pos.x = -((targetOffset.x * radius) - targetWork->pos.x);
                work->pos.z = -((targetOffset.z * radius) - targetWork->pos.z);
            } else {
                work->pos.x -= pushDirection.x;
                work->pos.y -= pushDirection.y;
                work->pos.z -= pushDirection.z;
            }
            playerPushedOutOfContact = 1;
        }
        return 1;
    } else {
        return 0;
    }
}

task *player_last_side_touch(taskwk *work, playerwk *playerWork)
{
    colliwk *collision = work->cwp;
    task *result = 0;
    CCL_HIT_INFO *hit;
    task *other;
    colliwk *otherCollision;
    if ((collision->flag & 0x14) != 0x14 || (work->flag & 4))
        return 0;
    for (hit = collision->hit_info; hit < &collision->hit_info[16]; hit++) {
        if (hit->hit_num == -1)
            break;
        other = hit->hit_tp;
        otherCollision = other->twp->cwp;
        if (!(otherCollision->info[hit->hit_num].attr & 0x2000) && (otherCollision->flag & 4))
            result = other;
    }
    return result;
}

/* TODO: Match Native collision/steering frames and register scheduling. */

task *player_last_side_pusher(taskwk *work, playerwk *player)
{
    colliwk *collision = work->cwp;
    task *result = 0;
    CCL_HIT_INFO *hit;
    task *other;
    colliwk *otherCollision;
    if ((collision->flag & 0x14) != 0x14 || (work->flag & 4))
        return 0;
    for (hit = collision->hit_info; hit < &collision->hit_info[16]; hit++) {
        if (hit->hit_num == -1)
            break;
        other = hit->hit_tp;
        otherCollision = other->twp->cwp;
        if (otherCollision->info[hit->hit_num].push & 1 && (otherCollision->flag & 4))
            result = other;
    }
    return result;
}
/** Reports stick direction and strength when player control allows input. */
s32 player_read_stick(taskwk *work, playerwk *player, Angle *outputAngle, f32 *outputStroke)
{
    s16 stateFlags;
    s32 oppositeAngle;
    s32 platformAngle;
    task *platform;

    stateFlags = work->flag;
    if (stateFlags & 0x4000) {
        return 0;
    }
    if (0.0f != sonic_input_table[player->player].stroke) {
        if ((stateFlags & 0x2000) || (player->nocontimer == 0)) {
            if (outputAngle != NULL) {
                NJS_VECTOR platformAxis;
                NJS_VECTOR forward;
                NJS_VECTOR up;
                NJS_VECTOR inputDirection;
                *outputAngle = sonic_input_table[player->player].angle;
                if (player->confusetimer > 0) {
                    switch (sa2GameState.stageFrameCount & 0x18) {
                    case 0:
                        *outputAngle = (Angle)((u32)*outputAngle + 0x4000U);
                        break;
                    case 8:
                        *outputAngle = (Angle)(0x8000U - (u32)*outputAngle);
                        break;
                    case 16:
                        *outputAngle = (Angle)((u32)*outputAngle + 0x8000U);
                        break;
                    case 24:
                    default:
                        *outputAngle = (Angle)(0x4000U - (u32)*outputAngle);
                        break;
                    }
                }
                if ((GetStageNum() != 0x2C) && (GetStageNum() != 0x32)) {
                    platform = CCL_SearchHitKindTask(playertp[player->player], 0x11U);
                    if (platform != NULL) {
                        platformAxis.x = 0.0f;
                        platformAxis.y = 1.0f;
                        platformAxis.z = 0.0f;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njRotateY(NULL, platform->twp->ang.y);
                        njRotateZ(NULL, platform->twp->ang.z);
                        njCalcVector(NULL, &platformAxis, &platformAxis);
                        if (platformAxis.y < 0.0f) {
                            platformAxis.x = -platformAxis.x;
                            platformAxis.y = -platformAxis.y;
                            platformAxis.z = -platformAxis.z;
                        }
                        forward.x = 1.0f;
                        forward.y = 0.0f;
                        forward.z = 0.0f;
                        njUnitMatrix(NULL);
                        njRotateZ(NULL, work->ang.z);
                        njRotateX(NULL, work->ang.x);
                        njCalcVector(NULL, &forward, &forward);
                        up.x = 0.0f;
                        up.y = 1.0f;
                        up.z = 0.0f;
                        njUnitMatrix(NULL);
                        njRotateZ(NULL, work->ang.z);
                        njRotateX(NULL, work->ang.x);
                        njCalcVector(NULL, &up, &up);
                        njPopMatrixEx();
                        platformAngle = VectorAngle(&forward, &platformAxis, &up);
                        oppositeAngle = (Angle)((u32)platformAngle + 0x8000U);
                        if (platformAxis.y > 0.99f) {
                            if ((f32)pds_peripheral_table[player->player].y1 < 0.0f) {
                                *outputAngle = platformAngle;
                            } else {
                                *outputAngle = oppositeAngle;
                            }
                        } else {
                            inputDirection.x = 1.0f;
                            inputDirection.y = 0.0f;
                            inputDirection.z = 0.0f;
                            njPushMatrixEx();
                            njUnitMatrix(NULL);
                            njRotateY(NULL, *outputAngle);
                            njCalcVector(NULL, &inputDirection, &inputDirection);
                            njPopMatrixEx();
                            if (njInnerProduct(&inputDirection, &platformAxis) >= 0.0f) {
                                *outputAngle = platformAngle;
                            } else {
                                *outputAngle = oppositeAngle;
                            }
                        }
                    } else if (activeLandGravityVector.y > 0.100000001f) {
                        *outputAngle = (Angle)(0x8000U - (u32)*outputAngle);
                    }
                }
            }
            if (outputStroke != NULL) {
                *outputStroke = sonic_input_table[player->player].stroke;
            }
        } else {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* Remaining task/history and archive paths; register and ordering details remain NM. */

s32 player_stick_back(taskwk *work, playerwk *player)
{
    Angle targetYaw;
    if (work->flag & 0x4000)
        return 0;
    if (work->flag & 0x2000)
        return 0;
    if (!player_read_stick(work, player, &targetYaw, 0))
        return 0;
    if (CCL_SearchHitKindTask(playertp[player->player], 17))
        return 0;
    if (DiffAngle(work->ang.y, targetYaw) > 0x6000)
        return 1;
    return 0;
}

s32 player_jump_pressed(taskwk *work, playerwk *state)
{
    if (work->flag & 0x4000)
        return 0;
    if (playerJumpButtonPressed[(s8)(u8)state->player] != 0)
        return 1;
    return 0;
}

s32 CanExtendPlayerJump(taskwk *taskwork, playerwk *work)
{
    if (taskwork->flag & 0x4000)
        return 0;
    if (playerJumpButtonHeld[work->player] && work->jumptimer++ < work->p.jump2_timer)
        return 1;
    return 0;
}
/** Turns toward the current interaction target and reports its direction relative to the player. */
s32 player_face_offer(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR toTarget;
    f32 horizontalZ;
    f32 horizontalX;
    s32 facingAngle;
    s32 difference;
    s32 hasTarget;
    s32 targetAngle;

    facingAngle = work->ang.y;
    if (((task *)player->ttp == NULL) && (FindPlayerInteractionTarget(work, player) == 0)) {
        hasTarget = 0;
    } else {
        toTarget = work->pos;
        njSubVector(&toTarget, &player->ttp->twp->pos);
        if (njScalor(&toTarget) <= 0.0f) {
            hasTarget = 0;
        } else {
            njUnitVector(&toTarget);
            hasTarget = 1;
        }
    }
    if (hasTarget == 0) {
        CCL_GetContactNormal(work, &toTarget);
    }
    if (0.0f == activeLandGravityVector.y) {
        if (activeGravityPitch == 0) {
            horizontalZ = -toTarget.z;
            horizontalX = -toTarget.y;
        } else {
            if (activeGravityYaw == 0) {
                horizontalZ = toTarget.y;
                horizontalX = -toTarget.x;
            } else {
                horizontalX = toTarget.x;
                horizontalZ = -toTarget.z;
            }
        }
        if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000) {
            horizontalZ = -horizontalZ;
        }
        if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000) {
            horizontalX = -horizontalX;
        }
        targetAngle = (s32)(10430.38043493439 * atan2f(horizontalZ, horizontalX));
    } else if (activeLandGravityVector.y >= 0.0f) {
        targetAngle = (s32)(10430.38043493439 * atan2f(-toTarget.z, toTarget.x));
    } else {
        targetAngle = (s32)(10430.38043493439 * atan2f(-toTarget.z, -toTarget.x));
    }
    difference = DiffAngle(facingAngle, targetAngle);
    if (difference > 0x6000) {
        return 1;
    }
    if (difference > 0x3400) {
        return 2;
    }
    if (difference > 0x1C00) {
        return 3;
    }
    return 4;
}
/** Checks whether the stick points into the contacted wall in the current gravity frame. */
s32 player_stick_into_wall(taskwk *work, playerwk *player)
{
    NJS_POINT2 projected;
    s32 inputAngle;
    s32 difference;
    s32 targetAngle;

    if (0.0f == njScalor(&player->wall_normal)) {
        return 0;
    }
    if (player_read_stick(work, player, &inputAngle, NULL) == 0) {
        return 0;
    }
    if (0.0f == activeLandGravityVector.y) {
        if (activeGravityPitch == 0) {
            projected.y = -player->wall_normal.z;
            projected.x = -player->wall_normal.y;
        } else if (activeGravityYaw == 0) {
            projected.y = player->wall_normal.y;
            projected.x = -player->wall_normal.x;
        } else {
            projected.x = player->wall_normal.x;
            projected.y = -player->wall_normal.z;
        }
        if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000) {
            projected.y = -projected.y;
        }
        if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000) {
            projected.x = -projected.x;
        }
        targetAngle = (s32)(10430.38043493439 * atan2f(projected.y, projected.x));
    } else if (activeLandGravityVector.y >= 0.0f) {
        targetAngle =
            (s32)(10430.38043493439 * atan2f(-player->wall_normal.z, player->wall_normal.x));
    } else {
        targetAngle =
            (s32)(10430.38043493439 * atan2f(-player->wall_normal.z, -player->wall_normal.x));
    }
    difference = DiffAngle(inputAngle, targetAngle);
    if (difference > 0x6000) {
        return 1;
    }
    if (difference > 0x3400) {
        return 2;
    }
    if (difference > 0x1C00) {
        return 3;
    }
    return 4;
}
/** Turns the player toward the contacted wall using the current gravity orientation. */
s32 player_face_wall(taskwk *work, playerwk *player)
{
    NJS_POINT2 projected;
    typedef struct {
        playerwk *player;
        Angle heading;
    } PlayerHeadingQuery;
    size_assert(PlayerHeadingQuery, 8) PlayerHeadingQuery query;
    s32 difference;
    s32 targetAngle;

    query.player = player;
    if (0.0f == njScalor(&query.player->wall_normal)) {
        return 0;
    }
    query.heading = work->ang.y;
    if (0.0f == activeLandGravityVector.y) {
        if (activeGravityPitch == 0) {
            projected.y = -query.player->wall_normal.z;
            projected.x = -query.player->wall_normal.y;
        } else if (activeGravityYaw == 0) {
            projected.y = query.player->wall_normal.y;
            projected.x = -query.player->wall_normal.x;
        } else {
            projected.x = query.player->wall_normal.x;
            projected.y = -query.player->wall_normal.z;
        }
        if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000) {
            projected.y = -projected.y;
        }
        if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000) {
            projected.x = -projected.x;
        }
        targetAngle = (s32)(10430.38043493439 * atan2f(projected.y, projected.x));
    } else if (activeLandGravityVector.y >= 0.0f) {
        targetAngle = (s32)(10430.38043493439 *
                            atan2f(-query.player->wall_normal.z, query.player->wall_normal.x));
    } else {
        targetAngle = (s32)(10430.38043493439 *
                            atan2f(-query.player->wall_normal.z, -query.player->wall_normal.x));
    }
    difference = DiffAngle(query.heading, targetAngle);
    if (difference > 0x6000) {
        return 1;
    }
    if (difference > 0x3400) {
        return 2;
    }
    if (difference > 0x1C00) {
        return 3;
    }
    return 4;
}

s32 player_stick_into_offer(taskwk *work, playerwk *player)
{
    NJS_VECTOR toTarget;
    s32 inputAngle;
    f32 horizontalZ;
    f32 horizontalX;
    s32 difference;
    s32 hasTarget;
    s32 targetAngle;

    if (work->flag & 0x4000) {
        return 0;
    }
    if (player_read_stick(work, player, &inputAngle, NULL) == 0) {
        return 0;
    }
    if (((task *)player->ttp == NULL) && (FindPlayerInteractionTarget(work, player) == 0)) {
        hasTarget = 0;
    } else {
        toTarget = work->pos;
        njSubVector(&toTarget, &player->ttp->twp->pos);
        if (njScalor(&toTarget) <= 0.0f) {
            hasTarget = 0;
        } else {
            njUnitVector(&toTarget);
            hasTarget = 1;
        }
    }
    if (hasTarget == 0) {
        CCL_GetContactNormal(work, &toTarget);
    }
    if (0.0f == activeLandGravityVector.y) {
        if (activeGravityPitch == 0) {
            horizontalZ = -toTarget.z;
            horizontalX = -toTarget.y;
        } else {
            if (activeGravityYaw == 0) {
                horizontalZ = toTarget.y;
                horizontalX = -toTarget.x;
            } else {
                horizontalX = toTarget.x;
                horizontalZ = -toTarget.z;
            }
        }
        if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000) {
            horizontalZ = -horizontalZ;
        }
        if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000) {
            horizontalX = -horizontalX;
        }
        targetAngle = (s32)(10430.38043493439 * atan2f(horizontalZ, horizontalX));
    } else if (activeLandGravityVector.y >= 0.0f) {
        targetAngle = (s32)(10430.38043493439 * atan2f(-toTarget.z, toTarget.x));
    } else {
        targetAngle = (s32)(10430.38043493439 * atan2f(-toTarget.z, -toTarget.x));
    }
    difference = DiffAngle(inputAngle, targetAngle);
    if (difference > 0x6000) {
        return 1;
    }
    if (difference > 0x3400) {
        return 2;
    }
    if (difference > 0x1400) {
        return 3;
    }
    return 4;
}

s32 player_stick_ahead(taskwk *work, playerwk *player)
{
    typedef struct {
        playerwk *player;
        Angle currentHeading;
    } PlayerHeadingQuery;
    size_assert(PlayerHeadingQuery, 8) PlayerHeadingQuery query;
    Angle targetHeading;
    s32 headingDifference;

    query.player = player;
    if (work->flag & 0x4000) {
        return 0;
    }
    if (player_read_stick(work, query.player, &targetHeading, NULL) == 0) {
        return 0;
    }
    query.currentHeading = work->ang.y;
    headingDifference = DiffAngle(targetHeading, query.currentHeading);
    if (headingDifference > 0x6000) {
        return 1;
    }
    if (headingDifference > 0x3400) {
        return 2;
    }
    if (headingDifference > 0x1400) {
        return 3;
    }
    return 4;
}

s32 HasPlayerTarget(s32 player)
{
    PlayerTargetEntry *targets;
    if (GetStageNum() == 90)
        return 0;
    if (player == 0)
        targets = ccl_player1_other_search_entries;
    else
        targets = ccl_player2_other_search_entries;
    if (targets->work == 0)
        return 0;
    return 1;
}

static inline Angle GetPlayerTargetYaw(const NJS_VECTOR *offset)
{
    Angle yaw = (s32)(10430.38043493439 * atan2f(offset->z, offset->x)) & 0xFFFF;
    if (activeLandGravityVector.y > 0.0f) {
        yaw = 0x8000 - yaw;
    }
    return yaw;
}

void turn_to_target(taskwk *work, motionwk *motion, playerwk *player, u32 flags)
{
    PlayerTargetEntry *entry;
    taskwk *selected;
    taskwk *candidate;
    f32 distance;
    s32 angle;
    s32 step;
    colliwk *collision;
    motionwk *targetMotion;
    f32 targetX;
    f32 targetZ;
    NJS_VECTOR direction;
    CCL_INFO *theirInfo;
    CCL_INFO *ourInfo;

    if (player->player == 0) {
        entry = ccl_player1_other_search_entries;
    } else {
        entry = ccl_player2_other_search_entries;
    }
    if (entry->work == NULL && GetStageNum() == 0x5A) {
        if (flags & 4) {
            Angle inputAngle;

            if (!(work->flag & 0x4000)) {
                if (!player_read_stick(work, player, &inputAngle, 0)) {
                    motion->ang_aim.y = work->ang.y;
                } else {
                    motion->ang_aim.y = inputAngle;
                }
                player_turn_at_speed(work, motion, player, motion->ang_aim.y);
            }
        } else {
            player_turn_to_stick(work, motion, player);
        }
        return;
    }
    distance = 0.0f;
    selected = NULL;
    while ((candidate = entry->work) != NULL) {
        if ((candidate->cwp->id == 2 || candidate->cwp->id == 3) && candidate->id != 0xA &&
            (selected == NULL || entry->distance < distance)) {
            distance = entry->distance;
            selected = candidate;
        }
        ++entry;
    }
    if (selected == NULL) {
        return;
    }
    collision = selected->cwp;
    targetMotion = collision->mytask->mwp;
    if (targetMotion == NULL ||
        (!(((const EnemyWork *)targetMotion)->movementFlags & 0x80) && (flags & 2))) {
        if (!(work->flag & 0x4000)) {
            Angle inputAngle;
            if (!player_read_stick(work, player, &inputAngle, 0)) {
                motion->ang_aim.y = work->ang.y;
            } else {
                motion->ang_aim.y = inputAngle;
            }
            player_turn_at_speed(work, motion, player, motion->ang_aim.y);
            return;
        }
        return;
    }
    theirInfo = collision->info;
    targetX = selected->pos.x + theirInfo->center.x;
    targetZ = selected->pos.z + theirInfo->center.z;
    ourInfo = work->cwp->info;
    direction.x = targetX - ourInfo->center.x;
    direction.z = targetZ - ourInfo->center.z;
    angle = GetPlayerTargetYaw(&direction);
    if (!(flags & 8) || DiffAngle(work->ang.y, angle) <= 0x2C00) {
        motion->ang_aim.y = angle;
        if (flags & 0x10) {
            step = 0x8000;
        } else if (flags & 1) {
            step = 0x1000;
        } else {
            step = 0x400;
        }
        work->ang.y = AdjustAngle(work->ang.y, angle, step);
        /* SDK names this task-pointer slot unki_3. */
        player->turnTargetTask = (s32)selected->cwp->mytask;
    }
}

void player_turn_to_target(taskwk *work, motionwk *motion, playerwk *player)
{
    turn_to_target(work, motion, player, 1);
}

void player_turn_to_landed_target(taskwk *work, motionwk *motion, playerwk *player)
{
    turn_to_target(work, motion, player, 6);
}

void player_turn_to_target_ahead(taskwk *work, motionwk *motion, playerwk *player)
{
    turn_to_target(work, motion, player, 12);
}
/** Steers the player toward the touched collision shape within a fixed turn step. */
void player_turn_to_touch(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    task *targetTask;
    taskwk *targetWork;
    CCL_INFO *targetInfo;
    NJS_POINT2 horizontalOffset;
    NJS_POINT3 targetCenter;
    s32 targetYaw;
    task *player = playertp[pwp->player];
    CCL_HIT_INFO *hit = CCL_IsHitKindExInternal(player, 1);
    if (!hit)
        player_turn_to_stick(twp, mwp, pwp);
    else {
        targetTask = hit->hit_tp;
        targetWork = targetTask->twp;
        CCL_GetInfo(player, hit->my_num);
        targetInfo = CCL_GetInfo(targetTask, hit->hit_num);
        CCL_CalcShapeWorldCenter(targetWork, targetInfo, &targetCenter);
        horizontalOffset.x = targetCenter.x - twp->pos.x;
        targetCenter.x = horizontalOffset.x;
        horizontalOffset.y = targetCenter.z - twp->pos.z;
        targetCenter.z = horizontalOffset.y;
        targetYaw = (s32)(10430.38043493439 * atan2f(targetCenter.z, targetCenter.x)) & 0xFFFF;
        mwp->ang_aim.y = targetYaw;
        twp->ang.y = AdjustAngle(twp->ang.y, targetYaw, 0x1000);
        pwp->turnTargetTask = (s32)(u32)targetTask;
    }
}

static inline Bool ToLocalVector(taskwk *twp, NJS_VECTOR *vector)
{
    NJS_VECTOR input;
    const f32 *source = &vector->x;
    input.x = *source++;
    input.y = *source++;
    input.z = *source;
    njPushUnitMatrix();
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, (Angle)(0U - (u32)twp->ang.x));
    njRotateZ(NULL, (Angle)(0U - (u32)twp->ang.z));
    njCalcVector(NULL, &input, vector);
    return njPopMatrixEx();
}

static inline void TurnPlayerVelocity(taskwk *work, playerwk *player, Angle desired)
{
    NJS_VECTOR speed = player->spd;

    PlayerVectorToWorld(work, &speed);
    work->ang.y = AdjustAngle(work->ang.y, desired, 0x2000);
    PlayerVectorToLocal(work, &speed);
    player->spd = speed;
}
/** Builds ground acceleration from slope, friction and input, delegating to the cling calculation on cling surfaces. */
void player_accel_ground(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR acceleration;
    NJS_VECTOR adjustment;
    Angle heading;
    f32 force;
    NJS_VECTOR normalCross;
    s32 hasInput;
    if (pwp->attr & 0x100000) {
        player_accel_cling(twp, mwp, pwp);
        return;
    }
    if (pwp->attr & 0x100) {
        player_accel_level(twp, mwp, pwp);
        return;
    }
    acceleration = mwp->acc;
    adjustment.x = adjustment.y = adjustment.z = 0.0f;
    acceleration.x = activeLandGravityVector.x * pwp->p.weight + acceleration.x;
    acceleration.y = activeLandGravityVector.y * pwp->p.weight + acceleration.y;
    acceleration.z = activeLandGravityVector.z * pwp->p.weight + acceleration.z;
    ToLocalVector(twp, &acceleration);
    hasInput = player_read_stick(twp, pwp, &heading, &force);
    njOuterProduct(&pwp->cstsp->tnorm, &mwp->spd, &normalCross);
    if (pwp->dotp < 0.100000001f && fabsf(normalCross.y) > 0.6f && pwp->spd.x > 1.16f) {
        acceleration.z = 0.0f;
        acceleration.y = 0.0f;
        acceleration.x = 0.0f;
        acceleration.y = acceleration.y - pwp->p.weight;
    } else if (pwp->dotp < -0.4f && pwp->spd.x > 1.16f)
        acceleration.y = acceleration.y - 5.0f * pwp->p.weight;
    else if (pwp->dotp < -0.3f && pwp->spd.x > 1.16f)
        acceleration.y = acceleration.y - 0.8f * pwp->p.weight;
    else if (pwp->dotp < -0.1f && pwp->spd.x > 1.16f)
        acceleration.y = acceleration.y - 0.4f * pwp->p.weight;
    else if (pwp->dotp < 0.5f && pwp->spd.x < pwp->p.run_speed && pwp->spd.x > -pwp->p.run_speed) {
        acceleration.x *= 4.225f;
        acceleration.z *= 4.225f;
    } else if (pwp->dotp < 0.7f && pwp->spd.x < pwp->p.run_speed && pwp->spd.x > -pwp->p.run_speed)
        acceleration.z *= 2.0f;
    else if (pwp->dotp < 0.87f && pwp->spd.x < pwp->p.jog_speed && pwp->spd.x > -pwp->p.run_speed)
        acceleration.z *= 1.4f;
    if (!hasInput && pwp->spd.x > pwp->p.run_speed)
        acceleration.x = pwp->p.air_resist * pwp->spd.x + acceleration.x;
    else if (hasInput && pwp->spd.x > pwp->p.max_x_spd && pwp->dotp > 0.96f)
        acceleration.x =
            (1.7f * pwp->p.air_resist) * (pwp->spd.x - pwp->p.max_x_spd) + acceleration.x;
    else if (pwp->spd.x > pwp->p.max_x_spd)
        acceleration.x = pwp->p.air_resist * (pwp->spd.x - pwp->p.max_x_spd) + acceleration.x;
    else if (pwp->spd.x < 0.0f)
        acceleration.x = pwp->p.air_resist * pwp->spd.x + acceleration.x;
    acceleration.y = pwp->p.air_resist_y * pwp->spd.y + acceleration.y;
    acceleration.z = pwp->p.air_resist_z * pwp->spd.z + acceleration.z;
    if (!hasInput) {
        if (pwp->dotp < 0.71f)
            player_roll_downhill(twp, mwp, pwp);
        else if (pwp->spd.x > 0.0f)
            adjustment.x = pwp->p.slow_down;
        else if (pwp->spd.x < 0.0f)
            adjustment.x = -pwp->p.slow_down;
        pwp->stickDrive = 0.0f;
    } else {
        if (twp->flag & 0x2000) {
            player_follow_path(twp, mwp, pwp);
            heading = mwp->ang_aim.y;
            if (twp->flag & 0x2000)
                adjustment.y = adjustment.y - 0.8f;
            else
                adjustment.y = 0.0f;
        } else if (pwp->dotp < 0.94f && (pwp->attr & 0x80000))
            player_steer_downhill(twp, mwp, pwp);
        if (pwp->spd.x < pwp->p.max_x_spd) {
            if (pwp->spd.x < pwp->p.jog_speed) {
                if (force > 0.6f)
                    force = force * pwp->p.run_accel;
                else if (pwp->spd.x < 0.4f * pwp->p.jog_speed) {
                    if (force < 0.5f)
                        force = 0.5f;
                    force = force * pwp->p.run_accel;
                } else
                    force = 0.0f;
            } else if (pwp->spd.x < pwp->p.run_speed) {
                if (force > 0.7f)
                    force = force * pwp->p.run_accel;
                else if (pwp->spd.x < 0.5f * (pwp->p.run_speed + pwp->p.run_speed))
                    force = force * pwp->p.run_accel;
                else
                    force = 0.0f;
            } else if (pwp->spd.x < pwp->p.rush_speed) {
                if (force > 0.9f)
                    force = force * pwp->p.run_accel;
                else
                    force = force * (0.3f * pwp->p.run_accel);
            } else
                force = force * pwp->p.run_accel;
        } else if (pwp->spd.x >= pwp->p.max_x_spd && pwp->dotp < 0.0f)
            force = force * pwp->p.run_accel;
        else
            force = force * (0.4f * pwp->p.run_accel);
        if (njScalor(&pwp->wall_normal) > 0.0f) {
            NJS_VECTOR forward;
            NJS_VECTOR input;
            input.x = 1.0f;
            input.y = input.z = 0.0f;
            njPushUnitMatrix();
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, (Angle)(0 - (u32)heading));
            njCalcVector(NULL, &input, &forward);
            njPopMatrixEx();
            if (njInnerProduct(&forward, &pwp->wall_normal) < 0.0f) {
                NJS_PLANE wall;
                NJS_PLANE floor;
                PlayerLineView line;
                /* Use the intersection direction to turn along the wall. */
                NJS_VECTOR *along;
                wall.px = 0.0f;
                wall.py = 0.0f;
                wall.pz = 0.0f;
                wall.vx = pwp->wall_normal.x;
                wall.vy = pwp->wall_normal.y;
                wall.vz = pwp->wall_normal.z;
                floor.px = 0.0f;
                floor.py = 0.0f;
                floor.pz = 0.0f;
                floor.vx = pwp->floor_normal.x;
                floor.vy = pwp->floor_normal.y;
                floor.vz = pwp->floor_normal.z;
                njDistancePL2PL(&wall, &floor, &line.ninja);
                along = &line.vec.direction;
                if (njInnerProduct(along, &forward) < 0.0f) {
                    along->x = -along->x;
                    along->y = -along->y;
                    along->z = -along->z;
                }
                heading =
                    (Angle)((u32)heading - (u32)VectorAngle(&forward, along, &pwp->floor_normal));
            }
        }
        if (pwp->basechar == PLNO_EGG_WALKER || pwp->basechar == PLNO_TAILS_WALKER) {
            walkerwk *walker = (walkerwk *)playertp[pwp->player]->awp;
            s32 difference = DiffAngle(twp->ang.y, heading);
            if (pwp->spd.x == 0.0f && difference > 0x1000) {
                mwp->ang_aim.y = heading;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= 0.5f * (pwp->p.jog_speed + pwp->p.run_speed) &&
                       difference > 0x1000) {
                mwp->ang_aim.y = heading;
                force = pwp->p.slow_down;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.jog_speed && difference < 0x1000) {
                mwp->ang_aim.y = heading;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.dash_speed && (pwp->attr & 0x80000)) {
                mwp->ang_aim.y = heading;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.jog_speed && pwp->spd.x <= pwp->p.rush_speed &&
                       difference > 0x2000) {
                mwp->ang_aim.y = heading;
                force *= 0.8f;
                if (walker->charge_line_active == 1)
                    player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
                else
                    player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
            } else {
                mwp->ang_aim.y = heading;
                if (walker->charge_line_active == 1)
                    player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
                else
                    player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
            }
        } else {
            s32 difference = DiffAngle(twp->ang.y, heading);
            if (pwp->spd.x == 0.0f && difference > 0x1000) {
                mwp->ang_aim.y = heading;
                force = 0.0f;
                TurnPlayerVelocity(twp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= 0.5f * (pwp->p.jog_speed + pwp->p.run_speed) &&
                       difference > 0x1000) {
                mwp->ang_aim.y = heading;
                force = pwp->p.slow_down;
                player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.jog_speed && difference < 0x1000) {
                mwp->ang_aim.y = heading;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.dash_speed && (pwp->attr & 0x80000)) {
                mwp->ang_aim.y = heading;
                player_turn_at_speed(twp, mwp, pwp, mwp->ang_aim.y);
            } else if (pwp->spd.x >= pwp->p.jog_speed && pwp->spd.x <= pwp->p.rush_speed &&
                       difference > 0x2000) {
                mwp->ang_aim.y = heading;
                force *= 0.8f;
                player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
            } else {
                mwp->ang_aim.y = heading;
                player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
            }
        }
        pwp->stickDrive = force;
        adjustment.x = force;
    }
    if (pwp->dotp < 0.71f && pwp->spd.x < pwp->p.jog_speed && pwp->spd.x > -pwp->p.jog_speed &&
        !hasInput) {
        acceleration.x = 10.0f * acceleration.x;
        acceleration.z = 10.0f * acceleration.z;
    } else {
        f32 limit;
        if (pwp->spd.x == 0.0f) {
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
            acceleration.x = acceleration.x + adjustment.x;
            if (!hasInput && acceleration.x < limit && acceleration.x > -limit)
                acceleration.x = 0.0f;
            if (!hasInput && acceleration.x < 0.051f && acceleration.x > -0.051f)
                acceleration.x = 0.0f;
        } else if (adjustment.x < 0.0f) {
            if (pwp->attr & 4) {
                limit = 0.0f;
                if (acceleration.y < 0.0f)
                    limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.grd_frict);
                if (limit > 0.0f && limit < -adjustment.x) {
                    f32 value = adjustment.x + acceleration.x;
                    if (value < 0.0f && value < -limit) {
                        pwp->excessTractionForce = value - limit;
                        value = -limit;
                    } else if (value > 0.0f && value > limit) {
                        pwp->excessTractionForce = value - limit;
                        value = limit;
                    }
                    acceleration.x = value;
                } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                           acceleration.x > -0.051f)
                    acceleration.x = 0.0f;
                else
                    acceleration.x = acceleration.x + adjustment.x;
            } else {
                f32 value;
                if (pwp->spd.x > 0.0f) {
                    value = acceleration.x + adjustment.x;
                    if (value * adjustment.x < 0.0f)
                        value = 0.0f;
                } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                           acceleration.x > -0.051f) {
                    value = 0.0f;
                } else {
                    limit = acceleration.y * pwp->p.lim_frict;
                    value = pwp->surfaceFrictionScale * limit;
                    value = value + adjustment.x;
                    if (value >= 0.0f)
                        value = 0.0f;
                }
                acceleration.x = value;
            }
        } else {
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
            if (pwp->spd.x < 0.0f && acceleration.x < 0.051f && acceleration.x > -0.051f) {
                acceleration.x = acceleration.x + adjustment.x;
                if (acceleration.x * adjustment.x < 0.0f)
                    acceleration.x = 0.0f;
            } else if (limit > 0.0f && limit < adjustment.x) {
                f32 value = adjustment.x + acceleration.x;
                if (value > limit) {
                    pwp->excessTractionForce = value - limit;
                    value = limit;
                }
                acceleration.x = value;
            } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                       acceleration.x > -0.051f)
                acceleration.x = 0.0f;
            else
                acceleration.x = acceleration.x + adjustment.x;
        }
    }

    if (pwp->spd.z == 0.0f) {
        f32 limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
        if (acceleration.z < limit && acceleration.z > -limit)
            acceleration.z = 0.0f;
    } else {
        f32 limit = 0.0f;
        if (acceleration.y < 0.0f)
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.grd_frict_z);
        if (pwp->attr & 4) {
            f32 value = adjustment.z + acceleration.z;
            if (value > 0.0f) {
                value = value - limit;
                if (value < 0.0f)
                    value = 0.0f;
            } else if (value < 0.0f) {
                value = value + limit;
                if (value > 0.0f)
                    value = 0.0f;
            }
            acceleration.z = value;
        } else {
            f32 value;
            if (acceleration.z > 0.0f)
                adjustment.z -= limit;
            else if (acceleration.z < 0.0f)
                adjustment.z += limit;
            value = acceleration.z + adjustment.z;
            if (acceleration.z != 0.0f && adjustment.z != 0.0f && value * acceleration.z < 0.0f)
                value = 0.0f;
            acceleration.z = value;
        }
    }
    acceleration.y = acceleration.y + adjustment.y;
    pwp->acc = acceleration;
}

static inline void ToWorldVector(taskwk *twp, NJS_VECTOR *vector)
{
    NJS_VECTOR input;
    f32 *destination = &input.x;
    const f32 *source = &vector->x;

    *destination++ = *source++;
    *destination++ = *source++;
    *destination = *source;
    njPushUnitMatrix();
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)twp->ang.y));
    njCalcVector(NULL, &input, vector);
    njPopMatrixEx();
}
/** Applies acceleration along the clinging surface while keeping the gravity force aligned to its normal. */
void player_accel_cling(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR acceleration = mwp->acc;
    NJS_VECTOR adjustment;
    Angle heading;
    f32 force;
    s32 hasInput;
    s32 difference;
    adjustment.x = adjustment.y = adjustment.z = 0.0f;
    acceleration.x = acceleration.x - pwp->floor_normal.x * pwp->p.weight;
    acceleration.y = acceleration.y - pwp->floor_normal.y * pwp->p.weight;
    acceleration.z = acceleration.z - pwp->floor_normal.z * pwp->p.weight;
    ToLocalVector(twp, &acceleration);
    hasInput = player_read_stick(twp, pwp, &heading, &force);
    if (!hasInput && pwp->spd.x > pwp->p.run_speed)
        acceleration.x = pwp->p.air_resist * pwp->spd.x + acceleration.x;
    else if (hasInput && pwp->spd.x > pwp->p.max_x_spd && pwp->dotp > 0.96f)
        acceleration.x =
            (1.7f * pwp->p.air_resist) * (pwp->spd.x - pwp->p.max_x_spd) + acceleration.x;
    else if (pwp->spd.x > pwp->p.max_x_spd)
        acceleration.x = pwp->p.air_resist * (pwp->spd.x - pwp->p.max_x_spd) + acceleration.x;
    else if (pwp->spd.x < 0.0f)
        acceleration.x = pwp->p.air_resist * pwp->spd.x + acceleration.x;
    acceleration.y = pwp->p.air_resist_y * pwp->spd.y + acceleration.y;
    acceleration.z = pwp->p.air_resist_z * pwp->spd.z + acceleration.z;
    if (!hasInput) {
        if (pwp->dotp < 0.71f)
            player_roll_downhill(twp, mwp, pwp);
        else if (pwp->spd.x > 0.0f)
            adjustment.x = pwp->p.slow_down;
        else if (pwp->spd.x < 0.0f)
            adjustment.x = -pwp->p.slow_down;
        pwp->stickDrive = 0.0f;
    } else {
        if (twp->flag & 0x2000) {
            player_follow_path(twp, mwp, pwp);
            adjustment.y = adjustment.y - 0.8f;
            heading = mwp->ang_aim.y;
        }
        if (pwp->spd.x < pwp->p.max_x_spd) {
            if (pwp->spd.x < pwp->p.jog_speed) {
                if (force > 0.6f)
                    force = force * pwp->p.run_accel;
                else if (pwp->spd.x < 0.4f * pwp->p.jog_speed) {
                    if (force < 0.5f)
                        force = 0.5f;
                    force = force * pwp->p.run_accel;
                } else
                    force = 0.0f;
            } else if (pwp->spd.x < pwp->p.run_speed) {
                if (force > 0.7f)
                    force = force * pwp->p.run_accel;
                else if (pwp->spd.x < 0.5f * (pwp->p.run_speed + pwp->p.run_speed))
                    force = force * pwp->p.run_accel;
                else
                    force = 0.0f;
            } else if (pwp->spd.x < pwp->p.rush_speed) {
                if (force > 0.9f)
                    force = force * pwp->p.run_accel;
                else
                    force = force * (0.3f * pwp->p.run_accel);
            } else
                force = force * pwp->p.run_accel;
        } else
            force = force * pwp->p.run_accel;
        difference = DiffAngle(twp->ang.y, heading);
        if (pwp->spd.x == 0.0f && difference > 0x1000) {
            mwp->ang_aim.y = heading;
            force = 0.0f;
            TurnPlayerVelocity(twp, pwp, mwp->ang_aim.y);
        } else {
            PDS_PERIPHERAL *pad = pds_peripheral_table + pwp->player;
            Angle turn = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(-(f32)pad->x1, -(f32)pad->y1));
            NJS_VECTOR projected;
            NJS_VECTOR forward;
            NJS_VECTOR aim;
            NJS_PLANE plane;
            NJS_POINT3 cameraDirection = pCameraLocations[pwp->player]->vec;
            NJS_VECTOR crossForward;
            NJS_VECTOR crossAim;
            NJS_VECTOR up;
            NJS_VECTOR velocity;
            plane.px = 0.0f;
            plane.py = 0.0f;
            plane.pz = 0.0f;
            plane.vx = pwp->floor_normal.x;
            plane.vy = pwp->floor_normal.y;
            plane.vz = pwp->floor_normal.z;
            njDistanceP2PL(&cameraDirection, &plane, &projected);
            njUnitVector(&projected);
            njPushUnitMatrix();
            njRotate(NULL, &pwp->floor_normal, turn);
            njCalcVector(NULL, &projected, &aim);
            njPopMatrixEx();
            forward.x = 1.0f;
            forward.y = 0.0f;
            forward.z = 0.0f;
            ToWorldVector(twp, &forward);
            turn = VectorAngle(&aim, &forward, &pwp->floor_normal);
            DiffAngle(0, SubAngle(twp->ang.y,
                                  (Angle)(0xC000 - (u32)pCameraLocations[pwp->player]->ang.y)));
            njOuterProduct(&forward, &projected, &crossForward);
            njOuterProduct(&aim, &projected, &crossAim);
            if (!(njInnerProduct(&crossForward, &crossAim) < 0.0f)) {
                if (pwp->spd.x > pwp->p.dash_speed)
                    acceleration.z = acceleration.z + njSin(turn);
                else if (pwp->spd.x > pwp->p.rush_speed)
                    turn = AdjustAngle(0, turn, 0x100);
                else if (pwp->spd.x > pwp->p.run_speed)
                    turn = AdjustAngle(0, turn, 0x200);
                else if (pwp->spd.x > pwp->p.jog_speed)
                    turn = AdjustAngle(0, turn, 0x400);
                else
                    turn = AdjustAngle(0, turn, 0x800);
            }
            mwp->ang_aim.y = (u16)((u32)twp->ang.y + (u32)turn);
            up = activeLandGravityVector;
            velocity = mwp->spd;
            if (njScalor(&velocity) > pwp->p.jog_speed) {
                njUnitVector(&velocity);
                if (!(njInnerProduct(&activeLandGravityVector, &velocity) < -0.86)) {
                    Angle slopeHeading;
                    ToLocalVector(twp, &up);
                    if (up.x < 0.0f)
                        up.x = -up.x;
                    slopeHeading = (Angle)((u32)twp->ang.y + (u32)(s32)((65536.0 / (2.0 * NJD_PI)) *
                                                                        atan2f(up.z, up.x)));
                    if (up.z < 0.0f)
                        up.z = -up.z;
                    mwp->ang_aim.y =
                        AdjustAngle(mwp->ang_aim.y, slopeHeading, (s32)(512.0f * up.z));
                }
            }
            {
                TurnPlayerVelocity(twp, pwp, mwp->ang_aim.y);
            }
        }
        pwp->stickDrive = force;
        adjustment.x = force;
    }
    {
        f32 limit;
        if (pwp->spd.x == 0.0f) {
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
            acceleration.x = acceleration.x + adjustment.x;
            if (!hasInput && acceleration.x < limit && acceleration.x > -limit)
                acceleration.x = 0.0f;
            if (!hasInput && acceleration.x < 0.051f && acceleration.x > -0.051f)
                acceleration.x = 0.0f;
        } else if (adjustment.x < 0.0f) {
            if (pwp->attr & 4) {
                limit = 0.0f;
                if (acceleration.y < 0.0f)
                    limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.grd_frict);
                if (limit > 0.0f && limit < -adjustment.x) {
                    f32 value = adjustment.x + acceleration.x;
                    if (value < 0.0f && value < -limit) {
                        pwp->excessTractionForce = value - limit;
                        value = -limit;
                    } else if (value > 0.0f && value > limit) {
                        pwp->excessTractionForce = value - limit;
                        value = limit;
                    }
                    acceleration.x = value;
                } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                           acceleration.x > -0.051f)
                    acceleration.x = 0.0f;
                else
                    acceleration.x = acceleration.x + adjustment.x;
            } else {
                f32 value;
                if (pwp->spd.x > 0.0f) {
                    value = acceleration.x + adjustment.x;
                    if (value * adjustment.x < 0.0f)
                        value = 0.0f;
                } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                           acceleration.x > -0.051f) {
                    value = 0.0f;
                } else {
                    value = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
                    value = value + adjustment.x;
                    if (value >= 0.0f)
                        value = 0.0f;
                }
                acceleration.x = value;
            }
        } else {
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
            if (pwp->spd.x < 0.0f && acceleration.x < 0.051f && acceleration.x > -0.051f) {
                acceleration.x = acceleration.x + adjustment.x;
                if (acceleration.x * adjustment.x < 0.0f)
                    acceleration.x = 0.0f;
            } else if (limit > 0.0f && limit < adjustment.x) {
                f32 value = adjustment.x + acceleration.x;
                if (value > limit) {
                    pwp->excessTractionForce = value - limit;
                    value = limit;
                }
                acceleration.x = value;
            } else if (!hasInput && pwp->spd.x <= pwp->p.jog_speed && acceleration.x < 0.051f &&
                       acceleration.x > -0.051f)
                acceleration.x = 0.0f;
            else
                acceleration.x = acceleration.x + adjustment.x;
        }
    }
    if (pwp->spd.z == 0.0f) {
        f32 limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.lim_frict);
        if (acceleration.z < limit && acceleration.z > -limit)
            acceleration.z = 0.0f;
    } else {
        f32 limit = 0.0f;
        if (acceleration.y < 0.0f)
            limit = pwp->surfaceFrictionScale * (acceleration.y * pwp->p.grd_frict_z);
        if (pwp->attr & 4) {
            f32 value = adjustment.z + acceleration.z;
            if (value > 0.0f) {
                value = value - limit;
                if (value < 0.0f)
                    value = 0.0f;
            } else if (value < 0.0f) {
                value = value + limit;
                if (value > 0.0f)
                    value = 0.0f;
            }
            acceleration.z = value;
        } else {
            f32 value;
            if (acceleration.z > 0.0f)
                adjustment.z -= limit;
            else if (acceleration.z < 0.0f)
                adjustment.z += limit;
            value = acceleration.z + adjustment.z;
            if (acceleration.z != 0.0f && adjustment.z != 0.0f && value * acceleration.z < 0.0f)
                value = 0.0f;
            acceleration.z = value;
        }
    }
    acceleration.y = acceleration.y + adjustment.y;
    pwp->acc = acceleration;
}
/** Combines stick drive and speed-dependent resistance for level ground. */
void player_accel_level(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR acceleration;
    f32 verticalPush;
    f32 stickDrive;
    f32 lateralPush;
    f32 forwardPush;
    f32 friction;
    f32 slopeScale;
    Angle heading;
    f32 force;
    s32 hasStick;
    s32 difference;

    acceleration = motion->acc;
    verticalPush = stickDrive = 0.0f;
    forwardPush = stickDrive;
    acceleration.x = activeLandGravityVector.x * player->p.weight + acceleration.x;
    acceleration.y = activeLandGravityVector.y * player->p.weight + acceleration.y;
    acceleration.z = activeLandGravityVector.z * player->p.weight + acceleration.z;
    hasStick = player_read_stick(work, player, &heading, &force);
    if (!hasStick && player->spd.x > player->p.run_speed)
        acceleration.x = player->p.air_resist * player->spd.x + acceleration.x;
    else if (player->spd.x > player->p.rush_speed)
        acceleration.x =
            ((player->p.air_resist) * ((player->spd.x - player->p.rush_speed)) + (acceleration.x));
    else if (player->spd.x < 0.0f)
        acceleration.x = player->p.air_resist * player->spd.x + acceleration.x;
    acceleration.y = player->p.air_resist_y * player->spd.y + acceleration.y;
    acceleration.z = player->p.air_resist_z * player->spd.z + acceleration.z;
    if (!hasStick) {
        if (player->spd.x > 0.0f)
            forwardPush = player->p.slow_down;
        else if (player->spd.x < 0.0f)
            forwardPush = -player->p.slow_down;
        player->stickDrive = stickDrive;
    } else {
        if (player->p.run_speed > player->spd.x)
            force = force * player->p.run_accel;
        else
            force = force * (0.400000006f * player->p.run_accel);
        difference = DiffAngle(work->ang.y, heading);
        if (0.0f == player->spd.x && difference > 0x1000) {
            motion->ang_aim.y = heading;
            force = 0.0f;
            TurnPlayerVelocity(work, player, motion->ang_aim.y);
        } else if (player->spd.x >= 0.5f * (player->p.jog_speed + player->p.run_speed) &&
                   difference > 0x1000) {
            motion->ang_aim.y = heading;
            force = player->p.slow_down;
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        } else if (player->spd.x >= player->p.jog_speed && difference < 0x1000) {
            motion->ang_aim.y = heading;
            player_turn_at_speed(work, motion, player, motion->ang_aim.y);
        } else if (player->spd.x >= player->p.jog_speed && player->spd.x <= player->p.rush_speed &&
                   difference > 0x2000) {
            motion->ang_aim.y = heading;
            force *= 0.800000012f;
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        } else {
            motion->ang_aim.y = heading;
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        }
        stickDrive = force;
        player->stickDrive = stickDrive;
        forwardPush = force;
    }
    if (0.0f == player->spd.x) {
        f32 limit = player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
        acceleration.x = acceleration.x + forwardPush;
        if (acceleration.x < limit && acceleration.x > -limit)
            acceleration.x = 0.0f;
    } else if (forwardPush < 0.0f) {
        f32 value;
        if (player->spd.x > 0.0f) {
            value = acceleration.x + forwardPush;
            if (value * forwardPush < 0.0f)
                value = 0.0f;
        } else {
            friction = acceleration.y * player->p.lim_frict;
            slopeScale = player->surfaceFrictionScale;
            value = slopeScale * friction;
            value = value + (forwardPush + acceleration.x);
            if (value >= 0.0f)
                value = 0.0f;
        }
        acceleration.x = value;
    } else {
        f32 limit = player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
        if (player->spd.x < 0.0f) {
            acceleration.x = acceleration.x + forwardPush;
            if (acceleration.x * forwardPush < 0.0f)
                acceleration.x = 0.0f;
        } else if (limit > 0.0f && limit < forwardPush) {
            f32 value = forwardPush + acceleration.x;
            if (value > limit) {
                player->excessTractionForce = value - limit;
                value = limit;
            }
            acceleration.x = value;
        } else
            acceleration.x = acceleration.x + forwardPush;
    }
    if (0.0f == player->spd.z) {
        f32 limit = player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
        if (acceleration.z < limit && acceleration.z > -limit)
            acceleration.z = 0.0f;
    } else {
        lateralPush = 0.5f * (-player->spd.z);
        acceleration.z = lateralPush;
    }
    acceleration.y += verticalPush;
    player->acc = acceleration;
}
/** Applies air steering and gravity with reduced control when turning against fast movement. */
void player_accel_air(taskwk *task, motionwk *motion, playerwk *player)
{
    Angle angle;
    float acceleration;
    union {
        NJS_VECTOR vector;
        Float coordinates[3];
    } result;
    NJS_VECTOR input;
    int difference;
    Float *coordinate;
    result.vector = motion->acc;
    coordinate = result.coordinates;
    result.vector.x += activeLandGravityVector.x * player->p.weight;
    result.vector.y += activeLandGravityVector.y * player->p.weight;
    result.vector.z += activeLandGravityVector.z * player->p.weight;
    input.x = *coordinate++;
    input.y = *coordinate++;
    input.z = *coordinate;
    njPushUnitMatrix();
    njRotateY(0, task->ang.y);
    njRotateX(0, -task->ang.x);
    njRotateZ(0, -task->ang.z);
    njCalcVector(0, &input, &result.vector);
    njPopMatrixEx();
    result.vector.x += player->p.air_resist_air * player->spd.x;
    result.vector.y += player->p.air_resist_y * player->spd.y;
    result.vector.z += player->p.air_resist_z * player->spd.z;
    if (!player_read_stick(task, player, &angle, &acceleration)) {
        acceleration = 0.0f;
        motion->ang_aim.y = task->ang.y;
    } else {
        difference = (int)DiffAngle(task->ang.y, angle);
        if (player->spd.x > player->p.run_speed && difference > 0x6000) {
            acceleration = player->p.air_break * acceleration;
        } else if (difference > 0x1000) {
            motion->ang_aim.y = angle;
            acceleration = 0.0f;
        } else {
            motion->ang_aim.y = angle;
            if (motion->spd.y < 0.0f) {
                acceleration = 2.0f * (player->p.air_accel * acceleration);
            } else {
                acceleration = player->p.air_accel * acceleration;
            }
        }
        player_turn_toward(task, motion, player, motion->ang_aim.y);
    }
    result.vector.x += acceleration;
    player->acc = result.vector;
}
/** Uses air steering without adding the ordinary downward weight. */
void player_accel_air_weightless(taskwk *task, motionwk *motion, playerwk *player)
{
    Angle angle;
    float acceleration;
    NJS_VECTOR result = motion->acc;
    NJS_VECTOR input;
    Angle difference;
    input.x = result.x;
    input.y = result.y;
    input.z = result.z;
    njPushUnitMatrix();
    njRotateY(0, task->ang.y);
    njRotateX(0, -task->ang.x);
    njRotateZ(0, -task->ang.z);
    njCalcVector(0, &input, &result);
    njPopMatrixEx();
    result.x += player->p.air_resist_air * player->spd.x;
    result.y += player->p.air_resist_y * player->spd.y;
    result.z += player->p.air_resist_z * player->spd.z;
    if (!player_read_stick(task, player, &angle, &acceleration)) {
        acceleration = 0.0f;
        motion->ang_aim.y = task->ang.y;
    } else {
        difference = DiffAngle(task->ang.y, angle);
        if (player->spd.x > player->p.run_speed && difference > 0x6000) {
            acceleration = player->p.air_break * acceleration;
        } else if (difference > 0x1000) {
            motion->ang_aim.y = angle;
            acceleration = 0.0f;
        } else {
            motion->ang_aim.y = angle;
            acceleration = player->p.air_accel * acceleration;
        }
        player_turn_toward(task, motion, player, motion->ang_aim.y);
    }
    result.x += acceleration;
    player->acc = result;
}
/** Samples the current movement path and combines its pitch and direction with controller drive. */
void player_accel_path(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR acceleration;
    s32 inputAngle;
    f32 inputMagnitude;
    PathSample sample;
    NJS_VECTOR forward;
    const NJS_VECTOR *motionAcceleration;
    NJS_VECTOR localInput;
    NJS_VECTOR worldInput;
    f32 accelerationX;
    f32 accelerationY;
    f32 accelerationZ;
    f32 speedX;
    Angle pathAngle;
    Angle stickAngle;
    s32 hasInput;
    PDS_PERIPHERAL *controller;

    motionAcceleration = &motion->acc;
    acceleration = *motionAcceleration;
    accelerationX = __fnmsubs(player->floor_normal.x, player->p.weight, acceleration.x);
    acceleration.x = accelerationX;
    accelerationY = __fnmsubs(player->floor_normal.y, player->p.weight, acceleration.y);
    acceleration.y = accelerationY;
    accelerationZ = __fnmsubs(player->floor_normal.z, player->p.weight, acceleration.z);
    acceleration.z = accelerationZ;
    localInput.x = acceleration.x;
    localInput.y = acceleration.y;
    localInput.z = acceleration.z;
    njPushUnitMatrix();
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
    njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
    njCalcVector(NULL, &localInput, &acceleration);
    njPopMatrixEx();
    hasInput = player_read_stick(work, player, &inputAngle, &inputMagnitude);
    speedX = player->spd.x;
    if (speedX > playerPathAirResistanceSpeedThreshold) {
        acceleration.x =
            __fmadds(player->p.air_resist, speedX - playerPathAirResistanceSpeedThreshold, acceleration.x);
    } else if (speedX < 0.0f) {
        acceleration.x = __fmadds(player->p.air_resist, speedX, acceleration.x);
    }
    acceleration.y = __fmadds(player->p.air_resist_y, player->spd.y, acceleration.y);
    acceleration.z = __fmadds(player->p.air_resist_z, player->spd.z, acceleration.z);
    path_find_nearest(player->path_tag, &work->pos, &sample.position, &player->hpos);
    forward.x = 1.0f;
    forward.z = 0.0f;
    forward.y = 0.0f;
    worldInput.x = forward.x;
    worldInput.y = forward.y;
    worldInput.z = forward.z;
    njPushUnitMatrix();
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
    njCalcVector(NULL, &worldInput, &forward);
    njPopMatrixEx();
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample) != 0) {
        pathAngle = VectorAngle(&sample.tangent, &forward, &player->cstsp->tnorm);
        motion->ang_aim.y = (u16)((u32)work->ang.y + (u32)pathAngle);
        TurnPlayerVelocity(work, player, motion->ang_aim.y);
    }
    if (hasInput == 0) {
        player->stickDrive = 0.0f;
    } else {
        controller = &pds_peripheral_table[(s8)player->player];
        stickAngle =
            (Angle)(0xC000U - (u32)(s32)(10430.38043493439 *
                                         atan2f((f32)controller->y1, (f32)-controller->x1)));
        player->stickDrive = inputMagnitude * njSin(stickAngle);
        acceleration.z += player->stickDrive;
    }
    player->acc = acceleration;
}
/** Converts accepted input and object contact into a pushing acceleration. */
void player_accel_push(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR acceleration;
    f32 inputAcceleration;
    NJS_VECTOR worldAcceleration;
    f32 frictionLimit;
    f32 forwardSpeed;
    f32 axisX;
    f32 axisY;
    s32 directionMode;
    s32 hasTargetDirection;
    s32 inputDirection;

    if (!(twp->flag & 0x4000)) {
        directionMode = player_stick_into_offer(twp, pwp);
        if (directionMode >= 4) {
            inputDirection = 1;
        } else if (directionMode == 1) {
            inputDirection = -1;
        } else {
            inputDirection = 0;
        }
        if (((task *)pwp->ttp == NULL) && (FindPlayerInteractionTarget(twp, pwp) == 0)) {
            hasTargetDirection = 0;
        } else {
            acceleration = twp->pos;
            njSubVector(&acceleration, &pwp->ttp->twp->pos);
            if (njScalor(&acceleration) <= 0.0f) {
                hasTargetDirection = 0;
            } else {
                njUnitVector(&acceleration);
                hasTargetDirection = 1;
            }
        }
        if (hasTargetDirection == 0) {
            CCL_GetContactNormal(twp, &acceleration);
        }
        if (0.0f == activeLandGravityVector.y) {
            if (activeGravityPitch == 0) {
                axisX = -acceleration.z;
                axisY = -acceleration.y;
            } else if (activeGravityYaw == 0) {
                axisX = acceleration.y;
                axisY = -acceleration.x;
            } else {
                axisY = acceleration.x;
                axisX = -acceleration.z;
            }
            if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000) {
                axisX = -axisX;
            }
            if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000) {
                axisY = -axisY;
            }
            mwp->ang_aim.y = (s32)(u16)(s32)(10430.38043493439 * atan2f(axisX, axisY));
        } else if (activeLandGravityVector.y >= 0.0f) {
            mwp->ang_aim.y =
                (s32)(u16)(s32)(10430.38043493439 * atan2f(-acceleration.z, acceleration.x));
        } else {
            mwp->ang_aim.y =
                (s32)(u16)(s32)(10430.38043493439 * atan2f(-acceleration.z, -acceleration.x));
        }
        twp->ang.y = mwp->ang_aim.y;
        acceleration.z = 0.0f;
        acceleration.y = 0.0f;
        acceleration.x = 0.0f;
        acceleration.x += activeLandGravityVector.x * pwp->p.weight;
        acceleration.y += activeLandGravityVector.y * pwp->p.weight;
        acceleration.z += activeLandGravityVector.z * pwp->p.weight;
        worldAcceleration.x = acceleration.x;
        worldAcceleration.y = acceleration.y;
        worldAcceleration.z = acceleration.z;
        njPushUnitMatrix();
        njRotateY(NULL, twp->ang.y);
        njRotateX(NULL, (Angle)(0U - (u32)twp->ang.x));
        njRotateZ(NULL, (Angle)(0U - (u32)twp->ang.z));
        njCalcVector(NULL, &worldAcceleration, &acceleration);
        njPopMatrixEx();
        acceleration.x = pwp->p.air_resist * pwp->spd.x + acceleration.x;
        if (inputDirection == 0) {
            inputAcceleration = pwp->p.slow_down;
        } else {
            player_read_stick(twp, pwp, NULL, &inputAcceleration);
            inputAcceleration = pwp->p.run_accel * inputAcceleration;
        }
        acceleration.x += inputAcceleration;
        if (0.0f == pwp->spd.x) {
            frictionLimit = acceleration.y * pwp->p.lim_frict;
            if ((inputDirection == 0) && (acceleration.x < frictionLimit) &&
                (acceleration.x > -frictionLimit)) {
                acceleration.x = 0.0f;
            }
        }
        if (inputDirection > 0) {
            pwp->acc.x = acceleration.x;
            return;
        }
        if (inputDirection < 0) {
            pwp->acc.x = -acceleration.x;
            return;
        }
        acceleration.x = fabsf(acceleration.x);
        forwardSpeed = pwp->spd.x;
        if (forwardSpeed > 0.0f) {
            pwp->acc.x = -acceleration.x;
            return;
        }
        if (forwardSpeed < 0.0f) {
            pwp->acc.x = acceleration.x;
        }
    }
}

/** Combines glide steering with a fraction of ordinary gravity. */
void player_accel_glide(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 inputAngle;
    f32 inputMagnitude;
    NJS_VECTOR acceleration;
    f32 gravityScale;

    if (!(work->flag & 0x4000)) {
        acceleration = motion->acc;
        gravityScale = 0.0500000007f * player->p.weight;
        acceleration.x += activeLandGravityVector.x * gravityScale;
        acceleration.y += activeLandGravityVector.y * gravityScale;
        acceleration.z += activeLandGravityVector.z * gravityScale;
        ToLocalVector(work, &acceleration);
        acceleration.x += (0.5f * player->p.air_resist) * player->spd.x;
        acceleration.y += (0.5f * player->p.air_resist_y) * player->spd.y;
        acceleration.z += (0.5f * player->p.air_resist_z) * player->spd.z;
        if (player_read_stick(work, player, &inputAngle, &inputMagnitude) == 0) {
            inputMagnitude = 0.0f;
            motion->ang_aim.y = work->ang.y;
        } else {
            inputMagnitude = player->p.air_accel * inputMagnitude;
            motion->ang_aim.y = inputAngle;
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        }
        acceleration.x += inputMagnitude;
        player->acc = acceleration;
    }
}
/** Maps controller input to movement along the climbing surface. */
void player_accel_climb(taskwk *work, motionwk *motion, playerwk *player)
{
    f32 forwardControl;
    f32 alignedForwardControl;
    f32 sideControl;
    f32 inputY;
    f32 inputX;
    PDS_PERIPHERAL *controller;
    s16 rawX;
    const camposwk *camera;
    u8 character;

    if (!(work->flag & 0x4000)) {
        NJS_VECTOR acceleration;
        if (player_read_stick(work, player, NULL, NULL) != 0) {
            if ((u8)work->id != 3) {
                controller = pds_peripheral_table;
                controller += (s8)player->player;
                rawX = controller->x1;
                inputX = (f32)rawX;
                inputY = (f32)controller->y1;
                if ((f32)rawX > 64.0f) {
                    inputX = 64.0f;
                }
                if (inputX < -64.0f) {
                    inputX = -64.0f;
                }
                if (inputY > 64.0f) {
                    inputY = 64.0f;
                }
                if (inputY < -64.0f) {
                    inputY = -64.0f;
                }
                forwardControl = 0.8f * -inputY / 64.0f;
                acceleration.x = forwardControl;
                if (forwardControl > 1.0f) {
                    acceleration.x = 1.0f;
                }
                acceleration.y = 0.0f;
                acceleration.z = 0.8f * inputX / 64.0f;
                if (acceleration.z > 1.0f) {
                    acceleration.z = 1.0f;
                }
            } else {
                Angle inputAngle;
                f32 inputMagnitude;
                player_read_stick(work, player, &inputAngle, &inputMagnitude);
                sideControl = inputMagnitude * njSin(inputAngle);
                alignedForwardControl = 0.8f * -(inputMagnitude * njCos(inputAngle));
                acceleration.x = alignedForwardControl;
                if (alignedForwardControl > 1.0f) {
                    acceleration.x = 1.0f;
                }
                acceleration.y = 0.0f;
                acceleration.z = 0.8f * sideControl;
                if (acceleration.z > 1.0f) {
                    acceleration.z = 1.0f;
                }
            }
        } else {
            acceleration.z = 0.0f;
            acceleration.y = 0.0f;
            acceleration.x = 0.0f;
        }
        if (player->attr & 0x4000) {
            NJS_VECTOR cameraNormal;
            NJS_VECTOR up;
            up.z = 0.0f;
            up.x = 0.0f;
            up.y = 1.0f;
            ToWorldVector(work, &up);
            camera = pCameraLocations[(s8)(u8)player->player];
            cameraNormal = camera->vec;
            njUnitVector(&cameraNormal);
            if (njInnerProduct(&cameraNormal, &up) > 0.0f) {
                acceleration.z = -acceleration.z;
            }
        }
        character = (u8)player->character;
        if ((s8)character == 0xF) {
            acceleration.x *= 1.2f;
            acceleration.y *= 1.2f;
            acceleration.z *= 1.2f;
        } else if ((s8)character == 0x10) {
            acceleration.x *= 0.7f;
            acceleration.y *= 0.7f;
            acceleration.z *= 0.7f;
        }
        player->acc = acceleration;
    }
}

static inline f32 PlayerSqrt(f32 x)
{
    f64 estimate;

    // DEV: The retail square root rounds with a single-precision stack store and reload.
    vf32 rounded;

    if (x > 0.0f) {
        estimate = __frsqrte((f64)x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        rounded = (f32)(x * estimate);
        return rounded;
    }
    return x;
}
/** Applies downhill drive, friction and steering to a grounded board. */
void player_accel_board(taskwk *work, motionwk *motion, playerwk *player, f32 maxSpeed)
{
    NJS_VECTOR acceleration;
    f32 lateralPush;
    NJS_POINT2 planarVelocity;
    s32 inputAngle;
    f32 inputMagnitude;
    NJS_VECTOR direction;
    f32 planarSpeed;
    f32 interpolatedWeight;
    f32 initialSpeed;
    f32 steering;
    f32 turnSpeed;
    f32 blendSpeed;
    f32 retention;
    f32 forwardPush;
    f32 turnWeight;
    f32 friction;
    s32 stickAngle;
    s32 hasInput;
    s32 angleDifference;
    s32 turnLimit;
    Angle targetAngle;
    PDS_PERIPHERAL *controller;

    forwardPush = 0.0f;
    acceleration = motion->acc;
    lateralPush = 0.0f;
    if (!(work->flag & 0x4000)) {
        acceleration.y -= player->p.weight;
        ToLocalVector(work, &acceleration);
        hasInput = player_read_stick(work, player, &inputAngle, &inputMagnitude);
        initialSpeed = player->spd.x;
        if (initialSpeed > maxSpeed) {
            acceleration.x = player->p.air_resist * initialSpeed + acceleration.x;
            acceleration.z = 1.5f * (player->p.air_resist * player->spd.z) + acceleration.z;
        } else if (initialSpeed < 0.0f) {
            acceleration.x = 1.5f * (player->p.air_resist * initialSpeed) + acceleration.x;
            acceleration.z = 2.0f * (player->p.air_resist * player->spd.z) + acceleration.z;
        }
        acceleration.y = player->p.air_resist_y * player->spd.y + acceleration.y;
        direction.z = 0.0f;
        direction.x = 0.0f;
        direction.y = (-1.0f);
        ToLocalVector(work, &direction);
        if (((direction.x * direction.x) + (direction.z * direction.z)) > 0.00999999978f) {
            atan2f(direction.z, direction.x);
        }
        if (hasInput == 0) {
            player->stickDrive = 0.0f;
        } else {
            angleDifference = DiffAngle(work->ang.y, inputAngle);
            if ((0.0f == player->spd.x) && (angleDifference > 0x1000)) {
                motion->ang_aim.y = inputAngle;
                TurnPlayerVelocity(work, player, motion->ang_aim.y);
                player->stickDrive = 0.0f;
            } else {
                controller = &pds_peripheral_table[(s8)player->player];
                stickAngle =
                    (Angle)(0xC000U - (u32)(s32)(10430.38043493439 * atan2f((f32)controller->y1,
                                                                            (f32)-controller->x1)));
                player->stickDrive = inputMagnitude * njSin(stickAngle);
                if ((s16)player->m.mtnmode == 0xD) {
                    f32 frameCount =
                        playerMotionCatalog[(s16)player->m.plactptr[(s16)player->m.action].actnum]
                            .mot->nbFrame;
                    f32 frame = player->m.nframe;
                    inputMagnitude *= 0.5f;
                    frameCount = frame / frameCount;
                    inputMagnitude += 0.00499999989f * frameCount;
                }
                {
                    f32 sine = njSin(stickAngle);
                    turnSpeed = player->spd.x;
                    steering = inputMagnitude * sine;
                }
                turnLimit = (s32)(0x200U - (u32)(s32)((256.0f * (turnSpeed - 11.5f)) / 11.5f));
                if (turnLimit < 0x120) {
                    turnLimit = 0x120;
                } else if (turnLimit > 0x280) {
                    turnLimit = 0x280;
                }
                targetAngle = (Angle)((u32)work->ang.y + (u32)(s32)((f32)turnLimit * steering));
                if ((turnSpeed > 3.68000007f) && (steering > 0.0500000007f)) {
                    acceleration.x = player->p.air_resist * turnSpeed + acceleration.x;
                }
                motion->ang_aim.y = targetAngle;
                inputAngle = DiffAngle(work->ang.y, motion->ang_aim.y) >> 4;
                work->ang.y = AdjustAngle(work->ang.y, motion->ang_aim.y, inputAngle + 0x100);
            }
            if (player->spd.x < player->p.max_x_spd) {
                inputMagnitude *= player->p.run_accel;
            } else {
                inputMagnitude *= 0.400000006f * player->p.run_accel;
            }
            if (player->spd.x <= player->p.jog_speed) {
                forwardPush = inputMagnitude;
            }
        }
        planarVelocity.x = player->spd.x;
        planarVelocity.y = player->spd.z;
        {
            f32 squaredX = planarVelocity.x * planarVelocity.x;
            f32 squaredZ = planarVelocity.y * planarVelocity.y;
            planarSpeed = PlayerSqrt(squaredX + squaredZ);
        }
        direction.x = planarSpeed;
        direction.y = player->spd.y;
        direction.z = 0.0f;
        if (player->spd.x < 0.0f) {
            direction.x = -direction.x;
        }
        blendSpeed = player->spd.x;
        if (blendSpeed < 11.5f) {
            retention = 0.600000024f;
            turnWeight = 0.400000006f;
        } else if (blendSpeed < 14.7200003f) {
            interpolatedWeight = 0.600000024f + ((0.300000012f * (blendSpeed - 11.5f)) / 11.5f);
            retention = interpolatedWeight;
            turnWeight = 1.0f - interpolatedWeight;
        } else {
            retention = 0.899999976f;
            turnWeight = 0.100000001f;
        }
        player->spd.x = blendSpeed * retention + (direction.x * turnWeight);
        player->spd.y = player->spd.y * retention + (direction.y * turnWeight);
        player->spd.z = player->spd.z * retention + (direction.z * turnWeight);
        if (forwardPush < 0.0f) {
            if (player->spd.x > 0.0f) {
                friction = acceleration.x + forwardPush;
                if ((friction * forwardPush) < 0.0f) {
                    friction = 0.0f;
                }
            } else {
                if (acceleration.y < 0.0f) {
                    friction =
                        player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
                } else {
                    friction = 0.0f;
                }
                friction = friction + forwardPush;
                if (friction >= 0.0f) {
                    friction = 0.0f;
                }
            }
            acceleration.x = friction;
        } else {
            friction = 0.0f;
            if (acceleration.y < friction) {
                friction = player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
            }
            acceleration.x += forwardPush;
            if (acceleration.x > 0.0f) {
                if (acceleration.x < friction) {
                    acceleration.x = 0.0f;
                } else {
                    acceleration.x -= friction;
                }
            } else if (acceleration.x < 0.0f) {
                if (acceleration.x > -friction) {
                    acceleration.x = 0.0f;
                } else {
                    acceleration.x += friction;
                }
            }
        }
        if (0.0f == player->spd.z) {

            friction = player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
            if (friction < 0.0f) {
                friction = 0.0f;
            }
            acceleration.z += lateralPush;
            if ((acceleration.z < friction) && (acceleration.z > -friction)) {
                acceleration.z = 0.0f;
            }
        } else {
            friction = player->surfaceFrictionScale * (acceleration.y * player->p.grd_frict_z);
            if (friction < 0.0f) {
                friction = 0.0f;
            }
            acceleration.z += lateralPush;
            if (acceleration.z > 0.0f) {
                if (acceleration.z < friction) {
                    acceleration.z = 0.0f;
                } else {
                    acceleration.z -= friction;
                }
            } else if (acceleration.z < 0.0f) {
                if (acceleration.z > -friction) {
                    acceleration.z = 0.0f;
                } else {
                    acceleration.z += friction;
                }
            }
        }
        player->acc = acceleration;
    }
}
/** Applies gravity and steering to a board while it is airborne. */
void player_accel_board_air(taskwk *work, motionwk *motion, playerwk *state)
{
    Angle angle;
    float acceleration;
    NJS_VECTOR result = motion->acc;
    NJS_VECTOR normal;
    NJS_VECTOR input;
    result.y -= state->p.weight;
    input.x = result.x;
    input.y = result.y;
    input.z = result.z;
    njPushUnitMatrix();
    njRotateY(0, work->ang.y);
    njRotateX(0, (Angle)(0U - (u32)work->ang.x));
    njRotateZ(0, (Angle)(0U - (u32)work->ang.z));
    njCalcVector(0, &input, &result);
    njPopMatrixEx();
    result.x = state->p.air_resist_air * state->spd.x + result.x;
    result.y = state->p.air_resist_y * state->spd.y + result.y;
    result.z = state->p.air_resist_z * state->spd.z + result.z;
    if (!player_read_stick(work, state, &angle, &acceleration)) {
        acceleration = 0.0f;
        if (state->spd.x <= state->p.jog_speed) {
            normal.x = 0.0f;
            normal.y = 1.0f;
            normal.z = 0.0f;
            njPushUnitMatrix();
            njRotateZ(0, state->shadow.angz);
            njRotateX(0, state->shadow.angx);
            njCalcVector(0, &normal, &normal);
            njPopMatrixEx();
            normal.y = 0.0f;
            if (njScalor(&normal) > 0.00999999978f) {
                NJS_VECTOR velocity;
                Angle target;
                motion->ang_aim.y = AdjustAngle(
                    work->ang.y, (int)(10430.38043493439 * atan2f(normal.z, normal.x)), 0x200);
                target = motion->ang_aim.y;
                velocity = state->spd;
                PlayerVectorToWorld(work, &velocity);
                work->ang.y = AdjustAngle(work->ang.y, target, 0x2000);
                PlayerVectorToLocal(work, &velocity);
                state->spd = velocity;
            }
        } else {
            motion->ang_aim.y = work->ang.y;
        }
    } else {
        int difference = DiffAngle(work->ang.y, angle);
        if (state->spd.x > state->p.run_speed && difference > 0x6000) {
            acceleration = state->p.air_break * acceleration;
        } else {
            motion->ang_aim.y = angle;
            acceleration = state->p.air_accel * acceleration;
        }
        player_turn_at_speed(work, motion, state, motion->ang_aim.y);
    }
    result.x += acceleration;
    state->acc = result;
}
/** Uses the trick's airborne weight and preserves the board heading. */
void player_accel_board_trick(taskwk *task, motionwk *motion, playerwk *player)
{
    NJS_VECTOR result = motion->acc;
    NJS_VECTOR input;
    result.y += -player->p.weight - 0.0500000007f;
    input.x = result.x;
    input.y = result.y;
    input.z = result.z;
    njPushUnitMatrix();
    njRotateY(0, task->ang.y);
    njRotateX(0, -task->ang.x);
    njRotateZ(0, -task->ang.z);
    njCalcVector(0, &input, &result);
    njPopMatrixEx();
    result.y += player->p.air_resist_y * player->spd.y;
    result.z += player->p.air_resist_z * player->spd.z;
    motion->ang_aim.y = task->ang.y;
    player->acc = result;
}
/** Builds lateral and forward braking for the current board speed and slope. */
void player_accel_board_brake(taskwk *taskWork, motionwk *motionWork, playerwk *playerWork)
{
    NJS_VECTOR acceleration;
    f32 localVelocityY;
    f32 verticalAirResistance;
    f32 blendedForwardSpeed;
    f32 absoluteDownAxisY;
    f32 initialForwardSpeed;
    f32 adjustedForwardAcceleration;
    f32 speedDependentDrag;
    f32 lateralImpulse;
    f32 friction;
    s32 gravityAlignmentYaw;

    speedDependentDrag = 0.0f;
    lateralImpulse = 0.0f;
    acceleration = motionWork->acc;
    if (!(taskWork->flag & 0x4000)) {
        Angle inputAngle;
        f32 inputStroke;
        NJS_VECTOR velocity;

        acceleration.y -= playerWork->p.weight;
        ToLocalVector(taskWork, &acceleration);
        player_read_stick(taskWork, playerWork, &inputAngle, &inputStroke);
        initialForwardSpeed = playerWork->spd.x;
        if (initialForwardSpeed > 0.0f) {
            acceleration.x = playerWork->p.air_resist * initialForwardSpeed + acceleration.x;
            acceleration.z = 1.5f * (playerWork->p.air_resist * playerWork->spd.z) + acceleration.z;
        } else if (initialForwardSpeed < 0.0f) {
            acceleration.x =
                1.5f * (playerWork->p.air_resist * initialForwardSpeed) + acceleration.x;
            acceleration.z = 2.0f * (playerWork->p.air_resist * playerWork->spd.z) + acceleration.z;
        }
        verticalAirResistance = playerWork->p.air_resist_y;
        localVelocityY = playerWork->spd.y;
        acceleration.y = verticalAirResistance * localVelocityY + acceleration.y;
        velocity.z = 0.0f;
        velocity.x = 0.0f;
        velocity.y = -1.0f;
        ToLocalVector(taskWork, &velocity);
        absoluteDownAxisY = fabsf(velocity.y);
        if (absoluteDownAxisY < njCos(0x400)) {
            gravityAlignmentYaw = taskWork->ang.y;
        } else {
            gravityAlignmentYaw = (Angle)(10430.38043493439 * atan2f(velocity.z, velocity.x));
            gravityAlignmentYaw = (Angle)((u32)taskWork->ang.y + (u32)gravityAlignmentYaw);
        }
        velocity = playerWork->spd;
        if (playerWork->spd.x > playerWork->p.jog_speed) {
            ToWorldVector(taskWork, &velocity);
            motionWork->ang_aim.y =
                (s32)(u16)(s32)((10430.38043493439) * atan2f(velocity.z, velocity.x));
        }
        taskWork->ang.y = AdjustAngle(taskWork->ang.y, motionWork->ang_aim.y, 0x200);
        ToLocalVector(taskWork, &velocity);
        playerWork->spd = velocity;
        velocity = playerWork->spd;
        ToWorldVector(taskWork, &velocity);
        motionWork->ang_aim.y = gravityAlignmentYaw;
        taskWork->ang.y = AdjustAngle(taskWork->ang.y, motionWork->ang_aim.y, 0x400);
        ToLocalVector(taskWork, &velocity);
        playerWork->spd.x = 0.8f * playerWork->spd.x + (1.0f - 0.8f) * velocity.x;
        playerWork->spd.y = 0.8f * playerWork->spd.y + (1.0f - 0.8f) * velocity.y;
        playerWork->spd.z = 0.8f * playerWork->spd.z + (1.0f - 0.8f) * velocity.z;
        blendedForwardSpeed = playerWork->spd.x;
        if (blendedForwardSpeed > 2.2f) {
            speedDependentDrag = 0.03f * -blendedForwardSpeed;
        } else if (blendedForwardSpeed > 0.5f) {
            speedDependentDrag = 0.015f * -blendedForwardSpeed;
        }
        friction = 0.0f;
        if (speedDependentDrag < 0.0f) {
            if (blendedForwardSpeed > 0.0f) {
                adjustedForwardAcceleration = acceleration.x + speedDependentDrag;
                if ((adjustedForwardAcceleration * speedDependentDrag) < 0.0f) {
                    adjustedForwardAcceleration = 0.0f;
                }
            } else {
                if (acceleration.y < 0.0f) {
                    adjustedForwardAcceleration = playerWork->surfaceFrictionScale *
                                                  (acceleration.y * playerWork->p.lim_frict);
                } else {
                    adjustedForwardAcceleration = 0.0f;
                }
                adjustedForwardAcceleration = adjustedForwardAcceleration + speedDependentDrag;
                if (adjustedForwardAcceleration >= 0.0f) {
                    adjustedForwardAcceleration = 0.0f;
                }
            }
            acceleration.x = adjustedForwardAcceleration;
        } else {
            if (acceleration.y < 0.0f) {
                friction =
                    playerWork->surfaceFrictionScale * (acceleration.y * playerWork->p.lim_frict);
            }
            acceleration.x += speedDependentDrag;
            if (acceleration.x > 0.0f) {
                if (acceleration.x < friction) {
                    acceleration.x = 0.0f;
                } else {
                    acceleration.x -= friction;
                }
            } else if (acceleration.x < 0.0f) {
                if (acceleration.x > -friction) {
                    acceleration.x = 0.0f;
                } else {
                    acceleration.x += friction;
                }
            }
        }
        if (0.0f == playerWork->spd.z) {

            friction =
                playerWork->surfaceFrictionScale * (acceleration.y * playerWork->p.lim_frict);
            if (friction < 0.0f) {
                friction = 0.0f;
            }
            acceleration.z += lateralImpulse;
            if ((acceleration.z < friction) && (acceleration.z > -friction)) {
                acceleration.z = 0.0f;
            }
        } else {
            friction =
                playerWork->surfaceFrictionScale * (acceleration.y * playerWork->p.grd_frict_z);
            if (friction < 0.0f) {
                friction = 0.0f;
            }
            acceleration.z += lateralImpulse;
            if (acceleration.z > 0.0f) {
                if (acceleration.z < friction) {
                    acceleration.z = 0.0f;
                } else {
                    acceleration.z -= friction;
                }
            } else if (acceleration.z < 0.0f) {
                if (acceleration.z > -friction) {
                    acceleration.z = 0.0f;
                } else {
                    acceleration.z += friction;
                }
            }
        }
        playerWork->acc = acceleration;
    }
}
/** Applies ground braking to forward and lateral motion without driving past a stop. */
void player_accel_brake(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR acceleration;
    f32 gravityX;
    f32 gravityY;
    f32 gravityZ;
    f32 forwardLimit;
    f32 lateralLimit;
    f32 lateralSpeed;
    f32 forwardSpeed;
    f32 remainingLateralSpeed;
    f32 initialForwardSpeed;
    f32 forwardAcceleration;
    f32 lateralBraking;
    f32 forwardBraking;
    f32 forwardFriction;
    f32 lateralFriction;

    lateralBraking = 0.0f;
    acceleration = motion->acc;
    forwardBraking = lateralBraking;
    if (!(work->flag & 0x4000)) {
        gravityX = (activeLandGravityVector.x * player->p.weight + acceleration.x);
        acceleration.x = gravityX;
        gravityY = (activeLandGravityVector.y * player->p.weight + acceleration.y);
        acceleration.y = gravityY;
        gravityZ = (activeLandGravityVector.z * player->p.weight + acceleration.z);
        acceleration.z = gravityZ;
        ToLocalVector(work, &acceleration);
        acceleration.x = (player->p.air_resist * player->spd.x + acceleration.x);
        acceleration.y = (player->p.air_resist_y * player->spd.y + acceleration.y);
        acceleration.z = (player->p.air_resist_z * player->spd.z + acceleration.z);
        initialForwardSpeed = player->spd.x;
        if (initialForwardSpeed > 0.0f) {
            forwardBraking = (player->p.run_break * player->surfaceFrictionScale + forwardBraking);
        } else if (initialForwardSpeed < 0.0f) {
            forwardBraking = (forwardBraking - player->p.run_break * player->surfaceFrictionScale);
        }
        lateralSpeed = player->spd.z;
        if (lateralSpeed > 0.0f) {
            lateralBraking = (player->p.run_break * player->surfaceFrictionScale + lateralBraking);
        } else if (lateralSpeed < 0.0f) {
            lateralBraking = (lateralBraking - player->p.run_break * player->surfaceFrictionScale);
        }
        if (work->flag & 3) {
            forwardFriction = 0.0f;
            if (forwardFriction == initialForwardSpeed) {
                forwardLimit =
                    player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
                if ((acceleration.x < forwardLimit) && (acceleration.x > -forwardLimit)) {
                    acceleration.x = forwardFriction;
                }
            } else {
                if (acceleration.y < forwardFriction) {
                    forwardFriction =
                        player->surfaceFrictionScale * (acceleration.y * player->p.grd_frict);
                }
                forwardAcceleration = acceleration.x + forwardBraking;
                if (forwardAcceleration > 0.0f) {
                    forwardAcceleration -= forwardFriction;
                    if (forwardAcceleration < 0.0f) {
                        forwardAcceleration = 0.0f;
                    }
                } else if (forwardAcceleration < 0.0f) {
                    forwardAcceleration += forwardFriction;
                    if (forwardAcceleration > 0.0f) {
                        forwardAcceleration = 0.0f;
                    }
                }
                acceleration.x = forwardAcceleration;
                forwardSpeed = player->spd.x;
                if ((forwardSpeed > 0.0f) && (forwardSpeed < -acceleration.x)) {
                    acceleration.x = -forwardSpeed;
                } else if ((forwardSpeed < 0.0f) && (forwardSpeed > -acceleration.x)) {
                    acceleration.x = -forwardSpeed;
                }
            }
            lateralFriction = 0.0f;
            if (lateralFriction == player->spd.z) {
                lateralLimit =
                    player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
                if ((acceleration.z < lateralLimit) && (acceleration.z > -lateralLimit)) {
                    acceleration.z = lateralFriction;
                }
            } else {
                if (acceleration.y < lateralFriction) {
                    lateralFriction =
                        player->surfaceFrictionScale * (acceleration.y * player->p.grd_frict_z);
                }
                if (acceleration.z > 0.0f) {
                    lateralBraking -= lateralFriction;
                } else if (acceleration.z < 0.0f) {
                    lateralBraking += lateralFriction;
                }
                acceleration.z += lateralBraking;
                remainingLateralSpeed = player->spd.z;
                if ((remainingLateralSpeed > 0.0f) && (remainingLateralSpeed < -acceleration.z)) {
                    acceleration.z = -remainingLateralSpeed;
                } else if ((remainingLateralSpeed < 0.0f) &&
                           (remainingLateralSpeed > -acceleration.z)) {
                    acceleration.z = -remainingLateralSpeed;
                }
            }
        }
        player_turn_toward(work, motion, player, motion->ang_aim.y);
        player->acc = acceleration;
    }
}
/** Combines slope, gravity and friction for a player moving without active steering. */
void CalcPlayerPassiveAcceleration(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR acceleration;
    NJS_VECTOR motionAcceleration;
    NJS_VECTOR slopeAcceleration;
    CSTS *contact;
    f32 slopeDivisor;
    f32 staticFrictionX;
    f32 staticFrictionZ;
    f32 speedX;
    f32 speedZ;
    f32 frictionAdjustmentZ;
    f32 frictionAdjustmentX;
    f32 frictionX;
    f32 frictionZ;

    frictionAdjustmentZ = 0.0f;
    motionAcceleration = motion->acc;
    acceleration = motionAcceleration;
    frictionAdjustmentX = frictionAdjustmentZ;
    if (!(work->flag & 0x4000)) {
        acceleration.x += activeLandGravityVector.x * player->p.weight;
        acceleration.y += activeLandGravityVector.y * player->p.weight;
        acceleration.z += activeLandGravityVector.z * player->p.weight;
        ToLocalVector(work, &acceleration);

        if (work->flag & 3) {
            contact = player->cstsp;
            slopeDivisor = player->p.max_x_spd / (player->p.weight / 1.4f);
            slopeAcceleration.x = contact->anaspdv.x / slopeDivisor;
            slopeAcceleration.y = contact->anaspdv.y / slopeDivisor;
            slopeAcceleration.z = contact->anaspdv.z / slopeDivisor;
            contact->anaspdv.y = 0.0f;
            contact->anaspdv.x = 0.0f;
            contact->anaspdv.z = 0.0f;
            ToLocalVector(work, &slopeAcceleration);
            acceleration.y += slopeAcceleration.y;
            acceleration.z += slopeAcceleration.z;
        }

        acceleration.x += player->p.air_resist * player->spd.x;
        acceleration.y += player->p.air_resist_y * player->spd.y;
        acceleration.z += player->p.air_resist_z * player->spd.z;
        if (work->flag & 3) {
            frictionX = 0.0f;
            if (frictionX == player->spd.x) {
                staticFrictionX =
                    player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
                if ((acceleration.x < staticFrictionX) && (acceleration.x > -staticFrictionX)) {
                    acceleration.x = frictionX;
                }
            } else {
                if (acceleration.y < frictionX) {
                    frictionX =
                        player->surfaceFrictionScale * (acceleration.y * player->p.grd_frict);
                }
                if (acceleration.x > 0.0f) {
                    frictionAdjustmentX -= frictionX;
                } else if (acceleration.x < 0.0f) {
                    frictionAdjustmentX += frictionX;
                }
                acceleration.x += frictionAdjustmentX;
                speedX = player->spd.x;
                if ((speedX > 0.0f) && (speedX < -acceleration.x)) {
                    acceleration.x = -speedX;
                } else if ((speedX < 0.0f) && (speedX > -acceleration.x)) {
                    acceleration.x = -speedX;
                }
            }

            frictionZ = 0.0f;
            if (frictionZ == player->spd.z) {
                staticFrictionZ =
                    player->surfaceFrictionScale * (acceleration.y * player->p.lim_frict);
                if ((acceleration.z < staticFrictionZ) && (acceleration.z > -staticFrictionZ)) {
                    acceleration.z = frictionZ;
                }
            } else {
                if (acceleration.y < frictionZ) {
                    frictionZ =
                        player->surfaceFrictionScale * (acceleration.y * player->p.grd_frict_z);
                }
                if (acceleration.z > 0.0f) {
                    frictionAdjustmentZ -= frictionZ;
                } else if (acceleration.z < 0.0f) {
                    frictionAdjustmentZ += frictionZ;
                }
                acceleration.z += frictionAdjustmentZ;
                speedZ = player->spd.z;
                if ((speedZ > 0.0f) && (speedZ < -acceleration.z)) {
                    acceleration.z = -speedZ;
                } else if ((speedZ < 0.0f) && (speedZ > -acceleration.z)) {
                    acceleration.z = -speedZ;
                }
            }
        }
        player->acc = acceleration;
    }
}
/** Builds rolling acceleration from gravity, slope and the ground-contact state. */
void player_accel_roll(taskwk *task, motionwk *motion, playerwk *player)
{
    NJS_VECTOR result = motion->acc;
    union {
        NJS_VECTOR vector;
        Float coordinates[3];
    } impulse;
    NJS_VECTOR input;
    NJS_VECTOR impulse_input;
    float divisor;
    Float *coordinate;
    CSTS *surface;
    if (!(task->flag & 0x4000)) {
        result.x += activeLandGravityVector.x * player->p.weight;
        result.y += activeLandGravityVector.y * player->p.weight;
        result.z += activeLandGravityVector.z * player->p.weight;
        input.x = result.x;
        input.y = result.y;
        input.z = result.z;
        njPushUnitMatrix();
        njRotateY(0, task->ang.y);
        njRotateX(0, -task->ang.x);
        njRotateZ(0, -task->ang.z);
        njCalcVector(0, &input, &result);
        njPopMatrixEx();
        if (player->spd.x > player->p.run_speed && player->dotp < (-0.0f)) {
            result.y = (-8.0f) * result.y;
        }
        if (task->flag & 3) {
            coordinate = impulse.coordinates;
            divisor = player->p.max_x_spd / (player->p.weight / 1.39999998f);
            surface = player->cstsp;
            impulse.vector.x = surface->anaspdv.x / divisor;
            impulse.vector.y = surface->anaspdv.y / divisor;
            impulse.vector.z = surface->anaspdv.z / divisor;
            surface->anaspdv.z = surface->anaspdv.x = surface->anaspdv.y = 0.0f;
            impulse_input.x = *coordinate++;
            impulse_input.y = *coordinate++;
            impulse_input.z = *coordinate;
            njPushUnitMatrix();
            njRotateY(0, task->ang.y);
            njRotateX(0, -task->ang.x);
            njRotateZ(0, -task->ang.z);
            njCalcVector(0, &impulse_input, &impulse.vector);
            njPopMatrixEx();
            result.y += impulse.vector.y;
            result.z += impulse.vector.z;
        }
        if (task->flag & 0x100) {
            if (player->dotp > 0.97999999999999998) {
                result.x += player->p.air_resist * player->spd.x;
            } else {
                result.x += (-0.000199999995f) * player->spd.x;
            }
        } else {
            result.x += player->p.air_resist * player->spd.x;
        }
        result.y += player->p.air_resist_y * player->spd.y;
        result.z += player->p.air_resist_z * player->spd.z;
        player->acc = result;
    }
}

/** Converts the active gravity force to the player's local acceleration frame. */
void player_accel_gravity(taskwk *task, motionwk *motion, playerwk *player)
{
    union {
        NJS_VECTOR vector;
        Float coordinates[3];
    } result;
    NJS_VECTOR input;
    Float *coordinate;
    result.vector = motion->acc;
    if (!(task->flag & 0x4000)) {
        result.vector.x += activeLandGravityVector.x * player->p.weight;
        result.vector.y += activeLandGravityVector.y * player->p.weight;
        result.vector.z += activeLandGravityVector.z * player->p.weight;
        coordinate = result.coordinates;
        input.x = *coordinate++;
        input.y = *coordinate++;
        input.z = *coordinate;
        njPushUnitMatrix();
        njRotateY(0, task->ang.y);
        njRotateX(0, -task->ang.x);
        njRotateZ(0, -task->ang.z);
        njCalcVector(0, &input, &result.vector);
        njPopMatrixEx();
        player->acc = result.vector;
    }
}

void player_turn_to_stick(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 angle;
    NJS_VECTOR camera_vector;
    NJS_VECTOR forward;
    NJS_VECTOR turned;
    NJS_VECTOR local;
    s32 stick_angle;
    Angle cameraAngle;
    if (work->flag & 0x4000)
        return;
    if (work->flag & 0x2000) {
        player_follow_path(work, motion, player);
        return;
    }
    if (player_read_stick(work, player, &angle, 0) == 0) {
        if (work->flag & 3) {
            /* The Original retains both equivalent calls and this comparison. */
            if (player->spd.x > 2.0f) {
                player_roll_downhill(work, motion, player);
                return;
            }
            player_roll_downhill(work, motion, player);
            return;
        }
        motion->ang_aim.y = work->ang.y;
        goto steer;
    }
    if (player->attr & 0x100000) {
        PDS_PERIPHERAL *pad = &pds_peripheral_table[(s8)(u8)player->player];
        stick_angle = (s32)(10430.38043493439 * atan2f((f32)pad->x1, (f32)pad->y1));
        forward.y = forward.x = 0.0f;
        forward.z = (-1.0f);
        njPushUnitMatrix();
        njRotateY(0, pCameraLocations[(s8)(u8)player->player]->ang.y);
        njRotateX(0, pCameraLocations[(s8)(u8)player->player]->ang.x);
        njCalcVector(0, &forward, &camera_vector);
        njPopMatrixEx();
        njPushUnitMatrix();
        njRotate(0, &player->floor_normal, stick_angle);
        njCalcVector(0, &camera_vector, &turned);
        njPopMatrixEx();
        forward.x = 1.0f;
        forward.z = forward.y = 0.0f;
        local.x = forward.x;
        local.y = forward.y;
        local.z = forward.z;
        njPushUnitMatrix();
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(0, &local, &forward);
        njPopMatrixEx();
        cameraAngle = VectorAngle(&forward, &turned, &player->floor_normal);
        motion->ang_aim.y = (u16)((u32)work->ang.y + (u32)cameraAngle);
        player_turn_at_speed(work, motion, player, motion->ang_aim.y);
    } else
        motion->ang_aim.y = angle;
steer:
    player_turn_toward(work, motion, player, motion->ang_aim.y);
}
/** Sets the desired heading from the stick and turns at the rate supported by current movement. */
static inline void SteerPlayerFromInput(taskwk *work, motionwk *motion, playerwk *state)
{
    Angle angle;

    if (!(work->flag & 0x4000)) {
        if (!player_read_stick(work, state, &angle, 0))
            motion->ang_aim.y = work->ang.y;
        else
            motion->ang_aim.y = angle;
        player_turn_at_speed(work, motion, state, motion->ang_aim.y);
    }
}

void player_turn_to_stick_at_speed(taskwk *work, motionwk *motion, playerwk *state)
{
    SteerPlayerFromInput(work, motion, state);
}

void player_turn_to_stick_slowly(taskwk *work, motionwk *motion, playerwk *state)
{
    Angle angle;
    if (!(work->flag & 0x4000)) {
        if (!player_read_stick(work, state, &angle, 0))
            motion->ang_aim.y = work->ang.y;
        else
            motion->ang_aim.y = angle;
        player_turn_slowly(work, motion, state, motion->ang_aim.y);
    }
}
/** Turns a fast roll toward the downhill direction when the surface and control flags allow it. */
void player_roll_downhill(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR gravity;
    NJS_VECTOR velocity;
    NJS_VECTOR inputGravity;
    s32 targetYaw;
    s32 turnStep;

    if ((s16)player->nocontimer == 0 && !(player->attr & 0x100)) {
        gravity = activeLandGravityVector;
        velocity = motion->spd;
        if (njScalor(&velocity) > player->p.jog_speed) {
            njUnitVector(&velocity);
            if (njInnerProduct(&activeLandGravityVector, &velocity) < (-0.85999999999999999))
                return;
        }
        {
            inputGravity.x = gravity.x;
            inputGravity.y = gravity.y;
            inputGravity.z = gravity.z;
            njPushUnitMatrix();
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
            njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
            njCalcVector(NULL, &inputGravity, &gravity);
            njPopMatrixEx();
            if ((gravity.y < 0.0f) &&
                ((gravity.y > (-0.870000005f)) ||
                 ((gravity.y > (-0.899999976f)) && (GetStageNum() == 0x22)))) {
                if (gravity.x < 0.0f) {
                    gravity.x = -gravity.x;
                }
                targetYaw = (s32)(10430.38043493439 * atan2f(gravity.z, gravity.x));
                targetYaw = (Angle)((u32)work->ang.y + (u32)targetYaw);
                if (gravity.z < 0.0f) {
                    gravity.z = -gravity.z;
                }
                if (work->flag & 0x100) {
                    turnStep = (s32)(3072.0f * gravity.z);
                } else {
                    turnStep = (s32)(1536.0f * gravity.z);
                }
                motion->ang_aim.y = AdjustAngle(motion->ang_aim.y, targetYaw, turnStep);
            } else {
                motion->ang_aim.y = work->ang.y;
            }
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        }
    }
}
/** Adjusts heading toward downhill motion when current control and speed permit it. */
f32 player_turn_along_slope(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR gravity;
    NJS_VECTOR velocity;
    NJS_VECTOR inputGravity;
    f32 slopeAlignment;
    s32 targetYaw;
    s32 turnStep;

    slopeAlignment = 0.0f;
    if ((s16)pwp->nocontimer != 0) {
        return slopeAlignment;
    }
    if (pwp->attr & 0x100) {
        return slopeAlignment;
    }
    gravity = activeLandGravityVector;
    velocity = mwp->spd;
    if (njScalor(&velocity) > pwp->p.jog_speed) {
        njUnitVector(&velocity);
        if (njInnerProduct(&activeLandGravityVector, &velocity) < (-0.85999999999999999)) {
            return 0.0f;
        }
    }
    inputGravity.x = gravity.x;
    inputGravity.y = gravity.y;
    inputGravity.z = gravity.z;
    njPushUnitMatrix();
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, (Angle)(0U - (u32)twp->ang.x));
    njRotateZ(NULL, (Angle)(0U - (u32)twp->ang.z));
    njCalcVector(NULL, &inputGravity, &gravity);
    njPopMatrixEx();
    if ((gravity.y < 0.0f) && (gravity.y > (-0.870000005f))) {
        targetYaw = (s32)(10430.38043493439 * atan2f(gravity.z, gravity.x));
        slopeAlignment = njCos(targetYaw);
        if (slopeAlignment < 0.0f) {
            targetYaw += 0x8000;
        }
        targetYaw += twp->ang.y;
        if (gravity.z < 0.0f) {
            gravity.z = -gravity.z;
        }
        if (twp->flag & 0x100) {
            turnStep = (s32)(3072.0f * gravity.z);
        } else {
            turnStep = (s32)(1536.0f * gravity.z);
        }
        mwp->ang_aim.y = AdjustAngle(mwp->ang_aim.y, targetYaw, turnStep);
    } else {
        mwp->ang_aim.y = twp->ang.y;
    }
    player_turn_toward(twp, mwp, pwp, mwp->ang_aim.y);
    return slopeAlignment;
}

void player_steer_downhill(taskwk *work, motionwk *motion, playerwk *player)
{
    f32 turnRate;
    union {
        NJS_VECTOR vector;
        Float axis[3];
    } gravity;
    NJS_VECTOR velocity;
    NJS_VECTOR inputGravity;
    s32 targetAngle;
    s32 turnLimit;

    if ((s16)player->nocontimer != 0) {
        return;
    }
    gravity.vector = activeLandGravityVector;
    velocity = motion->spd;
    if (njScalor(&velocity) > player->p.jog_speed) {
        njUnitVector(&velocity);
        if (njInnerProduct(&activeLandGravityVector, &velocity) < (-0.85999999999999999)) {
            return;
        }
    } else {
        return;
    }
    {
        const Float *axis;
        const Float *y;

        axis = gravity.axis;
        inputGravity.x = *axis++;
        y = axis++;
        inputGravity.y = *y;
        inputGravity.z = *axis;
    }
    njPushUnitMatrix();
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
    njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
    njCalcVector(NULL, &inputGravity, &gravity.vector);
    njPopMatrixEx();
    if (gravity.vector.y > (-0.870000005f)) {
        if (gravity.vector.x < 0.0f) {
            gravity.vector.x = -gravity.vector.x;
        }
        targetAngle = (s32)(10430.38043493439 * atan2f(gravity.vector.z, gravity.vector.x));
        targetAngle = (Angle)((u32)work->ang.y + (u32)targetAngle);
        if (gravity.vector.z < 0.0f) {
            gravity.vector.z = -gravity.vector.z;
        }
        if (work->flag & 0x100) {
            turnRate = 4096.0f * gravity.vector.z;
            turnLimit = (s32)((turnRate * player->spd.x) / player->p.jog_speed);
        } else {
            turnRate = 2048.0f * gravity.vector.z;
            turnLimit = (s32)turnRate;
        }
        motion->ang_aim.y = AdjustAngle(motion->ang_aim.y, targetAngle, turnLimit);
    } else {
        motion->ang_aim.y = work->ang.y;
    }
    TurnPlayerVelocity(work, player, motion->ang_aim.y);
}

void player_turn_upright(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    NJS_VECTOR height;
    if (work->flag & 3)
        return;
    velocity = player->spd;
    if (!(player->equipment & 0x8000)) {
        float speedSquared =
            velocity.z * velocity.z + (velocity.x * velocity.x + velocity.y * velocity.y);
        if (speedSquared > player->p.dash_speed * player->p.dash_speed)
            return;
    }
    {
        NJS_VECTOR input;
        input.x = (&velocity)->x;
        input.y = (&velocity)->y;
        input.z = (&velocity)->z;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, (&velocity));
        njPopMatrixEx();
    }
    height.x = height.z = 0.0f;
    height.y = 0.5f * player->p.height;
    {
        NJS_VECTOR input;
        input.x = (&height)->x;
        input.y = (&height)->y;
        input.z = (&height)->z;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, (&height));
        njPopMatrixEx();
    }
    njAddVector(&height, &work->pos);
    work->ang.x = AdjustAngle(work->ang.x, activeGravityPitch, 0x800);
    work->ang.z = AdjustAngle(work->ang.z, activeGravityYaw, 0x800);
    {
        NJS_VECTOR input;
        input.x = (&velocity)->x;
        input.y = (&velocity)->y;
        input.z = (&velocity)->z;
        njPushUnitMatrix();
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
        njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
        njCalcVector(NULL, &input, (&velocity));
        njPopMatrixEx();
    }
    player->spd = velocity;
    work->pos = height;
    height.x = height.z = 0.0f;
    height.y = 0.5f * player->p.height;
    {
        NJS_VECTOR input;
        input.x = (&height)->x;
        input.y = (&height)->y;
        input.z = (&height)->z;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, (&height));
        njPopMatrixEx();
    }
    njSubVector(&work->pos, &height);
}

void player_turn_toward(taskwk *work, motionwk *motion, playerwk *player, Angle targetYaw)
{
    NJS_VECTOR speed;
    f32 blendScale;
    f32 retention;
    Angle yawDifference;

    speed = player->spd;
    ToWorldVector(work, &speed);
    yawDifference = DiffAngle(work->ang.y, targetYaw);
    if (yawDifference > 0x2000) {
        work->ang.y = AdjustAngle(work->ang.y, targetYaw, 0x800);
    } else if (yawDifference > 0x1000) {
        Angle turnStep = yawDifference >> 2;
        work->ang.y = AdjustAngle(work->ang.y, targetYaw, turnStep);
    } else {
        Angle turnStep = yawDifference >> 3;
        work->ang.y = AdjustAngle(work->ang.y, targetYaw, turnStep);
    }
    ToLocalVector(work, &speed);
    if (!(work->flag & 3)) {
        const f32 oldWeight = 0.100000001f;
        const f32 newWeight = 0.9f;

        player->spd.x = (oldWeight * player->spd.x) + (newWeight * speed.x);
        player->spd.y = (oldWeight * player->spd.y) + (newWeight * speed.y);
        player->spd.z = (oldWeight * player->spd.z) + (newWeight * speed.z);
        return;
    }
    if (player_read_stick(work, player, NULL, NULL) == 0) {
        blendScale = player->surfaceFrictionScale;
        retention = 0.0500000007f;
        if (blendScale < 1.0f) {
            retention *= blendScale;
        }
        player->spd.x = (player->spd.x * retention) + (speed.x * (1.0f - retention));
        player->spd.y = (player->spd.y * retention) + (speed.y * (1.0f - retention));
        player->spd.z = (player->spd.z * retention) + (speed.z * (1.0f - retention));
        return;
    }
    if (player->dotp > 0.4f) {
        blendScale = player->surfaceFrictionScale;
        retention = 0.99f;
        if (blendScale < 1.0f) {
            retention *= blendScale;
        }
        player->spd.x = (player->spd.x * retention) + (speed.x * (1.0f - retention));
        player->spd.y = (player->spd.y * retention) + (speed.y * (1.0f - retention));
        player->spd.z = (player->spd.z * retention) + (speed.z * (1.0f - retention));
        return;
    }
    blendScale = player->surfaceFrictionScale;
    retention = 0.5f;
    if (blendScale < 1.0f) {
        retention *= blendScale;
    }
    player->spd.x = (player->spd.x * retention) + (speed.x * (1.0f - retention));
    player->spd.y = (player->spd.y * retention) + (speed.y * (1.0f - retention));
    player->spd.z = (player->spd.z * retention) + (speed.z * (1.0f - retention));
}

void player_turn_on_course(taskwk *work, motionwk *motion, playerwk *player, s32 targetAngle)
{
    NJS_VECTOR speed = player->spd;
    ToWorldVector(work, &speed);
    work->ang.y = AdjustAngle(work->ang.y, targetAngle, 0x2000);
    ToLocalVector(work, &speed);
    player->spd = speed;
}

void player_turn_at_speed(taskwk *twp, motionwk *mwp, playerwk *pwp, s32 targetYaw)
{
    NJS_VECTOR speed;
    NJS_VECTOR inputSpeed;
    f32 dashSpeed;
    f32 excessSpeed;
    f32 retainedWeight;
    f32 turnedWeight;
    f32 turnRate;
    s32 turnStep;

    speed = pwp->spd;
    inputSpeed.x = speed.x;
    inputSpeed.y = speed.y;
    inputSpeed.z = speed.z;
    njPushUnitMatrix();
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)twp->ang.y));
    njCalcVector(NULL, &inputSpeed, &speed);
    njPopMatrixEx();
    excessSpeed = pwp->spd.x;
    turnStep = 0x100;
    dashSpeed = pwp->p.dash_speed;
    if (excessSpeed > dashSpeed) {
        excessSpeed -= dashSpeed;
        turnRate = PlayerSqrt(excessSpeed / 16.0f);
        turnStep = (s32)__fnmsubs(256.0f, turnRate, (f32)turnStep);
    }
    twp->ang.y = AdjustAngle(twp->ang.y, targetYaw, turnStep);
    ToLocalVector(twp, &speed);
    if (pwp->dotp > 0.400000006f) {
        retainedWeight = 0.99000001f;
        turnedWeight = 0.00999999046f;
    } else {
        turnedWeight = retainedWeight = 0.5f;
    }
    pwp->spd.x = __fmadds(pwp->spd.x, retainedWeight, speed.x * turnedWeight);
    pwp->spd.y = __fmadds(pwp->spd.y, retainedWeight, speed.y * turnedWeight);
    pwp->spd.z = __fmadds(pwp->spd.z, retainedWeight, speed.z * turnedWeight);
}

void player_turn_slowly(taskwk *work, motionwk *motion, playerwk *player, Angle yaw)
{
    NJS_VECTOR velocity = player->spd;
    int step;
    {
        NJS_VECTOR input;
        input.x = (&velocity)->x;
        input.y = (&velocity)->y;
        input.z = (&velocity)->z;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, (&velocity));
        njPopMatrixEx();
    }
    if (work->id == 3)
        step = 0x38;
    else
        step = 0x30;
    work->ang.y = AdjustAngle(work->ang.y, yaw, step);
    {
        NJS_VECTOR input;
        input.x = (&velocity)->x;
        input.y = (&velocity)->y;
        input.z = (&velocity)->z;
        njPushUnitMatrix();
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
        njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
        njCalcVector(NULL, &input, (&velocity));
        njPopMatrixEx();
    }
    {
        f32 retained;
        f32 rotated;
        if (player->dotp > 0.400000006f) {
            retained = 0.99000001f;
            rotated = 0.00999999046f;
        } else
            rotated = retained = 0.5f;
        player->spd.x = player->spd.x * retained + velocity.x * rotated;
        player->spd.y = player->spd.y * retained + velocity.y * rotated;
        player->spd.z = player->spd.z * retained + velocity.z * rotated;
    }
}

static inline void ClearSmallVelocityComponents(NJS_VECTOR *velocity)
{
    static const f32 stopLimit = 0.02f;
    static const f32 negativeStopLimit = -0.02f;

    if ((*(const f32 *)&stopLimit > velocity->x) &&
        (*(const f32 *)&negativeStopLimit < velocity->x)) {
        velocity->x = 0.0f;
    }
    if ((*(const f32 *)&stopLimit > velocity->y) &&
        (*(const f32 *)&negativeStopLimit < velocity->y)) {
        velocity->y = 0.0f;
    }
    if ((*(const f32 *)&stopLimit > velocity->z) &&
        (*(const f32 *)&negativeStopLimit < velocity->z)) {
        velocity->z = 0.0f;
    }
}
/** Integrates local acceleration without crossing a friction stop and publishes world-space movement. */
void player_apply_accel(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    union {
        NJS_VECTOR vector;
        float component[3];
    } worldSpeed;
    Angle slopeZ;
    Angle slopeX;
    union {
        NJS_VECTOR vector;
        float component[3];
    } slopeSpeed;
    union {
        NJS_VECTOR vector;
        float component[3];
    } localSpeed;
    f32 forwardSpeed;
    f32 reverseLimit;
    f32 brakingSpeed;
    f32 stopSpeed;
    f32 previousForward;
    f32 previousLateral;
    s32 yaw;
    u32 ceilingAttributes;

    previousForward = pwp->spd.x;
    pwp->spd.x = previousForward + pwp->acc.x;
    stopSpeed = 0.870000005f * pwp->p.jog_speed;
    if (previousForward > 0.0f) {
        if (pwp->spd.x < 0.0f) {
            pwp->spd.x = 0.0f;
        } else if ((player_read_stick(twp, pwp, NULL, NULL) == 0) && (pwp->spd.x < stopSpeed) &&
                   (pwp->dotp > 0.699999988f)) {
            pwp->spd.x = 0.0f;
        }
    } else if (previousForward < 0.0f) {
        if (pwp->spd.x > (-0.0f)) {
            pwp->spd.x = 0.0f;
        } else if ((player_read_stick(twp, pwp, NULL, NULL) == 0) && (pwp->spd.x > -stopSpeed) &&
                   (pwp->dotp > 0.699999988f)) {
            pwp->spd.x = 0.0f;
        }
    }
    pwp->spd.y += pwp->acc.y;
    previousLateral = pwp->spd.z;
    pwp->spd.z = previousLateral + pwp->acc.z;
    if (previousLateral > 0.0f) {
        if ((previousLateral < stopSpeed) && (previousLateral == pwp->spd.z)) {
            pwp->spd.z = 0.0f;
        } else if ((previousLateral >= stopSpeed) && (pwp->spd.z < stopSpeed)) {
            pwp->spd.z = 0.0f;
        }
    } else if (previousLateral < 0.0f) {
        reverseLimit = -stopSpeed;
        if ((previousLateral > reverseLimit) && (previousLateral == pwp->spd.z)) {
            pwp->spd.z = 0.0f;
        } else if ((previousLateral <= reverseLimit) && (pwp->spd.z > reverseLimit)) {
            pwp->spd.z = 0.0f;
        }
    }
    ceilingAttributes = pwp->shadow.Attr_top;
    if ((ceilingAttributes & 0x2000) && (pwp->shadow.y_top > (20.0f + twp->pos.y))) {
        brakingSpeed = pwp->spd.x;
        if (brakingSpeed >= (0.800000012f * pwp->p.jog_speed)) {
            pwp->spd.x = brakingSpeed + pwp->p.run_break;
        }
    } else if ((ceilingAttributes & 0x2002) && (pwp->shadow.y_top > (20.0f + twp->pos.y))) {
        forwardSpeed = pwp->spd.x;
        if (forwardSpeed >= (0.5f * (pwp->p.run_speed + pwp->p.jog_speed))) {
            pwp->spd.x = forwardSpeed + pwp->p.run_break;
        }
    }
    worldSpeed.vector = pwp->spd;
    if ((pwp->attr & 0x100) && (((s32)(u8)twp->mode != 6) || (mwp->spd.y > 0.0f))) {
        yaw = twp->ang.y;
        {
            const f32 *source = worldSpeed.component;
            f32 *destination = slopeSpeed.component;
            *destination++ = *source++;
            *destination++ = *source++;
            *destination = *source;
        }
        VectorToPlayerAngles(&slopeX, &slopeZ, pwp->floor_normal.x, pwp->floor_normal.y,
                             pwp->floor_normal.z);
        njPushUnitMatrix();
        njRotateZ(NULL, slopeZ);
        njRotateX(NULL, slopeX);
        njRotateY(NULL, (Angle)(0U - (u32)yaw));
        njCalcVector(NULL, &slopeSpeed.vector, &worldSpeed.vector);
        njPopMatrixEx();
    } else {
        {
            const f32 *source = worldSpeed.component;
            f32 *destination = localSpeed.component;
            *destination++ = *source++;
            *destination++ = *source++;
            *destination = *source;
        }
        njPushUnitMatrix();
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)twp->ang.y));
        njCalcVector(NULL, &localSpeed.vector, &worldSpeed.vector);
        njPopMatrixEx();
    }
    mwp->spd = worldSpeed.vector;
    ClampPlayerSpeed(twp, mwp, pwp);
    if (player_read_stick(twp, pwp, NULL, NULL) == 0) {
        ClearSmallVelocityComponents(&mwp->spd);
    }
}
/** Integrates speed along the path while keeping a stopped axis from reversing under friction. */
void player_apply_path_accel(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR worldSpeed;
    const NJS_VECTOR *localSpeed;
    f32 oldForwardSpeed;
    f32 forwardSpeed;
    f32 stopSpeed = 0.01f;
    f32 ceilingSpeed;
    f32 oldLateralSpeed;
    u32 ceilingAttributes;

    oldForwardSpeed = pwp->spd.x;
    pwp->spd.x = oldForwardSpeed + pwp->acc.x;
    if (oldForwardSpeed > 0.0f) {
        if (pwp->spd.x < 0.0f) {
            pwp->spd.x = 0.0f;
        } else if ((player_read_stick(twp, pwp, NULL, NULL) == 0) && (pwp->spd.x < stopSpeed)) {
            pwp->spd.x = 0.0f;
        }
    } else if (oldForwardSpeed < 0.0f) {
        if (pwp->spd.x > (-0.0f)) {
            pwp->spd.x = 0.0f;
        } else if ((player_read_stick(twp, pwp, NULL, NULL) == 0) && (pwp->spd.x > -stopSpeed)) {
            pwp->spd.x = 0.0f;
        }
    }
    pwp->spd.y += pwp->acc.y;
    oldLateralSpeed = pwp->spd.z;
    pwp->spd.z = oldLateralSpeed + pwp->acc.z;
    if (oldLateralSpeed > 0.0f) {
        if ((oldLateralSpeed < stopSpeed) && (oldLateralSpeed == pwp->spd.z)) {
            pwp->spd.z = 0.0f;
        } else if ((oldLateralSpeed >= stopSpeed) && (pwp->spd.z < stopSpeed)) {
            pwp->spd.z = 0.0f;
        }
    } else if (oldLateralSpeed < 0.0f) {
        stopSpeed = -stopSpeed;
        if ((oldLateralSpeed > stopSpeed) && (oldLateralSpeed == pwp->spd.z)) {
            pwp->spd.z = 0.0f;
        } else if ((oldLateralSpeed <= stopSpeed) && (pwp->spd.z > stopSpeed)) {
            pwp->spd.z = 0.0f;
        }
    }
    ceilingAttributes = pwp->shadow.Attr_top;
    if ((ceilingAttributes & 0x2000) && (pwp->shadow.y_top > (20.0f + twp->pos.y))) {
        ceilingSpeed = pwp->spd.x;
        if (ceilingSpeed >= (0.800000012f * pwp->p.jog_speed)) {
            pwp->spd.x = ceilingSpeed + pwp->p.run_break;
        }
    } else if ((ceilingAttributes & 0x2002) && (pwp->shadow.y_top > (20.0f + twp->pos.y))) {
        forwardSpeed = pwp->spd.x;
        if (forwardSpeed >= (0.5f * (pwp->p.run_speed + pwp->p.jog_speed))) {
            pwp->spd.x = forwardSpeed + pwp->p.run_break;
        }
    }
    localSpeed = &pwp->spd;
    worldSpeed = *localSpeed;
    ToWorldVector(twp, &worldSpeed);
    mwp->spd = worldSpeed;
    ClampPlayerSpeed(twp, mwp, pwp);
    if (player_read_stick(twp, pwp, NULL, NULL) == 0) {
        ClearSmallVelocityComponents(&mwp->spd);
    }
}

void ClampPlayerSpeed(taskwk *taskwork, motionwk *motion, playerwk *work)
{
    if (taskwork->flag & 0x800) {
        if (work->p.lim_h_spd < motion->spd.x)
            motion->spd.x = work->p.lim_h_spd;
        if (-work->p.lim_h_spd > motion->spd.x)
            motion->spd.x = -work->p.lim_h_spd;
        if (work->p.lim_h_spd < motion->spd.z)
            motion->spd.z = work->p.lim_h_spd;
        if (-work->p.lim_h_spd > motion->spd.z)
            motion->spd.z = -work->p.lim_h_spd;
        if (work->p.lim_v_spd < motion->spd.y)
            motion->spd.y = work->p.lim_v_spd;
        if (-work->p.lim_v_spd > motion->spd.y)
            motion->spd.y = -work->p.lim_v_spd;
    } else {
        if (work->p.lim_h_spd < motion->spd.x)
            motion->spd.x = work->p.lim_h_spd;
        if (-work->p.lim_h_spd > motion->spd.x)
            motion->spd.x = -work->p.lim_h_spd;
        if (work->p.lim_h_spd < motion->spd.z)
            motion->spd.z = work->p.lim_h_spd;
        if (-work->p.lim_h_spd > motion->spd.z)
            motion->spd.z = -work->p.lim_h_spd;
        if (work->p.lim_v_spd < motion->spd.y)
            motion->spd.y = work->p.lim_v_spd;
        if (-work->p.lim_v_spd > motion->spd.y)
            motion->spd.y = -work->p.lim_v_spd;
    }
}

void ClearPlayerVelocities(motionwk *motion, playerwk *player)
{
    if (player)
        player->spd.x = player->spd.y = player->spd.z = 0.0f;
    if (motion)
        motion->spd.x = motion->spd.y = motion->spd.z = 0.0f;
}

void UpdatePlayerHeldObject(taskwk *work, motionwk *motion, playerwk *player)
{
    ApplyHeldObjectMovement(work, motion, player);
}

void ApplyHeldObjectMovement(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    task *holder;
    motionwk *holder_motion;
    if (player->htp == NULL)
        holder = work->cwp->hit_cwp->mytask;
    else
        holder = player->htp;
    holder_motion = holder->mwp;
    /* Preserve lookup before collision callback and Original's later null
    * tests; this does not add a new early-null behavior. */
    if (!(GetPlayerInteractionFlags(work, player) & 0x400)) {
        if (player != NULL) {
            player->spd.z = 0.0f;
            player->spd.y = 0.0f;
            player->spd.x = 0.0f;
        }
        if (motion != NULL) {
            motion->spd.z = 0.0f;
            motion->spd.y = 0.0f;
            motion->spd.x = 0.0f;
        }
    } else {
        {
            f32 previous = player->spd.x;
            player->spd.x += player->acc.x;
            if (previous > 0.0f) {
                if (player->spd.x < 0.0f)
                    player->spd.x = 0.0f;
                else if (previous >= 0.100000001f && player->spd.x < 0.100000001f)
                    player->spd.x = 0.0f;
            } else if (previous < 0.0f) {
                if (player->spd.x > (-0.0f))
                    player->spd.x = 0.0f;
                else if (previous <= (-0.100000001f) && player->spd.x > (-0.100000001f))
                    player->spd.x = 0.0f;
            }
        }
        if (GetStageNum() == 16 || GetStageNum() == 41) {
            if (0.100000001f < player->spd.x)
                player->spd.x = 0.100000001f;
            if ((-0.100000001f) > player->spd.x)
                player->spd.x = (-0.100000001f);
        } else {
            if (player->p.max_psh_spd < player->spd.x)
                player->spd.x = player->p.max_psh_spd;
            if (-player->p.max_psh_spd > player->spd.x)
                player->spd.x = -player->p.max_psh_spd;
        }
        player->spd.y += player->acc.y;
        {
            f32 previous = player->spd.z;
            player->spd.z += player->acc.z;
            if (previous > 0.0f) {
                if (player->spd.z < 0.0f)
                    player->spd.z = 0.0f;
                else if (previous >= 0.100000001f && player->spd.z < 0.100000001f)
                    player->spd.z = 0.0f;
            } else if (previous < 0.0f) {
                if (player->spd.z > (-0.0f))
                    player->spd.z = 0.0f;
                else if (previous <= (-0.100000001f) && player->spd.z > (-0.100000001f))
                    player->spd.z = 0.0f;
            }
        }
        velocity = player->spd;
        {
            NJS_VECTOR input;
            {
                const f32 *source = &velocity.x;
                input.x = *source++;
                input.y = *source++;
                input.z = *source;
            }
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
            njCalcVector(NULL, &input, &velocity);
            njPopMatrixEx();
        }
        motion->spd = velocity;
        if (holder_motion != NULL) {
            holder_motion->acc.x = velocity.x;
            holder_motion->acc.y = 0.0f;
            holder_motion->acc.z = velocity.z;
        }
        ClampPlayerSpeed(work, motion, player);
    }
}
/** Uses climb input as velocity in the wall frame and caps the resulting movement. */
void player_apply_climb_accel(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    player->spd = player->acc;
    velocity = player->spd;
    {
        NJS_VECTOR input;
        const f32 *source = &velocity.x;
        input.x = *source++;
        input.y = *source++;
        input.z = *source;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, &velocity);
        njPopMatrixEx();
    }
    motion->spd = velocity;
    ClampPlayerSpeed(work, motion, player);
}
/** Integrates glide steering, clamps forward glide speed and publishes world-space motion. */
void player_apply_glide_accel(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    player->spd.x += player->acc.x;
    player->spd.y += player->acc.y;
    player->spd.z += player->acc.z;
    if (player->spd.x < 1.5f) {
        if (player->spd.x < 0.0f)
            player->spd.x = 0.0f;
        player->spd.x += 0.150000006f;
    }
    if (player->spd.x > 3.5f)
        player->spd.x = 3.5f;
    velocity = player->spd;
    {
        NJS_VECTOR input;
        const f32 *source = &velocity.x;
        input.x = *source++;
        input.y = *source++;
        input.z = *source;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &input, &velocity);
        njPopMatrixEx();
    }
    motion->spd = velocity;
    ClampPlayerSpeed(work, motion, player);
}
/** Redirects ground movement along the wall when the player's speed and contact allow it. */
void player_slide_along_wall(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR normal;
    if (!(work->flag & 3))
        return;
    if (njScalor(&motion->spd) < 1.0f)
        return;
    if (player->spd.y > 0.0f)
        return;
    if (!(work->cwp->flag & 0x10))
        return;
    if (work->flag & 4)
        return;
    if (work->cwp->flag & 4) {
        CCL_GetContactNormal(work, &normal);
        if (GetStageNum() == 90)
            normal.y = 0.0f;
        if (njScalor(&normal) == 0.0f) {
            normal.x = 0.0f;
            normal.y = 0.0f;
            normal.z = 0.0f;
        } else {
            NJS_PLANE wall;
            NJS_PLANE floor;
            NJS_LINE intersection;
            NJS_VECTOR velocity;
            njUnitVector(&normal);
            player->wall_normal = normal;
            wall.px = 0.0f;
            wall.py = 0.0f;
            wall.pz = 0.0f;
            wall.vx = player->wall_normal.x;
            wall.vy = player->wall_normal.y;
            wall.vz = player->wall_normal.z;
            floor.px = 0.0f;
            floor.py = 0.0f;
            floor.pz = 0.0f;
            floor.vx = player->floor_normal.x;
            floor.vy = player->floor_normal.y;
            floor.vz = player->floor_normal.z;
            njDistancePL2PL(&wall, &floor, &intersection);
            velocity = motion->spd;
            if (njScalor(&velocity) != 0.0f)
                njUnitVector(&velocity);
            if (njInnerProduct((const NJS_VECTOR *)&intersection.vx, &velocity) < 0.0f) {
                intersection.vx = -intersection.vx;
                intersection.vy = -intersection.vy;
                intersection.vz = -intersection.vz;
            }
            {
                float speed = njScalor(&motion->spd);
                NJS_VECTOR previous;
                NJS_VECTOR current;
                previous = motion->spd;
                motion->spd.x = speed * intersection.vx;
                motion->spd.y = speed * intersection.vy;
                motion->spd.z = speed * intersection.vz;
                current = motion->spd;
                njUnitVector(&previous);
                njUnitVector(&current);
                {
                    Angle change = VectorAngle(&previous, &current, &player->floor_normal);
                    work->ang.y = (Angle)((u32)work->ang.y - (u32)change);
                }
                if (DiffAngle(motion->ang_aim.y, work->ang.y) > 0x6000)
                    work->ang.y = (Angle)((u32)work->ang.y + 0x8000U);
                motion->ang_aim.y = work->ang.y;
            }
        }
    }
}
/** Resolves object pushback before terrain contact and keeps the object result when both report a collision. */
s32 PlayerCollide(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    s32 result = 0;
    NJS_VECTOR *movement = &mwp->spd;
    colliwk *collision = twp->cwp;
    CCL_INFO *own_info;
    colliwk *other_collision;
    Angle turn;
    Angle reverse;
    Angle heading;
    CCL_INFO *other_info;
    NJS_VECTOR direction;
    NJS_VECTOR normal;
    s32 land_result;

    pwp->wall_normal.x = pwp->wall_normal.y = pwp->wall_normal.z = 0.0f;
    pwp->last_attr = pwp->attr;
    pwp->attr = 0;
    if (player_last_side_pusher(twp, pwp)) {
        NJS_VECTOR velocity;
        f32 dot;

        own_info = collision->info;
        other_collision = player_last_side_pusher(twp, pwp)->twp->cwp;
        other_info = other_collision->info + other_collision->hit_num;
        velocity = *movement;
        direction = velocity;
        CCL_GetContactNormal(twp, &normal);
        if (GetStageNum() == 0x5A)
            normal.y = 0.0f;
        if (njScalor(&normal) == 0.0f)
            normal.z = normal.y = normal.x = 0.0f;
        else
            njUnitVector(&normal);
        pwp->wall_normal = normal;
        if (njScalor(&direction) == 0.0f)
            direction.z = direction.y = direction.x = 0.0f;
        else
            njUnitVector(&direction);
        dot = njInnerProduct(&direction, &normal);
        if (pwp->spd.x >= 15.0f && (u8)other_info->kind != 0x10) {
            result = 2;
            if (pwp)
                pwp->spd.x = pwp->spd.y = pwp->spd.z = 0.0f;
            if (movement)
                movement->x = movement->y = movement->z = 0.0f;
        } else if (pwp->spd.x >= pwp->p.crash_speed && dot < -0.98f &&
                   (u8)other_info->kind != 0x10) {
            result = 2;
            movement->x = movement->z = 0.0f;
        } else if (pwp->spd.x >= pwp->p.run_speed && dot < 0.0f) {
            u8 form = other_info->form;
            result = 1;
            if ((form == CI_FORM_SPHERE || form == CI_FORM_CYLINDER) &&
                other_info->a > own_info->a && other_collision->id == CID_OBJECT &&
                (other_info->damage & 3) <= ((own_info->damage & 12) >> 2)) {
                f32 radiusSum = own_info->a + other_info->a;
                turn = (Angle)((65536.0 / (2.0 * NJD_PI)) *
                               acosf(PlayerSqrt(direction.x * direction.x +
                                                direction.z * direction.z) /
                                     radiusSum));
                reverse = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(normal.z, normal.x)) + 0x8000;
                heading = (Angle)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.z, direction.x));
                if (SubAngle(reverse, heading) < 0)
                    turn = (Angle)(0x10000 - (u32)turn);
                njPushUnitMatrix();
                njRotateY(NULL, (Angle)(0 - (u32)turn));
                direction = *movement;
                njCalcVector(NULL, &direction, &normal);
                njPopMatrixEx();
                twp->ang.y = (Angle)((u32)twp->ang.y + (u32)turn);
                movement->x = normal.x;
                movement->z = normal.z;
            } else if ((u8)(form - CI_FORM_RECTANGLE) <= 2) {
                if (collision && collision->nbHit > 0 && !(twp->flag & 4) &&
                    (collision->flag & 0x14) == 0x14 &&
                    (!(collision->hit_cwp->info[collision->hit_num].attr & 0x2000) ||
                     (twp->flag & 0x800))) {
                    movement->x = movement->z = 0.0f;
                } else
                    player_slide_along_wall(twp, mwp, pwp);
            }
        } else {
            result = 1;
            if (dot > 0.0f) {
                if (GetPlayerInteractionFlags(twp, pwp) & 0x400) {
                    movement->x = -pwp->spd.x * normal.x;
                    movement->z = -pwp->spd.x * normal.z;
                } else if (collision && collision->nbHit > 0 && !(twp->flag & 4) &&
                           (collision->flag & 0x14) == 0x14 &&
                           (!(collision->hit_cwp->info[collision->hit_num].attr & 0x2000) ||
                            (twp->flag & 0x800))) {
                    normal.y = direction.y = 0.0f;
                    if (njScalor(&direction) == 0.0f || njScalor(&normal) == 0.0f) {
                        movement->z = movement->x = 0.0f;
                    } else {
                        njUnitVector(&direction);
                        njUnitVector(&normal);
                        njAddVector(&direction, &normal);
                        if (njScalor(&direction) != 0.0f) {
                            njUnitVector(&direction);
                            movement->x = pwp->spd.x * direction.x;
                            movement->z = pwp->spd.x * direction.z;
                        } else
                            movement->z = movement->x = 0.0f;
                    }
                } else
                    player_slide_along_wall(twp, mwp, pwp);
            }
        }
    } else if ((collision->flag & 1) && collision->hit_cwp && collision->hit_cwp->mytask &&
               collision->hit_cwp->mytask->twp && collision->hit_cwp->mytask->twp->id == 0x12 &&
               (twp->flag & 1) && !(pwp->spd.y > 0.0f) &&
               (!(pwp->spd.x < pwp->p.run_speed) || (twp->flag & 0x100))) {
        taskwk *other = collision->hit_cwp->mytask->twp;
        if (DiffAngle((Angle)(0x4000 - (u32)twp->ang.y), other->ang.y) < 0x3000) {
            result = 3;
            if (pwp)
                pwp->spd.x = pwp->spd.y = pwp->spd.z = 0.0f;
            if (movement)
                movement->x = movement->y = movement->z = 0.0f;
        }
    }

    /* Preserve the original always-true OR expression in both land checks. */
    if (twp->flag & 2) {
        if (((twp->flag & 1) | 2) && ((twp->flag & 0x100) || twp->mode == 0x34))
            land_result = player_collide_unmasked(twp, mwp, pwp);
        else
            land_result = PlayerCollideLand(twp, mwp, pwp);
        if (result == 0)
            result = land_result;
        if (twp->flag & 1)
            goto done;
        njPushUnitMatrix();
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
        njRotateY(NULL, (Angle)(0 - (u32)twp->ang.y));
        direction.x = direction.z = 0.0f;
        direction.y = 1.0f;
        njCalcVector(NULL, &direction, &normal);
        pwp->floor_normal = normal;
        direction.x = direction.z = 0.0f;
        direction.y = -0.5f;
        njCalcVector(NULL, &direction, &normal);
        njPopMatrixEx();
        twp->pos.y += normal.y;
        if (pwp->spd.y <= 0.0f) {
            normal = *movement;
            ToLocalVector(twp, &normal);
            normal.y = 0.0f;
            pwp->spd = normal;
            ToWorldVector(twp, &normal);
            *movement = normal;
        } else
            twp->flag &= ~2;
        return result;
    } else {
        if (((twp->flag & 1) | 2) && ((twp->flag & 0x100) || twp->mode == 0x34))
            land_result = player_collide_unmasked(twp, mwp, pwp);
        else
            land_result = PlayerCollideLand(twp, mwp, pwp);
        if (result == 0)
            result = land_result;
    }
done:
    return result;
}

static inline void floor_to_world(taskwk *work, const NJS_VECTOR *normal, NJS_VECTOR *vector)
{
    union {
        NJS_VECTOR vector;
        f32 coordinates[3];
    } input;
    Angle pitch;
    Angle roll;
    Angle yaw;
    f32 *destination = input.coordinates;

    typedef char floor_vector_layout[sizeof(NJS_VECTOR) == sizeof(input.coordinates) &&
                                             offsetof(NJS_VECTOR, x) == 0 &&
                                             offsetof(NJS_VECTOR, y) == sizeof(f32) &&
                                             offsetof(NJS_VECTOR, z) == 2 * sizeof(f32)
                                         ? 1
                                         : -1];

    yaw = work->ang.y;
    *destination++ = vector->x;
    *destination++ = vector->y;
    *destination = vector->z;
    VectorToPlayerAngles(&pitch, &roll, normal->x, normal->y, normal->z);
    njPushUnitMatrix();
    njRotateZ(NULL, roll);
    njRotateX(NULL, pitch);
    njRotateY(NULL, (Angle)(0U - (u32)yaw));
    njCalcVector(NULL, &input.vector, vector);
    njPopMatrixEx();
}

/* Resolve terrain contacts in priority order and update the player's footing. */
s32 PlayerCollideLand(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 savedFlags;
    s32 previousGround;
    s32 forwardIndex;
    s32 reverseIndex;
    NJS_VECTOR heightOffset;
    NJS_VECTOR sweepOffset;
    NJS_VECTOR displacement;
    NJS_VECTOR previousPosition;
    OBJ_LANDCOLL candidates[32];
    OBJ_LANDCOLL ordered[32];
    NJS_VECTOR surfaceDisplacement;
    NJS_VECTOR facingDirection;
    NJS_VECTOR responseDirection;
    NJS_VECTOR velocityDirection;
    NJS_VECTOR inverseGravity;
    NJS_VECTOR surfaceOffset;
    NJS_VECTOR horizontalResponse;
    u32 noGroundAttributes;
    NJS_PLANE projectionPlane;
    NJS_POINT3 projectedPosition;
    OBJ_LANDCOLL *sourceEntry;
    OBJ_LANDCOLL *entry;
    OBJ_LANDCOLL *outputEntry;
    CSTS *contact;
    const CollisionQueryResult *selectedResult;
    NJS_OBJECT *attachedObject;
    task *candidateTask;
    task *surfaceTask;
    s32 result;
    s32 candidateCount;
    s32 scanIndex;
    s32 outputIndex;
    s32 priorityFound;
    s32 priorityIndex;
    s32 priorityResult;
    s32 attachedSurface;
    s32 attachmentResult;

    u32 candidateAttributes;
    u32 attributes;
    s16 workFlags;
    s16 savedPlayerFlags;
    u8 movementMode;
    f32 contactSlope;
    f32 displacementLength;
    f32 responseLength;
    f32 correctionDistance;
    f32 verticalSpeed;
    f32 forwardSpeed;
    f32 slipSpeed;
    f32 surfaceGravity;
    f32 floorGravityForWall;
    f32 floorGravityForFollow;
    f32 sweepSpeed;

    result = 0;
    contact = player->cstsp;
    playerLandAttribute100Contact = 0;
    playerMultipleBlockingNormals = 0;
    {
        const s16 *flags = &player->flag;
        savedFlags = *flags;
        player->flag = work->flag;
        work->flag &= ~1;
    }
    contact->tnorm.z = 0.0f;
    contact->tnorm.x = 0.0f;
    contact->tnorm.y = 1.0f;
    contact->angx = work->ang.x;
    contact->angz = work->ang.z;
    heightOffset.z = 0.0f;
    heightOffset.x = 0.0f;
    heightOffset.y = 0.5f * player->p.height;
    sweepOffset = heightOffset;
    if (player->last_attr & 0x100) {
        floor_to_world(work, &player->floor_normal, &contact->tnorm);
        floor_to_world(work, &player->floor_normal, &heightOffset);
        GetPlayerGroundAdhesionOffset(motion, player, contact, &sweepOffset);
        floor_to_world(work, &player->floor_normal, &sweepOffset);
    } else {
        ToWorldVector(work, &contact->tnorm);
        ToWorldVector(work, &heightOffset);
        GetPlayerGroundAdhesionOffset(motion, player, contact, &sweepOffset);
        ToWorldVector(work, &sweepOffset);
    }
    contact->campos.x = work->pos.x + sweepOffset.x;
    contact->campos.y = work->pos.y + sweepOffset.y;
    contact->campos.z = work->pos.z + sweepOffset.z;
    contact->radius = 0.5f * player->p.height;
    contact->spd = motion->spd;
    njAddVector(&contact->spd, &player->eff);
    {
        const NJS_POINT3 *currentPosition = &work->pos;
        previousPosition = *currentPosition;
    }
    CollectCollisionSweepCandidates(&((PlayerRayContactView *)contact)->ray);
    if ((s16)landCollisionCandidateCount == 0) {
        njAddVector(&work->pos, &player->eff);
        njAddVector(&work->pos, &motion->spd);
        player_set_ground(work, motion, player, 0U);
        player->mlotp = NULL;
        player->lclop = NULL;
        return 0;
    }
    priorityFound = 0;
    attachedSurface = 0;
    attachedObject = NULL;
    priorityIndex = 0;
    candidateCount = 0;
    sourceEntry = land_manager_collision_entries;
    for (scanIndex = 0; scanIndex < (s16)landCollisionCandidateCount; ++scanIndex, ++sourceEntry) {
        candidateAttributes = sourceEntry->slAttribute;
        if (!(candidateAttributes & 0x2002) &&
            ((player->flag & 3) || !(candidateAttributes & 0x01000000)) &&
            (!(candidateTask = sourceEntry->ptask) || (candidateTask->twp->flag & 0x100))) {
            if (SweepSphereAgainstLandObject(contact, sourceEntry->pObject, candidateAttributes,
                                             0)) {
                if (player->flag & 3) {
                    priorityResult =
                        SelectPlayerBlockingLandContact(work, motion, player, contact, sourceEntry);
                    if (priorityResult != 0) {
                        priorityIndex = candidateCount;
                        priorityFound = 1;
                        if (result < priorityResult)
                            result = priorityResult;
                    }
                } else if (SelectPlayerFloorLandContact(work, motion, player, contact,
                                                        sourceEntry) == 1) {
                    priorityFound = 1;
                    priorityIndex = candidateCount;
                }
            }
            candidates[candidateCount] = *sourceEntry;
            ++candidateCount;
            if (sourceEntry->slAttribute & 0x100)
                playerLandAttribute100Contact = 1;
            if (candidateCount >= 0x1F)
                break;
        }
    }
    if (candidateCount == 0) {
        njAddVector(&work->pos, &player->eff);
        njAddVector(&work->pos, &motion->spd);
        player_set_ground(work, motion, player, 0U);
        player->mlotp = NULL;
        player->lclop = NULL;
        return result;
    }
    outputIndex = 0;
    if (priorityFound == 1) {
        ordered[0] = candidates[priorityIndex];
        outputIndex = 1;
    }
    /* Selected contact first, previous land object last. Moving-land
     * traversal is forward; otherwise the candidate order is reversed. */
    if (player->mlotp != NULL) {
        outputEntry = &ordered[outputIndex];
        for (forwardIndex = 0; forwardIndex < candidateCount; ++forwardIndex) {
            sourceEntry = &candidates[forwardIndex];
            if (priorityFound == 1 && forwardIndex == priorityIndex) {
                priorityFound = 0;
            } else if (player->lclop == sourceEntry->pObject) {
                ordered[candidateCount - 1] = *sourceEntry;
            } else {
                *outputEntry++ = *sourceEntry;
            }
        }
    } else {
        for (reverseIndex = candidateCount - 1; reverseIndex >= 0; --reverseIndex) {
            sourceEntry = &candidates[reverseIndex];
            if (priorityFound == 1 && reverseIndex == priorityIndex) {
                priorityFound = 0;
            } else if (player->lclop == sourceEntry->pObject) {
                ordered[candidateCount - 1] = *sourceEntry;
            } else {
                ordered[outputIndex] = *sourceEntry;
                ++outputIndex;
            }
        }
    }
    contact->campos.x = work->pos.x + sweepOffset.x;
    contact->campos.y = work->pos.y + sweepOffset.y;
    contact->campos.z = work->pos.z + sweepOffset.z;
    contact->spd = motion->spd;
    njAddVector(&contact->spd, &player->eff);
    player->mlotp = NULL;
    previousGround = savedFlags & 3;
    noGroundAttributes = 0x401000;
    for (scanIndex = 0; scanIndex < candidateCount; ++scanIndex) {
        entry = &ordered[scanIndex];
        surfaceTask = entry->ptask;
        if (SweepSphereAgainstLandObject(contact, entry->pObject, entry->slAttribute, 0) != 0) {
            Angle surfaceAngle;
            s32 contactFlags;
            contactFlags = 1;
            if ((work->flag & 1) && (attachedObject != (NJS_OBJECT *)entry->pObject)) {
                if ((s32)playerLandAttribute100Contact == 1) {
                    displacement.x = (contact->onpoly.x + contact->anaspdh.x) - work->pos.x;
                    displacement.y = (contact->onpoly.y + contact->anaspdh.y) - work->pos.y;
                    displacement.z = (contact->onpoly.z + contact->anaspdh.z) - work->pos.z;
                } else {
                    displacement.x =
                        ((contact->pshbk.x + contact->anaspdh.x) - heightOffset.x) - work->pos.x;
                    displacement.y =
                        ((contact->pshbk.y + contact->anaspdh.y) - heightOffset.y) - work->pos.y;
                    displacement.z =
                        ((contact->pshbk.z + contact->anaspdh.z) - heightOffset.z) - work->pos.z;
                }
                displacementLength = njScalor(&displacement);
                if ((0.0f) != displacementLength) {
                    njUnitVector(&displacement);
                    if ((entry->slAttribute & 0x100) && (displacement.y > (0.0f))) {
                        contactSlope = (f32)(s32)(((65536.0 / (2.0 * (f64)NJD_PI))) *
                                                  (f64)acosf(displacement.y));
                    } else {
                        contactSlope = njInnerProduct(&displacement, &contact->normal2);
                    }
                    if ((contactSlope < (-0.2f)) || (displacementLength > player->p.height)) {
                        contactFlags = 0;
                    }
                }
            }
            workFlags = work->flag;
            contactFlags |= 4;
            if ((workFlags & 3) && !(workFlags & 0x2000)) {
                surfaceDisplacement.x =
                    (contact->onpoly.x + contact->anaspdh.x) - contact->campos.x;
                if ((s32)playerLandAttribute100Contact != 0) {
                    surfaceDisplacement.y = (0.0f);
                } else {
                    surfaceDisplacement.y =
                        (contact->onpoly.y + contact->anaspdh.y) - contact->campos.y;
                }
                surfaceDisplacement.z =
                    (contact->onpoly.z + contact->anaspdh.z) - contact->campos.z;
                if ((0.0f) != njScalor(&surfaceDisplacement)) {
                    njUnitVector(&surfaceDisplacement);
                    if (player->spd.x >= (0.0f)) {
                        facingDirection.x = (1.0f);
                    } else {
                        facingDirection.x = (-1.0f);
                    }
                    facingDirection.y = (0.0f);
                    facingDirection.z = (0.0f);
                    ToWorldVector(work, &facingDirection);
                    if (((s32)playerLandAttribute100Contact == 0) ||
                        ((1.0f) != fabsf(facingDirection.y))) {
                        njUnitVector(&facingDirection);
                        if (njInnerProduct(&surfaceDisplacement, &facingDirection) < (-0.4f)) {
                            contactFlags &= ~4;
                        }
                    }
                }
            }
            contactFlags |= 8;
            if ((player->flag & 3) && !(work->flag & 0x2000) && !(player->last_attr & 0x100)) {
                velocityDirection = motion->spd;
                if ((0.0f) != njScalor(&velocityDirection)) {
                    njUnitVector(&velocityDirection);
                    responseDirection.x =
                        sweepOffset.x +
                        ((contact->onpoly.x + contact->anaspdh.x) - contact->campos.x);
                    responseDirection.y =
                        sweepOffset.y +
                        ((contact->onpoly.y + contact->anaspdh.y) - contact->campos.y);
                    responseDirection.z =
                        sweepOffset.z +
                        ((contact->onpoly.z + contact->anaspdh.z) - contact->campos.z);
                    responseLength = njScalor(&responseDirection);
                    if (((0.0f) != responseLength) && (responseLength > (1.0f))) {
                        njUnitVector(&responseDirection);
                        if (njInnerProduct(&responseDirection, &velocityDirection) < (0.0f)) {
                            contactFlags &= ~8;
                        }
                    }
                }
            }
            surfaceAngle = VectorAngle(&contact->tnorm, &contact->normal2, NULL);
            if (surfaceAngle > 0x2C00) {
                if (njInnerProduct(&activeLandGravityVector, &contact->normal2) < (0.0f)) {
                    inverseGravity.x = (-1.0f) * activeLandGravityVector.x;
                    inverseGravity.y = (-1.0f) * activeLandGravityVector.y;
                    inverseGravity.z = (-1.0f) * activeLandGravityVector.z;
                    surfaceAngle = VectorAngle(&inverseGravity, &contact->normal2, NULL);
                    contactFlags |= 2;
                    contactFlags |= 0x10;
                } else {
                    PlayerResolveLandContact((s8)(u8)player->player, work, contact, entry);
                    surfaceAngle = VectorAngle(&contact->tnorm, &contact->normal2, NULL);
                    contactFlags |= 2;
                }
            } else {
                horizontalResponse = contact->anaspdh;
                surfaceOffset = contact->onpoly;
                njSubVector(&surfaceOffset, &work->pos);
                if ((njScalor(&horizontalResponse) <= (0.0f)) ||
                    ((player->flag & 3) &&
                     (njInnerProduct(&surfaceOffset, &horizontalResponse) > (0.0f)))) {
                    contactFlags |= 2;
                }
            }
            if (!(work->flag & 2) && !(entry->slAttribute & noGroundAttributes) &&
                (((surfaceAngle <= 0x2C00) &&
                  ((player_read_stick(work, player, NULL, NULL) != 0) ||
                   (!(njInnerProduct(&activeLandGravityVector, &contact->normal2) >= (0.0f))) ||
                   (player->flag & 3)) &&
                  ((s32)(contactFlags & 5) == 5)) ||
                 (surfaceGravity = njInnerProduct(&activeLandGravityVector, &contact->normal2),
                  (njInnerProduct((&activeLandGravityVector), &contact->tnorm) > surfaceGravity)) ||
                 ((entry->slAttribute & 0x100) && ((s32)(contactFlags & 5) == 5))) &&
                ((previousGround == 0) || (player->flag & 3)) && (contactFlags & 8) &&
                (!(njInnerProduct((&activeLandGravityVector), &contact->normal2) > (0.0f)) ||
                 (player->flag & 3)) &&
                ((contactFlags & 2) ||
                 (PlayerResolveLandContact((s8)(u8)player->player, work, contact, entry) != 0))) {
                if ((njScalor(&motion->spd) >= player->p.run_speed) &&
                    (((movementMode = (u8)work->mode, (((s32)movementMode == 6) == 0)) &&
                      !(entry->slAttribute & 0x100)) ||
                     (((s8)movementMode == 6) && (entry->slAttribute & 0x100))) &&
                    (displacement = motion->spd, njUnitVector(&displacement),
                     (njInnerProduct(&displacement, &contact->normal2) > (0.52f))) &&
                    !(contactFlags & 0x10)) {
                    result = PlayerResolveWallContact(work, motion, player, contact,
                                                      &previousPosition, &heightOffset,
                                                      &sweepOffset, result, entry->slAttribute);
                } else {
                    verticalSpeed = player->spd.y;
                    if ((verticalSpeed <= (0.0f)) ||
                        ((verticalSpeed > (0.0f)) && !(player->flag & 3)) ||
                        (contactFlags & 0x10)) {
                        attachedObject = entry->pObject;
                        attachedSurface = 1;
                        attachmentResult = AttachPlayerToLandContact(work, motion, player, contact,
                                                                     entry->slAttribute);
                        if (attachmentResult != 0) {
                            if (result == 0) {
                                result = attachmentResult;
                            } else if (attachmentResult == 2) {
                                result = attachmentResult;
                            }
                        }
                        attributes = entry->slAttribute;
                        if (attributes & 0x100) {
                            work->ang.z = 0;
                            work->ang.x = 0;
                        } else if (attributes & 0x1C) {
                            if (((0.0f) != motion->spd.x) || ((0.0f) != motion->spd.z) ||
                                !(player->flag & 1) ||
                                (floorGravityForWall =
                                     njInnerProduct((&activeLandGravityVector), &contact->tnorm),
                                 (njInnerProduct((&activeLandGravityVector), &contact->normal2) <
                                  floorGravityForWall))) {
                                player_tilt_to_ground(work, player, contact, entry->slAttribute);
                            }
                        } else if (contactFlags & 0x10) {
                            if ((player->flag & 1) &&
                                (DiffAngle(work->ang.z, contact->angz) > 0x4000)) {
                                Angle reversedYaw;
                                reversedYaw = SubAngle(0x8000U, (u32)work->ang.y);
                                work->ang.y = reversedYaw;
                                motion->ang_aim.y = reversedYaw;
                            }
                            work->ang.x = contact->angx;
                            work->ang.z = contact->angz;
                        } else if (((0.0f) != motion->spd.x) || ((0.0f) != motion->spd.z) ||
                                   !(player->flag & 1) ||
                                   (floorGravityForFollow =
                                        njInnerProduct((&activeLandGravityVector), &contact->tnorm),
                                    (njInnerProduct((&activeLandGravityVector), &contact->normal2) <
                                     floorGravityForFollow))) {
                            Angle3 contactAngle;
                            contactAngle.x = contact->angx;
                            contactAngle.z = contact->angz;
                            DiffAngle(work->ang.x, contactAngle.x);
                            if (DiffAngle(work->ang.z, contactAngle.z) > 0x4000) {
                                contact->angz = contactAngle.z - 0x8000;
                            }
                            if ((contact->normal2.y <= (0.0f)) &&
                                (DiffAngle(contact->angz, 0) < 0x4000)) {
                                contact->angx = 0x8000 - contactAngle.x;
                            }
                            if ((DiffAngle(0xC800, contact->angx) < 0x1000) &&
                                (DiffAngle(0, contact->angz) > 0x7000)) {
                                contact->angx = -0x8000 - contact->angx;
                                contact->angz = 0x8000 - contact->angz;
                                contactAngle.y = SubAngle(0x8000U, (u32)work->ang.y);
                                work->ang.y = contactAngle.y;
                                motion->ang_aim.y = contactAngle.y;
                            }
                            player_tilt_to_ground(work, player, contact, entry->slAttribute);
                        }
                        if (result == 0) {
                            contact->tnorm.z = (0.0f);
                            contact->tnorm.x = (0.0f);
                            contact->tnorm.y = (1.0f);
                            contact->angx = work->ang.x;
                            contact->angz = work->ang.z;
                            if (entry->slAttribute & 0x100) {
                                floor_to_world(work, &contact->normal2, &contact->tnorm);
                            } else {
                                ToWorldVector(work, &contact->tnorm);
                            }
                            heightOffset.z = (0.0f);
                            heightOffset.x = (0.0f);
                            heightOffset.y = (0.5f) * player->p.height;
                            sweepOffset = heightOffset;
                            if (entry->slAttribute & 0x100) {
                                floor_to_world(work, &contact->normal2, &heightOffset);
                            } else {
                                ToWorldVector(work, &heightOffset);
                            }
                            GetPlayerGroundAdhesionOffset(motion, player, contact, &sweepOffset);
                            if (entry->slAttribute & 0x100) {
                                floor_to_world(work, &contact->normal2, &sweepOffset);
                            } else {
                                ToWorldVector(work, &sweepOffset);
                            }
                        }
                        motion->ang_aim.x = (s32)contact->angx;
                        motion->ang_aim.z = (s32)contact->angz;
                        player->floor_normal = contact->normal2;
                        if (entry->slAttribute & 0x100) {
                            displacement = contact->anaspdh;
                            if ((0.0f) != njScalor(&displacement)) {
                                sweepSpeed = njScalor(&contact->spd);
                                njUnitVector(&displacement);
                                contact->anaspdh.x = (f32)(displacement.x * sweepSpeed);
                                contact->anaspdh.y = (f32)(displacement.y * sweepSpeed);
                                contact->anaspdh.z = (f32)(displacement.z * sweepSpeed);
                            }
                        }
                        contact->spd.z = (0.0f);
                        contact->spd.y = (0.0f);
                        contact->spd.x = (0.0f);
                        if ((s32)playerMultipleBlockingNormals != 0) {
                            contact->anaspdh.z = (0.0f);
                            contact->anaspdh.y = (0.0f);
                            contact->anaspdh.x = (0.0f);
                        }
                        contact->campos.x = contact->pshbk.x + contact->anaspdh.x;
                        contact->campos.y = contact->pshbk.y + contact->anaspdh.y;
                        contact->campos.z = contact->pshbk.z + contact->anaspdh.z;
                        {
                            selectedResult = &collisionQueryResults[contact->selected_nmb];
                            projectionPlane.vx = contact->tnorm.x;
                            projectionPlane.vy = contact->tnorm.y;
                            projectionPlane.vz = contact->tnorm.z;
                            projectionPlane.px = selectedResult->surface_point.x;
                            projectionPlane.py = selectedResult->surface_point.y;
                            projectionPlane.pz = selectedResult->surface_point.z;
                            njDistanceP2PL(&contact->campos, &projectionPlane, &projectedPosition);
                            contact->campos.x = heightOffset.x + projectedPosition.x;
                            contact->campos.y = heightOffset.y + projectedPosition.y;
                            contact->campos.z = heightOffset.z + projectedPosition.z;
                        }
                        if (surfaceTask != NULL) {
                            player->mlotp = surfaceTask;
                            if (player_ride_task(work, player, contact, &heightOffset) == 0) {
                                surfaceTask = NULL;
                            }
                        } else {
                            player->mlotp = NULL;
                        }
                        displacement.x = contact->campos.x - heightOffset.x;
                        displacement.y = contact->campos.y - heightOffset.y;
                        displacement.z = contact->campos.z - heightOffset.z;
                        correctionDistance = PointDistance(&work->pos, &displacement);
                        if (((surfaceTask != NULL) || ((0.0f) != player->spd.x) ||
                             ((0.0f) != player->spd.z) || (correctionDistance > (1.0f)) ||
                             ((s32)playerPushedOutOfContact != 0)) &&
                            ((correctionDistance > (0.0001f)) ||
                             ((s32)playerPushedOutOfContact != 0))) {
                            work->pos = displacement;
                        }
                        forwardSpeed = player->spd.x;
                        if ((forwardSpeed >= (1.85f)) || ((forwardSpeed <= (-1.85f))) ||
                            (njInnerProduct(&activeLandGravityVector, &contact->tnorm) <
                             (-0.34f)) ||
                            (entry->slAttribute & 0x100)) {
                            work->flag |= 1;
                            player_set_ground(work, motion, player, entry->slAttribute);
                        } else {
                            slipSpeed = player->spd.x;
                            if (((slipSpeed >= (1.16f)) || ((slipSpeed <= (-1.16f)))) &&
                                (njInnerProduct(&activeLandGravityVector, &contact->tnorm) <
                                 (-0.34f))) {
                                work->flag |= 1;
                                player_set_ground(work, motion, player, entry->slAttribute);
                            } else {
                                player_set_ground(work, motion, player, 0U);
                                if (player->spd.x > (0.0f)) {
                                    work->pos.x += (3.0f) * contact->normal.x;
                                    work->pos.y += (3.0f) * contact->normal.y;
                                    work->pos.z += (3.0f) * contact->normal.z;
                                    motion->spd.x += (2.0f) * contact->normal.x;
                                    motion->spd.z += (2.0f) * contact->normal.z;
                                }
                            }
                        }
                    } else {
                        result = PlayerResolveWallContact(work, motion, player, contact,
                                                          &previousPosition, &heightOffset,
                                                          &sweepOffset, result, entry->slAttribute);
                    }
                }
            } else {
                result = PlayerResolveWallContact(work, motion, player, contact, &previousPosition,
                                                  &heightOffset, &sweepOffset, result,
                                                  entry->slAttribute);
            }
        }
    }
    if (attachedSurface != 1) {
        f32 queriedDistance = 0.0f;
        savedPlayerFlags = player->flag;
        if ((savedPlayerFlags & 1) && !(savedPlayerFlags & 0x4000) &&
            ((player_read_stick(work, player, NULL, &queriedDistance) == 0) ||
             (((queriedDistance <= 0.9f)) && ((s16)player->nocontimer == 0))) &&
            ((player->spd.y <= 0.0f)) && ((player->spd.x <= player->p.run_speed)) &&
            !(player->last_attr & 0x1C) && (player->dotp > 0.7f)) {
            work->pos.x = -((0.5f * motion->spd.x) - work->pos.x);
            work->pos.y = -((0.5f * motion->spd.y) - work->pos.y);
            work->pos.z = -((0.5f * motion->spd.z) - work->pos.z);
            motion->spd.x = 0.0f;
            motion->spd.y = 0.0f;
            motion->spd.z = 0.0f;
        } else {
            work->pos.x += contact->spd.x;
            work->pos.y += contact->spd.y;
            work->pos.z += contact->spd.z;
        }
        player_set_ground(work, motion, player, 0U);
    } else {
        player->lclop = attachedObject;
        work->pos.x += contact->spd.x;
        work->pos.y += contact->spd.y;
        work->pos.z += contact->spd.z;
    }
    return result;
}
/** Projects the attempted move onto the selected surface and updates the contact basis. */
s32 PlayerResolveLandContact(s32 player, taskwk *twp, CSTS *cs, OBJ_LANDCOLL *entry)
{
    CSTS saved;
    NJS_VECTOR height;
    NJS_VECTOR relative;
    NJS_VECTOR tangent;
    NJS_VECTOR projected;
    PlayerPlaneView plane;
    motionwk *mwp = playermwp[player];
    playerwk *pwp = playerpwp[player];
    s32 preserve;

    if (fabsf(cs->normal2.z) >= 0.999998987f) {
        cs->normal.x = cs->normal.y = 0.0f;
        cs->normal2.x = cs->normal2.y = 0.0f;
        cs->angz = twp->ang.z;
    }

    preserve = ball_runs_into_wall(twp, mwp, pwp, cs);
    saved = *cs;
    relative.x = relative.z = 0.0f;
    relative.y = 4.0f;
    if (playerLandAttribute100Contact && pwp->player == 8)
        relative.y = playerLandAttr100PlayerEightAdhesionOffsetY;
    GetPlayerGroundAdhesionOffset(mwp, pwp, cs, &relative);
    if (!playerLandAttribute100Contact || (twp->flag & 0x2000))
        ToWorldVector(twp, &relative);
    else
        floor_to_world(twp, &cs->normal2, &relative);

    height.x = height.z = 0.0f;
    height.y = cs->radius;
    if (playerLandAttribute100Contact && pwp->player == 8)
        height.y = playerLandAttr100PlayerEightProbeHeight;
    if (!playerLandAttribute100Contact || (twp->flag & 0x2000))
        ToWorldVector(twp, &height);
    else
        floor_to_world(twp, &cs->normal2, &height);

    if (!playerLandAttribute100Contact || (twp->flag & 0x2000)) {
        cs->campos.x = relative.x + (twp->pos.x + (cs->pshbk.x - cs->campos.x));
        cs->campos.y = relative.y + (twp->pos.y + (cs->pshbk.y - cs->campos.y));
        cs->campos.z = relative.z + (twp->pos.z + (cs->pshbk.z - cs->campos.z));
    } else if (entry->slAttribute & 0x100) {
        cs->campos.x = relative.x + (cs->anaspdh.x + cs->pshbk.x - height.x);
        cs->campos.y = relative.y + (cs->anaspdh.y + cs->pshbk.y - height.y);
        cs->campos.z = relative.z + (cs->anaspdh.z + cs->pshbk.z - height.z);
        cs->spd.x = cs->spd.y = cs->spd.z = 0.0f;
    } else {
        cs->campos.x = relative.x + (cs->pshbk.x - height.x);
        cs->campos.y = relative.y + (cs->pshbk.y - height.y);
        cs->campos.z = relative.z + (cs->pshbk.z - height.z);
        if (VectorAngle(&cs->tnorm, &cs->normal2, 0) >= 0x2C00) {
            tangent = cs->anaspdh;
            if (njScalor(&tangent) >= 1.0f) {
                f32 speed;
                njUnitVector(&tangent);
                speed = njScalor(&cs->spd);
                cs->spd.x = tangent.x * speed;
                cs->spd.y = tangent.y * speed;
                cs->spd.z = tangent.z * speed;
            }
        }
    }

    if (pwp->spd.x >= pwp->p.dash_speed || (pwp->last_attr & 0x100) ||
        (pwp->spd.y <= 0.0f && (entry->slAttribute & 0x100)))
        cs->radius = 5.0999999f;
    else if (pwp->spd.x >= pwp->p.jog_speed && pwp->spd.x <= pwp->p.dash_speed)
        cs->radius =
            4.0999999f + (pwp->spd.x - pwp->p.jog_speed) / (pwp->p.dash_speed - pwp->p.jog_speed);
    else if (pwp->spd.x < pwp->p.jog_speed)
        cs->radius = 4.0999999f;
    else
        cs->radius = 4.0999999f;

    if (!SweepSphereAgainstLandObject(cs, entry->pObject, entry->slAttribute, 0)) {
        *cs = saved;
        return 0;
    }
    if ((VectorAngle(&cs->tnorm, &cs->normal2, NULL) <= 0x2C00 ||
         njInnerProduct(&activeLandGravityVector, &cs->tnorm) >
             njInnerProduct(&activeLandGravityVector, &cs->normal2) ||
         (entry->slAttribute & 0x100)) &&
        (!(njInnerProduct(&activeLandGravityVector, &cs->normal2) > 0.0f) || (pwp->flag & 3))) {
        cs->radius = saved.radius;
        cs->spd = saved.spd;
        if (preserve) {
            cs->anaspdh = saved.anaspdh;
            cs->pshbk = saved.pshbk;
        } else {
            height.x = height.z = 0.0f;
            height.y = cs->radius;
            if (playerLandAttribute100Contact && pwp->player == 8)
                height.y = playerLandAttr100PlayerEightProbeHeight;
            if (!playerLandAttribute100Contact || (twp->flag & 0x2000)) {
                njPushUnitMatrix();
                njRotateZ(0, cs->angz);
                njRotateX(0, cs->angx);
                njRotateY(0, (Angle)(0U - (u32)twp->ang.y));
                njCalcVector(0, &height, &height);
                njPopMatrixEx();
            } else
                floor_to_world(twp, &cs->normal2, &height);

            plane.vec.normal.x = cs->normal2.x;
            plane.vec.normal.y = cs->normal2.y;
            plane.vec.normal.z = cs->normal2.z;
            plane.vec.position.x = cs->onpoly.x;
            plane.vec.position.y = cs->onpoly.y;
            plane.vec.position.z = cs->onpoly.z;
            njDistanceP2PL(&saved.pshbk, &plane.ninja, &projected);
            cs->pshbk.x = height.x + projected.x;
            cs->pshbk.y = height.y + projected.y;
            cs->pshbk.z = height.z + projected.z;
            cs->anaspdh.x += cs->onpoly.x - saved.onpoly.x;
            cs->anaspdh.y += cs->onpoly.y - saved.onpoly.y;
            cs->anaspdh.z += cs->onpoly.z - saved.onpoly.z;
        }
        cs->campos = saved.campos;
    } else {
        *cs = saved;
        return 0;
    }

    if (fabsf(cs->normal2.z) >= 0.999998987f) {
        cs->normal.x = cs->normal.y = 0.0f;
        cs->normal2.x = cs->normal2.y = 0.0f;
        cs->angz = twp->ang.z;
    }
    return 1;
}
/** Stores the wall normal and clips the proposed move using the selected wall contact and surface flags. */
s32 PlayerResolveWallContact(taskwk *work, motionwk *motion, playerwk *player, CSTS *contact,
                             const NJS_POINT3 *target, const NJS_VECTOR *offset,
                             const NJS_VECTOR *specialOffset, s32 result, u32 attributes)
{
    NJS_VECTOR direction;
    f32 slopeCosine;
    player->wall_normal = contact->normal2;
    if (work->flag & 1) {
        direction.x = target->x - work->pos.x;
        direction.y = target->y - work->pos.y;
        direction.z = target->z - work->pos.z;
        if (njScalor(&direction) != 0.0f) {
            Angle angle;
            njUnitVector(&direction);
            angle = VectorAngle(&direction, &contact->normal2, 0);
            if (attributes & 0x1000) {
                if (angle <= 0x4000) {
                    result = 1;
                    player_deflect(work, player, contact, &direction);
                } else
                    return result;
            } else if (player->spd.x >= 15.0f) {
                if (attributes & 0x400000)
                    result = 2;
                contact->anaspdh.x = contact->anaspdh.y = contact->anaspdh.z = 0.0f;
                if (player)
                    player->spd.x = player->spd.y = player->spd.z = 0.0f;
            } else if (angle <= 0x1000) {
                if (player->spd.x >= player->p.crash_speed) {
                    if (attributes & 0x400000)
                        result = 2;
                    else {
                        result = 1;
                        player_deflect(work, player, contact, &direction);
                    }
                } else {
                    result = 1;
                    player_deflect(work, player, contact, &direction);
                }
            } else if (angle <= 0x4000) {
                result = 1;
                player_deflect(work, player, contact, &direction);
            }
        }
    } else if ((int)(unsigned char)work->mode == 0x38) {
        result = 1;
        contact->anaspdh.x = contact->anaspdh.y = contact->anaspdh.z = 0.0f;
        if (player)
            player->spd.x = player->spd.y = player->spd.z = 0.0f;
    } else {
        if (playerPushedOutOfContact) {
            f32 axisX = -1.0f;
            f32 axisY = 0.0f;
            direction.x = axisX;
            direction.z = direction.y = axisY;
            {
                NJS_VECTOR input;
                input.x = (&direction)->x;
                input.y = (&direction)->y;
                input.z = (&direction)->z;
                njPushUnitMatrix();
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                njCalcVector(NULL, &input, (&direction));
                njPopMatrixEx();
            }
        } else {
            direction.x = -motion->spd.x;
            direction.y = -motion->spd.y;
            direction.z = -motion->spd.z;
        }
        if (njScalor(&direction) != 0.0f) {
            Angle angle;
            float dot;
            njUnitVector(&direction);
            angle = VectorAngle(&direction, &contact->normal2, 0);
            dot = njInnerProduct(&direction, &contact->normal2);
            if (attributes & 0x1000) {
                if (angle <= 0x4000) {
                    result = 1;
                    if (GetStageNum() == 43) {
                        contact->anaspdh.x = contact->anaspdh.z = 0.0f;
                        contact->spd = contact->anaspdh;
                        contact->campos = contact->pshbk;
                        work->pos.x = contact->pshbk.x - specialOffset->x;
                        work->pos.y = contact->pshbk.y - specialOffset->y;
                        work->pos.z = contact->pshbk.z - specialOffset->z;
                        return 1;
                    }
                    player_deflect(work, player, contact, &direction);
                } else
                    return result;
            } else if (player->spd.x >= 15.0f && dot >= 4.0f) {
                result = 2;
                contact->anaspdh.x = contact->anaspdh.y = contact->anaspdh.z = 0.0f;
                if (player)
                    player->spd.x = player->spd.y = player->spd.z = 0.0f;
            } else if (player->spd.y > 0.0f &&
                       (slopeCosine = njCos(0x7000),
                        njInnerProduct(&contact->tnorm, &contact->normal2) < slopeCosine)) {
                result = 1;
                direction = contact->anaspdh;
                {
                    NJS_VECTOR input;
                    input.x = (&direction)->x;
                    input.y = (&direction)->y;
                    input.z = (&direction)->z;
                    njPushUnitMatrix();
                    njRotateY(NULL, work->ang.y);
                    njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
                    njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
                    njCalcVector(NULL, &input, (&direction));
                    njPopMatrixEx();
                }
                direction.y = 0.0f;
                {
                    NJS_VECTOR input;
                    input.x = (&direction)->x;
                    input.y = (&direction)->y;
                    input.z = (&direction)->z;
                    njPushUnitMatrix();
                    njRotateZ(NULL, work->ang.z);
                    njRotateX(NULL, work->ang.x);
                    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                    njCalcVector(NULL, &input, (&direction));
                    njPopMatrixEx();
                }
                contact->anaspdh = direction;
                direction = motion->spd;
                {
                    NJS_VECTOR input;
                    input.x = (&direction)->x;
                    input.y = (&direction)->y;
                    input.z = (&direction)->z;
                    njPushUnitMatrix();
                    njRotateY(NULL, work->ang.y);
                    njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
                    njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
                    njCalcVector(NULL, &input, (&direction));
                    njPopMatrixEx();
                }
                direction.y = 0.0f;
                {
                    NJS_VECTOR input;
                    input.x = (&direction)->x;
                    input.y = (&direction)->y;
                    input.z = (&direction)->z;
                    njPushUnitMatrix();
                    njRotateZ(NULL, work->ang.z);
                    njRotateX(NULL, work->ang.x);
                    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                    njCalcVector(NULL, &input, (&direction));
                    njPopMatrixEx();
                }
                motion->spd = direction;
                player->jumptimer = (short)player->p.jump2_timer;
            } else if (dot >= 4.0f) {
                if (player->spd.x >= player->p.crash_speed)
                    result = 2;
                else
                    result = 1;
            } else if ((player->basechar == 4 || player->basechar == 5) && angle <= 0x3400 &&
                       !(attributes & 0x1080))
                result = 1;
            else if (angle >= 0x4000) {
                if (player->spd.y < -player->p.weight) {
                    /* Continue committing the collision correction. */
                } else
                    return result;
            } else if (player->flag & 3) {
                if (playerMultipleBlockingNormals)
                    contact->anaspdh.x = contact->anaspdh.y = contact->anaspdh.z = 0.0f;
                player_deflect(work, player, contact, &direction);
            }
        }
    }
    contact->campos = contact->pshbk;
    if ((int)(unsigned char)work->mode == 0x38) {
        work->pos.x = contact->pshbk.x - specialOffset->x;
        work->pos.y = contact->pshbk.y - specialOffset->y;
        work->pos.z = contact->pshbk.z - specialOffset->z;
    } else {
        work->pos.x = contact->pshbk.x - offset->x;
        work->pos.y = contact->pshbk.y - offset->y;
        work->pos.z = contact->pshbk.z - offset->z;
    }
    if (work->mode == 13 || work->mode == 10) {
        if (njScalor(&contact->anaspdh) > 3.0f) {
            njScalor(&contact->anaspdh);
            njUnitVector(&contact->anaspdh);
            contact->anaspdh.x *= 3.0f;
            contact->anaspdh.y *= 3.0f;
            contact->anaspdh.z *= 3.0f;
            contact->spd = contact->anaspdh;
            goto completed;
        }
    }
    contact->spd = contact->anaspdh;
completed:
    return result;
}
/** Pushes the player clear of the chosen wall when the attempted movement points into it. */
s32 unmasked_push_off_wall(taskwk *work, NJS_VECTOR *velocity, playerwk *player, CSTS *contact,
                           const NJS_POINT3 *target, const NJS_VECTOR *offset, s32 result,
                           s32 flags)
{
    NJS_VECTOR direction;
    Float verticalOffset;
    taskwk *collisionWork;
    Angle angle;
    f32 magnitude;
    player->wall_normal = contact->normal2;
    if (work->flag & 1) {
        direction.x = target->x - work->pos.x;
        direction.y = target->y - work->pos.y;
        direction.z = target->z - work->pos.z;
        if (0.0f != njScalor(&direction)) {
            njUnitVector(&direction);
            if (VectorAngle(&direction, &contact->normal2, 0) < 0x4000) {
                result = 1;
                unmasked_deflect(work, player, contact, &direction);
                goto resolved;
            }
            return result;
        }
        direction.x = -velocity->x;
        direction.y = -velocity->y;
        direction.z = -velocity->z;
        magnitude = njScalor(&direction);
        if (magnitude) {
            njUnitVector(&direction);
            if (VectorAngle(&direction, &contact->normal2, 0) < 0x4000) {
                result = 1;
                unmasked_deflect(work, player, contact, &direction);
                goto resolved;
            }
            return result;
        }
        return result;
    }
    direction.x = -velocity->x;
    direction.y = -velocity->y;
    direction.z = -velocity->z;
    if (0.0f != njScalor(&direction)) {
        njUnitVector(&direction);
        angle = VectorAngle(&direction, &contact->normal2, 0);
        njInnerProduct(&direction, &contact->normal2);
        if (0x1000 & flags) {
            if (angle < 0x4000) {
                result = 1;
                unmasked_deflect(work, player, contact, &direction);
                goto resolved;
            }
            return result;
        }
        collisionWork = work;
        if (0x4000 <= angle) {
            return result;
        }
        if ((playerMultipleBlockingNormals != 0) && (collisionWork->flag & 2)) {
            contact->anaspdh.z = 0.0f;
            contact->anaspdh.y = 0.0f;
            contact->anaspdh.x = 0.0f;
            velocity->z = 0.0f;
            velocity->y = 0.0f;
            velocity->x = 0.0f;
        }
        unmasked_deflect(work, player, contact, &direction);
    }
resolved:
    contact->campos = contact->pshbk;

    work->pos.x = contact->pshbk.x - offset->x;
    verticalOffset = offset->y;
    work->pos.y = contact->pshbk.y - verticalOffset;
    work->pos.z = contact->pshbk.z - offset->z;
    contact->spd = contact->anaspdh;
    return result;
}
/** Builds the floor probe offset from grounding flags, falling speed and the prior surface. */
void GetPlayerGroundAdhesionOffset(motionwk *motion, playerwk *player, CSTS *contact,
                                   NJS_VECTOR *offset)
{
    float force = player->p.pos_error;
    offset->x = offset->z = 0.0f;
    if ((player->last_attr & 0x100) && motion->spd.y <= 0.0f) {
        offset->y = offset->y - 0.600000024f * force;
    } else if ((player->last_attr & 0x100) && motion->spd.y > 0.0f) {
        offset->y = offset->y - 0.200000003f * force;
    } else if (player->spd.y <= 0.0f) {
        if (player->last_attr & 8) {
            if (player->flag & 3)
                force *= 0.300000012f;
            else
                force *= 0.300000012f;
        } else {
            float dot = -njInnerProduct(&activeLandGravityVector, &contact->tnorm);
            if (player->flag & 0x2000) {
                if (dot <= (-0.600000024f))
                    force *= 1.79999995f;
                else if (dot <= 0.0500000007f)
                    force *= 1.64999998f;
                else
                    force *= 1.39999998f;
            } else if (!(player->spd.x >= player->p.dash_speed && (player->flag & 3))) {
                if (dot <= (-0.100000001f)) {
                    /* Keep the base attraction on shallow contacts. */
                } else if (dot > (-0.100000001f) && dot < 0.200000003f) {
                    NJS_VECTOR direction = motion->spd;
                    if (njScalor(&direction) == 0.0f)
                        direction.y = 0.0f;
                    else
                        njUnitVector(&direction);
                    if (fabsf(direction.y) < 0.25f)
                        force *= 1.5f;
                    else
                        force *= 0.300000012f;
                } else if (player->spd.x <= player->p.run_speed)
                    force *= 0.5f;
                else if (player->flag & 3)
                    force *= player->spd.x / player->p.dash_speed;
            }
        }
        offset->y -= force;
    } else if (player->flag & 0x2000)
        offset->y -= force;
}
/** Chooses a grounded tilt using the contact normals and active gravity direction. */
void player_tilt_to_ground(taskwk *work, playerwk *player, CSTS *contact, u32 attributes)
{
    NJS_VECTOR normal;
    Angle limit;
    f32 wallDot = njInnerProduct(&activeLandGravityVector, &contact->normal2);
    f32 floorDot = njInnerProduct(&activeLandGravityVector, &contact->tnorm);
    if (floorDot > wallDot || !(player->flag & 1) || (player->flag & 0x2000)) {
        work->ang.x = contact->angx;
        work->ang.z = contact->angz;
    } else {
        normal = contact->normal2;
        {
            NJS_VECTOR input;
            input.x = (&normal)->x;
            input.y = (&normal)->y;
            input.z = (&normal)->z;
            njPushUnitMatrix();
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
            njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
            njCalcVector(NULL, &input, (&normal));
            njPopMatrixEx();
        }
        normal.x = PlayerSqrt(normal.z * normal.z + normal.x * normal.x);
        normal.z = 0.0f;
        limit = (int)(10430.38043493439 * atan2f(normal.x, normal.y)) & 0xFFFF;
        if (limit > 0x8000)
            limit = 0x10000 - limit;
        if (attributes & 0x100000)
            limit = 0x400;
        else if (player->spd.x >= player->p.dash_speed) {
            /* Full-speed movement retains the surface's complete tilt. */
        } else if (player->spd.x >= player->p.rush_speed) {
            if (limit > 0x2000)
                limit = 0x2000;
        } else if (player->spd.x >= player->p.run_speed) {
            if (limit > 0x1500)
                limit = 0x1500;
        } else if (player->spd.x >= player->p.jog_speed) {
            if (limit > 0x1000)
                limit = 0x1000;
        } else
            limit = 0x400;
        work->ang.x = AdjustAngle(work->ang.x, contact->angx, limit);
        work->ang.z = AdjustAngle(work->ang.z, contact->angz, limit);
    }
}
/** Applies a supporting object's movement to the rider when its force work is active. */
s32 player_ride_task(taskwk *work, playerwk *state, CSTS *contact, const NJS_VECTOR *offset)
{
    forcewk *force = state->mlotp->fwp;
    NJS_POINT3 saved;

    if (force == NULL)
        return 0;
    if (state->player != 0)
        ++force;
    if (force->call_back != NULL) {
        saved = work->pos;
        work->pos.x = contact->campos.x - offset->x;
        work->pos.y = contact->campos.y - offset->y;
        work->pos.z = contact->campos.z - offset->z;
        force->call_back(playertp[state->player], work, force);
        contact->campos.x = work->pos.x + offset->x;
        contact->campos.y = work->pos.y + offset->y;
        contact->campos.z = work->pos.z + offset->z;
        work->pos = saved;
    }
    contact->campos.x += force->pos_spd.x;
    contact->campos.y += force->pos_spd.y;
    contact->campos.z += force->pos_spd.z;
    work->ang.x = (u16)((u32)work->ang.x + (u32)force->ang_spd.x);
    work->ang.y = (u16)((u32)work->ang.y + (u32)force->ang_spd.y);
    work->ang.z = (u16)((u32)work->ang.z + (u32)force->ang_spd.z);
    if (njScalor(&force->pos_spd) == 0.0f)
        return 0;
    return 1;
}
/** Publishes the accepted floor attributes and updates grounded player state. */
void player_set_ground(taskwk *work, motionwk *motion, playerwk *player, u32 attributes)
{
    player_parameter *parameters = player_parameter_table;
    player->attr |= attributes;
    if ((player->shadow.Attr_top & 2) && player->shadow.y_top > work->pos.y + player->p.height) {
        switch (GetStageNum()) {
        case 30:
        case 32:
        case 40:
        case 43:
        case 44:
        case 50:
        case 53:
            switch (player->basechar) {
            case 0:
            case 1:
                player->p.weight = 0.0700000003f;
                break;
            case 4:
            case 5:
                player->p.weight = 0.0700000003f;
                break;
            case 6:
            case 7:
                player->p.weight = 0.0700000003f;
                break;
            default:
                player->p.weight = parameters[player->basechar].weight;
                break;
            }
            break;
        default:
            player->p.weight = parameters[player->basechar].weight;
            break;
        }
        if ((int)(unsigned char)player->basechar == 8)
            player->p.weight *= 0.5f;
        else
            player->p.weight *= 0.449999988f;
        player->p.air_resist_y = 1.5f * parameters[player->basechar].air_resist_y;
        player->p.run_accel = 0.649999976f * parameters[player->character].run_accel;
    } else if ((player->shadow.Attr_top & 0x2000) &&
               player->shadow.y_top > work->pos.y + player->p.height) {
        switch (GetStageNum()) {
        case 30:
        case 32:
        case 40:
        case 43:
        case 44:
        case 50:
        case 53:
            switch (player->basechar) {
            case 0:
            case 1:
                player->p.weight = 0.0700000003f;
                break;
            case 4:
            case 5:
                player->p.weight = 0.0700000003f;
                break;
            case 6:
            case 7:
                player->p.weight = 0.0700000003f;
                break;
            default:
                player->p.weight = parameters[player->basechar].weight;
                break;
            }
            break;
        default:
            player->p.weight = parameters[player->basechar].weight;
            break;
        }
        player->p.weight *= 0.600000024f;
        player->p.air_resist_y = 2.0f * parameters[player->basechar].air_resist_y;
        player->p.run_accel = 0.449999988f * parameters[player->character].run_accel;
    } else if (!(player->shadow.Attr_top & 2)) {
        switch (GetStageNum()) {
        case 30:
        case 32:
        case 40:
        case 43:
        case 44:
        case 50:
        case 53:
            switch (player->basechar) {
            case 0:
            case 1:
                player->p.weight = 0.0700000003f;
                break;
            case 4:
            case 5:
                player->p.weight = 0.0700000003f;
                break;
            case 6:
            case 7:
                player->p.weight = 0.0700000003f;
                break;
            default:
                player->p.weight = parameters[player->basechar].weight;
                break;
            }
            break;
        default:
            player->p.weight = parameters[player->basechar].weight;
            break;
        }
        player->p.air_resist_y = parameters[player->basechar].air_resist_y;
        player->p.run_accel = parameters[player->character].run_accel;
    }
    if (attributes & 8)
        player->surfaceFrictionScale = 0.150000006f;
    else if (attributes & 4)
        player->surfaceFrictionScale = 0.100000001f;
    else if (attributes & 16)
        player->surfaceFrictionScale = 0.5f;
    else if (attributes & 0x200000)
        player->surfaceFrictionScale = 1.5f;
    else
        player->surfaceFrictionScale = 1.0f;
}
/** Chooses the blocking land contact from surface angles, approach and distance. */
s32 SelectPlayerBlockingLandContact(taskwk *twp, motionwk *mwp, playerwk *pwp, CSTS *surface,
                                    OBJ_LANDCOLL *land)
{
    f32 contactDistances[128];
    s32 contactFlags[128];
    f32 normalDots[128];
    NJS_VECTOR normalSum;
    NJS_VECTOR incomingDirection;
    CollisionQueryResult *contact;
    f32 *distance;
    f32 *contactDistance;
    s32 *flags;
    f32 *normalDot;
    f32 gravityProjection;
    f32 runSpeed;
    f32 incomingDot;
    f32 nearestDistance;
    f32 speedLimit;
    f32 speed;
    f32 distanceValue;
    s32 index;
    s32 blockingNormals;
    s32 closestContact;
    s32 result;
    u8 mode;
    u8 character;
    u8 baseCharacter;

    contact = collisionQueryResults;
    contactDistance = contactDistances;
    flags = contactFlags;
    normalDot = normalDots;
    result = 0;
    blockingNormals = 0;
    closestContact = -1;
    index = 0;
    nearestDistance = 1000.0f;
    normalSum.z = 0.0f;
    normalSum.y = 0.0f;
    normalSum.x = 0.0f;
    while (index < (s32)surface->find_count) {
        *contactDistance = PointDistance(&contact->corrected_point, &surface->campos);
        *flags = 0;
        if (VectorAngle(&surface->tnorm, &contact->oriented_normal, 0) <= 0x2C00 ||
            (gravityProjection =
                 njInnerProduct(&activeLandGravityVector, &contact->oriented_normal),
             njInnerProduct(&activeLandGravityVector, &surface->tnorm) > gravityProjection)) {
            *flags |= 2;
        } else {
            incomingDirection = surface->spd;
            if (0.0f != njScalor(&incomingDirection)) {
                njUnitVector(&incomingDirection);
            }
            incomingDot = njInnerProduct(&incomingDirection, &contact->oriented_normal);
            if (incomingDot < 0.0f) {
                *flags |= 8;
                if (closestContact == -1 ||
                    !((*normalDot = njInnerProduct(
                           &contact->oriented_normal,
                           &collisionQueryResults[closestContact].oriented_normal)) >= 0.99999f)) {
                    blockingNormals += 1;
                }
                distanceValue = *contactDistance;
                if (nearestDistance > distanceValue) {
                    nearestDistance = distanceValue;
                    closestContact = index;
                }
                if (!(land->slAttribute & 0x80000)) {
                    if (incomingDot < -njCos(0x600)) {
                        mwp->spd.z = 0.0f;
                        mwp->spd.y = 0.0f;
                        mwp->spd.x = 0.0f;
                        if ((land->slAttribute & 0x400000) && (pwp->spd.x >= pwp->p.crash_speed)) {
                            result = 2;
                        }
                    }
                    if (njInnerProduct(&surface->spd, &contact->oriented_normal) < -4.5f) {
                        runSpeed = pwp->p.run_speed;
                        if (njScalor(&mwp->spd) > runSpeed) {
                            njUnitVector(&mwp->spd);
                            result = 1;
                            mwp->spd.x *= runSpeed;
                            mwp->spd.y *= runSpeed;
                            mwp->spd.z *= runSpeed;
                        }
                    }
                }
                njAddVector(&normalSum, &contact->oriented_normal);
            }
        }
        contact += 1;
        contactDistance += 1;
        flags += 1;
        normalDot += 1;
        index += 1;
    }
    if (blockingNormals > 0) {
        if (blockingNormals >= 2 &&
            (((character = (u8)pwp->basechar, (s8)character != 0) && (s8)character != 1) ||
             (mode = (u8)twp->mode, (s8)mode < 0x4C) || (s8)mode > 0x52)) {
            playerMultipleBlockingNormals = 1;
        }
        speed = njScalor(&surface->spd);
        if (land->ptask == NULL &&
            (((baseCharacter = (u8)pwp->basechar, (s8)baseCharacter == 0) &&
              pwp->p.height < player_parameter_table->height) ||
             ((s8)baseCharacter == 1 && pwp->p.height < player_parameter_table[1].height))) {
            surface->spd.z = 0.0f;
            surface->spd.y = 0.0f;
            surface->spd.x = 0.0f;
            mwp->spd.z = 0.0f;
            mwp->spd.y = 0.0f;
            mwp->spd.x = 0.0f;
            return 1;
        }
        if (((s32)(u8)twp->mode == 1) && (blockingNormals >= 2) && !(land->slAttribute & 0x1000)) {
            speedLimit = 0.600000024f * pwp->p.jog_speed;
            surface->spd.z = 0.0f;
            surface->spd.y = 0.0f;
            surface->spd.x = 0.0f;
            if (njScalor(&mwp->spd) > speedLimit) {
                njUnitVector(&mwp->spd);
                mwp->spd.x *= speedLimit;
                mwp->spd.y *= speedLimit;
                mwp->spd.z *= speedLimit;
            }
            return 1;
        }
        distance = &contactDistances[closestContact];
        if (*distance < speed) {
            if (0.0f == njScalor(&surface->spd)) {
                surface->spd.z = 0.0f;
                surface->spd.y = 0.0f;
                surface->spd.x = 0.0f;
            } else {
                njUnitVector(&surface->spd);
                surface->spd.x *= *distance;
                surface->spd.y *= *distance;
                surface->spd.z *= *distance;
            }
            return result;
        }
    }
    return result;
}
/** Chooses a wall contact by surface angle, approach direction and distance. */
s32 SelectPlayerWallLandContact(taskwk *work, motionwk *motion, playerwk *player, CSTS *contact,
                                OBJ_LANDCOLL *land)
{
    f32 zero;
    f32 contactDistances[128];
    s32 contactFlags[128];
    CollisionQueryResult *query;
    f32 *nearestDistance;
    f32 *distance;
    f32 candidateDistance;
    f32 currentSpeed;
    f32 contactGravity;
    f32 parallelThreshold;
    f32 minimumDistance;
    s32 *flags;
    s32 contactAngle;
    s32 index;
    s32 wallCount;
    s32 nearestIndex;

    query = collisionQueryResults;
    distance = contactDistances;
    flags = contactFlags;
    wallCount = 0;
    nearestIndex = -1;
    index = 0;
    minimumDistance = 1000.0f;
    parallelThreshold = 1.0f;
    zero = 0.0f;
    while (index < (s32)contact->find_count) {
        *distance = PointDistance(&query->corrected_point, &contact->campos);
        *flags = 0;
        contactAngle = VectorAngle(&contact->tnorm, &query->oriented_normal, 0);
        if ((contactAngle <= 0x2C00) ||
            (contactGravity = njInnerProduct(&activeLandGravityVector, &query->oriented_normal),
             (njInnerProduct(&activeLandGravityVector, &contact->tnorm) > contactGravity))) {
            *flags |= 2;
        } else {
            NJS_VECTOR incomingDirection = contact->spd;
            if (zero != njScalor(&incomingDirection)) {
                njUnitVector(&incomingDirection);
            }
            if ((contactAngle < 0x7000) &&
                (njInnerProduct(&incomingDirection, &query->oriented_normal) < zero)) {
                *flags |= 8;
                if ((nearestIndex == -1) ||
                    !(njInnerProduct(&query->oriented_normal,
                                     &collisionQueryResults[nearestIndex].oriented_normal) >=
                      parallelThreshold)) {
                    wallCount += 1;
                }
                candidateDistance = *distance;
                if (minimumDistance > candidateDistance) {
                    minimumDistance = candidateDistance;
                    nearestIndex = index;
                }
            }
        }
        query += 1;
        distance += 1;
        flags += 1;
        index += 1;
    }
    if (wallCount > 0) {
        if (wallCount >= 2 && ((player->basechar != 0 && player->basechar != 1) ||
                               (s8)work->mode < 0x4C || (s8)work->mode > 0x52)) {
            playerMultipleBlockingNormals = 1;
        }
        if (land->ptask == NULL &&
            ((player->basechar == 0 && player->p.height < player_parameter_table->height) ||
             (player->basechar == 1 && player->p.height < player_parameter_table[1].height))) {
            contact->spd.z = 0.0f;
            contact->spd.y = 0.0f;
            contact->spd.x = 0.0f;
            motion->spd.z = 0.0f;
            motion->spd.y = 0.0f;
            motion->spd.x = 0.0f;
            return 1;
        }
        currentSpeed = njScalor(&contact->spd);
        nearestDistance = &(contactDistances)[nearestIndex];
        if (*nearestDistance < currentSpeed) {
            if (0.0f == njScalor(&contact->spd)) {
                contact->spd.z = 0.0f;
                contact->spd.y = 0.0f;
                contact->spd.x = 0.0f;
            } else {
                njUnitVector(&contact->spd);
                contact->spd.x *= *nearestDistance;
                contact->spd.y *= *nearestDistance;
                contact->spd.z *= *nearestDistance;
            }
            return 1;
        }
    }
    return 0;
}
/** Checks which wall contact should stop a rolling player. */
s32 ball_runs_into_wall(taskwk *twp, motionwk *mwp, playerwk *pwp, CSTS *surface)
{
    f32 contactDistances[128];
    s32 contactFlags[128];
    f32 minimumWallDistance;
    const f32 *distance;
    NJS_VECTOR incomingDirection;
    f32 zero;
    s32 surfaceAngle;
    s32 contactIndex;
    s32 wallCount;

    wallCount = 0;
    minimumWallDistance = 1000.0f;
    zero = 0.0f;
    for (contactIndex = 0; contactIndex < (s32)surface->find_count; ++contactIndex) {
        f32 surfaceUpDot;
        CollisionQueryResult *query = &collisionQueryResults[contactIndex];

        contactDistances[contactIndex] = PointDistance(&query->corrected_point, &surface->campos);
        contactFlags[contactIndex] = 0;
        surfaceAngle = VectorAngle(&surface->tnorm, &query->oriented_normal, 0);
        if (surfaceAngle <= 0x2C00 ||
            (surfaceUpDot = njInnerProduct(&activeLandGravityVector, &query->oriented_normal),
             njInnerProduct(&activeLandGravityVector, &surface->tnorm) > surfaceUpDot)) {
            contactFlags[contactIndex] |= 2;
        } else {
            incomingDirection = surface->spd;
            if (zero != njScalor(&incomingDirection)) {
                njUnitVector(&incomingDirection);
            }
            if (surfaceAngle < 0x7000 &&
                njInnerProduct(&incomingDirection, &query->oriented_normal) < zero) {
                wallCount += 1;
                contactFlags[contactIndex] |= 8;
                distance = &contactDistances[contactIndex];
                if (minimumWallDistance > *distance) {
                    minimumWallDistance = *distance;
                }
            }
        }
    }

    if (wallCount > 0) {
        return 1;
    }
    return 0;
}

/* Retail keeps a minimum-wall-distance accumulator uninitialized on entry. */
s32 SelectPlayerFloorLandContact(taskwk *work, motionwk *motion, playerwk *player, CSTS *contact,
                                 OBJ_LANDCOLL *land)
{
    f32 contactDistances[128];
    s32 contactFlags[128];
    NJS_VECTOR incomingDirection;
    CollisionQueryResult *query;
    f32 *selectedFloorDistance;
    f32 *distanceCursor;
    f32 floorDistance;
    f32 wallDistance;
    f32 surfaceUpDot;
    f32 minimumFloorDistance;
    f32 minimumWallDistance;
    s32 *flagCursor;
    s32 contactIndex;
    s32 wallCount;
    s32 floorCount;
    s32 closestFloorIndex;
    s32 closestWallIndex;
    s8 baseCharacter;
    s8 mode;

    query = collisionQueryResults;
    distanceCursor = contactDistances;
    flagCursor = contactFlags;
    wallCount = 0;
    floorCount = 0;
    closestFloorIndex = -1;
    closestWallIndex = -1;
    contactIndex = 0;
    minimumFloorDistance = (1000.0f);

    while (contactIndex < contact->find_count) {
        *distanceCursor = PointDistance(&query->corrected_point, &contact->campos);
        *flagCursor = 0;
        if (VectorAngle(&contact->tnorm, &query->oriented_normal, NULL) <= 0x2C00 ||
            (surfaceUpDot = njInnerProduct(&activeLandGravityVector, &query->oriented_normal),
             njInnerProduct(&activeLandGravityVector, &contact->tnorm) > surfaceUpDot)) {
            floorCount += 1;
            *flagCursor |= 2;
            floorDistance = *distanceCursor;
            if (minimumFloorDistance > floorDistance) {
                minimumFloorDistance = floorDistance;
                closestFloorIndex = contactIndex;
            }
        } else {
            incomingDirection = contact->spd;
            if ((0.0f) != njScalor(&incomingDirection)) {
                njUnitVector(&incomingDirection);
            }
            if (njInnerProduct(&incomingDirection, &query->oriented_normal) < (-0.2f)) {
                *flagCursor |= 8;
                if (closestWallIndex == -1 ||
                    !(njInnerProduct(&query->oriented_normal,
                                     &collisionQueryResults[closestWallIndex].oriented_normal) >=
                      (1.0f))) {
                    wallCount += 1;
                }
                wallDistance = *distanceCursor;
                /* Retail reads this minimum before its first assignment. */
                if (minimumWallDistance > wallDistance) {
                    minimumWallDistance = wallDistance;
                    closestWallIndex = contactIndex;
                }
            }
        }
        query += 1;
        distanceCursor += 1;
        flagCursor += 1;
        contactIndex += 1;
    }

    if (wallCount > 0) {
        if (wallCount >= 2) {
            baseCharacter = player->basechar;
            if ((baseCharacter != PLNO_SONIC && baseCharacter != PLNO_SHADOW) ||
                ((mode = work->mode) < 0x4C || mode > 0x52)) {
                playerMultipleBlockingNormals = 1;
            }
        }
        baseCharacter = player->basechar;
        if (((baseCharacter == PLNO_SONIC &&
              player->p.height < player_parameter_table[PLNO_SONIC].height) ||
             (baseCharacter == PLNO_SHADOW &&
              player->p.height < player_parameter_table[PLNO_SHADOW].height)) &&
            land->ptask == NULL) {
            contact->spd.z = (0.0f);
            contact->spd.y = (0.0f);
            contact->spd.x = (0.0f);
            motion->spd.z = (0.0f);
            motion->spd.y = (0.0f);
            motion->spd.x = (0.0f);
            return 1;
        }
    }

    if (floorCount > 0) {
        floorDistance = njScalor(&contact->spd);
        selectedFloorDistance = &contactDistances[closestFloorIndex];
        if (*selectedFloorDistance < floorDistance) {
            if ((0.0f) == njScalor(&contact->spd)) {
                contact->spd.z = (0.0f);
                contact->spd.y = (0.0f);
                contact->spd.x = (0.0f);
            } else {
                njUnitVector(&contact->spd);
                contact->spd.x *= *selectedFloorDistance;
                contact->spd.y *= *selectedFloorDistance;
                contact->spd.z *= *selectedFloorDistance;
            }
            return 1;
        }
    }
    return 0;
}
/** Moves the player onto the chosen surface and records its supporting contact. */
s32 AttachPlayerToLandContact(taskwk *work, motionwk *motion, playerwk *player, CSTS *contact,
                              u32 landAttributes)
{
    NJS_PLANE contactPlane;
    NJS_PLANE sweepPlane;
    union {
        NJS_LINE line;
        NJS_VECTOR vectors[2];
    } intersection;
    NJS_VECTOR tangent;
    NJS_VECTOR oppositeMotion;
    NJS_VECTOR normalSum;
    CollisionQueryResult *selectedQuery;
    CollisionQueryResult *query;
    CollisionQueryResult *queries = collisionQueryResults;
    f32 *selectedDistance;
    f32 contactDistance;
    f32 approachDot;
    f32 contactSpeed;
    f32 forwardSpeed;
    f32 motionSpeed;
    f32 zero;
    f32 surfaceUpDot;
    f32 jogSpeed;
    f32 normalSpeed;
    f32 wallSpeedThreshold;
    f32 nearestDistance;
    s32 headingDifference;
    s32 ignoreWalls;
    s32 contactIndex;
    s32 wallCount;
    s32 closestContactIndex;
    s8 baseCharacter;

    {
        f32 contactDistances[128];
        s32 contactFlags[128];
        wallCount = 0;
        closestContactIndex = -1;
        contactIndex = 0;
        zero = 0.0f;
        nearestDistance = 1000.0f;
        normalSum.z = zero;
        wallSpeedThreshold = -4.5f;
        normalSum.y = zero;
        normalSum.x = zero;
        while (contactIndex < contact->find_count) {
            ignoreWalls = landAttributes & 0x100;
            query = &queries[contactIndex];
            contactDistances[contactIndex] =
                PointDistance(&query->corrected_point, &contact->campos);
            contactFlags[contactIndex] = 0;
            if (VectorAngle(&contact->tnorm, &query->oriented_normal, NULL) <= 0x2C00 ||
                (surfaceUpDot = njInnerProduct(&activeLandGravityVector, &query->oriented_normal),
                 njInnerProduct(&activeLandGravityVector, &contact->tnorm) > surfaceUpDot) ||
                ignoreWalls) {
                contactFlags[contactIndex] |= 2;
            } else {
                NJS_VECTOR incomingDirection = contact->spd;
                if (zero != njScalor(&incomingDirection)) {
                    njUnitVector(&incomingDirection);
                }
                approachDot = njInnerProduct(&incomingDirection, &query->oriented_normal);
                if (approachDot < zero) {
                    normalSpeed = njInnerProduct(&contact->spd, &query->oriented_normal);
                    if ((approachDot < -njCos(0x600)) || (normalSpeed < wallSpeedThreshold)) {
                        wallCount += 1;
                        contactFlags[contactIndex] |= 8;
                        contactDistance = contactDistances[contactIndex];
                        if (nearestDistance > contactDistance) {
                            nearestDistance = contactDistance;
                            closestContactIndex = contactIndex;
                        }
                    }
                    njAddVector(&normalSum, &query->oriented_normal);
                }
            }
            contactIndex += 1;
        }
        if (wallCount > 0) {
            contactSpeed = njScalor(&contact->spd);
            baseCharacter = player->basechar;
            if (((baseCharacter == PLNO_SONIC &&
                  player->p.height < player_parameter_table[PLNO_SONIC].height) ||
                 (baseCharacter == PLNO_SHADOW &&
                  player->p.height < player_parameter_table[PLNO_SHADOW].height)) &&
                !(landAttributes & 0x08000000)) {
                contact->anaspdh.z = 0.0f;
                contact->anaspdh.y = 0.0f;
                contact->anaspdh.x = 0.0f;
                motion->spd.z = 0.0f;
                motion->spd.y = 0.0f;
                motion->spd.x = 0.0f;
                return 0;
            }
            if ((*(selectedDistance = &contactDistances[closestContactIndex]) < contactSpeed) &&
                !(player->last_attr & 0x100)) {
                if (0.0f == njScalor(&contact->anaspdh)) {
                    contact->anaspdh.z = 0.0f;
                    contact->anaspdh.y = 0.0f;
                    contact->anaspdh.x = 0.0f;
                    return 0;
                }
                njUnitVector(&contact->anaspdh);
                contact->anaspdh.x *= *selectedDistance;
                contact->anaspdh.y *= *selectedDistance;
                contact->anaspdh.z *= *selectedDistance;
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    }
    selectedQuery = &collisionQueryResults[closestContactIndex];
    player->wall_normal = selectedQuery->oriented_normal;
    oppositeMotion.x = -motion->spd.x;
    oppositeMotion.y = -motion->spd.y;
    oppositeMotion.z = -motion->spd.z;
    if (0.0f == njScalor(&oppositeMotion)) {
        return 0;
    }
    njUnitVector(&oppositeMotion);
    if (VectorAngle(&oppositeMotion, &player->wall_normal, NULL) <= 0x1000) {
        forwardSpeed = player->spd.x;
        if (forwardSpeed >= player->p.crash_speed) {
            contact->anaspdh.z = 0.0f;
            contact->anaspdh.y = 0.0f;
            contact->anaspdh.x = 0.0f;
            return 2;
        }
        jogSpeed = player->p.jog_speed;
        if (forwardSpeed > jogSpeed) {
            f32 limitedSpeed = 0.200000003f * jogSpeed;
            njUnitVector(&motion->spd);
            motion->spd.x *= limitedSpeed;
            motion->spd.y *= limitedSpeed;
            motion->spd.z *= limitedSpeed;
        }
        return 1;
    }
    njOuterProduct(&contact->anaspdh, &player->wall_normal, &tangent);
    if (0.0f == njScalor(&tangent)) {
        tangent = contact->tnorm;
    } else {
        njUnitVector(&tangent);
    }
    contactPlane.px = selectedQuery->surface_point.x;
    contactPlane.py = selectedQuery->surface_point.y;
    contactPlane.pz = selectedQuery->surface_point.z;
    contactPlane.vx = player->wall_normal.x;
    contactPlane.vy = player->wall_normal.y;
    contactPlane.vz = player->wall_normal.z;
    sweepPlane.px = contact->pshbk.x;
    sweepPlane.py = contact->pshbk.y;
    sweepPlane.pz = contact->pshbk.z;
    sweepPlane.vx = tangent.x;
    sweepPlane.vy = tangent.y;
    sweepPlane.vz = tangent.z;
    njDistancePL2PL(&contactPlane, &sweepPlane, &intersection.line);
    {
        NJS_VECTOR previousDirection = contact->anaspdh;
        if (0.0f != njScalor(&previousDirection)) {
            njUnitVector(&previousDirection);
        }
        if (njInnerProduct(&intersection.vectors[1], &previousDirection) < 0.0f) {
            intersection.line.vx = -intersection.line.vx;
            intersection.line.vy = -intersection.line.vy;
            intersection.line.vz = -intersection.line.vz;
        }
        motionSpeed = njScalor(&motion->spd);
        motion->spd.x = intersection.line.vx * motionSpeed;
        motion->spd.y = intersection.line.vy * motionSpeed;
        motion->spd.z = intersection.line.vz * motionSpeed;
        contact->anaspdh = motion->spd;
        work->ang.y =
            (s32)(u16)(s32)(10430.38043493439 * atan2f(intersection.line.vz, intersection.line.vx));
        headingDifference = DiffAngle(motion->ang_aim.y, work->ang.y);
        if (headingDifference > 0x6000) {
            work->ang.y = (Angle)((u32)work->ang.y + 0x8000U);
        }
        motion->ang_aim.y = work->ang.y;
        return headingDifference;
    }
}
/** Finds wall contacts along the proposed move and redirects movement around the obstruction. */
s32 unmasked_slide_along_walls(taskwk *twp, motionwk *mwp, playerwk *pwp, CSTS *surface,
                               u32 attributes)
{
    NJS_PLANE contactPlane;
    NJS_PLANE sweepPlane;
    PlayerLineView intersection;
    NJS_VECTOR tangent;
    NJS_VECTOR oppositeMotion;
    f32 contactDistances[128];
    s32 contactFlags[128];
    NJS_VECTOR incomingDirection;
    NJS_VECTOR previousDirection;
    CollisionQueryResult *selectedQuery;
    CollisionQueryResult *query;
    f32 contactDistance;
    f32 contactSpeed;
    f32 motionSpeed;
    f32 normalSpeed;
    f32 approachDot;
    f32 nearestDistance;
    s32 headingDifference;
    s32 contactIndex;
    s32 wallCount;
    s32 closestContactIndex;
    s8 baseCharacter;

    wallCount = 0;
    closestContactIndex = -1;
    nearestDistance = 1000.0f;
    for (contactIndex = 0; contactIndex < (s32)surface->find_count; ++contactIndex) {
        query = &collisionQueryResults[contactIndex];
        contactDistances[contactIndex] = PointDistance(&query->corrected_point, &surface->campos);
        contactFlags[contactIndex] = 0;
        headingDifference = VectorAngle(&surface->tnorm, &query->oriented_normal, NULL);
        if ((headingDifference <= 0x2C00) || (surface->tnorm.y < query->oriented_normal.y)) {
            contactFlags[contactIndex] |= 2;
        } else {
            incomingDirection = surface->spd;
            if (0.0f != njScalor(&incomingDirection)) {
                njUnitVector(&incomingDirection);
            }
            if (headingDifference < 0x7000) {
                approachDot = njInnerProduct(&incomingDirection, &query->oriented_normal);
                if (approachDot < 0.0f) {
                    normalSpeed = njInnerProduct(&surface->spd, &query->oriented_normal);
                    if ((approachDot < -njCos(0x600)) || (normalSpeed < -4.5f)) {
                        wallCount += 1;
                        contactFlags[contactIndex] |= 8;
                        contactDistance = contactDistances[contactIndex];
                        if (nearestDistance > contactDistance) {
                            nearestDistance = contactDistance;
                            closestContactIndex = contactIndex;
                        }
                    }
                }
            }
        }
    }
    if (wallCount > 0) {
        contactSpeed = njScalor(&surface->spd);
        baseCharacter = pwp->basechar;
        if (((baseCharacter == PLNO_SONIC &&
              pwp->p.height < player_parameter_table[PLNO_SONIC].height) ||
             (baseCharacter == PLNO_SHADOW &&
              pwp->p.height < player_parameter_table[PLNO_SHADOW].height)) &&
            !(attributes & 0x08000000)) {
            surface->anaspdh.z = 0.0f;
            surface->anaspdh.y = 0.0f;
            surface->anaspdh.x = 0.0f;
            mwp->spd.z = 0.0f;
            mwp->spd.y = 0.0f;
            mwp->spd.x = 0.0f;
            return 0;
        }
        if ((contactDistances[closestContactIndex] < contactSpeed) && !(pwp->last_attr & 0x100)) {
            if (0.0f == njScalor(&surface->anaspdh)) {
                surface->anaspdh.z = 0.0f;
                surface->anaspdh.y = 0.0f;
                surface->anaspdh.x = 0.0f;
                return 0;
            }
            surface->anaspdh.x += surface->anaspdv.x;
            surface->anaspdh.y += surface->anaspdv.y;
            surface->anaspdh.z += surface->anaspdv.z;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    selectedQuery = &collisionQueryResults[closestContactIndex];
    pwp->wall_normal = selectedQuery->oriented_normal;
    oppositeMotion.x = -mwp->spd.x;
    oppositeMotion.y = -mwp->spd.y;
    oppositeMotion.z = -mwp->spd.z;
    if (0.0f == njScalor(&oppositeMotion)) {
        return 0;
    }
    njOuterProduct(&surface->anaspdh, &pwp->wall_normal, &tangent);
    if (0.0f == njScalor(&tangent)) {
        tangent = surface->tnorm;
    } else {
        njUnitVector(&tangent);
    }
    contactPlane.px = selectedQuery->surface_point.x;
    contactPlane.py = selectedQuery->surface_point.y;
    contactPlane.pz = selectedQuery->surface_point.z;
    contactPlane.vx = selectedQuery->oriented_normal.x;
    contactPlane.vy = selectedQuery->oriented_normal.y;
    contactPlane.vz = selectedQuery->oriented_normal.z;
    sweepPlane.px = surface->pshbk.x;
    sweepPlane.py = surface->pshbk.y;
    sweepPlane.pz = surface->pshbk.z;
    sweepPlane.vx = tangent.x;
    sweepPlane.vy = tangent.y;
    sweepPlane.vz = tangent.z;
    njDistancePL2PL(&contactPlane, &sweepPlane, &intersection.ninja);
    previousDirection = surface->anaspdh;
    if (0.0f != njScalor(&previousDirection)) {
        njUnitVector(&previousDirection);
    }
    if (njInnerProduct(&intersection.vec.direction, &previousDirection) < 0.0f) {
        intersection.vec.direction.x = -intersection.vec.direction.x;
        intersection.vec.direction.y = -intersection.vec.direction.y;
        intersection.vec.direction.z = -intersection.vec.direction.z;
    }
    motionSpeed = njScalor(&mwp->spd);
    mwp->spd.x = intersection.vec.direction.x * motionSpeed;
    mwp->spd.y = intersection.vec.direction.y * motionSpeed;
    mwp->spd.z = intersection.vec.direction.z * motionSpeed;
    surface->anaspdh = mwp->spd;
#ifndef __MWERKS__
    // DEV: Retail has no return here; r3 is njScalor's leftover &motion->spd.
    return (s32)(u32)&mwp->spd;
#endif
}
/** Redirects an eligible player's movement away from the impact normal. */
void player_deflect(taskwk *work, playerwk *player, CSTS *contact, const NJS_VECTOR *direction)
{
    NJS_PLANE contactPlane;
    NJS_PLANE directionPlane;
    NJS_LINE edge;
    NJS_VECTOR axis;
    NJS_VECTOR incoming;
    NJS_VECTOR previousSpeed;
    NJS_VECTOR responseSpeed;
    f32 speed;
    motionwk *motion;

    if (player->basechar == 7 || player->basechar == 6)
        return;
    if (!(player->flag & 3) && njScalor(&player->spd) <= player->p.jog_speed)
        return;
    if (0.0f == njOuterProduct(direction, &contact->normal2, &axis))
        return;
    if (njScalor(&axis) <= 0.150000006f)
        axis = contact->tnorm;
    else
        njUnitVector(&axis);

    contactPlane.px = contact->onpoly.x;
    contactPlane.py = contact->onpoly.y;
    contactPlane.pz = contact->onpoly.z;
    contactPlane.vx = contact->normal2.x;
    contactPlane.vy = contact->normal2.y;
    contactPlane.vz = contact->normal2.z;
    directionPlane.px = contact->campos.x;
    directionPlane.py = contact->campos.y;
    directionPlane.pz = contact->campos.z;
    directionPlane.vx = axis.x;
    directionPlane.vy = axis.y;
    directionPlane.vz = axis.z;
    njDistancePL2PL(&contactPlane, &directionPlane, &edge);
    incoming = *direction;
    if (0.0f != njScalor(&incoming))
        njUnitVector(&incoming);
    if (njInnerProduct((NJS_VECTOR *)&edge.vx, &incoming) > 0.0f) {
        edge.vx = -edge.vx;
        edge.vy = -edge.vy;
        edge.vz = -edge.vz;
    }
    if (!(player->flag & 3)) {
        speed = njScalor(&contact->anaspdh);
        contact->anaspdh.x = speed * edge.vx;
        contact->anaspdh.y = speed * edge.vy;
        contact->anaspdh.z = speed * edge.vz;
    } else {
        speed = njScalor(&contact->spd);
        contact->anaspdh.x = speed * edge.vx;
        contact->anaspdh.y = speed * edge.vy;
        contact->anaspdh.z = speed * edge.vz;
    }
    if (player->last_attr & 0x80000) {
        motion = playermwp[player->player];
        speed = njScalor(&motion->spd);
        motion->spd.x = speed * edge.vx;
        motion->spd.y = speed * edge.vy;
        motion->spd.z = speed * edge.vz;
    }
    previousSpeed = contact->spd;
    if (njScalor(&previousSpeed) > 0.200000003f) {
        responseSpeed = contact->anaspdh;
        njUnitVector(&previousSpeed);
        njUnitVector(&responseSpeed);
        {
            Angle change = VectorAngle(&previousSpeed, &responseSpeed, &contact->tnorm);
            work->ang.y = (Angle)((u32)work->ang.y - (u32)change);
        }
    }
    if (DiffAngle(playermwp[player->player]->ang_aim.y, work->ang.y) > 0x6000)
        work->ang.y = (Angle)((u32)work->ang.y + 0x8000U);
    playermwp[player->player]->ang_aim.y = work->ang.y;
}

void unmasked_deflect(taskwk *work, playerwk *player, CSTS *contact, const NJS_VECTOR *direction)
{
    NJS_VECTOR response;
    NJS_VECTOR incoming;
    NJS_VECTOR previous;

    if (!(player->flag & 3) && njScalor(&player->spd) <= player->p.jog_speed)
        return;
    if (njOuterProduct(direction, &contact->normal2, &response) == 0.0f)
        return;

    if ((player->basechar == 0 && player->p.height < player_parameter_table[0].height) ||
        (player->basechar == 1 && player->p.height < player_parameter_table[1].height)) {
        motionwk *motion = playermwp[player->player];
        contact->anaspdh.x = contact->anaspdh.y = contact->anaspdh.z = 0.0f;
        motion->spd.x = motion->spd.y = motion->spd.z = 0.0f;
        return;
    }

    incoming = contact->spd;
    previous = contact->anaspdh;
    if (njScalor(&previous) == 0.0f)
        return;
    njUnitVector(&incoming);
    njUnitVector(&previous);
    work->ang.y -= VectorAngle(&incoming, &previous, &contact->tnorm);
    if (DiffAngle(playermwp[player->player]->ang_aim.y, work->ang.y) > 0x6000)
        work->ang.y += 0x8000;
    playermwp[player->player]->ang_aim.y = work->ang.y;

    response = contact->anaspdh;
    if (njScalor(&response) >= 0.4f) {
        motionwk *motion = playermwp[player->player];
        f32 speed = njScalor(&motion->spd);
        if (speed > 0.6f && (player->flag & 3))
            speed *= 0.96f;
        njUnitVector(&response);
        motion->spd.x = response.x * speed;
        motion->spd.y = response.y * speed;
        motion->spd.z = response.z * speed;
    }
}
/** Resolves movement along a climbing surface and retains the supporting land object when possible. */
s32 player_collide_climb(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR worldUp;
    PlayerCollisionPrefix80 selectedContact;
    NJS_VECTOR facingDirection;
    NJS_VECTOR normalizedVelocity;
    NJS_PLANE contactPlane;
    NJS_PLANE motionPlane;
    PlayerLineView intersectionLine;
    NJS_VECTOR intersectionNormal;
    NJS_VECTOR horizontalDirection;
    NJS_VECTOR surfaceDelta;
    NJS_VECTOR oldNormalDelta;
    NJS_VECTOR newNormalDelta;
    s32 surfacePitch;
    s32 surfaceRoll;
    NJS_VECTOR bisector;
    NJS_VECTOR unitX;
    NJS_VECTOR referenceTangent;
    NJS_VECTOR tangent;
    NJS_VECTOR rotationAxis;
    NJS_VECTOR localUp;
    OBJ_LANDCOLL *land;
    CollisionQueryResult *groundHit;
    CollisionQueryResult *lowerHit;
    CollisionQueryResult *upperHit;
    OBJ_LANDCOLL *lowerLand;
    OBJ_LANDCOLL *upperLand;
    s32 result;
    s32 slideAdjusted;
    s32 selectedContactFound;
    f32 groundNormalY;
    f32 initialNormalY;
    f32 speedLength;
    f32 newNormalDistance;
    f32 tangentDot;
    forcewk *oldPlatformMotion;
    forcewk *selectedPlatformMotion;
    forcewk *platformMotion;
    CSTS *contact;
    OBJ_LANDCOLL *selectedLand;
    s16 hitCount;
    CollisionQueryResult *hit;
    s16 groundHitCount;
    OBJ_LANDCOLL *groundLand;
    s32 lowerLandCount;
    s32 upperLandCount;
    s16 lowerHitCount;
    s16 upperHitCount;
    s32 targetYaw;
    s32 landCount;
    s32 groundLandCount;
    task *oldPlatformTask;
    task *landedTask;
    f32 queryOffset;

    result = 0;
    player->wall_normal.z = 0.0f;
    player->wall_normal.y = 0.0f;
    player->wall_normal.x = 0.0f;
    player->last_attr = player->attr;
    player->attr = 0;
    oldPlatformTask = player->mlotp;
    if (oldPlatformTask != NULL) {
        oldPlatformMotion = oldPlatformTask->fwp;
        platformMotion = oldPlatformMotion;
        if (oldPlatformMotion != NULL) {
            if ((s8)(u8)player->player != 0) {
                platformMotion += 1;
            }
            work->pos.x += platformMotion->pos_spd.x;
            work->pos.y += platformMotion->pos_spd.y;
            work->pos.z += platformMotion->pos_spd.z;
        }
    }
    if (player_last_side_pusher(work, player) != NULL) {
        CCL_GetContactNormal(work, &facingDirection);
        if (GetStageNum() == 0x5A) {
            facingDirection.y = 0.0f;
        }
        normalizedVelocity = motion->spd;
        if (0.0f != njScalor(&normalizedVelocity)) {
            njUnitVector(&normalizedVelocity);
        }
        if (njInnerProduct(&facingDirection, &normalizedVelocity) < 0.0f) {
            motion->spd.x = 0.0f;
            motion->spd.z = 0.0f;
        }
        if (player->spd.x >= player->p.run_speed) {
            result = 2;
        } else {
            result = 1;
        }
    }
    work->flag &= 0xFFFFFFFC;
    if (work->flag & 2) {
        work->pos.x += motion->spd.x + player->eff.x;
        work->pos.y += player->eff.y;
        work->pos.z += motion->spd.z + player->eff.z;
        return result;
    }
    contact = player->cstsp;
    worldUp.z = 0.0f;
    worldUp.x = 0.0f;
    worldUp.y = 1.0f;
    localUp.x = worldUp.x;
    localUp.y = worldUp.y;
    localUp.z = worldUp.z;
    njPushUnitMatrix();
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, -work->ang.y);
    njCalcVector(NULL, &localUp, &worldUp);
    njPopMatrixEx();
    contact->radius = 0.5f * player->p.height;
    contact->angx = work->ang.x;
    contact->angz = work->ang.z;
    contact->spd = motion->spd;
    njAddVector(&contact->spd, &player->eff);
    CollectCollisionSweepCandidates(&((PlayerRayContactView *)contact)->ray);
    slideAdjusted = 0;
    for (;;) {
        contact->campos.x = contact->radius * worldUp.x + (work->pos.x + motion->spd.x);
        contact->campos.y = contact->radius * worldUp.y + (work->pos.y + motion->spd.y);
        contact->campos.z = contact->radius * worldUp.z + (work->pos.z + motion->spd.z);
        landCount = landCollisionCandidateCount;
        land = land_manager_collision_entries;
        while (landCount > 0) {
            if (SweepSphereAgainstLandObject(contact, land->pObject, (u32)land->slAttribute, 0) ==
                1) {
                if (land->slAttribute & 0x08001080) {
                    return result;
                }
                hitCount = (s16)contact->find_count;
                hit = collisionQueryResults;
                while (hitCount > 0) {
                    initialNormalY = hit->oriented_normal.y;
                    if (initialNormalY < -0.86f) {
                        if (player_read_stick(work, player, NULL, NULL) == 0) {

                            {
                                f32 *position = &work->pos.x;
                                const f32 *normal = &hit->oriented_normal.x;
                                *position++ += 0.5f * *normal++;
                                *position++ += 0.5f * *normal++;
                                *position += 0.5f * *normal;
                            }
                        }
                        return result;
                    }
                    if (initialNormalY < 0.86f) {
                        if (njInnerProduct(&worldUp, &hit->oriented_normal) <= 0.25899997f) {
                            if (player_read_stick(work, player, NULL, NULL) == 0) {

                                {
                                    f32 *position = &work->pos.x;
                                    const f32 *normal = &hit->oriented_normal.x;
                                    *position++ += 0.5f * *normal++;
                                    *position++ += 0.5f * *normal++;
                                    *position += 0.5f * *normal;
                                }
                            }
                            if (slideAdjusted == 0) {
                                njOuterProduct(&contact->anaspdh, &hit->oriented_normal,
                                               &intersectionNormal);
                                if (0.0f == njScalor(&intersectionNormal)) {
                                    intersectionNormal = contact->tnorm;
                                } else {
                                    njUnitVector(&intersectionNormal);
                                }
                                contactPlane.px = hit->surface_point.x;
                                contactPlane.py = hit->surface_point.y;
                                contactPlane.pz = hit->surface_point.z;
                                contactPlane.vx = hit->oriented_normal.x;
                                contactPlane.vy = hit->oriented_normal.y;
                                contactPlane.vz = hit->oriented_normal.z;
                                motionPlane.px = hit->corrected_point.x;
                                motionPlane.py = hit->corrected_point.y;
                                motionPlane.pz = hit->corrected_point.z;
                                motionPlane.vx = intersectionNormal.x;
                                motionPlane.vy = intersectionNormal.y;
                                motionPlane.vz = intersectionNormal.z;
                                njDistancePL2PL(&contactPlane, &motionPlane,
                                                &intersectionLine.ninja);
                                horizontalDirection = contact->anaspdh;
                                if (0.0f != njScalor(&horizontalDirection)) {
                                    njUnitVector(&horizontalDirection);
                                }
                                if (njInnerProduct(&intersectionLine.vec.direction,
                                                   &horizontalDirection) < 0.0f) {
                                    intersectionLine.vec.direction.x =
                                        -intersectionLine.vec.direction.x;
                                    intersectionLine.vec.direction.y =
                                        -intersectionLine.vec.direction.y;
                                    intersectionLine.vec.direction.z =
                                        -intersectionLine.vec.direction.z;
                                }
                                speedLength = njScalor(&motion->spd);
                                slideAdjusted = 1;
                                motion->spd.x = intersectionLine.vec.direction.x * speedLength;
                                motion->spd.y = intersectionLine.vec.direction.y * speedLength;
                                motion->spd.z = intersectionLine.vec.direction.z * speedLength;
                                break;
                            }
                            return result;
                        }
                    }
                    hitCount -= 1;
                    hit += 1;
                }
            }
            landCount -= 1;
            land += 1;
        }

        slideAdjusted = 0;
        if (slideAdjusted != 1) {
            if (motion->spd.y < -0.01f) {
                queryOffset = 0.25f * player->p.height;
                contact->campos.x = queryOffset * worldUp.x + (work->pos.x + motion->spd.x);
                queryOffset = 0.25f * worldUp.y - 0.5f;
                contact->campos.y = queryOffset * player->p.height + (work->pos.y + motion->spd.y);
                queryOffset = 0.25f * player->p.height;
                contact->campos.z = queryOffset * worldUp.z + (work->pos.z + motion->spd.z);
                lowerLandCount = landCollisionCandidateCount;
                lowerLand = land_manager_collision_entries;
                while (lowerLandCount > 0) {
                    if (SweepSphereAgainstLandObject(contact, lowerLand->pObject,
                                                     (u32)lowerLand->slAttribute, 0) == 1) {
                        lowerHitCount = (s16)contact->find_count;
                        lowerHit = collisionQueryResults;
                        while (lowerHitCount > 0) {
                            if (lowerHit->oriented_normal.y >= 0.86f) {
                                contact->normal2.x = worldUp.x;
                                contact->normal2.z = worldUp.z;
                                contact->normal2.y = lowerHit->oriented_normal.y;
                                return result;
                            }
                            lowerHitCount -= 1;
                            lowerHit += 1;
                        }
                    }
                    lowerLandCount -= 1;
                    lowerLand += 1;
                }
            }
            selectedContactFound = 0;
            contact->campos.x = 0.3f * worldUp.x + (work->pos.x + motion->spd.x);
            contact->campos.y = 0.3f * worldUp.y + (work->pos.y + motion->spd.y);
            contact->campos.z = 0.3f * worldUp.z + (work->pos.z + motion->spd.z);
            groundLandCount = landCollisionCandidateCount;
            groundLand = land_manager_collision_entries;
            while (groundLandCount > 0) {
                if (SweepSphereAgainstLandObject(contact, groundLand->pObject,
                                                 (u32)groundLand->slAttribute, 0) == 1) {
                    if (groundLand->slAttribute & 0x08001080) {
                        return result;
                    }
                    groundHitCount = (s16)contact->find_count;
                    groundHit = collisionQueryResults;
                    while (groundHitCount > 0) {
                        groundNormalY = groundHit->oriented_normal.y;
                        if ((groundNormalY > -0.86f) && (groundNormalY < 0.86f) &&
                            (njInnerProduct(&worldUp, &groundHit->oriented_normal) > 0.25899997f)) {
                            if (selectedContactFound == 0) {
                                selectedContactFound = 1;
                                selectedContact = *(const PlayerCollisionPrefix80 *)groundHit;
                                selectedLand = groundLand;
                            } else {
                                surfaceDelta.x =
                                    groundHit->surface_point.x - selectedContact.surface_point.x;
                                surfaceDelta.y =
                                    groundHit->surface_point.y - selectedContact.surface_point.y;
                                surfaceDelta.z =
                                    groundHit->surface_point.z - selectedContact.surface_point.z;
                                if (njScalor(&surfaceDelta) < 0.0001) {
                                    oldNormalDelta.x =
                                        worldUp.x - selectedContact.oriented_normal.x;
                                    oldNormalDelta.y =
                                        worldUp.y - selectedContact.oriented_normal.y;
                                    oldNormalDelta.z =
                                        worldUp.z - selectedContact.oriented_normal.z;
                                    newNormalDelta.x = worldUp.x - groundHit->oriented_normal.x;
                                    newNormalDelta.y = worldUp.y - groundHit->oriented_normal.y;
                                    newNormalDelta.z = worldUp.z - groundHit->oriented_normal.z;
                                    newNormalDistance = njScalor2(&newNormalDelta);
                                    if (njScalor2(&oldNormalDelta) < newNormalDistance) {
                                        selectedContact =
                                            *(const PlayerCollisionPrefix80 *)groundHit;
                                        selectedLand = groundLand;
                                    }
                                } else {
                                    if (njInnerProduct(&worldUp, &surfaceDelta) >= 0.0f) {
                                        selectedContact =
                                            *(const PlayerCollisionPrefix80 *)groundHit;
                                        selectedLand = groundLand;
                                    }
                                }
                            }
                        }
                        groundHitCount -= 1;
                        groundHit += 1;
                    }
                }
                groundLandCount -= 1;
                groundLand += 1;
            }

            if (selectedContactFound == 1) {
                bisector.x = 0.5f * (worldUp.x + selectedContact.oriented_normal.x);
                bisector.y = 0.5f * (worldUp.y + selectedContact.oriented_normal.y);
                bisector.z = 0.5f * (worldUp.z + selectedContact.oriented_normal.z);
                if (fabsf(bisector.y) < 0.001f) {
                    bisector.y = 0.0f;
                }
                if (0.0f == njScalor(&bisector)) {
                    bisector.x = 1.0f;
                    bisector.z = 0.0f;
                    bisector.y = 0.0f;
                } else {
                    njUnitVector(&bisector);
                }
                VectorToPlayerAngles(&surfacePitch, &surfaceRoll, bisector.x, bisector.y,
                                     bisector.z);
                unitX.x = 1.0f;
                unitX.y = unitX.z = 0.0f;
                njPushUnitMatrix();
                njRotateZ(NULL, surfaceRoll);
                njRotateX(NULL, surfacePitch);
                njCalcVector(NULL, &unitX, &referenceTangent);
                njPopMatrixEx();
                if ((bisector.y * bisector.y) < 0.0001f) {
                    tangent.z = 0.0f;
                    tangent.x = 0.0f;
                    tangent.y = 1.0f;
                } else {
                    if (bisector.y > 0.0f) {
                        tangent.x = -bisector.x;
                        tangent.y =
                            (bisector.x * bisector.x + bisector.z * bisector.z) / bisector.y;
                        tangent.z = -bisector.z;
                    } else {
                        tangent.x = bisector.x;
                        tangent.y =
                            -(bisector.x * bisector.x + bisector.z * bisector.z) / bisector.y;
                        tangent.z = bisector.z;
                    }
                    njUnitVector(&tangent);
                }
                if (fabsf(njOuterProduct(&tangent, &referenceTangent, &rotationAxis)) < 0.01f) {
                    if (njInnerProduct(&referenceTangent, &tangent) > 0.0f) {
                        targetYaw = 0;
                    } else {
                        targetYaw = 0x8000;
                    }
                } else {
                    njUnitVector(&rotationAxis);
                    tangentDot = njInnerProduct(&referenceTangent, &tangent);
                    if (tangentDot > 1.0f) {
                        tangentDot = 1.0f;
                    } else if (tangentDot < (-1.0f)) {
                        tangentDot = (-1.0f);
                    }
                    targetYaw = (s32)(10430.38043493439 * acosf(tangentDot));
                    if (njInnerProduct(&bisector, &rotationAxis) < 0.0f) {
                        targetYaw = -targetYaw;
                    }
                }
                surfacePitch = (s32)(u16)surfacePitch;
                surfaceRoll = (s32)(u16)surfaceRoll;
                work->ang.x = surfacePitch;
                work->ang.y = targetYaw &= 0xFFFF;
                work->ang.z = surfaceRoll;
                motion->ang_aim.x = work->ang.x;
                motion->ang_aim.z = work->ang.z;
                player->floor_normal = contact->normal2;
                contact->campos = selectedContact.surface_point;
                landedTask = selectedLand->ptask;
                if (landedTask != NULL) {
                    forcewk *landedPlatformMotion;
                    if ((selectedPlatformMotion = landedTask->fwp) != NULL) {
                        landedPlatformMotion = selectedPlatformMotion;
                        if ((s8)(u8)player->player != 0) {
                            landedPlatformMotion += 1;
                        }
                        njAddVector(&contact->campos, &landedPlatformMotion->pos_spd);
                        work->ang.x += landedPlatformMotion->ang_spd.x;
                        work->ang.y += landedPlatformMotion->ang_spd.y;
                        work->ang.z += landedPlatformMotion->ang_spd.z;
                    }
                }
                player->mlotp = selectedLand->ptask;
                if (PointDistance(&work->pos, &contact->campos) > 0.300000012f) {
                    work->pos = contact->campos;
                } else {
                    player->spd.z = 0.0f;
                    player->spd.y = 0.0f;
                    player->spd.x = 0.0f;
                    motion->spd.z = 0.0f;
                    motion->spd.y = 0.0f;
                    motion->spd.x = 0.0f;
                }
                contact->spd.z = 0.0f;
                contact->spd.y = 0.0f;
                contact->spd.x = 0.0f;
                work->flag |= 1;
                player->lclop = selectedLand->pObject;
                player->attr = (u32)selectedLand->slAttribute;
                break;
            }
            if (motion->spd.y > 0.00999999978f) {
                queryOffset = 0.25f * player->p.height;
                contact->campos.x = (work->pos.x + motion->spd.x) - queryOffset * worldUp.x;
                queryOffset = 0.25f * worldUp.y + 0.5f;
                contact->campos.y = queryOffset * player->p.height + (work->pos.y + motion->spd.y);
                queryOffset = 0.25f * player->p.height;
                contact->campos.z = (work->pos.z + motion->spd.z) - queryOffset * worldUp.z;
                contact->radius = 0.75f * player->p.height;
                upperLandCount = landCollisionCandidateCount;
                upperLand = land_manager_collision_entries;
                while (upperLandCount > 0) {
                    if (SweepSphereAgainstLandObject(contact, upperLand->pObject,
                                                     (u32)upperLand->slAttribute, 0) == 1) {
                        upperHitCount = (s16)contact->find_count;
                        upperHit = collisionQueryResults;
                        while (upperHitCount > 0) {
                            if (upperHit->oriented_normal.y >= 0.86f) {
                                contact->normal2.x = worldUp.x;
                                contact->normal2.z = worldUp.z;
                                contact->normal2.y = upperHit->oriented_normal.y;
                                return result;
                            }
                            upperHitCount -= 1;
                            upperHit += 1;
                        }
                    }
                    upperLandCount -= 1;
                    upperLand += 1;
                }
            }
            break;
        }
    }
    return result;
}

/* Retail fn_800414F0 has an uninitialized minimum-distance accumulator. */
static inline void GatherPlayerFloorContacts(s32 *outCount, s32 *outPreferredIndex,
                                             s32 *outPreferredFound, taskwk *work, motionwk *motion,
                                             playerwk *player, CSTS *contact,
                                             OBJ_LANDCOLL *candidates)
{
    s32 scanIndex;
    s32 priorityResult;
    s32 candidateAttributes;
    task *candidateTask;
    OBJ_LANDCOLL *landEntry;

    landEntry = land_manager_collision_entries;
    *outPreferredFound = 0;
    *outPreferredIndex = 0;
    *outCount = 0;
    for (scanIndex = 0; scanIndex < (s16)landCollisionCandidateCount; ++scanIndex, ++landEntry) {
        candidateAttributes = landEntry->slAttribute;
        if (!(candidateAttributes & 0x2002) &&
            (!(candidateTask = landEntry->ptask) || (candidateTask->twp->flag & 0x100))) {
            if (SweepSphereAgainstLandObject(contact, landEntry->pObject, candidateAttributes, 0)) {
                if (player->flag & 3) {
                    priorityResult =
                        SelectPlayerWallLandContact(work, motion, player, contact, landEntry);
                    if (priorityResult == 1) {
                        *outPreferredIndex = *outCount;
                        *outPreferredFound = 1;
                    }
                } else if (SelectPlayerFloorLandContact(work, motion, player, contact, landEntry) ==
                           1) {
                    *outPreferredFound = 1;
                    *outPreferredIndex = *outCount;
                }
            }
            candidates[*outCount] = *landEntry;
            ++(*outCount);

            if (*outCount >= 31) {
                break;
            }
        }
    }
}
/** Collects unmasked land candidates and resolves the highest-priority contacts before updating motion. */
s32 player_collide_unmasked(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 candidateCount;
    s32 preferredCandidateFound;
    s32 contactIndex;

    OBJ_LANDCOLL *responseEnd;
    task *mobileLandTask;
    NJS_OBJECT *floorObject;
    s32 floorContactFound;
    s32 collisionResult;

    NJS_VECTOR centerOffset;
    NJS_VECTOR collisionOffset;
    NJS_VECTOR temporaryVector;
    NJS_POINT3 initialPosition;
    OBJ_LANDCOLL candidates[32];
    OBJ_LANDCOLL orderedCandidates[32];
    OBJ_LANDCOLL *candidateCursor;
    CSTS *contact;
    CollisionQueryResult *selectedQuery;
    f32 verticalSpeed;
    f32 remainingSpeed;
    f32 distanceSquared;
    f32 gravityDot;
    s16 previousFlags;
    s16 stateFlags;
    s32 surfacePitch;
    s32 surfaceRoll;
    s32 surfaceAngle;
    s32 contactResult;
    OBJ_LANDCOLL *floorEntry;

    collisionResult = 0;
    contact = player->cstsp;
    previousFlags = player->flag;
    player->flag = work->flag;
    work->flag &= 0xFFFFFFFE;
    njPushUnitMatrix();
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
    temporaryVector.z = 0.0f;
    temporaryVector.x = 0.0f;
    temporaryVector.y = 1.0f;
    contact->angx = work->ang.x;
    contact->angz = work->ang.z;
    njCalcVector(NULL, &temporaryVector, &contact->tnorm);
    temporaryVector.z = 0.0f;
    temporaryVector.x = 0.0f;
    temporaryVector.y = 0.5f * player->p.height;
    njCalcVector(NULL, &temporaryVector, &centerOffset);
    GetPlayerGroundAdhesionOffset(motion, player, contact, &temporaryVector);
    njCalcVector(NULL, &temporaryVector, &collisionOffset);
    njPopMatrixEx();
    contact->campos.x = work->pos.x + collisionOffset.x;
    contact->campos.y = work->pos.y + collisionOffset.y;
    contact->campos.z = work->pos.z + collisionOffset.z;
    contact->radius = 0.5f * player->p.height;
    contact->spd = motion->spd;
    njAddVector(&contact->spd, &player->eff);
    initialPosition = work->pos;
    CollectCollisionSweepCandidates(&((PlayerRayContactView *)contact)->ray);
    if (landCollisionCandidateCount == 0) {
        njAddVector(&work->pos, &player->eff);
        njAddVector(&work->pos, &motion->spd);
        player_set_ground(work, motion, player, 0U);
        player->mlotp = NULL;
        player->lclop = NULL;
        return 0;
    }

    {
        s32 candidateIndex;
        s32 leadingCount;
        const OBJ_LANDCOLL *sourceEntry;

        floorContactFound = 0;
        floorObject = NULL;
        GatherPlayerFloorContacts(&candidateCount, &contactIndex, &preferredCandidateFound, work,
                                  motion, player, contact, candidates);
        if (candidateCount == 0) {
            njAddVector(&work->pos, &player->eff);
            njAddVector(&work->pos, &motion->spd);
            player_set_ground(work, motion, player, 0U);
            player->mlotp = NULL;
            player->lclop = NULL;
            return 0;
        }

        leadingCount = 0;
        if (preferredCandidateFound == 1) {
            orderedCandidates[0] = candidates[contactIndex];
            leadingCount = 1;
        }

        /* The preferred contact comes first and the previous floor object comes last. */
        if (player->mlotp != NULL) {
            for (candidateIndex = 0; candidateIndex < candidateCount; ++candidateIndex) {
                sourceEntry = &candidates[candidateIndex];
                if (preferredCandidateFound == 1 && candidateIndex == contactIndex) {
                    preferredCandidateFound = 0;
                } else if (player->lclop == sourceEntry->pObject) {
                    orderedCandidates[candidateCount - 1] = *sourceEntry;
                } else {
                    orderedCandidates[leadingCount] = *sourceEntry;
                    ++leadingCount;
                }
            }
        } else {
            s32 reverseIndex;
            for (reverseIndex = candidateCount - 1; reverseIndex >= 0; --reverseIndex) {
                candidateCursor = &candidates[reverseIndex];
                if (preferredCandidateFound == 1 && reverseIndex == contactIndex) {
                    preferredCandidateFound = 0;
                } else if (player->lclop == candidateCursor->pObject) {
                    orderedCandidates[candidateCount - 1] = *candidateCursor;
                } else {
                    orderedCandidates[leadingCount] = *candidateCursor;
                    ++leadingCount;
                }
            }
        }
    }

    contact->campos.x = work->pos.x + collisionOffset.x;
    contact->campos.y = work->pos.y + collisionOffset.y;
    contact->campos.z = work->pos.z + collisionOffset.z;
    contact->spd = motion->spd;
    njAddVector(&contact->spd, &player->eff);
    contactIndex = 0;
    candidateCursor = orderedCandidates;
    player->mlotp = NULL;
    responseEnd = candidateCursor + candidateCount;
    while (contactIndex < candidateCount) {
        floorEntry = candidateCursor + contactIndex;
        mobileLandTask = floorEntry->ptask;
        if (SweepSphereAgainstLandObject(contact, floorEntry->pObject, floorEntry->slAttribute,
                                         0) != 0) {
            surfaceAngle = VectorAngle(&contact->tnorm, &contact->normal2, NULL);
            if (!(work->flag & 2) && !(floorEntry->slAttribute & 0x401000) &&
                ((surfaceAngle <= 0x2C00) ||
                 (gravityDot = njInnerProduct(&activeLandGravityVector, &contact->normal2),
                  (njInnerProduct(&activeLandGravityVector, &contact->tnorm) > gravityDot))) &&
                (((previousFlags & 3) == 0) || (player->flag & 3)) &&
                (!(njInnerProduct(&activeLandGravityVector, &contact->normal2) > 0.0f) ||
                 (player->flag & 3))) {
                verticalSpeed = player->spd.y;
                if ((verticalSpeed <= 0.005f) || ((verticalSpeed > 0.0f) && !(player->flag & 3))) {
                    NJS_PLANE contactPlane;
                    NJS_VECTOR projectedPosition;
                    floorObject = floorEntry->pObject;
                    floorContactFound = 1;
                    contactResult = unmasked_slide_along_walls(work, motion, player, contact,
                                                               floorEntry->slAttribute);
                    if (contactResult != 0) {
                        if (collisionResult == 0) {
                            collisionResult = contactResult;
                        } else if (contactResult == 2) {
                            collisionResult = contactResult;
                        }
                    }
                    VectorToPlayerAngles(&contact->angx, &contact->angz, contact->normal2.x,
                                         contact->normal2.y, contact->normal2.z);
                    if ((0.0f != motion->spd.x) || (0.0f != motion->spd.z) || !(player->flag & 1) ||
                        (gravityDot = njInnerProduct(&activeLandGravityVector, &contact->tnorm),
                         (njInnerProduct((&activeLandGravityVector), &contact->normal2) <
                          gravityDot))) {
                        surfacePitch = contact->angx;
                        surfaceRoll = contact->angz;
                        DiffAngle(work->ang.x, surfacePitch);
                        if (DiffAngle(work->ang.z, surfaceRoll) > 0x4000) {
                            contact->angz = surfaceRoll - 0x8000;
                        }
                        if ((contact->normal2.y <= 0.0f) &&
                            (DiffAngle(contact->angz, 0) < 0x4000)) {
                            contact->angx = (0x8000) - surfacePitch;
                        }
                        player_tilt_to_ground(work, player, contact, floorEntry->slAttribute);
                    }
                    if (collisionResult == 0) {
                        njPushUnitMatrix();
                        njRotateZ(NULL, work->ang.z);
                        njRotateX(NULL, work->ang.x);
                        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
                        temporaryVector.z = 0.0f;
                        temporaryVector.x = 0.0f;
                        temporaryVector.y = 1.0f;
                        contact->angx = work->ang.x;
                        contact->angz = work->ang.z;
                        njCalcVector(NULL, &temporaryVector, &contact->tnorm);
                        temporaryVector.z = 0.0f;
                        temporaryVector.x = 0.0f;
                        temporaryVector.y = 0.5f * player->p.height;
                        njCalcVector(NULL, &temporaryVector, &centerOffset);
                        GetPlayerGroundAdhesionOffset(motion, player, contact, &temporaryVector);
                        njCalcVector(NULL, &temporaryVector, &collisionOffset);
                        njPopMatrixEx();
                    }
                    motion->ang_aim.x = contact->angx;
                    motion->ang_aim.z = contact->angz;
                    player->floor_normal = contact->normal2;
                    if (njScalor(&contact->anaspdh) > 4.1f) {
                        OBJ_LANDCOLL swappedCandidate;
                        njUnitVector(&contact->anaspdh);
                        remainingSpeed = njScalor(&contact->spd) - 4.1f;
                        contactIndex = -1;
                        contact->spd.x = contact->anaspdh.x * remainingSpeed;
                        contact->spd.y = contact->anaspdh.y * remainingSpeed;
                        contact->spd.z = contact->anaspdh.z * remainingSpeed;
                        contact->anaspdh.x *= 4.1f;
                        contact->anaspdh.y *= 4.1f;
                        contact->anaspdh.z *= 4.1f;
                        swappedCandidate = *(responseEnd - 1);
                        *(responseEnd - 1) = *floorEntry;
                        *floorEntry = swappedCandidate;
                    } else {
                        contact->spd.z = 0.0f;
                        contact->spd.y = 0.0f;
                        contact->spd.x = 0.0f;
                    }
                    contact->campos.x = contact->pshbk.x + contact->anaspdh.x;
                    contact->campos.y = contact->pshbk.y + contact->anaspdh.y;
                    contact->campos.z = contact->pshbk.z + contact->anaspdh.z;
                    selectedQuery = &(collisionQueryResults)[contact->selected_nmb];
                    contactPlane.vx = contact->tnorm.x;
                    contactPlane.vy = contact->tnorm.y;
                    contactPlane.vz = contact->tnorm.z;
                    contactPlane.px = selectedQuery->surface_point.x;
                    contactPlane.py = selectedQuery->surface_point.y;
                    contactPlane.pz = selectedQuery->surface_point.z;
                    njDistanceP2PL(&contact->campos, &contactPlane, &projectedPosition);
                    contact->campos.x = centerOffset.x + projectedPosition.x;
                    contact->campos.y = centerOffset.y + projectedPosition.y;
                    contact->campos.z = centerOffset.z + projectedPosition.z;
                    if (mobileLandTask != NULL) {
                        player->mlotp = mobileLandTask;
                        if (player_ride_task(work, player, contact, &centerOffset) == 0) {
                            mobileLandTask = NULL;
                        }
                    } else {
                        player->mlotp = NULL;
                    }
                    temporaryVector.x = contact->campos.x - centerOffset.x;
                    temporaryVector.y = contact->campos.y - centerOffset.y;
                    temporaryVector.z = contact->campos.z - centerOffset.z;
                    distanceSquared = PointDistance(&work->pos, &temporaryVector);
                    if (((mobileLandTask != NULL) || (0.0f != player->spd.x) ||
                         (0.0f != player->spd.z) || (distanceSquared > 1.0f)) &&
                        (distanceSquared > 0.0001f)) {
                        work->pos = temporaryVector;
                    }
                    work->flag |= 1;
                    player_set_ground(work, motion, player, floorEntry->slAttribute);
                } else {
                    collisionResult = unmasked_push_off_wall(
                        work, &motion->spd, player, contact, &initialPosition, &centerOffset,
                        collisionResult, floorEntry->slAttribute);
                }
            } else {
                collisionResult =
                    unmasked_push_off_wall(work, &motion->spd, player, contact, &initialPosition,
                                           &centerOffset, collisionResult, floorEntry->slAttribute);
            }
        }
        contactIndex += 1;
    }
    if (floorContactFound != 1) {
        f32 inputMagnitude;
        inputMagnitude = 0.0f;
        stateFlags = player->flag;
        if ((stateFlags & 1) && !(stateFlags & 0x4000) &&
            ((player_read_stick(work, player, NULL, &inputMagnitude) == 0) ||
             ((inputMagnitude <= 0.899999976f) && ((s16)player->nocontimer == 0))) &&
            (player->spd.y <= 0.0f) && (player->spd.x <= player->p.run_speed) &&
            (player->dotp > 0.699999988f)) {
            work->pos.x = -((0.5f * motion->spd.x) - work->pos.x);
            work->pos.y = -((0.5f * motion->spd.y) - work->pos.y);
            work->pos.z = -((0.5f * motion->spd.z) - work->pos.z);
            motion->spd.x = 0.0f;
            motion->spd.y = 0.0f;
            motion->spd.z = 0.0f;
        } else {
            work->pos.x += contact->spd.x;
            work->pos.y += contact->spd.y;
            work->pos.z += contact->spd.z;
        }
        player_set_ground(work, motion, player, 0U);
    } else {
        player->lclop = floorObject;
        work->pos.x += contact->spd.x;
        work->pos.y += contact->spd.y;
        work->pos.z += contact->spd.z;
    }
    return collisionResult;
}

Bool PlayerVectorToLocal(taskwk *twp, NJS_VECTOR *vector)
{
    return ToLocalVector(twp, vector);
}

void PlayerVectorToWorld(taskwk *twp, NJS_VECTOR *vector)
{
    ToWorldVector(twp, vector);
}

static inline void floor_to_local(taskwk *work, const NJS_VECTOR *normal, NJS_VECTOR *vector)
{
    NJS_VECTOR input;
    Angle pitch;
    Angle roll;
    Angle yaw;
    const f32 *source = &vector->x;
    yaw = work->ang.y;
    input.x = *source++;
    input.y = *source++;
    input.z = *source;
    VectorToPlayerAngles(&pitch, &roll, normal->x, normal->y, normal->z);
    njPushUnitMatrix();
    njRotateY(NULL, yaw);
    njRotateX(NULL, (Angle)(0U - (u32)pitch));
    njRotateZ(NULL, (Angle)(0U - (u32)roll));
    njCalcVector(NULL, &input, vector);
    njPopMatrixEx();
}
/** Converts accepted world movement back to local speed and settles small components on contact. */
void player_take_speed(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR velocity;
    const NJS_VECTOR *source;
    source = &mwp->spd;
    velocity = *source;

    if ((twp->flag & 3) && (pwp->attr & 0x100)) {
        floor_to_local(twp, &pwp->floor_normal, &velocity);
    } else {
        ToLocalVector(twp, &velocity);
    }

    if (twp->flag & 3)
        velocity.y = 0.0f;

    if (twp->flag & 3) {
        if (!(pwp->last_attr & 0xC)) {
            f32 lateral_threshold = 0.899999976f * pwp->p.run_accel;
            if (fabsf(velocity.x) < 0.00999999978f)
                velocity.x = 0.0f;
            if (fabsf(velocity.z) <= lateral_threshold)
                velocity.z = 0.0f;
        }
    } else {
        if (fabsf(velocity.x) <= 0.00100000005f)
            velocity.x = 0.0f;
        if (fabsf(velocity.z) <= 0.00100000005f)
            velocity.z = 0.0f;
    }

    pwp->spd = velocity;
    twp->ang.x &= 0xFFFF;
    twp->ang.y &= 0xFFFF;
    twp->ang.z &= 0xFFFF;
    mwp->ang_aim.x &= 0xFFFF;
    mwp->ang_aim.y &= 0xFFFF;
    mwp->ang_aim.z &= 0xFFFF;

    if (twp->flag & 3)
        pwp->dotp = -njInnerProduct(&activeLandGravityVector, &pwp->floor_normal);
    else
        pwp->dotp = 1.0f;

    if (GetStageNum() == 90) {
        f32 threshold = 0.100000001f * pwp->p.weight;
        f32 transverse = PlayerSqrt(1.0f - pwp->dotp * pwp->dotp);
        if (fabsf(pwp->spd.x) <= pwp->p.weight * transverse && pwp->dotp > 0.769999981f)
            threshold = 1.20000005f * (pwp->p.weight * pwp->dotp);
        if (fabsf(pwp->spd.x) < threshold)
            pwp->spd.x = 0.0f;
    }

    if (pwp->attr & 0x100)
        pwp->dotp = 1.0f;
}

static inline void AdvancePlayerAnimation(mtnwk *work, u16 requested)
{
    work->reqaction = (u16)(u8)work->plactptr[requested].next;
    work->action = PLAYER_ANIMATION_SIGNED(work->reqaction);
    work->mtnmode = work->plactptr[work->action].mtnmode;
    work->nextaction = (u16)(u8)work->plactptr[PLAYER_ANIMATION_SIGNED(work->reqaction)].next;
    work->flag |= 1;
    ResetPlayerMotionPlaybackFrame(work);
}
/** Advances the current character animation and handles pending action blends and frame transitions. */
void player_anim_step(mtnwk *work)
{
    PL_ACTION *action;
    const NJS_MOTION *motion;
    NJS_MOTION *blendMotion;
    f32 phaseFrame;
    f32 forwardEnd;
    f32 holdEnd;
    f32 loopEnd;
    f32 currentFrame;
    s16 mode;
    s32 forceChange;
    u16 requestedAction;
    u32 nextFrameCount;
    u32 previousFrameCount;
    requestedAction = work->reqaction;
    forceChange = 0;
    if (work->flag & 4) {
        forceChange = 1;
    }
    work->lastaction = work->action;
    work->last_nframe = work->nframe;
    work->flag = 0;
    if ((((((s16)work->action) != ((s32)requestedAction)) &&
          ((mode = work->mtnmode, (mode == 2) == 0))) &&
         (mode != 0)) &&
        (mode != 0xF)) {
        work->mtnmode = 1;
        work->acttimer = 0;
        if ((s16)work->plactptr[PLAYER_ANIMATION_SIGNED(work->reqaction)].mtnmode == 0xB &&
            (s16)work->plactptr[work->action].mtnmode == 0xB) {
            previousFrameCount =
                playerMotionCatalog[(s16)work->plactptr[work->action].actnum].mot->nbFrame;
            nextFrameCount =
                playerMotionCatalog[(s16)work->plactptr[PLAYER_ANIMATION_SIGNED(work->reqaction)]
                                        .actnum]
                    .mot->nbFrame;
            work->start_frame = 0.100000001f * (f32)nextFrameCount +
                                (f32)nextFrameCount * ((f32)previousFrameCount - work->nframe) /
                                    (f32)previousFrameCount;
            phaseFrame = work->start_frame;
            if (phaseFrame >= ((f32)nextFrameCount)) {
                work->start_frame = phaseFrame - ((f32)nextFrameCount);
            }
        }
    } else {
        work->acttimer = ((s16)work->acttimer) + 1;
    }
    mode = work->mtnmode;
    switch (mode) {
    case 0:
        work->nframe = 0.0f;
        work->action = (s16)requestedAction;
        work->mtnmode = 1;
        work->start_frame = 0.0f;
        work->nframe = 0.0f;
        work->plmtnptr = MAlloc(0xC);
        work->plmtnptr->nbFrame = 2;
        work->plmtnptr->type = 3;
        work->plmtnptr->inp_fn = 2;
        work->plmtnptr->mdata = syCalloc(0x6F, 0x18);
        return;

    case 1:
        if (((forceChange == 0) &&
             ((action = &work->plactptr[requestedAction], (1.0f == action->frame) == 0))) &&
            (playerObjectCatalog[(s16)action->objnum].obj ==
             playerObjectCatalog[(s16)work->plactptr[work->action].objnum].obj)) {
            BuildPlayerMotionBlend(work);
            work->nframe = 0.0f;
        } else {
            work->nframe = 1.0f;
        }
        work->action = (s16)requestedAction;
        work->mtnmode = 2;

    /* fall through */
    case 2:
        work->nframe += work->plactptr[work->action].frame;
        if (work->nframe >= 1.0f) {
            work->mtnmode = (s16)work->plactptr[work->action].mtnmode;
            FreePlayerMotionKeyBuffers(work);
            mode = work->mtnmode;
            if ((mode == 7) || (mode == 8)) {
                work->nframe = ((f32)playerMotionCatalog[(s16)work->plactptr[work->action].actnum]
                                    .mot->nbFrame) -
                               1.0f;
            } else if (((mode == 3) || (((u16)(mode - 0xA)) <= 1U)) || (mode == 0xD)) {
                work->nframe = work->start_frame;
                work->start_frame = 0.0f;
            } else {
                work->nframe = 0.0f;
            }
            work->acttimer = 0;
            return;
        }
        break;

    case 3:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += work->plactptr[requestedAction].racio;
        while ((loopEnd = ((f32)motion->nbFrame) - 1.0f) <= work->nframe) {
            work->nframe -= loopEnd;
        }

        while (0.0f > work->nframe) {
            work->nframe += (f32)motion->nbFrame;
        }

        return;

    case 10:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += (*work->spdp) * work->plactptr[requestedAction].racio;
        while (((f32)motion->nbFrame) <= work->nframe) {
            work->nframe -= (f32)motion->nbFrame;
        }

        while (0.0f > work->nframe) {
            work->nframe += (f32)motion->nbFrame;
        }

        return;

    case 11:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += (*work->rspdp) * work->plactptr[requestedAction].racio;
        while (((f32)motion->nbFrame) <= work->nframe) {
            work->nframe -= (f32)motion->nbFrame;
        }

        while (0.0f > work->nframe) {
            work->nframe += (f32)motion->nbFrame;
        }

        return;

    case 12:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += *work->rspdp;
        if ((((f32)motion->nbFrame) - 1.0f) <= work->nframe) {
            AdvancePlayerAnimation(work, requestedAction);
            return;
        }
        break;

    case 4:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += work->plactptr[requestedAction].racio;
        currentFrame = work->nframe;
        forwardEnd = ((f32)motion->nbFrame) - 1.0f;
        if (forwardEnd <= currentFrame) {
            AdvancePlayerAnimation(work, requestedAction);
            return;
        }
        if (forwardEnd <= (currentFrame + work->plactptr[requestedAction].racio)) {
            work->flag |= 2;
            return;
        }
        break;

    case 5:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += work->plactptr[requestedAction].racio;
        if ((((f32)motion->nbFrame) - 1.0f) <= work->nframe) {
            work->nextaction = work->plactptr[requestedAction].next;
            work->acttimer = 0;
            if ((1.0f != work->plactptr[work->nextaction].frame) &&
                (playerObjectCatalog[(s16)work->plactptr[requestedAction].objnum].obj ==
                 playerObjectCatalog[(s16)work->plactptr[work->nextaction].objnum].obj)) {
                requestedAction = (u16)work->nextaction;
                work->reqaction = (u8)requestedAction;
                BuildPlayerMotionBlend(work);
                work->nframe = 0.0f;
            } else {
                work->nframe = 1.0f;
            }
            work->action = (s16)requestedAction;
            work->nextaction = (u8)work->plactptr[requestedAction].next;
            work->mtnmode = 2;
            work->nframe += work->plactptr[requestedAction].frame;
            if (work->nframe >= 1.0f) {
                work->mtnmode = work->plactptr[requestedAction].mtnmode;
                FreePlayerMotionKeyBuffers(work);
                mode = work->mtnmode;
                if ((mode == 7) || (mode == 8)) {
                    work->nframe =
                        ((f32)playerMotionCatalog[(s16)work->plactptr[work->action].actnum]
                             .mot->nbFrame) -
                        1.0f;
                } else if (((mode == 3) || (((u16)(mode - 0xA)) <= 1U)) || (mode == 0xD)) {
                    work->nframe = work->start_frame;
                    work->start_frame = 0.0f;
                } else {
                    work->nframe = 0.0f;
                }
                work->acttimer = 0;
                return;
            }
        }
        break;

    case 7:
        work->nframe -= work->plactptr[requestedAction].racio;
        if (0.0f > work->nframe) {
            AdvancePlayerAnimation(work, requestedAction);
            return;
        }
        break;

    case 9:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += work->plactptr[requestedAction].racio;
        if ((((f32)motion->nbFrame) - 1.0f) <= work->nframe) {
            work->acttimer = 0;
            if ((1.0f != work->plactptr[work->nextaction].frame) &&
                (playerObjectCatalog[(s16)work->plactptr[requestedAction].objnum].obj ==
                 playerObjectCatalog[(s16)work->plactptr[work->nextaction].objnum].obj)) {
                requestedAction = (u16)work->nextaction;
                work->reqaction = (u8)requestedAction;
                BuildPlayerMotionBlend(work);
                work->nframe = 0.0f;
            } else {
                work->nframe = 1.0f;
            }
            work->action = (s16)requestedAction;
            work->nextaction = (u8)work->plactptr[requestedAction].next;
            work->mtnmode = 2;
            work->nframe += work->plactptr[requestedAction].frame;
            if (work->nframe >= 1.0f) {
                work->mtnmode = work->plactptr[requestedAction].mtnmode;
                FreePlayerMotionKeyBuffers(work);
                mode = work->mtnmode;
                if ((mode == 7) || (mode == 8)) {
                    work->nframe =
                        ((f32)playerMotionCatalog[(s16)work->plactptr[work->action].actnum]
                             .mot->nbFrame) -
                        1.0f;
                } else if (((mode == 3) || (((u16)(mode - 0xA)) <= 1U)) || (mode == 0xD)) {
                    work->nframe = work->start_frame;
                    work->start_frame = 0.0f;
                } else {
                    work->nframe = 0.0f;
                }
                work->acttimer = 0;
            }
            work->flag |= 1;
            return;
        }
        break;

    case 6:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        work->nframe += work->plactptr[requestedAction].racio;
        holdEnd = ((f32)motion->nbFrame) - 1.0f;
        if (holdEnd <= work->nframe) {
            work->nframe = holdEnd;
            work->flag |= 1;
            return;
        }
        break;

    case 8:
        work->nframe -= work->plactptr[requestedAction].racio;
        if (0.0f > work->nframe) {
            work->nframe = 0.0f;
            work->flag |= 1;
            return;
        }
        break;

    case 13:
        motion = playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].mot;
        while (((f32)motion->nbFrame) <= work->nframe) {
            work->nframe -= (f32)motion->nbFrame;
        }

        while (0.0f > work->nframe) {
            work->nframe += (f32)motion->nbFrame;
        }

        return;

    case 14:
    case 15:
    default:
        FreePlayerMotionKeyBuffers(work);
        blendMotion = work->plmtnptr;
        if (blendMotion != NULL) {
            if (blendMotion->mdata != NULL) {
                syFree(blendMotion->mdata);
                work->plmtnptr->mdata = NULL;
            }
            if (work->plmtnptr != NULL) {
                syFree(work->plmtnptr);
                work->plmtnptr = NULL;
            }
        }
    }
}

void RestorePlayerActionPlayback(mtnwk *work)
{
    if (work->mtnmode == 2) {
        work->mtnmode = work->plactptr[work->action].mtnmode;
        FreePlayerMotionKeyBuffers(work);
        if (work->mtnmode == 7 || work->mtnmode == 8) {
            const NJS_MOTION *motion =
                playerMotionCatalog[(s16)work->plactptr[work->action].actnum].mot;
            const f32 frameCount = (f32)motion->nbFrame;
            work->nframe = frameCount - 1.0f;
        } else if (work->mtnmode == 3 || (unsigned short)(work->mtnmode - 10) <= 1 ||
                   work->mtnmode == 13) {
            work->nframe = work->start_frame;
            work->start_frame = 0.0f;
        } else
            work->nframe = 0.0f;
        work->acttimer = 0;
    }
}

void ResetPlayerMotionPlaybackFrame(mtnwk *work)
{
    if (work->mtnmode == 7 || work->mtnmode == 8) {
        work->nframe =
            playerMotionCatalog[(short)work->plactptr[work->action].actnum].mot->nbFrame - 1.0f;
    } else if (work->mtnmode == 3 || work->mtnmode == 10 || work->mtnmode == 11 ||
               work->mtnmode == 13) {
        work->nframe = work->start_frame;
        work->start_frame = 0.0f;
    } else
        work->nframe = 0.0f;
    work->acttimer = 0;
}

void BuildPlayerMotionBlend(mtnwk *work)
{
    Uint16 current_channels;
    Uint16 next_channels;
    NJS_MOTION *next = playerMotionCatalog[(Sint16)work->plactptr[work->reqaction].actnum].mot;
    NJS_MOTION *current =
        playerMotionCatalog[(Sint16)work->plactptr[(Uint16)work->action].actnum].mot;
    if (next->type & 4)
        next_channels = 3;
    else
        next_channels = 2;
    if (current->type & 4)
        current_channels = 3;
    else
        current_channels = 2;
    /* Both original format branches invoke the same transition routine. */
    if (next_channels == 3 || current_channels == 3)
        player_anim_make_blend(work);
    else
        player_anim_make_blend(work);
}

static inline void FindPlayerVectorInterval(const PlayerMotionDataWord *countEntry,
                                            const NJS_MKEY_F *keys, f32 frame, u32 *previous,
                                            u32 *following)
{
    const NJS_MKEY_F *cursor;
    u32 last;
    last = countEntry->count - 1U;
    *previous = 0;
    *following = *previous;
    cursor = keys;

    while (frame > (f32)cursor->keyframe) {
        if (*following >= last) {
            *previous = last;
            *following = 0;
            break;
        }
        *previous = *following;
        ++cursor;
        ++(*following);
    }
}

static inline void FindPlayerAngleInterval(const PlayerMotionDataWord *countEntry,
                                           const NJS_MKEY_A *keys, f32 frame, u32 *previous,
                                           u32 *following)
{
    const NJS_MKEY_A *cursor;
    u32 last;
    last = countEntry->count - 1U;
    *previous = 0;
    *following = *previous;
    cursor = keys;

    while (frame > (f32)cursor->keyframe) {
        if (*following >= last) {
            *previous = last;
            *following = 0;
            break;
        }
        *previous = *following;
        ++cursor;
        ++(*following);
    }
}

/* Build a two-frame transition from the current pose to the requested motion. */
void player_anim_make_blend(mtnwk *work)
{
    NJS_CNK_OBJECT *objects[111];
    u32 frameSpan;
    u32 firstFrame;
    u32 last;
    u32 next;
    u32 first;
    const NJS_MKEY_F *nextVector;
    const NJS_MKEY_F *firstVector;
    const NJS_MKEY_F *vectorCursor;
    const NJS_MKEY_F *vectorKeys;
    const NJS_MKEY_A *nextAngle;
    const NJS_MKEY_A *firstAngle;
    const NJS_MKEY_A *angleKeys;
    NJS_CNK_OBJECT **objectCursor;
    NJS_CNK_OBJECT *object;
    PL_ACTION *actions;
    f32 requestedFrame;
    f32 angleKeyFraction;
    f32 vectorKeyFraction;
    u16 requestedCount;
    u16 currentCount;
    u16 requestedAction;
    u16 currentAction;
    u32 objectIndex;
    NJS_MOTION *requestedMotion;
    NJS_MOTION *currentMotion;
    NJS_MKEY_F *positionKeys;
    NJS_MKEY_A *rotationKeys;
    NJS_MKEY_F *scaleKeys;

    PlayerMotionDataWord *requestedData;
    PlayerMotionDataWord *currentData;
    PlayerMotionDataWord *blendData;
    requestedAction = work->reqaction;
    currentAction = (u16)work->action;
    object = playerObjectCatalog[(s16)work->plactptr[requestedAction].objnum].obj;
    CollectChunkObjectNodes(object, objects);
    actions = work->plactptr;
    requestedMotion = playerMotionCatalog[(s16)actions[requestedAction].actnum].mot;
    currentMotion = playerMotionCatalog[(s16)actions[currentAction].actnum].mot;
    if (requestedMotion->type & 4) {
        requestedCount = 3;
    } else {
        requestedCount = 2;
    }
    if (currentMotion->type & 4) {
        currentCount = 3;
    } else {
        currentCount = 2;
    }
    objectCursor = objects;
    requestedData = (PlayerMotionDataWord *)requestedMotion->mdata;
    objectIndex = 0U;
    currentData = (PlayerMotionDataWord *)currentMotion->mdata;
    blendData = (PlayerMotionDataWord *)work->plmtnptr->mdata;
    while (objectIndex <
           (u32)(s16)playerMotionCatalog[(s16)work->plactptr[requestedAction].actnum].num) {
        object = *objectCursor;
        if ((requestedData[0].keys != NULL || currentData[0].keys != NULL) &&
            (positionKeys = MAlloc(2 * sizeof(*positionKeys))) != NULL) {
            blendData[0].keys = positionKeys;
            positionKeys[0].keyframe = 0;
            if (currentData[0].keys != NULL) {
                vectorKeys = currentData[0].keys;
                FindPlayerVectorInterval(&currentData[2], vectorKeys, work->nframe, &first, &next);

                firstVector = vectorKeys + first;

                positionKeys[0].key[0] = vectorKeys[first].key[0];
                positionKeys[0].key[1] = vectorKeys[first].key[1];
                positionKeys[0].key[2] = vectorKeys[first].key[2];
                if (next != first) {
                    firstFrame = firstVector->keyframe;
                    nextVector = vectorKeys + next;
                    frameSpan = nextVector->keyframe - firstFrame;
                    if (next < first) {
                        frameSpan += currentMotion->nbFrame;
                    }
                    vectorKeyFraction = (work->nframe - (f32)firstFrame) / (f32)frameSpan;
                    positionKeys[0].key[0] =
                        (vectorKeyFraction * (nextVector->key[0] - vectorKeys[first].key[0])) +
                        positionKeys[0].key[0];
                    positionKeys[0].key[1] =
                        (vectorKeyFraction * (nextVector->key[1] - vectorKeys[first].key[1])) +
                        positionKeys[0].key[1];
                    positionKeys[0].key[2] =
                        (vectorKeyFraction * (nextVector->key[2] - vectorKeys[first].key[2])) +
                        positionKeys[0].key[2];
                }
            } else {
                positionKeys[0].key[0] = object->pos.x;
                positionKeys[0].key[1] = object->pos.y;
                positionKeys[0].key[2] = object->pos.z;
            }
            positionKeys[1].keyframe = 1;
            {
                const PlayerMotionDataWord *channel;
                if ((channel = &requestedData[0])->keys != NULL) {
                    vectorKeys = channel->keys;
                    requestedFrame = work->start_frame;
                    if (0.0f == requestedFrame) {
                        positionKeys[1].key[0] = vectorKeys[0].key[0];
                        positionKeys[1].key[1] = vectorKeys[0].key[1];
                        positionKeys[1].key[2] = vectorKeys[0].key[2];
                    } else {
                        FindPlayerVectorInterval(&requestedData[2], vectorKeys, requestedFrame,
                                                 &first, &next);

                        firstVector = vectorKeys + first;

                        positionKeys[1].key[0] = vectorKeys[first].key[0];
                        positionKeys[1].key[1] = vectorKeys[first].key[1];
                        positionKeys[1].key[2] = vectorKeys[first].key[2];
                        if (next != first) {
                            firstFrame = firstVector->keyframe;
                            nextVector = vectorKeys + next;
                            frameSpan = nextVector->keyframe - firstFrame;
                            if (next < first) {
                                frameSpan += requestedMotion->nbFrame;
                            }
                            vectorKeyFraction =
                                (work->start_frame - (f32)firstFrame) / (f32)frameSpan;
                            positionKeys[1].key[0] =
                                (vectorKeyFraction *
                                 (nextVector->key[0] - vectorKeys[first].key[0])) +
                                positionKeys[1].key[0];
                            positionKeys[1].key[1] =
                                (vectorKeyFraction *
                                 (nextVector->key[1] - vectorKeys[first].key[1])) +
                                positionKeys[1].key[1];
                            positionKeys[1].key[2] =
                                (vectorKeyFraction *
                                 (nextVector->key[2] - vectorKeys[first].key[2])) +
                                positionKeys[1].key[2];
                        }
                    }
                } else {
                    positionKeys[1].key[0] = object->pos.x;
                    positionKeys[1].key[1] = object->pos.y;
                    positionKeys[1].key[2] = object->pos.z;
                }
            }
            blendData[2].count = 2U;
        } else {
            blendData[0].keys = NULL;
            blendData[2].count = 0;
        }
        if ((requestedData[1].keys != NULL || currentData[1].keys != NULL) &&
            (rotationKeys = MAlloc(2 * sizeof(*rotationKeys))) != NULL) {
            blendData[1].keys = rotationKeys;
            rotationKeys[0].keyframe = 0;
            {
                const PlayerMotionDataWord *channel;
                if ((channel = &currentData[1])->keys != NULL) {
                    angleKeys = channel->keys;
                    FindPlayerAngleInterval(&currentData[3], angleKeys, work->nframe, &first,
                                            &next);

                    firstAngle = angleKeys + first;

                    rotationKeys[0].key[0] = angleKeys[first].key[0];
                    rotationKeys[0].key[1] = angleKeys[first].key[1];
                    rotationKeys[0].key[2] = angleKeys[first].key[2];
                    if (next != first) {
                        firstFrame = firstAngle->keyframe;
                        nextAngle = angleKeys + next;
                        frameSpan = nextAngle->keyframe - firstFrame;
                        if (next < first) {
                            frameSpan += currentMotion->nbFrame;
                        }
                        angleKeyFraction = (work->nframe - (f32)firstFrame) / (f32)frameSpan;
                        rotationKeys[0].key[0] +=
                            (s32)(angleKeyFraction *
                                  ((f32)SubAngle(angleKeys[first].key[0], nextAngle->key[0])));
                        rotationKeys[0].key[1] +=
                            (s32)(angleKeyFraction *
                                  ((f32)SubAngle(angleKeys[first].key[1], nextAngle->key[1])));
                        rotationKeys[0].key[2] +=
                            (s32)(angleKeyFraction *
                                  ((f32)SubAngle(angleKeys[first].key[2], nextAngle->key[2])));
                    }
                } else {
                    rotationKeys[0].key[0] = object->ang.x;
                    rotationKeys[0].key[1] = object->ang.y;
                    rotationKeys[0].key[2] = object->ang.z;
                }
            }
            rotationKeys[1].keyframe = 1;
            {
                const PlayerMotionDataWord *channel;
                if ((channel = &requestedData[1])->keys != NULL) {
                    const NJS_MKEY_A *keys = channel->keys;
                    requestedFrame = work->start_frame;
                    if (0.0f == requestedFrame) {
                        rotationKeys[1].key[0] = keys[0].key[0];
                        rotationKeys[1].key[1] = keys[0].key[1];
                        rotationKeys[1].key[2] = keys[0].key[2];
                    } else {
                        FindPlayerAngleInterval(&requestedData[3], keys, requestedFrame, &first,
                                                &next);
                        firstAngle = keys + first;

                        rotationKeys[1].key[0] = keys[first].key[0];
                        rotationKeys[1].key[1] = keys[first].key[1];
                        rotationKeys[1].key[2] = keys[first].key[2];
                        if (next != first) {
                            firstFrame = firstAngle->keyframe;
                            nextAngle = keys + next;
                            frameSpan = nextAngle->keyframe - firstFrame;
                            if (next < first) {
                                frameSpan += requestedMotion->nbFrame;
                            }
                            angleKeyFraction =
                                (work->start_frame - (f32)firstFrame) / (f32)frameSpan;
                            rotationKeys[1].key[0] +=
                                (s32)(angleKeyFraction *
                                      ((f32)SubAngle(keys[first].key[0], nextAngle->key[0])));
                            rotationKeys[1].key[1] +=
                                (s32)(angleKeyFraction *
                                      ((f32)SubAngle(keys[first].key[1], nextAngle->key[1])));
                            rotationKeys[1].key[2] +=
                                (s32)(angleKeyFraction *
                                      ((f32)SubAngle(keys[first].key[2], nextAngle->key[2])));
                        }
                    }
                } else {
                    rotationKeys[1].key[0] = object->ang.x;
                    rotationKeys[1].key[1] = object->ang.y;
                    rotationKeys[1].key[2] = object->ang.z;
                }
            }
            rotationKeys[0].key[0] = (s16)rotationKeys[0].key[0];
            rotationKeys[0].key[1] = (s16)rotationKeys[0].key[1];
            rotationKeys[0].key[2] = (s16)rotationKeys[0].key[2];
            rotationKeys[1].key[0] = (s16)rotationKeys[1].key[0];
            rotationKeys[1].key[1] = (s16)rotationKeys[1].key[1];
            rotationKeys[1].key[2] = (s16)rotationKeys[1].key[2];
            rotationKeys[1].key[0] =
                CreateNinjaAngle(rotationKeys[0].key[0], rotationKeys[1].key[0]);
            rotationKeys[1].key[1] =
                CreateNinjaAngle(rotationKeys[0].key[1], rotationKeys[1].key[1]);
            rotationKeys[1].key[2] =
                CreateNinjaAngle(rotationKeys[0].key[2], rotationKeys[1].key[2]);
            blendData[3].count = 2U;
        } else {
            blendData[1].keys = NULL;
            blendData[3].count = 0;
        }
        if (currentCount == 3 || requestedCount == 3) {
            blendData[4].count = blendData[3].count;
            blendData[3].count = blendData[2].count;
            if ((((requestedCount == 3) && (requestedData[2].keys != NULL)) ||
                 ((currentCount == 3) && (currentData[2].keys != NULL))) &&
                (scaleKeys = MAlloc(2 * sizeof(*scaleKeys))) != NULL) {
                blendData[2].keys = scaleKeys;
                scaleKeys[0].keyframe = 0;
                {
                    const PlayerMotionDataWord *channel;
                    if (currentCount == 3 && (channel = &currentData[2])->keys != NULL) {
                        vectorKeys = channel->keys;
                        FindPlayerVectorInterval(&currentData[5], vectorKeys, work->nframe, &first,
                                                 &next);

                        firstVector = vectorKeys + first;

                        scaleKeys[0].key[0] = vectorKeys[first].key[0];
                        scaleKeys[0].key[1] = vectorKeys[first].key[1];
                        scaleKeys[0].key[2] = vectorKeys[first].key[2];
                        if (next != first) {
                            firstFrame = firstVector->keyframe;
                            nextVector = vectorKeys + next;
                            frameSpan = nextVector->keyframe - firstFrame;
                            if (next < first) {
                                frameSpan += currentMotion->nbFrame;
                            }
                            vectorKeyFraction = (work->nframe - (f32)firstFrame) / (f32)frameSpan;
                            scaleKeys[0].key[0] = (vectorKeyFraction * (nextVector->key[0] -
                                                                        vectorKeys[first].key[0])) +
                                                  scaleKeys[0].key[0];
                            scaleKeys[0].key[1] = (vectorKeyFraction * (nextVector->key[1] -
                                                                        vectorKeys[first].key[1])) +
                                                  scaleKeys[0].key[1];
                            scaleKeys[0].key[2] = (vectorKeyFraction * (nextVector->key[2] -
                                                                        vectorKeys[first].key[2])) +
                                                  scaleKeys[0].key[2];
                        }
                    } else {
                        scaleKeys[0].key[0] = object->scl.x;
                        scaleKeys[0].key[1] = object->scl.y;
                        scaleKeys[0].key[2] = object->scl.z;
                    }
                }
                scaleKeys[1].keyframe = 1;
                {
                    const PlayerMotionDataWord *channel;
                    if (requestedCount == 3 && (channel = &requestedData[2])->keys != NULL) {
                        const NJS_MKEY_F *keys = channel->keys;
                        requestedFrame = work->start_frame;
                        if (0.0f == requestedFrame) {
                            scaleKeys[1].key[0] = keys[0].key[0];
                            scaleKeys[1].key[1] = keys[0].key[1];
                            scaleKeys[1].key[2] = keys[0].key[2];
                        } else {
                            first = 0;
                            next = 0;
                            vectorCursor = keys;
                            last = requestedData[5].count - 1U;
                            while (requestedFrame > ((f32)vectorCursor->keyframe)) {
                                if (next >= last) {
                                    first = last;
                                    next = 0;
                                    break;
                                } else {
                                    first = next;
                                    vectorCursor += 1;
                                    next += 1;
                                }
                            }

                            firstVector = keys + first;

                            scaleKeys[1].key[0] = keys[first].key[0];
                            scaleKeys[1].key[1] = keys[first].key[1];
                            scaleKeys[1].key[2] = keys[first].key[2];
                            if (next != first) {
                                firstFrame = firstVector->keyframe;
                                nextVector = keys + next;
                                frameSpan = nextVector->keyframe - firstFrame;
                                if (next < first) {
                                    frameSpan += requestedMotion->nbFrame;
                                }
                                vectorKeyFraction =
                                    (work->start_frame - (f32)firstFrame) / (f32)frameSpan;
                                scaleKeys[1].key[0] = (vectorKeyFraction *
                                                       (nextVector->key[0] - keys[first].key[0])) +
                                                      scaleKeys[1].key[0];
                                scaleKeys[1].key[1] = (vectorKeyFraction *
                                                       (nextVector->key[1] - keys[first].key[1])) +
                                                      scaleKeys[1].key[1];
                                scaleKeys[1].key[2] = (vectorKeyFraction *
                                                       (nextVector->key[2] - keys[first].key[2])) +
                                                      scaleKeys[1].key[2];
                            }
                        }
                    } else {
                        scaleKeys[1].key[0] = object->scl.x;
                        scaleKeys[1].key[1] = object->scl.y;
                        scaleKeys[1].key[2] = object->scl.z;
                    }
                }
                blendData[5].count = 2;
            } else {
                blendData[2].keys = NULL;
                blendData[5].count = 0;
            }
        }
        if ((requestedCount == 3) || (currentCount == 3)) {
            blendData += 6;
        } else {
            blendData += 4;
        }
        if (requestedCount == 3) {
            requestedData += 6;
        } else {
            requestedData += 4;
        }
        if (currentCount == 3) {
            currentData += 6;
        } else {
            currentData += 4;
        }
        ++objectCursor;
        objectIndex += 1;
    }

    if ((requestedCount == 3) || (currentCount == 3)) {
        work->plmtnptr->type = 7;
        work->plmtnptr->inp_fn = 3;
        return;
    }
    work->plmtnptr->type = 3;
    work->plmtnptr->inp_fn = 2;
}

void FreePlayerMotionKeyBuffers(mtnwk *work)
{
    unsigned channels = work->plmtnptr->inp_fn;
    PlayerMotionDataWord *data = work->plmtnptr->mdata;
    int count = playerMotionCatalog[(s16)work->plactptr[(s16)work->reqaction].actnum].num;
    while (count > 0) {
        if (data[0].keys != NULL) {
            syFree(data[0].keys);
            data[0].keys = NULL;
            data[channels].count = 0;
        }
        if (data[1].keys != NULL) {
            syFree(data[1].keys);
            data[1].keys = NULL;
            data[1 + channels].count = 0;
        }
        if (channels == 3 && data[2].keys != NULL) {
            syFree(data[2].keys);
            data[2].keys = NULL;
            data[2 + channels].count = 0;
        }
        if (channels == 3)
            data += 6;
        else
            data += 4;
        --count;
    }
}

void SetPlayerBattleAttackLevel(s32 player)
{
    s32 character = (s8)(u8)playerpwp[player]->basechar;

    switch (character) {
    case PLNO_SONIC:
    case PLNO_SHADOW: {
        f32 distance;

        distance = njDistanceP2P(&playertwp[0]->pos, &playertwp[1]->pos);

        sa2GameState.ringAttacks[player].first = 0;
        sa2GameState.ringAttacks[player].second = 0;
        sa2GameState.ringAttacks[player].third = 0;
        if (distance >= 2500.0f) {
            sa2GameState.ringAttacks[player].third = 1;
        } else if (distance >= 1000.0f) {
            sa2GameState.ringAttacks[player].second = 1;
        } else {
            sa2GameState.ringAttacks[player].first = 1;
        }
        sa2GameState.attackTimers[player] = 0x3C;
        break;
    }
    case PLNO_KNUCKLES:
    case PLNO_ROUGE: {
        TreasureState *treasure = treasureManagerState;

        if (treasure != NULL) {
            s32 i;
            s32 owned;
            s32 other;

            owned = other = 0;
            for (i = 0; i < 3; i++) {
                if (treasure->selected[i].kind == -2) {
                    if (treasure->selected[i].identity == 0) {
                        owned++;
                    } else {
                        other++;
                    }
                }
            }
            if (player == 1) {
                s32 swap = other;
                other = owned;
                owned = swap;
            }

            sa2GameState.ringAttacks[player].first = 0;
            sa2GameState.ringAttacks[player].second = 0;
            sa2GameState.ringAttacks[player].third = 0;
            if (owned == 0 && other >= 1) {
                sa2GameState.ringAttacks[player].third = 1;
            } else if (owned >= 1 && other == 0) {
                sa2GameState.ringAttacks[player].first = 1;
            } else {
                sa2GameState.ringAttacks[player].second = 1;
            }
            sa2GameState.attackTimers[player] = 0x3C;
        }
    }
    }
}

void PlayerMissedTask_Destroy(task *tp)
{
}

static inline int FindOtherActivePlayer(int excluded)
{
    int i;
    taskwk **tasks = playertwp;
    for (i = 0; i < 8; i++, tasks++) {
        taskwk *work;
        int id;
        if (i == excluded)
            continue;
        work = *tasks;
        if (!work)
            continue;
        id = work->id;
        if (id == 3 || id == 1)
            return i;
    }
    return -1;
}

void GamePlayerMissed(task *tp)
{
    PlayerTransitionWork *parentWork;
    PlayerTransitionWork *work = (PlayerTransitionWork *)tp->awp;
    s32 player = work->player;
    s16 timer;

    if (tp->ptp != NULL) {
        parentWork = (PlayerTransitionWork *)tp->ptp->awp;
    } else {
        parentWork = NULL;
    }

    sa2GameState.ringAttacks[player].first = 0;
    sa2GameState.ringAttacks[player].second = 0;
    sa2GameState.ringAttacks[player].third = 0;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        FreeTask(tp);
        return;
    }
    if (playertwp[player]->mode == 0x36) {
        FreeTask(tp);
        return;
    }
    timer = work->timer++;
    if (timer > 120) {
        s32 opponent;
        if (player == 0) {
            opponent = 1;
        } else {
            opponent = 0;
        }

        if ((s8)sa2GameState.TWO_PLAYER == 0 && playerpwp[opponent] &&
            (playerpwp[opponent]->item & 0x4000)) {
            FreeTask(tp);
            return;
        }
        playerpwp[player]->item |= 0x4000;
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (playertwp[player]->id == 3) {
                FinishStageRun(FindOtherActivePlayer(player));
            } else {
                RequestStageSubprogramState(2);
            }
        } else if (GetStagePlayerCharacter(0) == 7 || GetStagePlayerCharacter(0) == 6) {
            FinishStageRun(FindOtherActivePlayer(player));
            playerpwp[player]->item |= 0x4000;
        } else if ((s32)sa2GameState.controllerAndMenuBytes[4] != 1) {
            ResetPlayerForBattleRespawn(player);
            RestorePlayerCheckpoint(player);
            AddNumRing(player, (s16)(0U - (u32)GetRingNumber(player)));
            ResetPlayerCameraModes(player);
            SetPlayerBattleAttackLevel(player);
        }
        if (parentWork) {
            parentWork->completed = (s8)(1 << work->player);
        }
        FreeTask(tp);
        return;
    }
}

void KillPlayerFallingDownStageP_Destroy(task *tp)
{
    playerTransitionAreas = 0;
    playerMissedTaskParent = 0;
}
/** Checks eligible players against stage fall and sink regions and starts the corresponding transition. */
void KillPlayerFallingDownStageP(task *tp)
{
    zxsdwstr query;
    NJS_OBJECT *object;
    PlayerTransitionWork *transition;
    playerwk **playerTable;
    playerwk *player;
    s32 stage;
    s32 areaFlags;
    s32 hitFlags;
    s32 playerIndex;
    task *child;
    task *event;
    task *follow;
    taskwk **workTable;
    taskwk *work;
    taskwk *currentWork;
    PlayerTransitionArea *area;

    transition = (PlayerTransitionWork *)tp->awp;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] != 1) {
        const f32 heightTolerance = 30.0f;

        workTable = playertwp;
        playerTable = playerpwp;
        for (playerIndex = 0; playerIndex < 2; ++playerIndex) {
            s32 allowDeadPlayer;
            allowDeadPlayer = 0;
            work = workTable[playerIndex];
            if (((area = transition->value.areas) != 0) && (area->object != NULL)) {
                player = playerTable[playerIndex];
                if ((player != NULL) && (player->item & 0x4000)) {
                    stage = GetStageNum();
                    switch (stage) {
                    case 0x16:
                        break;
                    case 0x15:
                    case 0x2D:
                    case 0x43:
                    case 0x40:
                    case 0x17:
                        allowDeadPlayer = 1;
                        break;
                    }
                }
                if (work == NULL ||
                    ((playerTable[playerIndex]->item & 0x4000) && allowDeadPlayer == 0) ||
                    ((child = tp->ctp) != NULL &&
                     ((s8)((PlayerTransitionWork *)child->awp)->player == playerIndex ||
                      (s8)((PlayerTransitionWork *)child->next->awp)->player == playerIndex)) ||
                    ((s8)transition->completed & (1 << playerIndex))) {
                    if ((s8)transition->completed & (1 << playerIndex)) {
                        transition->completed &= ~(1 << playerIndex);
                    }
                } else {
                    s32 characterMask;
                    characterMask = 1 << GetStagePlayerCharacter(playerIndex);
                    query.pos = work->pos;
                    while ((object = area->object) != NULL) {
                        areaFlags = area->flag;
                        if (areaFlags & 0x80000000) {
                            njCnkDrawDirectObject((const NJS_CNK_OBJECT *)object);
                        } else if ((areaFlags & characterMask) &&
                                   (QueryObjectVerticalHits(&query, object) != 0)) {
                            xssunit *upper = &query.upper;
                            xssunit *lower = &query.lower;

                            if ((lower->findflag && (area->flag & 0x04000000)) ||
                                (upper->findflag &&
                                 ((area->flag & 0x0C000000) ||
                                  fabsf(query.pos.y - upper->onpos) <= heightTolerance))) {
                                hitFlags = area->flag;
                                if (hitFlags & 0x01000000) {
                                    if (allowDeadPlayer != 0) {
                                        f32 riseHeight = upper->onpos;
                                        event = CreateChildTask(8U, PlayerSinkAfterMissExec, tp);
                                        if (event != NULL) {
                                            ((PlayerTransitionWork *)event->awp)->player =
                                                (s8)playerIndex;
                                            ((PlayerTransitionWork *)event->awp)->value.height =
                                                riseHeight;
                                        }
                                    } else {
                                        f32 moveHeight = upper->onpos;
                                        event = CreateChildTask(8U, PlayerSinkMissExec, tp);
                                        if (event != NULL) {
                                            ((PlayerTransitionWork *)event->awp)->player =
                                                (s8)playerIndex;
                                        }
                                        event->dest = PlayerMissedTask_Destroy;
                                        follow =
                                            CreateChildTask(8U, PlayerSinkBeforeMissExec, event);
                                        if (follow != NULL) {
                                            ((PlayerTransitionWork *)follow->awp)->player =
                                                (s8)playerIndex;
                                            ((PlayerTransitionWork *)follow->awp)->value.height =
                                                moveHeight;
                                        }
                                        currentWork = workTable[playerIndex];
                                        if (currentWork != NULL) {
                                            currentWork->flag |= 0x1000;
                                            currentWork->smode = 0x1C;
                                            playerTable[playerIndex]->inputModeArgument = 0;
                                        }
                                    }
                                } else if (hitFlags & 0x02000000) {
                                    player_splash(playerIndex, &query.pos, 0);
                                    event = CreateChildTask(8U, GamePlayerMissed, tp);
                                    if (event != NULL) {
                                        ((PlayerTransitionWork *)event->awp)->player =
                                            (s8)playerIndex;
                                    }
                                    event->dest = PlayerMissedTask_Destroy;
                                    StartPlayerMissCamera(playerIndex);
                                    follow = CreateChildTask(8U, SlowPlayerDeathFall, event);
                                    if (follow != NULL) {
                                        ((PlayerTransitionWork *)follow->awp)->player =
                                            (s8)playerIndex;
                                    }
                                } else {
                                    event = CreateChildTask(8U, GamePlayerMissed, tp);
                                    if (event != NULL) {
                                        ((PlayerTransitionWork *)event->awp)->player =
                                            (s8)playerIndex;
                                    }
                                    event->dest = PlayerMissedTask_Destroy;
                                    StartPlayerMissCamera(playerIndex);
                                }
                            }
                            ++area;
                            continue;
                        }
                        ++area;
                    }
                }
            } else {
                break;
            }
        }
    }
}

int CreatePlayerFallDeathTask(PlayerTransitionArea *regions)
{
    typedef struct {
        task *object;
        PlayerTransitionWork *work;
    } PlayerTransitionSetup;
    size_assert(PlayerTransitionSetup, 8) PlayerTransitionSetup transition;

    transition.object =
        CreateElementalTask(0, 0, KillPlayerFallingDownStageP, playerFallDeathTaskName);
    if (transition.object == NULL) {
        return 0;
    }

    transition.work = syCalloc(1, sizeof(*transition.work));
    if (transition.work == NULL) {
        DestroyTask(transition.object);
        return 0;
    }

    transition.object->awp = (anywk *)transition.work;
    playerMissedTaskParent = transition.object;
    transition.work->value.areas = regions;
    playerTransitionAreas = regions;
    transition.object->dest = KillPlayerFallingDownStageP_Destroy;
    return 1;
}

void KillPlayer(s32 player)
{
    playerwk *work;
    taskwk *task_work;
    s32 opponent;
    playerwk *other;
    task *death;
    task_work = playertwp[player];
    work = playerpwp[player];
    if (work->hp > 0.0f)
        return;
    if (player == 0)
        opponent = 1;
    else
        opponent = 0;
    if (sa2GameState.TWO_PLAYER == 0) {
        other = playerpwp[opponent];
        if (other && (other->item & 0x4000)) {
            work->hp = 0.00999999978f;
            return;
        }
    }
    task_work->flag |= 0x1000;
    task_work->smode = 0x25;
    playerpwp[player]->item |= 0x4000;
    death = CreateElementalTask(IM_AWK, LEV_0, GamePlayerMissed, playerMissedTaskName);
    if (death)
        ((PlayerTransitionWork *)death->awp)->player = (s8)player;
    if (sa2GameState.TWO_PLAYER == 0) {
        DisableStagePauseInput();
        StopStageTimer();
    } else if (GetStagePlayerCharacter(0) == 7 || GetStagePlayerCharacter(0) == 6) {
        DisableStagePauseInput();
        StopStageTimer();
    }
}

static inline void SetPlayerInputMode(s32 player, s8 mode, s32 input)
{
    taskwk *work = playertwp[player];
    if (work != NULL) {
        work->flag |= 0x1000;
        work->smode = mode;
        playerpwp[player]->inputModeArgument = input;
    }
}
/** Pushes the death camera and selects the matching character voice. */
void StartPlayerMissCamera(s32 player)
{
    playerwk *work = playerpwp[player];
    s32 voice = -1;
    PushCameraTaskMode(player, 11);
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
    switch ((s8)(u8)work->character) {
    case PLNO_SONIC:
        voice = 0x623;
        break;
    case PLNO_SHADOW:
        voice = 0x620;
        break;
    case PLNO_EGG_WALKER:
        SetPlayerInputMode(player, 15, 0);
        /* fall through */
    case PLNO_EGGMAN:
        voice = 0x68E;
        break;
    case PLNO_TAILS_WALKER:
        SetPlayerInputMode(player, 15, 0);
        /* fall through */
    case PLNO_MILES:
        voice = 0x68F;
        break;
    case PLNO_KNUCKLES:
        voice = 0x518;
        /* fall through */
    case PLNO_TICAL:
        SetPlayerInputMode(player, 15, 0);
        break;
    case PLNO_ROUGE:
        voice = 0x519;
        /* fall through */
    case PLNO_CHAOS0:
        SetPlayerInputMode(player, 15, 0);
        break;
    case PLNO_AMY:
        voice = 0xA6A;
        break;
    }
    if (voice != -1)
        voice_play_priority_2(voice);
    if (sa2GameState.TWO_PLAYER == 0) {
        DisableStagePauseInput();
        StopStageTimer();
    }
    sa2GameState.ringAttacks[player].first = 0;
    sa2GameState.ringAttacks[player].second = 0;
    sa2GameState.ringAttacks[player].third = 0;
}

void CreatePlayerMissedTask(int player)
{
    playerwk *state = playerpwp[player];
    /* Preserve the original OR condition, including its exceptional null read. */
    if (state || !(state->item & 0x4000)) {
        task *tp;
        if (playerMissedTaskParent)
            tp = CreateChildTask(8, GamePlayerMissed, playerMissedTaskParent);
        else
            tp = CreateElementalTask(8, 0, GamePlayerMissed, playerMissedTaskName);
        if (tp) {
            *(s8 *)&((PlayerAuxiliaryIndex *)tp->awp)->player = (s8)player;
            tp->dest = PlayerMissedTask_Destroy;
        }
        StartPlayerMissCamera(player);
    }
}

void SlowPlayerDeathFall(task *tp)
{
    int player = (s8)((PlayerAuxiliaryIndex *)tp->awp)->player;
    playerwk *state = playerpwp[player];
    if (state && !(state->item & 0x4000)) {
        float acceleration;
        float x;
        float y;
        float z;
        motionwk *motion;
        if (state->spd.y < (-3.0f)) {
            state->spd.y = (-2.0f);
            acceleration = 0.0f;
        } else if (state->spd.y < (-0.200000003f)) {
            state->spd.y *= 0.949999988f;
            acceleration = 0.800000012f * (-state->p.weight);
        } else if (state->spd.y < 0.0f) {
            acceleration = 0.800000012f * (-state->p.weight);
        } else
            return;
        x = activeLandGravityVector.x * acceleration;
        y = activeLandGravityVector.y * acceleration;
        z = activeLandGravityVector.z * acceleration;
        motion = playermwp[player];
        motion->acc.x = x;
        motion->acc.y = y;
        motion->acc.z = z;
    } else if (state && (state->item & 0x4000))
        FreeTask(tp);
}

void StartPlayerSinkMissCamera(s32 player)
{
    s32 voice;
    u8 character;
    playerwk *work;

    voice = -1;
    work = playerpwp[player];
    PushCameraTaskMode(player, 0xB);
    SetCameraAdjustMode(player, GetActiveCameraTaskLevel(player), 0);
    character = (u8)work->character;
    switch ((s8)character) {
    case PLNO_SONIC:
        work->m.reqaction = 0xC7;
        voice = 0x623;
        break;
    case PLNO_SHADOW:
        voice = 0x620;
        /* fallthrough */
    case PLNO_METAL_SONIC:
        work->m.reqaction = 0xC7;
        break;
    case PLNO_EGG_WALKER:
        work->m.reqaction = 0x8A;
        /* fallthrough */
    case PLNO_EGGMAN:
        voice = 0x68E;
        break;
    case PLNO_TAILS_WALKER:
        work->m.reqaction = 0xBD;
        /* fallthrough */
    case PLNO_MILES:
        voice = 0x68F;
        break;
    case PLNO_KNUCKLES:
        voice = 0x518;
        /* fallthrough */
    case PLNO_TICAL:
        SetPlayerInputMode(player, 15, 0);
        break;
    case PLNO_ROUGE:
        voice = 0x519;
        /* fallthrough */
    case PLNO_CHAOS0:
        SetPlayerInputMode(player, 15, 0);
        break;
    case PLNO_AMY:
        voice = 0xA6A;
        break;
    }
    if (voice != -1) {
        voice_play_priority_2(voice);
    }
    if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
        DisableStagePauseInput();
        StopStageTimer();
    }
}

static inline void SetPlayerPositionAndHistory(s32 player, float x, float y, float z)
{
    int index = playerHistoryWriteIndex[player];

    if (playertwp[player]) {
        playertwp[player]->pos.x = x;
        playertwp[player]->pos.y = y;
        playertwp[player]->pos.z = z;
        gPlayerPositionHistory[(u32)(u8)index + (u32)player * 256U].x = x;
        gPlayerPositionHistory[(u32)(u8)index + (u32)player * 256U].y = y;
        gPlayerPositionHistory[(u32)(u8)index + (u32)player * 256U].z = z;
    }
}

static inline s32 GetPlayerHistory(s32 player, s32 frames, NJS_VECTOR *position, Angle3 *angle)
{
    s32 slot = (playerHistoryWriteIndex[player] - (u32)frames) & 255U;
    if (playertwp[player] == NULL)
        return 0;
    if (position != NULL)
        *position = gPlayerPositionHistory[player * 256 + slot];
    if (angle != NULL)
        *angle = gPlayerAngleHistory[player * 256 + slot];
    return 1;
}

void PlayerSinkAfterMissExec(task *tp)
{
    int abovePreviousPosition;
    NJS_VECTOR position;
    NJS_VECTOR previous;
    PlayerTransitionWork *transition = (PlayerTransitionWork *)tp->awp;
    s32 player = transition->player;
    playerwk *state = playerpwp[player];
    if (state != NULL && (state->item & 0x4000)) {
        f32 displacement;

        GetPlayerHistory(player, 1, &previous, NULL);
        position = playertwp[player]->pos;
        abovePreviousPosition = transition->value.height >= 10.0f + previous.y;
        if (abovePreviousPosition) {
            displacement = 0.0700000003f;
        } else {
            displacement = 0.25f;
        }
        position.x += activeLandGravityVector.x * displacement;
        position.y = activeLandGravityVector.y * displacement + previous.y;
        position.z += activeLandGravityVector.z * displacement;
        if (GetStageNum() == 0x15) {
            NJS_VECTOR normal = player_sink_after_miss_exec_positive_z_axis;
            if (njInnerProduct(&state->wall_normal, &normal) >= 0.0f) {
                position.z += 0.5f;
            }
        }
        SetPlayerPositionAndHistory(player, position.x, previous.y, position.z);
    } else if (state != NULL && !(state->item & 0x4000)) {
        FreeTask(tp);
    }
}

void PlayerSinkBeforeMissExec(task *tp)
{
    NJS_POINT3 position;
    NJS_VECTOR normal;
    PlayerTransitionWork *transition = (PlayerTransitionWork *)tp->awp;
    s32 player = transition->player;
    playerwk *state = playerpwp[player];
    f32 offsetDistance;

    if (state != NULL && !(state->item & 0x4000)) {
        position = playertwp[player]->pos;
        if (transition->value.height >= 10.0f + position.y) {
            offsetDistance = 0.0700000003f;
        } else {
            offsetDistance = 0.25f;
        }
        position.x += activeLandGravityVector.x * offsetDistance;
        position.y += activeLandGravityVector.y * offsetDistance;
        position.z += activeLandGravityVector.z * offsetDistance;
        if (GetStageNum() == 0x15) {
            normal = player_sink_before_miss_exec_positive_z_axis;
            if (njInnerProduct(&state->wall_normal, &normal) >= 0.0f) {
                position.z += 0.5f;
            }
        }
        SetPlayerPositionAndHistory(player, position.x, position.y, position.z);
    } else if (state != NULL && (state->item & 0x4000)) {
        FreeTask(tp);
    }
}

void PlayerSinkMissExec(task *tp)
{
    PlayerTransitionWork *parentWork;
    PlayerTransitionWork *work = (PlayerTransitionWork *)tp->awp;
    s32 player = work->player;
    s16 timer;
    if (tp->ptp != NULL) {
        parentWork = (PlayerTransitionWork *)tp->ptp->awp;
    } else {
        parentWork = NULL;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        FreeTask(tp);
        return;
    }
    if (playertwp[player]->mode != 0x38 && playertwp[player]->mode != 0x39) {
        FreeTask(tp);
        return;
    }
    timer = work->timer++;
    if (timer > 120) {
        playerpwp[player]->item |= 0x4000;
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (playertwp[player]->id == 3) {
                FinishStageRun(FindOtherActivePlayer(player));
            } else {
                RequestStageSubprogramState(2);
            }
        } else if (GetStagePlayerCharacter(0) == 7 || GetStagePlayerCharacter(0) == 6) {
            FinishStageRun(FindOtherActivePlayer(player));
        } else {
            ResetPlayerForBattleRespawn(player);
            RestorePlayerCheckpoint(player);
            AddNumRing(player, (s16)(0U - (u32)GetRingNumber(player)));
            ResetPlayerCameraModes(player);
            SetPlayerBattleAttackLevel(player);
        }
        if (parentWork) {
            parentWork->completed = (s8)(1 << work->player);
        }
        FreeTask(tp);
        return;
    }
    if (work->timer == 60) {
        StartPlayerSinkMissCamera(player);
    }
}

void DrawPlayerFallCountdown(task *tp)
{
    PlayerTransitionWork *transition;
    f32 phase;
    s32 seconds;
    taskwk *playerWork;
    s32 elapsed;
    u8 playerIndex;

    transition = (PlayerTransitionWork *)tp->awp;
    playerIndex = (u8)transition->player;
    elapsed = transition->value.countdown - 360;
    phase = (f32)(elapsed % 60) / 60.0f;
    playerWork = playertwp[playerIndex];
    seconds = elapsed / 60;
    switch (seconds) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        if ((s32)playerIndex == (s32)CurrentCameraNumber) {
            NJS_VECTOR worldPosition;
            NJS_POINT2 screenPosition;

            playerCountdownNumberDraw.number = (s32)(5 - seconds);
            if (phase >= 0.300000012f) {
                phase = 0.300000012f;
            }
            playerCountdownNumberDraw.scale = (f32)(2.0f * (1.0f + phase));
            worldPosition = playerWork->pos;
            njProjectScreen(NULL, &worldPosition, &screenPosition);
            screenPosition.y -= 96.0f;
            playerCountdownNumberDraw.position.x = screenPosition.x;
            playerCountdownNumberDraw.position.y = screenPosition.y;
            if ((s8)sa2GameState.playMode != 0) {
                SaveRenderViewport();
                ResetRenderViewport();
            }
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            DrawStageNumber(&playerCountdownNumberDraw);
            njEnableFog();
            gjSetFog();
            if ((s8)sa2GameState.playMode != 0) {
                RestoreRenderViewport();
            }
        }
        break;
    default:
        break;
    }
}

void PlayerPauseMusicDest(task *tp)
{
    playerwk *work = GET_PLAYERWK(tp);
    if (work->basechar == 0)
        BGM_ClearCurrentTrack();
}

void plBGMPauseExecutor(task *tp)
{
}

void PlayerResumeMusicDest(task *tp)
{
    BGM_Resume();
}
/** Warns of low breath and handles drowning through a stage restart or a battle respawn. */
void BreathCounterP(task *tp)
{
    PlayerTransitionWork *transition;
    playerwk **playerSlot;
    playerwk *playerWork;
    s32 voice;
    taskwk *taskWork;
    u32 timer;
    s32 playerIndex;

    transition = (PlayerTransitionWork *)tp->awp;
    timer = transition->value.countdown;
    playerIndex = (u8)transition->player;
    transition->value.countdown = timer + 1;
    if (((timer < 0x2D0U) && ((s16)playerpwp[playerIndex]->breathtimer < 0x3C)) ||
        ((s32)sa2GameState.controllerAndMenuBytes[4] == 1)) {
        FreeTask(tp);
        return;
    }
    if (timer == 0x2D0) {
        taskWork = playertwp[playerIndex];
        voice = -1;
        if (taskWork != NULL) {
            taskWork->flag |= 0x1000;
            taskWork->smode = 0x1B;
            playerpwp[playerIndex]->inputModeArgument = 0;
        }
        playerWork = playerpwp[playerIndex];
        playerWork->item |= 0x4000;
        playerSlot = &playerpwp[playerIndex];
        switch ((s8)playerpwp[playerIndex]->character) {
        case 0:
            voice = 0x621;
            break;
        case 1:
            voice = 0x61E;
            break;
        case 4:
            voice = 0x516;
            break;
        case 5:
            voice = 0x517;
            break;
        }
        if (voice != -1) {
            voice_play_priority_2(voice);
        }
        if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
            BGM_Pause();
            ((PlayerTransitionWork *)tp->awp)->completed = 1;
            DisableStagePauseInput();
            CreateElementalTask(0U, LEV_2, plBGMPauseExecutor, playerBgmPauseTaskName);
            tp->dest = PlayerResumeMusicDest;
            StopStageTimer();
        }
        SE_CallAtPoint(0x7008, 0, 0, 0, &(*playerSlot)->user0_pos);
        return;
    }
    if (timer == 0x384) {
        if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
            RequestStageSubprogramState(2);
        } else {
            ResetPlayerForBattleRespawn((s32)playerIndex);
            RestorePlayerCheckpoint((s32)playerIndex);
            AddNumRing((s32)playerIndex, (s16)(0U - (u32)GetRingNumber((s32)playerIndex)));
            ResetPlayerCameraModes((s32)playerIndex);
            SetPlayerBattleAttackLevel((s32)playerIndex);
        }
        FreeTask(tp);
        return;
    }
    if (timer < 1U) {
        tp->dest = PlayerPauseMusicDest;
        tp->disp_dely = DrawPlayerFallCountdown;
        if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
            Jingle_Play(playerCountdownMusicFile);
        }
    }
}
/** Restores the player task and collision state for another round of versus play. */
void ResetPlayerForBattleRespawn(s32 index)
{
    colliwk *collision;
    taskwk *work;
    s16 item;
    playerwk *player;

    if ((task *)playertp[index] != NULL) {
        work = playertwp[index];
        player = playerpwp[index];
        {
            taskwk *inputWork;
            if ((inputWork = playertwp[index]) != NULL) {
                inputWork->flag |= 0x1000;
                inputWork->smode = 0x24;
                playerpwp[index]->inputModeArgument = 0;
            }
        }
        if (work != NULL) {
            collision = work->cwp;
            if (collision != NULL) {
                collision->hit_num = -1;
                collision->hit_cwp = NULL;
                collision->flag &= 0xFFFFFFE0;
            }
            work->flag &= 0xFFFFFFC3;
            work->wtimer = 0;
            player->attr = 0;
            player->breathtimer = 0;
        }
        if (player != NULL) {
            if ((player->item & 0x4000) && ((s8)(u8)sa2GameState.TWO_PLAYER == 0)) {
                AddPlayerLives(0, -1);
            }
            item = player->item;
            player->item = item & 0xFFFF3FFC;
            walker_fill_gauge(player);
            ReleasePlayerHeldTask(work, playermwp[(s8)(u8)player->player], player);
        }
    }
}




static inline void SetPlayerDirectionAngles(s32 index, f32 x, f32 y, f32 z)
{
    f32 horizontal = x * x + y * y;
    f32 length = z * z + horizontal;
    taskwk *work = playertwp[index];
    motionwk *motion = playermwp[index];
    Angle pitch;
    Angle yaw;
    Angle roll;
    Angle correction;
    f32 sine;

    length = PlayerSqrt(length);
    yaw = (Angle)(10430.38043493439 * atan2f(z, x));
    sine = njSin(yaw);
    pitch = (Angle)(10430.38043493439 * acosf(-z / __fabsf(length * sine)));
    horizontal = PlayerSqrt(horizontal);
    length *= sine;
    length = __fabsf(length);
    roll = (Angle)(10430.38043493439 * asinf(y / horizontal));
    correction = (Angle)(10430.38043493439 * asinf((length * njSin(pitch)) / horizontal));
    work->ang.x = pitch;
    work->ang.y = yaw;
    motion->ang_aim.y = work->ang.y;
    work->ang.z = (Angle)((u32)roll - (u32)correction);
}

void SetPlayerBackLaunch(s32 playerIndex, f32 vx, f32 vy, f32 vz)
{
    taskwk *work = playertwp[playerIndex];
    work->flag |= 0x1000;
    work->smode = 0x18;
    playerpwp[playerIndex]->inputModeArgument = 0;
    SetPlayerDirectionAngles(playerIndex, -vx, 0.0f, -vz);
    SetVelocityP(playerIndex, vx, vy, vz);
}

/* Native folds returns and schedules independent operations here. */
void SetPlayerLookTarget(int index, void *target, const NJS_POINT3 *offset, int time)
{
    playerwk *player = playerpwp[index];
    if (player == NULL)
        return;
    if (target == NULL)
        return;
    player->look.mode = 1;
    player->look.obj = target;
    if (offset != NULL) {
        player->look.pos = *offset;
    } else {
        player->look.pos.x = player->look.pos.y = player->look.pos.z = 0.0f;
    }
    player->look.timer = time;
}

void SetInputP(Sint32 player, Sint8 mode, Sint32 input)
{
    SetPlayerInputMode(player, mode, input);
}

void SetVelocityP(s32 index, f32 x, f32 y, f32 z)
{
    taskwk *work = playertwp[index];
    motionwk *motion = playermwp[index];
    playerwk *player = playerpwp[index];
    NJS_VECTOR velocity;
    motion->spd.x = x;
    motion->spd.y = y;
    motion->spd.z = z;
    velocity.x = x;
    velocity.y = y;
    velocity.z = z;
    ToLocalVector(work, &velocity);
    if (velocity.x <= 0.001f && velocity.x >= -0.001f)
        velocity.x = 0.0f;
    if (velocity.z <= 0.001f && velocity.z >= -0.001f)
        velocity.z = 0.0f;
    player->spd = velocity;
}

void SetPlayerLocalVelocity(s32 index, f32 x, f32 y, f32 z)
{
    taskwk *work = playertwp[index];
    motionwk *motion = playermwp[index];
    const f32 *source = &motion->spd.x;
    playerwk *player = playerpwp[index];
    NJS_VECTOR velocity;
    NJS_VECTOR input;
    player->spd.x = x;
    player->spd.y = y;
    player->spd.z = z;
    velocity = player->spd;
    motion->spd = velocity;
    input.x = *source++;
    input.y = *source++;
    input.z = *source;
    njPushUnitMatrix();
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
    njCalcVector(NULL, &input, &motion->spd);
    njPopMatrixEx();
}

void SetSpringVelocityP(Sint32 player, Float x, Float y, Float z)
{
    taskwk *work = playertwp[player];
    if (!(work->flag & 0x1000) || work->smode != 0x24) {
        work->flag |= 0x1000;
        work->smode = 4;
        SetVelocityP(player, x, y, z);
    }
}

void SetVelocityYAndRotationAndNoconTimeP(Sint32 player, Float velocityY, Sint32 *rotation,
                                          Sint32 time)
{
    taskwk *work = playertwp[player];
    motionwk *motion = playermwp[player];
    playerwk *state = playerpwp[player];
    NJS_VECTOR velocity;
    NJS_VECTOR local;
    if ((work->flag & 0x1000) && work->smode == 0x24)
        return;
    state->nocontimer = (short)time;
    work->flag |= 0x1000;
    work->smode = 6;
    velocity.x = 0.0f;
    velocity.y = velocityY;
    velocity.z = 0.0f;
    state->spd = velocity;
    work->ang.x = rotation[0];
    work->ang.y = 0x4000 - rotation[1];
    motion->ang_aim.y = work->ang.y;
    work->ang.z = rotation[2];
    local.x = velocity.x;
    local.y = velocity.y;
    local.z = velocity.z;
    njPushUnitMatrix();
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, -work->ang.y);
    njCalcVector(0, &local, &velocity);
    njPopMatrixEx();
    motion->spd = velocity;
}

static inline void SetPlayerAngles(s32 player, s32 x, s32 y, s32 z)
{
    taskwk *work = playertwp[player];
    motionwk *motion = playermwp[player];

    work->ang.x = x;
    work->ang.y = (Angle)(0x4000U - (u32)y);
    motion->ang_aim.y = work->ang.y;
    work->ang.z = z;
}
/** Sets a launch heading and impulse unless a protected stage movement request owns the player. */
void SetPlayerDirectedLaunch(s32 index, f32 speed, const NJS_VECTOR *direction)
{
    taskwk *work = playertwp[index];
    motionwk *motion = playermwp[index];
    playerwk *player = playerpwp[index];
    NJS_VECTOR velocity;
    NJS_VECTOR local;
    Angle angle;
    if (!(work->flag & 0x1000) || work->smode != 0x24) {
        work->flag |= 0x1000;
        work->smode = 7;
        angle = (Angle)(10430.38043493439 * atan2f(direction->x, direction->z));
        SetPlayerAngles(index, 0, angle, 0);
        velocity = *direction;
        velocity.x *= speed;
        velocity.y *= speed;
        velocity.z *= speed;
        motion->spd = velocity;
        local.x = velocity.x;
        local.y = velocity.y;
        local.z = velocity.z;
        njPushUnitMatrix();
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
        njRotateZ(NULL, (Angle)(0U - (u32)work->ang.z));
        njCalcVector(NULL, &local, &velocity);
        njPopMatrixEx();
        player->spd = velocity;
    }
}
/** Sets both world and local launch velocity using the supplied facing and rotation. */
void SetPlayerLaunchVelocityAndRotation(int player, const NJS_VECTOR *input, const Angle3 *rotation,
                                        int time)
{
    taskwk *work = playertwp[player];
    motionwk *motion = playermwp[player];
    playerwk *state = playerpwp[player];
    union {
        NJS_VECTOR vector;
        float component[3];
    } velocity, local;
    if ((work->flag & 0x1000) && work->smode == 0x24)
        return;
    state->nocontimer = (short)time;
    work->flag |= 0x1000;
    work->smode = 3;
    state->spd = *input;
    work->ang.x = rotation->x;
    work->ang.y = 0x4000 - rotation->y;
    motion->ang_aim.y = work->ang.y;
    work->ang.z = rotation->z;
    velocity.vector = *input;
    {
        const float *src = velocity.component;
        float *dst = local.component;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst = *src;
    }
    njPushUnitMatrix();
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, -work->ang.y);
    njCalcVector(0, &local.vector, &velocity.vector);
    njPopMatrixEx();
    motion->spd = velocity.vector;
}

/* Public SDK entry signatures are retained; this does not establish equivalence for invalid player indices or invalid-pointer/floating exception paths. */
void StartPlayerLaunchWithRotation(int player, const NJS_VECTOR *velocity, const Angle3 *angles,
                                   int time)
{
    taskwk *work = playertwp[player];
    if ((work->flag & 0x1000) && work->smode == 0x24)
        return;
    SetPlayerLaunchVelocityAndRotation(player, velocity, angles, time);
    work->flag |= 0x1000;
    work->smode = 5;
}
/** Applies a launch impulse with a fixed recovery window before normal control returns. */
void SetPlayerTimedLaunch(int player, const NJS_VECTOR *speed, const Angle3 *rotation, int time)
{
    taskwk *work = playertwp[player];
    motionwk *motion = playermwp[player];
    NJS_VECTOR velocity;
    NJS_VECTOR local;
    const f32 *source;
    playerwk *state = playerpwp[player];
    state->nocontimer = (s16)time;
    work->flag |= 0x1000;
    work->smode = 0x10;
    state->spd = *speed;
    work->ang.x = rotation->x;
    work->ang.y = (Angle)(0x4000U - (u32)rotation->y);
    motion->ang_aim.y = work->ang.y;
    work->ang.z = rotation->z;
    velocity = *speed;
    source = &velocity.x;
    local.x = *source++;
    local.y = *source++;
    local.z = *source;
    njPushUnitMatrix();
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
    njCalcVector(NULL, &local, &velocity);
    njPopMatrixEx();
    motion->spd = velocity;
}

void SetPlayerTransformAngles(s32 player, s32 x, s32 y, s32 z)
{
    SetPlayerAngles(player, x, y, z);
}

static inline void RefineDirectionRoot(f32 x, vf32 *result)
{
    f64 estimate;
    estimate = __frsqrte((f64)x);
    estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
    estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
    estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
    *result = (f32)(x * estimate);
}

static inline f32 RoundedDirectionRoot(f32 x, vf32 *result)
{
    if (x > 0.0f) {
        RefineDirectionRoot(x, result);
        return *result;
    }
    return x;
}

void player_face_along(s32 index, f32 x, f32 y, f32 z)
{
    // DEV: Both lengths round through distinct single-precision stack slots.
    vf32 spatialRoot;
    vf32 planarRoot;
    f32 horizontal = (x * x) + (y * y);
    f32 vertical;
    Angle correction;
    Angle roll;
    taskwk *work = playertwp[index];
    motionwk *motion = playermwp[index];
    f32 projected;
    f32 horizontalSquared;
    Angle pitch;
    Angle yaw;

    vertical = z;
    horizontalSquared = horizontal;
    z = RoundedDirectionRoot((vertical * vertical) + horizontalSquared, &spatialRoot);

    yaw = (Angle)(10430.38043493439 * atan2f(vertical, x));
    projected = njSin(yaw);
    projected = z * projected;
    {
        f32 projection = __fabsf(projected);
        pitch = (Angle)(10430.38043493439 * acosf((-vertical) / projection));
    }

    if (horizontal > 0.0f) {
        RefineDirectionRoot(horizontal, &planarRoot);
        horizontal = planarRoot;
    }
    z = __fabsf(projected);
    roll = (Angle)(asinf(y / horizontal) * 10430.38043493439);
    correction = (Angle)(10430.38043493439 * asinf((z * njSin(pitch)) / horizontal));

    work->ang.x = pitch;
    work->ang.y = yaw;
    motion->ang_aim.y = work->ang.y;
    work->ang.z = (Angle)((u32)roll - (u32)correction);
}

/* Native folds returns and schedules independent operations here. */
void SetPlayerUpdraft(int index, f32 x, f32 y, f32 z)
{
    taskwk *work = playertwp[index];
    motionwk *motion;
    /* Native uses signed equality consumers; all byte values keep these tests. */
    if ((work->flag & 0x1000) && (s8)work->smode == 0x24)
        return;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1)
        return;
    work->flag |= 0x1000;
    work->smode = 8;
    motion = playermwp[index];
    motion->acc.x = x;
    motion->acc.y = y;
    motion->acc.z = z;
}

/* Native folds addresses/returns and schedules independent operations. */
void SetPlayerWeightScaledAcceleration(s32 player, f32 x, f32 y, f32 z)
{
    playerwk *work = playerpwp[player];
    motionwk *motion = playermwp[player];
    x /= work->p.weight;
    y /= work->p.weight;
    z /= work->p.weight;
    motion->acc.x = x;
    motion->acc.y = y;
    motion->acc.z = z;
}

void SetPlayerAcceleration(s32 player, float x, float y, float z)
{
    motionwk *motion = playermwp[player];
    motion->acc.x = x;
    motion->acc.y = y;
    motion->acc.z = z;
}

void SetPlayerPositionWithHistory(s32 player, float x, float y, float z)
{
    SetPlayerPositionAndHistory(player, x, y, z);
}

/* The Dreamcast player module places this single-player collision response
 * between setting a player's position and testing both players' proximity. */
void player_push_out_of(taskwk *work)
{
    taskwk *player = playertwp[0];
    CCL_INFO *shape = player->cwp->info;
    NJS_VECTOR away;
    f32 gap;

    away.x = shape->center.x - work->pos.x;
    away.y = shape->center.y - work->pos.y;
    away.z = shape->center.z - work->pos.z;
    gap = njScalor(&away) - shape->a - work->cwp->info->a;
    if (gap < 0.0f) {
        if (njScalor(&away) == 0.0f) {
            away.x = 1.0f;
            away.y = away.z = 0.0f;
        } else {
            njUnitVector(&away);
        }
        gap = -gap - 0.2f;
        player->pos.x += away.x * gap;
        player->pos.y += away.y * gap;
        player->pos.z += away.z * gap;
    }
}

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius)
{
    f32 x;
    f32 y;
    f32 z;
    s32 i;

    y = position->y;
    z = position->z;
    x = position->x;
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] != NULL && playertwp[i]->cwp != NULL) {
            NJS_VECTOR difference;
            u8 stack_padding[4]; // stack padding
            const NJS_POINT3 *center = &playertwp[i]->cwp->info->center;
            difference.x = center->x - x;
            difference.y = center->y - y;
            difference.z = center->z - z;
            if (njScalor(&difference) - radius < 0.0f)
                return i + 1;
        }
    }
    return 0;
}

/* Native folds returns and schedules independent operations here. */
void player_run_path(s32 index, PATH_TAG *path)
{
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (work != NULL) {
        work->flag |= 0x1000;
        work->smode = 1;
        player->path_tag = path;
        /* Native BGE skips the store whenever LT is clear, including NaN. */
        if (player->spd.x < 5.0f)
            player->spd.x = 5.0f;
        path_find_nearest(path, &work->pos, NULL, &player->hpos);
    }
}

/* Native folds returns and schedules independent operations here. */
void player_join_path(s32 index, PATH_TAG *path)
{
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (work != NULL) {
        work->flag |= 0x1000;
        work->smode = 0x11;
        player->path_tag = path;
        path_find_nearest(path, &work->pos, NULL, &player->hpos);
    }
}

/* Native folds returns and schedules independent operations here. */
void player_rail_path(s32 index, PATH_TAG *path, f32 distance)
{
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    int point;
    work->flag |= 0x1000;
    work->smode = 0x1F;
    player->path_tag = path;
    player->hpos = distance;
    path_segment_at(path, distance, &point);
    player->path_point = (s16)point;
}

/* Native folds returns and schedules independent operations here. */
void player_rail_path_beneath(s32 index, PATH_TAG *path, f32 distance)
{
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    int point;
    work->flag |= 0x1000;
    work->smode = 0x20;
    player->path_tag = path;
    player->hpos = distance;
    path_segment_at(path, distance, &point);
    /* Original stores the result even when the provider reports failure. */
    player->path_point = (s16)point;
}

/* Native folds addresses/returns and schedules independent operations. */
void player_current_path(s32 index, PATH_TAG *path)
{
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (work != NULL) {
        work->flag |= 0x1000;
        work->smode = 0x23;
        player->path_tag = path;
    }
}

/* Native folds returns and schedules independent operations here. */
s32 GetPlayerPathUsersMask(PATH_TAG *path)
{
    taskwk **tasks = playertwp;
    playerwk **players = playerpwp;
    int result = 0;
    int index;
    for (index = 0; index < 2; ++index, ++tasks, ++players) {
        if (*tasks && ((*tasks)->flag & 0x2000) && (*players)->path_tag == path)
            result += index + 1;
    }
    return result;
}
/** Balances stick drive and friction while movement is constrained to the current path. */
void player_accel_on_path(taskwk *work, motionwk *motion, playerwk *player)
{
    float acceleration;
    NJS_VECTOR force;
    int hasInput;
    float friction;
    if (work->flag & 0x4000)
        return;
    force.x = force.y = force.z = 0.0f;
    force.x += activeLandGravityVector.x * player->p.weight;
    force.y += activeLandGravityVector.y * player->p.weight;
    force.z += activeLandGravityVector.z * player->p.weight;
    ToLocalVector(work, &force);
    force.x += player->p.air_resist * player->spd.x;
    hasInput = player_read_stick(work, player, 0, &acceleration);
    if (!hasInput)
        acceleration = player->p.slow_down;
    else
        acceleration = player->p.run_accel * acceleration;
    force.x += acceleration;
    if (0.0f == player->spd.x) {
        friction = force.y * player->p.lim_frict;
        if (!hasInput && force.x < friction && force.x > -friction)
            force.x = 0.0f;
    }
    player->acc = force;
}
/** Adjusts speed from input and follows the rail or path sample under the player. */
void player_follow_path(taskwk *work, motionwk *motion, playerwk *player)
{
    PathSample sample;
    NJS_VECTOR direction;
    NJS_VECTOR oldPosition;
    NJS_VECTOR forward;
    NJS_VECTOR pathDelta;
    NJS_VECTOR towardPath;
    NJS_PLANE plane;
    NJS_VECTOR currentAxis;
    NJS_VECTOR targetAxis;
    int angle;
    int difference;
    int step;
    Angle turn;
    int enabled = 0.0f != sonic_input_table[player->player].stroke;
    if (player->spd.x < 1.20000005f * player->p.dash_speed && enabled)
        player->spd.x = 1.20000005f * player->p.dash_speed;
    else if (!enabled) {
        work->flag &= ~0x2000;
        return;
    }
    path_find_nearest(player->path_tag, &work->pos, &sample.position, &player->hpos);
    direction.x = 1.0f;
    direction.y = direction.z = 0.0f;
    {
        NJS_VECTOR transformInput;
        transformInput.x = direction.x;
        transformInput.y = direction.y;
        transformInput.z = direction.z;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
        njCalcVector(NULL, &transformInput, &direction);
        njPopMatrixEx();
    }
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample)) {
        if (njInnerProduct(&direction, &sample.tangent) >= 0.0f)
            player->hpos += player->spd.x;
        else {
            player->hpos -= player->spd.x;
            sample.tangent.x = -sample.tangent.x;
            sample.tangent.y = -sample.tangent.y;
            sample.tangent.z = -sample.tangent.z;
        }
    }
    oldPosition = sample.position;
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample)) {
        plane.vx = player->cstsp->tnorm.x;
        plane.vy = player->cstsp->tnorm.y;
        plane.vz = player->cstsp->tnorm.z;
        plane.px = plane.py = plane.pz = 0.0f;
        towardPath.x = sample.position.x - work->pos.x;
        towardPath.y = sample.position.y - work->pos.y;
        towardPath.z = sample.position.z - work->pos.z;
        forward.x = 1.0f;
        forward.y = forward.z = 0.0f;
        {
            NJS_VECTOR transformInput;
            transformInput.x = forward.x;
            transformInput.y = forward.y;
            transformInput.z = forward.z;
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
            njCalcVector(NULL, &transformInput, &forward);
            njPopMatrixEx();
        }
        pathDelta.x = sample.position.x - oldPosition.x;
        pathDelta.y = sample.position.y - oldPosition.y;
        pathDelta.z = sample.position.z - oldPosition.z;
        njUnitVector(&towardPath);
        njUnitVector(&pathDelta);
        if (njInnerProduct(&forward, &pathDelta) < 0.0f) {
            pathDelta.x = -pathDelta.x;
            pathDelta.y = -pathDelta.y;
            pathDelta.z = -pathDelta.z;
        }
        towardPath.x = 9.0f * pathDelta.x + towardPath.x;
        towardPath.y = 9.0f * pathDelta.y + towardPath.y;
        towardPath.z = 9.0f * pathDelta.z + towardPath.z;
        njDistanceP2PL(&towardPath, &plane, &forward);
        njDistanceP2PL(&direction, &plane, &pathDelta);
        if (0.0f == njScalor(&pathDelta) || 0.0f == njScalor(&forward)) {
            work->flag &= ~0x2000;
            return;
        }
        njUnitVector(&forward);
        njUnitVector(&pathDelta);
        turn = VectorAngle(&forward, &pathDelta, &player->cstsp->tnorm);
        angle = (int)(((u32)work->ang.y + (u32)turn) & 0xFFFFU);
        if (DiffAngle(angle, work->ang.y) > 0x4000)
            angle = (int)((u32)angle + 0x8000U);
        motion->ang_aim.y = angle;
        difference = DiffAngle(angle, work->ang.y);
        njOuterProduct(&direction, &sample.tangent, &currentAxis);
        if (njScalor(&currentAxis) <= 0.100000001f) {
            currentAxis = player->cstsp->tnorm;
        } else
            njUnitVector(&currentAxis);
        njOuterProduct(&forward, &sample.tangent, &targetAxis);
        if (njScalor(&targetAxis) <= 0.100000001f) {
            targetAxis = player->cstsp->tnorm;
        } else
            njUnitVector(&targetAxis);
        if (njInnerProduct(&currentAxis, &targetAxis) < 0.0f)
            step = difference >> 1;
        else if (njInnerProduct(&currentAxis, &targetAxis) <= 0.999899983f)
            step = difference >> 4;
        else if (difference > 0x400)
            step =
                ((int)(10430.38043493439 * acosf(njInnerProduct(&sample.tangent, &direction)))) >>
                4;
        else
            step = difference >> 7;
        work->ang.y = AdjustAngle(angle, work->ang.y, step);
    } else
        work->flag &= ~0x2000;
}
/** Integrates path speed and keeps friction from reversing direction through zero. */
void player_apply_path_speed(taskwk *work, motionwk *motion, playerwk *state)
{
    union {
        NJS_VECTOR vector;
        float component[3];
    } result, input;
    float oldSpeed = state->spd.x;
    state->spd.x += state->acc.x;
    if (oldSpeed > 0.0f) {
        if (state->spd.x < 0.0f)
            state->spd.x = 0.0f;
        else if (oldSpeed >= 0.100000001f && state->spd.x < 0.100000001f)
            state->spd.x = 0.0f;
    } else if (oldSpeed < 0.0f) {
        if (state->spd.x > (-0.0f))
            state->spd.x = 0.0f;
        else if (oldSpeed <= (-0.100000001f) && state->spd.x > (-0.100000001f))
            state->spd.x = 0.0f;
    }
    state->spd.y = 0.0f;
    state->spd.z = 0.0f;
    result.vector = state->spd;
    {
        const float *src = result.component;
        float *dst = input.component;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst = *src;
    }
    njPushUnitMatrix();
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, -work->ang.y);
    njCalcVector(0, &input.vector, &result.vector);
    njPopMatrixEx();
    motion->spd = result.vector;
    ClampPlayerSpeed(work, motion, state);
}
/** Advances along the current path and aligns the player's heading with its tangent. */
void player_move_on_path(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    PathSample sample;
    NJS_VECTOR forward;
    NJS_POINT3 pathPosition;
    NJS_VECTOR pathDirection;
    NJS_VECTOR axis;
    NJS_VECTOR up;
    NJS_VECTOR projection;
    NJS_VECTOR target;
    NJS_PLANE plane;
    s32 backward;
    s32 targetYaw;

    twp->flag &= ~0x2003;
    sample.distance = pwp->hpos;
    if (path_get_sample(pwp->path_tag, &sample) != 0) {
        forward.x = 1.0f;
        forward.z = 0.0f;
        forward.y = 0.0f;
        ToWorldVector(twp, &forward);
        if (njInnerProduct(&forward, &sample.tangent) < 0.0f) {
            backward = 1;
            pwp->hpos -= pwp->spd.x;
        } else {
            backward = 0;
            pwp->hpos += pwp->spd.x;
        }
    } else {
        twp->pos.x += mwp->spd.x;
        twp->pos.y += mwp->spd.y;
        twp->pos.z += mwp->spd.z;
        return;
    }
    sample.distance = pwp->hpos;
    if (path_get_sample(pwp->path_tag, &sample) != 0) {
        axis.x = 1.0f;
        axis.z = 0.0f;
        axis.y = 0.0f;
        njPushUnitMatrix();
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
        njCalcVector(NULL, &axis, &axis);
        njPopMatrixEx();
        up.y = 1.0f;
        up.z = 0.0f;
        up.x = 0.0f;
        ToWorldVector(twp, &up);
        plane.pz = 0.0f;
        plane.py = 0.0f;
        plane.px = 0.0f;
        plane.vx = up.x;
        plane.vy = up.y;
        plane.vz = up.z;
        pathDirection = sample.tangent;
        target = pathDirection;
        if (backward == 1) {
            target.x = -target.x;
            target.y = -target.y;
            target.z = -target.z;
        }
        njDistanceP2PL(&target, &plane, &projection);
        njUnitVector(&projection);
        targetYaw = VectorAngle(&axis, &projection, &up);
        if (DiffAngle(mwp->ang_aim.y, targetYaw) > 0x4000) {
            targetYaw = (Angle)((u32)targetYaw + 0x8000U);
        }
        mwp->ang_aim.y = (Angle)(0U - (u32)targetYaw);
        twp->ang.y = AdjustAngle(twp->ang.y, targetYaw, 0x800);
        twp->ang.x = sample.pitch;
        twp->ang.z = sample.roll;
        pathPosition = sample.position;
        twp->pos = pathPosition;
        twp->flag |= 0x2001;
        return;
    }
    twp->pos.x += mwp->spd.x;
    twp->pos.y += mwp->spd.y;
    twp->pos.z += mwp->spd.z;
    return;
}
/** Follows a sampled path with its orientation applied to the player's motion. */
void player_move_on_path_tilted(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    PathSample sample;
    NJS_VECTOR forward;
    NJS_POINT3 pathPosition;
    NJS_VECTOR pathDirection;
    NJS_VECTOR axis;
    NJS_VECTOR up;
    NJS_VECTOR projection;
    NJS_VECTOR target;
    NJS_PLANE plane;
    s32 backward;
    s32 targetYaw;

    twp->flag &= ~0x2003;
    sample.distance = pwp->hpos;
    if (path_get_sample(pwp->path_tag, &sample) != 0) {
        forward.x = 1.0f;
        forward.z = 0.0f;
        forward.y = 0.0f;
        ToWorldVector(twp, &forward);
        if (njInnerProduct(&forward, &sample.tangent) < 0.0f) {
            backward = 1;
            pwp->hpos -= pwp->spd.x;
        } else {
            backward = 0;
            pwp->hpos += pwp->spd.x;
        }
    } else {
        twp->pos.x += mwp->spd.x;
        twp->pos.y += mwp->spd.y;
        twp->pos.z += mwp->spd.z;
        return;
    }
    sample.distance = pwp->hpos;
    if (path_get_sample(pwp->path_tag, &sample) != 0) {
        twp->ang.x = sample.pitch;
        twp->ang.z = sample.roll;
        axis.x = 1.0f;
        axis.z = 0.0f;
        axis.y = 0.0f;
        njPushUnitMatrix();
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
        njCalcVector(NULL, &axis, &axis);
        njPopMatrixEx();
        up.y = 1.0f;
        up.z = 0.0f;
        up.x = 0.0f;
        ToWorldVector(twp, &up);
        plane.pz = 0.0f;
        plane.py = 0.0f;
        plane.px = 0.0f;
        plane.vx = up.x;
        plane.vy = up.y;
        plane.vz = up.z;
        pathDirection = sample.tangent;
        target = pathDirection;
        if (backward == 1) {
            target.x = -target.x;
            target.y = -target.y;
            target.z = -target.z;
        }
        njDistanceP2PL(&axis, &plane, &projection);
        njUnitVector(&projection);
        axis = projection;
        njDistanceP2PL(&target, &plane, &projection);
        njUnitVector(&projection);
        targetYaw = (Angle)(0U - (u32)VectorAngle(&axis, &projection, &up));
        if (DiffAngle(mwp->ang_aim.y, targetYaw) > 0x4000) {
            targetYaw = (Angle)((u32)targetYaw + 0x8000U);
        }
        mwp->ang_aim.y = targetYaw;
        twp->ang.y = AdjustAngle(twp->ang.y, targetYaw, 0x800);
        pathPosition = sample.position;
        twp->pos = pathPosition;
        twp->flag |= 0x2001;
        return;
    }
    twp->pos.x += mwp->spd.x;
    twp->pos.y += mwp->spd.y;
    twp->pos.z += mwp->spd.z;
    return;
}

void player_move_toward_path(taskwk *work, motionwk *motion, playerwk *player)
{
    PathSample sample;
    NJS_POINT3 direction;
    NJS_POINT3 up;
    NJS_POINT3 forward;
    NJS_POINT3 axis;
    NJS_POINT3 projected;
    NJS_POINT3 tangent;
    NJS_PLANE plane;
    int reverse;
    int angle;
    float limit;
    work->flag &= ~0x2003;
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample)) {
        direction = sample.tangent;
        ToLocalVector(work, &direction);
        if (direction.x < 0.0f) {
            player->hpos -= player->spd.x;
            reverse = 1;
        } else {
            player->hpos += player->spd.x;
            reverse = 0;
        }
    } else {
        work->pos.x += motion->spd.x;
        work->pos.y += motion->spd.y;
        work->pos.z += motion->spd.z;
        return;
    }
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample)) {
        forward.x = 1.0f;
        forward.y = forward.z = 0.0f;
        njPushUnitMatrix();
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njCalcVector(0, &forward, &forward);
        njPopMatrixEx();
        axis.y = 1.0f;
        axis.x = axis.z = 0.0f;
        ToWorldVector(work, &axis);
        plane.px = plane.py = plane.pz = 0.0f;
        plane.vx = axis.x;
        plane.vy = axis.y;
        plane.vz = axis.z;
        tangent = sample.tangent;
        if (reverse == 1) {
            tangent.x = -tangent.x;
            tangent.y = -tangent.y;
            tangent.z = -tangent.z;
        }
        njDistanceP2PL(&tangent, &plane, &projected);
        njUnitVector(&projected);
        angle = VectorAngle(&forward, &projected, &axis);
        if (DiffAngle(motion->ang_aim.y, angle) > 0x4000)
            angle += 0x8000;
        motion->ang_aim.y = -angle;
        work->ang.y = AdjustAngle(work->ang.y, angle, 0x800);
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, sample.startRoll);
        njRotateX(0, sample.startPitch);
        njCalcVector(0, &up, &up);
        njPopMatrixEx();
        VectorToPlayerAngles(&work->ang.x, &work->ang.z, -up.x, -up.y, -up.z);
        up = sample.position;
        njSubVector(&up, &work->pos);
        if (njScalor(&up) > 1.29999995f * fabsf(player->spd.x)) {
            limit = 1.29999995f * fabsf(player->spd.x);
            njUnitVector(&up);
            up.x *= limit;
            up.y *= limit;
            up.z *= limit;
        }
        njAddVector(&work->pos, &up);
        work->flag |= 0x2001;
    } else {
        work->pos.x += motion->spd.x;
        work->pos.y += motion->spd.y;
        work->pos.z += motion->spd.z;
    }
}

/* The Dreamcast player module places this slide-path routine between chase
 * and shift. The GameCube shared pool retains the same direction value. */
Bool player_slide_on_path(taskwk *work, motionwk *motion, playerwk *player)
{
    PATH_TAG *path = player->path_tag;
    PathSample sample;
    NJS_VECTOR facing;
    NJS_VECTOR direction;
    NJS_VECTOR side;
    NJS_VECTOR up;
    NJS_VECTOR tangent;
    NJS_VECTOR projected;
    NJS_VECTOR slope;
    NJS_PLANE plane;
    Angle aim;

    player->stickDrive = 0.0f;
    sample.distance = player->hpos;
    if (!path_get_sample(path, &sample)) {
        work->pos.x += motion->spd.x;
        work->pos.y += motion->spd.y;
        work->pos.z += motion->spd.z;
        player->stickDrive = 0.0f;
        return 0;
    }

    facing.x = 1.0f;
    facing.y = facing.z = 0.0f;
    ToWorldVector(work, &facing);
    if (njInnerProduct(&facing, &sample.tangent) < 0.0f) {
        player->hpos -= player->spd.x;
        direction.x = -1.0f;
    } else {
        player->hpos += player->spd.x;
        direction.x = 1.0f;
    }
    direction.y = direction.z = 0.0f;
    player->stickDrive = 1.0f;

    if (path->points == 1) {
        player->hpos = 0.0f;
        player->stickDrive = 0.0f;
    } else if (player->hpos >= path->totallen) {
        player->hpos = path->totallen - 0.01f;
        player->stickDrive = 0.0f;
    } else if (player->hpos <= 0.0f) {
        player->hpos = 0.01f;
        player->stickDrive = 0.0f;
    }

    sample.distance = player->hpos;
    if (!path_get_sample(path, &sample))
        return 0;

    side = direction;
    ToWorldVector(work, &side);
    up.x = up.z = 0.0f;
    up.y = 1.0f;
    ToWorldVector(work, &up);
    plane.px = plane.py = plane.pz = 0.0f;
    plane.vx = up.x;
    plane.vy = up.y;
    plane.vz = up.z;
    tangent = sample.tangent;
    if (direction.x == -1.0f) {
        tangent.x = -tangent.x;
        tangent.y = -tangent.y;
        tangent.z = -tangent.z;
    }
    njDistanceP2PL(&tangent, &plane, &projected);
    njUnitVector(&projected);
    aim = work->ang.y + VectorAngle(&side, &projected, &up);

    /* The Dreamcast implementation also transforms the slope before turning. */
    slope.x = slope.z = 0.0f;
    slope.y = 1.0f;
    njPushUnitMatrix();
    njRotateZ(NULL, sample.startRoll);
    njRotateX(NULL, sample.startPitch);
    njCalcVector(NULL, &slope, &facing);
    njPopMatrixEx();

    if (DiffAngle(motion->ang_aim.y, aim) > 0x4000)
        aim += 0x8000;
    motion->ang_aim.y = aim;
    work->ang.y = AdjustAngle(work->ang.y, aim, 0x800);
    work->ang.x = sample.startPitch;
    work->ang.z = sample.startRoll;
    work->pos = sample.position;
    return 1;
}

int player_shift_on_path(taskwk *work, motionwk *motion, playerwk *player)
{
    PathSample sample;
    PATH_TAG *path = player->path_tag;
    player->stickDrive = 0.0f;
    sample.distance = player->hpos;
    if (path_get_sample(path, &sample)) {
        player->hpos += player->spd.x;
        player->stickDrive = 1.0f;
    } else {
        work->pos.x += motion->spd.x;
        work->pos.y += motion->spd.y;
        work->pos.z += motion->spd.z;
        player->stickDrive = 0.0f;
        return 0;
    }
    if (path->points == 1) {
        player->hpos = 0.0f;
        player->stickDrive = 0.0f;
    } else if (path->totallen <= player->hpos) {
        player->hpos = path->totallen - 0.01f;
        player->stickDrive = 0.0f;
    } else if (player->hpos <= 0.0f) {
        player->hpos = 0.01f;
        player->stickDrive = 0.0f;
    }
    sample.distance = player->hpos;
    if (path_get_sample(path, &sample)) {
        work->pos = sample.position;
        return 1;
    }
    return 0;
}

s32 GetPlayerCharacter(s32 player)
{
    playerwk *motion = playerpwp[player];
    if (!motion)
        return -1;
    return motion->basechar;
}

Sint32 GetPlayerRunningSpeed(Sint32 player, Float *speed)
{
    taskwk *work = playertwp[player];
    playerwk *motion = playerpwp[player];
    if (!work)
        return 0;
    if (work->flag & 3)
        *speed = motion->spd.x;
    else
        return 0;
    return 1;
}

s32 GetPlayerTransformHistory(s32 player, s32 frames, NJS_VECTOR *position, Angle3 *angle)
{
    return GetPlayerHistory(player, frames, position, angle);
}
/** Writes position or rotation into the selected frame of the player's circular history. */
s32 SetPlayerTransformHistory(s32 player, u8 frames, const NJS_VECTOR *position,
                              const Angle3 *angle)
{
    taskwk *work = playertwp[player];
    int slot = (unsigned char)(playerHistoryWriteIndex[player] - frames);
    if (!work)
        return 0;
    if (position)
        gPlayerPositionHistory[player * 256 + slot] = *position;
    if (angle)
        gPlayerAngleHistory[player * 256 + slot] = *angle;
    return 1;
}

BOOL IsThisTaskPlayer(task *tp)
{
    if (!tp)
        return -1;
    if (!tp->twp)
        return -1;
    if (tp->ptp)
        tp = tp->ptp;
    else if (tp->twp && tp->twp->id == 5)
        return tp->twp->smode;
    if ((int)tp->twp->id == 0 || tp->twp->id > 4)
        return -1;
    return ((playerwk *)tp->awp)->player;
}

s32 GetTaskBaseCharacter(task *tp)
{
    int character = -1;
    int i;
    if (!tp)
        return -1;
    if (tp->ptp)
        tp = tp->ptp;
    else if (tp->twp && tp->twp->id == 5)
        return tp->twp->smode;
    for (i = 0; i < 8; i++) {
        struct playerwk *work;
        if (playertp[i] != tp)
            continue;
        work = playerpwp[i];
        if (!work)
            continue;
        character = work->basechar;
        break;
    }
    return character;
}

int FindNearestPlayerIndex(const NJS_VECTOR *position)
{
    int nearest = 0;
    int i;
    float minimum = 10000000.0f;
    for (i = 0; i < 8; i++) {
        if (playertwp[i]) {
            NJS_VECTOR difference = *position;
            float distance;
            njSubVector(&difference, &playertwp[i]->pos);
            distance = njScalor(&difference);
            if (minimum > distance) {
                minimum = distance;
                nearest = i;
            }
        }
    }
    return nearest;
}

s32 FindOtherLivePlayer(s32 excluded)
{
    int i;
    for (i = 0; i < 8; i++) {
        taskwk *work;
        int id;
        if (i == excluded)
            continue;
        work = playertwp[i];
        if (!work)
            continue;
        id = work->id;
        if (id == 3 || id == 1)
            return i;
    }
    return -1;
}

s32 IsPlayerOnMobileLandTask(s32 player, task *land)
{
    playerwk *state = playerpwp[player];
    taskwk *work = playertwp[player];
    if (!state || !work)
        return 0;
    if ((work->flag & 1) && state->mlotp == land)
        return 1;
    return 0;
}

void SaveAndDisablePlayerTaskCallbacks(s32 player)
{
    task *tp = playertp[player];
    if (tp == NULL)
        return;
    playerTaskCallbacksBackup[0][player] = tp->exec;
    playerTaskCallbacksBackup[1][player] = tp->disp;
    tp->exec = NULL;
    tp->disp = NULL;
    playerTaskCallbacksBackup[2][player] = tp->disp_shad;
    playerTaskCallbacksBackup[3][player] = tp->disp_sort;
    playerTaskCallbacksBackup[4][player] = tp->disp_dely;
    playerTaskCallbacksBackup[5][player] = tp->disp_late;
    playerTaskCallbacksBackup[6][player] = tp->disp_last;
    tp->disp_shad = NULL;
    tp->disp_sort = NULL;
    tp->disp_dely = NULL;
    tp->disp_late = NULL;
    tp->disp_last = NULL;
}

void RestorePlayerTaskCallbacks(s32 player)
{
    task *tp = playertp[player];
    if (tp == NULL)
        return;
    tp->exec = playerTaskCallbacksBackup[0][player];
    tp->disp = playerTaskCallbacksBackup[1][player];
    tp->disp_shad = playerTaskCallbacksBackup[2][player];
    tp->disp_sort = playerTaskCallbacksBackup[3][player];
    tp->disp_dely = playerTaskCallbacksBackup[4][player];
    tp->disp_late = playerTaskCallbacksBackup[5][player];
    tp->disp_last = playerTaskCallbacksBackup[6][player];
}

/* Native folds addresses/returns and schedules independent operations. */
void PlayerSpeedUpTimer(task *tp)
{
    anywk *work = tp->awp;
    u16 previous;
    if (playerpwp[work->work.ub[0]] == NULL ||
        (previous = work->work.uw[1], work->work.uw[1] = previous + 1, previous >= 600U)) {
        FreeTask(tp);
    }
}

/* Native folds addresses/returns and schedules independent operations. */
void RestorePlayerSpeedUpParameters(task *tp)
{
    playerwk *player = playerpwp[tp->awp->work.ub[0]];

    if (player != NULL) {
        player->p.run_accel = tp->awp->work.f[1];
        player->p.max_x_spd = tp->awp->work.f[2];
        player->p.lim_frict = tp->awp->work.f[3];
    }
}

void PlayerSpeedUp(task *tp)
{
    playerwk *player = playerpwp[tp->awp->work.ub[0]];
    s32 voice;

    if (player == NULL) {
        FreeTask(tp);
        return;
    }

    tp->awp->work.f[1] = player->p.run_accel;
    tp->awp->work.f[2] = player->p.max_x_spd;
    tp->awp->work.f[3] = player->p.lim_frict;
    player->p.run_accel = 2.0f * player->p.run_accel;
    player->p.max_x_spd = 2.0f * player->p.max_x_spd;
    player->p.lim_frict = 2.0f * player->p.lim_frict;
    Jingle_Play(playerSpeedUpMusicFile);

    voice = -1;
    switch (player->character) {
    case PLNO_SONIC:
        voice = 0x613;
        break;
    case PLNO_SHADOW:
        voice = 0x610;
        break;
    case PLNO_KNUCKLES:
        voice = 0x508;
        break;
    case PLNO_ROUGE:
        voice = 0x509;
        break;
    case PLNO_MILES:
    case PLNO_TAILS_WALKER:
        voice = 0x683;
        break;
    case PLNO_EGGMAN:
    case PLNO_EGG_WALKER:
        voice = 0x682;
        break;
    case PLNO_AMY:
        voice = 0xA75;
        break;
    case PLNO_CHAO_WALKER:
        voice = 0xA85;
        break;
    case PLNO_DARK_WALKER:
        voice = 0xA90;
        break;
    }
    if (voice != -1) {
        voice_play_priority_2(voice);
    }

    tp->exec = PlayerSpeedUpTimer;
    tp->dest = RestorePlayerSpeedUpParameters;
}

void CreatePlayerSpeedUp(int player)
{
    task *tp;
    if (player >= 1 && (player > 7 || !playertwp[player]))
        player = 0;
    tp = CreateElementalTask(8, 2, PlayerSpeedUp, playerSpeedUpTaskName);
    if (tp)
        ((PlayerAuxiliaryIndex *)tp->awp)->player = (u8)player;
}

void GetThunderBarrierP(s32 player)
{
    playerwk *work;
    s32 voice;
    /* Preserve the original fallback condition, including its lower bound. */
    if (player >= 1 && player > 7 && playertwp[player] == 0)
        player = 0;
    work = playerpwp[player];
    if (work && !(work->item & 2) && CreateThunderBarrierEffect(player)) {
        work->item &= ~3;
        work->item |= 2;
        voice = -1;
        switch (work->character) {
        case PLNO_SONIC:
            voice = 0x611;
            break;
        case PLNO_SHADOW:
            voice = 0x60E;
            break;
        case PLNO_KNUCKLES:
            voice = 0x4FE;
            break;
        case PLNO_ROUGE:
            voice = 0x4FF;
            break;
        case PLNO_MILES:
        case PLNO_TAILS_WALKER:
            voice = 0x681;
            break;
        case PLNO_EGGMAN:
        case PLNO_EGG_WALKER:
            voice = 0x680;
            break;
        case PLNO_AMY:
            voice = 0xA75;
            break;
        case PLNO_CHAO_WALKER:
            voice = 0xA85;
            break;
        case PLNO_DARK_WALKER:
            voice = 0xA90;
            break;
        }
        if (voice != -1)
            voice_play_priority_2(voice);
    }
}

void GetBarrierP(s32 player)
{
    playerwk *work;
    s32 voice;
    /* Preserve the original fallback condition, including its lower bound. */
    if (player >= 1 && player > 7 && playertwp[player] == 0)
        player = 0;
    work = playerpwp[player];
    if (work && !(work->item & 1) && CreateNormalBarrierEffect(player)) {
        work->item &= ~3;
        work->item |= 1;
        voice = -1;
        switch (work->character) {
        case PLNO_SONIC:
            voice = 0x611;
            break;
        case PLNO_SHADOW:
            voice = 0x60E;
            break;
        case PLNO_KNUCKLES:
            voice = 0x4FE;
            break;
        case PLNO_ROUGE:
            voice = 0x4FF;
            break;
        case PLNO_MILES:
        case PLNO_TAILS_WALKER:
            voice = 0x681;
            break;
        case PLNO_EGGMAN:
        case PLNO_EGG_WALKER:
            voice = 0x680;
            break;
        case PLNO_AMY:
            voice = 0xA75;
            break;
        case PLNO_CHAO_WALKER:
            voice = 0xA85;
            break;
        case PLNO_DARK_WALKER:
            voice = 0xA90;
            break;
        }
        if (voice != -1)
            voice_play_priority_2(voice);
    }
}

/* TODO: Match Native item, callback and launch scheduling. */
void GetInvincibleBodyForAMomentP(s32 player)
{
    playerwk *work;
    s32 voice;
    /* Preserve the original fallback condition, including its lower bound. */
    if (player >= 1 && player > 7 && playertwp[player] == 0)
        player = 0;
    work = playerpwp[player];
    if (work && !(work->item & 0x8000) && CreateInvincibilityEffect(player)) {
        work->item |= 0x8000;
        voice = -1;
        Jingle_Play(playerInvincibleMusicFile);
        switch (work->character) {
        case PLNO_SONIC:
            voice = 0x613;
            break;
        case PLNO_SHADOW:
            voice = 0x610;
            break;
        case PLNO_KNUCKLES:
            voice = 0x508;
            break;
        case PLNO_ROUGE:
            voice = 0x509;
            break;
        case PLNO_MILES:
        case PLNO_TAILS_WALKER:
            voice = 0x683;
            break;
        case PLNO_EGGMAN:
        case PLNO_EGG_WALKER:
            voice = 0x682;
            break;
        case PLNO_AMY:
            voice = 0xA75;
            break;
        case PLNO_CHAO_WALKER:
            voice = 0xA85;
            break;
        case PLNO_DARK_WALKER:
            voice = 0xA90;
            break;
        }
        if (voice != -1)
            voice_play_priority_2(voice);
    }
}

void HoldTaskP(s32 pno, task *held)
{
    playerwk *player = playerpwp[pno];
    taskwk *work = playertwp[pno];
    if (!player->nhtp) {
        work->flag |= 0x1000;
        work->smode = 26;
        player->nhtp = held;
    }
}

void StopHoldingTaskP(s32 player)
{
    taskwk *work = playertwp[player];
    playerwk *state = playerpwp[player];
    if (work && (work->flag & 0x800) && state->htp) {
        taskwk *held;
        work->flag &= ~0x800;
        held = state->htp->twp;
        if (held)
            held->flag &= ~0x8000;
        state->htp = 0;
    }
}
/** Looks for a suitable landing point ahead and adjusts the move when a candidate fits. */
s32 ApplyPlayerLandingAssist(taskwk *taskWork, motionwk *motionWork, playerwk *playerWork)
{
    f32 candidateOffsetX;
    f32 minimumVerticalVelocity;
    f32 accelerationDivisor;
    f32 overshootCorrection;
    f32 rimCorrection;
    f32 innerCorrection;
    f32 candidateOffsetZ;
    f32 initialDistance;
    f32 horizontalDistance;
    s32 selectedYawDifference;
    s32 steeringYawDifference;
    Angle savedYaw;
    Angle targetYaw;
    Angle savedAimYaw;
    s32 candidateYawDifference;
    Angle updatedAimYaw;
    s32 remainingSimulationSteps;
    PL_LANDPOSI *targetLanding;
    PL_LANDPOSI *candidateLanding;
    Angle candidateYaw;
    s32 i;
    NJS_POINT3 position;

    targetLanding = NULL;
    position = taskWork->pos;
    for (i = 0; i < (s16)playerWork->island_num; ++i) {
        candidateLanding = &playerWork->island_list[i];
        if (!(position.y < candidateLanding->y)) {
            candidateYaw = (Angle)((32768.0 / NJD_PI) * atan2f(candidateLanding->z - position.z,
                                                               candidateLanding->x - position.x));
            candidateYawDifference = SubAngle(taskWork->ang.y, candidateYaw);
            if (candidateYawDifference > 0x1800 || candidateYawDifference < -0x1800) {
                candidateOffsetZ = candidateLanding->z - position.z;
                candidateOffsetX = candidateLanding->x - position.x;
                candidateOffsetZ *= candidateOffsetZ;
                candidateOffsetX *= candidateOffsetX;
                candidateOffsetZ += candidateOffsetX;
                horizontalDistance = PlayerSqrt(candidateOffsetZ);
                if (horizontalDistance > candidateLanding->r) {
                    continue;
                }
            }
            if (targetLanding == NULL || !(targetLanding->d < candidateLanding->d)) {
                candidateLanding->angy_dif = candidateYawDifference;
                targetLanding = candidateLanding;
                candidateLanding->angy_aim = candidateYaw;
            }
        }
    }
    if (targetLanding == NULL) {
        return 0;
    }
    selectedYawDifference = targetLanding->angy_dif;
    if ((selectedYawDifference > 0x1800) || (selectedYawDifference < -0x1800) ||
        (targetLanding->d < 0.0f)) {
        return 0;
    }
    savedYaw = taskWork->ang.y;
    savedAimYaw = motionWork->ang_aim.y;
    player_turn_to_stick(taskWork, motionWork, playerWork);
    taskWork->ang.y = savedYaw;
    updatedAimYaw = motionWork->ang_aim.y;
    motionWork->ang_aim.y = savedAimYaw;
    if (DiffAngle(updatedAimYaw, targetLanding->angy_aim) > 0x1800) {
        return 0;
    }
    targetYaw = targetLanding->angy_aim;
    position.x -= targetLanding->x;
    position.y -= targetLanding->y;
    position.z -= targetLanding->z;
    {
        f32 squaredX = position.x * position.x;
        f32 squaredZ = position.z * position.z;
        horizontalDistance = PlayerSqrt(squaredX + squaredZ);
    }
    targetLanding->h = horizontalDistance;
    remainingSimulationSteps = 120;
    i = 0;
    {
        NJS_VECTOR gravity;
        NJS_VECTOR velocity = motionWork->spd;

        gravity.x = 0.0f;
        gravity.z = 0.0f;
        gravity.y = -playerWork->p.weight;
        while (remainingSimulationSteps > 0) {
            velocity.x += playerWork->p.air_resist_air * velocity.x + gravity.x;
            velocity.y += playerWork->p.air_resist_y * velocity.y + gravity.y;
            velocity.z += playerWork->p.air_resist_z * velocity.z + gravity.z;
            minimumVerticalVelocity = -playerWork->p.lim_v_spd;
            if (minimumVerticalVelocity > velocity.y) {
                velocity.y = minimumVerticalVelocity;
            }
            position.x += velocity.x;
            position.y += velocity.y;
            position.z += velocity.z;
            if (position.y <= targetLanding->y) {
                position.x += targetLanding->x - taskWork->pos.x;
                position.z += targetLanding->z - taskWork->pos.z;
                {
                    f32 squaredX = position.x * position.x;
                    f32 squaredZ = position.z * position.z;
                    horizontalDistance = PlayerSqrt(squaredX + squaredZ);
                }
                initialDistance = targetLanding->h;
                if (horizontalDistance > initialDistance) {
                    overshootCorrection =
                        (initialDistance - 0.75f * targetLanding->r) - horizontalDistance;
                    velocity.x = overshootCorrection * njCos(targetYaw);
                    velocity.y = 0.0f;
                    velocity.z = overshootCorrection * njSin(targetYaw);
                } else if (horizontalDistance > (initialDistance - 0.75f * targetLanding->r)) {
                    if ((velocity.z * velocity.z + velocity.x * velocity.x) >
                        playerWork->p.run_speed) {
                        rimCorrection = (initialDistance - targetLanding->r) - horizontalDistance;
                        velocity.x = rimCorrection * njCos(targetYaw);
                        velocity.y = 0.0f;
                        velocity.z = rimCorrection * njSin(targetYaw);
                    } else {
                        velocity.z = 0.0f;
                        velocity.y = 0.0f;
                        velocity.x = 0.0f;
                    }
                } else {
                    innerCorrection =
                        (initialDistance - 0.5f * targetLanding->r) - horizontalDistance;
                    velocity.x = innerCorrection * njCos(targetYaw);
                    velocity.y = 0.0f;
                    velocity.z = innerCorrection * njSin(targetYaw);
                }
                accelerationDivisor = 1.0f + (f32)i;
                velocity.x /= accelerationDivisor;
                velocity.z /= accelerationDivisor;
                if (velocity.x > playerWork->p.run_accel) {
                    velocity.x = playerWork->p.run_accel;
                }
                if (velocity.x < -playerWork->p.run_accel) {
                    velocity.x = -playerWork->p.run_accel;
                }
                if (velocity.z > playerWork->p.run_accel) {
                    velocity.z = playerWork->p.run_accel;
                }
                if (velocity.z < -playerWork->p.run_accel) {
                    velocity.z = -playerWork->p.run_accel;
                }
                motionWork->acc.x += velocity.x;
                motionWork->acc.z += velocity.z;
                steeringYawDifference = targetLanding->angy_dif;
                if ((steeringYawDifference < 0x1000) && (steeringYawDifference > -0x1000)) {
                    taskWork->ang.y = AdjustAngle(taskWork->ang.y, targetLanding->angy_aim, 0x100);
                }
                player_accel_roll(taskWork, motionWork, playerWork);
                return 1;
            }
            i += 1;
            remainingSimulationSteps -= 1;
        }
        return 0;
    }
}

void PushPlayerOutsideObject(taskwk *object, taskwk *player, playerwk *work)
{
    NJS_POINT3 center;
    NJS_POINT3 direction;
    float radius;
    colliwk *collision = player->cwp;

    if (collision) {
        switch (work->basechar) {
        case PLNO_EGGMAN:
            radius = 5.0f + collision->info[1].a;
            break;
        default:
            radius = work->p.rad + collision->info[1].a;
            break;
        }
        CCL_CalcShapeWorldCenter(player, &collision->info[1], &center);
        if (PointDistance(&object->pos, &center) < radius) {
            direction = player->pos;
            njSubVector(&direction, &object->pos);
            direction.y = 0.0f;
            njUnitVector(&direction);
            player->pos.x += direction.x * radius + object->pos.x - center.x;
            player->pos.z += direction.z * radius + object->pos.z - center.z;
        }
    }
}

s32 player_attacks_task(task *object, task *target)
{
    struct {
        taskwk *targetWork;
        taskwk *objectWork;
        task *hit;
    } contact;
    s16 action;
    s16 requested;
    s16 last;

    taskwk *work;
    playerwk *player;
    colliwk *collision;
    s32 index;
    s32 standing;
    u8 character;

    if (target == NULL || (contact.targetWork = target->twp) == NULL) {
        return 0;
    }
    if (contact.targetWork != NULL && contact.targetWork->id == 6) {
        return 1;
    }
    if (contact.targetWork->cwp != NULL) {
        index = IsThisTaskPlayer(target);
        if (index != -1) {
            player = playerpwp[index];
            contact.objectWork = object->twp;
            collision = contact.objectWork->cwp;
            work = playertwp[index];
            CCL_ClearSearch();
            contact.hit = CCL_IsHitPlayer(object);
            if (collision->flag & 2) {
                if (player->sctp == object) {
                    standing = 1;
                } else if (CCL_GetIncomingAttackTask(object, 0) == target) {
                    standing = 1;
                } else {
                    standing = 0;
                }
            } else {
                standing = 0;
            }
            character = (u8)player->basechar;
            if ((((s8)character == PLNO_SONIC || (s8)character == PLNO_SHADOW) &&
                 work->mode >= 0x3D && work->mode <= 0x44 && !(collision->flag & 2)) ||
                ((s8)character == PLNO_SONIC && work->mode == 0x45) ||
                ((character == PLNO_KNUCKLES || character == PLNO_ROUGE) &&
                 ((standing == 1 && contact.hit == target) || player->mlotp == object) &&
                 (((action = player->m.action) == 0x5E && player->m.nframe >= 3.0f) ||
                  (action == 0x63 && player->m.nframe >= 3.0f) ||
                  ((requested = (s16)player->m.reqaction) == 0x73) || requested == 0xA3 ||
                  action == 0x73 || action == 0xA3 ||
                  ((last = (s16)player->m.lastaction) == 0xA3) || last == 0x73)) ||
                ((character == PLNO_KNUCKLES || character == PLNO_ROUGE) && standing == 0 &&
                 contact.hit == target && work->mode >= 0x47 && work->mode <= 0x4C)) {
                return 1;
            }
        }
    }
    return 0;
}

int player_breaks_task(task *object, task *player)
{
    int index;
    playerwk *work;
    if (player_attacks_task(object, player) == 1) {
        index = IsThisTaskPlayer(player);
        if (index == -1)
            return 0;
        work = playerpwp[index];
        if ((work->basechar == 0 && (work->equipment & 8)) ||
            (work->basechar == 6 && (work->equipment & 0x80)) ||
            (work->basechar == 4 && (work->equipment & 0x1000)) ||
            (work->basechar == 1 && (work->equipment & 0x40000)) ||
            (work->basechar == 7 && (work->equipment & 0x200000)) ||
            (work->basechar == 5 && (work->equipment & 0x8000000)))
            return 1;
    }
    return 0;
}

int player_hit_attacks(task *self, task *other)
{
    taskwk *work;
    int player;
    if (!other || !other->twp)
        return 0;
    work = other->twp;
    if (work->cwp) {
        player = IsThisTaskPlayer(work->cwp->mytask);
        if (player != -1) {
            playerwk *state = playerpwp[player];
            taskwk *playerWork = playertwp[player];
            if (((state->basechar == 0 || state->basechar == 1) &&
                 ((playerWork->mode >= 0x3D && playerWork->mode <= 0x44) ||
                  playerWork->mode == 0x3C)) ||
                ((state->basechar == 4 || state->basechar == 5) && playerWork->mode >= 0x47 &&
                 playerWork->mode <= 0x4C))
                return 1;
            if (state->item & 0x8000)
                return 1;
        }
    }
    return 0;
}

/* Character retirement retains the first matching BASE character and reloads
 * the selected state after FreeTask, including its Original deferred lifetime. */
static inline int FindPlayerByBaseCharacter(int character)
{
    int i;
    playerwk **states = playerpwp;
    for (i = 0; i < 8; i++, states++) {
        playerwk *state = *states;
        if (!state)
            continue;
        if (character == state->basechar)
            return i;
    }
    return -1;
}

/* TODO: Match Native character setup, platform force and air-input scheduling. */
static inline int CountPlayers(void)
{
    task **tasks = playertp;
    int i;
    int count = 0;
    for (i = 0; i < 8; ++i, ++tasks) {
        if (*tasks)
            ++count;
    }
    return count;
}

void player_start_event(s32 character, void *descriptor)
{
    long player = FindPlayerByBaseCharacter(character);
    if (player == -1) {
        player = CountPlayers();
        if (player < 8) {
            switch (character) {
            case 0:
                CreateSonicPlayer(player);
                break;
            case 1:
                CreateShadowPlayer(player);
                break;
            case 4:
                knuckles_create(player);
                break;
            case 5:
                rouge_create(player);
                break;
            case 2:
                tails_create(player);
                break;
            case 3:
                CreateEggmanPlayer(player);
                break;
            case 7:
                walker_create_eggman(player);
                break;
            case 6:
                walker_create_tails(player);
                break;
            }
        }
        /* The original assumes a supported character and an available slot. */
        playerpwp[player]->item |= 0x2000;
    }
    playerpwp[player]->motion_list = descriptor;
    playertwp[player]->mode = 0x36;
    {
        playerwk *state = playerpwp[player];
        motionwk *motion = playermwp[player];
        if (state)
            state->spd.x = state->spd.y = state->spd.z = 0.0f;
        if (motion)
            motion->spd.x = motion->spd.y = motion->spd.z = 0.0f;
    }
    playertwp[player]->flag &= ~0x2500;
}

void player_end_event(s32 character)
{
    int player = FindPlayerByBaseCharacter(character);
    if (player != -1) {
        if (playerpwp[player]->item & 0x2000) {
            FreeTask(playertp[player]);
        } else {
            taskwk *work = playertwp[player];
            if (work) {
                work->flag |= 0x1000;
                work->smode = 15;
                playerpwp[player]->inputModeArgument = 0;
            }
        }
        playerpwp[player]->motion_list = 0;
    }
}

void player_hide_event_models(int player)
{
    switch (playerpwp[player]->basechar) {
    case 0:
        playerObjectCatalog[21].obj->child->evalflags |= 8;
        playerObjectCatalog[22].obj->child->evalflags |= 8;
        playerObjectCatalog[23].obj->child->evalflags |= 8;
        playerObjectCatalog[24].obj->child->evalflags |= 8;
        break;
    case 1:
        playerObjectCatalog[86].obj->child->evalflags |= 8;
        playerObjectCatalog[87].obj->child->evalflags |= 8;
        playerObjectCatalog[88].obj->child->evalflags |= 8;
        playerObjectCatalog[89].obj->child->evalflags |= 8;
        break;
    case 4:
        playerObjectCatalog[156].obj->child->evalflags |= 8;
        playerObjectCatalog[157].obj->child->evalflags |= 8;
        playerObjectCatalog[158].obj->child->evalflags |= 8;
        playerObjectCatalog[159].obj->child->evalflags |= 8;
        break;
    case 5:
        playerObjectCatalog[186].obj->child->evalflags |= 8;
        playerObjectCatalog[187].obj->child->evalflags |= 8;
        break;
    case 2:
        playerObjectCatalog[224].obj->child->evalflags |= 8;
        playerObjectCatalog[225].obj->child->evalflags |= 8;
        playerObjectCatalog[226].obj->child->evalflags |= 8;
        playerObjectCatalog[227].obj->child->evalflags |= 8;
        break;
    case 3:
        break;
    }
}

void player_draw_event_parts(s32 playerNumber)
{
    playerwk *player;
    const struct MiniEventCharacterDisplay *display;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    NJS_MOTION *shape;
    s32 baseCharacter;

    player = playerpwp[playerNumber];
    display = (const struct MiniEventCharacterDisplay *)player->motion_list;
    baseCharacter = player->basechar;
    if ((object = display->parts[0].object) != NULL) {
        if ((shape = display->parts[0].shape) != NULL) {
            njCnkDrawCachedShapeMotion(object, display->parts[0].motion, shape,
                                       miniEventMotionFrame);
        } else {
            if ((motion = display->parts[0].motion) != NULL)
                njCnkDrawCachedMotion(object, motion, miniEventMotionFrame);
            else
                njCnkDrawCachedObject(object);
        }
    }

    display = (const struct MiniEventCharacterDisplay *)player->motion_list;
    if ((object = display->parts[1].object) != NULL) {
        if ((shape = display->parts[1].shape) != NULL) {
            njCnkDrawCachedShapeMotion(object, display->parts[1].motion, shape,
                                       miniEventMotionFrame);
        } else {
            if ((motion = display->parts[1].motion) != NULL)
                njCnkDrawCachedMotion(object, motion, miniEventMotionFrame);
            else
                njCnkDrawCachedObject(object);
        }
    }

    if (player->basechar != PLNO_ROUGE) {
        display = (const struct MiniEventCharacterDisplay *)player->motion_list;
        if ((object = display->parts[2].object) != NULL) {
            if ((shape = display->parts[2].shape) != NULL) {
                njCnkDrawCachedShapeMotion(object, display->parts[2].motion, shape,
                                           miniEventMotionFrame);
            } else {
                if ((motion = display->parts[2].motion) != NULL)
                    njCnkDrawCachedMotion(object, motion, miniEventMotionFrame);
                else
                    njCnkDrawCachedObject(object);
            }
        }
    }

    if (player->basechar != PLNO_ROUGE) {
        display = (const struct MiniEventCharacterDisplay *)player->motion_list;
        if ((object = display->parts[3].object) != NULL) {
            if ((shape = display->parts[3].shape) != NULL) {
                njCnkDrawCachedShapeMotion(object, display->parts[3].motion, shape,
                                           miniEventMotionFrame);
            } else {
                if ((motion = display->parts[3].motion) != NULL)
                    njCnkDrawCachedMotion(object, motion, miniEventMotionFrame);
                else
                    njCnkDrawCachedObject(object);
            }
        }
    }

    switch (baseCharacter) {
    case PLNO_SONIC:
        playerObjectCatalog[21].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[22].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[23].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[24].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        return;
    case PLNO_SHADOW:
        playerObjectCatalog[86].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[87].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[88].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[89].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        return;
    case PLNO_KNUCKLES:
        playerObjectCatalog[156].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[157].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[158].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[159].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        return;
    case PLNO_ROUGE:
        playerObjectCatalog[186].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[187].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        return;
    case PLNO_MILES:
        playerObjectCatalog[224].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[225].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[226].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        playerObjectCatalog[227].obj->child->evalflags &= ~NJD_EVAL_HIDE;
        return;
    }
}

void AddMechHP(s32 player, f32 amount)
{
    playerwk *work = playerpwp[player];
    f32 maximum;
    f32 previous;

    if (work == NULL) {
        return;
    }
    if (work->basechar != PLNO_TAILS_WALKER) {
        switch (work->basechar) {
        case PLNO_EGG_WALKER:
            break;
        default:
            return;
        }
    }

    previous = work->hp;
    work->hp += amount;
    maximum = 10.0f;
    if (work->equipment & EQUIP_EGGMAN_EXTRASHIELD) {
        maximum += 2.0f;
    }
    if (work->hp <= 0.0f) {
        work->hp = 0.0f;
    } else if (work->hp >= maximum) {
        work->hp = maximum;
        if (previous != maximum) {
            switch (work->character) {
            case PLNO_CHAO_WALKER:
                voice_play_priority_2(0xA88);
                break;
            case PLNO_DARK_WALKER:
                voice_play_priority_2(0xA93);
                break;
            }
        }
    }
}

s32 player_touch_attacks(task *tp)
{
    task *player = CCL_IsHitPlayer(tp);
    int index;
    taskwk *twp;
    playerwk *pwp;
    if (!player)
        return 0;
    index = IsThisTaskPlayer(player);
    if (index != -1) {
        pwp = playerpwp[index];
        twp = playertwp[index];
        if ((pwp->basechar == 0 || pwp->basechar == 1) && twp->mode >= 0x3D && twp->mode <= 0x44)
            return 1;
    }
    return 0;
}

/* Player callbacks, resources, and active player work. */

task *playertp[8];
taskwk *playertwp[8];
motionwk *playermwp[8];
playerwk *playerpwp[8];
playerobj playerObjectCatalog[532];
playermot playerMotionCatalog[300];
task_exec playerTaskCallbacksBackup[7][8];
PlayerTransitionArea *playerTransitionAreas;
task *playerMissedTaskParent;
s32 playerMultipleBlockingNormals;
s32 playerLandAttribute100Contact;
playermot *gCommonPlayerMotionArchive;
s32 playerPushedOutOfContact;
NJS_ANGLE3 *gPlayerAngleHistory;
NJS_POINT3 *gPlayerPositionHistory;
u8 playerHistoryWriteIndex[8];
