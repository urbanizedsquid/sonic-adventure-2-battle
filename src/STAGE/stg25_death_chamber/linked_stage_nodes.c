/** Death Chamber bats, from roosting and nearby-player takeoff through flight and return. */
// TODO: Match the sound-volume conversion and the retail single-player distance checks.
#include <common/ground_shadow.h>
#include <common/stage_node.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <stdlib.h>
extern NJS_CNK_MODEL *death_chamber_stage_chunk_model_table_2[6];
extern NJS_TEXLIST *death_chamber_stage_texture_list_table_2[7];
extern f32 death_chamber_stage_node_position_blend;
extern void (*death_chamber_linked_stage_nodes_pointer_table[4])(StageNode *);
extern u32 death_chamber_linked_stage_nodes_unsigned_words_1;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_2;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_3;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_4;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_5;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_6;
extern u32 death_chamber_linked_stage_nodes_unsigned_words_7;
extern f32 deathchamber_death_chamber_linked_distance_threshold;
extern s32 death_chamber_linked_stage_nodes_signed_words;
extern f32 deathchamber_death_chamber_linked_float_value;

void *MAlloc(u32);
f32 fabsf(f32);
void PolarOffset(Angle, f32, f32 *, f32 *);
Angle CalcSignedAngleDelta(Angle, Angle);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

StageNode *CreateStageNode(task *);
void RemoveStageNode(StageNode *);
void UpdateStageNode(StageNode *);
void StageNodeDraw(StageNode *);
void StageNodeApplyQueuedMode(StageNode *);
void RequestLinkedStageNodesState(StageNode *, s32);
void StageNodeWaitForPlayer(StageNode *);
void StageNodeMoveToTarget(StageNode *);
void CircleStageNodeTarget(StageNode *);
void ReturnStageNodeToOrigin(StageNode *);
s32 CheckStageNodeRange(task *);

StageNode *CreateStageNode(task *tp)
{
    NJS_POINT3 horizontalOffset;
    NJS_POINT3 localPoint;
    StageNode *node = NULL;
    taskwk *work;
    f32 height;
    f32 displacement;
    Angle pitch;
    Angle yaw;

    work = tp->twp;
    node = MAlloc(sizeof(StageNode));
    if (node == NULL) {
        return NULL;
    }
    node->previous = NULL;
    node->next = (StageNode *)tp->awp;
    if (node->next != NULL) {
        node->next->previous = node;
    }
    node->owner = tp;
    tp->awp = (anywk *)node;

    node->scale = 1.75f + 0.25f * ((1.0f / 32768.0f) * (f32)rand());
    node->extent.x = (s32)((f32)death_chamber_linked_stage_nodes_unsigned_words_5
        + (f32)death_chamber_linked_stage_nodes_unsigned_words_4 * ((1.0f / 32768.0f) * (f32)rand()));
    node->extent.y = (s32)((f32)death_chamber_linked_stage_nodes_unsigned_words_2
        + (f32)death_chamber_linked_stage_nodes_unsigned_words_1 * ((1.0f / 32768.0f) * (f32)rand()));
    node->extent.z = (s32)((f32)death_chamber_linked_stage_nodes_unsigned_words_2
        + (f32)death_chamber_linked_stage_nodes_unsigned_words_1 * ((1.0f / 32768.0f) * (f32)rand()));
    if (node->extent.y & 1) {
        node->extent.y = -node->extent.y;
    }
    if (node->extent.z & 1) {
        node->extent.z = -node->extent.z;
    }

    node->angles.x = node->angles.y = node->angles.z = 0;
    node->angleVelocity = 0;
    node->selector = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
    node->phase.x = node->selector * node->extent.x;
    node->phase.y = node->selector * node->extent.y;
    node->phase.z = node->selector * node->extent.z;
    node->counter = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
    node->mode = 0;
    node->pending = -1;

    PolarOffset((tp->twp->ang.x & 0xFF00) + 0x4000, (f32)(tp->twp->ang.x & 0xFF),
                &horizontalOffset.x, &horizontalOffset.z);
    displacement = 2.0f * ((1.0f / 32768.0f) * (f32)rand()) - 1.0f;
    node->origin.x = tp->twp->scl.x + horizontalOffset.x * displacement;
    node->origin.y = tp->twp->scl.y;
    node->origin.z = tp->twp->scl.z + horizontalOffset.z * displacement;

    height = 0.75f * (f32)(tp->twp->ang.z % 1000)
        + 0.25f * ((f32)(tp->twp->ang.z % 1000)
            * njSin((Angle)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()))));
    pitch = (Angle)((f32)(tp->twp->ang.y & 0xFF00)
        * njSin((Angle)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()))));
    yaw = (Angle)((f32)(tp->twp->ang.y & 0xFF00)
        * njSin((Angle)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()))));
    localPoint.x = localPoint.z = 0.0f;
    localPoint.y = height;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, yaw);
    njRotateX(NULL, pitch);
    njCalcPoint(NULL, &localPoint, &node->target);
    njPopMatrixEx();
    return node;
}

