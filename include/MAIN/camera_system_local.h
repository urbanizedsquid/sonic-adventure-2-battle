#include <MAIN/stage_number_api.h>
#ifndef MAIN_CAMERA_SYSTEM_LOCAL_H
#define MAIN_CAMERA_SYSTEM_LOCAL_H
#include <MAIN/player_state_api.h>
#include <MAIN/interpolation.h>
#include <sa2b_types.h>
#include <MAIN/camera_probe_state.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/game.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/camera_scratch.h>
#include <Collision/collision_query_gc.h>
#include <samt/sonic/land.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/viewport_local.h>

/* Full 0x13C GC query. The three 60-byte retry records occupy 0x54..0x108;
 * the PC header leaves the third record opaque. The final record stores angles
 * as integers, not points. No storage is defined by this private view. */
typedef struct CameraCollisionRetry {
    NJS_POINT3 retryPoints[3];
    NJS_VECTOR normal;
    Angle inclination;
    s32 zero;
    Angle rotation;
} CameraCollisionRetry;
typedef struct CameraCollisionQuery {
    NJS_POINT3 pos_curr;
    NJS_POINT3 pos_next;
    s32 attrmask;
    f32 dist_max;
    NJS_POINT3 pos_hit;
    union {
        Angle3 surfaceAngle;
        struct {
            Angle inclination;
            s32 surfaceYaw;
            Angle rotation;
        };
    };
    NJS_VECTOR normal;
    NJS_VECTOR delta;
    s32 hit_attribute;
    CameraCollisionRetry retry[3];
    NJS_VECTOR vec;
    u8 sweepResultTail[0x24];
    s32 int_138;
} CameraCollisionQuery;
typedef struct CameraCollisionWorkspace {
    CameraCollisionQuery query;
    NJS_VECTOR queryVectorTail;
    NJS_VECTOR first;
    NJS_VECTOR second;
} CameraCollisionWorkspace;
#include <MAIN/collision_query_records.h>
typedef struct CameraCollisionCacheRecord {
    CollisionQueryResult result;
    CollisionTriangleCacheRecord triangle;
} CameraCollisionCacheRecord;
typedef struct CameraCollisionResult72 {
    NJS_POINT3 position;
    union {
        Angle3 surfaceAngle;
        struct {
            Angle inclination;
            s32 surfaceYaw;
            Angle rotation;
        };
    };
    NJS_VECTOR normal;
    NJS_POINT3 vertex[3];
} CameraCollisionResult72;
typedef struct CameraCollisionTest {
    NJS_POINT3 *center;
    NJS_POINT3 *scale;
    NJS_ANGLE3 *angle;
    NJS_POINT3 *point;
    NJS_POINT3 *previous;
} CameraCollisionTest;
typedef struct CameraPathLinks {
    s16 previous[6];
    s16 next;
    s8 active;
    s8 flag;
} CameraPathLinks;
typedef struct CameraRegion {
    NJS_POINT3 position;
    f32 radius;
    NJS_POINT3 secondaryPosition;
    u32 regionLinkPrefixWord;
    CameraPathLinks links;
} CameraRegion;
typedef KeyframeStream CameraKeyframeStream;

typedef struct Stg37CameraCollisionSpec {
    s32 type;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
    NJS_POINT3 scale;
} Stg37CameraCollisionSpec;
typedef struct CameraProjectedEdge {
    NJS_POINT2 start;
    NJS_POINT2 finish;
    f32 slope;
    f32 intercept;
} CameraProjectedEdge;
typedef struct CameraSphere {
    NJS_POINT3 center;
    f32 radius;
} CameraSphere;
typedef struct MainAnglePair {
    Angle first;
    Angle second;
} MainAnglePair;
typedef struct MainViewportControl {
    RENDER_RECT rect;
    u32 viewportControlWord;
} MainViewportControl;
enum { CAMERA_HISTORY_LENGTH = 50 };

