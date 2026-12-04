#include "assets/main/knuckles_control.inc"
/** Treasure-stage radar and hunt rules share this file with Knuckles, Rouge and other hunters' movement and attack states. */
#include "MAIN/knuckles_control_local.h"
#include <MAIN/player_blink.h>
#include <samt/util/cnkmdl.h>
#include <fabsf.h>


s8 treasureFirstPieceKind =
ASSET_treasureFirstPieceKind
;
s8 treasureSecondPieceKind =
ASSET_treasureSecondPieceKind
;
s8 treasureThirdPieceKind =
ASSET_treasureThirdPieceKind
;
s8 treasureFirstPieceIdentity =
ASSET_treasureFirstPieceIdentity
;
s8 treasureSecondPieceIdentity =
ASSET_treasureSecondPieceIdentity
;
s8 treasureThirdPieceIdentity =
ASSET_treasureThirdPieceIdentity
;

task *hunterPowerFlashTasks[2] = {NULL, NULL};

f32 hunterCeilingMode50Lift =
ASSET_hunterCeilingMode50Lift
;
f32 hunterCeilingMode50VerticalDamping =
ASSET_hunterCeilingMode50VerticalDamping
;
f32 hunterCeilingApproachLift =
ASSET_hunterCeilingApproachLift
;
f32 hunterCeilingApproachVerticalDamping =
ASSET_hunterCeilingApproachVerticalDamping
;
f32 hunterCeilingClearanceLiftFactor =
ASSET_hunterCeilingClearanceLiftFactor
;
f32 hunterCeilingBlendVerticalDamping =
ASSET_hunterCeilingBlendVerticalDamping
;
f32 hunterCeilingNearSurfaceDownwardBias =
ASSET_hunterCeilingNearSurfaceDownwardBias
;
f32 hunterCeilingUpperDistanceWeight =
ASSET_hunterCeilingUpperDistanceWeight
;

f32 treasureIconDisplayWeights[4][10] = {
ASSET_treasureIconDisplayWeights
};

PL_ACTION knucklesActions[217] = {
ASSET_knucklesActions
};

PL_ACTION tikalActions[260] = {
ASSET_tikalActions
};

PL_ACTION rougeActions[217] = {
ASSET_rougeActions
};

PL_ACTION chaosActions[272] = {
ASSET_chaosActions
};

KnucklesHudAssets knuckles_hud_assets = {
    {{0, 7, 7, -32, 0x420, {0.0f, 1.0f, 0.0f}, 4.0f, 4.0f, 0.65f, 0.0f, 0, 0, 0}, {0, 0, 114, -23, 0x430, {0.0f, 0.0f, 0.0f}, 8.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0}, {0, 0, 114, -23, 0x430, {0.0f, 0.0f, 0.0f}, 4.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0}, {0, 0, 114, -32, 0x430, {0.0f, 0.0f, 0.0f}, 2.75f, 0.0f, 0.0f, 0.0f, 0, 0, 0}, {0, 0, 114, -19, 0x430, {0.0f, 0.0f, 0.0f}, 3e+01f, 0.0f, 0.0f, 0.0f, 0, 0, 0}},
    {{0.0f, 0.0f, 0.4999f, 0x00000000}, {0.0f, 4.8e+02f, 0.4999f, 0x00000000}, {6.4e+02f, 0.0f, 0.4999f, 0x00000000}, {6.4e+02f, 4.8e+02f, 0.4999f, 0x00000000}},
    {9, 0, 99, 0, {64.0f, 224.0f, 0.0f}, 2.0f, 0xff8080ff},
    {{{0.0f, 0.0f, 0.4999f, 0xFF987060}, {0.0f, 4.8e+02f, 0.4999f, 0xFF987060}, {6.4e+02f, 0.0f, 0.4999f, 0xFF987060}, {6.4e+02f, 4.8e+02f, 0.4999f, 0xFF987060}}, {{0.0f, 0.0f, 0.4999f, 0xFF90506C}, {0.0f, 4.8e+02f, 0.4999f, 0xFF90506C}, {6.4e+02f, 0.0f, 0.4999f, 0xFF90506C}, {6.4e+02f, 4.8e+02f, 0.4999f, 0xFF90506C}}, {{0.0f, 0.0f, 0.4999f, 0xFF609868}, {0.0f, 4.8e+02f, 0.4999f, 0xFF609868}, {6.4e+02f, 0.0f, 0.4999f, 0xFF609868}, {6.4e+02f, 4.8e+02f, 0.4999f, 0xFF609868}}, {{0.0f, 0.0f, 0.4999f, 0xFF508080}, {0.0f, 4.8e+02f, 0.4999f, 0xFF508080}, {6.4e+02f, 0.0f, 0.4999f, 0xFF508080}, {6.4e+02f, 4.8e+02f, 0.4999f, 0xFF508080}}},
};

static NJS_TEXTURE_VTX treasureIconVertices[4] = {
    {32.0f, 48.0f, 0.90909f, 0.0f, 0.0f, 0xFFFFFFFF},
    {32.0f, 80.0f, 0.90909f, 0.0f, 1.0f, 0xFFFFFFFF},
    {64.0f, 48.0f, 0.90909f, 1.0f, 0.0f, 0xFFFFFFFF},
    {64.0f, 80.0f, 0.90909f, 1.0f, 1.0f, 0xFFFFFFFF},
};

static NJS_TEXTURE_VTX treasureGlowVertices[4] = {
    {32.0f, 48.0f, 0.9091f, 0.0f, 0.0f, 0xFFFFFFFF},
    {32.0f, 80.0f, 0.9091f, 0.0f, 1.0f, 0xFFFFFFFF},
    {64.0f, 48.0f, 0.9091f, 1.0f, 0.0f, 0xFFFFFFFF},
    {64.0f, 80.0f, 0.9091f, 1.0f, 1.0f, 0xFFFFFFFF},
};

typedef struct {
    NJS_TEXANIM glow;
    NJS_TEXANIM icons[3];
} TreasureHintSprites;
size_assert(TreasureHintSprites, 0x50);
static_assert(OFFSET_OF(TreasureHintSprites, icons) == 0x14);

static TreasureHintSprites treasureHintSprites = {
ASSET_treasureHintSprites
};

f32 treasurePieceIconXPositions[7] = {
ASSET_treasurePieceIconXPositions
};
f32 treasurePieceStageEightIconXPositions[7] = {
ASSET_treasurePieceStageEightIconXPositions
};
const char treasure_japanese_language_code[2] = {
ASSET_treasure_japanese_language_code
};
const char treasure_english_language_code[2] = {
ASSET_treasure_english_language_code
};
const char treasure_french_language_code[2] = {
ASSET_treasure_french_language_code
};
const char treasure_spanish_language_code[2] = {
ASSET_treasure_spanish_language_code
};
const char treasure_german_language_code[2] = {
ASSET_treasure_german_language_code
};
TreasureLanguage treasure_language_table[5] = {
    {treasure_japanese_language_code}, {treasure_english_language_code}, {treasure_french_language_code},
                                               {treasure_spanish_language_code}, {treasure_german_language_code}
};

static const NJS_POINT3 hunterModelOrigin = {
ASSET_hunterModelOrigin
};
static const NJS_POINT3 tikal_disp_origin = {
ASSET_tikal_disp_origin
};
static const NJS_POINT3 rouge_disp_origin = {
ASSET_rouge_disp_origin
};
static const NJS_POINT3 knuckles_the_echidna_display_origin = {
ASSET_knuckles_the_echidna_display_origin
};
static const NJS_POINT3 knuckles_the_echidna_display_delayed_origin = {
ASSET_knuckles_the_echidna_display_delayed_origin
};
static const char knuckles_control_execdisplaygottenemeraldicon_text[] = {
ASSET_knuckles_control_execdisplaygottenemeraldicon_text
};
static const char knuckles_control_searchemeraldsgamemanager_text[] = {
ASSET_knuckles_control_searchemeraldsgamemanager_text
};
static const char hunterTextureArchiveKGAMETEXSH[] = {
ASSET_hunterTextureArchiveKGAMETEXSH
};
static const char hunterTextureArchiveKGAMETEXDZ[] = {
ASSET_hunterTextureArchiveKGAMETEXDZ
};
static const char hunterTextureArchiveKGAMETEX[] = {
ASSET_hunterTextureArchiveKGAMETEX
};
static const char knuckles_control_knuckles2ppowerflashman_text[] = {
ASSET_knuckles_control_knuckles2ppowerflashman_text
};
static const char knuckles_control_knuckles2pearthflameman_text[] = {
ASSET_knuckles_control_knuckles2pearthflameman_text
};
static const char knuckles_control_knuckles2pearthquakeman_text[] = {
ASSET_knuckles_control_knuckles2pearthquakeman_text
};
static const char knuckles_control_knucklessunglassesman_text[] = {
ASSET_knuckles_control_knucklessunglassesman_text
};
static const char knuckles_control_knucklestheechidna_text[] = {
ASSET_knuckles_control_knucklestheechidna_text
};
static const char hunterTextureArchiveCHAOS0TEX[] = {
ASSET_hunterTextureArchiveCHAOS0TEX
};
static const char chaos0ModelArchiveFilename[] = {
ASSET_chaos0ModelArchiveFilename
};
static const char hunterTextureArchiveC0_EFFTEX[] = {
ASSET_hunterTextureArchiveC0_EFFTEX
};
static const char chaos0MotionArchiveFilename[] = {
ASSET_chaos0MotionArchiveFilename
};
static const char hunterTextureArchiveTICALTEX[] = {
ASSET_hunterTextureArchiveTICALTEX
};
static const char tikalModelArchiveFilename[] = {
ASSET_tikalModelArchiveFilename
};
static const char hunterTextureArchiveK_EFFTEX[] = {
ASSET_hunterTextureArchiveK_EFFTEX
};
static const char tikalMotionArchiveFilename[] = {
ASSET_tikalMotionArchiveFilename
};
static const char hunterTextureArchiveROUGETEX[] = {
ASSET_hunterTextureArchiveROUGETEX
};
static const char rougeModelArchiveFilename[] = {
ASSET_rougeModelArchiveFilename
};
static const char hunterTextureArchiveBROUGETEX[] = {
ASSET_hunterTextureArchiveBROUGETEX
};
static const char rougeBModelArchiveFilename[] = {
ASSET_rougeBModelArchiveFilename
};
static const char hunterTextureArchiveHROUGETEX[] = {
ASSET_hunterTextureArchiveHROUGETEX
};
static const char rougeHModelArchiveFilename[] = {
ASSET_rougeHModelArchiveFilename
};
static const char hunterTextureArchiveXROUGETEX[] = {
ASSET_hunterTextureArchiveXROUGETEX
};
static const char rougeXModelArchiveFilename[] = {
ASSET_rougeXModelArchiveFilename
};
static const char hunterTextureArchiveR_EFFTEX[] = {
ASSET_hunterTextureArchiveR_EFFTEX
};
static const char rougeMotionArchiveFilename[] = {
ASSET_rougeMotionArchiveFilename
};
static const char hunterTextureArchiveKNUCKTEX[] = {
ASSET_hunterTextureArchiveKNUCKTEX
};
static const char knucklesModelArchiveFilename[] = {
ASSET_knucklesModelArchiveFilename
};
static const char hunterTextureArchiveBKNUCKTEX[] = {
ASSET_hunterTextureArchiveBKNUCKTEX
};
static const char knucklesBModelArchiveFilename[] = {
ASSET_knucklesBModelArchiveFilename
};
static const char hunterTextureArchiveHKNUCKTEX[] = {
ASSET_hunterTextureArchiveHKNUCKTEX
};
static const char knucklesHModelArchiveFilename[] = {
ASSET_knucklesHModelArchiveFilename
};
static const char hunterTextureArchiveXKNUCKTEX[] = {
ASSET_hunterTextureArchiveXKNUCKTEX
};
static const char knucklesXModelArchiveFilename[] = {
ASSET_knucklesXModelArchiveFilename
};
static const char knucklesMotionArchiveFilename[] = {
ASSET_knucklesMotionArchiveFilename
};

/* Each character constructor selects its own three model slots. */
static NJS_CNK_OBJECT *hunterLookControllerObjects[12];
static NJS_VECTOR hunterSavedLandGravity;
static NJS_MATRIX hunterShadowJointMatrix;
static HunterMatrixWork hunter_matrix_work;
char *treasureHintMessageBank;
TreasureHintEntry *treasureRadarHintTable;
knuckleswk *currentHunterDrawWork;
Angle hunterSavedGravityYaw;
Angle hunterSavedGravityPitch;
TreasureState *treasureManagerState;

typedef struct RankedTreasure {
    s8 kind;
    s8 identity;
    s16 rank;
    f32 metric;
    NJS_POINT3 position;
} RankedTreasure;
typedef char ranked_treasure20[(sizeof(RankedTreasure) == 20) ? 1 : -1];

/* Native interprets these unsigned storage fields as signed indices here. */
typedef char knuckles_action_stride[sizeof(PL_ACTION) == 0x10 ? 1 : -1];
typedef char knuckles_action_number[OFFSET_OF(PL_ACTION, actnum) == 0 ? 1 : -1];
typedef char knuckles_object_number[OFFSET_OF(PL_ACTION, objnum) == 2 ? 1 : -1];
typedef char knuckles_object_stride[sizeof(playerobj) == 8 ? 1 : -1];
typedef char knuckles_motion_stride[sizeof(playermot) == 8 ? 1 : -1];
typedef char knuckles_query_radius[OFFSET_OF(CSTS, radius) == 0 ? 1 : -1];
typedef char knuckles_query_vector[sizeof(NJS_VECTOR) == 0xC ? 1 : -1];
typedef char knuckles_collision_center[OFFSET_OF(CCL_INFO, center) == 8 ? 1 : -1];

size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, special) == 0x55);
static_assert(sizeof(sa2GameState.special) == 2);

static inline void CollectKnucklesContact(taskwk *work, motionwk *motion, playerwk *player,
                                          CSTS *contact, OBJ_LANDCOLL *landEntry, OBJ_LANDCOLL *candidates,
                                         s32 *outCount, s32 *outPreferredIndex, s32 *outPreferredFound)
{
    if (SweepSphereAgainstLandObject(contact, landEntry->pObject, landEntry->slAttribute, 0) &&
        HunterStopAtClimbFloor(work, motion, player, contact, landEntry) == 1) {
        *outPreferredFound = 1;
        *outPreferredIndex = *outCount;
    }
    candidates[*outCount] = *landEntry;
    ++(*outCount);
}

static inline s32 ResolveKnucklesWall(taskwk *work, playerwk *player, CSTS *contact,
                                      const NJS_VECTOR *offset, s32 result)
{
    NJS_VECTOR direction;
    f32 verticalOffset;

    player->wall_normal = contact->normal2;
    direction = contact->spd;
    if (njScalor(&direction) > 0.0f) {
        njUnitVector(&direction);
        if (njInnerProduct(&direction, &contact->normal2) >= 0.0f) {
            return result;
        }
    }

    contact->campos = contact->pshbk;
    work->pos.x = contact->pshbk.x - offset->x;
    verticalOffset = offset->y;
    work->pos.y = contact->pshbk.y - verticalOffset;
    work->pos.z = contact->pshbk.z - offset->z;
    contact->spd = contact->anaspdh;
    return result;
}
/** Gathers land contacts for a climbing move and resolves the accepted step against the surface. */
s32 HunterCollideClimbStep(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    NJS_VECTOR offset;
    NJS_VECTOR centerOffset;
    NJS_VECTOR direction;
    CSTS *query = pwp->cstsp;
    OBJ_LANDCOLL *landEntry;
    s32 floorContactFound;
    s32 scanIndex;
    CSTS *contact;
    task *candidateTask;
    s32 result = 0;
    s32 candidateCount;
    s32 preferredFound;
    s32 contactIndex;
    s32 candidateIndex;
    s32 orderedCount;
    f32 x;
    f32 y;
    f32 z;
    f32 halfHeight;
    OBJ_LANDCOLL candidates[32];
    OBJ_LANDCOLL ordered[32];

    pwp->flag = twp->flag;
    twp->flag &= ~1;
    njPushUnitMatrix();
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, -twp->ang.y);
    direction.z = 0.0f;
    direction.x = 0.0f;
    direction.y = 1.0f;
    query->angx = twp->ang.x;
    query->angz = twp->ang.z;
    njCalcVector(NULL, &direction, &query->tnorm);
    direction.z = 0.0f;
    direction.x = 0.0f;
    halfHeight = 0.5f * pwp->p.height;
    direction.y = halfHeight;
    njCalcVector(NULL, &direction, &offset);
    njCalcVector(NULL, &direction, &centerOffset);
    njPopMatrixEx();

    x = twp->pos.x + centerOffset.x;
    query->campos.x = x;
    y = twp->pos.y + centerOffset.y;
    query->campos.y = y;
    z = twp->pos.z + centerOffset.z;
    query->campos.z = z;
    halfHeight = 0.5f * pwp->p.height;
    query->radius = halfHeight;
    query->spd = mwp->spd;
    njAddVector(&query->spd, &pwp->eff);
    (void)CollectCollisionSweepCandidates(&((CollisionQueryBuffer *)query)->ray);
    if (landCollisionCandidateCount == 0) {
        njAddVector(&twp->pos, &pwp->eff);
        njAddVector(&twp->pos, &mwp->spd);
        pwp->mlotp = NULL;
        pwp->lclop = NULL;
        return 0;
    }

    /* This wall-only scan retains the floor check used by the player collision loop. */
    floorContactFound = 0;
    landEntry = land_manager_collision_entries;
    preferredFound = 0;
    contactIndex = 0;
    candidateCount = 0;
    for (scanIndex = 0; scanIndex < (s16)landCollisionCandidateCount; ++scanIndex, ++landEntry) {
        if (!(landEntry->slAttribute & (LANDCOLL_WATER | LANDCOLL_WATERSLOW)) &&
            (!(candidateTask = landEntry->ptask) || (candidateTask->twp->flag & 0x100))) {
            contact = &((CollisionQueryBuffer *)query)->surface;
            CollectKnucklesContact(twp, mwp, pwp, contact, landEntry, candidates,
                                  &candidateCount, &contactIndex, &preferredFound);
            if (candidateCount >= 31) {
                break;
            }
        }
    }
    if (candidateCount == 0) {
        njAddVector(&twp->pos, &pwp->eff);
        njAddVector(&twp->pos, &mwp->spd);
        pwp->mlotp = NULL;
        pwp->lclop = NULL;
        return 0;
    }

    {
        const OBJ_LANDCOLL *sourceEntry;
        OBJ_LANDCOLL *candidateCursor;

        orderedCount = 0;
        if (preferredFound == 1) {
            ordered[0] = candidates[contactIndex];
            orderedCount = 1;
        }

        /* The preferred contact comes first and the previous floor object comes last. */
        if (pwp->mlotp != NULL) {
            for (candidateIndex = 0; candidateIndex < candidateCount; ++candidateIndex) {
                sourceEntry = &candidates[candidateIndex];
                if (preferredFound == 1 && candidateIndex == contactIndex) {
                    preferredFound = 0;
                } else if (pwp->lclop == sourceEntry->pObject) {
                    ordered[candidateCount - 1] = *sourceEntry;
                } else {
                    ordered[orderedCount] = *sourceEntry;
                    ++orderedCount;
                }
            }
        } else {
            s32 reverseIndex;
            for (reverseIndex = candidateCount - 1; reverseIndex >= 0; --reverseIndex) {
                candidateCursor = &candidates[reverseIndex];
                if (preferredFound == 1 && reverseIndex == contactIndex) {
                    preferredFound = 0;
                } else if (pwp->lclop == candidateCursor->pObject) {
                    ordered[candidateCount - 1] = *candidateCursor;
                } else {
                    ordered[orderedCount] = *candidateCursor;
                    ++orderedCount;
                }
            }
        }
    }

    x = twp->pos.x + centerOffset.x;
    query->campos.x = x;
    y = twp->pos.y + centerOffset.y;
    query->campos.y = y;
    z = twp->pos.z + centerOffset.z;
    query->campos.z = z;
    query->spd = mwp->spd;
    njAddVector(&query->spd, &pwp->eff);
    contactIndex = 0;
    pwp->mlotp = NULL;
    while (contactIndex < candidateCount) {
        OBJ_LANDCOLL *entry = &ordered[contactIndex];
        if (SweepSphereAgainstLandObject(query, entry->pObject, entry->slAttribute, 0)) {
            result = ResolveKnucklesWall(twp, pwp, query, &offset, result);
        }
        ++contactIndex;
    }

    if (floorContactFound != 1) {
        twp->pos.x += query->spd.x;
        twp->pos.y += query->spd.y;
        twp->pos.z += query->spd.z;
    }
    return result;
}
/** Finds the nearest floor contact so the hunter stops descending at the foot of the wall. */
s32 HunterStopAtClimbFloor(taskwk *taskWork, motionwk *motionWork, playerwk *player, CSTS *collisionState, OBJ_LANDCOLL *landObject)
{
    f32 contactDistances[128];
    u32 contactFlags[128];
    NJS_VECTOR direction;
    CollisionQueryResult *contact;
    f32 *distanceCursor;
    u32 *flagCursor;
    s32 contactIndex;
    s32 floorContactCount;
    s32 nearestFloorIndex;
    s32 closestWallIndex;
    f32 *nearestFloorDistanceEntry;
    f32 candidateUpDot;
    f32 floorCandidateDistance;
    f32 nearestFloorDistance;
    /* Retail leaves the wall minimum uninitialized until a contact replaces it. */
    f32 closestWallDistance;

    contact = collisionQueryResults;
    distanceCursor = &contactDistances[0];
    flagCursor = contactFlags;
    floorContactCount = 0;
    nearestFloorIndex = -1;
    closestWallIndex = -1;
    contactIndex = 0;
    nearestFloorDistance = 1000.0f;
    while (contactIndex < (s32)collisionState->find_count) {
        *distanceCursor = PointDistance(&contact->corrected_point, &collisionState->campos);
        *flagCursor = 0;
        if (VectorAngle(&collisionState->tnorm, &contact->oriented_normal, NULL) <= 0x2C00 ||
            (candidateUpDot = njInnerProduct(&activeLandGravityVector, &contact->oriented_normal),
             njInnerProduct(&activeLandGravityVector, &collisionState->tnorm) > candidateUpDot)) {
            *flagCursor |= 2;
            floorContactCount += 1;
            floorCandidateDistance = *distanceCursor;
            if (nearestFloorDistance > floorCandidateDistance) {
                nearestFloorDistance = floorCandidateDistance;
                nearestFloorIndex = contactIndex;
            }
        } else {
            direction = collisionState->spd;
            if (0.0f != njScalor(&direction)) {
                njUnitVector(&direction);
            }
            if (njInnerProduct(&direction, &contact->oriented_normal) < -0.2f) {
                *flagCursor |= 8;
                /* The parallel-normal test falls through to the same distance check. */
                (void)(closestWallIndex == -1 ||
                       njInnerProduct(&contact->oriented_normal,
                                      &collisionQueryResults[closestWallIndex].oriented_normal) >= 1.0f);
                if (closestWallDistance > *distanceCursor) {
                    closestWallDistance = *distanceCursor;
                    closestWallIndex = contactIndex;
                }
            }
        }
        ++contact;
        ++distanceCursor;
        ++flagCursor;
        contactIndex += 1;
    }
    if (floorContactCount > 0) {
        f32 speed = njScalor(&collisionState->spd);
        nearestFloorDistanceEntry = &contactDistances[nearestFloorIndex];
        if (*nearestFloorDistanceEntry < speed) {
            if (0.0f == njScalor(&collisionState->spd)) {
                collisionState->spd.z = 0.0f;
                collisionState->spd.y = 0.0f;
                collisionState->spd.x = 0.0f;
            }
            else {
                njUnitVector(&collisionState->spd);
                collisionState->spd.x *= *nearestFloorDistanceEntry;
                collisionState->spd.y *= *nearestFloorDistanceEntry;
                collisionState->spd.z *= *nearestFloorDistanceEntry;
            }
            return 1;
        }
    }
    return 0;
}
/** Finds the next hint text for the selected treasure and the current hunt progress. */
char *hunt_next_hint(char *fallbackMessage)
{
    TreasureState *state;
    s32 kind;
    s32 owner;
    TreasureHintEntry *entry;
    s8 *progress;
    s32 choice;
    s32 slot;
    s32 relativeOffset;
    char *base;

    if (treasureManagerState == NULL)
        return NULL;
    if (treasureRadarHintTable == NULL)
        return NULL;
    if (treasureHintMessageBank == NULL)
        return NULL;
    state = treasureManagerState;
    entry = treasureRadarHintTable;

    for (slot = 0; slot < 3; ++slot) {
        kind = state->selected[slot].kind;
        owner = state->selected[slot].identity;
        if (kind != -2)
            break;
    }
    while (entry->kind != -1) {
        if (entry->kind == kind && entry->identity == owner) {
            choice = *(progress = &state->hintProgress);
            if (choice >= 3)
                choice = 3;
            else
                ++choice;
            *progress = (s8)choice;
            if (choice > 0) {
                base = treasureHintMessageBank;
                relativeOffset = ((const s32 *)base)[entry->message[choice - 1]];
                return base + relativeOffset;
            }
            return NULL;
        }
        ++entry;
    }
    return fallbackMessage;
}

static inline void AppendTreasureEntry(TreasureState *state, s32 pool, s32 kind, s8 identity,
                                       const NJS_POINT3 *position)
{
    if (state->pools[pool]) {
        state->pools[pool][state->count[pool]].kind = (s8)kind;
        state->pools[pool][state->count[pool]].identity = identity;
        state->pools[pool][state->count[pool]++].position = *position;
    }
}

static inline void RegisterTreasurePiece(TreasureState *state, s32 kind, s8 identity,
                                         const NJS_POINT3 *position)
{
    s8 previousKind;

    if (!sa2GameState.TWO_PLAYER || (s32)sa2GameState.missionAndAttackBytes[0] == 1 ||
        !GetTreasureHintMessage((s8)kind, identity) || MessagePageHasDFlag()) {
        switch (kind) {
        case 1:
        case 3:
            AppendTreasureEntry(state, 0, kind, identity, position);
            break;

        case 0:
        case 2:
        case 5:
            AppendTreasureEntry(state, 1, kind, identity, position);
            break;

        case 10:
            AppendTreasureEntry(state, 3, kind, identity, position);
            break;

        case 4:
            AppendTreasureEntry(state, 2, kind, identity, position);
            break;

        case 6:
            if (sa2GameState.TWO_PLAYER) {
                AppendTreasureEntry(state, 2, kind, identity, position);
            }
            break;

        case 8:
            if (sa2GameState.TWO_PLAYER) break;
            /* Fall through. */
        case 7:
            if ((GetStageNum() != 5 && GetStageNum() != 0x1A) ||
                sa2GameState.TWO_PLAYER || playerpwp[0]->equipment & 0x02000400) {
                AppendTreasureEntry(state, 2, kind, identity, position);
            }
            break;

        case 9:
            if ((s32)sa2GameState.missionAndAttackBytes[4] == 4) {
                if ((s8)identity > 2 || (s8)identity < 0) {
                    state->duplicate[0].kind = (s8)kind;
                    state->duplicate[0].identity = identity;
                    state->duplicate[0].position = *position;
                    return;
                }
                previousKind = state->selected[(s8)identity].kind;
                if ((s8)previousKind != -1 && (s8)previousKind != -2) {
                    /* The supplied position can point into the duplicate slot. */
                    state->duplicate[0].kind = previousKind;
                    state->duplicate[0].identity = state->selected[(s8)identity].identity;
                    state->duplicate[0].position = state->selected[(s8)identity].position;
                    state->duplicate[0].kind = (s8)kind;
                    state->duplicate[0].identity = identity;
                    state->duplicate[0].position = *position;
                    return;
                }
                if ((s8)previousKind != -2) {
                    state->selected[(s8)identity].kind = (s8)kind;
                    state->selected[(s8)identity].identity = identity;
                    state->selected[(s8)identity].position = *position;
                    ++state->remaining;
                }
            }
            break;
        }
    }
}

char *GetTreasureHintMessage(s8 kind, s8 id)
{
    TreasureHintEntry *entry;
    if (!treasureManagerState) return 0;
    if (!treasureRadarHintTable) return 0;
    if (!treasureHintMessageBank) return 0;
    entry = treasureRadarHintTable;
    while (entry->kind != -1) {
        if (entry->kind == kind && entry->identity == id) {
            return (char *)treasureHintMessageBank + ((s32 *)treasureHintMessageBank)[entry->message[0]];
        }
        ++entry;
    }
    /* The original missing-entry path leaves the return register unspecified. */
    return;
}

void *hunt_load_hint_file(const char *baseName)
{
    static const char extension[] = ".prs";
    char path[16];
    void *data;
    strcpy(path, baseName);
    strcat(path, treasure_language_table[sa2GameState.language].suffix);
    strcat(path, extension);
    data = LoadPrsResourceAlloc(path);
    if (!data) return 0;
    treasureHintMessageBank = data;
    return data;
}

void hunt_clear_hints(void)
{
    treasureRadarHintTable = 0;
}

void hunt_set_hints(TreasureHintEntry *entries)
{
    treasureRadarHintTable = entries;
}
/** Maps a collected piece's kind and identity to its numbered slot in the current hunt. */
s32 hunt_find_piece(s32 kind, s8 id, const NJS_POINT3 *position)
{
    s32 i;
    TreasureState *work = treasureManagerState;
    if (!work) return 4;
    for (i = 0; i < 3; ++i) {
        if (work->selected[i].kind == kind && work->selected[i].identity == id) {
            if (position) work->selected[i].position = *position;
            return i + 1;
        }
    }
    return 0;
}
/** Records the found piece and advances the hunt and player feedback. */
void hunt_take_piece(s32 kind, s8 identity, u32 player, NJS_POINT3 *position)
{
    NJS_POINT3 restartPosition;
    NJS_ANGLE3 restartAngles;
    s32 index;
    TreasureState *state = treasureManagerState;
    s32 character;
    s32 i;
    s32 owned;
    s32 other;
    s32 voice;
    if (!state) return;
    for (index = 0; index < 3; ++index) {
        if (state->selected[index].kind != kind || state->selected[index].identity != identity) continue;
        if (player <= 1U) {
            --state->remaining;
            state->selected[index].kind = -2;
            state->selected[index].identity = player;
            if (stagePlayerEffectCallbacks.callback10) {
                if (((GetStageNum() == 0x19 || GetStageNum() == 0x1A) &&
                     !sa2GameState.TWO_PLAYER) || GetStageNum() == 8) {
                    switch (index) {
                    case 0: stagePlayerEffectCallbacks.callback10(player, 2);
                        break;
                    case 1: stagePlayerEffectCallbacks.callback10(player, 0);
                        break;
                    case 2: stagePlayerEffectCallbacks.callback10(player, 1);
                        break;
                    }
                }
                else {
                    stagePlayerEffectCallbacks.callback10(player, 0);
                }
            }
            piece_icon_start(player, index);
            SE_Call(0x1008, NULL, 0, 0);
            character = (s8)playerpwp[player]->character;
            voice = -1;
            owned = 0;
            other = 0;
            for (i = 0; i < 3; ++i) {
                if (state->selected[i].kind == -2) {
                    if (state->selected[i].identity == (s32)player) ++owned;
                    else ++other;
                }
            }
            if (!sa2GameState.TWO_PLAYER) {
                switch (owned) {

                case 1:
                    if (character == 4) voice = 0x4F2;
                    else if (character == 5) voice = 0x4F3;
                    break;

                case 2:
                    if (character == 4) voice = 0x4F4;
                    else if (character == 5) voice = 0x4F5;
                    break;
                }
            }
            else if ((s32)sa2GameState.missionAndAttackBytes[0] != 1) {
                if (owned == 1 && other == 0) {
                    if (character == 4) voice = 0x4EE;
                    else if (character == 5) voice = 0x4EF;
                }
                else if (owned == 1 && other == 1) {
                    if (character == 4) voice = 0x4F0;
                    else if (character == 5) voice = 0x4F1;
                }
            }
            if (voice != -1) voice_play_priority_2(voice);
            AddScore(500);
            hunt_award_bonus(state);
            state->elapsed = 0;
            if (index == 0 || (index == 1 && state->selected[0].kind == -2) ||
                (index == 2 && state->remaining == 0)) state->hintProgress = 0;
            state->voicePlayed = 0;
            if ((s32)sa2GameState.missionAndAttackBytes[4] != 3 &&
                GetAlternateStageStartPosition(player, &restartPosition, &restartAngles)) {
                SetPlayerCheckpoint(player, &restartPosition, &restartAngles, 0);
            }
        }
        else if (stagePlayerEffectCallbacks.callback0C) {
            if (!position) position = &state->selected[index].position;
            stagePlayerEffectCallbacks.callback0C(position, kind, identity);
        }
        return;
    }
}
/** Awards treasure technique points based on hints used and time spent searching. */
void hunt_award_bonus(TreasureState *work)
{
    s32 score = 0;
    if (work->hintProgress == 0) {
        if (work->elapsed <= 3600) score = 2000;
        else if (work->elapsed <= 18000) score = 1000;
        else score = 200;
    }
    else if (work->hintProgress == 1) {
        if (work->elapsed <= 3600) score = 1500;
        else if (work->elapsed <= 18000) score = 800;
        else score = 100;
    }
    else if (work->hintProgress == 2) {
        if (work->elapsed <= 10800) score = 600;
        else if (work->elapsed <= 18000) score = 500;
        else score = 0;
    }
    else if (work->hintProgress == 3) {
        if (work->elapsed <= 10800) score = 400;
        else if (work->elapsed <= 18000) score = 300;
        else score = 0;
    }
    if (score) CreateTechniqueScoreDisplay(score);
}

void hunt_add_place(s32 kind, s8 identity, const NJS_POINT3 *position)
{
    TreasureState *state = treasureManagerState;
    if (state && ((s8)state->mode == 1 || (s8)state->mode == 2 || (s8)state->mode == 3)) {
        RegisterTreasurePiece(state, kind, identity, position);
    }
}

void piece_icon_start(s32 player, s32 piece)
{
    task *tp;
    taskwk *twp;
    TreasureState *work = treasureManagerState;
    tp = CreateElementalTask(2, 1, ExecDisplayGottenEmeraldIcon, knuckles_control_execdisplaygottenemeraldicon_text);
    if (tp) {
        twp = tp->twp;
        twp->btimer = piece;
        if (!sa2GameState.TWO_PLAYER) {
            if (piece == 0) twp->smode = 0;
            else if (piece == 1) twp->smode = 1;
            else if (piece == 2) twp->smode = 2;
        }
        else {
            s32 i;
            piece = -1;
            for (i = 0; i < 3; ++i) {
                if (work->selected[i].kind == -2 && work->selected[i].identity == player) ++piece;
            }
            if (player == 0) {
                if (piece == 0) twp->smode = 3;
                else if (piece == 1) twp->smode = 4;
            }
            else {
                if (piece == 0) twp->smode = 5;
                else if (piece == 1) twp->smode = 6;
            }
        }
        if (GetStageNum() == 8) twp->pos.x = treasurePieceStageEightIconXPositions[twp->smode];
        else twp->pos.x = treasurePieceIconXPositions[twp->smode];
        twp->pos.y = 48.0f;
        twp->scl.x = 8.0f;
        twp->scl.y = -0.9f;
        twp->scl.z = 1.0f;
        tp->disp_late = ExecDisplayGottenEmeraldIcon_DisplayLate;
    }
}

void ExecDisplayGottenEmeraldIcon(task *tp)
{
    taskwk *twp = tp->twp;
    if (twp->scl.x > 1.0f) {
        twp->scl.x -= 0.5f;
    }
    else {
        twp->scl.x = 1.0f;
        if (twp->scl.z > 0.0f) twp->scl.z -= 0.02f;
        else twp->scl.z = 0.0f;
    }
    if (twp->scl.y < 1.0f) twp->scl.y += 0.1f;
    else twp->scl.y = 1.0f;
    if (GetStageSubprogramStep() == 11) {
        FreeTask(tp);
    }
    else {
        TreasureState *work = treasureManagerState;
        if (work->selected[twp->btimer].kind != -2) FreeTask(tp);
    }
}

static inline void DrawTreasureHintGlow(taskwk *work)
{
    NJS_SPRITE flash;
    TreasureState *manager = treasureManagerState;

    flash.tanim = &treasureHintSprites.glow;
    flash.tlist = manager->textures;
    flash.p = work->pos;
    flash.sx = flash.sy = 2.0f * (1.0f - work->scl.z);
    constant_material_set(work->scl.z, 1.0f, 1.0f, 1.0f);
    treasureHintSprites.glow.texid = (s16)(work->btimer + 0x13);
    gjDrawScreenBillboard(&flash, 0, -1.99f, 0x22);
}

void ExecDisplayGottenEmeraldIcon_DisplayLate(task *object)
{
    TreasureState *manager = treasureManagerState;
    taskwk *work = object->twp;
    NJS_SPRITE sprite;

    if ((s8)sa2GameState.hudControlBytes[1] == 0) return;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) return;
    if ((s32)sa2GameState.stopped39 == 1) return;
    if ((s8)sa2GameState.controllerAndMenuBytes[0xB] != 0) return;

    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        switch ((s8)work->smode) {
        case 3:
        case 4:
            if (CurrentCameraNumber != 0) return;
            break;
        case 5:
        case 6:
            if (CurrentCameraNumber != 1) return;
            break;
        default:
            return;
        }
    }
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);

    if ((s32)work->btimer == 0) {
        sprite.tanim = &treasureHintSprites.icons[0];
    } else if ((s32)work->btimer == 1) {
        sprite.tanim = &treasureHintSprites.icons[1];
    } else if ((s32)work->btimer == 2) {
        sprite.tanim = &treasureHintSprites.icons[2];
    }
    sprite.tlist = manager->textures;
    sprite.p = work->pos;
    sprite.sx = sprite.sy = work->scl.x;
    /* Attribute 0x22 draws the sprite without using its angle. */
    constant_material_set(work->scl.y, 1.0f, 1.0f, 1.0f);
    gjDrawScreenBillboard(&sprite, 0, -2.0f, 0x22);
    if (1.0f == work->scl.x && work->scl.z > 0.0f) {
        DrawTreasureHintGlow(object->twp);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        RestoreRenderViewport();
    }
}

void hunt_start(void)
{
    task *object;
    TreasureState *manager;
    s32 stage;
    if (GetStageNum() > 0x3C || GetStageNum() == 0x21 ||
        GetStageNum() == 0x25 || GetStageNum() == 0x26)
        return;
    if ((s8)sa2GameState.missionAndAttackBytes[4] == 1 ||
        (s8)sa2GameState.missionAndAttackBytes[4] == 2)
        return;
    if (treasureManagerState)
        return;
    object = CreateElementalTask(0, LEV_1, SearchEmeraldsGameManager, knuckles_control_searchemeraldsgamemanager_text);
    if (!object)
        return;
    manager = syCalloc(1, sizeof(TreasureState));
    if (!manager) {
        DestroyTask(object);
        return;
    }
    object->awp = (anywk *)manager;
    treasureManagerState = manager;
    stage = GetStageNum();
    switch (stage) {
    case 8:
        manager->textures = CreateTextureListFromArchive(hunterTextureArchiveKGAMETEXSH);
        break;
    case 0x19:
    case 0x1A:
        if (!sa2GameState.TWO_PLAYER)
            manager->textures = CreateTextureListFromArchive(hunterTextureArchiveKGAMETEXDZ);
        else
            manager->textures = CreateTextureListFromArchive(hunterTextureArchiveKGAMETEX);
        break;
    default:
        manager->textures = CreateTextureListFromArchive(hunterTextureArchiveKGAMETEX);
        break;
    }
    object->dest = SearchEmeraldsGameManager_Destroy;
    object->disp_last = SearchEmeraldsGameManager_DisplayLast;
}

void SearchEmeraldsGameManager_Destroy(task *tp)
{
    TreasureState *work = (TreasureState *)tp->awp;
    treasureManagerState = 0;
    if (work) {
        if (work->pools[0]) {
            syFree(work->pools[0]);
            work->pools[0] = 0;
        }
        if (work->pools[1]) {
            syFree(work->pools[1]);
            work->pools[1] = 0;
        }
        if (work->pools[2]) {
            syFree(work->pools[2]);
            work->pools[2] = 0;
        }
        if (work->pools[3]) {
            syFree(work->pools[3]);
            work->pools[3] = 0;
        }
        if (work->textures) {
            njReleaseTextureList(work->textures);
            syFree(work->textures);
            work->textures = 0;
        }
    }
}

void SearchEmeraldsGameManager_DisplayLast(task *object)
{
    TreasureState *treasureState;
    s32 treasureSlot;
    u32 pulseCounter;
    s32 isFirstUncollected;
    s32 collectedCount;
    s32 scanIndex;
    f32 treasureDistance;
    f32 nextTreasureDistance;
    f32 zeroDistance;
    isFirstUncollected = 1;
    treasureState = treasureManagerState;
    if ((s8)sa2GameState.hudControlBytes[1] != 0 &&
        (s32)sa2GameState.controllerAndMenuBytes[4] != 1 &&
        (s8)sa2GameState.controllerAndMenuBytes[0xB] == 0 &&
        (s32)sa2GameState.stopped39 != 1) {
        pulseCounter = sa2GameState.stageFrameCount;
        if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njSetTexture((NJS_TEXLIST *)treasureState->textures);
        for (treasureSlot = 0; treasureSlot < 3; ++treasureSlot) {
            if ((s8)treasureState->selected[treasureSlot].kind == -2) {
                continue;
            }
            if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
                nextTreasureDistance = -1.0f;
                zeroDistance = 0.0f;
                scanIndex = 0;
                collectedCount = 0;
                do {
                    if ((s8)treasureState->selected[scanIndex].kind == -2) {
                        if ((s8)treasureState->selected[scanIndex].identity == (s32)CurrentCameraNumber) {
                            collectedCount += 1;
                        }
                    }
                    else if (nextTreasureDistance < zeroDistance) {
                        nextTreasureDistance = njDistanceP2P(
                            &playertwp[CurrentCameraNumber]->pos,
                                          &treasureState->selected[scanIndex].position);
                    }
                    scanIndex += 1;
                } while (scanIndex < 3);
                if ((collectedCount < 2) && !(nextTreasureDistance < 0.0f)) {
                    if (nextTreasureDistance > 500.0f) {
                        DrawTreasureRadarIcon(treasureSlot + 4, collectedCount, pulseCounter);
                    }
                    else if (nextTreasureDistance > 300.0f) {
                        if ((s32)(u8)playerpwp[CurrentCameraNumber]->character == 0xF) {
                            DrawTreasureRadarIcon(treasureSlot + 4, collectedCount, pulseCounter);
                        }
                        else {
                            DrawTreasureRadarIcon(treasureSlot + 0x10, collectedCount, pulseCounter);
                        }
                    }
                    else if (nextTreasureDistance > 100.0f) {
                        DrawTreasureRadarIcon(treasureSlot + 0xD, collectedCount, pulseCounter);
                    }
                    else {
                        DrawTreasureRadarIcon(treasureSlot + 0xA, collectedCount, pulseCounter);
                    }
                    DrawTreasureRadarMarker(nextTreasureDistance);
                }
                break;
            }
            treasureDistance = njDistanceP2P(
                &playertwp[0]->pos, &treasureState->selected[treasureSlot].position);
            if (isFirstUncollected == 0) {
                DrawTreasureRadarIcon(treasureSlot + 7, treasureSlot, pulseCounter);
            }
            else if (treasureDistance > 500.0f) {
                DrawTreasureRadarIcon(treasureSlot + 4, treasureSlot, pulseCounter);
            }
            else if (treasureDistance > 300.0f) {
                DrawTreasureRadarIcon(treasureSlot + 0x10, treasureSlot, pulseCounter);
            }
            else if (treasureDistance > 100.0f) {
                DrawTreasureRadarIcon(treasureSlot + 0xD, treasureSlot, pulseCounter);
            }
            else {
                DrawTreasureRadarIcon(treasureSlot + 0xA, treasureSlot, pulseCounter);
            }
            if (isFirstUncollected == 1) {
                DrawTreasureRadarMarker(treasureDistance);
            }
            isFirstUncollected = 0;
        }
        if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
            RestoreRenderViewport();
        }
    }
}

void DrawTreasureRadarMarker(f32 treasureDistance)
{
    NJS_TEXTURE_VTX quad[4];
    NJS_VECTOR point;
    NJS_POINT2 screenPoint;
    playerwk *player;
    taskwk *playerTaskWork;
    if (treasureDistance < 30.0f) {
        player = playerpwp[CurrentCameraNumber];
        playerTaskWork = playertwp[CurrentCameraNumber];
        if (playerTaskWork != NULL) {
            switch (playerTaskWork->mode) {
            case 0x3D:
            case 0x3E:
            case 0x3F:
            case 0x40:
            case 0x41:
            case 0x42:
            case 0x43:
            case 0x44:
                return;
            default:
                break;
            }
        } else {
            return;
        }
        point = player->user0_pos;
        point.x += 10.0f * player->user0_vec.x;
        point.y += 10.0f * player->user0_vec.y;
        point.z += 10.0f * player->user0_vec.z;
        quad[0].col = quad[1].col = quad[2].col = quad[3].col = -1;
        njProjectScreen(NULL, &point, &screenPoint);
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            if ((s32)CurrentCameraNumber == 0) {
                screenPoint.x = 0.5f * screenPoint.x;
            }
            else {
                screenPoint.x = (0.5f * screenPoint.x) + 320.0f;
            }
            screenPoint.y -= 8.0f;
        }
        quad[0].x = quad[1].x = screenPoint.x - 32.0f;
        quad[2].x = quad[3].x = 32.0f + screenPoint.x;
        quad[0].y = quad[2].y = screenPoint.y - 32.0f;
        quad[1].y = quad[3].y = 32.0f + screenPoint.y;
        quad[0].z = quad[1].z = quad[2].z = quad[3].z = 0.9f;
        quad[0].u = quad[1].u = 0.0f;
        quad[2].u = quad[3].u = 1.0f;
        quad[0].v = quad[2].v = 0.0f;
        quad[1].v = quad[3].v = 1.0f;
        njSetTextureNum(0U);
        gjDrawScreenTextureStrip(quad, 4, 1);
        njProjectScreen(NULL, &point, &screenPoint);
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            if ((s32)CurrentCameraNumber == 0) {
                screenPoint.x = 0.5f * screenPoint.x;
            }
            else {
                screenPoint.x = (0.5f * screenPoint.x) + 320.0f;
            }
        }
        quad[0].x = quad[1].x = screenPoint.x - 16.0f;
        quad[2].x = quad[3].x = 16.0f + screenPoint.x;
        quad[0].y = quad[2].y = screenPoint.y - 16.0f;
        quad[1].y = quad[3].y = 16.0f + screenPoint.y;
        quad[0].z = quad[1].z = quad[2].z = quad[3].z = 0.90001f;
        quad[0].u = quad[1].u = 0.0f;
        quad[2].u = quad[3].u = 1.0f;
        quad[0].v = quad[2].v = 0.0f;
        quad[1].v = quad[3].v = 1.0f;
        njSetTextureNum(0x16U);
        gjDrawScreenTextureStrip(quad, 4, 1);
    }
}

static inline void DrawTreasureQuad(const NJS_TEXTURE_VTX *vertices, u32 texture)
{
    njSetTextureNum(texture);
    gjDrawTexturedScreenVertices(vertices, 4, NinjaGetCurrentGlobalIndex(), 1);
}

static inline f32 TreasureGlowLeft(f32 edge, f32 pulse)
{
    return edge - pulse;
}

static inline f32 TreasureGlowRight(f32 edge, f32 pulse)
{
    return edge + pulse;
}

void DrawTreasureRadarIcon(s32 textureIndex, s32 iconSlot, u32 pulseCounter)
{
    /* Both the treasure icon and its glow are textured quads. */
    f32 left;
    f32 right;
    u32 glowColor;
    s32 pulseStep;

    if (textureIndex >= 4 && textureIndex <= 9) {
        pulseStep = 0;
    } else {
        pulseStep = (pulseCounter >> 1) & 0xF;
    }

    if ((s8)sa2GameState.TWO_PLAYER == 0) {
        left = 264.0f + 40.0f * (f32)iconSlot;
        treasureIconVertices[1].x = left;
        treasureIconVertices[0].x = left;
        right = 296.0f + 40.0f * (f32)iconSlot;
        treasureIconVertices[3].x = right;
        treasureIconVertices[2].x = right;
        treasureIconVertices[2].y = 408.0f;
        treasureIconVertices[0].y = 408.0f;
        treasureIconVertices[3].y = 440.0f;
        treasureIconVertices[1].y = 440.0f;
        DrawTreasureQuad(treasureIconVertices, (u32)textureIndex);
        if (textureIndex >= 10 && textureIndex <= 18) {
            NJS_TEXTURE_VTX *glow = treasureGlowVertices;
            NJS_TEXTURE_VTX *bottomRight = &glow[3];
            treasureGlowVertices[0].x = treasureGlowVertices[1].x = TreasureGlowLeft(left, (f32)pulseStep);
            glowColor = ((u32)(15 - pulseStep) << 28) | 0xFFFFFF;
            treasureGlowVertices[2].x = bottomRight->x = right + (f32)pulseStep;
            treasureGlowVertices[0].y = treasureGlowVertices[2].y = 408.0f - (f32)pulseStep;
            treasureGlowVertices[1].y = bottomRight->y = 440.0f + (f32)pulseStep;
            bottomRight->col = glowColor;
            glow[2].col = glowColor;
            glow[1].col = glowColor;
            glow[0].col = glowColor;
            DrawTreasureQuad(glow, iconSlot + 0x13);
        }
    } else {
        if (CurrentCameraNumber == 0) {
            left = 112.0f + 32.0f * (f32)iconSlot;
            treasureIconVertices[1].x = left;
            treasureIconVertices[0].x = left;
            right = 144.0f + 32.0f * (f32)iconSlot;
            treasureIconVertices[3].x = right;
            treasureIconVertices[2].x = right;
        } else {
            left = 432.0f + 32.0f * (f32)iconSlot;
            treasureIconVertices[1].x = left;
            treasureIconVertices[0].x = left;
            right = 464.0f + 32.0f * (f32)iconSlot;
            treasureIconVertices[3].x = right;
            treasureIconVertices[2].x = right;
        }
        treasureIconVertices[2].y = 408.0f;
        treasureIconVertices[0].y = 408.0f;
        treasureIconVertices[3].y = 440.0f;
        treasureIconVertices[1].y = 440.0f;
        DrawTreasureQuad(treasureIconVertices, (u32)textureIndex);
        if (textureIndex >= 10 && textureIndex <= 18) {
            if (CurrentCameraNumber == 0) {
                left = (112.0f + (32.0f * (f32)iconSlot)) - (f32)pulseStep;
                treasureGlowVertices[1].x = left;
                treasureGlowVertices[0].x = left;
                right = 144.0f + (32.0f * (f32)iconSlot);
                right = TreasureGlowRight(right, (f32)pulseStep);
                treasureGlowVertices[3].x = right;
                treasureGlowVertices[2].x = right;
            } else {
                left = (432.0f + (32.0f * (f32)iconSlot)) - (f32)pulseStep;
                treasureGlowVertices[1].x = left;
                treasureGlowVertices[0].x = left;
                right = 464.0f + (32.0f * (f32)iconSlot);
                right = TreasureGlowRight(right, (f32)pulseStep);
                treasureGlowVertices[3].x = right;
                treasureGlowVertices[2].x = right;
            }
            treasureGlowVertices[0].y = treasureGlowVertices[2].y = 408.0f - (f32)pulseStep;
            glowColor = ((u32)(15 - pulseStep) << 28) | 0xFFFFFF;
            treasureGlowVertices[1].y = treasureGlowVertices[3].y = 440.0f + (f32)pulseStep;
            treasureGlowVertices[3].col = glowColor;
            treasureGlowVertices[2].col = glowColor;
            treasureGlowVertices[1].col = glowColor;
            treasureGlowVertices[0].col = glowColor;
            DrawTreasureQuad(treasureGlowVertices, iconSlot + 0x13);
        }
    }
}

/* This manager copies selector bytes and the point, leaving reserved bytes. */
void SearchEmeraldsGameManager(task *tp)
{
    s32 i;
    s32 j;
    TreasureState *state = (TreasureState *)tp->awp;
    if (state->reset == 1 && state->mode != 0 && state->mode != 1) state->mode = 6;
    else if (state->resume == 1 && state->mode != 0 && state->mode != 1 && (s8)sa2GameState.missionAndAttackBytes[4] != 4) state->mode = 7;
    state->reset = 0;
    state->resume = 0;
    switch (state->mode) {

    case 0:
        state->mode = 1;
        state->count[0] = 0;
        state->count[1] = 0;
        state->count[2] = 0;
        state->count[3] = 0;
        state->pools[0] = syCalloc(48, 16);
        state->pools[1] = syCalloc(48, 16);
        state->pools[2] = syCalloc(48, 16);
        state->pools[3] = syCalloc(128, 16);
        state->elapsed = 0;
        state->selected[0].kind = -1;
        state->selected[0].identity = 0;
        state->selected[1].kind = -1;
        state->selected[1].identity = 0;
        state->selected[2].kind = -1;
        state->selected[2].identity = 0;
        state->duplicate[0].kind = -1;
        state->duplicate[1].kind = -1;
        break;
    case 1: if (setPersistentObjectsReady == 1) state->mode = 2;
        break;

    case 2:
        state->mode = 3;
        /* Fall through: state 3 also resumes candidate resolution directly. */

    case 3:
        if ((s8)sa2GameState.missionAndAttackBytes[4] == 4) {
            state->mode = 4;
            state->remaining = 3;
            break;
        }
        {
            for (i = 0; i < state->count[0]; ++i) {
                for (j = 0; j < state->count[0]; ++j) {
                    if (i != j && state->pools[0][i].kind == state->pools[0][j].kind &&
                        state->pools[0][i].identity == state->pools[0][j].identity) {
                        state->duplicate[0].kind = state->pools[0][i].kind;
                        state->duplicate[0].identity = state->pools[0][i].identity;
                        state->duplicate[0].position = state->pools[0][i].position;
                        state->duplicate[1].kind = state->pools[0][j].kind;
                        state->duplicate[1].identity = state->pools[0][j].identity;
                        state->duplicate[1].position = state->pools[0][j].position;
                    }
                    if (*(&treasureFirstPieceKind) == state->pools[0][i].kind &&
                        *(&treasureFirstPieceIdentity) == state->pools[0][i].identity) {
                        state->count[0] = 1;
                        state->pools[0][0].kind = state->pools[0][i].kind;
                        state->pools[0][0].identity = state->pools[0][i].identity;
                        state->pools[0][0].position = state->pools[0][i].position;
                        break;
                    }
                }
            }
        }
        {
            for (i = 0; i < state->count[1]; ++i) {
                for (j = 0; j < state->count[1]; ++j) {
                    if (i != j && state->pools[1][i].kind == state->pools[1][j].kind &&
                        state->pools[1][i].identity == state->pools[1][j].identity) {
                        state->duplicate[0].kind = state->pools[1][i].kind;
                        state->duplicate[0].identity = state->pools[1][i].identity;
                        state->duplicate[0].position = state->pools[1][i].position;
                        state->duplicate[1].kind = state->pools[1][j].kind;
                        state->duplicate[1].identity = state->pools[1][j].identity;
                        state->duplicate[1].position = state->pools[1][j].position;
                    }
                    if (*(&treasureSecondPieceKind) == state->pools[1][i].kind &&
                        *(&treasureSecondPieceIdentity) == state->pools[1][i].identity) {
                        state->count[1] = 1;
                        state->pools[1][0].kind = state->pools[1][i].kind;
                        state->pools[1][0].identity = state->pools[1][i].identity;
                        state->pools[1][0].position = state->pools[1][i].position;
                        break;
                    }
                }
            }
        }
        {
            for (i = 0; i < state->count[2]; ++i) {
                for (j = 0; j < state->count[2]; ++j) {
                    if (i != j && state->pools[2][i].kind == state->pools[2][j].kind &&
                        state->pools[2][i].identity == state->pools[2][j].identity) {
                        state->duplicate[0].kind = state->pools[2][i].kind;
                        state->duplicate[0].identity = state->pools[2][i].identity;
                        state->duplicate[0].position = state->pools[2][i].position;
                        state->duplicate[1].kind = state->pools[2][j].kind;
                        state->duplicate[1].identity = state->pools[2][j].identity;
                        state->duplicate[1].position = state->pools[2][j].position;
                    }
                    if (*(&treasureThirdPieceKind) == state->pools[2][i].kind &&
                        *(&treasureThirdPieceIdentity) == state->pools[2][i].identity) {
                        state->count[2] = 1;
                        state->pools[2][0].kind = state->pools[2][i].kind;
                        state->pools[2][0].identity = state->pools[2][i].identity;
                        state->pools[2][0].position = state->pools[2][i].position;
                        break;
                    }
                }
            }
        }
        {
            for (i = 0; i < state->count[3]; ++i) {
                for (j = 0; j < state->count[3]; ++j) {
                    if (i != j && state->pools[3][i].kind == state->pools[3][j].kind &&
                        state->pools[3][i].identity == state->pools[3][j].identity) {
                        state->duplicate[0].kind = state->pools[3][i].kind;
                        state->duplicate[0].identity = state->pools[3][i].identity;
                        state->duplicate[0].position = state->pools[3][i].position;
                        state->duplicate[1].kind = state->pools[3][j].kind;
                        state->duplicate[1].identity = state->pools[3][j].identity;
                        state->duplicate[1].position = state->pools[3][j].position;
                    }
                    if (*(&treasureFirstPieceKind) == state->pools[3][i].kind &&
                        *(&treasureFirstPieceIdentity) == state->pools[3][i].identity) {
                        state->count[3] = 1;
                        state->pools[3][0].kind = state->pools[3][i].kind;
                        state->pools[3][0].identity = state->pools[3][i].identity;
                        state->pools[3][0].position = state->pools[3][i].position;
                        break;
                    }
                }
            }
        }
        if (treasureFirstPieceKind == 10) state->count[0] = 0;
        else if (treasureFirstPieceKind == 1 || treasureFirstPieceKind == 3) state->count[3] = 0;
        if (sa2GameState.TWO_PLAYER && (s8)sa2GameState.missionAndAttackBytes[0] <= 2) {
            if ((s8)sa2GameState.missionAndAttackBytes[0] == 1) ChooseTreasureFromPools(state);
            else ChooseRankedTreasureLocations(state);
        }
        else SelectRankedTreasureLocations(state);
        state->mode = 4;
        break;
    case 4: {
        if (sa2GameState.TWO_PLAYER) {
            s32 next;
            s32 first = 0;
            s32 second = 0;
            for (i = 0; i < 3; i++) if (state->selected[i].kind == -2) {
                    if (state->selected[i].identity == 0) first++;
                    if (state->selected[i].identity == 1) second++;
                }
            if (first >= 2 || second >= 2) {
                state->mode = 5;
                break;
            }
            if ((first >= 1 || second >= 1) && (s8)sa2GameState.missionAndAttackBytes[0] == 1) {
                state->mode = 5;
                break;
            }
            for (next = 0; next < 3; next++) if (state->selected[next].kind != -2) break;
            if (next < 3) {
                f32 firstDistance;
                f32 secondDistance;
                firstDistance = njDistanceP2P(&playertwp[0]->pos, &state->selected[next].position);
                if (!(state->voicePlayed & 1) && firstDistance < 100.0f) {
                    {
                        switch (playerpwp[0]->character) {
                        case PLNO_KNUCKLES: voice_play_priority_2(0x506);
                            break;
                        case PLNO_ROUGE: voice_play_priority_2(0x507);
                            break;
                        }
                    }
                    state->voicePlayed |= 1;
                }
                secondDistance = njDistanceP2P(&playertwp[1]->pos, &state->selected[next].position);
                if (!(state->voicePlayed & 2) && secondDistance < 100.0f) {
                    {
                        switch (playerpwp[1]->character) {
                        case PLNO_KNUCKLES: voice_play_priority_2(0x506);
                            break;
                        case PLNO_ROUGE: voice_play_priority_2(0x507);
                            break;
                        }
                    }
                    state->voicePlayed |= 2;
                }
                if (firstDistance > 500.0f) state->radar[0] = 0;
                else if (firstDistance > 300.0f) state->radar[0] = 1;
                else if (firstDistance > 100.0f) state->radar[0] = 2;
                else state->radar[0] = 3;
                if (secondDistance > 500.0f) state->radar[1] = 0;
                else if (secondDistance > 300.0f) state->radar[1] = 1;
                else if (secondDistance > 100.0f) state->radar[1] = 2;
                else state->radar[1] = 3;
                if (firstDistance > 300.0f && playerpwp[0]->character == PLNO_TICAL) firstDistance = secondDistance;
                if (secondDistance > 300.0f && playerpwp[1]->character == PLNO_TICAL) secondDistance = firstDistance;
                if (secondDistance < firstDistance) firstDistance = secondDistance;
                {
                    if (GetStageSubprogramStep() == 16 && !*(s8 *)&sa2GameState.stopped39 && !*(s8 *)&sa2GameState.controllerAndMenuBytes[4] && !(firstDistance > 500.0f)) {
                        if (firstDistance > 300.0f) {
                            if (!(sa2GameState.stageFrameCount & 63)) SE_Call(0x1009, 0, 0, 0);
                        }
                            else if (firstDistance > 100.0f) {
                            if (!(sa2GameState.stageFrameCount & 31)) SE_Call(0x1009, 0, 0, 0);
                        }
                            else if (!(sa2GameState.stageFrameCount & 15)) SE_Call(0x1009, 0, 0, 0);
                    }
                }
            }
        }
            else {
            s32 next;
            for (next = 0; next < 3; next++) if (state->selected[next].kind != -2) break;
            if (next < 3) {
                f32 distance = njDistanceP2P(&playertwp[0]->pos, &state->selected[next].position);
                if (GetStageSubprogramStep() == 16 && !*(s8 *)&sa2GameState.stopped39 && !*(s8 *)&sa2GameState.controllerAndMenuBytes[4] && !(distance > 500.0f)) {
                    if (distance > 300.0f) {
                        if (!(sa2GameState.stageFrameCount & 63)) SE_Call(0x1009, 0, 0, 0);
                    }
                        else if (distance > 100.0f) {
                        if (!(sa2GameState.stageFrameCount & 31)) SE_Call(0x1009, 0, 0, 0);
                    }
                        else {
                        if (!(sa2GameState.stageFrameCount & 15)) SE_Call(0x1009, 0, 0, 0);
                        if (!state->voicePlayed) {
                            {
                                switch (playerpwp[0]->character) {
                                case PLNO_KNUCKLES: voice_play_priority_2(0x506);
                                    break;
                                case PLNO_ROUGE: voice_play_priority_2(0x507);
                                    break;
                                }
                            }
                            state->voicePlayed = 1;
                        }
                    }
                }
            }
        }
        if (!state->remaining) state->mode = 5;
        break;
    }
    case 5: {
        s32 winner = 0;
        if (sa2GameState.TWO_PLAYER) {
            if ((s8)sa2GameState.missionAndAttackBytes[0] == 1) {
                if (state->selected[0].kind == -2 && state->selected[0].identity == 1) winner = 1;
            }
                else {
                s32 count = 0;
                for (i = 0; i < 3; i++) if (state->selected[i].kind == -2 && state->selected[i].identity == 1) count++;
                if (count >= 2) winner = 1;
            }
        }
        FinishStageRun(winner);
        state->mode = 6;
        break;
    }

    case 6:
        if ((GetStageSubprogramStep() == 7 || GetStageSubprogramStep() == 16) && (s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
            /* Both original mode branches reset the same candidate counters. */
            if ((s8)sa2GameState.missionAndAttackBytes[4] != 4) {
                state->mode = 1;
                state->count[0] = 0;
                state->count[1] = 0;
                state->count[2] = 0;
                state->count[3] = 0;
            }
            else {
                state->mode = 1;
                state->count[0] = 0;
                state->count[1] = 0;
                state->count[2] = 0;
                state->count[3] = 0;
            }
            state->remaining = 0;
            state->hintProgress = 0;
            state->voicePlayed = 0;
            state->selected[0].kind = -1;
            state->selected[0].identity = 0;
            state->selected[1].kind = -1;
            state->selected[1].identity = 0;
            state->selected[2].kind = -1;
            state->selected[2].identity = 0;
            state->duplicate[0].kind = -1;
            state->duplicate[1].kind = -1;
            state->elapsed = 0;
        }
        break;

    case 7:
        if ((GetStageSubprogramStep() == 7 || GetStageSubprogramStep() == 16) && (s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
            /* Both original mode branches reset the same candidate counters. */
            if ((s8)sa2GameState.missionAndAttackBytes[4] != 4) {
                state->mode = 1;
                state->count[0] = 0;
                state->count[1] = 0;
                state->count[2] = 0;
                state->count[3] = 0;
            }
            else {
                state->mode = 1;
                state->count[0] = 0;
                state->count[1] = 0;
                state->count[2] = 0;
                state->count[3] = 0;
            }
            state->remaining = 0;
            state->hintProgress = 0;
            state->voicePlayed = 0;
            if (state->selected[0].kind != -2) {
                state->selected[0].kind = -1;
                state->selected[0].identity = 0;
            }
            if (state->selected[1].kind != -2) {
                state->selected[1].kind = -1;
                state->selected[1].identity = 0;
            }
            if (state->selected[2].kind != -2) {
                state->selected[2].kind = -1;
                state->selected[2].identity = 0;
            }
            state->duplicate[0].kind = -1;
            state->duplicate[1].kind = -1;
            state->elapsed = 0;
        }
        break;
    }
    if (state->elapsed < 0x7fffffff) state->elapsed++;
}

static inline void TakeTreasureFromPool(TreasureState *state, s32 pool, s8 index)
{
    state->selected[0] = state->pools[pool][index];
    if (index >= state->count[pool] - 1) {
        --state->count[pool];
    } else {
        state->pools[pool][index] = state->pools[pool][(s8)(state->count[pool] - 1)];
        --state->count[pool];
    }
}
/** Draws a treasure from the combined pools, advancing the random generator by frame count outside demos. */
void ChooseTreasureFromPools(TreasureState *state)
{
    s16 secondCount;
    s16 thirdCount;
    s32 firstCount;
    s32 firstTwo;
    u8 firstByte;
    s32 firstThree;
    s8 index;

    if (!sa2GameState.demoMode) {
        s32 count = sa2GameState.gameFrameCount & 0x3FF;
        while (count > 0) {
            njRandom();
            --count;
        }
    }
    if (state->selected[0].kind != -2) {

        index = (s8)(
            (f32)(((firstTwo = ((firstCount = (s8)(firstByte = (u8)state->count[0])) +
                                         (secondCount = state->count[1]))) +
                            (thirdCount = state->count[2])) +
                           state->count[3]) *
                     njRandom());
        firstThree = thirdCount + firstTwo;
        if (index >= firstThree) {
            index -= firstThree;
            if (index >= state->count[3]) {
                index = 0;
            }
            TakeTreasureFromPool(state, 3, index);
        } else if (index >= firstTwo) {
            index -= firstTwo;
            if (index >= thirdCount) {
                index = 0;
            }
            TakeTreasureFromPool(state, 2, index);
        } else if (index >= firstCount) {
            index -= firstByte;
            if (index >= secondCount) {
                index = 0;
            }
            TakeTreasureFromPool(state, 1, index);
        } else {
            state->selected[0] = state->pools[0][index];
        }
        ++state->remaining;
    }
}

void ChooseRankedTreasureLocations(TreasureState *state)
{
    struct {
        s8 index;
        u8 first_count;
        u8 alternate_count;
    }
    draw;
    RankedTreasure distance_candidates[160];
    NJS_POINT3 distance_origin;
    f32 metric[1];
    NJS_POINT3 second;
    NJS_POINT3 first;
    NJS_VECTOR to_second;
    NJS_VECTOR to_first;
    NJS_VECTOR cross;
    RankedTreasure *distance_base;
    RankedTreasure *area_candidates;
    s32 distance_count;
    s32 area_count;
    s32 j;
    s32 warmup;
    s8 wanted;
    s32 removal_offset;
    s8 kind;
    s8 identity;
    s32 removal_index;
    if (!sa2GameState.demoMode) {
        warmup = *(s32 *)((u8 *)&sa2GameState + 0x78) & 0x3FF;
        while (warmup > 0) {
            njRandom();
            --warmup;
        }
    }
    if (state->selected[0].kind != -2) {
        draw.index = (s8)((f32)((s8)(draw.first_count = (u8)state->count[0]) +
                                (s8)(draw.alternate_count = (u8)state->count[3])) *
                          njRandom());
        if (draw.index >= (s8)draw.first_count) {
            draw.index -= draw.first_count;
            if (draw.index >= (s8)draw.alternate_count) draw.index = 0;
            state->selected[0] = state->pools[3][draw.index];
            if (draw.index >= state->count[3] - 1) {
                state->count[3] = (u8)state->count[3] - 1;
            }
            else {
                state->pools[3][draw.index] = state->pools[3][(s8)(state->count[3] - 1)];
                state->count[3] = (u8)state->count[3] - 1;
            }
        }
        else {
            state->selected[0] = state->pools[0][draw.index];
            if (draw.index >= state->count[0] - 1) {
                state->count[0] = (u8)state->count[0] - 1;
            }
            else {
                state->pools[0][draw.index] = state->pools[0][(s8)(state->count[0] - 1)];
                state->count[0] = (u8)state->count[0] - 1;
            }
        }
        state->remaining = (u8)state->remaining + 1;
    }
    if (state->selected[1].kind != -2) {
        distance_origin = state->selected[0].position;
        distance_base = distance_candidates;
        distance_count = 0;
        for (draw.index = 0; draw.index < state->count[1]; ++draw.index) {
            distance_candidates[distance_count].kind = state->pools[1][draw.index].kind;
            distance_candidates[distance_count].identity = state->pools[1][draw.index].identity;
            distance_candidates[distance_count].position = state->pools[1][draw.index].position;
            metric[0] = njDistanceP2P(&state->pools[1][draw.index].position, &distance_origin);
            distance_candidates[distance_count].metric = metric[0];
            distance_candidates[distance_count].rank = 0;
            ++distance_count;
        }
        for (draw.index = 0; draw.index < state->count[3]; ++draw.index) {
            distance_candidates[distance_count].kind = state->pools[3][draw.index].kind;
            distance_candidates[distance_count].identity = state->pools[3][draw.index].identity;
            distance_candidates[distance_count].position = state->pools[3][draw.index].position;
            metric[0] = njDistanceP2P(&state->pools[3][draw.index].position, &distance_origin);
            distance_candidates[distance_count].metric = metric[0];
            distance_candidates[distance_count].rank = 0;
            ++distance_count;
        }
        {
            RankedTreasure *current = distance_base;
            s8 ordinal = 0;
            while (ordinal < distance_count) {
                s32 next = ordinal + 1;
                while (next < distance_count) {
                    if (current->metric > distance_candidates[next].metric) ++current->rank;
                    else ++distance_candidates[next].rank;
                    ++next;
                }
                ++current;
                ordinal = (u8)ordinal + 1;
            }
        }
        wanted = (s8) - ((0.5f *
            ((f32)distance_count * njRandom())) - (f32)distance_count);
        if (wanted >= distance_count) wanted = distance_count - 1;
        for (j = 0; j < distance_count; ++j, ++distance_base) {
            if (wanted == distance_base->rank) {
                {
                    (&state->selected[1])->kind = distance_base->kind;
                    (&state->selected[1])->identity = distance_base->identity;
                    (&state->selected[1])->position = distance_base->position;
                }
                kind = distance_base->kind;
                identity = distance_base->identity;
                for (removal_index = 0, removal_offset = 0; removal_index < state->count[1]; removal_offset += sizeof(TreasureEntry), ++removal_index) {
                    if (((TreasureEntry *)((u8 *)state->pools[1] + removal_offset))[0].kind == kind &&
                        ((TreasureEntry *)((u8 *)state->pools[1] + removal_offset))[0].identity == identity) {
                        ((TreasureEntry *)((u8 *)state->pools[1] + removal_offset))[0] = state->pools[1][(s8)(state->count[1] - 1)];
                        state->count[1] = (u8)(u32)state->count[1] - 1;
                    }
                }
                for (warmup = 0; warmup < state->count[3]; ++warmup) {
                    if (state->pools[3][warmup].kind == kind &&
                        state->pools[3][warmup].identity == identity) {
                        state->pools[3][warmup] = state->pools[3][(s8)(state->count[3] - 1)];
                        state->count[3] = (u8)state->count[3] - 1;
                    }
                }
            }
        }
        state->remaining = (u8)state->remaining + 1;
    }
    if (state->selected[2].kind != -2) {
        area_count = 0;
        area_candidates = MAlloc(0x1180);
        first = state->selected[0].position;
        second = state->selected[1].position;
        for (draw.index = 0; draw.index < state->count[2]; ++draw.index) {
            to_second = state->pools[2][draw.index].position;
            to_first = state->pools[2][draw.index].position;
            njSubVector(&to_second, &second);
            njSubVector(&to_first, &first);
            area_candidates[area_count].kind = state->pools[2][draw.index].kind;
            area_candidates[area_count].identity = state->pools[2][draw.index].identity;
            area_candidates[area_count].position = state->pools[2][draw.index].position;
            metric[0] = njOuterProduct(&to_second, &to_first, &cross);
            area_candidates[area_count].metric = metric[0];
            area_candidates[area_count].rank = 0;
            ++area_count;
        }
        for (draw.index = 0; draw.index < state->count[1]; ++draw.index) {
            to_second = state->pools[1][draw.index].position;
            to_first = state->pools[1][draw.index].position;
            njSubVector(&to_second, &second);
            njSubVector(&to_first, &first);
            area_candidates[area_count].kind = state->pools[1][draw.index].kind;
            area_candidates[area_count].identity = state->pools[1][draw.index].identity;
            area_candidates[area_count].position = state->pools[1][draw.index].position;
            metric[0] = njOuterProduct(&to_second, &to_first, &cross);
            area_candidates[area_count].metric = metric[0];
            area_candidates[area_count].rank = 0;
            ++area_count;
        }
        for (draw.index = 0; draw.index < state->count[0]; ++draw.index) {
            to_second = state->pools[0][draw.index].position;
            to_first = state->pools[0][draw.index].position;
            njSubVector(&to_second, &second);
            njSubVector(&to_first, &first);
            area_candidates[area_count].kind = state->pools[0][draw.index].kind;
            area_candidates[area_count].identity = state->pools[0][draw.index].identity;
            area_candidates[area_count].position = state->pools[0][draw.index].position;
            metric[0] = njOuterProduct(&to_second, &to_first, &cross);
            area_candidates[area_count].metric = metric[0];
            area_candidates[area_count].rank = 0;
            ++area_count;
        }
        for (draw.index = 0; draw.index < state->count[3]; ++draw.index) {
            to_second = state->pools[3][draw.index].position;
            to_first = state->pools[3][draw.index].position;
            njSubVector(&to_second, &second);
            njSubVector(&to_first, &first);
            area_candidates[area_count].kind = state->pools[3][draw.index].kind;
            area_candidates[area_count].identity = state->pools[3][draw.index].identity;
            area_candidates[area_count].position = state->pools[3][draw.index].position;
            metric[0] = njOuterProduct(&to_second, &to_first, &cross);
            area_candidates[area_count].metric = metric[0];
            area_candidates[area_count].rank = 0;
            ++area_count;
        }
        {
            RankedTreasure *current = area_candidates;
            s8 ordinal = 0;
            while (ordinal < area_count) {
                s32 next = ordinal + 1;
                RankedTreasure *other = area_candidates + next;
                while (next < area_count) {
                    if (current->metric > other->metric) ++current->rank;
                    else ++other->rank;
                    ++other;
                    ++next;
                }
                ++current;
                ordinal = (u8)ordinal + 1;
            }
        }
        wanted = (s8) - ((0.5f *
            ((f32)area_count * njRandom())) - (f32)area_count);
        if (wanted >= area_count) wanted = area_count - 1;
        for (j = 0; j < area_count; ++j) {
            if (wanted == area_candidates[j].rank)
            {
                (&state->selected[2])->kind = (&area_candidates[j])->kind;
                (&state->selected[2])->identity = (&area_candidates[j])->identity;
                (&state->selected[2])->position = (&area_candidates[j])->position;
            }
        }
        syFree(area_candidates);
        state->remaining = (u8)state->remaining + 1;
    }
}

void SelectRankedTreasureLocations(TreasureState *state)
{
    struct {
        s8 index;
        u8 first_count;
        u8 alternate_count;
    }
    draw;
    RankedTreasure distance_candidates[160];
    NJS_POINT3 distance_origin;
    RankedTreasure area_candidates[64];
    f32 metric;
    NJS_POINT3 second;
    NJS_POINT3 first;
    NJS_VECTOR to_second;
    NJS_VECTOR to_first;
    NJS_VECTOR cross;
    s32 distance_count;
    RankedTreasure *distance_base;
    s32 area_count;
    s32 j;
    s32 warmup;
    s8 wanted;
    if (!sa2GameState.demoMode) {
        warmup = sa2GameState.gameFrameCount & 0x3FF;
        while (warmup > 0) {
            njRandom();
            --warmup;
        }
    }
    if (state->selected[0].kind != -2) {
        draw.index = (s8)((f32)((s8)(draw.first_count = (u8)state->count[0]) +
                                (s8)(draw.alternate_count = (u8)state->count[3])) *
                          njRandom());
        if (draw.index >= (s8)draw.first_count) {
            draw.index -= draw.first_count;
            if (draw.index >= (s8)draw.alternate_count) draw.index = 0;
            state->selected[0] = state->pools[3][draw.index];
            if (draw.index >= state->count[3] - 1) {
                state->count[3] = (u8)state->count[3] - 1;
            }
            else {
                state->pools[3][draw.index] = state->pools[3][(s8)(state->count[3] - 1)];
                state->count[3] = (u8)state->count[3] - 1;
            }
        }
        else {
            state->selected[0] = state->pools[0][draw.index];
        }
        state->remaining = (u8)state->remaining + 1;
    }
    if (state->selected[1].kind != -2) {
        distance_origin = state->selected[0].position;
        distance_base = distance_candidates;
        distance_count = 0;
        for (draw.index = 0; draw.index < state->count[1]; ++draw.index) {
            distance_candidates[distance_count].kind = state->pools[1][draw.index].kind;
            distance_candidates[distance_count].identity = state->pools[1][draw.index].identity;
            distance_candidates[distance_count].position = state->pools[1][draw.index].position;
            metric = njDistanceP2P(&state->pools[1][draw.index].position, &distance_origin);
            distance_candidates[distance_count].metric = metric;
            distance_candidates[distance_count].rank = 0;
            ++distance_count;
        }
        for (draw.index = 0; draw.index < state->count[3]; ++draw.index) {
            distance_candidates[distance_count].kind = state->pools[3][draw.index].kind;
            distance_candidates[distance_count].identity = state->pools[3][draw.index].identity;
            distance_candidates[distance_count].position = state->pools[3][draw.index].position;
            metric = njDistanceP2P(&state->pools[3][draw.index].position, &distance_origin);
            distance_candidates[distance_count].metric = metric;
            distance_candidates[distance_count].rank = 0;
            ++distance_count;
        }
        {
            RankedTreasure *current = distance_base;
            s8 ordinal = 0;
            while (ordinal < distance_count) {
                s32 next = ordinal + 1;
                while (next < distance_count) {
                    if (current->metric > distance_candidates[next].metric) ++current->rank;
                    else ++distance_candidates[next].rank;
                    ++next;
                }
                ++current;
                ordinal = (u8)ordinal + 1;
            }
        }
        wanted = (s8) - ((0.5f *
            ((f32)distance_count * njRandom())) - (f32)distance_count);
        if (wanted >= distance_count) wanted = distance_count - 1;
        for (j = 0; j < distance_count; ++j, ++distance_base) {
            if (wanted == distance_base->rank) {
                {
                    (&state->selected[1])->kind = distance_base->kind;
                    (&state->selected[1])->identity = distance_base->identity;
                    (&state->selected[1])->position = distance_base->position;
                }
            }
        }
        state->remaining = (u8)state->remaining + 1;
    }
    if (state->selected[2].kind != -2) {
        RankedTreasure *area_base = area_candidates;
        area_count = 0;
        first = state->selected[0].position;
        second = state->selected[1].position;
        for (draw.index = 0; draw.index < state->count[2]; ++draw.index) {
            to_second = state->pools[2][draw.index].position;
            to_first = state->pools[2][draw.index].position;
            njSubVector(&to_second, &second);
            njSubVector(&to_first, &first);
            area_candidates[area_count].kind = state->pools[2][draw.index].kind;
            area_candidates[area_count].identity = state->pools[2][draw.index].identity;
            area_candidates[area_count].position = state->pools[2][draw.index].position;
            metric = njOuterProduct(&to_second, &to_first, &cross);
            area_candidates[area_count].metric = metric;
            area_candidates[area_count].rank = 0;
            ++area_count;
        }



        {
            RankedTreasure *current = area_base;
            s8 ordinal = 0;
            while (ordinal < area_count) {
                s32 next = ordinal + 1;
                while (next < area_count) {
                    if (current->metric > area_candidates[next].metric) ++current->rank;
                    else ++area_candidates[next].rank;
                    ++next;
                }
                ++current;
                ordinal = (u8)ordinal + 1;
            }
        }
        wanted = (s8) - ((0.5f *
            ((f32)area_count * njRandom())) - (f32)area_count);
        if (wanted >= area_count) wanted = area_count - 1;
        for (j = 0; j < area_count; ++j) {
            if (wanted == area_candidates[j].rank)
            {
                (&state->selected[2])->kind = (&area_candidates[j])->kind;
                (&state->selected[2])->identity = (&area_candidates[j])->identity;
                (&state->selected[2])->position = (&area_candidates[j])->position;
            }
        }
        state->remaining = (u8)state->remaining + 1;
    }
}

s32 hunter_test_bump(taskwk *work, motionwk *motion, playerwk *player)
{
    struct {
        task *owner;
        playerwk *player;
    } collision;
    taskwk *other;
    NJS_VECTOR direction;
    collision.player = player;
    collision.owner = playertp[(s8)player->player];
    if (GetStageNum() != 0x21) return 0;
    other = playertwp[(s8)collision.player->player == 0 ? 1 : 0];
    if (other == NULL || (s8)other->mode == 0x0F ||
        (s8)other->mode == 0x39 || (other->flag & 4)) return 0;
    CCL_ClearSearch();
    if (CCL_IsHitPlayer(collision.owner) != NULL) {
        work->mode = 6;
        collision.player->m.reqaction = 0x17;
        work->flag &= ~0x0400;
        direction = motion->spd;
        direction.y = 0.0f;
        if (njScalor(&direction) > 0.0f) {
            njUnitVector(&direction);
            player_face_along((s8)collision.player->player, direction.x, 0.0f, direction.z);
        }
        else {
            direction.z = 0.0f;
            direction.x = 0.0f;
        }
        direction.x = -3.0f;
        direction.y = 2.8f;
        direction.z = 0.0f;
        SetPlayerLocalVelocity((s8)collision.player->player, direction.x, direction.y, direction.z);
        if (stagePlayerEffectCallbacks.callback20 != NULL) {
            /* Actual selected callback20 signature places the sole u8 argument
            * fifth. Original channels are r3=4 and f1..f5=position,scale,tail. */
            stagePlayerEffectCallbacks.flash_with_count(collision.player->righthand_pos.x,
                                          collision.player->righthand_pos.y, collision.player->righthand_pos.z,
                11.0f, 4, 8.0f);
        }
        return 1;
    }
    return 0;
}
/** Stops free movement and aligns the hunter's climbing basis with the contacted wall. */
void HunterAlignToClimbWall(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR input;
    NJS_VECTOR basis;
    NJS_VECTOR tangent;
    NJS_VECTOR cross;
    f32 cosine;
    s32 angle;
    work->flag |= 1;
    ClearPlayerVelocities(motion, player);
    if (fabsf(player->wall_normal.y) < 0.001f) {
        player->wall_normal.y = 0.0f;
        njUnitVector(&player->wall_normal);
    }
    {
        NJS_VECTOR wall = player->wall_normal;
        f32 normalX = wall.x;
        f32 normalY = wall.y;
        f32 normalZ = wall.z;
        VectorToPlayerAngles(&work->ang.x, &work->ang.z, normalX, normalY, normalZ);
        input.x = 1.0f;
        input.y = input.z = 0.0f;
        njPushUnitMatrix();
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njCalcVector(NULL, &input, &basis);
        njPopMatrixEx();
        if (wall.y * wall.y < 0.0001f) {
            tangent.z = 0.0f;
            tangent.x = 0.0f;
            tangent.y = 1.0f;
        }
        else {
            if (wall.y > 0.0f) {
                tangent.x = -wall.x;
                tangent.y = (wall.x * wall.x + wall.z * wall.z) / wall.y;
                tangent.z = -wall.z;
            }
            else {
                tangent.x = wall.x;
                tangent.y = -(wall.x * wall.x + wall.z * wall.z) / wall.y;
                tangent.z = wall.z;
            }
            njUnitVector(&tangent);
        }
        if (fabsf(njOuterProduct(&tangent, &basis, &cross)) < 0.01f) {
            if (njInnerProduct(&basis, &tangent) > 0.0f)
                work->ang.y = 0;
            else
                work->ang.y = 0x8000;
        }
        else {
            cosine = njInnerProduct(&basis, &tangent);
            if (cosine > 1.0f) cosine = 1.0f;
            else if (cosine < -1.0f) cosine = -1.0f;
            angle = (s32)(10430.38043493439 * acosf(cosine));
            njUnitVector(&cross);
            if (njInnerProduct(&wall, &cross) < 0.0f) angle = -angle;
            work->ang.y = angle;
        }
    }
    work->ang.x = (u16)work->ang.x;
    work->ang.y = (u16)work->ang.y;
    work->ang.z = (u16)work->ang.z;
    player->floor_normal = player->wall_normal;
    work->pos.x = player->cstsp->onpoly.x;
    work->pos.y = player->cstsp->onpoly.y;
    work->pos.z = player->cstsp->onpoly.z;
    work->flag &= ~0x0400;
    work->mode = 0x45;
    player->m.reqaction = 0x6A;
    if (GetStageNum() == 0x3E) SE_Call(0x11, 0, 0, 0);
}

/* Original increments these two halfwords with truncation and no null check. */
void hunter_dig_find(taskwk *work, motionwk *motion, playerwk *player,
    knuckleswk *hunter)
{
    colliwk *collision = work->cwp;
    CCL_HIT_INFO *hit;
    const f32 *weights;
    f32 threshold;
    f32 sample;
    u32 reward;
    s16 stage;
    s32 voice;
    s32 character;
    /* r4 is retained by the actual four-argument caller contract; the
    * Original body consumes r3/r5/r6 and does not inspect motion. */
    if (collision->flag & 1) {
        for (hit = collision->hit_info; hit < collision->hit_info + 16; ++hit) {
            if (hit->hit_num != -1 &&
                !(hit->hit_tp->twp->cwp->info[hit->hit_num].attr & 0x02000000))
                return;
        }
    }
    stage = (s16)GetStageNum();
    switch (stage) {
    case 0x3F: case 8: case 0x5A:
        return;
    }
    if (njDistanceP2P(&work->pos, &hunter->lastDigExitPosition) < 10.0f) {
        reward = 0;
    }
    else {
        sample = njRandom();
        if ((s32)sa2GameState.missionAndAttackBytes[4] == 1) weights = treasureIconDisplayWeights[3];
        else if ((s8)sa2GameState.TWO_PLAYER != 0) weights = treasureIconDisplayWeights[1];
        else weights = treasureIconDisplayWeights[0];
        reward = 9;
        threshold = weights[9];
        while (reward != 0 && sample > threshold) {
            --reward;
            threshold += weights[reward];
        }
    }
    character = (s8)player->character;
    voice = -1;
    switch (reward) {

    case 0:
        if (character == 4) voice = 0x4FA;
        else if (character == 5) voice = 0x4FB;
        break;

    case 1:
        if (stagePlayerEffectCallbacks.callback18 != NULL)
            stagePlayerEffectCallbacks.callback18((struct Vector *)&work->pos, 3.0f);
        if (character == 4) voice = 0x4FA;
        else if (character == 5) voice = 0x4FB;
        break;

    case 4:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 2);
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (character == 4) voice = 0x4FC;
            else if (character == 5) voice = 0x4FD;
        }
        AddNumRing((s8)player->player, 5);
        {
            sa2GameState.missionRingTarget += 5;
            stageSavedState->savedMissionRingTarget += 5;
        }
        break;

    case 2:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 0);
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (character == 4) voice = 0x4FC;
            else if (character == 5) voice = 0x4FD;
        }
        AddNumRing((s8)player->player, 10);
        {
            sa2GameState.missionRingTarget += 10;
            stageSavedState->savedMissionRingTarget += 10;
        }
        break;

    case 3:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 1);
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (character == 4) voice = 0x4FE;
            else if (character == 5) voice = 0x4FF;
        }
        AddNumRing((s8)player->player, 20);
        {
            sa2GameState.missionRingTarget += 20;
            stageSavedState->savedMissionRingTarget += 20;
        }
        break;

    case 5:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 3);
        GetBarrierP((s8)player->player);
        break;

    case 6:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 4);
        if (stagePlayerEffectCallbacks.create_growth != NULL)
            stagePlayerEffectCallbacks.create_growth(&work->pos);
        if (character == 4) voice = 0x4FE;
        else if (character == 5) voice = 0x4FF;
        break;

    case 8:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 8);
        CreatePlayerSpeedUp((s8)player->player);
        break;

    case 7:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 6);
        GetThunderBarrierP((s8)player->player);
        break;

    case 9:
        stagePlayerEffectCallbacks.callback08((s8)player->player, 10);
        AddPlayerLives((s8)player->player, 1);
        if (character == 4) voice = 0x4FE;
        else if (character == 5) voice = 0x4FF;
        break;
    }
    if (voice != -1) voice_play_priority_2(voice);
}

static inline s32 TryEnterCeilingMode(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    if ((GetStageNum() != 0x5A) && (CanHunterGrabCeiling(twp, mwp, pwp) != 0)) {
        twp->mode = 0x4F;
        pwp->m.reqaction = 0x7A;
        return 1;
    }
    return 0;
}

s32 CanHunterGrabCeiling(taskwk *twp, motionwk *motionWork, playerwk *pwp)
{
    if (!((const s8 *)playerActionButtonHeld)[pwp->player] &&
        !(playerJumpButtonHeld[pwp->player] && twp->mode == 6 && pwp->spd.y > 0.0f) &&
        (pwp->shadow.Attr_top & 2)) {
        if (pwp->shadow.y_top > 4.0f + twp->cwp->info->center.y || !(twp->flag & 3)) {
            if (fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f) return 1;
        }
    }
    return 0;
}

void AdjustHunterCeilingSpeed(taskwk *work, motionwk *motion, playerwk *player)
{
    f32 height = work->pos.y;
    f32 ceiling = player->shadow.y_top;
    f32 low = 1.0f + height;
    f32 high = 10.0f + (height + player->p.height);
    f32 speed;
    if (ceiling > high) {
        if (work->mode == 0x50) speed = -(player->spd.y * hunterCeilingMode50VerticalDamping - hunterCeilingMode50Lift);
        else speed = -(player->spd.y * hunterCeilingApproachVerticalDamping - hunterCeilingApproachLift);
    }
    else if (ceiling < low) speed = -hunterCeilingNearSurfaceDownwardBias + player->p.weight;
    else speed = hunterCeilingUpperDistanceWeight * ((-hunterCeilingNearSurfaceDownwardBias + player->p.weight) * (high - ceiling)) +
            (hunterCeilingClearanceLiftFactor * (ceiling - low) - player->spd.y * hunterCeilingBlendVerticalDamping);
    speed += 0.0001f * njRandom();
    SetPlayerAcceleration(player->player, 0.0f, speed, 0.0f);
}
/** Adds Rouge-specific action prompts when her current position and move permit them. */
u32 rouge_offer_actions(taskwk *work, playerwk *player)
{
    task *holding;
    task *hit;
    if (player->basechar != 5) return 0;
    if (work->flag & 1) {
        holding = player->mlotp;
        if (holding != 0 && holding->twp != 0 && holding->twp->id == 0x19 && (work->mode == 0 || work->mode == 1)) {
            player->action_list[player->action_num++ & 7] = 0x56;
            return 1;
        }
    }
    if (work->mode >= 0x4F && work->mode <= 0x51) {
        hit = CCL_SearchHitKindTask(playertp[player->player], 5);
        if (hit != NULL) {
            player->action_list[player->action_num++ & 7] = 0x57;
            return 1;
        }
        return (u32)hit;
    }
    /* Original leaves r3 unassigned on this path. Preserve the fallthrough. */
}
/** Offers digging only when the hunter has the upgrade and the current movement and surface allow it. */
s32 TryQueueHunterDigAction(taskwk *twp, void *motionWork, playerwk *pwp, struct knuckleswk *knucklesWork)
{
    s32 surface;
    if (!(pwp->equipment & 0x02000400)) return 0;
    if (twp->mode != 0 && twp->mode != 1 && twp->mode != 69 && twp->mode != 78) return 0;
    if (pwp->spd.x > 2.0f && twp->mode != 78) return 0;
    surface = GetHunterDigSurfaceType(twp, pwp);
    if (surface == -1) return 0;
    if (surface == 0) {
        if (twp->mode == 69) pwp->action_list[pwp->action_num++ & 7] = 68;
        else pwp->action_list[pwp->action_num++ & 7] = 64;
        return 1;
    }
    else {
        if (twp->mode == 69) pwp->action_list[pwp->action_num++ & 7] = 65;
        else pwp->action_list[pwp->action_num++ & 7] = 61;
        return 1;
    }
}
/** Classifies the current contact as a ground or wall dig surface when it accepts digging. */
s32 GetHunterDigSurfaceType(taskwk *twp, playerwk *pwp)
{
    if (!(twp->flag & 3) || (s16)pwp->m.reqaction == 106) return -1;
    if ((twp->flag & 2) && (twp->cwp->hit_cwp->info->attr & 0x02000000)) return 1;
    if ((twp->flag & 3) == 1 && (pwp->attr & 0x20) && !(pwp->attr & 0x08000000)) {
        if (GetStageNum() == 8 && pwp->mlotp) {
            NJS_POINT3 position = pwp->mlotp->twp->pos;
            position.y += 20.0f;
            if (njDistanceP2P(&twp->pos, &position) < 3.0f) return 1;
        }
        else {
            return 1;
        }
    }
    return 0;
}

void StartHunterPowerFlash(taskwk *work, motionwk *motion, playerwk *player, knuckleswk *hunter)
{
    s32 other = player->player == 0 ? 1 : 0;
    task *created = CreateElementalTask(8, 2, Knuckles2PPowerFlashMan, knuckles_control_knuckles2ppowerflashman_text);
    anywk *effect;
    s32 award;
    s32 sound;
    s32 channel;
    if (created != 0) {
        effect = created->awp;
        effect->work.ub[0] = other;
        effect->work.ub[1] = (u8)player->character;
        created->dest = Knuckles2PPowerFlashMan_Destroy;
        hunterPowerFlashTasks[player->player] = created;
        switch ((s32)effect->work.ub[1]) {
        case 0x10:
            effect->work.sw[2] = 0x708;
            break;
        default:
            if ((s32)(u8)player->character == 5 && (s32)(u8)player->costume == 1)
                effect->work.sw[2] = 0x12C;
            else effect->work.sw[2] = 0x258;
            break;
        }
        award = GetBattlePowerHandicap(player->player);
        if (award == 4 || award == 7) effect->work.uw[2] += 0x258;
        else if (award == 8) effect->work.uw[2] += 0x4B0;
        sound = -1;
        if (player->basechar == 4) {
            if (player->character == 4) sound = 0x4E2;
            else if (player->character == 15) sound = 0xAA3;
            CreatePlayerPoseEffect(player->player, 0x86);
        }
        else if (player->basechar == 5) {
            if ((s32)(u8)player->character == 5) sound = 0x4E3;
            CreatePlayerPoseEffect(player->player, 0xB0);
        }
        if (sound != -1) {
            if (work->id == 3) {
                for (channel = 0; channel < 2; ++channel)
                    if (CanUseVoiceChannel(3, channel) == 1) Serif_StopNum(channel);
                voice_play(sound, 3);
            }
            else voice_play_priority_2(sound);
        }
    }
    sa2GameState.missionAndAttackBytes[0x10 + player->player * 3] = 0;
}

void Knuckles2PPowerFlashMan_Destroy(task *tp)
{
    u8 player = tp->awp->work.ub[0];

    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
        EnablePlayerPadRead(player);
    }
    SE_Stop_ID(tp);
    if (hunterPowerFlashTasks[0] == tp) {
        hunterPowerFlashTasks[0] = NULL;
    }
    if (hunterPowerFlashTasks[1] == tp) {
        hunterPowerFlashTasks[1] = NULL;
    }
}

void Knuckles2PPowerFlashMan(task *tp)
{
    anywk *work = tp->awp;
    u8 player = work->work.ub[0];
    u16 *timerPointer = &work->work.uw[1];
    u16 timer = *timerPointer;
    if (timer == 20) {
        DisablePlayerPadRead(player);
        tp->disp_late = Knuckles2PPowerFlashMan_DisplayLate;
        if (tp->awp->work.ub[1] == 16) SE_CallTimed(0x201D, tp, 1, 0, tp->awp->work.sw[2]);
        else SE_CallTimed(0x2014, tp, 1, 0, tp->awp->work.sw[2]);
    }
    else if (timer > 20) {
        if (playerPressedButtons[player] & 0x306FE) *timerPointer = timer + 5;
    }
    if (!playertwp[player] || tp->awp->work.uw[1]++ >= tp->awp->work.uw[2] + 20 ||
        (s32)((u8 *)&sa2GameState)[0x42] == 1) FreeTask(tp);
}

void Knuckles2PPowerFlashMan_DisplayLate(task *object)
{
    anywk *work = object->awp;
    s32 player = work->work.ub[0];
    s32 character = work->work.ub[1];
    NJS_POLYGON_VTX *quad;
    u32 *displayCount;
    s32 count;

    if (CurrentCameraNumber != player) {
        return;
    }
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    switch (character) {
    case 16:
        quad = knuckles_hud_assets.characterFlash[3];
        break;
    case 5:
        quad = knuckles_hud_assets.characterFlash[1];
        break;
    case 15:
        quad = knuckles_hud_assets.characterFlash[2];
        break;
    case 4:
        quad = knuckles_hud_assets.characterFlash[0];
        break;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 0xA);
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        if (player == 0) {
            quad[1].x = quad[0].x = 0.0f;
            quad[3].x = quad[2].x = 320.0f;
        } else {
            quad[1].x = quad[0].x = 321.0f;
            quad[3].x = quad[2].x = 640.0f;
        }
    } else {
        quad[1].x = quad[0].x = 0.0f;
        quad[3].x = quad[2].x = 640.0f;
    }
    chDrawBillboardColorRectangle(quad, 4, 1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    work = object->awp;
    count = (s32)ceilf((f32)(work->work.uw[2] - work->work.uw[1]) / 60.0f);
    if (count < 0) {
        count = 0;
    }
    displayCount = &knuckles_hud_assets.number.number;
    *displayCount = count;
    if (player == 0) {
        knuckles_hud_assets.number.position.x = 128.0f;
    } else {
        knuckles_hud_assets.number.position.x = 448.0f;
    }
    if (*displayCount < 10U) {
        knuckles_hud_assets.number.position.x -= 32.0f;
    }
    DrawStageNumber(&knuckles_hud_assets.number);
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        RestoreRenderViewport();
    }
}

void StartHunterEarthflame(taskwk *work, motionwk *unusedMotion, playerwk *player, knuckleswk *unusedHunter)
{
    task *object;
    s32 other;
    s32 voice;
    s32 index;
    (void)unusedMotion;
    other = player->player == 0 ? 1 : 0;
    object = CreateElementalTask(8, LEV_3, Knuckles2PEarthflameMan, knuckles_control_knuckles2pearthflameman_text);
    if (object) {
        object->awp->work.sb[0] = player->player;
        object->awp->work.ub[1] = other;
        object->disp = HunterEarthflameDisp;
        object->dest = Knuckles2PEarthflameMan_Destroy;
        voice = -1;
        if (player->basechar == 4) {
            if (player->character == 4) voice = 0x4E0;
            else if (player->character == 15) voice = 0xAA2;
            CreatePlayerPoseEffect(player->player, 0x86);
        }
        else if (player->basechar == 5) {
            if (player->character == 5) voice = 0x4E1;
            CreatePlayerPoseEffect(player->player, 0xB0);
        }
        if (voice != -1) {
            if ((u8)work->id == 3) {
                for (index = 0; index < 2; ++index)
                    if (CanUseVoiceChannel(3, index) == 1) Serif_StopNum(index);
                voice_play(voice, 3);
            }
            else voice_play_priority_2(voice);
        }
    }
    sa2GameState.missionAndAttackBytes[0xF + (s8)player->player * 3] = 0;
}

void Knuckles2PEarthflameMan_Destroy(task *tp)
{
    anywk *work = tp->awp;
    playerwk *player = playerpwp[work->work.ub[1]];
    if (player)
        player->confusetimer = 0;
}

void HunterEarthflameDisp(task *object)
{
    /* The Original display callback is a single blr. */
}

void Knuckles2PEarthflameMan(task *effectTask)
{
    anywk *effectWork;
    playerwk **sourcePlayerSlot;
    s32 sourcePlayerIndex;
    s32 targetPlayerIndex;
    s32 voiceId;
    s32 voiceSlot;
    taskwk *targetTaskWork;
    playerwk *targetPlayer;
    u16 elapsedFrames;
    s8 targetMode;
    s32 targetSlot;
    s32 targetCharacter;

    effectWork = effectTask->awp;
    targetSlot = effectTask->awp->work.ub[1];
    sourcePlayerIndex = effectWork->work.ub[0];
    targetTaskWork = playertwp[targetSlot];
    targetPlayer = playerpwp[targetSlot];
    targetPlayerIndex = targetSlot;
    if (sa2GameState.stageFrameCount < 60U) {
        FreeTask(effectTask);
        return;
    }
    if (targetTaskWork == NULL || effectWork->work.uw[1]++ >= 625 || (s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        FreeTask(effectTask);
        return;
    }
    elapsedFrames = effectTask->awp->work.uw[1];
    if (elapsedFrames == 80) {
        targetCharacter = (s8)targetPlayer->character;
        if ((s16)targetPlayer->confusetimer > 0) {
            voiceId = -1;
            if (targetCharacter == 4) {
                voiceId = 0x510;
            }
            else if (targetCharacter == 5) {
                voiceId = 0x511;
            }
            if (voiceId != -1) {
                if ((u8)targetTaskWork->id == 3) {
                    voiceSlot = 0;
                    do {
                        if (CanUseVoiceChannel(3, voiceSlot) == 1) {
                            Serif_StopNum(voiceSlot);
                        }
                        voiceSlot += 1;
                    } while (voiceSlot < 2);
                    voice_play(voiceId, 3);
                    return;
                }
                voice_play_priority_2(voiceId);
            }
        }
    } else if (elapsedFrames == 25) {
        targetMode = (s8)targetTaskWork->mode;
        if ((s8)sa2GameState.TWO_PLAYER != 0) {
            if ((targetMode < 0x3D || targetMode > 0x3F) &&
                (targetMode < 0x41 || targetMode > 0x43)) {
                targetTaskWork->flag |= 4;
                if ((s32)(u8)playerpwp[sourcePlayerIndex]->character == 0x10) {
                    targetPlayer->confusetimer = 0x2D0;
                    CreatePlayerOrbitStars(targetPlayerIndex);
                    CreatePlayerOrbitStars(targetPlayerIndex);
                    return;
                }
                targetPlayer->confusetimer = 0x258;
                CreatePlayerOrbitStars(targetPlayerIndex);
            }
        } else if (!(njScalor(&targetPlayer->spd) >= targetPlayer->p.run_speed) &&
                   (targetMode < 0x3D || targetMode > 0x3F) &&
                   (targetMode < 0x41 || targetMode > 0x43) &&
                   (targetPlayer->m.action != 0x17 || player_read_stick(targetTaskWork, targetPlayer, NULL, NULL) == 0) &&
                   targetMode != 0x3B) {
            targetTaskWork->flag |= 4;
        }
    } else {
        if (elapsedFrames == 20 && (s32)(u8)playerpwp[sourcePlayerIndex]->basechar == 4) {
            CreatePlayerThunderBolts(targetPlayerIndex, 5);
            SE_CallTimed(0x2012, playertwp[sourcePlayerIndex], 1, 0, 0x3C);
            return;
        }
        if (elapsedFrames == 3) {
            sourcePlayerSlot = &playerpwp[sourcePlayerIndex];
            if ((s32)(u8)(*sourcePlayerSlot)->basechar != 5) {
                return;
            }
            CreateBlackWaveEffect(sourcePlayerIndex, targetPlayerIndex, 0xB);
            if ((s32)(u8)(*sourcePlayerSlot)->character == 0x10) {
                SE_Call(0x201C, NULL, 0, 0);
                return;
            }
            SE_CallTimed(0x2013, playertwp[sourcePlayerIndex], 1, 0, 0x3C);
        }
    }
}

void hunter_start_earthquake(taskwk *taskWork, motionwk *motionWork, playerwk *player, knuckleswk *unusedHunter)
{
    s8 activePlayer;
    s8 targetPlayerIndex;
    task *effectTask;
    s32 effectCharacter;
    s16 contactFlags;
    u8 characterId;

    sa2GameState.ringAttacks[(s8)player->player].first = 0;
    activePlayer = player->player;
    if (activePlayer == 0) {
        targetPlayerIndex = 1;
    } else {
        targetPlayerIndex = 0;
    }
    effectTask = CreateElementalTask(8U, LEV_3, Knuckles2PEarthquakeMan, knuckles_control_knuckles2pearthquakeman_text);
    if (effectTask != NULL) {
        anywk *effect = effectTask->awp;

        effect->work.ub[0] = targetPlayerIndex;
        effectCharacter = (u8)player->character;
        effectTask->awp->work.ub[1] = (u8)effectCharacter;
        effectTask->dest = Knuckles2PEarthquakeMan_Destroy;
        contactFlags = taskWork->flag;
        if (contactFlags & 3) {
            s32 mode;
            s32 requestedAction;
            s32 nextAction;
            s16 flags;
            s32 voiceId = -1;

            if ((s32)player->basechar == 4) {
                characterId = player->character;
                requestedAction = 0x8A;
                mode = 0x40;
                nextAction = 0;
                if ((s8)characterId == 4) {
                    voiceId = 0x4DE;
                } else if ((s8)characterId == 0xF) {
                    voiceId = 0xAA1;
                }
            } else {
                requestedAction = 0xB2;
                mode = 0x40;
                nextAction = 0;
                if ((s32)player->character == 5) {
                    voiceId = 0x4DF;
                }
            }
            if (voiceId != -1) {
                u8 channel = taskWork->id;

                if (channel == 3) {
                    s32 voiceSlot = 0;

                    do {
                        if (CanUseVoiceChannel(3, voiceSlot) == 1) {
                            Serif_StopNum(voiceSlot);
                        }
                        ++voiceSlot;
                    } while (voiceSlot < 2);
                    voice_play(voiceId, 3);
                } else {
                    voice_play_priority_2(voiceId);
                }
            }
            ReleasePlayerHeldTask(taskWork, motionWork, player);
            ClearPlayerVelocities(motionWork, player);
            taskWork->mode = mode;
            player->m.reqaction = (s16)requestedAction;
            player->m.nextaction = (s16)nextAction;
            flags = taskWork->flag;
            taskWork->flag = flags & ~0x2500;
        }
    }
}

void Knuckles2PEarthquakeMan_Destroy(task *effectTask)
{
    taskwk **targetTaskSlot;
    u8 targetPlayerIndex;
    s32 slot;
    targetPlayerIndex = (u8)effectTask->awp->work.ub[0];
    if ((u32)sa2GameState.stageFrameCount < 0x3CU) {
        FreeTask(effectTask);
        return;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1 || (s8)sa2GameState.controllerAndMenuBytes[0xB] != 0) {
        return;
    }
    StartCameraShake(targetPlayerIndex, 3.0f, 0x3C);
    slot = targetPlayerIndex;
    targetTaskSlot = &playertwp[slot];
    if ((*targetTaskSlot)->flag & 3) {
        SetPlayerBackLaunch(targetPlayerIndex, 0.0f, 0.0f, 0.0f);
        playerpwp[slot]->inputModeArgument = 0x7B;
        if ((u8)effectTask->awp->work.ub[1] == 0x10) {
            playerpwp[slot]->nocontimer = 0x12C;
        }
        else {
            playerpwp[slot]->nocontimer = 0x78;
        }
    }
    SE_CallTimed(0x2011, *targetTaskSlot, 1, 0, 0x3C);
    SetPlayerRumblePulsed(targetPlayerIndex, 7, 0x24, 0x30);
    SetPlayerRumble(~(targetPlayerIndex | targetPlayerIndex) & 1, 5, 0xF, 0);
}

void Knuckles2PEarthquakeMan(task *tp)
{
    anywk *work = tp->awp;
    if (!playertwp[work->work.ub[0]] || work->work.uw[1]++ >= 60) FreeTask(tp);
}

s32 TryQueueHunterRingAttack(taskwk *twp, playerwk *pwp)
{
    s32 player;
    s8 playerState;
    if (sa2GameState.TWO_PLAYER == 0 && GetStageNum() != 0x21) {
        return 0;
    }
    player = pwp->player;
    playerState = sa2GameState.attackTimers[player];
    if (playerState > 0) {
        return 0;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 0) {
        return 0;
    }
    if (twp->mode != 0 && twp->mode != 1) {
        return 0;
    }
    if ((s32)sa2GameState.ringAttacks[player].third == 1) {
        if (hunterPowerFlashTasks[player] == 0) {
            pwp->action_list[pwp->action_num++ & 7] = 0x55;
        }
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[player].second == 1) {
        pwp->action_list[pwp->action_num++ & 7] = 0x54;
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[player].first == 1) {
        pwp->action_list[pwp->action_num++ & 7] = 0x53;
        return 1;
    }
    return 0;
}

void KnucklesSunglassesMan_Destroy(task *tp)
{
    u8 player = tp->awp->work.ub[0];
    knuckleswk *work = (knuckleswk *)playertp[player]->awp;
    sa2GameState.sunglassesPlayerMask &= ~(1 << player);
    work->sunglass_ang = 0;
    SE_Call(0x200F, 0, 0, 0);
}

void KnucklesSunglassesMan_Display(task *tp)
{
    s32 player = tp->awp->work.ub[0];
    u32 color;
    if (!((s8)sa2GameState.sunglassesPlayerMask & (1 << player)) || (s8)sa2GameState.controllerAndMenuBytes[11] != 0) return;
    color = playerpwp[player]->basechar == 5 ? 0x80006000 : 0x80000060;
    knuckles_hud_assets.sunglassesQuad[0].col = knuckles_hud_assets.sunglassesQuad[1].col =
        knuckles_hud_assets.sunglassesQuad[2].col = knuckles_hud_assets.sunglassesQuad[3].col = color;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        if (player == 0) {
            knuckles_hud_assets.sunglassesQuad[1].x = knuckles_hud_assets.sunglassesQuad[0].x = 0.0f;
            knuckles_hud_assets.sunglassesQuad[3].x = knuckles_hud_assets.sunglassesQuad[2].x = 320.0f;
        } else {
            knuckles_hud_assets.sunglassesQuad[1].x = knuckles_hud_assets.sunglassesQuad[0].x = 321.0f;
            knuckles_hud_assets.sunglassesQuad[3].x = knuckles_hud_assets.sunglassesQuad[2].x = 640.0f;
        }
    } else {
        knuckles_hud_assets.sunglassesQuad[1].x = knuckles_hud_assets.sunglassesQuad[0].x = 0.0f;
        knuckles_hud_assets.sunglassesQuad[3].x = knuckles_hud_assets.sunglassesQuad[2].x = 640.0f;
    }
    chDrawBillboardColorRectangle(knuckles_hud_assets.sunglassesQuad, 4, 1);
}

void KnucklesSunglassesMan(task *tp)
{
    anywk *awp = tp->awp;
    u8 player = awp->work.ub[0];
    knuckleswk *work = (knuckleswk *)playertp[player]->awp;
    if (awp->work.sw[1]++ > 30) {
        work->sunglass_ang = AdjustAngle(work->sunglass_ang, 0x2000, 0x400);
        if (work->sunglass_ang == 0x2000)
            sa2GameState.sunglassesPlayerMask |= 1 << player;
    }
    /* The original accesses player work before testing player-task presence. */
    if (!playertwp[player] || ((const s8 *)playerJumpButtonPressed)[player] ||
        ((const s8 *)&sa2GameState)[0x42] ||
        ((const s8 *)&sa2GameState)[0x43])
        FreeTask(tp);
}

static inline f32 KnucklesSqrtDistance(f32 targetDistance)
{
    volatile f32 roundedDistance;
    if (targetDistance > 0.0f) {
        const f64 half = 0.5;
        const f64 three = 3.0;
        f64 inverseRoot = __frsqrte(targetDistance);
        inverseRoot = half * inverseRoot * (three - inverseRoot * inverseRoot * targetDistance);
        inverseRoot = half * inverseRoot * (three - inverseRoot * inverseRoot * targetDistance);
        inverseRoot = half * inverseRoot * (three - inverseRoot * inverseRoot * targetDistance);
        roundedDistance = (f32)(targetDistance * inverseRoot);
        return roundedDistance;
    }
    return targetDistance;
}

static inline f32 HunterPlanarExtent(f32 x, f32 y)
{
    return KnucklesSqrtDistance((x * x) + (y * y));
}

static inline f32 HunterSpatialExtent(f32 x, f32 y, f32 z)
{
    return KnucklesSqrtDistance((z * z) + ((x * x) + (y * y)));
}
/** Selects an attack scale for the active hunter character. */
static inline f32 HunterAttackScale(const playerwk *player)
{
    f32 characterScale;

    switch ((s8)player->character) {
    case PLNO_KNUCKLES:
    case PLNO_ROUGE:
        characterScale = 1.0f;
        break;
    case PLNO_CHAOS0:
        characterScale = 1.6f;
        break;
    case PLNO_TICAL:
        characterScale = 0.65f;
        break;
    }
    return characterScale;
}

void hunter_set_shapes(taskwk *taskWork, playerwk *player)
{
    CCL_INFO *collisionEnd;
    CCL_INFO *shapes;
    CCL_INFO *rightAttackShapes;
    CCL_INFO *leftAttackShapes;
    CCL_INFO *upwardAttackShapes;
    colliwk *collisionWork;
    colliwk *collision;
    f32 characterScale;
    f32 maxRange;
    f32 centerDistance;
    s16 flags;
    s16 requestedAction;
    s32 damageMode;
    s32 damageResponse;
    u8 itemMode;
    u8 mode;
    collision = taskWork->cwp;
    if (collision != NULL) {
        shapes = collision->info;
        shapes[1].attr = (s32)(shapes[1].attr | 0x10);
        shapes[2].attr = (s32)(shapes[2].attr | 0x10);
        shapes[3].attr = (s32)(shapes[3].attr | 0x10);
        shapes[4].attr = (s32)(shapes[4].attr | 0x10);
        shapes->attr &= 0xFFFFBFFF;
        if (player->item & 0x8000) {
            itemMode = (u8)taskWork->mode;
            damageMode = 3;
            damageResponse = 3;
            if (((s8)itemMode == 0x4E) || ((s8)itemMode == 0x4D)) {
                shapes->attr |= 0x4000;
            }
        }
        else {
            mode = (u8)taskWork->mode;
            if ((s8)mode == 0x4D) {
                damageMode = 1;
                damageResponse = 3;
            }
            else if ((s8)mode == 0x4C) {
                damageMode = 1;
                damageResponse = 1;
            }
            else if ((u8)(mode - 0x4D) <= 1U) {
                damageMode = 2;
                damageResponse = 1;
                shapes->attr |= 0x4000;
            }
            else {
                flags = taskWork->flag;
                if (flags & 0x100) {
                    damageMode = 1;
                    damageResponse = 1;
                }
                else if (flags & 0x400) {
                    damageMode = 1;
                    damageResponse = 1;
                }
                else {
                    damageMode = 0;
                    damageResponse = 0;
                }
            }
        }
        shapes->damage = ((u8)shapes->damage & 0xFFFFFFFC & ~3) | (damageMode & 3);
        shapes->damage = ((u8)shapes->damage & 0xFFFFFFF3 & ~0xC) | ((damageResponse << 2) & 0xC);
        characterScale = HunterAttackScale(player);
        requestedAction = (s16)player->m.reqaction;
        switch (requestedAction) {
        case 0x69:
            shapes->damage = (u8)shapes->damage & 0xFFFFFFFC;
            shapes->damage = ((u8)shapes->damage & 0xFFFFFFF3) | 0xC;
            shapes[2].attr = (s32)(shapes[2].attr & 0xFFFFFFEF);
            shapes[2].center.x = (f32)((2.0f * njCos(taskWork->ang.y)) + shapes->center.x);
            shapes[2].center.y = (f32)shapes->center.y;
            shapes[2].center.z = (f32)((2.0f * njSin(taskWork->ang.y)) + shapes->center.z);
            shapes[3].attr = (s32)(shapes[3].attr & 0xFFFFFFEF);
            shapes[3].center.x = (f32)((-4.75f * njCos(taskWork->ang.y)) + shapes->center.x);
            shapes[3].center.y = (f32)(shapes->center.y - 0.75f);
            shapes[3].center.z = (f32)((-4.75f * njSin(taskWork->ang.y)) + shapes->center.z);
            shapes[2].a = (f32)(4.5f * characterScale);
            break;

        case 0x6D:
        case 0x6F:
        case 0x70:
        case 0x72:
            rightAttackShapes = taskWork->cwp->info;
            rightAttackShapes[1].attr = (s32)(rightAttackShapes[1].attr & 0xFFFFFFEF);
            if ((s32)(u8)player->character != 5) {
                shapes[1].center = player->righthand_pos;
            }
            else {
                NJS_VECTOR leftFoot = player->leftfoot_vec;
                leftFoot.x *= 0.5f * player->p.height;
                leftFoot.y *= 0.5f * player->p.height;
                leftFoot.z *= 0.5f * player->p.height;
                njAddVector(&leftFoot, &player->leftfoot_pos);
                shapes[1].center = leftFoot;
            }
            shapes[1].a = (f32)(8.0f * characterScale);
            break;

        case 0x6E:
        case 0x71:
            leftAttackShapes = taskWork->cwp->info;
            leftAttackShapes[1].attr = (s32)(leftAttackShapes[1].attr & 0xFFFFFFEF);
            if ((s32)(u8)player->character != 5) {
                shapes[1].center = player->lefthand_pos;
            }
            else {
                NJS_VECTOR rightFoot = player->rightfoot_vec;
                rightFoot.x *= 0.5f * player->p.height;
                rightFoot.y *= 0.5f * player->p.height;
                rightFoot.z *= 0.5f * player->p.height;
                njAddVector(&rightFoot, &player->rightfoot_pos);
                shapes[1].center = rightFoot;
            }
            shapes[1].a = (f32)(8.0f * characterScale);
            break;

        case 0x7F: {
            NJS_VECTOR up;
            upwardAttackShapes = taskWork->cwp->info;
            upwardAttackShapes[4].attr = (s32)(upwardAttackShapes[4].attr & 0xFFFFFFEF);
            up.x = 0.0f;
            up.y = 1.0f;
            up.z = 0.0f;
            PlayerVectorToWorld(taskWork, &up);
            up.x *= 15.0f;
            up.y *= 15.0f;
            up.z *= 15.0f;
            njAddVector(&up, &taskWork->pos);
            shapes[4].center = up;
            shapes[4].a = (f32)15.0f;
            break;
        }
        }
        collisionWork = taskWork->cwp;
        maxRange = 0.0f;
        shapes = collisionWork->info;
        collisionEnd = &shapes[collisionWork->nbInfo];
        while (shapes < collisionEnd) {
            f32 a;
            f32 b;
            f32 c;
            a = shapes->a;
            b = shapes->b;
            c = shapes->c;
            if (shapes->attr & 0x20) {
                centerDistance = njDistanceP2P(&taskWork->pos, &shapes->center);
            }
            else {
                centerDistance = njScalor(&shapes->center);
            }
            switch (shapes->form) {
            case 0:
                centerDistance = centerDistance + a;
                break;
            case 6:
                centerDistance = centerDistance + (a + b);
                break;
            case 1:
            case 2:
                centerDistance = centerDistance + HunterPlanarExtent(a, b);
                break;
            default:
                centerDistance = centerDistance + HunterSpatialExtent(a, b, c);
                break;
            }
            if (centerDistance > maxRange) {
                maxRange = centerDistance;
            }
            ++shapes;
        }
        collisionWork->colli_range = 1.01f * maxRange;
    }
}
/** Chooses the climb animation and rate from horizontal and vertical movement along the wall. */
void hunter_climb_anim(taskwk *twp, playerwk *pwp)
{
    f32 zspeed;
    f64 zMagnitude;
    if ((s16)pwp->m.action == 106 || (s16)pwp->m.action == 104 ||
        (s16)pwp->m.action == 98)
        return;
    if (!(twp->flag & 1) ||
        (0.0f == pwp->spd.x && 0.0f == pwp->spd.z)) {
        pwp->m.reqaction = 103;
        return;
    }
    zspeed = pwp->spd.z;
    zMagnitude = __fabs(zspeed);
    if (__fabs(pwp->spd.x) > zMagnitude) {
        pwp->m.reqaction = 100;
        return;
    }
    if (zspeed > 0.0f) {
        pwp->rspd = zspeed;
        pwp->m.reqaction = 102;
    }
    else {
        pwp->rspd = -zspeed;
        pwp->m.reqaction = 101;
    }
}

s32 hunter_probe_steep(taskwk *work, motionwk *motion, playerwk *player)
{
    CSTS query;
    s32 remaining;
    OBJ_LANDCOLL *entry;
    f32 x;
    f32 z;
    query.radius = player->p.height;
    query.angx = work->ang.x;
    query.angz = work->ang.z;
    query.campos = work->cwp->info->center;
    query.spd.z = 0.0f;
    query.spd.y = 0.0f;
    query.spd.x = 0.0f;
    (void)CollectCollisionSweepCandidates((CollisionRayQuery *)&query);
    z = -1.5f;
    for (; z <= 1.5f; z += 1.5f) {
        for (x = -1.5f; x <= 1.5f; x += 1.5f) {
            query.campos = work->cwp->info->center;
            query.campos.x += x;
            remaining = landCollisionCandidateCount;
            entry = land_manager_collision_entries;
            query.campos.z += z;
            for (; remaining > 0; --remaining, ++entry) {
                if (SweepSphereAgainstLandObject(&query, entry->pObject, (u32)entry->slAttribute, 0) == 1 &&
                    (query.normal2.y < 0.86f || query.find_count > 1U))
                    return 1;
            }
        }
    }
    return 0;
}
/** Checks whether the hunter can continue climbing in the requested direction without hitting blocking terrain. */
s32 hunter_probe_climb(taskwk *taskWork, motionwk *motion, playerwk *player)
{
    CollisionQueryBuffer work;
    CollisionQueryResult *contact;
    s32 surfaceRemaining;
    OBJ_LANDCOLL *surfaceLand;
    colliwk *collision;
    f32 normalY;
    s16 contactsRemaining;
    s32 foundSurface;
    collision = taskWork->cwp;
    if ((collision != NULL) && (collision->flag & 0x10)) {
        return 1;
    }
    work.surface.radius = 0.5f * player->p.height;
    work.surface.angx = taskWork->ang.x;
    work.surface.angz = taskWork->ang.z;
    work.surface.campos.x = (work.surface.radius * njCos(taskWork->ang.y)) + taskWork->cwp->info->center.x;
    work.surface.campos.y = taskWork->cwp->info->center.y;
    work.surface.campos.z = (work.surface.radius * njSin(taskWork->ang.y)) + taskWork->cwp->info->center.z;
    work.surface.spd = motion->spd;
    (void)CollectCollisionSweepCandidates(&work.ray);
    {
        OBJ_LANDCOLL *blockingLand;
        s32 blockingRemaining;
        blockingRemaining = landCollisionCandidateCount;
        blockingLand = land_manager_collision_entries;

        for (; blockingRemaining > 0; blockingRemaining -= 1, ++blockingLand) {
            if ((blockingLand->slAttribute & 0x2002) &&
                SweepSphereAgainstLandObject(&work.surface, blockingLand->pObject, blockingLand->slAttribute, 0) == 1) {
                return 3;
            }
        }
    }
    surfaceRemaining = landCollisionCandidateCount;
    surfaceLand = land_manager_collision_entries;
    foundSurface = 0;
    for (; surfaceRemaining > 0; surfaceRemaining -= 1, ++surfaceLand) {
        if (!(surfaceLand->slAttribute & 0x2002) &&
            SweepSphereAgainstLandObject(&work.surface, surfaceLand->pObject, surfaceLand->slAttribute, 0) == 1) {
            foundSurface = 1;
            if (surfaceLand->slAttribute & 0x08001080) {
                return 1;
            }
            contactsRemaining = work.surface.find_count;
            contact = collisionQueryResults;
            for (; contactsRemaining > 0; contactsRemaining -= 1, ++contact) {
                normalY = contact->oriented_normal.y;
                if ((normalY <= -0.71f) || (normalY >= 0.71f)) {
                    return 1;
                }
            }
        }
    }
    if (foundSurface == 1) {
        if (PlayerCollide(taskWork, motion, player) != 0) {
            return 2;
        }
        return 1;
    }
    return 0;
}
/** Probes ahead during a glide for surfaces that can end the glide or become a climb. */
s32 hunter_probe_glide(taskwk *taskWork, motionwk *motion, playerwk *player, knuckleswk *knuckles)
{
    CollisionQueryBuffer work;
    CollisionQueryResult *contact;
    s32 surfaceRemaining;
    OBJ_LANDCOLL *surfaceLand;
    colliwk *collision;
    f32 normalY;
    s16 contactsRemaining;
    s32 foundSurface;
    u16 collisionId;
    collision = taskWork->cwp;
    if ((collision != NULL) && (collision->flag & 0x10)) {
        collisionId = collision->id;
        if ((collisionId == 0) || ((u16)(collisionId - 1) <= 2U)) {
            return 0;
        }
        taskWork->flag &= 0xFFFFFBFF;
        taskWork->flag &= 0xFFFFFEFF;
        taskWork->mode = 0xA;
        player->m.reqaction = 0xF;
        knuckles->timer = 0;
        return 1;
    }
    work.surface.radius = 0.5f * player->p.height;
    work.surface.angx = taskWork->ang.x;
    work.surface.angz = taskWork->ang.z;
    work.surface.campos.x = (work.surface.radius * njCos(taskWork->ang.y)) + taskWork->cwp->info->center.x;
    work.surface.campos.y = taskWork->cwp->info->center.y;
    work.surface.campos.z = (work.surface.radius * njSin(taskWork->ang.y)) + taskWork->cwp->info->center.z;
    work.surface.spd = motion->spd;
    (void)CollectCollisionSweepCandidates(&work.ray);
    if ((s16)landCollisionCandidateCount <= 0) {
        return 0;
    }
    {
        OBJ_LANDCOLL *blockingLand;
        s32 blockingRemaining;
        blockingLand = land_manager_collision_entries;
        blockingRemaining = landCollisionCandidateCount;

        for (; blockingRemaining > 0; blockingRemaining -= 1, ++blockingLand) {
            if ((blockingLand->slAttribute & 0x2002) &&
                SweepSphereAgainstLandObject(&work.surface, blockingLand->pObject, blockingLand->slAttribute, 0) == 1) {
                return 3;
            }
        }
    }
    surfaceRemaining = landCollisionCandidateCount;
    surfaceLand = land_manager_collision_entries;
    foundSurface = 0;
    for (; surfaceRemaining > 0; surfaceRemaining -= 1, ++surfaceLand) {
        if (!(surfaceLand->slAttribute & 0x2002) &&
            SweepSphereAgainstLandObject(&work.surface, surfaceLand->pObject, surfaceLand->slAttribute, 0) == 1) {
            foundSurface = 1;
            if (surfaceLand->slAttribute & 0x08001080) {
                AlignHunterToWallNormal(taskWork, player, knuckles, &work.surface.normal2);
                return 1;
            }
            contactsRemaining = work.surface.find_count;
            contact = collisionQueryResults;
            for (; contactsRemaining > 0; contactsRemaining -= 1, ++contact) {
                normalY = contact->oriented_normal.y;
                if ((normalY <= -0.71f) || (normalY >= 0.71f)) {
                    if (normalY >= 0.0f) {
                        AlignHunterToWallNormal(taskWork, player, knuckles, &contact->oriented_normal);
                    }
                    PlayerCollide(taskWork, motion, player);
                    return 1;
                }
            }
        }
    }
    if (foundSurface == 1) {
        if (PlayerCollide(taskWork, motion, player) != 0) {
            return 2;
        }
        return 1;
    }
    return 0;
}

void AlignHunterToWallNormal(taskwk *taskWork, playerwk *player, knuckleswk *knuckles, const NJS_VECTOR *normal)
{
    f32 deltaX;
    f32 deltaZ;
    NJS_POINT3 position;
    motionwk *motion;
    s32 normalAngle;
    motion = playermwp[player->player];
    normalAngle = (s32)(10430.38043493439 * atan2f(normal->z, normal->x));
    if (DiffAngle(taskWork->ang.y + 0x8000, normalAngle) > 0x2000) {
        if (SubAngle(taskWork->ang.y + 0x8000, normalAngle) > 0) {
            taskWork->ang.y = normalAngle + 0x4000;
        }
        else {
            taskWork->ang.y = normalAngle - 0x4000;
        }
    }
    else {
        taskWork->ang.y = normalAngle + SubAngle(taskWork->ang.y + 0x8000, normalAngle);
    }
    motion->ang_aim.y = taskWork->ang.y;
    knuckles->turnBankAngle = 0;
    GetPlayerTransformHistory(player->player, 1, &position, 0);
    deltaX = taskWork->pos.x - position.x;
    deltaZ = taskWork->pos.z - position.z;
    taskWork->pos.x += deltaX + normal->x;
    taskWork->pos.z += deltaZ + normal->z;
}
/** Starts the hunter's spiral attack and plays the character's matching cue. */
void hunter_start_spiral(taskwk *twp, playerwk *pwp, knuckleswk *kwp)
{
    twp->mode = 77;
    pwp->m.reqaction = 127;
    kwp->timer = 0;
    pwp->spd.x = pwp->spd.z = 0.0f;
    pwp->spd.y = 3.2f;
    twp->flag |= 0x400;
    if (pwp->character == 16)
        SE_Call(0x201B, 0, 0, 0);
    else if (pwp->character == 15)
        SE_CallAtPoint(0x3025, 0, 0, 127, &twp->pos);
    else if (pwp->character == 4)
        SE_CallAtPoint(0x3008, 0, 0, 127, &twp->pos);
    else if (pwp->character == 5)
        SE_CallAtPoint(0x3019, 0, 0, 127, &twp->pos);
    SetPlayerRumble(pwp->player, 5, 20, 1);
}
/** Advances the current ground attack to its next move when the required animation and contact conditions are met. */
s32 HunterAdvanceGroundAttack(taskwk *twp, motionwk *mwp, playerwk *pwp, knuckleswk *kwp)
{
    if (twp->mode != 0x49 && twp->mode != 0x4C) {
        if (!(twp->flag & 3)) return 0;
        if (twp->flag & 0x800) return 0;
        if (twp->mode == 0x4E) return 0;
    }
    ++kwp->timer;
    switch (twp->mode) {

    case 0x47:
        if (playerActionButtonPressed[pwp->player]) kwp->queuedAttackMode = 0x48;
        else if (!playerActionButtonHeld[pwp->player] && kwp->queuedAttackMode != 0x48) kwp->queuedAttackMode = 1;
        if (pwp->m.flag & 1) {
            twp->mode = kwp->queuedAttackMode;
            if (twp->mode == 1) {
                if (twp->flag & 3) {
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 15;
                }
                kwp->timer = 0;
                twp->flag &= ~0x400;
            }
            else {
                kwp->queuedAttackMode = 1;
                kwp->timer = 0;
                if (pwp->character == 16) SE_Call(0x2019, 0, 0, 0);
                else if (pwp->basechar == 4) SE_Call(0x200B, 0, 0, 0);
                else SE_Call(0x200D, 0, 0, 0);
                SetPlayerRumble(pwp->player, 6, 30, 0);
            }
            return 1;
        }
        break;

    case 0x4A:
        if (playerActionButtonPressed[pwp->player]) kwp->queuedAttackMode = 0x4B;
        else if (!playerActionButtonHeld[pwp->player] && kwp->queuedAttackMode != 0x4B) kwp->queuedAttackMode = 1;
        if (pwp->m.flag & 1) {
            twp->mode = kwp->queuedAttackMode;
            if (twp->mode == 1) {
                if (twp->flag & 3) {
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 15;
                }
                kwp->timer = 0;
                twp->flag &= ~0x400;
            }
            else {
                kwp->queuedAttackMode = 1;
                kwp->timer = 0;
                if (pwp->character == 16) SE_Call(0x2019, 0, 0, 0);
                else if (pwp->basechar == 4) SE_Call(0x200B, 0, 0, 0);
                else SE_Call(0x200D, 0, 0, 0);
                SetPlayerRumble(pwp->player, 6, 30, 0);
            }
            return 1;
        }
        break;

    case 0x4B:
        if (playerActionButtonPressed[pwp->player]) kwp->queuedAttackMode = 0x4C;
        else if (!playerActionButtonHeld[pwp->player] && kwp->queuedAttackMode != 0x4C) kwp->queuedAttackMode = 1;
        if (pwp->m.flag & 2) {
            twp->mode = kwp->queuedAttackMode;
            if (twp->mode == 0x4C) {
                kwp->queuedAttackMode = 1;
                kwp->timer = 0;
                if (pwp->character == 16) SE_Call(0x2019, 0, 0, 0);
                else if (pwp->basechar == 4) {
                    SE_Call(0x200C, 0, 0, 0);
                    if (pwp->character == 4) SE_CallAtPoint(0x3007, 0, 0, 127, &twp->pos);
                    else if (pwp->character == 15) SE_CallAtPoint(0x3024, 0, 0, 127, &twp->pos);
                }
                else {
                    SE_Call(0x200E, 0, 0, 0);
                    if (pwp->character == 5) SE_CallAtPoint(0x3018, 0, 0, 127, &twp->pos);
                }
                SetPlayerRumble(pwp->player, 4, 30, 1);
            }
            else {
                if (twp->flag & 3) {
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 15;
                }
                kwp->timer = 0;
                twp->flag &= ~0x400;
            }
            return 1;
        }
        break;

    case 0x48:
        if (playerActionButtonPressed[pwp->player]) kwp->queuedAttackMode = 0x49;
        else if (!playerActionButtonHeld[pwp->player] && kwp->queuedAttackMode != 0x49) kwp->queuedAttackMode = 1;
        if (pwp->m.flag & 2) {
            twp->mode = kwp->queuedAttackMode;
            if (twp->mode == 0x49) {
                kwp->queuedAttackMode = 1;
                kwp->timer = 0;
                pwp->spd.y = 2.4f;
                if (pwp->character == 16) SE_Call(0x201A, 0, 0, 0);
                else if (pwp->basechar == 4) {
                    SE_Call(0x200C, 0, 0, 0);
                    if (pwp->character == 4) SE_CallAtPoint(0x3007, 0, 0, 127, &twp->pos);
                    else if (pwp->character == 15) SE_CallAtPoint(0x3024, 0, 0, 127, &twp->pos);
                }
                else {
                    SE_Call(0x200E, 0, 0, 0);
                    if (pwp->character == 5) SE_CallAtPoint(0x3018, 0, 0, 127, &twp->pos);
                }
                SetPlayerRumble(pwp->player, 3, 15, 1);
            }
            else {
                if (twp->flag & 3) {
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 15;
                }
                kwp->timer = 0;
                twp->flag &= ~0x400;
            }
            return 1;
        }
        break;

    case 0x49:
        if (pwp->spd.y <= 0.0f) {
            if (twp->flag & 3) {
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            else {
                twp->mode = 0xA;
                pwp->m.reqaction = 15;
            }
            kwp->timer = 0;
            twp->flag &= ~0x400;
            return 1;
        }
        break;

    case 0x4C:
        if (kwp->timer > 40 || (kwp->timer > 10 && !playerActionButtonHeld[pwp->player])) {
            if (twp->flag & 3) {
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            else {
                twp->mode = 0xA;
                pwp->m.reqaction = 15;
            }
            kwp->timer = 0;
            twp->flag &= ~0x400;
            return 1;
        }
        break;
    }
    return 0;
}
/** Recognizes sustained stick rotation from successive heading samples for the spiral action. */
static inline void UpdateKnucklesSpinHistory(knuckleswk *kwp)
{
    Angle first;
    Angle previous;
    Angle difference;
    Angle current;
    s32 index;
    const s8 *history;
    s32 direction;
    s32 count;
    s32 cooldown;
    cooldown = KNUCKLES_HISTORY_COOLDOWN(kwp);
    if (cooldown == 0) {
        index = (u8)kwp->inputHistoryBytes[0];
        history = &kwp->inputHistoryBytes[1];
        count = direction = 0;
        do {
            index &= 63;
            current = (s32)history[(s8)index] * 256;
            if (count == 0) {
                first = previous = current;
            }
            difference = SubAngle(current, previous);
            if (direction == 0) {
                direction = difference;
            }
            else if (direction > 0) {
                if (difference < 0) {
                    break;
                }
                if (SubAngle(current, first) > 0 && SubAngle(first, previous) > 0) {
                    KNUCKLES_HISTORY_COOLDOWN(kwp) = 60;
                    break;
                }
            }
            else if (direction < 0) {
                if (difference > 0) {
                    break;
                }
                if (SubAngle(current, first) < 0 && SubAngle(first, previous) < 0) {
                    KNUCKLES_HISTORY_COOLDOWN(kwp) = 60;
                    break;
                }
            }
            if (DiffAngle(difference, 0) > 0x4000) {
                break;
            }
            previous = current;
            --index;
        } while (++count < 64);
    }
    else {
        KNUCKLES_HISTORY_COOLDOWN(kwp) = (s16)(cooldown - 1);
    }
}
/** Samples stick rotation and offers the hunter's available ground attacks. */
s32 hunter_offer_attack(taskwk *twp, playerwk *pwp, knuckleswk *kwp)
{
    Angle angle;
    s8 sample;
    if (player_read_stick(twp, pwp, &angle, NULL)) {
        sample = (s8)(angle >> 8);
    } else {
        sample = 0;
    }
    kwp->inputHistoryBytes[1 + ((u8)kwp->inputHistoryBytes[0] & 63)] = sample;
    UpdateKnucklesSpinHistory(kwp);
    ++kwp->inputHistoryBytes[0];
    if ((s8)twp->mode != 0 && (s8)twp->mode != 1 && (s8)twp->mode != 12 &&
        (s8)twp->mode != 64 && (s8)twp->mode != 17) {
        return 0;
    }
    if (KNUCKLES_HISTORY_COOLDOWN(kwp) > 0) {
        pwp->action_list[pwp->action_num++ & 7] = 0x4D;
    }
    else if (pwp->spd.x <= pwp->p.run_speed) {
        pwp->action_list[pwp->action_num++ & 7] = 0x47;
    }
    else {
        pwp->action_list[pwp->action_num++ & 7] = 0x4A;
    }
    return 1;
}

void hunter_place_held(taskwk *twp, motionwk *mwp, knuckleswk *kwp)
{
    taskwk *held;
    NJS_POINT3 position;
    NJS_VECTOR direction;
    f32 distance;
    s32 requested;
    /* Original f31 is uninitialized for other characters. */
    if (kwp->pw.htp != NULL && (GetPlayerInteractionFlags(twp, &kwp->pw) & 0x200)) {
        held = kwp->pw.htp->twp;
        switch (kwp->pw.character) {
        case 4:
            distance = 1.2f;
            break;
        case 16:
            distance = 2.0f;
            break;
        case 15:
            distance = 1.2f;
            break;
        case 5:
            distance = 1.5f;
            break;
        }
        requested = (s16)kwp->pw.m.reqaction;
        if (requested == 0x31 || (u16)(requested - 0x32) <= 2) {
            position.x = 2.5f * kwp->pw.righthand_inv.x + kwp->pw.righthand_pos.x;
            position.y = 2.5f * kwp->pw.righthand_inv.y + kwp->pw.righthand_pos.y;
            position.z = 2.5f * kwp->pw.righthand_inv.z + kwp->pw.righthand_pos.z;
            position.x += kwp->pw.righthand_vec.x * distance;
            position.y += kwp->pw.righthand_vec.y * distance;
            position.z += kwp->pw.righthand_vec.z * distance;
        }
        else {
            position.x = 0.5f * (kwp->pw.righthand_pos.x + kwp->pw.lefthand_pos.x);
            position.y = 0.5f * (kwp->pw.righthand_pos.y + kwp->pw.lefthand_pos.y);
            position.z = 0.5f * (kwp->pw.righthand_pos.z + kwp->pw.lefthand_pos.z);
            direction.x = kwp->pw.righthand_vec.x + kwp->pw.lefthand_vec.x;
            direction.y = kwp->pw.righthand_vec.y + kwp->pw.lefthand_vec.y;
            direction.z = kwp->pw.righthand_vec.z + kwp->pw.lefthand_vec.z;
            if (0.0f == njScalor(&direction))
                direction.x = direction.y = direction.z = 0.0f;
            else
                njUnitVector(&direction);
            position.x += direction.x * distance;
            position.y += direction.y * distance;
            position.z += direction.z * distance;
        }
        held->pos = position;
    }
}
/** Releases the held object toward the contact target once the aimed throw reaches its release frame. */
s32 hunter_test_throw_at(task *tp, taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    f32 horizontal;
    NJS_VECTOR velocity;
    task *hit;
    playerwk *throwPlayer;
    taskwk *held;
    int character;
    taskwk *target;
    if (pwp->htp == NULL) {
        if (twp->flag & 0x800) {
            twp->flag &= ~0x800;
            return 1;
        }
    } else {
        const CCL_INFO *targetInfo;
        if ((s16)pwp->m.reqaction == 0x49 && pwp->m.nframe >= 7.0f &&
            (hit = CCL_SearchHitKindTask(tp, 1)) != NULL) {
            held = pwp->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                target = hit->twp;
                targetInfo = target->cwp->info;
                velocity.x = (target->pos.x + targetInfo->center.x) - held->pos.x;
                velocity.y = (target->pos.y + targetInfo->center.y) - held->pos.y;
                velocity.z = (target->pos.z + targetInfo->center.z) - held->pos.z;
                if ((horizontal = (velocity.x * velocity.x) + (velocity.z * velocity.z)) > 0.0f) {
                    f64 estimate = __frsqrte((f64)horizontal);
                    vf32 rounded;
                    estimate = 0.5 * estimate *
                        -((f64)horizontal * (estimate * estimate) - 3.0);
                    estimate = 0.5 * estimate *
                        -((f64)horizontal * (estimate * estimate) - 3.0);
                    estimate = 0.5 * estimate *
                        -((f64)horizontal * (estimate * estimate) - 3.0);
                    rounded = (f32)((f64)horizontal * estimate);
                    horizontal = rounded;
                }
                velocity.x = horizontal;
                velocity.z = 0.0f;
                njUnitVector(&velocity);
                velocity.x *= 3.0f;
                velocity.y *= 3.0f;
                PlayerVectorToWorld(twp, &velocity);
                pwp->htp->mwp->spd = velocity;
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            {
                if (pwp->character == 4) {
                    SE_CallAtPoint(0x3005, NULL, 0, 0x7F, &twp->pos);
                } else {
                    character = pwp->character;
                    if (character == 5) {
                        SE_CallAtPoint(0x3016, NULL, 0, 0x7F, &twp->pos);
                    }
                }
                SE_Call(0x8007, 0, 0, 0);
            }
            return 1;
        }
        throwPlayer = pwp;
        if (((s16)throwPlayer->m.reqaction == 0x49) && (pwp->m.nframe >= 7.0f)) {
            held = throwPlayer->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                velocity.x = 2.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                PlayerVectorToWorld(twp, &velocity);
                throwPlayer->htp->mwp->spd = velocity;
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            {
                if (pwp->character == 4) {
                    SE_CallAtPoint(0x3005, NULL, 0, 0x7F, &twp->pos);
                } else if (pwp->character == 5) {
                    SE_CallAtPoint(0x3016, NULL, 0, 0x7F, &twp->pos);
                }
                SE_Call(0x8007, 0, 0, 0);
            }
            return 1;
        }
    }
    return 0;
}
/** Throws on the animation's release frame, aiming at a nearby contact target when available. */
s32 hunter_test_throw(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    CollisionCandidate *entry;
    const CCL_INFO *target_info;
    taskwk *held;
    taskwk *candidate;
    taskwk *target;
    f32 distance;
    f32 horizontal;
    NJS_VECTOR velocity;
    if (pwp->player == 0)
        entry = ccl_player1_other_search_entries;
    else
        entry = ccl_player2_other_search_entries;
    if (pwp->htp == NULL) {
        if (twp->flag & 0x800) {
            twp->flag &= ~0x800;
            return 1;
        }
    } else {
        if ((*(const s16 *)&pwp->m.reqaction == 0x31 && pwp->m.nframe >= 3.0f) ||
            (*(const s16 *)&pwp->m.reqaction == 0x33 && pwp->m.nframe >= 2.0f)) {
            if (entry->work != NULL) {
                held = pwp->htp->twp;
                if (held != NULL) {
                    held->flag &= ~0x8000;
                    target = entry->work;
                    distance = entry->distance;
                    while ((candidate = entry->work) != NULL) {
                        if ((candidate->cwp->id == 2 || candidate->cwp->id == 3) &&
                            candidate->id != 10 && entry->distance < distance) {
                            distance = entry->distance;
                            target = candidate;
                        }
                        ++entry;
                    }
                    target_info = target->cwp->info;
                    velocity.x = target->pos.x + target_info->center.x - twp->pos.x;
                    velocity.y = target->pos.y + target_info->center.y - twp->pos.y;
                    velocity.z = target->pos.z + target_info->center.z - twp->pos.z;
                    if ((horizontal = velocity.x * velocity.x + velocity.z * velocity.z) > 0.0f)
                    {
                        f64 estimate = __frsqrte((f64)horizontal);
                        vf32 rounded;
                        estimate = 0.5 * estimate * -((f64)horizontal * (estimate * estimate) - 3.0);
                        estimate = 0.5 * estimate * -((f64)horizontal * (estimate * estimate) - 3.0);
                        estimate = 0.5 * estimate * -((f64)horizontal * (estimate * estimate) - 3.0);
                        rounded = (f32)((f64)horizontal * estimate);
                        horizontal = rounded;
                    }
                    velocity.x = horizontal;
                    velocity.z = 0.0f;
                    njUnitVector(&velocity);
                    velocity.x *= 3.0f;
                    velocity.y *= 3.0f;
                    PlayerVectorToWorld(twp, &velocity);
                    pwp->htp->mwp->spd = velocity;
                }
                twp->flag &= ~0x800;
                pwp->htp = NULL;
                {
                    if (pwp->character == 4) SE_CallAtPoint(0x3005, NULL, 0, 0x7F, &twp->pos);
                    else if (pwp->character == 5) SE_CallAtPoint(0x3016, NULL, 0, 0x7F, &twp->pos);
                    SE_Call(0x8007, 0, 0, 0);
                }
                return 1;
            }
        }
        if ((*(const s16 *)&pwp->m.reqaction == 0x32 && pwp->m.nframe >= 3.0f) ||
            (*(const s16 *)&pwp->m.reqaction == 0x34 && pwp->m.nframe >= 2.0f)) {
            held = pwp->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                velocity.x = 2.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                PlayerVectorToWorld(twp, &velocity);
                pwp->htp->mwp->spd = velocity;
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            {
                if (pwp->character == 4) SE_CallAtPoint(0x3005, NULL, 0, 0x7F, &twp->pos);
                else if (pwp->character == 5) SE_CallAtPoint(0x3016, NULL, 0, 0x7F, &twp->pos);
                SE_Call(0x8007, 0, 0, 0);
            }
            return 1;
        }
        if (*(const s16 *)&pwp->m.reqaction == 0x35 &&
            ((pwp->basechar == 4 && pwp->m.nframe <= 2.0f) ||
             (pwp->basechar == 5 && pwp->m.nframe <= 6.0f))) {
            held = pwp->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                PushPlayerOutsideObject(twp, held, pwp);
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            return 1;
        }
    }
    return 0;
}
/** Keeps the hunter aligned while pulling and rechecks the offered interaction before attaching the object. */
s32 hunter_test_pull(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    unsigned flags;
    player_approach_touched(twp, mwp, pwp);
    if (pwp->m.action == 0x46 && pwp->m.nframe < pwp->m.plactptr[pwp->m.action].racio) {
        if (player_read_stick(twp, pwp, NULL, NULL) ||
            njRandom() < 0.1f) {
            pwp->m.reqaction = 0x4F;
            pwp->m.nextaction = 0x23;
            return 0;
        }
    }
    if (pwp->m.action == 0x4F) {
        if (!(twp->flag & 0x800)) {
            flags = GetPlayerInteractionFlags(twp, pwp);
            if (flags) {
                switch (player_face_offer(twp, mwp, pwp)) {

                case 4:
                    if (flags & 0x1000) {
                        if (pwp->character == 4)
                            SE_CallAtPoint(0x3004, NULL, 0, 0x7F, &twp->pos);
                        else if (pwp->character == 5)
                            SE_CallAtPoint(0x3015, NULL, 0, 0x7F, &twp->pos);
                        SE_Call(0x2004, 0, 0, 0);
                        pwp->htp = pwp->ttp;
                        pwp->htp->twp->flag |= 0x8200;
                        pwp->htp->twp->id = 10;
                        twp->flag |= 0x800;
                        twp->flag &= ~8;
                        return 0;
                    }
                    break;
                }
            }
        }
        else if ((s32)GetPlayerInteractionFlags(twp, pwp) != 0) {
            return 0;
        }
        player_stand(twp, mwp, pwp);
    }
    else if (pwp->m.action == 0x23) {
        flags = GetPlayerInteractionFlags(twp, pwp);
        if ((s32)flags != 0 && (flags & 0x200)) {
            twp->mode = 0x15;
            return 1;
        }
    }
    return 0;
}
/** Attaches the offered object once the hunter reaches the grab frame for that character. */
s32 hunter_test_pick_up(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    unsigned flags;
    player_approach_touched(twp, mwp, pwp);
    if ((pwp->basechar == 4 && pwp->m.nframe >= 2.0f) ||
        (pwp->basechar == 5 && pwp->m.nframe >= 6.0f)) {
        flags = GetPlayerInteractionFlags(twp, pwp);
        if (flags) {
            switch (player_face_offer(twp, mwp, pwp)) {

            case 4:
                if (flags & 0x200) {
                    twp->mode = 0x15;
                    if (pwp->character == 4)
                        SE_CallAtPoint(0x3004, NULL, 0, 0x7F, &twp->pos);
                    else if (pwp->character == 5)
                        SE_CallAtPoint(0x3015, NULL, 0, 0x7F, &twp->pos);
                    SE_Call(0x2004, 0, 0, 0);
                    pwp->htp = pwp->ttp;
                    pwp->htp->twp->flag |= 0x8000;
                    twp->flag |= 0x800;
                    twp->flag &= ~8;
                    return 1;
                }
                break;
            }
        }
        player_stand(twp, mwp, pwp);
    }
    return 0;
}
/** Dispatches the hunter's selected action prompt when the action button is pressed. */
s32 HunterTakeActionOffer(taskwk *twp, motionwk *mwp, playerwk *pwp, knuckleswk *kwp)
{
    s8 *actions = pwp->action_list;
    s32 count = pwp->action_num;
    s32 i;
    s32 action;
    if (!playerActionButtonPressed[pwp->player]) {
        if (twp->mode == 0x4E) for (i = 0; i < count; ++i) if (pwp->action_list[i] == 0x3D) {
                    {
                        ClearPlayerVelocities(mwp, pwp);
                        KNUCKLES_CHARGE(kwp) = 0.0f;
                        kwp->digEffectTimer = 0;
                        if (twp->mode != 0x4E) pwp->m.reqaction = 0x5A;
                        twp->mode = 0x3D;
                        if (pwp->character == 4) voice_play_priority_2(0x4F6);
                        else if (pwp->character == 5) voice_play_priority_2(0x4F7);
                    }
                    SE_Stop(0x2016, twp);
                    return 1;
                }
        return 0;
    }
    if (!count) return 0;
    action = pwp->action_sel;
    for (i = 0; i < count; ++i) if (action == *actions) break;
        else ++actions;
    if (count == i) {
        action = pwp->action_list[0];
        if (GetStageNum() == 90) switch (action) {
            case 0x47: case 0x4A: case 0x4D: return 0;
            }
    }
    pwp->action_last = (s8)action;
    switch (action) {
    case 22: StartPlayerGrabObject(twp, pwp);
        return 1;
    case 23: StartPlayerGrabReverse(twp, pwp);
        return 1;
    case 19: StartPlayerPickUp(twp, pwp);
        return 1;
    case 10: StartPlayerFall(twp, pwp);
        return 1;
    case 26: StartPlayerGroundThrow(twp, pwp);
        return 1;
    case 33: StartPlayerAirThrow(twp, pwp);
        return 1;
    case 20: StartPlayerPutDown(twp, mwp, pwp);
        return 1;
    case 61: {
        ClearPlayerVelocities(mwp, pwp);
        KNUCKLES_CHARGE(kwp) = 0.0f;
        kwp->digEffectTimer = 0;
        if (twp->mode != 0x4E) pwp->m.reqaction = 0x5A;
        twp->mode = 0x3D;
        if (pwp->character == 4) voice_play_priority_2(0x4F6);
        else if (pwp->character == 5) voice_play_priority_2(0x4F7);
    }
        return 1;

    case 64:
        pwp->spd.x = 0.0f;
        pwp->spd.y = 0.0f;
        pwp->spd.z = 0.0f;
        twp->mode = 0x40;
        pwp->m.reqaction = 0x5E;
        pwp->m.nextaction = 0;
        if (pwp->character == 4) voice_play_priority_2(0x4F8);
        else if (pwp->character == 5) voice_play_priority_2(0x4F9);
        return 1;

    case 65:
        ClearPlayerVelocities(mwp, pwp);
        KNUCKLES_CHARGE(kwp) = 0.0f;
        kwp->digEffectTimer = 0;
        pwp->m.reqaction = 0x5F;
        twp->mode = 0x41;
        if (pwp->character == 4) voice_play_priority_2(0x4F6);
        else if (pwp->character == 5) voice_play_priority_2(0x4F7);
        return 1;

    case 68:
        pwp->spd.x = 0.0f;
        pwp->spd.y = 0.0f;
        pwp->spd.z = 0.0f;
        twp->mode = 0x44;
        pwp->m.reqaction = 0x63;
        pwp->m.nextaction = 0x67;
        if (pwp->character == 4) voice_play_priority_2(0x4F8);
        else if (pwp->character == 5) voice_play_priority_2(0x4F9);
        return 1;

    case 78:
        pwp->m.reqaction = 0x73;
        twp->mode = 0x4E;
        twp->flag |= 0x400;
        pwp->spd.y = -5.0f;
        kwp->timer = 0;
        SE_CallTimed(0x2016, twp, 1, 0, 2);
        return 1;
    case 24: player_release_and_stand(twp, mwp, pwp);
        return 1;
    case 42: player_call(twp, pwp);
        return 1;
    case 41: player_pull_heavy(twp, pwp);
        return 1;
    case 50: StartPlayerMonitorLook(twp, pwp);
        return 1;
    case 48: StartPlayerShrineLook(twp, pwp);
        return 1;
    case 45: StartPlayerMelody(twp, pwp);
        return 1;
    case 46: StartPlayerMelodyLoop(twp, pwp);
        return 1;
    case 43: StartPlayerChaoPet(twp, pwp);
        return 1;
    case 44: StartPlayerThrowChaoOnMachine(twp, pwp);
        return 1;
    case 49: player_pull_buried(twp, pwp);
        return 1;

    case 71:
        twp->mode = 0x47;
        pwp->m.reqaction = 0x6D;
        kwp->timer = 0;
        twp->flag |= 0x400;
        {
            if (pwp->character == 16) SE_Call(0x2019, 0, 0, 0);
            else if (pwp->basechar == 4) SE_Call(0x200B, 0, 0, 0);
            else SE_Call(0x200D, 0, 0, 0);
            SetPlayerRumble(pwp->player, 6, 30, 0);
        }
        return 1;

    case 74:
        twp->mode = 0x4A;
        pwp->m.reqaction = 0x70;
        kwp->timer = 0;
        twp->flag |= 0x400;
        {
            if (pwp->character == 16) SE_Call(0x2019, 0, 0, 0);
            else if (pwp->basechar == 4) SE_Call(0x200B, 0, 0, 0);
            else SE_Call(0x200D, 0, 0, 0);
            SetPlayerRumble(pwp->player, 6, 30, 0);
        }
        return 1;
    case 77: hunter_start_spiral(twp, pwp, kwp);
        return 1;

    case 82:
        {
        task *tp;
        pwp->action_sel = 0;
        twp->mode = 0x35;
        if (pwp->basechar == 4) pwp->m.reqaction = 0x87;
        else if (pwp->basechar == 5) pwp->m.reqaction = 0xB1;
        pwp->m.nextaction = 0;
        twp->flag &= ~0x2500;
        tp = CreateElementalTask(8, 2, KnucklesSunglassesMan, knuckles_control_knucklessunglassesman_text);
        if (tp) {
            tp->awp->work.sb[0] = pwp->player;
            tp->disp_late = KnucklesSunglassesMan_Display;
            tp->dest = KnucklesSunglassesMan_Destroy;
        }
        return 1;
    }
    case 83: hunter_start_earthquake(twp, mwp, pwp, kwp);
        return 1;
    case 84: StartHunterEarthflame(twp, mwp, pwp, kwp);
        return 1;
    case 85: StartHunterPowerFlash(twp, mwp, pwp, kwp);
        return 1;
    case 86: ClearPlayerVelocities(mwp, pwp);
        twp->mode = 0x56;
        return 1;
    case 87: ClearPlayerVelocities(mwp, pwp);
        twp->mode = 0x57;
        pwp->m.reqaction = 0xD4;
        return 1;
    }
    return 0;
}
/** Applies a pending object or stage request while the hunter carries an object. */
s32 HunterTakeHeldRequest(taskwk *twp, motionwk *mwp, playerwk *pwp, knuckleswk *kwp)
{
    if (!(twp->flag & 0x1000)) return 0;
    switch ((s8)twp->smode) {
    case 4: twp->mode = 0x1E;
        pwp->m.reqaction = 0x2D;
        twp->flag &= ~0x2000;
        break;
    case 6: twp->mode = 0x1F;
        pwp->m.reqaction = 0x2D;
        twp->flag &= ~0x2000;
        break;
    case 8: twp->mode = 0x1C;
        pwp->m.reqaction = 0x2F;
        twp->flag &= ~0x2000;
        break;

    case 1:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 2;
        pwp->m.reqaction = 8;
        pwp->hpos = 0.0f;
        twp->flag |= 0x2000;
        break;

    case 16:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 6;
        pwp->m.reqaction = 0x42;
        twp->flag |= 0x500;
        pwp->jumptimer = (s16)pwp->p.jump2_timer;
        break;

    case 9:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x12;
        if (pwp->inputModeArgument == 86 && !playerMotionCatalog[86].mot) pwp->inputModeArgument = 0;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        pwp->mlotp = 0;
        break;

    case 20:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x33;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        break;

    case 10:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x12;
        pwp->m.reqaction = 0xB;
        twp->ang.z = 0;
        twp->ang.x = 0;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag |= 0x500;
        pwp->rspd = 2.0f;
        PlayerMotionSoundHook();
        twp->flag &= ~0x2000;
        pwp->mlotp = 0;
        break;
    case 15: twp->mode = 0x15;
        pwp->m.reqaction = 0x23;
        twp->flag &= ~0x2000;
        break;

    case 17:
        if (twp->mode == 0x19 || pwp->spd.x > pwp->p.run_speed) {
            pwp->hpos = 0.0f;
            twp->flag |= 0x2000;
        }
        return 0;

    case 22:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x26;
        pwp->m.reqaction = 0x37;
        kwp->timer = 180;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2000;
        if (pwp->character == 4) voice_play_priority_2(0x510);
        else if (pwp->character == 5) voice_play_priority_2(0x511);
        break;

    case 23:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x26;
        pwp->m.reqaction = 0x37;
        kwp->timer = 180;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2000;
        if (pwp->character == 4) voice_play_priority_2(0x512);
        else if (pwp->character == 5) voice_play_priority_2(0x513);
        break;

    case 24:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x10;
        pwp->m.reqaction = 0x18;
        {
            if (pwp->character == 15) SE_CallAtPoint(0x3028, 0, 0, 127, &twp->pos);
            else if (pwp->character == 4) SE_CallAtPoint(0x300B, 0, 0, 127, &twp->pos);
            else if (pwp->character == 5) SE_CallAtPoint(0x301C, 0, 0, 127, &twp->pos);
        }
        SetPlayerRumble(pwp->player, 3, 7, 0);
        CreatePlayerBurstStars(pwp->player);
        twp->flag &= ~0x2000;
        break;

    case 26:
        twp->mode = 0x15;
        pwp->m.reqaction = 0x23;
        pwp->htp = pwp->nhtp;
        pwp->nhtp = 0;
        pwp->htp->twp->flag |= 0x8000;
        twp->flag |= 0x800;
        twp->flag &= ~8;
        twp->flag &= ~0x2000;
        break;

    case 33:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x35;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        twp->flag &= ~0x2500;
        break;
    case 25: pwp->breathtimer = 0;
        break;
    case 27: ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x37;
        pwp->m.reqaction = 0x39;
        twp->flag &= ~0x2000;
        break;

    case 36:
        ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->flag &= ~0x3C;
        pwp->item &= ~0xC003;
        player_stand(twp, mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 37: ReleasePlayerHeldTask(twp, mwp, pwp);
        twp->mode = 0x39;
        pwp->m.reqaction = 0x3B;
        twp->flag &= ~0x2000;
        break;
    default: return 0;
    }
    return 1;
}
/** Applies the next object or stage request to ordinary hunter movement. */
s32 HunterTakeRequest(taskwk *twp, motionwk *mwp, playerwk *pwp, knuckleswk *kwp)
{
    s32 i;
    if (!(twp->flag & 0x1000)) return 0;
    switch ((s8)twp->smode) {
    case 4: twp->mode = 7;
        pwp->m.reqaction = 0xD;
        twp->flag &= ~0x2500;
        break;
    case 6: twp->mode = 8;
        pwp->m.reqaction = 0xD;
        twp->flag &= ~0x2500;
        break;
    case 5: twp->mode = 0xA;
        pwp->m.reqaction = 0x4A;
        twp->flag &= ~0x2500;
        kwp->timer = 0;
        break;
    case 8: twp->mode = 0xA;
        pwp->m.reqaction = 0x17;
        twp->flag &= ~0x2500;
        kwp->timer = 0;
        break;
    case 1: twp->mode = 2;
        pwp->m.reqaction = 8;
        pwp->hpos = 0.0f;
        twp->flag &= ~0x500;
        twp->flag |= 0x2000;
        break;
    case 16: twp->mode = 6;
        pwp->m.reqaction = 0x42;
        twp->flag |= 0x500;
        pwp->jumptimer = (s16)pwp->p.jump2_timer;
        break;

    case 9:
        twp->mode = 0x12;
        if (pwp->inputModeArgument == 86 && !playerMotionCatalog[86].mot) pwp->inputModeArgument = 0;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        pwp->mlotp = 0;
        break;

    case 20:
        twp->mode = 0x33;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        break;

    case 10:
        twp->mode = 0x12;
        pwp->m.reqaction = 0xB;
        twp->ang.z = 0;
        twp->ang.x = 0;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag |= 0x500;
        pwp->rspd = 2.0f;
        PlayerMotionSoundHook();
        twp->flag &= ~0x2000;
        pwp->mlotp = 0;
        break;
    case 15: player_stand(twp, mwp, pwp);
        twp->flag &= ~0x2500;
        break;

    case 17:
        if (twp->mode == 1 || pwp->spd.x > pwp->p.run_speed) {
            pwp->hpos = 0.0f;
            twp->flag &= ~0x500;
            twp->flag |= 0x2000;
        }
        return 0;

    case 24:
        twp->mode = 0x10;
        if (pwp->inputModeArgument == 0x7B) pwp->m.reqaction = 0x7B;
        else pwp->m.reqaction = 0x18;
        if (GetStageNum() == 33) {
            for (i = 0; i < 2; ++i) if (CanUseVoiceChannel(3, i) == 1) Serif_StopNum(i);
            switch (pwp->character) {
            case 4: voice_play(0x844, 3);
                break;
            case 5: voice_play(0x89B, 3);
                break;
            }
        }
        else {
            if (pwp->character == 15) SE_CallAtPoint(0x3028, 0, 0, 127, &twp->pos);
            else if (pwp->character == 4) SE_CallAtPoint(0x300B, 0, 0, 127, &twp->pos);
            else if (pwp->character == 5) SE_CallAtPoint(0x301C, 0, 0, 127, &twp->pos);
        }
        SetPlayerRumble(pwp->player, 3, 7, 0);
        CreatePlayerBurstStars(pwp->player);
        twp->flag &= ~0x2500;
        break;

    case 26:
        twp->mode = 0x15;
        pwp->m.reqaction = 0x23;
        pwp->htp = pwp->nhtp;
        pwp->nhtp = 0;
        pwp->htp->twp->flag |= 0x8000;
        twp->flag |= 0x800;
        twp->flag &= ~8;
        twp->flag &= ~0x2500;
        break;

    case 22:
        twp->mode = 0x26;
        pwp->m.reqaction = 0x37;
        kwp->timer = 180;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        if (pwp->character == 4) voice_play_priority_2(0x510);
        else if (pwp->character == 5) voice_play_priority_2(0x511);
        break;

    case 23:
        twp->mode = 0x26;
        pwp->m.reqaction = 0x37;
        kwp->timer = 180;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        if (pwp->character == 4) voice_play_priority_2(0x512);
        else if (pwp->character == 5) voice_play_priority_2(0x513);
        break;
    case 35: twp->mode = 0x34;
        pwp->m.reqaction = 0x17;
        twp->flag &= ~0x500;
        twp->flag |= 0x2000;
        break;
    case 33: twp->mode = 0x35;
        pwp->m.reqaction = (s16)pwp->inputModeArgument;
        twp->flag &= ~0x2500;
        break;
    case 25: twp->mode = 0x35;
        pwp->m.reqaction = 0x38;
        pwp->breathtimer = 0;
        twp->flag &= ~0x2500;
        break;
    case 27: twp->mode = 0x37;
        pwp->m.reqaction = 0x39;
        twp->flag &= ~0x2500;
        break;
    case 36: twp->flag &= ~0x3C;
        pwp->item &= ~0xC003;
        player_stand(twp, mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 37: twp->mode = 0x39;
        pwp->m.reqaction = 0x3B;
        twp->flag &= ~0x2500;
        break;
    default: return 0;
    }
    return 1;
}
/** Launches away from the wall with both outward and upward speed when jump is pressed. */
s32 hunter_test_wall_jump(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR direction;
    if (player_jump_pressed(work, player)) {
        player->spd.x = 0.53249997f * player->p.jmp_y_spd;
        player->spd.y = 0.53249997f * player->p.jmp_y_spd;
        player->spd.z = 0.0f;
        direction.x = direction.z = 0.0f;
        direction.y = 1.0f;
        PlayerVectorToWorld(work, &direction);
        work->pos.x += 5.0f * direction.x;
        work->pos.y += 5.0f * direction.y;
        work->pos.z += 5.0f * direction.z;
        work->ang.x = 0;
        work->ang.y = (int)(10430.38043493439 * atan2f(direction.z, direction.x));
        work->ang.z = 0;
        direction.x = direction.z = 0.0f;
        direction.y = 1.0f;
        PlayerVectorToWorld(work, &direction);
        work->pos.x -= 5.0f * direction.x;
        work->pos.y -= 5.0f * direction.y;
        work->pos.z -= 5.0f * direction.z;
        hunter_jump(work, motion, player);
        player->jumptimer = (s16)player->p.jump2_timer;
        return 1;
    }
    return 0;
}

s32 hunter_test_jump(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    s32 clearance;
    s8 character;
    if (player_jump_pressed(twp, pwp) != 0) {
        if (twp->flag & 0x800) {
            if (GetPlayerInteractionFlags(twp, pwp) & 0x200) {
                twp->mode = 0x1D;
                pwp->spd.y = pwp->p.jmp_y_spd;
                pwp->m.reqaction = 0x2D;
                twp->flag &= ~2;
                pwp->jumptimer = 0;
                if ((pwp->shadow.Attr_top & 2) &&
                    fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)
                    clearance = 1;
                else
                    clearance = 0;
                if (clearance) {
                    SE_RestartAtPointForFrames(0x7003, twp, 1, 0x7F, 0x3C, &twp->pos);
                }
                else {
                    if (pwp->character == 0x10)
                        SE_Call(0x2017, 0, 0, 0);
                    else if (pwp->basechar == 4)
                        SE_Call(0x2000, 0, 0, 0);
                    else
                        SE_Call(0x2001, 0, 0, 0);
                    character = pwp->character;
                    if (character == 0xF)
                        SE_CallAtPoint(0x3020, 0, 0, 0x7F, &twp->pos);
                    else if (character == 4)
                        SE_CallAtPoint(0x3000, 0, 0, 0x7F, &twp->pos);
                    else if (character == 5)
                        SE_CallAtPoint(0x3011, 0, 0, 0x7F, &twp->pos);
                }
                return 1;
            }
            ReleasePlayerHeldTask(twp, mwp, pwp);
        }
        hunter_jump(twp, mwp, pwp);
        return 1;
    }
    return 0;
}
/** Starts a hunter jump with the moving platform's velocity when the player leaves one. */
void hunter_jump(taskwk *taskWork, motionwk *motionWork, playerwk *player)
{
    forcewk *platformForce;
    s32 suppressJumpVoice;
    s32 usePositionedJumpSound;
    task *platformTask;
    u8 previousMode;
    u8 characterId;
    platformTask = player->mlotp;
    if (platformTask != NULL) {
        platformForce = platformTask->fwp;
        if (platformForce != NULL) {
            SetPlayerAcceleration(player->player, platformForce->pos_spd.x, platformForce->pos_spd.y, platformForce->pos_spd.z);
        }
    }
    previousMode = (u8)taskWork->mode;
    if (((s8)previousMode == 0xA) || ((s8)previousMode == 0xF)) {
        player->m.reqaction = 0x44;
    }
    else if ((s8)previousMode == 0x3B) {
        player->m.reqaction = 0x6C;
    }
    else {
        player->spd.y = player->p.jmp_y_spd;
        player->m.reqaction = 0x41;
        if ((player->shadow.Attr_top & 2) && (fabsf(player->shadow.y_top - player->shadow.y_bottom) > 7.0f)) {
            suppressJumpVoice = 1;
        }
        else {
            suppressJumpVoice = 0;
        }
        if (suppressJumpVoice == 0) {
            characterId = (u8)player->character;
            if ((s8)characterId == 0xF) {
                SE_CallAtPoint(0x3020, NULL, 0, 0x7F, &taskWork->pos);
            }
            else if ((s8)characterId == 4) {
                SE_CallAtPoint(0x3000, NULL, 0, 0x7F, &taskWork->pos);
            }
            else if ((s8)characterId == 5) {
                SE_CallAtPoint(0x3011, NULL, 0, 0x7F, &taskWork->pos);
            }
        }
    }
    if ((s32)(u8)taskWork->mode != 0x3B) {
        if ((player->shadow.Attr_top & 2) && (fabsf(player->shadow.y_top - player->shadow.y_bottom) > 7.0f)) {
            usePositionedJumpSound = 1;
        }
        else {
            usePositionedJumpSound = 0;
        }
        if (usePositionedJumpSound != 0) {
            SE_RestartAtPointForFrames(0x7003, taskWork, 1, 0x7F, 0x3C, &taskWork->pos);
        }
        else if ((s32)(u8)player->character == 0x10) {
            SE_Call(0x2017, NULL, 0, 0);
        }
        else if ((s32)(u8)player->basechar == 4) {
            SE_Call(0x2000, NULL, 0, 0);
        }
        else {
            SE_Call(0x2001, NULL, 0, 0);
        }
    }
    taskWork->mode = 6;
    taskWork->flag &= ~0x2500;
    taskWork->flag |= 0x400;
    taskWork->flag &= 0xFFFFFFFD;
    player->jumptimer = 0;
}
/** Advances the climb pose from movement and settles it at rest frames when input stops. */
void HunterAdvanceClimbFrames(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR offset;
    f32 currentFrame;
    f32 forwardSpeed;
    f32 forwardFrame;
    f32 backwardFrame;
    offset.x = 0.0f;
    offset.y = player->p.height;
    offset.z = 0.0f;
    PlayerVectorToWorld(work, &offset);
    njSubVector(&work->pos, &offset);
    if ((0.0f != (forwardSpeed = player->spd.x)) && (0.0f == player->stickDrive)) {
        if ((16.0f == (currentFrame = player->m.nframe)) || (30.0f == currentFrame)) {
            work->mode = 0x24;
            player->spd.x = 0.0f;
        }
    }
    else if (forwardSpeed > 0.0f) {
        forwardFrame = player->m.nframe;
        if ((forwardFrame >= 0.0f) && (forwardFrame < 16.0f)) {
            player->m.nframe = (forwardFrame += 2.0f);
            if ((16.0f == player->m.nframe) && (player_read_stick(work, player, NULL, NULL) == 0)) {
                work->mode = 0x24;
                player->spd.x = 0.0f;
                return;
            }
            if ((16.0f == player->m.nframe) && ((u32)(sa2GameState.stageFrameCount & 0x7F) < 0x1FU)) {
                PlayerMotionSoundHook();
            }
        }
        else {
            player->m.nframe += 2.0f;
            if (player->m.nframe >= 32.0f) {
                player->m.nframe = 0.0f;
            }
            if ((30.0f == player->m.nframe) && (player_read_stick(work, player, NULL, NULL) == 0)) {
                work->mode = 0x24;
                player->spd.x = 0.0f;
            }
        }
    }
    else if (forwardSpeed < 0.0f) {
        backwardFrame = player->m.nframe;
        if ((backwardFrame > 16.0f) && (backwardFrame <= 32.0f)) {
            player->m.nframe = backwardFrame - 2.0f;
            if ((16.0f == player->m.nframe) && (player_read_stick(work, player, NULL, NULL) == 0)) {
                work->mode = 0x24;
                player->spd.x = 0.0f;
            }
        }
        else {
            player->m.nframe -= 2.0f;
            if (player->m.nframe < 0.0f) {
                player->m.nframe = 30.0f;
            }
            if ((30.0f == player->m.nframe) && (player_read_stick(work, player, NULL, NULL) == 0)) {
                work->mode = 0x24;
                player->spd.x = 0.0f;
                return;
            }
            if ((30.0f == player->m.nframe) && ((u32)(sa2GameState.stageFrameCount & 0x7F) < 0x1FU)) {
                PlayerMotionSoundHook();
            }
        }
    }
    else {
        player->spd.x = 0.0f;
    }
}

typedef struct {
    knuckleswk *hunter;
    taskwk *owner;
    motionwk *motion;
    s16 action;
} HunterDrawWork;
size_assert(HunterDrawWork, 16);

size_assert(CNK_TINY_HEAD, 4);
static_assert(OFFSET_OF(CNK_TINY_HEAD, texbits) == 2);

#pragma push
#pragma opt_lifetimes off

void KnucklesTheEchidna_DisplayDelayed(task *object)
{
    knuckleswk *hunter;
    taskwk *owner;
    motionwk *motion;
    s16 action;
    uintptr_t renderValue;
    s16 originalWord;
    s16 replacementWord;
    NJS_CNK_OBJECT *primaryObject;
    NJS_CNK_OBJECT *secondaryObject;
    NJS_CNK_OBJECT **primarySlot;
    NJS_POINT3 screen;
    NJS_POINT3 *cullPosition;
    NJS_VECTOR offset;
    NJS_POINT3 translation;
    CCL_INFO *collision;
    s32 motionNumber;
    s32 adjusted;
    NJS_ACTION modelPose;
    NJS_ACTION accessoryPose;
    PL_ACTION *actions;

    owner = object->twp;
    motion = object->mwp;
    hunter = (knuckleswk *)object->awp;
    if ((s8)sa2GameState.missionAndAttackBytes[3] == 0 && sa2GameState.playMode == 1 &&
        CurrentCameraNumber != hunter->pw.player) {
        screen = knuckles_the_echidna_display_delayed_origin;
        if (IsOutsideCameraDirectionRange(&owner->pos, 50.0f)) {
            return;
        }
        cullPosition = &owner->pos;
        renderValue = (uintptr_t)&screen;
        njCalcPoint(0, cullPosition, (NJS_POINT3 *)renderValue);
        if (screen.z > 0.0f || screen.z < -1000.0f) {
            return;
        }
    } else if ((s8)sa2GameState.controllerAndMenuBytes[11] != 0 &&
               (s8)sa2GameState.controllerAndMenuBytes[11] != hunter->pw.player + 1) {
        return;
    }

    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, hunter->pw.player);
    } else {
        ApplyPlayerLight(hunter->pw.player);
    }
    action = hunter->pw.m.action;
    if (!PLAYER_BLINK_HIDDEN(renderValue = owner->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(hunter->tlist);
        njPushMatrixEx();
        if (owner->mode == 0x12) {
            njTranslateEx(&owner->pos);
        } else {
            collision = owner->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -hunter->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, owner->ang.z);
            njRotateX(0, owner->ang.x);
            njRotateY(0, -owner->ang.y);
            njCalcVector(0, &offset, &translation);
            njPopMatrixEx();
            translation.x += collision->center.x;
            translation.y += collision->center.y;
            translation.z += collision->center.z;
            njTranslateEx(&translation);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == hunter->pw.player + 1) {
            njRotateY(0, 0x8000 - owner->ang.y);
        } else {
            switch (hunter->pw.m.action) {
            case 0x69:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                hunter->turnBankAngle = (s16)AdjustAngle( hunter->turnBankAngle,
                    -SubAngle(owner->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, hunter->turnBankAngle);
                break;
            case 0x6A:
                actions = hunter->pw.m.plactptr;
                motionNumber = (s16)actions[(s16)actions[action].actnum].actnum;
                adjusted = (s32)((f32)hunter->turnBankAngle *
                                 (1.0f - hunter->pw.m.nframe / (f32)playerMotionCatalog[motionNumber].mot->nbFrame));
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, adjusted);
                break;
            default:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&owner->scl);
        if ((s32)(u8)owner->mode != 0x36 || hunter->pw.motion_list == NULL) {
            PL_ACTION *drawActions;
            s32 textureFrame;
            s32 textureNumber;
            s32 objectNumber;

            originalWord = 0;
            objectNumber = (s16)hunter->pw.m.plactptr[action].objnum;
            replacementWord = 0;
            primaryObject = NULL;
            secondaryObject = NULL;
            if (objectNumber == 0x1FB) {
                textureFrame = ((s16)hunter->texid >> 1) + 3;
                if (textureFrame >= 7) {
                    textureFrame -= 7;
                }
                textureNumber = textureFrame + 2;
                primarySlot = &playerObjectCatalog[0x20D].obj->child;
                objectNumber = 0x20D;
                {
                    u16 *textureWord =
                        &((CNK_TINY_HEAD *)&(primaryObject = *primarySlot)->model->plist[6])->texbits;
                    s16 previous = *textureWord;
                    u16 replacement = (previous & NJD_FFM_MASK) | textureNumber;
                    u16 nextTextureWord;
                    replacementWord = (*textureWord = replacement);
                    originalWord = previous;
                    nextTextureWord = (replacementWord & NJD_FFM_MASK) | textureNumber;
                    secondaryObject = playerObjectCatalog[0x20D].obj->child->child->child->sibling->child->child->child->child->sibling
                        ->child->child->sibling->sibling->child;
                    /* The secondary node keeps the first replacement after the draw. */
                    ((CNK_TINY_HEAD *)&secondaryObject->model->plist[4])->texbits = replacement;
                    ((CNK_TINY_HEAD *)&secondaryObject->model->plist[4])->texbits = nextTextureWord;
                }
            }
            if ((s16)hunter->pw.m.mtnmode != 2) {
                if ((u32)action == 0xB3U) {
                    drawActions = hunter->pw.m.plactptr;
                    modelPose.object = playerObjectCatalog[objectNumber].obj;
                    modelPose.motion = playerMotionCatalog[(s16)drawActions[(s16)drawActions[action].actnum].actnum].mot;
                    njCnkDrawCachedMotion(modelPose.object, modelPose.motion, hunter->pw.m.nframe);
                    accessoryPose.object = playerObjectCatalog[0x20E].obj;
                    accessoryPose.motion = playerMotionCatalog[(s16)hunter->pw.m.plactptr[249].actnum].mot;
                    njCnkDrawCachedMotion(accessoryPose.object, accessoryPose.motion, hunter->pw.m.nframe);
                } else if ((u32)action == 0xB4U) {
                    accessoryPose.object = playerObjectCatalog[0x20E].obj;
                    accessoryPose.motion = playerMotionCatalog[(s16)hunter->pw.m.plactptr[251].actnum].mot;
                    njCnkDrawCachedMotion(accessoryPose.object, accessoryPose.motion, hunter->pw.m.nframe);
                } else {
                    drawActions = hunter->pw.m.plactptr;
                    modelPose.object = playerObjectCatalog[objectNumber].obj;
                    modelPose.motion = playerMotionCatalog[(s16)drawActions[(s16)drawActions[action].actnum].actnum].mot;
                    njCnkDrawCachedMotion(modelPose.object, modelPose.motion, hunter->pw.m.nframe);
                }
            } else {
                NJS_ACTION directPose;
                directPose.object = playerObjectCatalog[objectNumber].obj;
                directPose.motion = hunter->pw.m.plmtnptr;
                njCnkDrawCachedMotion(directPose.object, directPose.motion, hunter->pw.m.nframe);
            }
            if (primaryObject != NULL) {
                ((CNK_TINY_HEAD *)&primaryObject->model->plist[6])->texbits = originalWord;
            }
            if (secondaryObject != NULL) {
                ((CNK_TINY_HEAD *)&secondaryObject->model->plist[4])->texbits = replacementWord;
            }
        }
        njPopMatrixEx();
    }
    LoadConstantAttr();
    ApplyIndexedLight((s8)defaultObjectLightIndex);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void KnucklesTheEchidna_Display(task *object)
{
    u32 replacementTextureWord;
    struct {
        s16 firstWord;
        u16 *textureWord;
    } primary;
    NJS_POINT3 screen;
    NJS_VECTOR offset;
    NJS_POINT3 translation;
    CCL_INFO *collision;
    s32 motionNumber;
    s32 adjusted;
    HunterDrawWork drawWork;
    PL_ACTION *actions;
    u32 drawFlags;
    u32 drawIndex;

    drawWork.hunter = (knuckleswk *)object->awp;
    drawWork.owner = object->twp;
    drawWork.motion = object->mwp;
    if ((s8)sa2GameState.missionAndAttackBytes[3] == 0 && sa2GameState.playMode == 1 &&
        CurrentCameraNumber != drawWork.hunter->pw.player) {
        screen = knuckles_the_echidna_display_origin;
        if (IsOutsideCameraDirectionRange(&drawWork.owner->pos, 50.0f)) {
            return;
        }
        njCalcPoint(0, &drawWork.owner->pos, &screen);
        if (screen.z > 0.0f || screen.z < -1000.0f) {
            return;
        }
    } else if ((s8)sa2GameState.controllerAndMenuBytes[11] != 0 &&
               (s8)sa2GameState.controllerAndMenuBytes[11] != drawWork.hunter->pw.player + 1) {
        return;
    }

    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    if (playerActiveStageLightIndex[drawWork.hunter->pw.player] != 1 && playerActiveStageLightIndex[drawWork.hunter->pw.player] != 5) {
        OnControl3D(0x2400);
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        replacementTextureWord = currentStageLightIndex;
        drawIndex = drawWork.hunter->pw.player;
        SetPlayerLightIndex(replacementTextureWord, drawIndex);
    } else {
        ApplyPlayerLight(drawWork.hunter->pw.player);
    }
    currentHunterDrawWork = drawWork.hunter;
    njGetMatrix(&hunter_matrix_work.inverseBase);
    njInvertMatrix(&hunter_matrix_work.inverseBase);
    njSetChunkMotionCallback(Chaos0MotionCallback);

    drawWork.action = drawWork.hunter->pw.m.action;
    if (!PLAYER_BLINK_HIDDEN(drawFlags = drawWork.owner->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(drawWork.hunter->tlist);
        njPushMatrixEx();
        if (drawWork.owner->mode == 0x12) {
            njTranslateEx(&drawWork.owner->pos);
        } else {
            collision = drawWork.owner->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -drawWork.hunter->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, drawWork.owner->ang.z);
            njRotateX(0, drawWork.owner->ang.x);
            njRotateY(0, -drawWork.owner->ang.y);
            njCalcVector(0, &offset, &translation);
            njPopMatrixEx();
            translation.x += collision->center.x;
            translation.y += collision->center.y;
            translation.z += collision->center.z;
            njTranslateEx(&translation);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == drawWork.hunter->pw.player + 1) {
            njRotateY(0, 0x8000 - drawWork.owner->ang.y);
        } else {
            switch (drawWork.hunter->pw.m.action) {
            case 0x69:
                njRotateZ(0, drawWork.owner->ang.z);
                njRotateX(0, drawWork.owner->ang.x);
                drawWork.hunter->turnBankAngle = (s16)AdjustAngle( drawWork.hunter->turnBankAngle,
                    -SubAngle(drawWork.owner->ang.y, drawWork.motion->ang_aim.y), 0x800);
                njRotateY(0, 0x8000 - drawWork.owner->ang.y);
                njRotateX(0, drawWork.hunter->turnBankAngle);
                break;
            case 0x6A: {
                const NJS_MOTION *motion;
                f32 frame;
                s32 rotation;
                actions = drawWork.hunter->pw.m.plactptr;
                motionNumber = (s16)actions[drawWork.action].actnum;
                adjusted = (s16)actions[motionNumber].actnum;
                motion = playerMotionCatalog[adjusted].mot;
                frame = drawWork.hunter->pw.m.nframe;
                rotation = (s32)((f32)drawWork.hunter->turnBankAngle *
                    (1.0f - frame / (f32)motion->nbFrame));
                njRotateZ(0, drawWork.owner->ang.z);
                njRotateX(0, drawWork.owner->ang.x);
                njRotateY(0, 0x8000 - drawWork.owner->ang.y);
                njRotateX(0, rotation);
                break;
            }
            default:
                njRotateZ(0, drawWork.owner->ang.z);
                njRotateX(0, drawWork.owner->ang.x);
                njRotateY(0, 0x8000 - drawWork.owner->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&drawWork.owner->scl);
        if ((s32)(u8)drawWork.owner->mode != 0x36 || drawWork.hunter->pw.motion_list == NULL) {
            NJS_CNK_OBJECT *firstObject;
            NJS_CNK_OBJECT *secondObject;
            PL_ACTION *drawActions;
            s32 objectNumber;
            s16 originalTextureWord;
            const playerobj *model;
            NJS_CNK_OBJECT **primarySlot;

            primary.firstWord = 0;
            adjusted = 0;
            drawActions = drawWork.hunter->pw.m.plactptr;
            objectNumber = (s16)drawActions[drawWork.action].objnum;
            firstObject = NULL;
            secondObject = NULL;
            if (objectNumber == 0x1FB) {
                model = playerObjectCatalog;
                model += objectNumber;
                primarySlot = &model->obj->child;
                primary.textureWord = &((CNK_TINY_HEAD *)&(firstObject = *primarySlot)->model->plist[6])->texbits;
                originalTextureWord = (s16)*primary.textureWord;
                replacementTextureWord = (originalTextureWord & NJD_FFM_MASK) | (((s16)drawWork.hunter->texid >> 1) + 2);
                *primary.textureWord = replacementTextureWord;
                adjusted = replacementTextureWord;
                primary.firstWord = originalTextureWord;
                secondObject = model->obj->child->child->child->sibling->child->child->child->child->sibling
                    ->child->child->sibling->sibling->child;
                /* The secondary node keeps the first replacement after the draw. */
                ((CNK_TINY_HEAD *)&secondObject->model->plist[4])->texbits = adjusted;
                ((CNK_TINY_HEAD *)&secondObject->model->plist[4])->texbits = (u16)((drawFlags = adjusted & NJD_FFM_MASK) | (drawIndex = ((s16)drawWork.hunter->texid >> 1) + 2));
            }
            if ((s16)drawWork.hunter->pw.m.mtnmode != 2) {
                if ((u32)drawWork.action == 0xB3U) {
                    drawActions = drawWork.hunter->pw.m.plactptr;
                    njCnkDrawCachedMotion( playerObjectCatalog[(s16)drawActions[drawWork.action].objnum].obj,
                        playerMotionCatalog[(s16)drawActions[(s16)drawActions[drawWork.action].actnum].actnum].mot,
                        drawWork.hunter->pw.m.nframe);
                } else if ((u32)drawWork.action != 0xB4U) {
                    drawActions = drawWork.hunter->pw.m.plactptr;
                    njCnkDrawCachedMotion( playerObjectCatalog[(s16)drawActions[drawWork.action].objnum].obj,
                        playerMotionCatalog[(s16)drawActions[(s16)drawActions[drawWork.action].actnum].actnum].mot,
                        drawWork.hunter->pw.m.nframe);
                }
            } else {
                njCnkDrawCachedMotion( playerObjectCatalog[(s16)drawWork.hunter->pw.m.plactptr[drawWork.action].objnum].obj, drawWork.hunter->pw.m.plmtnptr, drawWork.hunter->pw.m.nframe);
            }
            if (firstObject != NULL) {
                ((CNK_TINY_HEAD *)&firstObject->model->plist[6])->texbits = primary.firstWord;
            }
            if (secondObject != NULL) {
                ((CNK_TINY_HEAD *)&secondObject->model->plist[4])->texbits = adjusted;
            }
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight((s8)defaultObjectLightIndex);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    hunter_place_held(drawWork.owner, drawWork.motion, drawWork.hunter);
}

void Chaos0MotionCallback(NJS_CNK_OBJECT *jointObject)
{
    NJS_VECTOR point;
    NJS_VECTOR direction;
    u8 pad[12]; // stack padding
    knuckleswk *knuckles;
    knuckles = currentHunterDrawWork;
    point.z = 0.0f;
    point.y = 0.0f;
    point.x = 0.0f;
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1FC].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.root_vec);
        return;
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1FD].obj) {
        if ((s32)(u8)playertwp[knuckles->pw.player]->mode == 1) {
            njRotateX(NULL, knuckles->pw.lean);
        }
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x207].obj) {
        if (playertwp[knuckles->pw.player]->flag & 0x800) {
            njRotateX(NULL, ((motionwk *)knuckles->pw.htp->mwp)->held_rotation);
        }
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x208].obj) {
        if (playertwp[knuckles->pw.player]->flag & 0x800) {
            njRotateX(NULL, -((motionwk *)knuckles->pw.htp->mwp)->held_rotation);
        }
    }
    else {
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1FF].obj) {
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.user0_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.user0_vec);
            return;
        }
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x202].obj) {
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.user1_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.user1_vec);
            return;
        }
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x205].obj) {
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.righthand_pos);
            direction.z = 1.0f;
            direction.y = 0.0f;
            direction.x = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.righthand_inv);
            direction.y = -1.0f;
            direction.x = 0.0f;
            direction.z = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.righthand_vec);
            return;
        }
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x206].obj) {
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.lefthand_pos);
            direction.z = -1.0f;
            direction.y = 0.0f;
            direction.x = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.lefthand_inv);
            direction.y = -1.0f;
            direction.x = 0.0f;
            direction.z = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.lefthand_vec);
            return;
        }
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x203].obj) {
            direction.y = -1.0f;
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.rightfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.rightfoot_vec);
            return;
        }
        if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0x204].obj) {
            direction.y = -1.0f;
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&hunter_matrix_work.inverseBase, &point, &knuckles->pw.leftfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.leftfoot_vec);
        }
    }
}

void DrawRougeModifierShadow(taskwk *work, playerwk *player, s32 motion)
{
    s16 object = player->m.plactptr[motion].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (object == 171) {
        njTranslateEx(&player->user0_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[178].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->righthand_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njTranslate(0, 0.0f, -2.0f, 0.0f);
        njScale(0, 1.2f, 1.0f, 0.7f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->lefthand_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njTranslate(0, 0.0f, -2.0f, 0.0f);
        njScale(0, 1.2f, 1.0f, 0.7f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 2.0f, 1.0f, 1.0f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 2.0f, 1.0f, 1.0f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

typedef struct {
    NJS_ACTION action;
    f32 frame;
} HunterEventPose;
size_assert(HunterEventPose, 12);

typedef struct {
    NJS_ACTION action;
    const playerwk *player;
} HunterPlayerPose;
size_assert(HunterPlayerPose, 12);

static inline void DrawHunterMotion(taskwk *owner, playerwk *player, s32 action)
{
    HunterEventPose eventPose;
    HunterPlayerPose directPose;
    PL_ACTION *actions;
    s32 modelNumber;

    if (owner->mode == 0x36 && player->motion_list) {
        player_hide_event_models(player->player);
        actions = player->m.plactptr;
        modelNumber = (s16)actions[0].objnum;
        eventPose.action.object = playerObjectCatalog[modelNumber].obj;
        eventPose.action.motion = player->motion_list[0];
        eventPose.frame = miniEventMotionFrame;
        njCnkDrawCachedMotion(eventPose.action.object, eventPose.action.motion, eventPose.frame);
        player_draw_event_parts(player->player);
    } else if (player->m.mtnmode != 2) {
        actions = player->m.plactptr;
        njCnkDrawCachedMotion(playerObjectCatalog[(s16)actions[action].objnum].obj,
                              playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot, player->m.nframe);
    } else {
        actions = player->m.plactptr;
        modelNumber = (s16)actions[action].objnum;
        directPose.player = player;
        directPose.action.object = playerObjectCatalog[modelNumber].obj;
        directPose.action.motion = directPose.player->m.plmtnptr;
        njCnkDrawCachedMotion(directPose.action.object, directPose.action.motion, directPose.player->m.nframe);
    }
}

static inline void DrawRougeWings(knuckleswk *hunter, const NJS_MATRIX *matrix)
{
    NJS_MOTION *wingClips[2];
    const playermot *wingMotions;

    if (playerObjectCatalog[0xBE].obj) {
        njPushMatrix(matrix);
        if (hunter->texid != 2) {
            wingMotions = &playerMotionCatalog[hunter->wing_actnum];
            wingClips[0] = wingMotions[0].mot;
            wingClips[1] = wingMotions[1].mot;
            njCnkDrawCachedShapeMotion(playerObjectCatalog[0xBE].obj, wingClips[0], wingClips[1], hunter->wing_frame);
        } else {
            njCnkDrawCachedShapeMotionLink(playerObjectCatalog[0xBE].obj, &hunter->slink, &hunter->mlink, hunter->wing_frame);
        }
        njPopMatrixEx();
    }
}

void RougeDisp(task *object)
{

    uintptr_t renderValue;
    NJS_POINT3 *cullPosition;
    NJS_CNK_OBJECT *scopeObject;
    NJS_CNK_OBJECT *firstBoot;
    NJS_CNK_OBJECT *secondBoot;
    NJS_CNK_OBJECT *firstHandModel;
    NJS_CNK_OBJECT *secondHandModel;
    knuckleswk *knuckles;
    taskwk *work;
    motionwk *motion;
    s16 actionNumber;
    NJS_CNK_MODEL *savedBodyModel;
    NJS_CNK_MODEL *savedBackModel;
    NJS_CNK_MODEL *savedHeadModel;
    NJS_VECTOR cullPoint;
    NJS_VECTOR collisionOffset;
    NJS_VECTOR drawPosition;
    CCL_INFO *collisionInfo;
    NJS_CNK_MODEL **backModelSlot;
    NJS_CNK_MODEL **headModelSlot;
    PL_ACTION *turnActions;
    reformwk *backReform;
    reformwk *bodyReform;
    reformwk *headReform;
    s32 interpolatedTurnAngle;
    u8 renderMode;
    knuckles = (knuckleswk *)object->awp;
    work = object->twp;
    motion = object->mwp;
    if (((s8)sa2GameState.missionAndAttackBytes[3] == 0) && ((s32)sa2GameState.missionAndAttackBytes[1] == 1) && ((s32)CurrentCameraNumber != knuckles->pw.player)) {
        cullPoint = rouge_disp_origin;
        if (IsOutsideCameraDirectionRange(&work->pos, 50.0f) != 0) {
            return;
        }
        cullPosition = &work->pos;
        renderValue = (uintptr_t)&cullPoint;
        njCalcPoint(NULL, cullPosition, (NJS_POINT3 *)renderValue);
        if (cullPoint.z > 0.0f) {
            return;
        }
        if (cullPoint.z < -1000.0f) {
            return;
        }
    } else if (!(((s8)sa2GameState.controllerAndMenuBytes[11] == 0) || ((s8)sa2GameState.controllerAndMenuBytes[11] == (s32)(knuckles->pw.player + 1)))) {
        return;
    }
    SaveConstantAttr();
    OffConstantAttr(0U, 0x200U);
    renderMode = (u8)playerActiveStageLightIndex[knuckles->pw.player];
    if (((s8)renderMode != 1) && ((s8)renderMode != 5)) {
        OnControl3D(0x2400);
    }
    if ((((s32)(u8)sa2GameState.hiddenViewportMask == 1) && ((s32)CurrentCameraNumber == 0)) || (((s8)(u8)sa2GameState.hiddenViewportMask == 2) && ((s32)CurrentCameraNumber == 1)) || ((s8)(u8)sa2GameState.hiddenViewportMask == 3)) {
        SetPlayerLightIndex((s32)(s8)(u8)currentStageLightIndex, knuckles->pw.player);
    } else {
        ApplyPlayerLight(knuckles->pw.player);
    }
    currentHunterDrawWork = knuckles;
    njGetMatrix(&hunter_matrix_work.inverseBase);
    njInvertMatrix(&hunter_matrix_work.inverseBase);
    njSetChunkMotionCallback(RougeMotionCallback);
    actionNumber = knuckles->pw.m.action;
    if (!PLAYER_BLINK_HIDDEN(renderValue = work->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(knuckles->tlist);
        njPushMatrixEx();
        if ((s32)(u8)work->mode == 0x12) {
            njTranslateEx(&work->pos);
        } else {
            collisionInfo = work->cwp->info;
            collisionOffset.z = 0.0f;
            collisionOffset.x = 0.0f;
            collisionOffset.y = 0.5f * -knuckles->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, -work->ang.y);
            njCalcVector(NULL, &collisionOffset, &drawPosition);
            njPopMatrixEx();
            drawPosition.x += collisionInfo->center.x;
            drawPosition.y += collisionInfo->center.y;
            drawPosition.z += collisionInfo->center.z;
            njTranslateEx(&drawPosition);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == (s32)(knuckles->pw.player + 1)) {
            njRotateY(NULL, 0x8000 - work->ang.y);
        } else {
            switch (knuckles->pw.m.action) {

            case 0x69:
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                knuckles->turnBankAngle = AdjustAngle((s32)knuckles->turnBankAngle, -SubAngle(work->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(NULL, 0x8000 - work->ang.y);
                njRotateX(NULL, (s32)knuckles->turnBankAngle);
                break;

            case 0x6A:
                turnActions = knuckles->pw.m.plactptr;
                interpolatedTurnAngle = (s32)((f32)knuckles->turnBankAngle * (1.0f - (knuckles->pw.m.nframe / (f32)playerMotionCatalog [(s16)turnActions[(s16)turnActions[actionNumber].actnum].actnum].mot->nbFrame)));
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, 0x8000 - work->ang.y);
                njRotateX(NULL, interpolatedTurnAngle);
                break;

            default:
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, 0x8000 - work->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&work->scl);
        backReform = knuckles->rw_back;
        if (backReform != NULL) {
            backModelSlot = &playerObjectCatalog[0xAE].obj->child->model;
            savedBackModel = *backModelSlot;
            *backModelSlot = backReform->workobj->model;
        }
        bodyReform = knuckles->rw_body;
        if (bodyReform != NULL) {
            savedBodyModel = playerObjectCatalog[0xAE].obj->model;
            playerObjectCatalog[0xAE].obj->model = bodyReform->workobj->model;
        }
        headReform = knuckles->rw_head;
        if (headReform != NULL) {
            headModelSlot = &playerObjectCatalog[0xBA].obj->child->model;
            savedHeadModel = *headModelSlot;
            *headModelSlot = headReform->workobj->model;
        }
        DrawHunterMotion(work, &knuckles->pw, actionNumber);
        if (knuckles->rw_back != NULL) {
            playerObjectCatalog[0xAE].obj->child->model = savedBackModel;
        }
        if (knuckles->rw_body != NULL) {
            playerObjectCatalog[0xAE].obj->model = savedBodyModel;
        }
        if (knuckles->rw_head != NULL) {
            playerObjectCatalog[0xBA].obj->child->model = savedHeadModel;
        }
        DrawRougeWings(knuckles, &hunter_matrix_work.pose[5]);
        if ((u32)actionNumber != 0x1EU) {
            njPushMatrixEx();
            if (knuckles->pw.equipment & EQUIP_ROUGE_SCOPE) {
                if ((scopeObject = playerObjectCatalog[0xCD].obj) != NULL) {
                    njSetMatrix(NULL, &hunter_matrix_work.pose[3]);
                    njCnkCacheDrawModel(scopeObject->model);
                    scopeObject = scopeObject->child;
                    njTranslateEx(&scopeObject->pos);
                    njRotateZ(NULL, knuckles->sunglass_ang - 0x2000);
                    njCnkCacheDrawModel(scopeObject->model);
                }
            }
            if (knuckles->pw.equipment & EQUIP_ROUGE_BOOTS) {
                if ((firstBoot = playerObjectCatalog[0xC9].obj) != NULL) {
                    njSetMatrix(NULL, &hunter_matrix_work.pose[2]);
                    njCnkDrawCachedObject(firstBoot);
                }
                if ((secondBoot = playerObjectCatalog[0xCB].obj) != NULL) {
                    njSetMatrix(NULL, &hunter_matrix_work.pose[1]);
                    njCnkDrawCachedObject(secondBoot);
                }
            }
            if ((firstHandModel = playerObjectCatalog[0xC4].obj) != NULL) {
                njSetMatrix(NULL, &hunter_matrix_work.pose[6]);
                if (knuckles->pw.equipment & EQUIP_ROUGE_NAILS) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xC7].obj);
                }
                njCnkDrawCachedObject(firstHandModel);
            }
            if ((secondHandModel = playerObjectCatalog[0xC0].obj) != NULL) {
                njSetMatrix(NULL, &hunter_matrix_work.pose[7]);
                if (knuckles->pw.equipment & EQUIP_ROUGE_NAILS) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xC3].obj);
                }
                njCnkDrawCachedObject(secondHandModel);
            }
            njPopMatrixEx();
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight((s32)(s8)(u8)defaultObjectLightIndex);
    if ((s32)(u8)knuckles->pw.character == 0x10) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    DrawRougeModifierShadow(work, &knuckles->pw, actionNumber);
    hunter_place_held(work, motion, knuckles);
}


void RougeMotionCallback(NJS_CNK_OBJECT *jointObject)
{
    NJS_VECTOR position;
    NJS_VECTOR direction;
    u8 pad[12]; // stack padding
    knuckleswk *knuckles;
    knuckles = currentHunterDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xAC].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.root_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xAD].obj) {
        if ((s32)(u8)playertwp[knuckles->pw.player]->mode == 1) {
            njRotateX(NULL, knuckles->pw.lean);
        }
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB8].obj) {
        if (playertwp[knuckles->pw.player]->flag & 0x800) {
            njRotateX(NULL, ((motionwk *)knuckles->pw.htp->mwp)->held_rotation);
        }
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB9].obj) {
        if (playertwp[knuckles->pw.player]->flag & 0x800) {
            njRotateX(NULL, -((motionwk *)knuckles->pw.htp->mwp)->held_rotation);
        }
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xAF].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.user0_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.user0_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB3].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.user1_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.user1_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB6].obj) {
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.righthand_pos);
        direction.z = 1.0f;
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.righthand_inv);
        direction.y = -1.0f;
        direction.x = 0.0f;
        direction.z = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.righthand_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB7].obj) {
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.lefthand_pos);
        direction.z = -1.0f;
        direction.y = 0.0f;
        direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.lefthand_inv);
        direction.y = -1.0f;
        direction.x = 0.0f;
        direction.z = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.lefthand_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB4].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.rightfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.rightfoot_vec);
    }
    else if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xB5].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(&hunter_matrix_work.inverseBase, &position, &knuckles->pw.leftfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&hunter_matrix_work.inverseBase, &direction, &knuckles->pw.leftfoot_vec);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xBF].obj) {
        njGetMatrix(&hunter_matrix_work.pose[5]);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xC1].obj) {
        njGetMatrix(&hunter_matrix_work.pose[7]);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xC5].obj) {
        njGetMatrix(&hunter_matrix_work.pose[6]);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xC8].obj) {
        njGetMatrix(&hunter_matrix_work.pose[2]);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xCA].obj) {
        njGetMatrix(&hunter_matrix_work.pose[1]);
    }
    if (jointObject == (NJS_CNK_OBJECT *)playerObjectCatalog[0xCC].obj) {
        njGetMatrix(&hunter_matrix_work.pose[3]);
    }
}

void DrawKnucklesModifierShadow(taskwk *work, playerwk *player, s32 motion)
{
    s16 object = player->m.plactptr[motion].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (object == 142) {
        njTranslateEx(&player->user0_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[148].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->righthand_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 1.4f, 1.0f, 1.1f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->lefthand_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 1.4f, 1.0f, 1.1f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 2.6f, 1.0f, 1.2f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, 2.6f, 1.0f, 1.2f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void TikalDisp(task *tp)
{
    knuckleswk *hunter = (knuckleswk *)tp->awp;
    taskwk *owner = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_POINT3 screen;
    NJS_VECTOR offset;
    NJS_POINT3 translation;
    CCL_INFO *collision;
    s16 action;
    s32 motionNumber;
    s32 adjusted;
    NJS_CNK_MODEL *oldHead;
    PL_ACTION *actions;
    uintptr_t renderValue;
    NJS_POINT3 *cullPosition;

    if ((s8)sa2GameState.missionAndAttackBytes[3] == 0 && sa2GameState.playMode == 1 &&
        CurrentCameraNumber != hunter->pw.player) {
        screen = tikal_disp_origin;
        if (IsOutsideCameraDirectionRange(&owner->pos, 50.0f)) {
            return;
        }
        cullPosition = &owner->pos;
        renderValue = (uintptr_t)&screen;
        njCalcPoint(0, cullPosition, (NJS_POINT3 *)renderValue);
        if (screen.z > 0.0f || screen.z < -1000.0f) {
            return;
        }
    } else if ((s8)sa2GameState.controllerAndMenuBytes[11] != 0 &&
               (s8)sa2GameState.controllerAndMenuBytes[11] != hunter->pw.player + 1) {
        return;
    }

    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    if (playerActiveStageLightIndex[hunter->pw.player] != 1 && playerActiveStageLightIndex[hunter->pw.player] != 5) {
        OnControl3D(0x2400);
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, hunter->pw.player);
    } else {
        ApplyPlayerLight(hunter->pw.player);
    }
    currentHunterDrawWork = hunter;
    njGetMatrix(&hunter_matrix_work.inverseBase);
    njInvertMatrix(&hunter_matrix_work.inverseBase);
    njSetChunkMotionCallback(TikalMotionCallback);

    action = hunter->pw.m.action;
    if (!PLAYER_BLINK_HIDDEN(renderValue = owner->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(hunter->tlist);
        njPushMatrixEx();
        if (owner->mode == 0x12) {
            njTranslateEx(&owner->pos);
        } else {
            collision = owner->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -hunter->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, owner->ang.z);
            njRotateX(0, owner->ang.x);
            njRotateY(0, -owner->ang.y);
            njCalcVector(0, &offset, &translation);
            njPopMatrixEx();
            translation.x += collision->center.x;
            translation.y += collision->center.y;
            translation.z += collision->center.z;
            njTranslateEx(&translation);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == hunter->pw.player + 1) {
            njRotateY(0, 0x8000 - owner->ang.y);
        } else {
            switch (hunter->pw.m.action) {
            case 0x69:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                hunter->turnBankAngle = (s16)AdjustAngle( hunter->turnBankAngle,
                    -SubAngle(owner->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, hunter->turnBankAngle);
                break;
            case 0x6A:
                actions = hunter->pw.m.plactptr;
                motionNumber = (s16)actions[(s16)actions[action].actnum].actnum;
                adjusted = (s32)((f32)hunter->turnBankAngle *
                                 (1.0f - hunter->pw.m.nframe / (f32)playerMotionCatalog[motionNumber].mot->nbFrame));
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, adjusted);
                break;
            default:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&owner->scl);
        if (hunter->rw_head) {
            oldHead = playerObjectCatalog[0x1F0].obj->child->model;
            playerObjectCatalog[0x1F0].obj->child->model = hunter->rw_head->workobj->model;
        }

        DrawHunterMotion(owner, &hunter->pw, action);
        if (hunter->rw_head) {
            playerObjectCatalog[0x1F0].obj->child->model = oldHead;
        }

        njPopMatrixEx();
    }
    njSetChunkMotionCallback(0);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    hunter_place_held(owner, motion, hunter);
}


void TikalMotionCallback(NJS_CNK_OBJECT *object)
{
    knuckleswk *hunter = currentHunterDrawWork;
    playerwk *player = &hunter->pw;
    NJS_POINT3 point;
    NJS_VECTOR vector;
    NJS_POINT3 modelOrigin;
    modelOrigin.x = modelOrigin.y = modelOrigin.z = 0.0f;
    point.z = modelOrigin.z;
    point.y = modelOrigin.y;
    point.x = modelOrigin.x;
    if (object == playerObjectCatalog[0x1E4].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->root_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->root_vec);
    } else if (object == playerObjectCatalog[0x1E5].obj) {
        if (playertwp[player->player]->mode == 1) {
            njRotateX(0, player->lean);
        }
    } else if (object == playerObjectCatalog[0x1EE].obj) {
        if (playertwp[player->player]->flag & 0x800) {
            njRotateX(0, ((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else if (object == playerObjectCatalog[0x1EF].obj) {
        if (playertwp[player->player]->flag & 0x800) {
            njRotateX(0, -((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else if (object == playerObjectCatalog[0x1E6].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->user0_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->user0_vec);
    } else if (object == playerObjectCatalog[0x1E9].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->user1_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->user1_vec);
    } else if (object == playerObjectCatalog[0x1EC].obj) {
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->righthand_pos);
        vector.z = 1.0f;
        vector.x = vector.y = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->righthand_inv);
        vector.y = -1.0f;
        vector.z = vector.x = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->righthand_vec);
        njGetMatrix(&hunter_matrix_work.pose[2]);
    } else if (object == playerObjectCatalog[0x1ED].obj) {
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->lefthand_pos);
        vector.z = -1.0f;
        vector.x = vector.y = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->lefthand_inv);
        vector.y = -1.0f;
        vector.z = vector.x = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->lefthand_vec);
        njGetMatrix(&hunter_matrix_work.pose[1]);
    } else if (object == playerObjectCatalog[0x1EA].obj) {
        vector.y = -1.0f;
        vector.x = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->rightfoot_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->rightfoot_vec);
    } else if (object == playerObjectCatalog[0x1EB].obj) {
        vector.y = -1.0f;
        vector.x = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->leftfoot_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->leftfoot_vec);
    } else if (object == playerObjectCatalog[0x1F4].obj) {
        njGetMatrix(&hunter_matrix_work.pose[3]);
    } else if (object == playerObjectCatalog[0x1F6].obj) {
        njGetMatrix(&hunter_matrix_work.pose[4]);
    }
}

void KnucklesDisp(task *tp)
{
    knuckleswk *hunter = (knuckleswk *)tp->awp;
    taskwk *owner = tp->twp;
    motionwk *motion = tp->mwp;
    NJS_POINT3 screen;
    NJS_VECTOR offset;
    NJS_POINT3 translation;
    CCL_INFO *collision;
    s32 action;
    s32 motionNumber;
    s32 adjusted;
    void *renderPart;
    NJS_CNK_OBJECT *equipment;
    PL_ACTION *actions;
    uintptr_t renderValue;
    NJS_POINT3 *cullPosition;

    if ((s8)sa2GameState.missionAndAttackBytes[3] == 0 && sa2GameState.playMode == 1 &&
        CurrentCameraNumber != hunter->pw.player) {
        screen = hunterModelOrigin;
        if (IsOutsideCameraDirectionRange(&owner->pos, 50.0f)) {
            return;
        }
        cullPosition = &owner->pos;
        renderValue = (uintptr_t)&screen;
        njCalcPoint(0, cullPosition, (NJS_POINT3 *)renderValue);
        if (screen.z > 0.0f || screen.z < -1000.0f) {
            return;
        }
    } else if ((s8)sa2GameState.controllerAndMenuBytes[11] != 0 &&
               (s8)sa2GameState.controllerAndMenuBytes[11] != hunter->pw.player + 1) {
        return;
    }

    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    if (playerActiveStageLightIndex[hunter->pw.player] != 1 && playerActiveStageLightIndex[hunter->pw.player] != 5) {
        OnControl3D(0x2400);
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, hunter->pw.player);
    } else {
        ApplyPlayerLight(hunter->pw.player);
    }
    currentHunterDrawWork = hunter;
    njGetMatrix(&hunter_matrix_work.inverseBase);
    njInvertMatrix(&hunter_matrix_work.inverseBase);
    njSetChunkMotionCallback(KnucklesMotionCallback);

    action = hunter->pw.m.action;
    if (!PLAYER_BLINK_HIDDEN(renderValue = owner->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(hunter->tlist);
        njPushMatrixEx();
        if (owner->mode == 0x12) {
            njTranslateEx(&owner->pos);
        } else {
            collision = owner->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -hunter->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, owner->ang.z);
            njRotateX(0, owner->ang.x);
            njRotateY(0, -owner->ang.y);
            njCalcVector(0, &offset, &translation);
            njPopMatrixEx();
            translation.x += collision->center.x;
            translation.y += collision->center.y;
            translation.z += collision->center.z;
            njTranslateEx(&translation);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == hunter->pw.player + 1) {
            njRotateY(0, 0x8000 - owner->ang.y);
        } else {
            switch (hunter->pw.m.action) {
            case 0x69:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                hunter->turnBankAngle = (s16)AdjustAngle( hunter->turnBankAngle,
                    -SubAngle(owner->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, hunter->turnBankAngle);
                break;
            case 0x6A:
                actions = hunter->pw.m.plactptr;
                motionNumber = (s16)actions[(s16)actions[action].actnum].actnum;
                adjusted = (s32)((f32)hunter->turnBankAngle *
                                 (1.0f - hunter->pw.m.nframe / (f32)playerMotionCatalog[motionNumber].mot->nbFrame));
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, adjusted);
                break;
            default:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&owner->scl);
        if (hunter->rw_head) {
            renderPart = playerObjectCatalog[0x9C].obj->child->model;
            playerObjectCatalog[0x9C].obj->child->model = hunter->rw_head->workobj->model;
        }

        DrawHunterMotion(owner, &hunter->pw, action);
        if (hunter->rw_head) {
            playerObjectCatalog[0x9C].obj->child->model = renderPart;
        }

        if ((u32)action != 0x1E) {
            njPushMatrixEx();
            if (hunter->pw.equipment & EQUIP_KNUCKLES_SUNGLASS) {
                equipment = playerObjectCatalog[0xA1].obj->child;
                njSetMatrix(0, &hunter_matrix_work.pose[3]);
                njTranslateEx(&equipment->pos);
                njRotateZ(0, hunter->sunglass_ang - 0x2000);
                njCnkCacheDrawModel(equipment->model);
            }
            if (hunter->pw.equipment & EQUIP_KNUCKLES_AIR) {
                renderPart = playerObjectCatalog[0xA8].obj;
                njSetMatrix(0, &hunter_matrix_work.pose[4]);
                njCnkDrawCachedObject(renderPart);
            }
            if (hunter->pw.equipment & (EQUIP_KNUCKLES_CLAW | EQUIP_KNUCKLES_GROVES)) {
                njSetMatrix(0, &hunter_matrix_work.pose[2]);
                if ((hunter->pw.equipment & EQUIP_KNUCKLES_CLAW) && playerObjectCatalog[0xA2].obj) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xA2].obj);
                }
                if ((hunter->pw.equipment & EQUIP_KNUCKLES_GROVES) && playerObjectCatalog[0xA4].obj) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xA4].obj);
                }
                njSetMatrix(0, &hunter_matrix_work.pose[1]);
                if ((hunter->pw.equipment & EQUIP_KNUCKLES_CLAW) && playerObjectCatalog[0xA3].obj) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xA3].obj);
                }
                if ((hunter->pw.equipment & EQUIP_KNUCKLES_GROVES) && playerObjectCatalog[0xA5].obj) {
                    njCnkDrawCachedObject(playerObjectCatalog[0xA5].obj);
                }
            }
            njPopMatrixEx();
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(0);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    DrawKnucklesModifierShadow(owner, &hunter->pw, action);
    hunter_place_held(owner, motion, hunter);
}


void KnucklesMotionCallback(NJS_CNK_OBJECT *object)
{
    knuckleswk *hunter = currentHunterDrawWork;
    playerwk *player = &hunter->pw;
    NJS_POINT3 point;
    NJS_VECTOR vector;
    NJS_POINT3 modelOrigin;
    modelOrigin.x = modelOrigin.y = modelOrigin.z = 0.0f;
    point.z = modelOrigin.z;
    point.y = modelOrigin.y;
    point.x = modelOrigin.x;
    if (object == playerObjectCatalog[0x8F].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->root_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->root_vec);
    } else if (object == playerObjectCatalog[0x90].obj) {
        if (playertwp[player->player]->mode == 1) {
            njRotateX(0, player->lean);
        }
    } else if (object == playerObjectCatalog[0x9A].obj) {
        if (playertwp[player->player]->flag & 0x800) {
            njRotateX(0, ((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else if (object == playerObjectCatalog[0x9B].obj) {
        if (playertwp[player->player]->flag & 0x800) {
            njRotateX(0, -((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else if (object == playerObjectCatalog[0x91].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->user0_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->user0_vec);
    } else if (object == playerObjectCatalog[0x95].obj) {
        vector.x = 1.0f;
        vector.y = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->user1_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->user1_vec);
    } else if (object == playerObjectCatalog[0x98].obj) {
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->righthand_pos);
        vector.z = 1.0f;
        vector.x = vector.y = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->righthand_inv);
        vector.y = -1.0f;
        vector.z = vector.x = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->righthand_vec);
        njGetMatrix(&hunter_matrix_work.pose[2]);
    } else if (object == playerObjectCatalog[0x99].obj) {
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->lefthand_pos);
        vector.z = -1.0f;
        vector.x = vector.y = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->lefthand_inv);
        vector.y = -1.0f;
        vector.z = vector.x = 0.0f;
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->lefthand_vec);
        njGetMatrix(&hunter_matrix_work.pose[1]);
    } else if (object == playerObjectCatalog[0x96].obj) {
        vector.y = -1.0f;
        vector.x = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->rightfoot_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->rightfoot_vec);
    } else if (object == playerObjectCatalog[0x97].obj) {
        vector.y = -1.0f;
        vector.x = vector.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&hunter_matrix_work.inverseBase, &point, &player->leftfoot_pos);
        njCalcVector(0, &vector, &vector);
        njCalcVector(&hunter_matrix_work.inverseBase, &vector, &player->leftfoot_vec);
    } else if (object == playerObjectCatalog[0xA0].obj) {
        njGetMatrix(&hunter_matrix_work.pose[3]);
    } else if (object == playerObjectCatalog[0xA7].obj) {
        njGetMatrix(&hunter_matrix_work.pose[4]);
    }
}

void RougeDispShadow(task *tp)
{

    taskwk *owner = tp->twp;
    motionwk *motion = tp->mwp;
    knuckleswk *hunter = (knuckleswk *)tp->awp;
    playerwk *player = &hunter->pw;
    s32 action = player->m.action;
    Angle pitch;
    Angle yaw;
    NJS_VECTOR up;
    NJS_VECTOR offset;
    NJS_POINT3 translation;
    CCL_INFO *collision;
    PL_ACTION *actions;
    NJS_CNK_MODEL *oldBody;
    NJS_CNK_MODEL *oldBack;
    NJS_CNK_MODEL *oldHead;
    s32 adjusted;
    uintptr_t renderValue;
    NJS_POINT3 *shadowPosition;

    switch ((s8)owner->mode) {
    case 0x3D:
    case 0x3E:
    case 0x41:
    case 0x42:
        return;
    }
    if (njScalor(&player->floor_normal) > 0.1f) {
        up.z = 0.0f;
        up.x = 0.0f;
        up.y = 1.0f;
        PlayerVectorToWorld(owner, &up);
        yaw = (s32)(10430.38043493439 * (f64)atan2f(up.x, up.z));
        if (up.y > 0.1f) {
            pitch = 0;
        } else {
            pitch = (s32)(10430.38043493439 * (f64)acosf((0.45f + up.y) / 0.55f));
        }
        shadowPosition = &owner->pos;
        renderValue = (uintptr_t)&player->stencil.mat;
        BeginShadowTexture(128, shadowPosition, (NJS_MATRIX *)renderValue, &pitch, &yaw);
    } else {
        shadowPosition = &owner->pos;
        renderValue = (uintptr_t)&player->stencil.mat;
        BeginShadowTexture(128, shadowPosition, (NJS_MATRIX *)renderValue, NULL, NULL);
    }
    if (!PLAYER_BLINK_HIDDEN(renderValue = owner->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(hunter->tlist);
        njSetChunkMotionCallback(SaveHunterShadowJointMatrix);
        njPushMatrixEx();
        if (owner->mode == 0x12) {
            njTranslateEx(&owner->pos);
        } else {
            collision = owner->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -player->p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, owner->ang.z);
            njRotateX(0, owner->ang.x);
            njRotateY(0, -owner->ang.y);
            njCalcVector(0, &offset, &translation);
            njPopMatrixEx();
            translation.x += collision->center.x;
            translation.y += collision->center.y;
            translation.z += collision->center.z;
            njTranslateEx(&translation);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == player->player + 1) {
            njRotateY(0, 0x8000 - owner->ang.y);
        } else {
            switch (player->m.action) {

            case 0x69:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                hunter->turnBankAngle = (s16)AdjustAngle( hunter->turnBankAngle, -SubAngle(owner->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, hunter->turnBankAngle);
                break;

            case 0x6A:
                actions = player->m.plactptr;
                adjusted = (s32)((f32)hunter->turnBankAngle * (1.0f -
                           player->m.nframe / (f32)playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot->nbFrame));
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                njRotateX(0, adjusted);
                break;
            default:
                njRotateZ(0, owner->ang.z);
                njRotateX(0, owner->ang.x);
                njRotateY(0, 0x8000 - owner->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&owner->scl);
        if (hunter->rw_back) {
            oldBack = playerObjectCatalog[0xAE].obj->child->model;
            playerObjectCatalog[0xAE].obj->child->model = hunter->rw_back->workobj->model;
        }
        if (hunter->rw_body) {
            oldBody = playerObjectCatalog[0xAE].obj->model;
            playerObjectCatalog[0xAE].obj->model = hunter->rw_body->workobj->model;
        }
        if (hunter->rw_head) {
            oldHead = playerObjectCatalog[0xBA].obj->child->model;
            playerObjectCatalog[0xBA].obj->child->model = hunter->rw_head->workobj->model;
        }
        DrawHunterMotion(owner, player, action);
        if (hunter->rw_back) {
            playerObjectCatalog[0xAE].obj->child->model = oldBack;
        }
        if (hunter->rw_body) {
            playerObjectCatalog[0xAE].obj->model = oldBody;
        }
        if (hunter->rw_head) {
            playerObjectCatalog[0xBA].obj->child->model = oldHead;
        }
        DrawRougeWings(hunter, &hunterShadowJointMatrix);
        njPopMatrixEx();
        njSetChunkMotionCallback(0);
    }
    CopyShadowTexture(128, player->stencil.texp);
    if ((s8)sa2GameState.controllerAndMenuBytes[11] == 0 || ((s8)sa2GameState.controllerAndMenuBytes[11]) == player->player + 1) {
        f32 radius = 50.0f;
        QueueShadowTexture(1, &owner->pos, radius, (GXTexObj *)&player->stencil.texture, player->stencil.texp, &player->stencil.mat);
    }
}


void SaveHunterShadowJointMatrix(NJS_CNK_OBJECT *object)
{
    if (object == playerObjectCatalog[191].obj)
        njGetMatrix(&hunterShadowJointMatrix);
}

void HunterDispShadow(task *object)
{

    uintptr_t renderValue;
    NJS_POINT3 *shadowPosition;
    s32 bodyTilt;
    s32 bodyHeading;
    NJS_VECTOR bodyUp;
    NJS_VECTOR feetOffset;
    NJS_VECTOR drawPosition;
    CCL_INFO *collisionInfo;
    NJS_CNK_MODEL **headObjectModel;
    NJS_CNK_MODEL **alternateHeadObjectModel;
    PL_ACTION *turnActions;
    reformwk *headReform;
    s16 currentAction;
    s32 interpolatedTurnAngle;
    u8 deformedCharacter;
    u8 restoredCharacter;
    taskwk *work;
    motionwk *motion;
    knuckleswk *knuckles;
    s16 actionNumber;
    NJS_CNK_MODEL *savedHeadModel;
    knuckles = (knuckleswk *)object->awp;
    work = object->twp;
    motion = object->mwp;
    actionNumber = knuckles->pw.m.action;
    if ((s32)(u8)knuckles->pw.character == 0x10) {
        switch (actionNumber) {
        case 0xB3:
        case 0xB4:
            return;
        }
    }
    switch ((s8)work->mode) {
    case 0x3D:
    case 0x3E:
    case 0x41:
    case 0x42:
        return;
    }
    if (njScalor(&knuckles->pw.floor_normal) > 0.1f) {
        bodyUp.z = 0.0f;
        bodyUp.x = 0.0f;
        bodyUp.y = 1.0f;
        PlayerVectorToWorld(work, &bodyUp);
        bodyHeading = (s32)(10430.38043493439 * atan2f(bodyUp.x, bodyUp.z));
        if (bodyUp.y > 0.1f) {
            bodyTilt = 0;
        } else {
            bodyTilt = (s32)(10430.38043493439 * acosf((0.45f + bodyUp.y) / 0.55f));
        }
        if ((s32)(u8)knuckles->pw.character == 0x10) {
            shadowPosition = &work->pos;
            renderValue = (uintptr_t)&knuckles->pw.stencil.mat;
            BeginShadowTexture(0x100, shadowPosition, (NJS_MATRIX *)renderValue, &bodyTilt, &bodyHeading);
        } else {
            shadowPosition = &work->pos;
            renderValue = (uintptr_t)&knuckles->pw.stencil.mat;
            BeginShadowTexture(0x80, shadowPosition, (NJS_MATRIX *)renderValue, &bodyTilt, &bodyHeading);
        }
    } else if ((s32)(u8)knuckles->pw.character == 0x10) {
        shadowPosition = &work->pos;
        renderValue = (uintptr_t)&knuckles->pw.stencil.mat;
        BeginShadowTexture(0x100, shadowPosition, (NJS_MATRIX *)renderValue, NULL, NULL);
    } else {
        shadowPosition = &work->pos;
        renderValue = (uintptr_t)&knuckles->pw.stencil.mat;
        BeginShadowTexture(0x80, shadowPosition, (NJS_MATRIX *)renderValue, NULL, NULL);
    }
    if (!PLAYER_BLINK_HIDDEN(renderValue = work->wtimer, (s8)sa2GameState.controllerAndMenuBytes[11])) {
        njSetTexture(knuckles->tlist);
        njPushMatrixEx();
        if ((s32)(u8)work->mode == 0x12) {
            njTranslateEx(&work->pos);
        } else {
            collisionInfo = work->cwp->info;
            feetOffset.z = 0.0f;
            feetOffset.x = 0.0f;
            feetOffset.y = 0.5f * -knuckles->pw.p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, -work->ang.y);
            njCalcVector(NULL, &feetOffset, &drawPosition);
            njPopMatrixEx();
            drawPosition.x += collisionInfo->center.x;
            drawPosition.y += collisionInfo->center.y;
            drawPosition.z += collisionInfo->center.z;
            njTranslateEx(&drawPosition);
        }
        if ((s8)sa2GameState.controllerAndMenuBytes[11] == (s32)(knuckles->pw.player + 1)) {
            njRotateY(NULL, 0x8000 - work->ang.y);
        } else {
            currentAction = knuckles->pw.m.action;
            switch (currentAction) {
            case 0x69:
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                knuckles->turnBankAngle = AdjustAngle((s32)knuckles->turnBankAngle, -SubAngle(work->ang.y, motion->ang_aim.y), 0x800);
                njRotateY(NULL, 0x8000 - work->ang.y);
                njRotateX(NULL, (s32)knuckles->turnBankAngle);
                break;
            case 0x6A:
                turnActions = knuckles->pw.m.plactptr;
                interpolatedTurnAngle = (s32)((f32)knuckles->turnBankAngle * (1.0f - (knuckles->pw.m.nframe / (f32)playerMotionCatalog [(s16)turnActions[(s16)turnActions[actionNumber].actnum].actnum].mot->nbFrame)));
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, 0x8000 - work->ang.y);
                njRotateX(NULL, interpolatedTurnAngle);
                break;
            default:
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, 0x8000 - work->ang.y);
                break;
            }
        }
        gjScaleCurrentMatrix(&work->scl);
        headReform = knuckles->rw_head;
        if (headReform != NULL) {
            deformedCharacter = (u8)knuckles->pw.character;
            if ((s8)deformedCharacter == 4) {
                headObjectModel = &playerObjectCatalog[0x9C].obj->child->model;
                savedHeadModel = *headObjectModel;
                *headObjectModel = headReform->workobj->model;
            } else if ((s8)deformedCharacter == 0xF) {
                alternateHeadObjectModel = &playerObjectCatalog[0x1F0].obj->child->model;
                savedHeadModel = *alternateHeadObjectModel;
                *alternateHeadObjectModel = headReform->workobj->model;
            }
        }
        DrawHunterMotion(work, &knuckles->pw, actionNumber);
        if (knuckles->rw_head != NULL) {
            restoredCharacter = (u8)knuckles->pw.character;
            if ((s8)restoredCharacter == 4) {
                playerObjectCatalog[0x9C].obj->child->model = savedHeadModel;
            } else if ((s8)restoredCharacter == 0xF) {
                playerObjectCatalog[0x1F0].obj->child->model = savedHeadModel;
            }
        }
        njPopMatrixEx();
    }
    if ((s32)(u8)knuckles->pw.character == 0x10) {
        CopyShadowTexture(0x100, knuckles->pw.stencil.texp);
    } else {
        CopyShadowTexture(0x80, knuckles->pw.stencil.texp);
    }
    if (((s8)sa2GameState.controllerAndMenuBytes[11] == 0) || ((s8)sa2GameState.controllerAndMenuBytes[11] == (s32)(knuckles->pw.player + 1))) {
        f32 radius = 50.0f;
        QueueShadowTexture(1U, &work->pos, radius, (GXTexObj *)&knuckles->pw.stencil.texture, knuckles->pw.stencil.texp, &knuckles->pw.stencil.mat);
    }
}
#pragma pop


void HunterDispAfterimage(taskwk *work, playerwk *player, knuckleswk *resources)
{
    NJS_CNK_OBJECT *object;
    s16 animation;
    if (!(sa2GameState.stageFrameCount & 1)) {
        animation = player->m.action;
        object = playerObjectCatalog[(s16)player->m.plactptr[animation].objnum].obj;
        if (object == playerObjectCatalog[142].obj && playerObjectCatalog[169].obj) object = playerObjectCatalog[169].obj;
        else if (object == playerObjectCatalog[171].obj && playerObjectCatalog[206].obj) object = playerObjectCatalog[206].obj;
        else if (object == playerObjectCatalog[483].obj && playerObjectCatalog[503].obj) object = playerObjectCatalog[503].obj;
        njPushMatrix(&nj_unit_matrix);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, 0x8000 - work->ang.y);
        CreatePlayerMotionAfterimageIfSingle( object, playerMotionCatalog[(s16)player->m.plactptr[(s16)player->m.plactptr[animation].actnum].actnum].mot, resources->tlist, player->m.nframe, 0, player->player);
        njPopMatrixEx();
    }
}

void HunterDispSpiral(taskwk *work, playerwk *player, knuckleswk *resources)
{
    NJS_CNK_OBJECT *object;
    s32 rotation;
    if (!(sa2GameState.stageFrameCount & 1)) {
        if (player->basechar == 4 && playerObjectCatalog[170].obj) {
            object = playerObjectCatalog[170].obj;
            rotation = (s32)(4096.0f * player->m.nframe);
        }
        else if (player->basechar == 5 && playerObjectCatalog[207].obj) {
            object = playerObjectCatalog[207].obj;
            rotation = (s32)(8192.0f * player->m.nframe);
        }
        else return;
        njPushMatrix(&nj_unit_matrix);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, 0x8000 - work->ang.y);
        njRotateY(0, rotation);
        CreatePlayerMotionAfterimageIfSingle(object, 0, resources->tlist, 0.0f, 0, player->player);
        njPopMatrixEx();
    }
}

void hunter_place_body(taskwk *work, motionwk *unused, playerwk *player, knuckleswk *resources)
{
    CCL_INFO *transform = work->cwp->info;
    NJS_VECTOR offset;
    offset.x = (offset.z = 0.0f);
    offset.y = player->p.center_height;
    PlayerVectorToWorld(work, &offset);
    transform->center = offset;
    if (((work->mode == 0x3D) || (work->mode == 0x3E)) || (((u8)(work->mode - 0x41)) <= 1))
    {
        njUnitVector(&offset);
        transform->center.x += KNUCKLES_CHARGE(resources) * offset.x;
        transform->center.y += KNUCKLES_CHARGE(resources) * offset.y;
        transform->center.z += KNUCKLES_CHARGE(resources) * offset.z;
    }
    transform->center.x += work->pos.x;
    transform->center.y += work->pos.y;
    transform->center.z += work->pos.z;
}

void hunter_destroy(task *tp)
{
    knuckleswk *hunter = (knuckleswk *)tp->awp;
    playerwk *player = &hunter->pw;
    taskwk *work = tp->twp;
    if (hunter->rw_head) {
        FreeReformWork(hunter->rw_head);
        hunter->rw_head = 0;
    }
    if (hunter->rw_body) {
        FreeReformWork(hunter->rw_body);
        hunter->rw_body = 0;
    }
    if (hunter->rw_back) {
        FreeReformWork(hunter->rw_back);
        hunter->rw_back = 0;
    }
    ReleasePlayerSlotResources(player->player);
    SE_Stop_ID(work);
    njReleaseTextureList(hunter->tlist);
    syFree(hunter->tlist);
    hunter->tlist = 0;
    njReleaseTextureList(hunter->tlist_efftex);
    syFree(hunter->tlist_efftex);
    hunter->tlist_efftex = 0;
    ReleaseIndexedStageTextureList(player->character);
    ReleasePlayerObjectArchive(hunter->freeobj);
    hunter->freeobj = 0;
    ReleasePlayerMotionArchive(hunter->freemtn);
    hunter->freemtn = 0;
}

static inline s32 IsOutsideKillSurfaces(taskwk *work, playerwk *player)
{
    PL_KILLCOLLI *entry = playerTransitionAreas;
    zxsdwstr query;
    u32 characterMask;

    if (entry == NULL)
        return 0;
    characterMask = 1UL << player->basechar;
    query.pos = work->pos;
    while (entry->object != NULL) {
        if ((entry->flag & characterMask) && QueryObjectVerticalHits(&query, entry->object) != 0)
            return 0;
        ++entry;
    }
    return 1;
}

static inline s32 GetRequestedAnimation(const playerwk *player)
{
    s32 requested = (s16)player->m.reqaction;
    return requested;
}

static inline s32 IsOutsideKillSurfacesQuery(taskwk *work, playerwk *player, zxsdwstr *query)
{
    PL_KILLCOLLI *entry = playerTransitionAreas;
    u32 characterMask;

    if (entry == NULL)
        return 0;
    characterMask = 1UL << player->basechar;
    query->pos = work->pos;
    while (entry->object != NULL) {
        if ((entry->flag & characterMask) && QueryObjectVerticalHits(query, entry->object) != 0)
            return 0;
        ++entry;
    }
    return 1;
}
/** Selects the hunter's next move from damage, player input, wall probes and current contact. */
void hunter_next_mode(taskwk *twp, motionwk *mwp, playerwk *pwp, knuckleswk *kwp)
{
    NJS_VECTOR digVelocity;
    NJS_VECTOR risingVelocity;
    NJS_VECTOR emergingVelocity;
    NJS_VECTOR wallJumpDirection;
    Angle requestedDirection;
    zxsdwstr glideQuery;
    zxsdwstr escapeQuery;

    colliwk *wallCollision;
    colliwk *heldCollision;
    f32 wallActionFrame;
    f32 surfaceTop;
    s32 heldRequest;
    s32 throwRequest;
    s32 hurtRequest;
    s32 recoveryRequest;
    s16 digCounter;
    s32 digRequest;
    s32 exitRequest;
    s32 wallRequest;
    s16 currentAction;
    s16 itemFlags;
    s16 risingCounter;
    s16 emergingCounter;
    s16 nextJumpTimer;
    s16 transitionTimer;
    s16 previousWaitTimer;
    s16 nextEscapeTimer;
    s16 heldFlags;
    s16 landingFlags;
    s16 wallFlags;
    s32 wallContactKind;
    s32 heldContactKind;
    s32 hasVerticalClearance;
    s32 glideClearance;
    s32 airClearance;
    s32 outsideGlideRegions;
    s32 outsideEscapeRegions;
    s32 climbClearance;
    s32 idleRegionClearance;
    s32 movingRegionClearance;
    s32 releaseClearance;
    s32 digAngle;
    s32 risingAngle;
    s32 emergingAngle;

    s8 nextWallTimer;
    task *heldTask;
    task *collisionTask;
    u16 controlTimer;
    u16 wallCollisionFlags;
    u16 heldCollisionFlags;
    u8 dispatchMode;
    s32 modeBeforeQueue;
    u8 baseCharacter;
    u8 oldWallTimer;
    s32 playerForActionInput;
    s32 playerForReleaseInput;
    s32 playerForAirInput;
    s32 playerForWaitInput;
    if ((pwp != NULL) && (pwp->item & 0x8000)) {
        twp->flag |= 0x8000;
        twp->wtimer = 0;
    }
    else {
        controlTimer = twp->wtimer;
        if (controlTimer == 0) {
            if (CheckPlayerDamage(twp, pwp) != 0) {
                twp->flag |= 0x8000;
                if (twp->flag & 0x800) {
                    ReleasePlayerHeldTask(twp, mwp, pwp);
                }
                twp->flag &= ~0x3900;
                itemFlags = pwp->item;
                if (itemFlags & 3) {
                    pwp->item = itemFlags & 0xFFFFFFFC;
                }
            }
            else {
                twp->flag &= 0xFFFF7FFF;
            }
        }
        else if (controlTimer != 0x7FF0) {
            if ((s8)sa2GameState.controllerAndMenuBytes[0xB] == 0) {
                twp->wtimer = controlTimer - 1;
            }
            twp->flag &= 0xFFFFFFFB;
        }
    }
    TryQueueHunterRingAttack(twp, pwp);
    rouge_offer_actions(twp, pwp);
    QueuePlayerMelodyAction(twp, pwp);
    RegisterSelectedGroundAction(twp, pwp);
    OfferPlayerObjectActions(twp, mwp, pwp);
    OfferPlayerHeldActions(twp, pwp);
    hunter_offer_attack(twp, pwp, kwp);
    TryQueueHunterDigAction(twp, mwp, pwp, kwp);
    modeBeforeQueue = twp->mode;
    if (!(twp->flag & 3)) {
        if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
            hasVerticalClearance = 1;
        }
        else {
            hasVerticalClearance = 0;
        }
        if ((hasVerticalClearance == 0) && ((modeBeforeQueue == 6) || (modeBeforeQueue == 0x3B)) && ((s16)pwp->m.action != 0x17)) {
            pwp->action_list[pwp->action_num++ & 7] = 0x4E;
        }
    }
    OfferPlayerGrabRelease(twp, pwp);
    OfferPlayerWhistle(twp, pwp);
    if (((s8)(u8)twp->mode == 0) && !((s8)(u8)sa2GameState.sunglassesPlayerMask & (1UL << pwp->player)) && (((baseCharacter = (u8)pwp->basechar, (((s32)baseCharacter == 4) != 0)) && (pwp->equipment & 0x800)) || (((s8)baseCharacter == 5) && (pwp->equipment & 0x04000000)))) {
        pwp->action_list[pwp->action_num++ & 7] = 0x52;
    }
    dispatchMode = (u8)twp->mode;
    switch ((s8)dispatchMode) {

    case 0x0:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (TryPlayerFall(twp, mwp, pwp) != 0) {
                    kwp->timer = 0;
                    return;
                }
                if (hunter_test_jump(twp, mwp, pwp) == 0) {
                    if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
                        twp->mode = 1;
                        pwp->m.reqaction = 6;
                        return;
                    }
                    if ((pwp->cstsp->tnorm.y < 0.77f) && (njScalor(&pwp->spd) > pwp->p.slide_speed)) {
                        twp->mode = 0x11;
                        if (player_turn_along_slope(twp, mwp, pwp) < 0.0f) {
                            pwp->m.reqaction = 0x1D;
                            return;
                        }
                        pwp->m.reqaction = 0x1C;
                        return;
                    }
                }
            }
        }
        break;

    case 0x1:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (TryPlayerFall(twp, mwp, pwp) != 0) {
                    kwp->timer = 0;
                    return;
                }
                if ((hunter_test_jump(twp, mwp, pwp) == 0) && (TryPlayerStopMoving(twp, mwp, pwp) == 0)) {
                    if (player_last_side_touch(twp, pwp) != 0) {
                        switch (player_face_offer(twp, mwp, pwp)) {

                        case 4:
                            StartPlayerPush(twp, mwp, pwp);
                            break;
                        }
                        return;
                    }
                    if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x >= pwp->p.jog_speed)) {
                        twp->mode = 0xC;
                        pwp->m.reqaction = 0x12;
                        pwp->m.nextaction = 0;
                        SE_Call(0x2002, NULL, 0, 0);
                        return;
                    }
                }
            }
        }
        break;

    case 0x2:
        twp->flag &= ~0x500;
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) != 0) || (hunter_test_jump(twp, mwp, pwp) != 0)) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (pwp->spd.x < pwp->p.jog_speed) {
                twp->mode = 1;
                pwp->m.reqaction = 6;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;

    case 0x5:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                pwp->m.reqaction = 0xB;
                pwp->rspd = 2.0f;
                twp->ang.z = 0;
                twp->ang.x = 0;
                twp->flag |= 0x500;
                twp->flag &= 0xFFFFDFFF;
                kwp->timer = 0;
                return;
            }
            if (pwp->spd.x < 1.85f) {
                pwp->m.reqaction = 0xB;
                pwp->rspd = 2.0f;
                twp->ang.z = 0;
                twp->ang.x = 0;
                twp->flag |= 0x500;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;

    case 0x6:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (hunter_test_bump(twp, mwp, pwp) == 0)) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (twp->flag & 3) {
                    if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                        twp->mode = 0xC;
                        pwp->m.reqaction = 0x12;
                        pwp->m.nextaction = 0;
                    }
                    else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        if (njScalor(&mwp->spd) < 1.0f) {
                            pwp->m.reqaction = 1;
                        }
                        else if (njScalor(&mwp->spd) < 2.5f) {
                            pwp->m.reqaction = 0x10;
                        }
                        else {
                            pwp->m.reqaction = 0x11;
                            SetPlayerRumble(pwp->player, 6, 0xF, 0);
                        }
                    }
                    else {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        twp->mode = 1;
                        player_run_anim(twp, mwp, pwp);
                    }
                    twp->flag &= ~0x500;
                    if ((s32)(u8)pwp->character == 0x10) {
                        SE_Call(0x2018, NULL, 0, 0);
                        return;
                    }
                    SE_Call(0x2003, NULL, 0, 0);
                    return;
                }
                if ((s16)pwp->m.reqaction != 0x6C) {
                    if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
                        glideClearance = 1;
                    }
                    else {
                        glideClearance = 0;
                    }
                    if ((glideClearance == 0) && (player_jump_pressed(twp, pwp) != 0)) {
                        twp->mode = 0x3B;
                        pwp->m.reqaction = 0x69;
                        if (pwp->spd.x <= pwp->p.run_speed) {
                            pwp->spd.x = pwp->p.run_speed;
                        }
                        pwp->spd.y = 0.0f;
                        kwp->turnBankAngle = 0;
                        if ((s32)(u8)pwp->basechar == 4) {
                            SE_Call(0x2007, NULL, 0, 0);
                        }
                        else {
                            SE_Call(0x2008, NULL, 0, 0);
                        }
                        twp->flag |= 0x400;
                        kwp->walltimer = 0;
                        return;
                    }
                }
                if (CanExtendPlayerJump(twp, pwp) != 0) {
                    pwp->spd.y += 0.8f * pwp->p.jmp_addit;
                    return;
                }
                if (((GetRequestedAnimation(pwp) == 0x41) || (GetRequestedAnimation(pwp) == 0x42)) &&
                    (pwp->spd.y <= 0.0f)) {
                    pwp->m.reqaction = 0x43;
                }
                else if ((pwp->spd.y <= 0.0f) && (GetRequestedAnimation(pwp) == 0x5C)) {
                    pwp->m.reqaction = 0x5D;
                }
                if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
                    airClearance = 1;
                }
                else {
                    airClearance = 0;
                }
                if (airClearance == 0) {
                    if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                        StartPlayerLedgeGrab(twp, mwp, pwp);
                        twp->flag &= ~0x500;
                        return;
                    }
                    if ((mwp->spd.y <= 0.0f) && (hunter_probe_climb(twp, mwp, pwp) == 2)) {
                        twp->flag &= 0xFFFFFEFF;
                        HunterAlignToClimbWall(twp, mwp, pwp);
                        return;
                    }
                }
            }
        }
        break;

    case 0x7:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if ((TryEnterCeilingMode(twp, mwp, pwp) == 0) && (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xE;
                kwp->timer = 0;
                return;
            }
        }
        break;

    case 0x8:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if ((TryEnterCeilingMode(twp, mwp, pwp) == 0) && (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f)) {
                twp->mode = 0xA;
                if ((s16)pwp->m.reqaction == 0x5C) {
                    pwp->m.reqaction = 0x5D;
                }
                else {
                    pwp->m.reqaction = 0xE;
                }
                kwp->timer = 0;
                return;
            }
        }
        break;

    case 0xA:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (twp->flag & 3) {
                    if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                        twp->mode = 0xC;
                        pwp->m.reqaction = 0x12;
                        pwp->m.nextaction = 0;
                    }
                    else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        if (njScalor(&mwp->spd) < 1.0f) {
                            pwp->m.reqaction = 1;
                        }
                        else if (njScalor(&mwp->spd) < 2.5f) {
                            pwp->m.reqaction = 0x10;
                        }
                        else {
                            pwp->m.reqaction = 0x11;
                            SetPlayerRumble(pwp->player, 6, 0xF, 0);
                        }
                    }
                    else {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        twp->mode = 1;
                        player_run_anim(twp, mwp, pwp);
                    }
                    if ((s32)(u8)pwp->character == 0x10) {
                        SE_Call(0x2018, NULL, 0, 0);
                        return;
                    }
                    SE_Call(0x2003, NULL, 0, 0);
                    return;
                }
                playerForAirInput = pwp->player;
                if ((s8)playerJumpButtonPressed[playerForAirInput] != 0) {
                    hunter_jump(twp, mwp, pwp);
                    return;
                }
                if ((s8)playerJumpButtonHeld[playerForAirInput] != 0) {
                    transitionTimer = kwp->timer;
                    kwp->timer = transitionTimer + 1;
                    if (transitionTimer > 0x3C) {
                        twp->mode = 0x3B;
                        pwp->m.reqaction = 0x69;
                        if (pwp->spd.x <= pwp->p.run_speed) {
                            pwp->spd.x = pwp->p.run_speed;
                        }
                        pwp->spd.y = 0.0f;
                        kwp->turnBankAngle = 0;
                        if ((s32)(u8)pwp->basechar == 4) {
                            SE_Call(0x2007, NULL, 0, 0);
                        }
                        else {
                            SE_Call(0x2008, NULL, 0, 0);
                        }
                        twp->flag |= 0x400;
                        kwp->walltimer = 0;
                        return;
                    }
                }
            }
        }
        break;

    case 0xC:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            if ((hunter_test_jump(twp, mwp, pwp) == 0) && ((s16)pwp->m.reqaction != 0x12)) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;

    case 0xB:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && ((previousWaitTimer = pwp->waittimer, pwp->waittimer = previousWaitTimer + 1, ((previousWaitTimer > 0xB4) != 0)) || (playerForWaitInput = pwp->player, (((s8)(u8)gAnalogStrokeThresholdPressed[playerForWaitInput] == 0) == 0)) || ((s8)playerJumpButtonPressed[playerForWaitInput] != 0) || ((s8)playerActionButtonPressed[playerForWaitInput] != 0))) {
            if (twp->flag & 3) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0xA;
            pwp->m.reqaction = 0xF;
            kwp->timer = 0;
            return;
        }
        break;

    case 0x3B:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            outsideGlideRegions = IsOutsideKillSurfacesQuery(twp, pwp, &glideQuery);
            if (outsideGlideRegions != 0) {
                mwp->ang_aim.y = twp->ang.y + 0x8000;
                kwp->glideEscapeTimer = 0x1E;
                twp->mode = 0x3C;
                return;
            }
            if (hunter_test_bump(twp, mwp, pwp) == 0) {
                if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                    CCL_ClearSearch();
                    while ((collisionTask = CCL_GetObjectHitTask(playertp[pwp->player])) != NULL) {
                        if (collisionTask->twp->cwp->info->attr & 0x4000) {
                            twp->flag &= 0xFFFFFBFF;
                            twp->mode = 0xA;
                            pwp->m.reqaction = 0xF;
                            kwp->timer = 0;
                            break;
                        }
                    }
                    landingFlags = twp->flag;
                    if (landingFlags & 3) {
                        twp->flag = landingFlags & ~0x500;
                        if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                            twp->mode = 0xC;
                            pwp->m.reqaction = 0x6B;
                            twp->ang.x = mwp->ang_aim.x;
                            twp->ang.z = mwp->ang_aim.z;
                            return;
                        }
                        if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                            twp->ang.x = mwp->ang_aim.x;
                            twp->ang.z = mwp->ang_aim.z;
                            pwp->m.reqaction = 0x6B;
                            return;
                        }
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        twp->mode = 1;
                        player_run_anim(twp, mwp, pwp);
                        return;
                    }
                    if ((s8)playerJumpButtonHeld[pwp->player] == 0) {
                        hunter_jump(twp, mwp, pwp);
                        return;
                    }
                    oldWallTimer = (u8)kwp->walltimer;
                    if ((s8)oldWallTimer >= 0x3C) {
                        twp->flag = landingFlags & 0xFFFFFBFF;
                        twp->mode = 0xA;
                        pwp->m.reqaction = 0xF;
                        kwp->timer = 0;
                        return;
                    }
                    nextWallTimer = oldWallTimer - 1;
                    kwp->walltimer = nextWallTimer;
                    if (nextWallTimer < 0) {
                        kwp->walltimer = 0;
                    }
                    SE_CallTimed(0x2015, twp, 1, 0, 2);
                    return;
                }
            }
        }
        break;

    case 0x3C:
        outsideEscapeRegions = IsOutsideKillSurfacesQuery(twp, pwp, &escapeQuery);
        if (outsideEscapeRegions == 0) {
            nextEscapeTimer = kwp->glideEscapeTimer - 1;
            kwp->glideEscapeTimer = nextEscapeTimer;
            if (nextEscapeTimer <= 0) {
                twp->mode = 0x3B;
                kwp->walltimer = 0;
                return;
            }
        }
        else if ((s16)kwp->glideEscapeTimer != 0x1E) {
            kwp->glideEscapeTimer = 0x1E;
            return;
        }
        break;

    case 0xE:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) != 0) || (HunterTakeActionOffer(twp, mwp, pwp, kwp) != 0) || (hunter_test_jump(twp, mwp, pwp) != 0)) {
            SE_Stop(0xFFFF000FU, twp);
            return;
        }
        if (TryPlayerFall(twp, mwp, pwp) != 0) {
            kwp->timer = 0;
            SE_Stop(0xFFFF000FU, twp);
            return;
        }
        if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
            SE_Stop(0xFFFF000FU, twp);
            return;
        }
        if (((wallCollisionFlags = (wallCollision = twp->cwp)->flag) & 0x10) && (wallFlags = twp->flag, (((wallFlags & 4) == 0) != 0)) && (!(wallCollision->hit_cwp->info[wallCollision->hit_num].attr & 0x2000) || (wallFlags & 0x800)) && (wallCollisionFlags & 4)) {
            wallContactKind = player_stick_into_offer(twp, pwp);
            switch (wallContactKind) {

            case 4:
                break;

            case 3:
                if (!(twp->flag & 0x800)) {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                    SE_Stop(0xFFFF000FU, twp);
                }
                break;

            default:
                if (twp->flag & 0x800) {
                    twp->mode = 0x20;
                    pwp->m.reqaction = 0x28;
                }
                else {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                }
                SE_Stop(0xFFFF000FU, twp);
                break;
            }
            return;
        }
        else {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->mode = 1;
            pwp->m.reqaction = 6;
            SE_Stop(0xFFFF000FU, twp);
            return;
        }
        break;

    case 0xF:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && ((u16)twp->wtimer != 0x78)) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (twp->flag & 3) {
                    if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        pwp->m.reqaction = 0x16;
                        return;
                    }
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                    return;
                }
                if ((s8)playerJumpButtonPressed[pwp->player] != 0) {
                    hunter_jump(twp, mwp, pwp);
                    return;
                }
            }
        }
        break;

    case 0x33:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            hunter_test_jump(twp, mwp, pwp);
            return;
        }
        break;

    case 0x12:
        if (twp->flag & 0x800) {
            HunterTakeHeldRequest(twp, mwp, pwp, kwp);
            return;
        }
        HunterTakeRequest(twp, mwp, pwp, kwp);
        return;

    case 0x10:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (hurtRequest = (s16)pwp->m.reqaction, ((hurtRequest == 0x18) == 0)) && (hurtRequest != 0x7B)) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            recoveryRequest = (s16)pwp->m.reqaction;
            if ((recoveryRequest != 0x19) && (recoveryRequest != 0x7C)) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;

    case 0x4E:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) != 0) || (HunterTakeActionOffer(twp, mwp, pwp, kwp) != 0)) {
            SE_Stop(0x2016U, twp);
            return;
        }
        if (GetStageNum() != 0x5A) {
            if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
                climbClearance = 1;
            }
            else {
                climbClearance = 0;
            }
            if (climbClearance != 0) {
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x7A;
                twp->flag &= 0xFFFFFBFF;
                SE_Stop(0x2016U, twp);
                return;
            }
        }
        if (twp->flag & 3) {
            player_stand(twp, mwp, pwp);
            twp->flag &= 0xFFFFFBFF;
            SE_Stop(0x2016U, twp);
            if ((s32)(u8)pwp->character != 5) {
                pwp->m.reqaction = 0x74;
                return;
            }
        }
        else if (((s16)pwp->m.reqaction != 0x6C) && (player_jump_pressed(twp, pwp) != 0)) {
            twp->mode = 0x3B;
            pwp->m.reqaction = 0x69;
            if (pwp->spd.x <= pwp->p.run_speed) {
                pwp->spd.x = pwp->p.run_speed;
            }
            pwp->spd.y = 0.0f;
            kwp->turnBankAngle = 0;
            if ((s32)(u8)pwp->basechar == 4) {
                SE_Call(0x2007, NULL, 0, 0);
            }
            else {
                SE_Call(0x2008, NULL, 0, 0);
            }
            twp->flag |= 0x400;
            kwp->walltimer = 0;
            SE_Stop(0x2016U, twp);
            return;
        }
        break;

    case 0x3D:

    case 0x41:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            kwp->digEffectTimer += 1;
            digCounter = kwp->digEffectTimer;
            if ((digCounter > 3) && !(digCounter & 7) && (stagePlayerEffectCallbacks.callback04 != NULL)) {
                digAngle = (s32)(2048.0f * njRandom());
                while (digAngle < 0x10000) {
                    digVelocity.x = njRandom() * njSin(digAngle);
                    digVelocity.y = njRandom();
                    digVelocity.z = njRandom() * njCos(digAngle);
                    stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &digVelocity, 1.0f);
                    digAngle += 0x800;
                }
                digVelocity.z = 0.0f;
                digVelocity.x = 0.0f;
                digVelocity.y = 1.0f;
                PlayerVectorToWorld(twp, &digVelocity);
                stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &digVelocity, 1.0f);
            }
            digRequest = (s16)pwp->m.reqaction;
            if (((digRequest != 0x5A) && (digRequest != 0x5F)) || !(pwp->m.nframe < 6.0f)) {
                KNUCKLES_CHARGE(kwp) -= 0.4f;
                if (KNUCKLES_CHARGE(kwp) < -20.0f) {
                    // Check for treasure once the floor or wall dig reaches depth.
                    hunter_dig_find(twp, mwp, pwp, kwp);
                    if ((s32)(u8)twp->mode == 0x3D) {
                        twp->mode = 0x3E;
                    }
                    else {
                        twp->mode = 0x42;
                    }
                }
                if (!(kwp->digEffectTimer & 7)) {
                    if (GetStageNum() != 8) {
                        SE_Call(0x200A, NULL, 0, 0);
                    }
                    SetPlayerRumble(pwp->player, 2, 0xF, 0);
                    return;
                }
            }
        }
        break;

    case 0x3E:

    case 0x42:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if ((s32)(u8)twp->mode == 0x3E) {
                KNUCKLES_CHARGE(kwp) += 2.0f;
            }
            else {
                if (((s16)pwp->m.reqaction == 0x60) && (KNUCKLES_CHARGE(kwp) > -12.0f)) {
                    pwp->m.reqaction = 0x62;
                }
                KNUCKLES_CHARGE(kwp) += 0.4f;
            }
            if (KNUCKLES_CHARGE(kwp) >= 0.0f) {
                kwp->lastDigExitPosition = twp->pos;
                if ((s32)(u8)twp->mode == 0x3E) {
                    pwp->spd.y = 2.0f;
                    pwp->jumptimer = (s16)pwp->p.jump2_timer;
                    pwp->m.reqaction = 0x5C;
                    twp->mode = 6;
                    SE_Call(0x2010, NULL, 0, 0);
                    return;
                }
                twp->mode = 0x45;
                return;
            }
            if ((s32)(u8)twp->mode == 0x3E) {
                risingCounter = kwp->digEffectTimer + 1;
                kwp->digEffectTimer = risingCounter;
                if (!(risingCounter & 7) && (stagePlayerEffectCallbacks.callback04 != NULL)) {
                    risingAngle = (s32)(2048.0f * njRandom());
                    while (risingAngle < 0x10000) {
                        risingVelocity.x = njRandom() * njSin(risingAngle);
                        risingVelocity.y = 3.5f * njRandom();
                        risingVelocity.z = njRandom() * njCos(risingAngle);
                        stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &risingVelocity, 1.0f);
                        risingAngle += 0x800;
                    }
                    risingVelocity.z = 0.0f;
                    risingVelocity.x = 0.0f;
                    risingVelocity.y = 2.0f;
                    PlayerVectorToWorld(twp, &risingVelocity);
                    stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &risingVelocity, 1.0f);
                    return;
                }
            }
            else {
                emergingCounter = kwp->digEffectTimer + 1;
                kwp->digEffectTimer = emergingCounter;
                if (!(emergingCounter & 7) && (stagePlayerEffectCallbacks.callback04 != NULL)) {
                    emergingAngle = (s32)(2048.0f * njRandom());
                    while (emergingAngle < 0x10000) {
                        emergingVelocity.x = njRandom() * njSin(emergingAngle);
                        emergingVelocity.y = njRandom();
                        emergingVelocity.z = njRandom() * njCos(emergingAngle);
                        stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &emergingVelocity, 1.0f);
                        emergingAngle += 0x800;
                    }
                    emergingVelocity.z = 0.0f;
                    emergingVelocity.x = 0.0f;
                    emergingVelocity.y = 1.0f;
                    PlayerVectorToWorld(twp, &emergingVelocity);
                    stagePlayerEffectCallbacks.spinning_particle(&twp->pos, &emergingVelocity, 1.0f);
                    return;
                }
            }
        }
        break;

    case 0x40:

    case 0x44:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            exitRequest = (s16)pwp->m.reqaction;
            if ((exitRequest != 0x5E) && (exitRequest != 0x63) && (exitRequest != 0x8A) && (exitRequest != 0xB2)) {
                if ((s32)(u8)twp->mode == 0x40) {
                    if ((hunter_test_jump(twp, mwp, pwp) == 0) && (OfferPlayerObjectActions(twp, mwp, pwp) == 0)) {
                        if ((player_read_stick(twp, pwp, NULL, NULL) != 0) || (0.0f != pwp->spd.x)) {
                            twp->mode = 1;
                            pwp->m.reqaction = 6;
                            return;
                        }
                        twp->mode = 0;
                        return;
                    }
                }
                else {
                    twp->mode = 0x45;
                    return;
                }
            }
        }
        break;

    case 0x45:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            if (twp->flag & 0x22) {
                mwp->spd.z = 0.0f;
                mwp->spd.y = 0.0f;
                mwp->spd.x = 0.0f;
                pwp->spd.z = 0.0f;
                pwp->spd.y = 0.0f;
                pwp->spd.x = 0.0f;
                wallActionFrame = 0.3f * pwp->p.height;
                twp->pos.x += wallActionFrame * pwp->cstsp->normal2.x;
                wallActionFrame = 0.3f * pwp->p.height;
                twp->pos.z += wallActionFrame * pwp->cstsp->normal2.z;
                player_stand(twp, mwp, pwp);
                return;
            }
            if (mwp->spd.y >= 0.0f) {
                if ((pwp->cstsp->normal2.y >= 0.86f) && (pwp->shadow.y_top > (20.0f + twp->pos.y))) {
                    wallJumpDirection.z = 0.0f;
                    wallJumpDirection.x = 0.0f;
                    wallJumpDirection.y = -1.0f;
                    PlayerVectorToWorld(twp, &wallJumpDirection);
                    wallActionFrame = 0.01f * wallJumpDirection.x;
                    mwp->spd.x = wallActionFrame * pwp->p.height;
                    wallActionFrame = 0.01f * wallJumpDirection.z;
                    mwp->spd.z = wallActionFrame * pwp->p.height;
                    mwp->spd.y = 0.03125f * pwp->p.height;
                    twp->mode = 0x46;
                    pwp->m.reqaction = 0x68;
                    return;
                }
            }
            else if (pwp->cstsp->normal2.y >= 0.86f) {
                mwp->spd.z = 0.0f;
                mwp->spd.y = 0.0f;
                mwp->spd.x = 0.0f;
                pwp->spd.z = 0.0f;
                pwp->spd.y = 0.0f;
                pwp->spd.x = 0.0f;
                wallActionFrame = 0.3f * pwp->p.height;
                twp->pos.x += wallActionFrame * pwp->cstsp->normal2.x;
                wallActionFrame = 0.3f * pwp->p.height;
                twp->pos.z += wallActionFrame * pwp->cstsp->normal2.z;
                player_stand(twp, mwp, pwp);
                return;
            }
            if (hunter_test_wall_jump(twp, mwp, pwp) == 0) {
                if (hunter_probe_steep(twp, mwp, pwp) == 0) {
                    nextJumpTimer = kwp->jumptimer - 1;
                    kwp->jumptimer = nextJumpTimer;
                    if (nextJumpTimer <= 0) {
                        twp->mode = 0xA;
                        pwp->m.reqaction = 0xF;
                        kwp->timer = 0;
                        return;
                    }
                }
                else {
                    kwp->jumptimer = 6;
                }
                wallRequest = (s16)pwp->m.reqaction;
                switch (wallRequest) {

                case 0x64:

                case 0x65:

                case 0x66:
                    wallActionFrame = pwp->m.nframe;
                    if (((wallActionFrame >= 0.0f) && (wallActionFrame < 1.6f)) || ((wallActionFrame >= 15.0f) && (wallActionFrame < 16.6f))) {
                        if (GetStageNum() == 0x3E) {
                            SE_CallTimed(0x12, twp, 1, 0, 0xA);
                        }
                        else {
                            SE_CallTimed(0x2009, twp, 1, 0, 0xA);
                        }
                    }
                    break;
                }
                hunter_climb_anim(twp, pwp);
                return;
            }
        }
        break;

    case 0x47:

    case 0x48:

    case 0x4A:

    case 0x4B:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (hunter_test_bump(twp, mwp, pwp) == 0) && (HunterAdvanceGroundAttack(twp, mwp, pwp, kwp) == 0) && (TryPlayerFall(twp, mwp, pwp) != 0)) {
            pwp->m.reqaction = 0xF;
            twp->flag &= ~0x500;
            kwp->timer = 0;
            return;
        }
        break;

    case 0x49:

    case 0x4C:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (hunter_test_bump(twp, mwp, pwp) == 0)) {
            HunterAdvanceGroundAttack(twp, mwp, pwp, kwp);
            return;
        }
        break;

    case 0x4D:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (hunter_test_bump(twp, mwp, pwp) == 0) && (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f)) {
            twp->mode = 0xA;
            pwp->m.reqaction = 0xF;
            twp->flag &= 0xFFFFFBFF;
            kwp->timer = 0;
            return;
        }
        break;

    case 0x46:
        if (pwp->m.flag & 2) {
            twp->mode = 0xA;
            twp->ang.z = 0;
            twp->ang.x = 0;
            mwp->ang_aim.z = 0;
            mwp->ang_aim.x = 0;
            kwp->timer = 0;
            return;
        }
        break;

    case 0x24:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (hunter_test_jump(twp, mwp, pwp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (twp->flag & 0x2000) {
                if (player_read_stick(twp, pwp, &requestedDirection, NULL) != 0) {
                    if (DiffAngle(0xC000 - pCameraLocations[pwp->player]->ang.y, requestedDirection) < 0x4000) {
                        pwp->spd.x = 0.375f;
                        return;
                    }
                    pwp->spd.x = -0.375f;
                    return;
                }
            }
            else {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                ClearPlayerVelocities(mwp, pwp);
                twp->flag &= 0xFFFFDFFF;
                kwp->timer = 0;
                return;
            }
        }
        break;

    case 0x25:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (hunter_test_jump(twp, mwp, pwp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (!(twp->flag & 0x2000)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                ClearPlayerVelocities(mwp, pwp);
                twp->flag &= 0xFFFFDFFF;
                kwp->timer = 0;
                return;
            }
        }
        break;

    case 0x11:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0)) {
            if (TryEnterCeilingMode(twp, mwp, pwp) == 0) {
                if (TryPlayerFall(twp, mwp, pwp) != 0) {
                    kwp->timer = 0;
                    return;
                }
                if (hunter_test_jump(twp, mwp, pwp) == 0) {
                    if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
                        twp->mode = 1;
                        pwp->m.reqaction = 6;
                        return;
                    }
                    if ((njScalor(&mwp->spd) < pwp->p.slide_speed) || (pwp->cstsp->tnorm.y > 0.98f)) {
                        twp->mode = 0;
                        pwp->waittimer = 0;
                        pwp->m.reqaction = 1;
                        return;
                    }
                }
            }
        }
        break;

    case 0x26:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            playerForActionInput = pwp->player;
            if (((s8)(u8)gAnalogStrokeThresholdPressed[playerForActionInput] != 0) || (pds_peripheral_table[playerForActionInput].press & 0x306FE)) {
                kwp->timer -= 0x14;
            }
            if ((s16)kwp->timer <= 0) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;

    case 0x2A:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (pwp->m.flag & 1)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;

    case 0x32:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;

    case 0x2D:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (pwp->m.flag & 1) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x35;
            return;
        }
        break;

    case 0x2E:

    case 0x2F:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            currentAction = pwp->m.action;
            if ((currentAction != 0x52) && (currentAction != 0x53)) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x2F;
            return;
        }
        break;

    case 0x30:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (pwp->m.flag & 1) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x35;
            return;
        }
        break;

    case 0x35:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (pwp->m.flag & 1)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;

    case 0x4F:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
                idleRegionClearance = 1;
            }
            else {
                idleRegionClearance = 0;
            }
            if (idleRegionClearance == 0) {
                player_stand(twp, mwp, pwp);
                SE_CallAtPoint(0x7002, NULL, 0, 0x7F, &twp->pos);
                return;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0)) {
                if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
                    twp->mode = 0x50;
                    pwp->m.reqaction = 0x75;
                    return;
                }
                if ((s8)playerActionButtonHeld[pwp->player] != 0) {
                    twp->mode = 0x51;
                    pwp->m.reqaction = 0x76;
                    SE_RestartAtPointForFrames(0x7003, twp, 1, 0x7F, 0x3C, &twp->pos);
                    return;
                }
            }
        }
        break;

    case 0x50:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if ((pwp->shadow.Attr_top & 2) && (__fabsf(pwp->shadow.y_top - pwp->shadow.y_bottom) > 7.0f)) {
                movingRegionClearance = 1;
            }
            else {
                movingRegionClearance = 0;
            }
            if (movingRegionClearance == 0) {
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
                SE_CallAtPoint(0x7002, NULL, 0, 0x7F, &twp->pos);
                return;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0)) {
                if (player_read_stick(twp, pwp, NULL, NULL) == 0) {
                    twp->mode = 0x4F;
                    pwp->m.reqaction = 0x78;
                    return;
                }
                if ((s8)playerActionButtonHeld[pwp->player] != 0) {
                    twp->mode = 0x51;
                    pwp->m.reqaction = 0x76;
                    SE_RestartAtPointForFrames(0x7003, twp, 1, 0x7F, 0x3C, &twp->pos);
                    return;
                }
            }
        }
        break;

    case 0x51:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            playerForReleaseInput = pwp->player;
            if ((((s8)playerActionButtonHeld[playerForReleaseInput] == 0) || ((s8)playerJumpButtonPressed[playerForReleaseInput] != 0)) && (pwp->shadow.Attr_top & 2) && (surfaceTop = pwp->shadow.y_top, (surfaceTop > twp->cwp->info->center.y)) && !(twp->flag & 3) && (__fabsf(surfaceTop - pwp->shadow.y_bottom) > 7.0f)) {
                releaseClearance = 1;
            }
            else {
                releaseClearance = 0;
            }
            if (releaseClearance != 0) {
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x78;
                return;
            }
            if (twp->flag & 3) {
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                }
                else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (njScalor(&mwp->spd) < 1.0f) {
                        pwp->m.reqaction = 1;
                    }
                    else if (njScalor(&mwp->spd) < 2.5f) {
                        pwp->m.reqaction = 0x10;
                    }
                    else {
                        pwp->m.reqaction = 0x11;
                    }
                }
                else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                SE_RestartAtPointForFrames(0x7005, twp, 1, 0x7F, 0x2D, &twp->pos);
                twp->flag &= ~0x500;
                return;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && ((s8)playerActionButtonHeld[pwp->player] == 0)) {
                if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
                    twp->mode = 0x50;
                    pwp->m.reqaction = 0x75;
                    return;
                }
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x78;
                return;
            }
        }
        break;

    case 0x56:
        HunterTakeRequest(twp, mwp, pwp, kwp);
        return;

    case 0x57:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && ((s8)playerJumpButtonPressed[pwp->player] != 0)) {
            twp->mode = 0x50;
            pwp->m.reqaction = 0x75;
            return;
        }
        break;

    case 0x13:
        if (twp->flag & 0x800) {
            if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) != 0) {
                break;
            }
        }
        else if (HunterTakeRequest(twp, mwp, pwp, kwp) != 0) {
            break;
        }
        if (TryPlayerFall(twp, mwp, pwp) != 0) {
            kwp->timer = 0;
            return;
        }
        hunter_test_pick_up(twp, mwp, pwp);
        return;

    case 0x29:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            AdvancePlayerWaitAction(twp, mwp, pwp);
            return;
        }
        break;

    case 0x17:
        if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (TryPlayerPushOffer(twp, mwp, pwp) == 0)) {
            hunter_test_jump(twp, mwp, pwp);
            return;
        }
        break;

    case 0x16:
        if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (TryPlayerPushOffer(twp, mwp, pwp) == 0)) {
            hunter_test_jump(twp, mwp, pwp);
            return;
        }
        break;

    case 0x15:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (CheckPlayerHoldingLost(twp, mwp, pwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0)) {
            if (CheckHeldObjectMoveInput(twp, pwp) != 0) {
                twp->mode = 0x23;
                pwp->m.reqaction = 0x2A;
                ClearPlayerVelocities(mwp, pwp);
                return;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0) && (player_read_stick(twp, pwp, NULL, NULL) != 0)) {
                twp->mode = 0x19;
                pwp->m.reqaction = 0x26;
                return;
            }
        }
        break;

    case 0x19:
        if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) {
            if ((CheckPlayerHoldingLost(twp, mwp, pwp) != 0) || (HunterTakeActionOffer(twp, mwp, pwp, kwp) != 0) || (TryPlayerFall(twp, mwp, pwp) != 0) || (hunter_test_jump(twp, mwp, pwp) != 0) || (TryPlayerStopMoving(twp, mwp, pwp) != 0)) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x >= pwp->p.jog_speed)) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
                SE_Call(0x2002, NULL, 0, 0);
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;

    case 0x14:

    case 0x1A:
        if (twp->flag & 0x800) {
            if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) != 0) {
                break;
            }
        }
        else if (HunterTakeRequest(twp, mwp, pwp, kwp) != 0) {
            break;
        }
        if (hunter_test_throw(twp, mwp, pwp) == 0) {
            heldRequest = (s16)pwp->m.reqaction;
            if ((heldRequest != 0x31) && (heldRequest != 0x32) && (heldRequest != 0x35)) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;

    case 0x1B:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0)) {
            if ((pwp->spd.x <= 0.0f) && (player_stick_back(twp, pwp) != 0)) {
                twp->mode = 0x19;
                pwp->m.reqaction = 0x22;
                player_turn_to_stick(twp, mwp, pwp);
                twp->ang.y = mwp->ang_aim.y;
                return;
            }
            if ((s16)pwp->m.reqaction != 0x21) {
                twp->mode = 0x15;
                pwp->m.reqaction = 0x23;
                return;
            }
        }
        break;

    case 0x1C:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (twp->flag & 3)) {
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
            }
            else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < 2.5f) {
                    pwp->m.reqaction = 0x23;
                }
                else {
                    pwp->m.reqaction = 0x30;
                    SetPlayerRumble(pwp->player, 6, 0xF, 0);
                }
            }
            else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 0x19;
                player_run_anim(twp, mwp, pwp);
            }
            if ((s32)(u8)pwp->character == 0x10) {
                SE_Call(0x2018, NULL, 0, 0);
                return;
            }
            SE_Call(0x2003, NULL, 0, 0);
            return;
        }
        break;

    case 0x1D:
        if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) {
            if (twp->flag & 3) {
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                    twp->mode = 0x1B;
                    pwp->m.reqaction = 0x21;
                }
                else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (njScalor(&mwp->spd) < 2.5f) {
                        pwp->m.reqaction = 0x23;
                    }
                    else {
                        pwp->m.reqaction = 0x30;
                        SetPlayerRumble(pwp->player, 6, 0xF, 0);
                    }
                }
                else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 0x19;
                    player_run_anim(twp, mwp, pwp);
                }
                if ((s32)(u8)pwp->character == 0x10) {
                    SE_Call(0x2018, NULL, 0, 0);
                    return;
                }
                SE_Call(0x2003, NULL, 0, 0);
                return;
            }
            if (CanExtendPlayerJump(twp, pwp) != 0) {
                pwp->spd.y += 0.4f * pwp->p.jmp_addit;
            }
            if ((HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f)) {
                twp->mode = 0x1C;
                pwp->m.reqaction = 0x2E;
                return;
            }
        }
        break;

    case 0x1E:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f)) {
            twp->mode = 0x1C;
            pwp->m.reqaction = 0x2E;
            return;
        }
        break;

    case 0x1F:
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 0x1C;
            pwp->m.reqaction = 0x2E;
            return;
        }
        break;

    case 0x20:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (HunterTakeActionOffer(twp, mwp, pwp, kwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0)) {
            if (((heldCollisionFlags = (heldCollision = twp->cwp)->flag) & 0x10) && (heldFlags = twp->flag, (((heldFlags & 4) == 0) != 0)) && (!(heldCollision->hit_cwp->info[heldCollision->hit_num].attr & 0x2000) || (heldFlags & 0x800)) && (heldCollisionFlags & 4)) {
                heldContactKind = player_stick_into_offer(twp, pwp);
                switch (heldContactKind) {

                case 4:
                    StartPlayerPush(twp, mwp, pwp);
                    return;

                case 0:
                    if (twp->flag & 0x800) {
                        twp->mode = 0x17;
                        pwp->m.reqaction = 0x2C;
                        return;
                    }
                    break;

                default:
                    if (twp->flag & 0x800) {
                        twp->mode = 0x20;
                        pwp->m.reqaction = 0x28;
                        return;
                    }
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                    return;
                }
            }
            else {
                ReleasePlayerHeldTask(twp, mwp, pwp);
                twp->mode = 1;
                pwp->m.reqaction = 6;
                return;
            }
        }
        break;

    case 0x21:
        if (twp->flag & 0x800) {
            if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) != 0) {
                break;
            }
        }
        else if (HunterTakeRequest(twp, mwp, pwp, kwp) != 0) {
            break;
        }
        if (twp->flag & 3) {
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > 0.0f)) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
            }
            else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (twp->flag & 0x800) {
                    if (njScalor(&mwp->spd) < 2.5f) {
                        pwp->m.reqaction = 0x23;
                    }
                    else {
                        pwp->m.reqaction = 0x30;
                    }
                }
                else if (njScalor(&mwp->spd) < 1.0f) {
                    pwp->m.reqaction = 1;
                }
                else if (njScalor(&mwp->spd) < 2.5f) {
                    pwp->m.reqaction = 0x10;
                }
                else {
                    pwp->m.reqaction = 0x11;
                    SetPlayerRumble(pwp->player, 6, 0xF, 0);
                }
            }
            else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (twp->flag & 0x800) {
                    twp->mode = 0x19;
                }
                else {
                    twp->mode = 1;
                }
                player_run_anim(twp, mwp, pwp);
            }
            if ((s32)(u8)pwp->character == 0x10) {
                SE_Call(0x2018, NULL, 0, 0);
                return;
            }
            SE_Call(0x2003, NULL, 0, 0);
            return;
        }
        if (hunter_test_throw(twp, mwp, pwp) == 0) {
            throwRequest = (s16)pwp->m.reqaction;
            if ((throwRequest != 0x33) && (throwRequest != 0x34)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                kwp->timer = 0;
                return;
            }
        }
        break;

    case 0x22:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0)) {
            if (player_touches_shakable(twp, mwp, pwp) == 0) {
                player_stand(twp, mwp, pwp);
                ReleasePlayerHeldTask(twp, mwp, pwp);
                return;
            }
            if (player_read_stick(twp, pwp, NULL, NULL) == 0) {
                twp->mode = 0x17;
                pwp->m.reqaction = 0x2C;
                return;
            }
        }
        break;

    case 0x23:
        if ((HunterTakeHeldRequest(twp, mwp, pwp, kwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0)) {
            heldTask = pwp->htp;
            if ((heldTask == NULL) || ((u8)heldTask->twp->id != 0xA) || !(twp->flag & 0x800)) {
                player_stand(twp, mwp, pwp);
                ReleasePlayerHeldTask(twp, mwp, pwp);
                return;
            }
            if (CheckPlayerHoldWait(twp, pwp) != 0) {
                twp->mode = 0x15;
                pwp->m.reqaction = 0x23;
                return;
            }
        }
        break;

    case 0x2C:
        if (twp->flag & 0x800) {
            if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) != 0) {
                break;
            }
        }
        else if (HunterTakeRequest(twp, mwp, pwp, kwp) != 0) {
            break;
        }
        if ((hunter_test_throw_at(playertp[pwp->player], twp, mwp, pwp) == 0) && ((s16)pwp->m.reqaction != 0x49)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;

    case 0x2B:
        if ((HunterTakeRequest(twp, mwp, pwp, kwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0) && (hunter_test_jump(twp, mwp, pwp) == 0) && (MovePlayerToChaoPetTarget(twp, mwp, pwp) == 0)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;

    case 0x31:
        if (twp->flag & 0x800) {
            if (HunterTakeHeldRequest(twp, mwp, pwp, kwp) != 0) {
                break;
            }
        }
        else if (HunterTakeRequest(twp, mwp, pwp, kwp) != 0) {
            break;
        }
        if (TryPlayerFall(twp, mwp, pwp) == 0) {
            hunter_test_pull(twp, mwp, pwp);
            return;
        }
        break;

    case 0x27:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerLedgeMove(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            hunter_test_jump(twp, mwp, pwp);
            return;
        }
        break;

    case 0x28:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (TryPlayerLedgeMove(twp, mwp, pwp) != 0) {
                kwp->timer = 0;
                return;
            }
            if (pwp->m.flag & 2) {
                MovePlayerOntoLedge(twp, mwp, pwp);
                twp->mode = 0;
                return;
            }
        }
        break;

    case 0x34:
        if (HunterTakeRequest(twp, mwp, pwp, kwp) == 0) {
            if (hunter_test_jump(twp, mwp, pwp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (((s8)(u8)sa2GameState.timeStopMask != 0) || !(pwp->shadow._Attr_top & 0x2002)) {
                if (twp->flag & 3) {
                    if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        pwp->m.reqaction = 0x11;
                    }
                    else {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        twp->mode = 1;
                        player_run_anim(twp, mwp, pwp);
                    }
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 0xF;
                }
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                StartPlayerLedgeGrab(twp, mwp, pwp);
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;

    case 0x36:
        if ((s32)(u8)twp->smode == 0xF) {
            player_stand(twp, mwp, pwp);
            twp->flag &= ~0x2500;
            return;
        }
        break;

    case 0x3A:
        if (pds_peripheral_table[pwp->player].press & 4) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
        }
        break;
    }
}




/** Executes the selected hunting-character state and updates movement, contact and effects. */
void KnucklesTheEchidna(task *tp)
{
    NJS_POINT3 *effectPosition;
    taskwk *twp;
    motionwk *mwp;
    playerwk *pwp;
    knuckleswk *kwp;
    task *targetTask;
    taskwk *targetWork;
    taskwk *heldWork;
    colliwk *hitWork;
    NJS_POINT3 historyPosition;
    NJS_VECTOR bodyDisplacement;
    NJS_VECTOR headDisplacement;
    NJS_VECTOR alternateHeadDisplacement;
    s32 stage;
    s32 contactResult;
    s32 wingAction;
    s32 outsideAll;
    s32 action;
    s8 character;
    s32 mode;
    s32 historyIndex;
    u8 attemptsLeft;
    f32 targetDx;
    f32 targetDz;
    f32 approachSpeed;
    f32 heldAcceleration;
    f32 surfaceHeight;
    f32 collisionHeight;
    f32 historyDx;
    f32 historyDz;
    f32 bodyMovement;
    f32 headMovement;
    f32 alternateHeadMovement;
    kwp = (knuckleswk *)tp->awp;
    twp = tp->twp;
    mwp = tp->mwp;
    pwp = &kwp->pw;
    if (pwp->player != 0) {
        stage = GetStageNum();
        switch (stage) {

        case 0x32:

        case 0x2C:
            /* F91C..F978: exact object-representation saves and substitution. */
            hunterSavedLandGravity = activeLandGravityVector;
            activeLandGravityVector = playerOneGravityVector;
            hunterSavedGravityPitch = activeGravityPitch;
            activeGravityPitch = gravityPitchAngleZ;
            hunterSavedGravityYaw = activeGravityYaw;
            activeGravityYaw = gravityRollAngleXY;
            break;
        }
    }
    UpdatePlayerContactActions(tp, twp, mwp, pwp);
    if (twp->mode == 0x39 || twp->mode == 0x37) {
        if ((mode = (u8)twp->smode) == 0x24) {
            twp->flag &= ~0x3C;
            pwp->item &= ~0xC003;
            player_stand(twp, mwp, pwp);
        }
    }
    else {
        hunter_next_mode(twp, mwp, pwp, kwp);
    }
    if (twp->flag & 0x100) {
        /* F9E8..F9F0: the recovered signed counter occupies +0x3A2. */
        KNUCKLES_COUNTER(kwp) = (s16)(KNUCKLES_COUNTER(kwp) + 1);
    }
    /* Original table 801C2AD4 has 88 entries. Missing cases go to A1318. */
    switch (twp->mode) {

    case 0x0:
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if ((twp->flag & 1) && pwp->mlotp != NULL
            && pwp->mlotp->twp != NULL && pwp->mlotp->twp->id == 0x19) {
            pwp->m.reqaction = 0xD3;
        }
        else {
            player_stand_anim(twp, mwp, pwp);
        }
        break;

    case 0x1:
        if (((s16)pwp->m.lastaction == 0x1B) && ((s16)pwp->m.action != 0x1B)) {
            pwp->spd.x = (f32)(pwp->spd.x + pwp->p.jog_speed);
        }
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        if (PlayerCollide(twp, mwp, pwp) == 2) {
            twp->mode = 0x10;
            pwp->m.reqaction = 0x18;
            character = pwp->character;
            if (character == 0xF) {
                SE_CallAtPoint(0x3028, 0, 0, 0x7F, &twp->pos);
            }
            else if (character == 0x4) {
                SE_CallAtPoint(0x300B, 0, 0, 0x7F, &twp->pos);
            }
            else if (character == 0x5) {
                SE_CallAtPoint(0x301C, 0, 0, 0x7F, &twp->pos);
            }
            SetPlayerRumble((s8)pwp->player, 3, 7, 0);
            CreatePlayerBurstStars((s8)pwp->player);
            pwp->spd.x = (f32)-pwp->spd.x;
            pwp->spd.z = (f32)-pwp->spd.z;
        }
        else {
            player_take_speed(twp, mwp, pwp);
            player_run_anim(twp, mwp, pwp);
        }
        break;

    case 0x2:
        player_accel_on_path(twp, mwp, pwp);
        player_apply_path_speed(twp, mwp, pwp);
        player_move_on_path(twp, mwp, pwp);
        player_run_anim(twp, mwp, pwp);
        break;

    case 0x5:
        player_accel_roll(twp, mwp, pwp);
        player_apply_path_speed(twp, mwp, pwp);
        player_move_on_path(twp, mwp, pwp);
        break;

    case 0x6:
        player_turn_upright(twp, mwp, pwp);
        if (ApplyPlayerLandingAssist(twp, mwp, pwp) == 0) {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x7:
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x8:
        if (pwp->spd.y >= pwp->p.nocon_speed) {
            CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        }
        else {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0xA:
        player_turn_upright(twp, mwp, pwp);
        if ((s16)pwp->m.reqaction == 0x4A) {
            player_accel_gravity(twp, mwp, pwp);
        }
        else if (ApplyPlayerLandingAssist(twp, mwp, pwp) == 0) {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0xC:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if ((pwp->spd.x <= 0.0f) && (player_stick_back(twp, pwp) != 0)) {
            twp->mode = 1;
            pwp->m.reqaction = 0x1B;
            player_turn_to_stick(twp, mwp, pwp);
            twp->ang.y = mwp->ang_aim.y;
        }
        break;

    case 0x3B:
        player_turn_upright(twp, mwp, pwp);
        if (pwp->spd.y > 0.0f) {
            player_accel_air(twp, mwp, pwp);
            player_apply_accel(twp, mwp, pwp);
        }
        else {
            player_accel_glide(twp, mwp, pwp);
            player_apply_glide_accel(twp, mwp, pwp);
        }
        // Probe for a glide impact or a climbable wall before resolving ordinary contact.
        contactResult = hunter_probe_glide(twp, mwp, pwp, kwp);
        switch (contactResult) {

        case 0x1:
            player_take_speed(twp, mwp, pwp);
            SetPlayerRumble((s8)pwp->player, 3, 0xF, 0);
            kwp->walltimer = (s8)(kwp->walltimer + 0xC);
            break;

        case 0x2:
            HunterAlignToClimbWall(twp, mwp, pwp);
            SetPlayerRumble((s8)pwp->player, 3, 0xF, 0);
            break;

        case 0x3:
            twp->flag &= ~0x500;
            twp->mode = 0xC;
            pwp->m.reqaction = 0x6B;
            break;

        default:
            PlayerCollide(twp, mwp, pwp);
            player_take_speed(twp, mwp, pwp);
            break;
        }
        break;

    case 0x3C:
        player_turn_upright(twp, mwp, pwp);
        if ((s16)kwp->glideEscapeTimer == 0x1E) {
            twp->ang.y += 0x400;
        }
        if (mwp->spd.y > 0.0f) {
            player_apply_accel(twp, mwp, pwp);
        }
        else {
            player_apply_glide_accel(twp, mwp, pwp);
        }
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0xE:
        if ((s16)pwp->m.reqaction == 0x13) {
            player_accel_brake(twp, mwp, pwp);
        }
        else {
            player_accel_push(twp, mwp, pwp);
            if (GetPlayerInteractionFlags(twp, pwp) & 0x400) {
                PlayerMotionSoundHook();
            }
            if ((s16)pwp->m.lastaction == 0x13) {
                character = pwp->character;
                if ((s8)character == 4) {
                    SE_CallAtPoint(0x3006, 0, 0, 0x7F, &twp->pos);
                }
                else if ((s8)character == 5) {
                    SE_CallAtPoint(0x3017, 0, 0, 0x7F, &twp->pos);
                }
            }
        }
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0xF:
        player_turn_upright(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x10:
        if ((s16)pwp->m.reqaction == 0x7C) {
            pwp->m.nextaction = 0;
        }
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x11:
        player_turn_along_slope(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x4E:
        SE_RestartForFrames(0x2016, twp, 0, 0, 0x1E);
        player_turn_upright(twp, mwp, pwp);
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        HunterDispSpiral(twp, pwp, kwp);
        break;

    case 0x45:
        action = (s16)pwp->m.action;
        if ((action != 0x6A) && (action != 0x68)) {
            player_accel_climb(twp, mwp, pwp);
            player_apply_climb_accel(twp, mwp, pwp);
            player_collide_climb(twp, mwp, pwp);
        }
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x46:
        HunterCollideClimbStep(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x47:

    case 0x48:

    case 0x4A:

    case 0x4B:
        player_turn_to_landed_target(twp, mwp, pwp);
        player_accel_gravity(twp, mwp, pwp);
        action = (s16)pwp->m.reqaction;
        if (action == 0x71) {
            pwp->spd.x = 3.125f;
        }
        else if (action == 0x70) {
            pwp->spd.x = 3.125f;
        }
        else if (action == 0x6E) {
            pwp->spd.x = 0.41666666f;
        }
        else {
            pwp->spd.x = 0.625f;
        }
        player_apply_accel(twp, mwp, pwp);
        if (PlayerCollide(twp, mwp, pwp) != 0) {
            GetPlayerTransformHistory((s8)pwp->player, 1U, &twp->pos, 0);
            ClearPlayerVelocities(mwp, pwp);
        }
        player_take_speed(twp, mwp, pwp);
        if (pwp->equipment & 0x08001000) {
            if ((s32)pwp->basechar == 4) {
                mode = (s8)twp->mode;
                if (mode == 0x4A) {
                    effectPosition = &pwp->righthand_pos;
                }
                else if (mode == 0x4B) {
                    effectPosition = &pwp->righthand_pos;
                }
                else if (mode == 0x47) {
                    effectPosition = &pwp->righthand_pos;
                }
                else if (mode == 0x48) {
                    effectPosition = &pwp->lefthand_pos;
                }
            }
            else {
                mode = (s8)twp->mode;
                if (mode == 0x4A) {
                    effectPosition = &pwp->leftfoot_pos;
                }
                else if (mode == 0x4B) {
                    effectPosition = &pwp->rightfoot_pos;
                }
                else if (mode == 0x47) {
                    effectPosition = &pwp->leftfoot_pos;
                }
                else if (mode == 0x48) {
                    effectPosition = &pwp->rightfoot_pos;
                }
            }
            /* Original defaults at A0468/A04B0 retain incoming r31.
            * No earlier point definition exists. Defined C here requires
            * the preceding helpers to preserve one of these four modes;
            * the transitive mode-preservation review is still pending. */
            CreateHunterParticle((s8)pwp->player, effectPosition);
        }
        break;

    case 0x49:
        player_turn_to_target_ahead(twp, mwp, pwp);
        /* A04DC..A04FC: nullable collision target task. */
        targetTask = (task *)(uintptr_t)(u32)pwp->turnTargetTask;
        if (targetTask == NULL) {
            player_accel_air(twp, mwp, pwp);
        }
        else {
            targetWork = targetTask->twp;
            targetDz = twp->pos.z - targetWork->pos.z;
            targetDx = twp->pos.x - targetWork->pos.x;
            approachSpeed = KnucklesSqrtDistance((targetDx * targetDx) + (targetDz * targetDz));
            if (approachSpeed > 1.4705882f) {
                approachSpeed = 1.4705882f;
            }
            pwp->spd.x = approachSpeed;
            player_accel_gravity(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (pwp->equipment & 0x08001000) {
            if ((s32)pwp->basechar == 4) {
                CreateHunterParticle((s8)pwp->player, &pwp->righthand_pos);
                CreateHunterParticle((s8)pwp->player, &pwp->lefthand_pos);
            }
            else {
                CreateHunterParticle((s8)pwp->player, &pwp->rightfoot_pos);
                CreateHunterParticle((s8)pwp->player, &pwp->leftfoot_pos);
            }
        }
        break;

    case 0x4C:
        player_turn_to_landed_target(twp, mwp, pwp);
        player_accel_gravity(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (pwp->equipment & 0x08001000) {
            if ((s32)pwp->basechar == 4) {
                CreateHunterParticle((s8)pwp->player, &pwp->righthand_pos);
                CreateHunterParticle((s8)pwp->player, &pwp->lefthand_pos);
            }
            else {
                CreateHunterParticle((s8)pwp->player, &pwp->rightfoot_pos);
                CreateHunterParticle((s8)pwp->player, &pwp->leftfoot_pos);
            }
        }
        break;

    case 0x4D:
        player_accel_gravity(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (!(sa2GameState.stageFrameCount & 3)) {
            HunterDispAfterimage(twp, pwp, kwp);
        }
        break;

    case 0x24:
        player_shift_on_path(twp, &mwp->spd, pwp);
        HunterAdvanceClimbFrames(twp, mwp, pwp);
        break;

    case 0x25:
        player_shift_on_path(twp, &mwp->spd, pwp);
        HunterAdvanceClimbFrames(twp, mwp, pwp);
        break;

    case 0x4F:
        AdjustHunterCeilingSpeed(twp, mwp, pwp);
        player_turn_upright(twp, mwp, pwp);
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (pwp->shadow.y_top < pwp->user1_pos.y) {
            if (((s16)pwp->m.action == 0x79) && ((s16)pwp->m.reqaction != 0x7A)) {
                character = pwp->character;
                if (character == 0xF) {
                    SE_Call(0x3026, 0, 0, 0);
                }
                else if (character == 0x4) {
                    SE_Call(0x3009, 0, 0, 0);
                }
                else if (character == 0x5) {
                    SE_Call(0x301A, 0, 0, 0);
                }
                SetPlayerRumble((s8)pwp->player, 6, 0xF, 0);
            }
            pwp->m.reqaction = 0x7A;
        }
        else {
            action = (s16)pwp->m.reqaction;
            if ((action != 0x78) && (action != 0x79)) {
                pwp->m.reqaction = 0x78;
            }
        }
        break;

    case 0x50:
        AdjustHunterCeilingSpeed(twp, mwp, pwp);
        player_turn_upright(twp, mwp, pwp);
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (pwp->shadow.y_top < (2.0f + pwp->user1_pos.y)) {
            if (((s16)pwp->m.action == 0x75) && !(sa2GameState.stageFrameCount & 0xF)) {
                SE_CallV2_Timer(0x7004, twp, 1, 0x28, 8, &twp->pos);
            }
        }
        else {
            SE_CallV2_Timer(0x7007, twp, 1, 0x7F, 4, &twp->pos);
        }
        break;

    case 0x51:
        player_turn_upright(twp, mwp, pwp);
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (pwp->shadow.y_top > pwp->user1_pos.y) {
            SE_CallV2_Timer(0x7007, twp, 1, 0x7F, 4, &twp->pos);
        }
        break;

    case 0x13:
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x29:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x14:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x15:
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        player_hold_stand_anim(twp, mwp, pwp);
        break;

    case 0x16:
        player_approach_touched(twp, mwp, pwp);
        player_accel_push(twp, mwp, pwp);
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x17:
        player_approach_touched(twp, mwp, pwp);
        player_accel_push(twp, mwp, pwp);
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x1A:
        player_turn_to_target(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x19:
        if (((s16)pwp->m.lastaction == 0x22) && ((s16)pwp->m.action != 0x22)) {
            pwp->spd.x = (f32)(pwp->spd.x + pwp->p.jog_speed);
        }
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        player_run_anim(twp, mwp, pwp);
        break;

    case 0x1B:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x1C:
        player_turn_upright(twp, mwp, pwp);
        if (ApplyPlayerLandingAssist(twp, mwp, pwp) == 0) {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x1D:
        player_turn_upright(twp, mwp, pwp);
        if (ApplyPlayerLandingAssist(twp, mwp, pwp) == 0) {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x1E:
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x1F:
        if (pwp->spd.y >= pwp->p.nocon_speed) {
            CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        }
        else {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x20:
        player_accel_push(twp, mwp, pwp);
        UpdatePlayerHeldObject(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x21:
        player_turn_upright(twp, mwp, pwp);
        player_turn_to_target(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x22:
        player_shake_touched(twp, mwp, pwp);
        break;

    case 0x23:
        heldAcceleration = 0.01f * pwp->m.nframe;
        pwp->htp->mwp->acc.z = heldAcceleration;
        pwp->htp->mwp->acc.y = heldAcceleration;
        pwp->htp->mwp->acc.x = heldAcceleration;
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x2B:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x2C:
        player_turn_to_touch(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x31:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x2A:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x26:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x34:
        player_turn_upright(twp, mwp, pwp);
        if ((s16)pwp->nocontimer > 0) {
            player_accel_gravity(twp, mwp, pwp);
        }
        else {
            player_accel_air(twp, mwp, pwp);
        }
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x35:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x37:
        if ((pwp->m.flag & 1) && (surfaceHeight = pwp->shadow.y_top, collisionHeight = twp->cwp->info->center.y, (surfaceHeight > collisionHeight)) && (pwp->shadow.Attr_top & 2)) {
            pwp->spd.y = (f32)(surfaceHeight - collisionHeight);
            if ((surfaceHeight = pwp->spd.y) > 0.4f) {
                pwp->spd.y = (f32)0.4f;
            }
        }
        else {
            pwp->spd.y = (f32)0.0f;
        }
        player_turn_upright(twp, mwp, pwp);
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;

    case 0x39:
        if (twp->flag & 3) {
            pwp->m.reqaction = 0x3B;
        }
        player_turn_upright(twp, mwp, pwp);
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
        /* These observed Original table entries all join A1318. */

    case 0x3:

    case 0x4:

    case 0x9:

    case 0xB:

    case 0xD:

    case 0x12:

    case 0x18:

    case 0x27:

    case 0x28:

    case 0x2D:

    case 0x2E:

    case 0x2F:

    case 0x30:

    case 0x32:

    case 0x33:

    case 0x36:

    case 0x38:

    case 0x3A:

    case 0x3D:

    case 0x3E:

    case 0x3F:

    case 0x40:

    case 0x41:

    case 0x42:

    case 0x43:

    case 0x44:

    case 0x52:

    case 0x53:

    case 0x54:

    case 0x55:

    case 0x56:

    case 0x57:
        break;
    }
    /* Test the complete query records against the kill surfaces,
    * then walk backward through position history and out of the region.
    * Only pos is initialized: fn_800CE154 writes the result subrecords.
    */
    if (twp->mode != 0x3B && twp->mode != 0x3C) {
        if ((*(const u32 *)(const void *)sa2GameState.startupModeBytes) == 5) {
            outsideAll = IsOutsideKillSurfaces(twp, pwp);
            if (outsideAll == 1) {
                for (historyIndex = 1; (u8)historyIndex < 0x80; ++historyIndex) {
                    GetPlayerTransformHistory(pwp->player, historyIndex, &historyPosition, NULL);
                    historyDx = historyPosition.x - twp->pos.x;
                    historyDz = historyPosition.z - twp->pos.z;
                    if (historyDx * historyDx + historyDz * historyDz > 0.010000001f) {
                        break;
                    }
                }
                attemptsLeft = 0x80;
                twp->pos.x += historyDx;
                twp->pos.z += historyDz;
                while (attemptsLeft != 0 && IsOutsideKillSurfaces(twp, pwp) == 1) {
                    --attemptsLeft;
                    twp->pos.x += historyDx;
                    twp->pos.z += historyDz;
                }
            }
        }
    }
    player_anim_step(&pwp->m);
    hunter_place_body(twp, mwp, pwp, kwp);
    /* A1500..A1710: deformation impulses use real vector and reform records. */
    if (kwp->rw_body != NULL && pwp->character == 5) {
        bodyDisplacement = pwp->root_pos;
        njSubVector(&bodyDisplacement, &kwp->rootpos);
        bodyMovement = njScalor(&bodyDisplacement);
        kwp->rootpos = pwp->root_pos;
        if (kwp->rw_back != NULL) {
            if (fabsf(bodyMovement) > fabsf(kwp->rw_back->inten)) {
                kwp->rw_back->inten = bodyMovement;
            }
            UpdateReformVertices(kwp->rw_back);
        }
        if (fabsf(bodyMovement) > fabsf(kwp->rw_body->inten)) {
            kwp->rw_body->inten = bodyMovement;
        }
        UpdateReformVertices(kwp->rw_body);
    }
    if (kwp->rw_head != NULL) {
        if (pwp->basechar == 4) {
            headDisplacement = pwp->user0_pos;
            njSubVector(&headDisplacement, &kwp->setpos);
            headMovement = njScalor(&headDisplacement);
            kwp->setpos = pwp->user0_pos;
            if ((mode = (u8)twp->mode) == 0x3B) {
                kwp->rw_head->mode = 0x10;
            }
            else {
                kwp->rw_head->mode = 0xF;
                if (fabsf(headMovement) > fabsf(kwp->rw_head->inten)) {
                    kwp->rw_head->inten = headMovement;
                }
                if (fabsf(headMovement) > 0.4f) {
                    kwp->rw_head->phase = 0x4000;
                }
            }
            UpdateReformVertices(kwp->rw_head);
        }
        else if (pwp->character == 5) {
            alternateHeadDisplacement = pwp->user0_pos;
            njSubVector(&alternateHeadDisplacement, &kwp->setpos);
            alternateHeadMovement = njScalor(&alternateHeadDisplacement);
            kwp->setpos = pwp->user0_pos;
            if (fabsf(alternateHeadMovement) > fabsf(kwp->rw_head->inten)) {
                kwp->rw_head->inten = alternateHeadMovement;
            }
            if (fabsf(alternateHeadMovement) > 0.4f) {
                kwp->rw_head->phase = 0x4000;
            }
            UpdateReformVertices(kwp->rw_head);
        }
    }
    /* A1734..A18E8: animation links and loop/between-motion frame progress. */
    if (pwp->character == 5) {
        switch (pwp->m.action) {

        case 0xF:

        case 0x10:

        case 0x11:

        case 0x43:

        case 0x44:

        case 0x69:

        case 0x6B:

        case 0xB3:

        case 0xB4:
            wingAction = 0xCD;
            break;

        default:
            if (pwp->costume == 1) {
                wingAction = 0xD1;
            }
            else {
                wingAction = 0xCF;
            }
            break;
        }
        switch (kwp->texid) {

        case 3:
            if (kwp->wing_actnum != wingAction) {
                kwp->texid = 2;
                kwp->slink.motion[0] = playerMotionCatalog[kwp->wing_actnum].mot;
                kwp->slink.frame[0] = kwp->wing_frame;
                kwp->slink.motion[1] = playerMotionCatalog[wingAction].mot;
                kwp->slink.frame[1] = 0.0f;
                kwp->mlink.motion[0] = playerMotionCatalog[kwp->wing_actnum + 1].mot;
                kwp->mlink.frame[0] = kwp->wing_frame;
                kwp->mlink.motion[1] = playerMotionCatalog[wingAction + 1].mot;
                kwp->mlink.frame[1] = 0.0f;
                kwp->wing_frame = 0.0f;
                kwp->wing_actnum = wingAction;
            }
            else {
                if (wingAction == 0xCD) {
                    kwp->wing_frame += 0.3f;
                }
                else {
                    kwp->wing_frame += 0.05f;
                }
                while (kwp->wing_frame >= (f32)playerMotionCatalog[wingAction].mot->nbFrame) {
                    kwp->wing_frame -= (f32)playerMotionCatalog[wingAction].mot->nbFrame;
                }
            }
            break;

        case 2:
            kwp->wing_frame += 0.05f;
            if (kwp->wing_frame >= 1.0f) {
                kwp->texid = 3;
                kwp->wing_frame = 0.0f;
            }
            break;
        }
    }
    if (pwp->character == 0x10) {
        kwp->texid = (s16)(kwp->texid + 1);
        if (kwp->texid >= 0xE) {
            kwp->texid = 0;
        }
    }
    /* Original callers pass the signed player number. The proposed shared
    * contract retains that unused parameter; the defining body returns zero. */
    if (CheckPlayerForcedStop(pwp->player) != 0 && (mode = (u8)twp->mode) != 0x3A) {
        twp->mode = 0x3A;
        twp->flag &= ~0x3100;
    }
    if (pwp->htp != NULL) {
        heldWork = pwp->htp->twp;
        if (!(GetPlayerInteractionFlags(twp, pwp) & 0x200)
            && ((hitWork = twp->cwp->hit_cwp) == NULL
            || heldWork != hitWork->mytask->twp)) {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            if (pwp->htp == NULL) {
                if (twp->flag & 3) {
                    player_stand(twp, mwp, pwp);
                }
                else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 0xF;
                }
            }
        }
    }
    UpdatePlayerShadow(twp, pwp);
    hunter_set_shapes(twp, pwp);
    action = (s16)pwp->m.reqaction;
    if (action != 0x36 && action != 0x55 && (mode = (u8)twp->mode) != 0x36) {
        CCL_Entry(tp);
    }
    player_finish_step(twp, mwp, pwp);
    if (pwp->player != 0) {
        stage = GetStageNum();
        switch (stage) {

        case 0x32:

        case 0x2C:
            /* A1A54..A1A80: conditions and globals are reread after callbacks. */
            activeLandGravityVector = hunterSavedLandGravity;
            activeGravityPitch = hunterSavedGravityPitch;
            activeGravityYaw = hunterSavedGravityYaw;
            break;
        }
    }
}

void chaos0_create(s32 character)
{
    task *tp;
    knuckleswk *hunter;
    playerwk *player;
    taskwk *work;
    hunt_start();
    tp = CreateElementalTask(7, 1, KnucklesTheEchidna, knuckles_control_knucklestheechidna_text);
    if (tp) {
        hunter = syCalloc(1, sizeof(knuckleswk));
        if (!hunter) {
            DestroyTask(tp);
            return;
        }
        player = &hunter->pw;
        tp->awp = (anywk *)hunter;
        work = tp->twp;
        player->player = (s8)character;
        player->basechar = 5;
        player->character = 0x10;
        work->mode = work->smode = 0;
        player->waittimer = 0;
        InitPlayerTaskWork(character, tp);
        player->m.plactptr = chaosActions;
        player->m.reqaction = 0;
        CCL_Init(tp, knuckles_hud_assets.collision, 5, 0);
        work->cwp->info->a = player->p.rad;
        hunter->tlist = CreateTextureListFromArchive(hunterTextureArchiveCHAOS0TEX);
        hunter->freeobj = LoadPlayerObjectArchive(chaos0ModelArchiveFilename);
        hunter->tlist_efftex = CreateTextureListFromArchive(hunterTextureArchiveC0_EFFTEX);
        LoadIndexedStageTextureList(player->character);
        hunter->freemtn = LoadPlayerMotionArchive(chaos0MotionArchiveFilename);
        player_anim_step(&player->m);
        CreatePlayerActionPrompt(player->player);
        CreateObjectMizuiki(player->player);
        tp->dest = hunter_destroy;
        tp->disp = KnucklesTheEchidna_Display;
        tp->disp_dely = KnucklesTheEchidna_DisplayDelayed;
        tp->disp_shad = HunterDispShadow;
        hunter->texid = 0;
        hunter->wing_actnum = 0;
        hunter->wing_frame = 0.0f;
        hunter->lastDigExitPosition.x = hunter->lastDigExitPosition.y = hunter->lastDigExitPosition.z = 0.0f;
        if (sa2GameState.demoMode) player->equipment = 0x2000000;
        else if (sa2GameState.TWO_PLAYER) {
            if (GetStageNum() == 44) player->equipment = 0xA000000;
            else player->equipment = 0x2000000;
        }
        else if (GetStageNum() == 33 && character == 1) player->equipment = 0;
    }
}

void tikal_create(s32 character)
{
    taskwk *work;
    knuckleswk *hunter;
    playerwk *player;
    task *tp;
    NJS_CNK_OBJECT **overrides;
    hunt_start();
    tp = CreateElementalTask(7, 1, KnucklesTheEchidna, knuckles_control_knucklestheechidna_text);
    if (tp) {
        hunter = syCalloc(1, sizeof(knuckleswk));
        if (!hunter) {
            DestroyTask(tp);
            return;
        }
        player = &hunter->pw;
        tp->awp = (anywk *)hunter;
        work = tp->twp;
        player->player = (s8)character;
        player->basechar = 4;
        player->character = 15;
        work->mode = work->smode = 0;
        player->waittimer = 0;
        InitPlayerTaskWork(character, tp);
        player->m.plactptr = tikalActions;
        player->m.reqaction = 0;
        CCL_Init(tp, knuckles_hud_assets.collision, 5, 0);
        work->cwp->info->a = player->p.rad;
        hunter->tlist = CreateTextureListFromArchive(hunterTextureArchiveTICALTEX);
        hunter->freeobj = LoadPlayerObjectArchive(tikalModelArchiveFilename);
        hunter->tlist_efftex = CreateTextureListFromArchive(hunterTextureArchiveK_EFFTEX);
        LoadIndexedStageTextureList(player->character);
        hunter->freemtn = LoadPlayerMotionArchive(tikalMotionArchiveFilename);
        player_anim_step(&player->m);
        overrides = hunterLookControllerObjects;
        overrides[3] = playerObjectCatalog[486].obj;
        overrides[4] = playerObjectCatalog[487].obj;
        overrides[5] = playerObjectCatalog[488].obj;
        CreatePlayerLookController(character, &overrides[3]);
        hunter->rw_head = CreateReformWork(playerObjectCatalog[496].obj->child);
        hunter->rw_head->mode = 15;
        hunter->rw_head->inten = 0.4f;
        hunter->rw_head->freq = 0;
        hunter->rw_head->speed = 0x400;
        hunter->rw_head->altobj1 = playerObjectCatalog[501].obj;
        hunter->setpos = work->pos;
        CreatePlayerActionPrompt(player->player);
        CreateObjectMizuiki(player->player);
        tp->dest = hunter_destroy;
        tp->disp = TikalDisp;
        tp->disp_shad = HunterDispShadow;
        hunter->lastDigExitPosition.x = hunter->lastDigExitPosition.y = hunter->lastDigExitPosition.z = 0.0f;
        if (sa2GameState.demoMode) player->equipment = 0x400;
        else if (sa2GameState.TWO_PLAYER) {
            if (GetStageNum() == 44) player->equipment = 0x1400;
            else player->equipment = 0x400;
        }
        else if (GetStageNum() == 33 && character == 1) player->equipment = 0;
    }
}

void rouge_create(s32 player)
{
    taskwk *twp;
    task *tp;
    knuckleswk *work;
    if (sa2GameState.TWO_PLAYER && sa2GameState.special[player]) {
        chaos0_create(player);
        return;
    }
    hunt_start();
    tp = CreateElementalTask(IM_MWK | IM_TWK | IM_FWK, LEV_1, KnucklesTheEchidna, knuckles_control_knucklestheechidna_text);
    if (!tp) return;
    work = syCalloc(1, sizeof(knuckleswk));
    if (!work) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)work;
    twp = tp->twp;
    work->pw.player = (s8)player;
    work->pw.basechar = PLNO_ROUGE;
    work->pw.character = PLNO_ROUGE;
    twp->smode = 0;
    twp->mode = 0;
    work->pw.waittimer = 0;
    InitPlayerTaskWork(player, tp);
    work->pw.m.plactptr = rougeActions;
    work->pw.m.reqaction = 0;
    CCL_Init(tp, knuckles_hud_assets.collision, 5, 0);
    twp->cwp->info[0].a = work->pw.p.rad;
    if (!sa2GameState.TWO_PLAYER || (s8)sa2GameState.stageTransitionBytes[2 + player] == 0) {
        work->tlist = CreateTextureListFromArchive(hunterTextureArchiveROUGETEX);
        work->freeobj = LoadPlayerObjectArchive(rougeModelArchiveFilename);
    }
    else if ((s8)sa2GameState.stageTransitionBytes[2 + player] == 1) {
        work->tlist = CreateTextureListFromArchive(hunterTextureArchiveBROUGETEX);
        work->freeobj = LoadPlayerObjectArchive(rougeBModelArchiveFilename);
        work->pw.costume = 1;
    }
    else if ((s8)sa2GameState.stageTransitionBytes[2 + player] == 2) {
        work->tlist = CreateTextureListFromArchive(hunterTextureArchiveHROUGETEX);
        work->freeobj = LoadPlayerObjectArchive(rougeHModelArchiveFilename);
        work->pw.costume = 2;
    }
    else {
        work->tlist = CreateTextureListFromArchive(hunterTextureArchiveXROUGETEX);
        work->freeobj = LoadPlayerObjectArchive(rougeXModelArchiveFilename);
        work->pw.costume = 3;
    }
    work->tlist_efftex = CreateTextureListFromArchive(hunterTextureArchiveR_EFFTEX);
    LoadIndexedStageTextureList(work->pw.basechar);
    work->freemtn = LoadPlayerMotionArchive(rougeMotionArchiveFilename);
    player_anim_step(&work->pw.m);
    {
        NJS_CNK_OBJECT **modelSlots = hunterLookControllerObjects;
        modelSlots[6] = playerObjectCatalog[175].obj;
        modelSlots[7] = playerObjectCatalog[176].obj;
        modelSlots[8] = playerObjectCatalog[177].obj;
        CreatePlayerLookController(player, &modelSlots[6]);
    }
    if ((s8)sa2GameState.stageTransitionBytes[2 + player] == 0) {
        work->rw_back = CreateReformWork(playerObjectCatalog[174].obj->child);
        work->rw_back->mode = 14;
        work->rw_back->inten = 0.4f;
        work->rw_back->freq = 0x3000;
        work->rw_back->speed = 0x400;
        work->rw_back->altobj1 = playerObjectCatalog[174].obj->child;
    }
    work->rw_body = CreateReformWork(playerObjectCatalog[174].obj);
    work->rw_body->mode = 13;
    work->rw_body->inten = 0.4f;
    work->rw_body->freq = 0x3000;
    work->rw_body->speed = 0x400;
    work->rw_body->altobj1 = playerObjectCatalog[174].obj;
    work->rootpos = twp->pos;
    if (work->pw.costume != 2) {
        work->rw_head = CreateReformWork(playerObjectCatalog[186].obj->child);
        work->rw_head->mode = 17;
        work->rw_head->inten = 0.4f;
        work->rw_head->freq = 0;
        work->rw_head->speed = 0x400;
        work->rw_head->altobj1 = playerObjectCatalog[186].obj->child;
        work->setpos = twp->pos;
    }
    CreatePlayerActionPrompt(work->pw.player);
    CreateObjectMizuiki(work->pw.player);
    tp->dest = hunter_destroy;
    tp->disp = RougeDisp;
    tp->disp_shad = RougeDispShadow;
    work->texid = 3;
    if (work->pw.costume == 1) work->wing_actnum = 0xd1;
    else work->wing_actnum = 0xcf;
    work->wing_frame = 0.0f;
    work->lastDigExitPosition.x = work->lastDigExitPosition.y = work->lastDigExitPosition.z = 0.0f;
    if (sa2GameState.demoMode) work->pw.equipment = EQUIP_ROUGE_NAILS;
    else if (sa2GameState.TWO_PLAYER) {
        if (GetStageNum() == 44) work->pw.equipment = EQUIP_ROUGE_NAILS | EQUIP_ROUGE_BOOTS;
        else work->pw.equipment = EQUIP_ROUGE_NAILS;
    }
    else if (GetStageNum() == 33 && player == 1) work->pw.equipment = 0;
}

void knuckles_create(s32 playerIndex)
{
    knuckleswk *knuckles;
    taskwk *taskWork;
    task *createdTask;
    u8 costume;
    if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) && ((s8)sa2GameState.stageTransitionBytes[4 + playerIndex] != 0)) {
        tikal_create((s32)playerIndex);
        return;
    }
    hunt_start();
    createdTask = CreateElementalTask(7U, LEV_1, KnucklesTheEchidna, knuckles_control_knucklestheechidna_text);
    if (createdTask != NULL) {
        knuckles = syCalloc(1U, 0x420U);
        if (knuckles == NULL) {
            DestroyTask(createdTask);
            return;
        }
        createdTask->awp = (anywk *)knuckles;
        taskWork = createdTask->twp;
        knuckles->pw.player = (s8)playerIndex;
        knuckles->pw.basechar = 4;
        knuckles->pw.character = 4;
        taskWork->smode = 0;
        taskWork->mode = 0;
        knuckles->pw.waittimer = 0;
        InitPlayerTaskWork((s32)playerIndex, createdTask);
        knuckles->pw.m.plactptr = knucklesActions;
        knuckles->pw.m.reqaction = 0;
        CCL_Init(createdTask, knuckles_hud_assets.collision, 5, 0U);
        taskWork->cwp->info->a = knuckles->pw.p.rad;
        if (((s8)(u8)sa2GameState.TWO_PLAYER == 0) || (costume = sa2GameState.stageTransitionBytes[2 + playerIndex], (((s8)costume == 0) != 0))) {
            knuckles->tlist = CreateTextureListFromArchive(hunterTextureArchiveKNUCKTEX);
            knuckles->freeobj = LoadPlayerObjectArchive(knucklesModelArchiveFilename);
        }
        else if ((s8)costume == 1) {
            knuckles->tlist = CreateTextureListFromArchive(hunterTextureArchiveBKNUCKTEX);
            knuckles->freeobj = LoadPlayerObjectArchive(knucklesBModelArchiveFilename);
            knuckles->pw.costume = 1;
        }
        else if ((s8)costume == 2) {
            knuckles->tlist = CreateTextureListFromArchive(hunterTextureArchiveHKNUCKTEX);
            knuckles->freeobj = LoadPlayerObjectArchive(knucklesHModelArchiveFilename);
            knuckles->pw.costume = 2;
        }
        else {
            knuckles->tlist = CreateTextureListFromArchive(hunterTextureArchiveXKNUCKTEX);
            knuckles->freeobj = LoadPlayerObjectArchive(knucklesXModelArchiveFilename);
            knuckles->pw.costume = 3;
        }
        knuckles->tlist_efftex = CreateTextureListFromArchive(hunterTextureArchiveK_EFFTEX);
        LoadIndexedStageTextureList(knuckles->pw.basechar);
        knuckles->freemtn = LoadPlayerMotionArchive(knucklesMotionArchiveFilename);
        player_anim_step(&knuckles->pw.m);
        hunterLookControllerObjects[0] = playerObjectCatalog[0x91].obj;
        hunterLookControllerObjects[1] = playerObjectCatalog[0x92].obj;
        hunterLookControllerObjects[2] = playerObjectCatalog[0x93].obj;
        CreatePlayerLookController((s32)playerIndex, hunterLookControllerObjects);
        knuckles->rw_head = CreateReformWork(playerObjectCatalog[0x9C].obj->child);
        knuckles->rw_head->mode = 0xF;
        knuckles->rw_head->inten = 0.4f;
        knuckles->rw_head->freq = 0;
        knuckles->rw_head->speed = 0x400;
        knuckles->rw_head->altobj1 = playerObjectCatalog[0xA6].obj;
        knuckles->setpos = taskWork->pos;
        CreatePlayerActionPrompt(knuckles->pw.player);
        CreateObjectMizuiki(knuckles->pw.player);
        createdTask->dest = hunter_destroy;
        createdTask->disp = KnucklesDisp;
        createdTask->disp_shad = HunterDispShadow;
        knuckles->lastDigExitPosition.z = 0.0f;
        knuckles->lastDigExitPosition.y = 0.0f;
        knuckles->lastDigExitPosition.x = 0.0f;
        if ((s8)(u8)sa2GameState.demoMode != 0) {
            knuckles->pw.equipment = 0x400;
            return;
        }
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            if (GetStageNum() == 0x2C) {
                knuckles->pw.equipment = 0x1400;
                return;
            }
            knuckles->pw.equipment = 0x400;
            return;
        }
        if ((GetStageNum() == 0x21) && (playerIndex == 1)) {
            knuckles->pw.equipment = 0;
        }
    }
}