void RemoveStageNode(StageNode *node)
{
    if (node != NULL) {
        if (node->next != NULL) {
            node->next->previous = node->previous;
        }
        if (node->previous != NULL) {
            node->previous->next = node->next;
        } else if (node->owner != NULL) {
            node->owner->awp = (anywk *)node->next;
        }
        syFree(node);
    }
}


void UpdateStageNode(StageNode *node)
{
    task *owner = node->owner;

    StageNodeApplyQueuedMode(node);
    death_chamber_linked_stage_nodes_pointer_table[node->mode](node);
    if (node->mode != 0
        && (1.0f / 32768.0f) * (f32)rand() < deathchamber_death_chamber_linked_float_value
        && (njDistanceP2P(&playertwp[0]->pos, &node->position) < deathchamber_death_chamber_linked_distance_threshold
            || (sa2GameState.TWO_PLAYER != 0
                && njDistanceP2P(&playertwp[1]->pos, &node->position) < deathchamber_death_chamber_linked_distance_threshold))) {
        SE_CallAtPoint(8, 0, 0, (s16)death_chamber_linked_stage_nodes_signed_words, &node->position);
    }
}

void StageNodeDraw(StageNode *node)
{
    s32 frame;
    s32 period;
    task *owner;

    owner = node->owner;
    if (node->mode == 0) {
        njPushMatrixEx();
        njTranslateEx(&node->position);
        njRotateY(NULL, owner->twp->ang.x & 0xFF00);
        njSetTexture(death_chamber_stage_texture_list_table_2[5]);
        GroundShadowDrawScaled(death_chamber_stage_chunk_model_table_2[5], node->scale);
        njPopMatrixEx();
        return;
    }
    period = 8;
    frame = ((u32)node->selector + sa2GameState.stageFrameCount) % period;
    frame = (s32)(frame >= 5 ? fabsf((f32)(frame - period)) : (f32)frame);
    njPushMatrixEx();
    njTranslateEx(&node->position);
    njRotateY(NULL, node->angles.y);
    njRotateX(NULL, node->angles.x);
    njRotateZ(NULL, node->angles.z);
    if (node->mode == 2) {
        njRotateY(NULL, 0x8000);
    }
    njSetTexture(death_chamber_stage_texture_list_table_2[frame]);
    GroundShadowDrawScaled(death_chamber_stage_chunk_model_table_2[frame], node->scale);
    njPopMatrixEx();
}

void StageNodeApplyQueuedMode(StageNode *node)
{
    if (node->pending != -1) {
        node->mode = node->pending;
        node->pending = -1;
    }
}


void RequestLinkedStageNodesState(StageNode *node, s32 mode)
{
    node->pending = mode;
}