extern CameraSystemWork camera_system_work[CAMERA_NUM];
extern camcontwk currentCameraControlWork;
typedef struct CameraEntryBoundaries {
    OBJ_CAMERAENTRY *boundary[4];
} CameraEntryBoundaries;
size_assert(CameraEntryBoundaries, 0x10);
extern const CameraEntryBoundaries cameraEntryPoolBounds;
extern OBJ_CAMERAENTRY *lastAllocatedCameraEntry;
typedef struct CameraRegionBanks {
    CameraRegion *bank[6];
} CameraRegionBanks;
size_assert(CameraRegionBanks, 0x18);
extern const CameraRegionBanks camera_region_banks;
extern const OBJ_CAMERAMODE obj_cameramode_table[28];
extern const OBJ_CAMERAADJUST obj_cameraadjust_table[14];
extern const char camera_task_cameracons_text[];
extern CameraCollisionWorkspace camera_collision_workspace;
extern CameraCollisionQuery camera_collision_query;
/* Separate Original owners: four counters, then a query with a consumed
 * 0x84-byte CSTS prefix and four untouched tail bytes. */
extern s32 cameraTriangleHitStats[4];
extern CollisionQueryBuffer cameraCollisionQuery;
extern CollisionQueryResult collisionQueryResults[128];
extern CollisionTriangleCacheRecord collisionTriangleCache[128];
extern CameraCollisionCacheRecord *cameraContacts;
extern OBJ_LANDCOLL *land_manager_collision_entries;
extern s16 landCollisionCandidateCount;
extern s8 currentStageLightIndex;
extern task *cameraCons_ptr;
extern taskwk *currentCameraTaskWork;
extern s32 activeCameraViewCount;
extern s32 cameraProjectedEdgesParallel;
extern s32 cameraCollisionDebugEnabled;
extern s32 cameraNearestContactIndex;
extern s32 cameraContactCount;
extern s32 cameraEntryResetIndex;
extern s32 cameraUpdatesPaused;
extern s32 skipStageIntroCamera;
extern s32 cameraDisplayView;
extern s32 cameraFrameCounter;
extern s32 nearestCameraPathRegionIndex;
extern u32 cameraLastDisplayFrame;
extern u32 camera_position_history_count;
extern BOOL manualCameraOrbitDisabled[2];
/* Original uses adjacent byte cursors; the symbol roster names the first byte. */
extern u8 cameraPlayerTransformCursors[2];
extern s32 cameraPlayerModeHistory[4][16];
extern NJS_POINT3 cameraPlayerPositionHistory[4][CAMERA_HISTORY_LENGTH];
extern s32 cameraPositionHistoryCursor[4];
extern NJS_POINT3 cameraRecordedPlayerPositions[2][256];
extern NJS_ANGLE3 cameraRecordedPlayerAngles[2][256];
extern PDS_PERIPHERAL pds_peripheral_table[8], *playerPeripheralPorts[8];
extern NJS_PLANE cameraRegionCrossingPlane;
extern MainAnglePair main_angle_pair_table[60];
extern MainViewportControl playerIndexedViewportLayouts[16];
extern MainViewportControl playerDefaultViewportLayouts[4];
extern const f32 cameraTraceMaxDisplacementSquared;
extern const f32 camera_collision_float_zero;
extern const f32 camera_collision_float_one;
extern const f32 cameraContactDefaultRadius;
extern const f32 cameraSlideInitialReflectionScale;
extern const f32 cameraTraceInitialNearestDistance;
extern const f32 cameraTriangleInitialNearestDistanceSquared;
extern const f32 cameraTriangleSegmentMidpointWeight;
extern const f32 cameraAxisEdgeTolerance;
extern const f32 cameraProjectedEdgeSlopeTolerance;
extern const f32 cameraPolygonSeparation;
extern const f32 cameraShakeZero;
extern const f32 camera_vector_float_zero;
extern const f64 camera_vector_double_half;
extern const f32 camera_probe_maximum_distance;
extern const f32 cameraIntersectionZero;
extern const f64 intersect_camera_line_sphere_double_half;
extern const f64 cameraReciprocalSqrtCorrection;
extern const f32 collect_camera_collision_volumes_float_one;


