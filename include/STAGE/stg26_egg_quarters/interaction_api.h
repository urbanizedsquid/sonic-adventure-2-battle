#ifndef STAGE26_INTERACTION_API_H
#define STAGE26_INTERACTION_API_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
/* Native stg26D_4: spawn one indexed task and rebuild the 12-slot spawn roster. */
void CreateObjectEye(s32 index);
void TestPatrolRobotSightline(void);
/* Native 16-byte helper explicitly sign-extends the low word of to-from. */
s32 GetSignedAngleDifference(Angle from, Angle to);
/* Native stg26D_10 temporarily redirects a chunk vertex stream and restores it.
 * Both integer angles are forwarded to the 0x22 vertex-stream transformer. */
void DrawRotatedRegionVertices(NJS_CNK_MODEL *model, Angle pitch, Angle roll);
/* Native auto_00_0000826C_text: global-state gate and task/player-region test. */
s32 IsPlayerHiddenFromPatrolRobot(void);
s32 IsPatrolRobotRegionVisible(task *tp);
#endif