/** Gives the roosting bat a chance to take off when a player comes close. */
void StageNodeWaitForPlayer(StageNode *node)
{
    NJS_POINT3 toTarget;
    register f32 playerDistance;
    // Original bug. In single-player the second distance comparison reads the unassigned f30 value.
    register f32 otherDistance;

    node->position = node->origin;
    playerDistance = fabsf(playertwp[0]->pos.x - node->position.x)
        + fabsf(playertwp[0]->pos.z - node->position.z);
    if (sa2GameState.TWO_PLAYER != 0) {
        otherDistance = fabsf(playertwp[1]->pos.x - node->position.x)
            + fabsf(playertwp[1]->pos.z - node->position.z);
    }
    if ((playerDistance < 50.0f || otherDistance < 50.0f)
        && (s32)(30.0f * ((1.0f / 32768.0f) * (f32)rand())) == 0) {
        RequestLinkedStageNodesState(node, 1);
        node->position.y += -2.0f;
        toTarget.x = node->position.x - node->target.x;
        toTarget.y = node->position.y - node->target.y;
        toTarget.z = node->position.z - node->target.z;
        CalcVectorAnglesYX(toTarget.x, toTarget.y, toTarget.z, &node->angles.x, &node->angles.y);
    }
}

void StageNodeMoveToTarget(StageNode *node)
{
    NJS_POINT3 offset;
    task *owner;

    owner = node->owner;
    if (njDistanceP2P(&node->position, &node->target)
        <= ((f32)(owner->twp->ang.y & 0xFF00) / 8192.0f)
            * (death_chamber_stage_node_position_blend * (f32)(owner->twp->ang.z % 1000))) {
        node->position = node->target;
        node->delay = 0;
        RequestLinkedStageNodesState(node, 2);
        return;
    }
    offset.x = offset.y = 0.0f;
    offset.z = -(((f32)(owner->twp->ang.y & 0xFF00) / 8192.0f)
        * (death_chamber_stage_node_position_blend * (f32)(owner->twp->ang.z % 1000)));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&node->position);
    njRotateY(NULL, node->angles.y);
    njRotateX(NULL, node->angles.x);
    njCalcPoint(NULL, &offset, &node->position);
    njPopMatrixEx();
}
/** Keeps the bat circling its flight point before returning to the roost. */
void CircleStageNodeTarget(StageNode *node)
{
    NJS_POINT3 localPoint;
    NJS_POINT3 previousPosition;
    NJS_POINT3 toOrigin;
    register f32 height;
    register f32 playerDistance;
    // DEV: Original bug. In single-player the second distance comparison reads the unassigned f29 value.
    register f32 otherDistance;
    task *owner;
    taskwk *work;
    Angle pitch;
    Angle yaw;
    Angle turnError;
    Angle previousYaw;

    owner = node->owner;
    work = owner->twp;
    node->counter += death_chamber_linked_stage_nodes_unsigned_words_7;
    node->phase.x = (s32)((f32)node->phase.x
        + ((f32)node->extent.x + (f32)death_chamber_linked_stage_nodes_unsigned_words_6 * njCos(node->counter)));
    height = 0.75f * (f32)(owner->twp->ang.z % 1000)
        + 0.25f * ((f32)(owner->twp->ang.z % 1000) * njSin(node->phase.x));
    node->phase.y = (s32)((f32)node->phase.y
        + ((f32)node->extent.y + (f32)death_chamber_linked_stage_nodes_unsigned_words_3 * njCos(node->counter)));
    node->phase.z = (s32)((f64)node->phase.z
        + 0.25 * (f64)((f32)node->extent.z + (f32)death_chamber_linked_stage_nodes_unsigned_words_3 * njCos(node->counter)));

    pitch = (Angle)((f32)(owner->twp->ang.y & 0xFF00) * njSin(node->phase.y));
    yaw = (Angle)(65536.0f * njSin(node->phase.z));
    localPoint.x = localPoint.z = 0.0f;
    localPoint.y = height;
    previousPosition = node->position;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, yaw);
    njRotateX(NULL, pitch);
    njCalcPoint(NULL, &localPoint, &node->position);
    njPopMatrixEx();

    previousYaw = node->angles.y;
    CalcVectorAnglesYX(node->position.x - previousPosition.x, node->position.y - previousPosition.y,
                       node->position.z - previousPosition.z, &node->angles.x, &node->angles.y);
    turnError = (Angle)(16.0f * (f32)CalcSignedAngleDelta(node->angles.y, previousYaw) - (f32)node->angles.z);
    node->angleVelocity = (s32)((f32)node->angleVelocity
        + (0.003f * (f32)turnError - 0.04f * (f32)node->angleVelocity));
    node->angles.z += node->angleVelocity;

    playerDistance = fabsf(playertwp[0]->pos.x - node->origin.x)
        + fabsf(playertwp[0]->pos.z - node->origin.z);
    if (sa2GameState.TWO_PLAYER != 0) {
        otherDistance = fabsf(playertwp[1]->pos.x - node->position.x)
            + fabsf(playertwp[1]->pos.z - node->position.z);
    }
    node->delay += 1;
    if (node->delay > 420 && (playerDistance >= 100.0f || otherDistance >= 100.0f)
        && (s32)(120.0f * ((1.0f / 32768.0f) * (f32)rand())) == 0) {
        RequestLinkedStageNodesState(node, 3);
        toOrigin.x = node->position.x - node->origin.x;
        toOrigin.y = node->position.y - (-2.0f + node->origin.y);
        toOrigin.z = node->position.z - node->origin.z;
        CalcVectorAnglesYX(toOrigin.x, toOrigin.y, toOrigin.z, &node->angles.x, &node->angles.y);
    }
}