BOOL IsPlayerPadReadEnabled(s32 player);
void ApplyIndexedLight(s32 index);


void CalcVectorAnglesYX(f32 x, f32 y, f32 z, Angle *pitch, Angle *yaw);
void ResetCameraHistoryDelays(void);
BOOL UpdateCameraHistoryAndTestBounds(s32 player);
s32 SweepSphereAgainstLandObject(CSTS *query, NJS_OBJECT *object, u32 attributes, s32 mode);
/* The maintained polygon provider reads only the shared 0x1C-byte prefix. */
typedef struct CollisionRayQuery CollisionRayQuery;
s32 CollectCollisionSweepCandidates(CollisionRayQuery *query);
f32 njDistanceL2PL(const NJS_LINE *line, const NJS_PLANE *plane, NJS_POINT3 *point);
f32 njDistanceP2PL(const NJS_POINT3 *point, const NJS_PLANE *plane, NJS_POINT3 *output);
void njQueuePrintDecimal(s32 location, s32 value, s32 digits);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 mode);
void SetRenderViewportRect(const RENDER_RECT *rect);
void ResetRenderViewport(void);
void njSetCameraAngle(NJS_CAMERA *camera, Angle angle);
f32 atan2f(f32 y, f32 x);
f32 atanf(f32 angle);
f32 tanf(f32 angle);
f64 __frsqrte(f64 value);
void ClearCameraCollisionEntries(void);
s32 AllocateCameraPoolEntry(s32 selector);
void RunCameraAdjustment(s32 player);
void CameraDisplayCollisionHook(s32 player);
BOOL SweepCameraWithAllContacts(CameraCollisionQuery *query);
BOOL SweepCameraAndResolveContacts(CameraCollisionQuery *query);
BOOL probe_slide(const NJS_POINT3 *start,const NJS_POINT3 *end,CameraCollisionQuery *query,s32 retry);
s32 CollectAllCameraContacts(void);
s32 CollectAboveCameraContacts(void);
BOOL FindNearestCameraTriangleHit(CameraCollisionQuery *camera, CameraCollisionResult72 *hit);
BOOL CheckCameraTriangleContactPoint(const CollisionTriangleCacheRecord *triangle, const NJS_POINT3 *point, const NJS_LINE *line);
BOOL PointInCameraTriangleYZ(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point);
BOOL PointInCameraTriangleXY(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point);
BOOL PointInCameraTriangleXZ(const NJS_POINT3 *a, const NJS_POINT3 *b, const NJS_POINT3 *c, const NJS_POINT3 *point);
void DrawCameraCollisionTriangle(const CollisionTriangleCacheRecord *triangle, const NJS_VECTOR *normal, s32 layer);
s32 TraceCameraAndGetDisplacement(CameraCollisionQuery *query);
BOOL TraceCameraAgainstLand(CameraCollisionQuery *camera);
void FreeCameraContacts(void);
void AllocateCameraContacts(void);
void ResetPlayerCameraFromPosition(s32 player,const NJS_POINT3 *position);
void ClearCameraShake(s32 player);
#include <MAIN/camera_shake_api.h>
void SetCameraShakeVector(s32 player, const NJS_VECTOR *shake);
OBJ_CAMERAENTRY *GetCameraEntry(s32 player, s32 level);
void SetCameraEntry(s32 player, s32 level, OBJ_CAMERAENTRY *entry);
s32 GetCameraCol(s32 player, s32 level);
void ClearCameraTaskLevel(s32 player, s32 level);
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode);
OBJ_CAMERAPARAM *CameraSetCollisionCameraFunc(s32 player,FN_CAMERA callback);
OBJ_CAMERAPARAM *SetCameraTaskLevelFunc(s32 player, s32 level, FN_CAMERA callback);
OBJ_CAMERAPARAM *SetCameraTaskLevelCollision(s32 player, s32 level, s32 mode, s32 collision);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode);
OBJ_CAMERAPARAM *SetCameraTaskLevelMode(s32 player,s32 level,s32 mode);
s32 GetAdjustMode(s32 player, s32 level);
s32 GetCameraTaskMode(s32 player, s32 level);
s32 GetActiveCameraTaskLevel(s32 player);
Angle GetCameraFovAngle(s32 player);
void SetCameraFovTarget(s32 player, Angle angle, Angle speed);
void CameraDelayedDisplayHook(void);
void ResetCameraEntryWork(void);
void CameraUpdateCompleteHook(void);
void SkipCameraIntro(void);
void ResumeCameraUpdates(void);
void PauseCameraUpdates(void);
void ApplyCameraIndexedLight(void);
void SetCameraCollisionFirstPoint(f32 x,f32 y,f32 z);
void SetCameraCollisionSecondPoint(f32 x,f32 y,f32 z);
void cameraCons(task *tp);
void cameraCons_Destroy(task *tp);
void cameraCons_Execute(task *tp);
void cameraCons_DisplayDelayed(task *tp);
void cameraCons_Display(task *tp);
void UpdateCameraShake(s32 player);
void ApplyPlayerCamera(s32 player);
void RestartCameraTask(void);
void ResetPlayerCameraModes(s32 player);
void DestroyCameraTask(void);
void InitializeCameraTask(s32 players);
void CalcCameraRegionPathPosition(const s16 *route, NJS_POINT3 *result, s32 bank, f32 frame);
s32 BuildCameraRegionPath(s32 start,s16*out,s32*contains,s32 bank);
CameraRegion *FindNearestCameraRegionTarget(s32 group,const NJS_POINT3 *point);
CameraRegion *FindNearestCameraRegionPosition(s32 group,const NJS_POINT3 *point);
void UpdateCameraRegionVolumes(s32 player);
void PopInactiveCameraVolumes(s32 player);
void CheckCameraVolumeEntries(s32 group, s32 player);
BOOL point_in_box(CameraCollisionTest *test);
BOOL step_crosses_plane(CameraCollisionTest *test);
s32 TestCameraSphereRegion(const CameraCollisionTest *query);
void y_axis_angles(const NJS_VECTOR *vector, Angle *pitch, Angle *yaw);
void point_move_by_pad(NJS_POINT3 *position, s32 player, s32 analog, f32 speed);
void vector_scale(const NJS_VECTOR *source, NJS_VECTOR *destination, f32 scale);
void look_vector_xy(const NJS_ANGLE3 *angles, NJS_VECTOR *direction);
void turn_x_axis(const NJS_ANGLE3 *angles, NJS_VECTOR *direction);
void look_angles(const NJS_VECTOR *vector,Angle *pitch,Angle *yaw);
void vector_add(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result);
void vector_subtract(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result);
void ExecPlayerCameraMode(s32 player);
void ClearCameraSystemWork(void);
void UpdateShoulderCameraMode(s32 player);
void DisableCameraCollisionVolume(void *volume);
void *CreateCameraCollisionVolume(Stg37CameraCollisionSpec *spec);
s32 FindUnobstructedCameraPosition(s32 player,CameraProbeState *work,NJS_POINT3 *output);
s32 CheckCameraLineFromPlayer(s32 player,NJS_POINT3 *position);
void GetPlayerCameraEyePosition(s32 player, NJS_POINT3 *position);
void IntersectCameraLineSphere(NJS_VECTOR *point, const NJS_LINE *line, NJS_VECTOR *intersection, f32 radiusSquared);
s32 CollectCameraCollisionVolumes(s32 group, s32 player);
s32 PreparePlayerCameraCollision(s32 player);
void RecordCameraPlayerTransforms(void);
void GetLatestCameraPlayerTransform(s32 player,NJS_POINT3 *position,Angle3 *angle);
s32 GetCameraPlayerModeHistory(s32 player,s32 delay);
BOOL IsPlayerExcludedFromCameraHistory(s32 player);
unsigned int GetCameraPositionHistoryCount(void);
NJS_VECTOR *GetCameraPlayerPositionHistory(s32 player, s32 delay);
void RecordCameraPlayerPosition(s32 player);
void ResetCameraPlayerPositionHistory(s32 player);
void ClearCameraPositionHistory(void);
void UpdateCameraPlayerStopFlag(s32 player);
void ResolvePlayerCameraMotion(s32 player);
void UpdateCameraFovAngle(s32 player);
void SavePlayerCameraPose(s32 player);
void CommitPlayerCameraPose(s32 player);
void CalcCameraTargetState(void);
void SetCameraPlayerView(s32 view);
void SetPlayerCameraViewport(s32 player);
void RestorePlayerCameraMode(s32 player);

typedef char camera_system_size[sizeof(CameraSystemWork)==0x24D8?1:-1];
typedef char camera_param_size[sizeof(OBJ_CAMERAPARAM)==0x114?1:-1];
typedef char camera_system_positions[offsetof(CameraSystemWork,campos)==0x194?1:-1];
typedef char camera_system_level[offsetof(CameraSystemWork,level)==0x254?1:-1];
typedef char camera_system_modes[offsetof(CameraSystemWork,Camera)==0x258?1:-1];
typedef char camera_system_adjust[offsetof(CameraSystemWork,Adjust)==0x1398?1:-1];
typedef char camera_query_size[sizeof(CameraCollisionQuery)==0x13C?1:-1];
typedef char camera_query_delta[offsetof(CameraCollisionQuery,delta)==0x44?1:-1];
typedef char camera_query_retries[offsetof(CameraCollisionQuery,retry)==0x54 && sizeof(CameraCollisionRetry)==60?1:-1];
typedef char camera_query_vector[offsetof(CameraCollisionQuery,vec)==0x108?1:-1];
typedef char camera_workspace_size[sizeof(CameraCollisionWorkspace)==0x160?1:-1];
typedef char camera_workspace_endpoints[offsetof(CameraCollisionWorkspace,first)==0x148 && offsetof(CameraCollisionWorkspace,second)==0x154?1:-1];
typedef char camera_result_size[sizeof(CollisionQueryResult)==88 && sizeof(CameraCollisionResult72)==72?1:-1];
typedef char camera_cache_size[sizeof(CameraCollisionCacheRecord)==0x7C?1:-1];
typedef char camera_entry_size[sizeof(OBJ_CAMERAENTRY)==0x98?1:-1];
typedef char camera_region_size[sizeof(CameraRegion)==0x30 && offsetof(CameraRegion,links)==0x20?1:-1];
typedef char camera_probe_size[sizeof(CameraProbeState)==0x38 && offsetof(CameraProbeState,radius)==0x34?1:-1];
typedef char camera_spec_size[sizeof(Stg37CameraCollisionSpec)==0x28?1:-1];
typedef char camera_stream_size[sizeof(CameraKeyframeStream)==0x18?1:-1];
typedef char camera_collision_test_size[sizeof(CameraCollisionTest)==0x14 && offsetof(CameraCollisionTest,point)==0xC?1:-1];
typedef char camera_viewport_size[sizeof(MainViewportControl)==0x24?1:-1];
typedef char camera_land_counters[sizeof(cameraTriangleHitStats)==0x10?1:-1];
typedef char camera_land_query_prefix[sizeof(CSTS)==0x84 && offsetof(CSTS,radius)==0 && offsetof(CSTS,campos)==4 && offsetof(CSTS,spd)==0x10 && offsetof(CSTS,spd)+sizeof(NJS_VECTOR)==0x1C?1:-1];

static inline BOOL CameraSphereContains(const CameraCollisionTest *query)
{
    NJS_VECTOR delta;
    vector_subtract(query->point, query->center, &delta);
    return njScalor2(&delta) < query->scale->z ? TRUE : FALSE;
}

static inline void SwapProjectedEdge(CameraProjectedEdge *edge)
{
    NJS_POINT2 swap = edge->start;
    edge->start = edge->finish;
    edge->finish = swap;
}

#endif