void ReturnStageNodeToOrigin(StageNode *node)
{
    NJS_POINT3 target;
    NJS_POINT3 offset;
    task *owner;

    owner = node->owner;
    target = node->origin;
    target.y += -2.0f;
    if (njDistanceP2P(&node->position, &target)
        <= ((f32)(owner->twp->ang.y & 0xFF00) / 8192.0f)
            * (death_chamber_stage_node_position_blend * (f32)(owner->twp->ang.z % 1000))) {
        node->position = target;
        RequestLinkedStageNodesState(node, 0);
        return;
    }
    offset.x = offset.y = 0.0f;
    offset.z = -(((f32)(owner->twp->ang.y & 0xFF00) / 8192.0f)
        * (death_chamber_stage_node_position_blend * (f32)(owner->twp->ang.z % 1000)));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&node->position);
    njRotateY(NULL, node->angles.y);
    njRotateX(NULL, node->angles.x);
    njCalcPoint(NULL, &offset, &node->position);
    njPopMatrixEx();

    node->angleVelocity = (s32)((f32)node->angleVelocity
        + (0.003f * (f32)-node->angles.z - 0.04f * (f32)node->angleVelocity));
    node->angles.z += node->angleVelocity;
}

s32 CheckStageNodeRange(task *tp)
{
    NJS_POINT3 cameraPosition;
    f32 distanceToPosition;
    f32 distanceToPlacement;
    f32 nearestPosition;
    f32 nearestPlacement;
    f32 x;
    f32 y;
    f32 z;
    f32 placementX;
    f32 placementY;
    f32 placementZ;
    s32 camera;
    taskwk *work;

    for (camera = 0; camera < 2; ++camera) {
        if (sa2GameState.TWO_PLAYER == 0 && camera == 1) {
            break;
        }
        cameraPosition = pCameraLocations[camera]->pos;
        work = tp->twp;
        x = work->pos.x - cameraPosition.x;
        y = work->pos.y - cameraPosition.y;
        z = work->pos.z - cameraPosition.z;
        distanceToPosition = z * z + (x * x + y * y);
        placementX = tp->twp->scl.x - cameraPosition.x;
        placementY = tp->twp->scl.y - cameraPosition.y;
        placementZ = tp->twp->scl.z - cameraPosition.z;
        distanceToPlacement = placementZ * placementZ + (placementX * placementX + placementY * placementY);
        if (camera == 0) {
            nearestPosition = distanceToPosition;
            nearestPlacement = distanceToPlacement;
        } else {
            if (distanceToPosition < nearestPosition) {
                nearestPosition = distanceToPosition;
            }
            if (distanceToPlacement < nearestPlacement) {
                nearestPlacement = distanceToPlacement;
            }
        }
    }
    if (nearestPosition > tp->ocp->unionStatus.fRangeOut
            + (f32)((tp->twp->ang.z % 1000) * (tp->twp->ang.z % 1000))
        && nearestPlacement > tp->ocp->unionStatus.fRangeOut
            + (f32)((tp->twp->ang.x & 0xFF) * (tp->twp->ang.x & 0xFF))) {
        tp->exec = DestroyTask;
        return 1;
    }
    return 0;
}
