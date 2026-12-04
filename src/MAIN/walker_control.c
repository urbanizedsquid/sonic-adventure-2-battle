#include "assets/main/walkerreticlespriteframes.inc"
#include "assets/main/walker_control.inc"
/** The walker characters share ground and jump handling, target locks, missile releases and versus attacks. */
#include <MAIN/walker_control_local.h>
#include <common/cnk_diffuse_vertex.h>
#include <MAIN/player_blink.h>

// DEV: Keep the SDK sqrtf constants local to the Walker controller.
static inline f32 sqrtf(f32 x);
#include <math.h>

#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njchunk.h>

size_assert(PL_ACTION, 16);

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[3];
} WalkerFirstScrollStrip3;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[4];
} WalkerFirstScrollStrip4;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[5];
} WalkerFirstScrollStrip5;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[6];
} WalkerFirstScrollStrip6;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[11];
} WalkerFirstScrollStrip11;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[13];
} WalkerFirstScrollStrip13;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[18];
} WalkerFirstScrollStrip18;

typedef struct {
    struct {
        s16 stripCount;
        s16 frameCount;
        WalkerFirstScrollStrip6 stripAt11;
        WalkerFirstScrollStrip4 stripAt30;
        WalkerFirstScrollStrip3 stripAt43;
        WalkerFirstScrollStrip11 stripAt53;
        WalkerFirstScrollStrip13 stripAt87;
        WalkerFirstScrollStrip6 stripAt127;
        WalkerFirstScrollStrip3 stripAt146;
        WalkerFirstScrollStrip5 stripAt156;
        WalkerFirstScrollStrip18 stripAt172;
        WalkerFirstScrollStrip5 stripAt227;
        WalkerFirstScrollStrip4 stripAt243;
    } uv;
    ChunkMaterialAnimationGC material;
} WalkerFirstScroll;
size_assert(WalkerFirstScroll, 0x18C);
static_assert(offsetof(WalkerFirstScroll, material) == 0x168);

WalkerFirstScroll walker_first_scroll = {
#include "assets/main/walker_first_scroll.inc"
    walker_first_scroll_fields_0(NULL, (const ChunkAnimationKeys *)&walker_first_scroll.uv, NULL,
                                 NULL, NULL)};

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[4];
} WalkerSecondScrollStrip4;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[6];
} WalkerSecondScrollStrip6;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[7];
} WalkerSecondScrollStrip7;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[8];
} WalkerSecondScrollStrip8;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[10];
} WalkerSecondScrollStrip10;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[11];
} WalkerSecondScrollStrip11;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[12];
} WalkerSecondScrollStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[14];
} WalkerSecondScrollStrip14;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[42];
} WalkerSecondScrollStrip42;

typedef struct {
    struct {
        s16 stripCount;
        s16 frameCount;
        WalkerSecondScrollStrip12 stripAt11;
        WalkerSecondScrollStrip7 stripAt48;
        WalkerSecondScrollStrip7 stripAt70;
        WalkerSecondScrollStrip4 stripAt92;
        WalkerSecondScrollStrip4 stripAt105;
        WalkerSecondScrollStrip6 stripAt118;
        WalkerSecondScrollStrip10 stripAt137;
        WalkerSecondScrollStrip8 stripAt168;
        WalkerSecondScrollStrip11 stripAt193;
        WalkerSecondScrollStrip14 stripAt227;
        WalkerSecondScrollStrip42 stripAt270;
        WalkerSecondScrollStrip11 stripAt397;
    } uv;
    ChunkMaterialAnimationGC material;
} WalkerSecondScroll;
size_assert(WalkerSecondScroll, 0x278);
static_assert(offsetof(WalkerSecondScroll, material) == 0x254);

WalkerSecondScroll walker_second_scroll = {
#include "assets/main/walker_second_scroll.inc"
    walker_second_scroll_fields_0(NULL, (const ChunkAnimationKeys *)&walker_second_scroll.uv, NULL,
                                  NULL, NULL)};

PL_ACTION eggWalkerActions[139] = {ASSET_eggWalkerActions};

PL_ACTION tailsWalkerActions[190] = {ASSET_tailsWalkerActions};

PL_ACTION chaoWalkerActions[198] = {ASSET_chaoWalkerActions};

PL_ACTION darkChaoWalkerActions[202] = {ASSET_darkChaoWalkerActions};

enum { WALKER_RETICLE_VERTEX_COUNT = 27 };

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[WALKER_RETICLE_VERTEX_COUNT];
    Uint32 end;
} WalkerReticleVertices;
size_assert(WalkerReticleVertices, 0x1BC);

typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} WalkerReticleModel;
size_assert(WalkerReticleModel, 0x50);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[18];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[18];
        } strip1;
    } strips0;
    Uint16 end;
} WalkerReticlePolygons;
size_assert(WalkerReticlePolygons, 0x64);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[16];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[16];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[6];
        } strip2;
    } strips0;
    Uint16 end;
} WalkerWideReticlePolygons;
size_assert(WalkerWideReticlePolygons, 0x68);

CCL_INFO chaoWalkerCollisionShapes[6] = {ASSET_chaoWalkerCollisionShapes};

NJS_POINT3 eggWalkerEffectPoints[6] = {ASSET_eggWalkerEffectPoints};

NJS_VECTOR eggWalkerEffectDirection = {ASSET_eggWalkerEffectDirection};

f32 eggWalkerEffectPulseScales[8] = {ASSET_eggWalkerEffectPulseScales};

NJS_POINT3 chaoWalkerEffectPoints[6] = {ASSET_chaoWalkerEffectPoints};

NJS_VECTOR chaoWalkerEffectDirection = {ASSET_chaoWalkerEffectDirection};

f32 chaoWalkerEffectPulseScales[8] = {ASSET_chaoWalkerEffectPulseScales};

NJS_POINT3 darkChaoWalkerEffectPoints[6] = {ASSET_darkChaoWalkerEffectPoints};

NJS_VECTOR darkChaoWalkerEffectDirection = {ASSET_darkChaoWalkerEffectDirection};

f32 darkChaoWalkerEffectPulseScales[8] = {ASSET_darkChaoWalkerEffectPulseScales};

NJS_POINT3 tailsWalkerEffectPoints[6] = {ASSET_tailsWalkerEffectPoints};

NJS_VECTOR tailsWalkerEffectDirection = {ASSET_tailsWalkerEffectDirection};

f32 tailsWalkerEffectPulseScales[8] = {ASSET_tailsWalkerEffectPulseScales};

CCL_INFO walker_missile_start_collision_shapes = {ASSET_walker_missile_start_collision_shapes};

WalkerReticlePolygons walker_lock_blast_default_phase0_polygons = {
    ASSET_walker_lock_blast_default_phase0_polygons};

WalkerReticleVertices walker_lock_blast_default_phase0_vertices = {
    ASSET_walker_lock_blast_default_phase0_vertices};

WalkerReticleModel walker_lock_blast_default_phase0_asset = {
#include "assets/main/walker_lock_blast_default_phase0_asset.inc"
    walker_lock_blast_default_phase0_asset_fields_0(
        (Sint32 *)&walker_lock_blast_default_phase0_vertices,
        (Sint16 *)&walker_lock_blast_default_phase0_polygons,
        &walker_lock_blast_default_phase0_asset.model, NULL, NULL)};

WalkerReticlePolygons walker_lock_blast_default_phase1_polygons = {
    ASSET_walker_lock_blast_default_phase1_polygons};

WalkerReticleVertices walker_lock_blast_default_phase1_vertices = {
    ASSET_walker_lock_blast_default_phase1_vertices};

WalkerReticleModel walker_lock_blast_default_phase1_asset = {
#include "assets/main/walker_lock_blast_default_phase1_asset.inc"
    walker_lock_blast_default_phase1_asset_fields_0(
        (Sint32 *)&walker_lock_blast_default_phase1_vertices,
        (Sint16 *)&walker_lock_blast_default_phase1_polygons,
        &walker_lock_blast_default_phase1_asset.model, NULL, NULL)};

WalkerReticlePolygons walker_lock_blast_default_phase2_polygons = {
    ASSET_walker_lock_blast_default_phase2_polygons};

WalkerReticleVertices walker_lock_blast_default_phase2_vertices = {
    ASSET_walker_lock_blast_default_phase2_vertices};

WalkerReticleModel walker_lock_blast_default_phase2_asset = {
#include "assets/main/walker_lock_blast_default_phase2_asset.inc"
    walker_lock_blast_default_phase2_asset_fields_0(
        (Sint32 *)&walker_lock_blast_default_phase2_vertices,
        (Sint16 *)&walker_lock_blast_default_phase2_polygons,
        &walker_lock_blast_default_phase2_asset.model, NULL, NULL)};

WalkerWideReticlePolygons walker_lock_blast_default_phase3_polygons = {
    ASSET_walker_lock_blast_default_phase3_polygons};

WalkerReticleVertices walker_lock_blast_default_phase3_vertices = {
    ASSET_walker_lock_blast_default_phase3_vertices};

WalkerReticleModel walker_lock_blast_default_phase3_asset = {
#include "assets/main/walker_lock_blast_default_phase3_asset.inc"
    walker_lock_blast_default_phase3_asset_fields_0(
        (Sint32 *)&walker_lock_blast_default_phase3_vertices,
        (Sint16 *)&walker_lock_blast_default_phase3_polygons,
        &walker_lock_blast_default_phase3_asset.model, NULL, NULL)};

WalkerReticlePolygons walker_lock_blast_tails_phase0_polygons = {
    ASSET_walker_lock_blast_tails_phase0_polygons};

WalkerReticleVertices walker_lock_blast_tails_phase0_vertices = {
    ASSET_walker_lock_blast_tails_phase0_vertices};

WalkerReticleModel walker_lock_blast_tails_phase0_asset = {
#include "assets/main/walker_lock_blast_tails_phase0_asset.inc"
    walker_lock_blast_tails_phase0_asset_fields_0(
        (Sint32 *)&walker_lock_blast_tails_phase0_vertices,
        (Sint16 *)&walker_lock_blast_tails_phase0_polygons,
        &walker_lock_blast_tails_phase0_asset.model, NULL, NULL)};

WalkerReticlePolygons walker_lock_blast_tails_phase1_polygons = {
    ASSET_walker_lock_blast_tails_phase1_polygons};

WalkerReticleVertices walker_lock_blast_tails_phase1_vertices = {
    ASSET_walker_lock_blast_tails_phase1_vertices};

WalkerReticleModel walker_lock_blast_tails_phase1_asset = {
#include "assets/main/walker_lock_blast_tails_phase1_asset.inc"
    walker_lock_blast_tails_phase1_asset_fields_0(
        (Sint32 *)&walker_lock_blast_tails_phase1_vertices,
        (Sint16 *)&walker_lock_blast_tails_phase1_polygons,
        &walker_lock_blast_tails_phase1_asset.model, NULL, NULL)};

WalkerReticlePolygons walker_lock_blast_tails_phase2_polygons = {
    ASSET_walker_lock_blast_tails_phase2_polygons};

WalkerReticleVertices walker_lock_blast_tails_phase2_vertices = {
    ASSET_walker_lock_blast_tails_phase2_vertices};

WalkerReticleModel walker_lock_blast_tails_phase2_asset = {
#include "assets/main/walker_lock_blast_tails_phase2_asset.inc"
    walker_lock_blast_tails_phase2_asset_fields_0(
        (Sint32 *)&walker_lock_blast_tails_phase2_vertices,
        (Sint16 *)&walker_lock_blast_tails_phase2_polygons,
        &walker_lock_blast_tails_phase2_asset.model, NULL, NULL)};

WalkerWideReticlePolygons walker_lock_blast_tails_phase3_polygons = {
    ASSET_walker_lock_blast_tails_phase3_polygons};

WalkerReticleVertices walker_lock_blast_tails_phase3_vertices = {
    ASSET_walker_lock_blast_tails_phase3_vertices};

WalkerReticleModel walker_lock_blast_tails_phase3_asset = {
#include "assets/main/walker_lock_blast_tails_phase3_asset.inc"
    walker_lock_blast_tails_phase3_asset_fields_0(
        (Sint32 *)&walker_lock_blast_tails_phase3_vertices,
        (Sint16 *)&walker_lock_blast_tails_phase3_polygons,
        &walker_lock_blast_tails_phase3_asset.model, NULL, NULL)};

NJS_CNK_MODEL *walker_lock_blast_phase_models[8] = {
    &walker_lock_blast_default_phase0_asset.model, &walker_lock_blast_default_phase1_asset.model,
    &walker_lock_blast_default_phase2_asset.model, &walker_lock_blast_default_phase3_asset.model,
    &walker_lock_blast_tails_phase0_asset.model,   &walker_lock_blast_tails_phase1_asset.model,
    &walker_lock_blast_tails_phase2_asset.model,   &walker_lock_blast_tails_phase3_asset.model,
};

NJS_TEXTURE_VTX walker_target_disp_textured_vertices[4] = {
    ASSET_walker_target_disp_textured_vertices};

NJS_TEXANIM walkerReticleSpriteFrames[3] = {ASSET_walkerReticleSpriteFrames};

NJS_SPRITE reticleSprite = {
#include "assets/main/reticleSprite.inc"
    reticleSprite_fields_0(NULL, walkerReticleSpriteFrames)};

f32 reticlePulse[8] = {ASSET_reticlePulse};

static const NJS_POINT3 walkerQuarterAxisPoint = {ASSET_walkerQuarterAxisPoint};
static const NJS_POINT3 tailsWalkerAlternateCostumeSlideImpulse = {ASSET_egg_walker_x_offset_0_25};

static const char walker_control_walkertimesubtractingtask_text[] = {
    ASSET_walker_control_walkertimesubtractingtask_text};
static const char walker_control_ewalker2plaserman_text[] = {
    ASSET_walker_control_ewalker2plaserman_text};
static const char walker_control_ewalker2pspecialman_text[] = {
    ASSET_walker_control_ewalker2pspecialman_text};
static const char walker_control_eggwalker_text[] = {ASSET_walker_control_eggwalker_text};
static const char walkerTextureArchiveDWALKTEX[] = {ASSET_walkerTextureArchiveDWALKTEX};
static const char walkerDModelArchiveFilename[] = {ASSET_walkerDModelArchiveFilename};
static const char walkerDMotionArchiveFilename[] = {ASSET_walkerDMotionArchiveFilename};
static const char walkerTextureArchiveCWALKTEX[] = {ASSET_walkerTextureArchiveCWALKTEX};
static const char walkerCModelArchiveFilename[] = {ASSET_walkerCModelArchiveFilename};
static const char walkerCMotionArchiveFilename[] = {ASSET_walkerCMotionArchiveFilename};
static const char walkerTextureArchiveTWALKTEX[] = {ASSET_walkerTextureArchiveTWALKTEX};
static const char walkerTModelArchiveFilename[] = {ASSET_walkerTModelArchiveFilename};
static const char walkerTextureArchiveTWALK1TEX[] = {ASSET_walkerTextureArchiveTWALK1TEX};
static const char walkerT1ModelArchiveFilename[] = {ASSET_walkerT1ModelArchiveFilename};
static const char walkerTMotionArchiveFilename[] = {ASSET_walkerTMotionArchiveFilename};
static const char walkerTextureArchiveEWALKTEX[] = {ASSET_walkerTextureArchiveEWALKTEX};
static const char walkerEModelArchiveFilename[] = {ASSET_walkerEModelArchiveFilename};
static const char walkerTextureArchiveEWALK2TEX[] = {ASSET_walkerTextureArchiveEWALK2TEX};
static const char walkerE2ModelArchiveFilename[] = {ASSET_walkerE2ModelArchiveFilename};
static const char walkerEMotionArchiveFilename[] = {ASSET_walkerEMotionArchiveFilename};

/* Matrix cache shared by the Walker render callbacks. */
static NJS_MATRIX walkerJointMatrices[25];
size_assert(NJS_MATRIX, 0x30);
static_assert(sizeof(walkerJointMatrices) == 0x4B0);

/* Original uses three adjacent control bytes per player, with a three-byte stride. */
typedef struct WalkerControlFlags {
    u8 powerChargeRequest;
    u8 specialChargeRequest;
    u8 laserChargeRequest;
} WalkerControlFlags;
typedef char WalkerControlFlags_size[sizeof(WalkerControlFlags) == 3 ? 1 : -1];
typedef char
    WalkerControlFlags_field1[offsetof(WalkerControlFlags, specialChargeRequest) == 1 ? 1 : -1];
typedef char
    WalkerControlFlags_field2[offsetof(WalkerControlFlags, laserChargeRequest) == 2 ? 1 : -1];
#define WALKER_CONTROL_FLAGS ((WalkerControlFlags *)((u8 *)&sa2GameState+0x2D))

/** Compares eligible targets from the collision lists and the rival to choose the current lock. */
#pragma push
#pragma dont_inline off
#pragma inline_depth(2)
static inline task *FindWalkerLockOnTarget(playerwk *player)
{
    f32 distance;
    f32 bestDistance;
    task *best;
    task *candidate;
    task *otherCandidate;
    task *otherPlayer;
    taskwk *targetWork;
    u8 targetId;

    best = FindNearestWalkerLockOnTarget(player, ccl_enemy_tasks, CCL_GetTargetListCount(0),
                                         &bestDistance);
    candidate = FindNearestWalkerLockOnTarget(player, ccl_enemy2_tasks, CCL_GetTargetListCount(1),
                                              &distance);
    if (best == NULL) {
        best = candidate;
    } else if (candidate != NULL && bestDistance > distance) {
        best = candidate;
        bestDistance = distance;
    }
    if ((s8)player->player == 0) {
        otherPlayer = playertp[1];
    } else {
        otherPlayer = playertp[0];
    }
    if (otherPlayer != NULL) {
        otherCandidate = FindWalkerLockOnRival(player, otherPlayer, &distance);
        if (distance > 0.0f && bestDistance > distance) {
            best = otherCandidate;
        }
    }
    if (best != NULL) {
        targetWork = best->twp;
        if (targetWork != NULL) {
            targetId = targetWork->id;
            if (targetId == 0x16 || targetId == 0x17) {
                best = NULL;
            }
        }
    }
    return best;
}
/** Adds a targeting child while the charge line is active and lock slots remain. */
void WalkerLockOnCreateTarget(playerwk *player, walkerwk *walker)
{
    PlayerTargetWork *node;
    task *child;
    task *target;
    walkerwk *targetWalker;
    LockOnMotionWork *targetMotion;
    taskwk *targetWork;

    if ((s8)walker->charge_line_active != 0 && walker->pending_lock_count < 0x20) {
        target = FindWalkerLockOnTarget(player);
        if (target != NULL && (child = CreateChildTask(2U, WalkerMissileStart,
                                                       playertp[(s8)player->player])) != NULL) {
            node = syCalloc(1U, sizeof(PlayerTargetWork));
            if (node == NULL) {
                DestroyTask(child);
                return;
            }
            {
                s32 playerNumber = (s8)player->player;
                child->awp = (anywk *)node;
                node->player = playerNumber;
            }
            targetWork = target->twp;
            CCL_CalcShapeWorldCenter(targetWork, targetWork->cwp->info, &node->position);
            node->target = target;
            if (CCL_GetId(target) == 0) {
                targetWalker = (walkerwk *)target->awp;
                lock_list_add(child, &walker->pw);
                targetWalker->lockon_task = child;
            } else {
                targetMotion = (LockOnMotionWork *)target->mwp;
                lock_list_add(child, &walker->pw);
                targetMotion->lockon_task = child;
            }
            walker->charge_override_active = 1;
            walker->pending_lock_count += 1;
            walker->override_position = node->position;
            walker->charge_override_timer = 7;
            child->disp_dely = lock_draw;
            child->dest = lock_destroy;
            SE_Call(0x200F, NULL, 0, 0);
        }
    }
}
#pragma pop

task *FindWalkerLockOnRival(playerwk *player, task *target, f32 *outDistance)
{
    task *best = NULL;
    f32 bestDistance = (1e+08f);
    colliwk *collision = target->twp->cwp;
    f32 distance = lockon_player_distance(collision, player);
    walkerwk *targetPlayer = (walkerwk *)target->awp;
    if (!(distance <= (0.0f)) && target->exec != DestroyTask && target->exec != NULL &&
        targetPlayer->lockon_task == NULL && collision->info[0].kind != 13U &&
        (collision->info[0].damage & 12) != 12 &&
        (targetPlayer->pw.basechar == 7 || targetPlayer->pw.basechar == 6) &&
        !(targetPlayer->pw.item & 0xC000)) {
        best = target;
        bestDistance = distance;
    }
    *outDistance = bestDistance;
    return best;
}
/** Returns the nearest live target in one candidate list and reports its search distance. */
task *FindNearestWalkerLockOnTarget(playerwk *player, task **targets, s32 count, f32 *outDistance)
{
    s32 remaining = count;
    task *best = NULL;
    f32 bestDistance = (1e+08f);
    while (remaining > 0) {
        taskwk *work = (*targets++)->twp;
        colliwk *collision = work->cwp;
        f32 distance;
        task *target;
        LockOnMotionWork *motion;
        if (work->id == 23)
            distance = lockon_box_distance(collision, player);
        else
            distance = lockon_target_distance(collision, player);
        if (distance > (0.0f)) {
            target = collision->mytask;
            motion = (LockOnMotionWork *)target->mwp;
            if (target->exec != DestroyTask && target->exec != NULL &&
                (!target->ptp || (target->ptp->exec != DestroyTask && target->ptp->exec != NULL)) &&
                motion != NULL && motion->lockon_task == NULL && collision->info[0].kind != 13U &&
                (collision->info[0].damage & 12) != 12 && !(collision->info[0].attr & 0x10) &&
                !(motion->flags & 0x1000) && distance < bestDistance) {
                best = target;
                bestDistance = distance;
            }
        }
        --remaining;
    }
    *outDistance = bestDistance;
    return best;
}

f32 lockon_player_distance(colliwk *collision, playerwk *player)
{
    NJS_VECTOR direction;
    NJS_LINE line;
    NJS_POINT3 center;
    f32 distance;
    Angle facing;
    Angle targetAngle;
    Angle difference;
    task *target = collision->mytask;
    taskwk *work;
    if (target == NULL)
        return (0.0f);
    work = target->twp;
    if (work == NULL)
        return (0.0f);
    CCL_CalcShapeWorldCenter(work, collision->info, &center);
    direction = center;
    njSubVector(&direction, &player->powergun_pos);
    distance = njScalor2(&direction);
    if (distance > (250000.0f))
        return (0.0f);
    facing = (Angle)((10430.38043493439) * atan2f(player->powergun_vec.z, player->powergun_vec.x));
    targetAngle = (Angle)((10430.38043493439) * atan2f(direction.z, direction.x));
    difference = DiffAngle(facing, targetAngle);
    if (distance <= (2500.0f))
        return (0.0f);
    if (difference > 0x444)
        return (0.0f);
    line.px = player->powergun_pos.x;
    line.py = player->powergun_pos.y;
    line.pz = player->powergun_pos.z;
    line.vx = player->powergun_vec.x;
    line.vy = player->powergun_vec.y;
    line.vz = player->powergun_vec.z;
    if (njDistanceP2L(&center, &line, NULL) > (30.0f))
        return (0.0f);
    return distance;
}

f32 lockon_box_distance(colliwk *collision, playerwk *player)
{
    NJS_POINT3 point;
    NJS_VECTOR difference;
    NJS_LINE line;
    NJS_BOX box;
    NJS_CAPSULE ray;
    f32 distanceSquared;
    f32 rayDistance;
    f32 extent;
    task *target = collision->mytask;
    taskwk *targetWork;
    if (target == NULL)
        return (0.0f);
    if ((targetWork = target->twp) == NULL)
        return (0.0f);
    CCL_CalcShapeWorldCenter(targetWork, collision->info, &point);
    difference = point;
    njSubVector(&difference, &player->powergun_pos);
    distanceSquared = njScalor2(&difference);
    if (distanceSquared > (160000.0f))
        return (0.0f);
    line.px = player->powergun_pos.x;
    line.py = player->powergun_pos.y;
    line.pz = player->powergun_pos.z;
    line.vx = player->powergun_vec.x;
    line.vy = player->powergun_vec.y;
    line.vz = player->powergun_vec.z;
    rayDistance = njDistanceP2L(&point, &line, NULL);
    extent = njScalor(&targetWork->scl);
    if (extent < (60.0f))
        extent = (60.0f);
    if (rayDistance > extent)
        return (0.0f);
    box.v[0].x = targetWork->pos.x - targetWork->scl.x;
    box.v[0].y = targetWork->pos.y + targetWork->scl.y;
    box.v[0].z = targetWork->pos.z + targetWork->scl.z;
    box.v[1].x = targetWork->pos.x - targetWork->scl.x;
    box.v[1].y = targetWork->pos.y + targetWork->scl.y;
    box.v[1].z = targetWork->pos.z - targetWork->scl.z;
    box.v[2].x = targetWork->pos.x + targetWork->scl.x;
    box.v[2].y = targetWork->pos.y + targetWork->scl.y;
    box.v[2].z = targetWork->pos.z - targetWork->scl.z;
    box.v[3].x = targetWork->pos.x + targetWork->scl.x;
    box.v[3].y = targetWork->pos.y + targetWork->scl.y;
    box.v[3].z = targetWork->pos.z + targetWork->scl.z;
    box.v[4].x = targetWork->pos.x - targetWork->scl.x;
    box.v[4].y = targetWork->pos.y - targetWork->scl.y;
    box.v[4].z = targetWork->pos.z + targetWork->scl.z;
    box.v[5].x = targetWork->pos.x - targetWork->scl.x;
    box.v[5].y = targetWork->pos.y - targetWork->scl.y;
    box.v[5].z = targetWork->pos.z - targetWork->scl.z;
    box.v[6].x = targetWork->pos.x + targetWork->scl.x;
    box.v[6].y = targetWork->pos.y - targetWork->scl.y;
    box.v[6].z = targetWork->pos.z - targetWork->scl.z;
    box.v[7].x = targetWork->pos.x + targetWork->scl.x;
    box.v[7].y = targetWork->pos.y - targetWork->scl.y;
    box.v[7].z = targetWork->pos.z + targetWork->scl.z;
    ray.c1.x = player->powergun_pos.x;
    ray.c1.y = player->powergun_pos.y;
    ray.c1.z = player->powergun_pos.z;
    ray.c2.x = player->powergun_pos.x + player->powergun_vec.x;
    ray.c2.y = player->powergun_pos.y + player->powergun_vec.y;
    ray.c2.z = player->powergun_pos.z + player->powergun_vec.z;
    ray.r = (0.2f);
    if (njCollisionCheckBC(&box, &ray) == 0)
        return (0.0f);
    return distanceSquared;
}
/** Rejects targets outside the walker's lock-on distance and aiming corridor. */
f32 lockon_target_distance(colliwk *collision, playerwk *player)
{
    NJS_VECTOR direction;
    NJS_LINE line;
    NJS_POINT3 center;
    f32 distance;
    f32 lineDistance;
    Angle facing;
    Angle targetAngle;
    Angle difference;
    task *target = collision->mytask;
    taskwk *work;
    if (target == NULL)
        return (0.0f);
    work = target->twp;
    if (work == NULL)
        return (0.0f);
    CCL_CalcShapeWorldCenter(work, collision->info, &center);
    direction = center;
    njSubVector(&direction, &player->powergun_pos);
    distance = njScalor2(&direction);
    if (distance > (160000.0f))
        return (0.0f);
    facing = (Angle)((10430.38043493439) * atan2f(player->powergun_vec.z, player->powergun_vec.x));
    targetAngle = (Angle)((10430.38043493439) * atan2f(direction.z, direction.x));
    difference = DiffAngle(facing, targetAngle);
    line.px = player->powergun_pos.x;
    line.py = player->powergun_pos.y;
    line.pz = player->powergun_pos.z;
    line.vx = player->powergun_vec.x;
    line.vy = player->powergun_vec.y;
    line.vz = player->powergun_vec.z;
    lineDistance = njDistanceP2L(&center, &line, NULL);
    if (distance <= (2500.0f)) {
        if (difference > 0x2000)
            return (0.0f);
        if (lineDistance > (30.0f))
            return (0.0f);
    } else {
        if (difference > 0xAAA)
            return (0.0f);
        if (lineDistance > (60.0f))
            return (0.0f);
    }
    return distance;
}
/** Waits for the lock's launch delay before handing the missile task to its flight update. */
#pragma push
#pragma fp_contract on
void WalkerMissileStart(task *tp)
{
    NJS_VECTOR velocity;
    NJS_VECTOR origin;
    walkerwk *walker;
    PlayerTargetWork *node;
    f32 component;
    f32 scale;
    s16 ticks;
    taskwk *work;
    taskwk *targetWork;
    u8 family;
    task *target;
    task *parent;

    node = (PlayerTargetWork *)tp->awp;
    work = tp->twp;
    walker = (walkerwk *)playertp[(s8)node->player]->awp;
    if ((walker == NULL) || ((target = node->target) == NULL) ||
        ((u32)sa2GameState.stageFrameCount <= 1U) || (target->exec == DestroyTask) ||
        (((parent = target->ptp) != NULL) && (parent->exec == DestroyTask))) {
        FreeTask(tp);
        if (((void (*)(task *))tp->dest) == lock_destroy) {
            lock_destroy(tp);
            tp->dest = NULL;
        }
        tp->disp_dely = NULL;
        return;
    }
    ticks = node->ticks;
    targetWork = target->twp;
    if (ticks < 7) {
        node->ticks = ticks + 1;
    }
    if ((s32)node->launched == 1) {
        work->pos = walker->pw.tails_pos;
        work->scl = walker->pw.tails_vec;
        CCL_Init(tp, &walker_missile_start_collision_shapes, 1, 1U);
        tp->exec = WalkerMissileExec;
        tp->disp_dely = WalkerTargetDisp;
        if (walker->pw.equipment & 0x400100) {
            SE_Call(0x2011, NULL, 0, 0);
        } else {
            SE_Call(0x2010, NULL, 0, 0);
        }
        if ((s32)(u8)walker->pw.basechar == 6) {
            component = work->scl.x;
            scale = -1.0f;
            velocity.x = (component * scale) - ((0.1f) * activeLandGravityVector.x);
            component = work->scl.y;
            velocity.y = (component * scale) - ((0.1f) * activeLandGravityVector.y);
            component = work->scl.z;
            velocity.z = (component * scale) - ((0.1f) * activeLandGravityVector.z);
        } else {
            component = work->scl.x;
            scale = -1.0f;
            velocity.x = ((0.1f) * activeLandGravityVector.x) + (component * scale);
            component = work->scl.y;
            velocity.y = ((0.1f) * activeLandGravityVector.y) + (component * scale);
            component = work->scl.z;
            velocity.z = ((0.1f) * activeLandGravityVector.z) + (component * scale);
        }
        origin = work->pos;
        scale = 10.0f;
        component = work->scl.x;
        origin.x = -((component * scale) - origin.x);
        component = work->scl.y;
        origin.y = -((component * scale) - origin.y);
        component = work->scl.z;
        origin.z = -((component * scale) - origin.z);
        CreateWalkerGravityParticle((s32)(s8)node->player, &velocity, &origin);
        walker->alsomayberotation = 0x4000;
        SetPlayerRumble((s32)(s8)node->player, 3, 0x19, 0);
        return;
    }
    family = node->family;
    if (((s32)family == 1) && ((s8)(u8)walker->lock_on_active == 0)) {
        FreeTask(tp);
        return;
    }
    if (((s8)family == 0) && ((s8)(u8)walker->charge_line_active == 0)) {
        FreeTask(tp);
        return;
    }
    CCL_CalcShapeWorldCenter(targetWork, targetWork->cwp->info, &node->position);
    if (walker->target_position == NULL) {
        walker->target_position = &node->position;
    }
}
#pragma pop

#pragma push
#pragma fp_contract on
/** Rejects targets whose collision state or object kind suppresses the lock-on display. */
#pragma dont_inline off
#pragma inline_depth(2)
static inline s32 WalkerCanDrawTarget(task *target)
{
    taskwk *work;
    colliwk *collision;

    work = target->twp;
    if (work == NULL) {
        return 0;
    }
    collision = work->cwp;
    if (collision == NULL) {
        return 0;
    }
    if (collision->info->attr & 0x800000) {
        return 0;
    }
    if (work->id == 8) {
        return 0;
    }
    return 1;
}

void lock_draw(task *tp)
{
    s32 number;
    const f32 *depth;
    NJS_POINT2 screen;
    task *target;
    task *playerTask;
    walkerwk *walker;
    PlayerTargetWork *work;
    PlayerTargetWork *previous;
    s32 remaining;
    PlayerTargetWork *next;
    NJS_POINT2 scale;
    task *link;

    work = (PlayerTargetWork *)tp->awp;
    playerTask = playertp[(s8)work->player];
    walker = (walkerwk *)playerTask->awp;
    if ((s8)sa2GameState.hudControlBytes[1] != 0 && tp->exec != DestroyTask &&
        (u32)sa2GameState.stageFrameCount >= 5U && WALKER_RENDER_PLAYER == 0 &&
        walker->tlist_walktex != NULL) {
        njCalcPoint(NULL, &work->position, &reticleSprite.p);
        depth = &reticleSprite.p.z;
        if (!(reticleSprite.p.z > 0.0f)) {
            if (tp->disp_dely == lock_draw) {
                njDisableFog();
                gjSetFog();
            }
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 0xA);
            njSetTexture(walker->tlist_walktex);
            njProjectScreen(NULL, &work->position, &screen);
            reticleSprite.tlist = walker->tlist_walktex;
            reticleSprite.p.x = screen.x;
            reticleSprite.p.y = screen.y;
            scale.x = scale.y = reticlePulse[work->ticks & 7];
            reticleSprite.sy = scale.y;
            reticleSprite.sx = scale.x;
            if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
                SaveRenderViewport();
                ResetRenderViewport();
            }
            gjDrawScreenBillboard(&reticleSprite, 0, 0.0001f * *depth + (-3.0f), 0x30U);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            target = work->target;
            if (target != NULL) {
                if (WalkerCanDrawTarget(target)) {
                    reticleSprite.p.x += 32.0f;
                    gjDrawScreenBillboard(&reticleSprite, 1, 0.0001f * *depth + (-3.0f), 0x30U);
                    reticleSprite.tlist = &consoleHudTextureList;
                    next = work;
                    remaining = 0;
                    reticleSprite.p.x += 16.0f;
                    while ((link = next->next) != NULL) {
                        if ((next = (PlayerTargetWork *)link->awp) == NULL) {
                            break;
                        }
                        target = next->target;
                        if (target != NULL) {
                            if (WalkerCanDrawTarget(target)) {
                                remaining += 1;
                            }
                        }
                    }
                    if (remaining == 0) {
                        constant_material_set(1.0f, 2.0f, -2.0f, -2.0f);
                    } else {
                        constant_material_set(1.0f, 2.0f, 2.0f, 2.0f);
                    }
                    previous = work;
                    number = 1;
                    while ((link = previous->previous) != NULL) {
                        if ((previous = (PlayerTargetWork *)link->awp) == NULL) {
                            break;
                        }
                        target = previous->target;
                        if (target != NULL) {
                            if (WalkerCanDrawTarget(target)) {
                                number += 1;
                            }
                        }
                    }
                    if (number > 9) {
                        walkerReticleSpriteFrames[2].texid = (s16)(number / 10);
                        gjDrawScreenBillboard(&reticleSprite, 2, 0.0001f * *depth + (-3.0f), 0x22U);
                        reticleSprite.p.x += 24.0f;
                        number %= 10;
                    }
                    walkerReticleSpriteFrames[2].texid = number;
                    gjDrawScreenBillboard(&reticleSprite, 2, 0.0001f * *depth + (-3.0f), 0x22U);
                    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                }
            }
            if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
                RestoreRenderViewport();
            }
            if (tp->disp_dely == lock_draw) {
                njEnableFog();
                gjSetFog();
            }
        }
    }
}
#pragma pop

void lock_released_destroy(task *tp)
{
    typedef struct {
        PlayerTargetWork *node;
        task *playerTask;
    } TargetOwner;
    size_assert(TargetOwner, 8) TargetOwner context;
    walkerwk *walker;
    task *target;

    context.node = (PlayerTargetWork *)tp->awp;
    context.playerTask = playertp[(s8)context.node->player];
    if (context.playerTask != NULL) {
        walker = (walkerwk *)context.playerTask->awp;
        walker->active_missile_count = (s16)(walker->active_missile_count - 1);
        if (walker->target_position == &context.node->position) {
            walker->target_position = NULL;
        }
        if ((target = context.node->target) != NULL) {
            if (CCL_GetId(target) == 0) {
                ((walkerwk *)context.node->target->awp)->lockon_task = NULL;
                return;
            }
            ((LockOnMotionWork *)context.node->target->mwp)->lockon_task = NULL;
        }
    }
}

void lock_destroy(task *tp)
{
    walkerwk *walker;
    PlayerTargetWork *node;
    task *playerTask;
    NJS_POINT3 *targetPosition;
    s16 remainingTargets;
    task *target;

    node = (PlayerTargetWork *)tp->awp;
    playerTask = playertp[(s8)node->player];
    if (playerTask != NULL) {
        walker = (walkerwk *)playerTask->awp;
        remainingTargets = walker->pending_lock_count;
        walker->pending_lock_count = remainingTargets - 1;
        targetPosition = &node->position;
        if (walker->target_position == targetPosition) {
            walker->target_position = NULL;
        }
        if ((target = node->target) != NULL) {
            if (CCL_GetId(target) == 0) {
                ((walkerwk *)node->target->awp)->lockon_task = NULL;
            } else {
                ((LockOnMotionWork *)node->target->mwp)->lockon_task = NULL;
            }
        }
        lock_list_remove(tp, &walker->pw);
    }
}
/** Steers the launched missile toward its live target and updates its hit shape. */
#pragma push
#pragma fp_contract on
void WalkerMissileExec(task *tp)
{
    CCL_INFO *shape;
    walkerwk *walker;
    PlayerTargetWork *targetWork;
    colliwk *collision;
    f32 factor;
    f32 cosLimit;
    f32 turnTime;
    motionwk *motion;
    task *targetTask;
    task *target;
    task *parent;
    taskwk *work;
    taskwk *targetEntity;

    targetWork = (PlayerTargetWork *)tp->awp;
    work = tp->twp;
    walker = (walkerwk *)playertp[(s8)targetWork->player]->awp;
    if ((walker == NULL) || ((target = targetWork->target) == NULL) ||
        ((u32)sa2GameState.stageFrameCount <= 1U) || (target->exec == DestroyTask) ||
        (((parent = target->ptp) != NULL) && (parent->exec == DestroyTask))) {
        FreeTask(tp);
        tp->disp_dely = NULL;
        return;
    }
    targetEntity = target->twp;
    CCL_CalcShapeWorldCenter(targetEntity, targetEntity->cwp->info, &targetWork->position);
    {
        NJS_VECTOR direction = targetWork->position;
        njSubVector(&direction, &work->pos);
        if ((0.0f) == njScalor(&direction)) {
            direction = work->scl;
        } else {
            njUnitVector(&direction);
            if ((-1.0f) == njInnerProduct(&direction, &work->scl)) {
                direction.x += (0.1f) * walker->transformed_down.x;
                direction.y += (0.1f) * walker->transformed_down.y;
                direction.z += (0.1f) * walker->transformed_down.z;
            }
            turnTime = (f32)work->wtimer;
            if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) ||
                (((taskwk *)playertwp[1] != NULL) && ((u8)playertwp[1]->id == 3))) {
                if (turnTime > (15.0f)) {
                    turnTime = (15.0f);
                    cosLimit = njCos(0x38E);
                    if (njInnerProduct(&direction, &work->scl) < cosLimit) {
                        turnTime = (0.0f);
                    }
                }
            } else if (turnTime > (30.0f)) {
                turnTime = (30.0f);
            }
            factor = (30.0f) - turnTime;
            direction.x = (direction.x * turnTime) + (work->scl.x * factor);
            direction.y = (direction.y * turnTime) + (work->scl.y * factor);
            direction.z = (direction.z * turnTime) + (work->scl.z * factor);
            njUnitVector(&direction);
            work->scl = direction;
        }
        if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) ||
            (((taskwk *)playertwp[1] != NULL) && ((u8)playertwp[1]->id == 3))) {
            factor = (1.7f);
        } else {
            factor = (5.0f);
        }
        direction.x *= factor;
        direction.y *= factor;
        direction.z *= factor;
        {
            NJS_POINT3 previous = work->pos;
            njAddVector(&work->pos, &direction);
            CreateWalkerWeaponTrail((s32)(s8)targetWork->player, &previous, &work->pos);
        }
    }
    if (CheckRangeOutWithR(tp, (250000.0f)) != 0) {
        FreeTask(tp);
        return;
    }
    collision = work->cwp;
    if ((collision->flag & 1) && ((task *)collision->hit_cwp->mytask != (task *)tp->ptp)) {
        FreeTask(tp);
        return;
    }
    if (njDistanceP2P(&targetWork->position, &work->pos) < (4.0f)) {
        targetTask = targetWork->target;
        if ((targetTask != NULL) && ((u8)targetTask->twp->id == 8)) {
            s32 playerNumber = targetWork->player;
            CreateBeamFollower(playerNumber, &work->pos, &work->scl);
            FreeTask(tp);
            targetEntity = targetWork->target->twp;
            targetEntity->flag |= 4;
            return;
        }
        if (playerpwp[(s8)targetWork->player]->equipment & 0x400100) {
            work->id = 7;
            work->scl.x = (2.0f);
            work->scl.y = (50.0f);
            work->btimer = (u8)work->wtimer;
            if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
                shape = work->cwp->info;
                shape->attr |= 0x40000;
            } else {
                shape = work->cwp->info;
                shape->attr &= 0xFFFBFFFF;
            }
            tp->exec = WalkerTargetCollisionDisp;
            tp->disp_dely = lock_blast_draw;
            CCL_Entry(tp);
        } else {
            FreeTask(tp);
        }
        targetTask = targetWork->target;
        if (targetTask != NULL) {
            targetEntity = targetTask->twp;
            targetEntity->flag |= 4;
            if (CCL_GetId(targetWork->target) != 0) {
                motion = targetWork->target->mwp;
                ((LockOnMotionWork *)motion)->player = (u8)targetWork->player;
                if (((LockOnMotionWork *)motion)->flags & 0x800) {
                    targetWork->contacts = (s16)targetWork->contacts + 1;
                }
            }
        }
    } else {
        if (((u16)work->wtimer > 4U) && (CCL_GetId(targetWork->target) == 0)) {
            CCL_Entry(tp);
        }
        work->wtimer += 1;
    }
}
#pragma pop

void WalkerTargetCollisionDisp(task *tp)
{
    typedef struct {
        PlayerTargetWork *node;
        taskwk *work;
    } TargetCollisionInputs;
    size_assert(TargetCollisionInputs, 8) TargetCollisionInputs state;

    state.work = tp->twp;
    state.node = (PlayerTargetWork *)tp->awp;
    if ((playertp[(s8)state.node->player]->awp == NULL) ||
        ((u32)sa2GameState.stageFrameCount <= 1U)) {
        FreeTask(tp);
        return;
    }
    state.work->scl.x = ApproachFloat(state.work->scl.x, state.work->scl.y, (3.0f));
    state.work->cwp->info->a = state.work->scl.x;
    state.work->cwp->colli_range = state.work->scl.x;
    if (CheckRangeOutWithR(tp, (250000.0f)) == 0) {
        if (state.work->scl.x >= state.work->scl.y) {
            FreeTask(tp);
            return;
        }
        CCL_Entry(tp);
        state.work->wtimer += 1;
    }
}

void WalkerTargetDisp(task *tp)
{
    walkerwk *walker;
    PlayerTargetWork *node;
    f32 scale;
    playerwk *player;
    taskwk *work;
    u32 textureIndex;

    node = (PlayerTargetWork *)tp->awp;
    work = tp->twp;
    walker = (walkerwk *)playertp[(s8)node->player]->awp;
    njDisableFog();
    gjSetFog();
    if ((NJS_TEXLIST *)walker->tlist_walktex != NULL) {
        scale = (0.5f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        njSetTexture(walker->tlist_walktex);
        njPushMatrixEx();
        player = playerpwp[(s8)node->player];
        if (player->equipment & 0x400100) {
            if ((s32)(u8)player->basechar == 7) {
                textureIndex = 0x33;
            } else {
                textureIndex = 4;
            }
        } else {
            textureIndex = 3;
        }
        njSetTextureNum(textureIndex);
        njTranslateEx(&work->pos);
        njScale(NULL, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        njDrawTexture3DEx((NJS_TEXTURE_VTX *)walker_target_disp_textured_vertices, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njPopMatrixEx();
    }
    lock_draw(tp);
    njEnableFog();
    gjSetFog();
}

void lock_blast_draw(task *tp)
{
    f32 outerScale;
    f32 aspect;
    f32 scale;
    taskwk *work;
    s32 baseCharacter;

    work = tp->twp;
    scale = work->scl.x;
    aspect = work->scl.x / work->scl.y;
    baseCharacter = (s8)(u8)playerpwp[(s8)((PlayerTargetWork *)tp->awp)->player]->basechar;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (stagePlayerEffectCallbacks.callback28 != NULL) {
        stagePlayerEffectCallbacks.callback28(scale, aspect);
    }
    njPushMatrixEx();
    njRotateX(NULL, 0x1000);
    njRotateZ(NULL, 0xE800);
    njRotateY(NULL, 0xE000);
    outerScale = (5.0f) + scale;
    lock_blast_draw_part((u32)work->btimer, (s32)baseCharacter, outerScale, aspect);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateX(NULL, 0x2000);
    njRotateZ(NULL, 0x3000);
    njRotateY(NULL, 0xE000);
    lock_blast_draw_part(work->btimer + 1, (s32)baseCharacter, scale, aspect);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateY(NULL, 0x8000);
    njRotateX(NULL, 0xE000);
    njRotateZ(NULL, 0x1000);
    njRotateY(NULL, 0xE000);
    lock_blast_draw_part(work->btimer + 2, (s32)baseCharacter, scale - (6.0f), aspect);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateX(NULL, -0x4000);
    njRotateZ(NULL, 0xC000);
    njRotateY(NULL, 0xE000);
    lock_blast_draw_part(work->btimer + 4, (s32)baseCharacter, scale - (15.0f), aspect);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateY(NULL, 0x1000);
    njRotateX(NULL, 0x2800);
    njRotateZ(NULL, 0xE000);
    njRotateY(NULL, 0xE000);
    lock_blast_draw_part(work->btimer + 5, (s32)baseCharacter, scale - (15.0f), aspect);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateY(NULL, 0x4000);
    njRotateX(NULL, 0x4000);
    njRotateZ(NULL, 0x3000);
    njRotateY(NULL, 0xE000);
    lock_blast_draw_part(work->btimer + 6, (s32)baseCharacter, outerScale, aspect);
    njPopMatrix(2U);
    njEnableFog();
    gjSetFog();
}

void lock_blast_draw_part(u32 phase, s32 character, f32 drawRadius, f32 radiusRatio)
{
    NJS_CNK_MODEL *model;
    f32 scale;
    f32 savedRadius;
    s32 *chunk;
    s32 color;
    s32 newColor;
    s32 vertexCount;
    s32 i;
    s32 modelIndex;
    u32 alpha;

    modelIndex = phase & 3;
    if (character == PLNO_TAILS_WALKER) {
        modelIndex += 4;
    }
    model = walker_lock_blast_phase_models[modelIndex];
    if (radiusRatio > 0.82f) {
        alpha = 0x30;
    } else if (radiusRatio < 0.5f) {
        alpha = 0xFF;
    } else {
        alpha = (u32)(48.0f + 207.0f * (0.82f - radiusRatio) / 0.32f);
    }
    alpha <<= 24;
    chunk = &model->vlist[1];
    vertexCount = (u32)*chunk++ >> 16;
    for (i = 0; i < vertexCount; ++i) {
        CnkDiffuseVertex *vertex = (CnkDiffuseVertex *)chunk;
        color = vertex->diffuse;
        if (color & 0xFF000000) {
            if (color & 0x01000000) {
                newColor = (color & 0x00FFFFFF) | alpha | 1;
            } else {
                newColor = alpha >> 1;
                newColor = (color & 0x00FFFFFF) | (newColor & 0x7E000000);
            }
            vertex->diffuse = newColor;
        }
        chunk += sizeof(CnkDiffuseVertex) / sizeof(*chunk);
    }
    savedRadius = model->r;
    model->r = 10.0f + drawRadius;
    scale = drawRadius / savedRadius;
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(model);
    njPopMatrixEx();
    model->r = savedRadius;
}

void lockon_count_blast(taskwk *work, motionwk *motion)
{
    if (((LockOnMotionWork *)motion)->lockon_task == NULL) {
        colliwk *collision = work->cwp;
        if (collision != NULL && collision->my_num != -1 &&
            !(collision->info[collision->my_num].attr & 0x00800000) && collision->hit_cwp != NULL) {
            task *target;
            CCL_ClearSearch();
            target = CCL_GetBulletHitTask(collision->mytask);
            if (target != NULL && target->twp != NULL && target->twp->id == 7) {
                PlayerTargetWork *node = (PlayerTargetWork *)target->awp;
                ++node->reward_count;
            }
        }
    }
}
/** Releases a held target so it can advance through the shot sequence. */
void lockon_release(task *opaqueWork)
{
    LockOnMotionWork *work = (LockOnMotionWork *)opaqueWork;
    task *tp = work->lockon_task;
    PlayerTargetWork *target;
    if (tp != NULL) {
        target = (PlayerTargetWork *)tp->awp;
        if (target != NULL && target->target != NULL) {
            if ((s32)target->family == 1 && target->target->ocp != NULL)
                Dead(target->target);
            target->target = NULL;
        }
    }
    work->lockon_task = NULL;
}

/** Unlinks a pending target and repairs the neighboring entries in the walker's lock queue. */
void lock_list_remove(task *tp, playerwk *player)
{
    walkerwk *walker = (walkerwk *)&player[0];
    task *cursor;
    if ((cursor = walker->pending_head) == tp) {
        PlayerTargetWork *node = (PlayerTargetWork *)tp->awp;
        task *next;
        PlayerTargetWork *following;
        if (node->next == NULL) {
            walker->pending_head = NULL;
            node->previous = NULL;
            node->next = NULL;
            return;
        }
        next = node->next;
        node->previous = NULL;
        node->next = NULL;
        walker->pending_head = next;
        following = (PlayerTargetWork *)next->awp;
        following->previous = NULL;
        if (following->target != NULL) {
            walker->pending_name = following->target->name;
            walker->pending_exec = following->target->exec;
        }
    } else {
        while (cursor != NULL) {
            PlayerTargetWork *node = (PlayerTargetWork *)cursor->awp;
            if (cursor == tp) {
                task *next = node->next;
                task *previous = node->previous;
                node->previous = NULL;
                node->next = NULL;
                if (next != NULL)
                    ((PlayerTargetWork *)next->awp)->previous = previous;
                if (previous != NULL)
                    ((PlayerTargetWork *)previous->awp)->next = next;
                return;
            }
            cursor = node->next;
        }
    }
}
/** Appends a target to the walker's pending lock queue. */
void lock_list_add(task *tp, playerwk *player)
{
    walkerwk *walker = (walkerwk *)player;
    task *cursor = walker->pending_head;
    PlayerTargetWork *node;
    if (cursor == NULL) {
        walker->pending_head = tp;
        node = (PlayerTargetWork *)tp->awp;
        node->previous = NULL;
        node->next = NULL;
        walker->pending_name = node->target->name;
        walker->pending_exec = node->target->exec;
        return;
    }
    while (cursor != NULL) {
        node = (PlayerTargetWork *)cursor->awp;
        if (node->next == NULL) {
            node->next = tp;
            node = (PlayerTargetWork *)tp->awp;
            node->previous = cursor;
            node->next = NULL;
            return;
        }
        cursor = node->next;
    }
}
/** Queues the released locks and sets the technique reward from the number of eligible targets. */
void CreateWalkerTimeSubtractingTask(s32 player, s16 unusedDuration, task *head)
{
    task *tp = CreateElementalTask(2, LEV_5, WalkerTimeSubtractingTask,
                                   walker_control_walkertimesubtractingtask_text);
    WalkerTargetList *list;
    task *cursor;
    PlayerTargetWork *node;
    u32 eligibleCount;
    if (tp == NULL)
        return;
    list = syCalloc(1, sizeof(WalkerTargetList));
    if (list == NULL) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)list;
    list->player = (s8)player;
    list->head = head;
    UpdateWalkerTimeAttackTargets(list);
    eligibleCount = 0;
    cursor = head;
    while (cursor != NULL) {
        taskwk *work;
        node = (PlayerTargetWork *)cursor->awp;
        if (node->target != NULL) {
            s32 eligible;
            work = node->target->twp;
            if (work == NULL)
                eligible = 0;
            else if (work->cwp == NULL)
                eligible = 0;
            else if (work->cwp->info[0].attr & 0x800000)
                eligible = 0;
            else if (work->id == 8)
                eligible = 0;
            else
                eligible = 1;
            if (eligible) {
                node->bonus = 1;
                ++eligibleCount;
            }
        }
        node->family = 1;
        cursor->dest = lock_released_destroy;
        cursor = node->next;
    }
    switch (eligibleCount) {
    case 0:
        list->earned_reward = -1;
        break;
    case 1:
        list->earned_reward = 0;
        break;
    case 2:
        list->earned_reward = 1;
        break;
    case 3:
        list->earned_reward = 2;
        break;
    case 4:
        list->earned_reward = 3;
        break;
    case 5:
        list->earned_reward = 4;
        break;
    case 6:
        list->earned_reward = 5;
        break;
    case 7:
        list->earned_reward = 6;
        break;
    case 8:
        list->earned_reward = 8;
        break;
    case 9:
        list->earned_reward = 10;
        break;
    case 10:
        list->earned_reward = 15;
        break;
    case 11:
    default:
        list->earned_reward = 20;
        break;
    }
    tp->dest = WalkerTimeSubtractingTask_Destroy;
}
/** Launches pending shots and awards the technique bonus after the last lock clears. */
void WalkerTimeSubtractingTask(task *tp)
{
    WalkerTargetList *work = (WalkerTargetList *)tp->awp;
    if (work->head == NULL) {
        if (work->elapsed_frames >= 40)
            work->feedback_time = ApproachFloat(work->feedback_time, (0.0f), (0.05f));
        if (work->elapsed_frames++ > 60) {
            if (work->earned_reward > 0) {
                s32 sound = -1;
                CreateTechniqueScoreDisplay(work->earned_reward * 100);
                if (playerpwp[work->player]->character == 6) {
                    if (work->earned_reward >= 15)
                        sound = 1655;
                    else if (work->earned_reward >= 5)
                        sound = 1653;
                    else if (work->earned_reward >= 1)
                        sound = 1651;
                } else if (playerpwp[work->player]->character == 7) {
                    if (work->earned_reward >= 15)
                        sound = 1654;
                    else if (work->earned_reward >= 5)
                        sound = 1652;
                    else if (work->earned_reward >= 1)
                        sound = 1650;
                }
                if (sound != -1)
                    voice_play_priority_2(sound);
                work->earned_reward = 0;
            }
            FreeTask(tp);
        }
    } else {
        s32 mode = (s8)playertwp[work->player]->mode;
        if ((playerpwp[work->player]->item & 0x4000) || mode == 15 || mode == 57) {
            PlayerTargetWork *node;
            task *cursor;
            UpdateWalkerTimeAttackTargets(work);
            cursor = work->head;
            while (cursor != NULL) {
                node = (PlayerTargetWork *)cursor->awp;
                node->previous = NULL;
                cursor = node->next;
                node->next = NULL;
            }
            work->earned_reward = 0;
            work->head = NULL;
            work->earned_reward = 0;
            FreeTask(tp);
        } else {
            if (work->display_reward > 0)
                work->feedback_time = ApproachFloat(work->feedback_time, (1.0f), (0.1f));
            UpdateWalkerTimeAttackTargets(work);
            WalkerLaunchNearestTargetShot(work);
        }
    }
}
/** Chooses the closest unlaunched lock as the next shot when a launch is pending. */
void WalkerLaunchNearestTargetShot(WalkerTargetList *list)
{
    task *tp = list->head;
    walkerwk *player;
    PlayerTargetWork *target, *best = 0;
    NJS_POINT3 *position = &playertwp[list->player]->pos;
    f32 best_distance;
    player = (walkerwk *)playertp[list->player]->awp;
    /* A request is consumed only when an eligible nearest target exists. */
    if (!player->missile_launch_pending)
        return;
    {
        for (; tp; tp = target->next) {
            target = (PlayerTargetWork *)tp->awp;
            if ((int)target->launched != 1) {
                f32 distance = njDistanceP2P(position, &target->position);
                if (!best) {
                    best_distance = distance;
                    best = target;
                } else if (distance < best_distance) {
                    best = target;
                    best_distance = distance;
                }
            }
        }
        if (best) {
            best->launched = 1;
            player->missile_launch_pending = 0;
        }
    }
}
/** Unlinks destroyed targets and updates the active time-attack target list. */
void UpdateWalkerTimeAttackTargets(WalkerTargetList *list)
{
    task *tp = list->head;
    PlayerTargetWork *target, *previous, *next;
    f32 completion_feedback;
    f32 reward_feedback;
    reward_feedback = (0.5f);
    completion_feedback = (1.0f);
    for (; tp; tp = target->next) {
        target = (PlayerTargetWork *)tp->awp;
        if (tp->exec == DestroyTask || (tp->ptp && tp->ptp->exec == DestroyTask)) {
            if (!target->previous) {
                list->head = target->next;
                previous = 0;
            } else
                previous = (PlayerTargetWork *)target->previous->awp;
            if (!target->next)
                next = 0;
            else
                next = (PlayerTargetWork *)target->next->awp;
            if (previous)
                previous->next = target->next;
            if (next)
                next->previous = target->previous;
            /* Pending hits advance both the displayed and payable reward. */
            while (target->reward_count > 0) {
                {
                    if (list->display_reward <= -1)
                        list->display_reward = 0;
                    else if (list->display_reward <= 0)
                        list->display_reward = 1;
                    else if (list->display_reward <= 1)
                        list->display_reward = 2;
                    else if (list->display_reward <= 2)
                        list->display_reward = 3;
                    else if (list->display_reward <= 3)
                        list->display_reward = 4;
                    else if (list->display_reward <= 4)
                        list->display_reward = 5;
                    else if (list->display_reward <= 5)
                        list->display_reward = 6;
                    else if (list->display_reward <= 6)
                        list->display_reward = 8;
                    else if (list->display_reward <= 8)
                        list->display_reward = 10;
                    else if (list->display_reward <= 10)
                        list->display_reward = 15;
                    else if (list->display_reward <= 15)
                        list->display_reward = 20;
                    else
                        list->display_reward = 20;
                }
                {
                    if (list->earned_reward <= -1)
                        list->earned_reward = 0;
                    else if (list->earned_reward <= 0)
                        list->earned_reward = 1;
                    else if (list->earned_reward <= 1)
                        list->earned_reward = 2;
                    else if (list->earned_reward <= 2)
                        list->earned_reward = 3;
                    else if (list->earned_reward <= 3)
                        list->earned_reward = 4;
                    else if (list->earned_reward <= 4)
                        list->earned_reward = 5;
                    else if (list->earned_reward <= 5)
                        list->earned_reward = 6;
                    else if (list->earned_reward <= 6)
                        list->earned_reward = 8;
                    else if (list->earned_reward <= 8)
                        list->earned_reward = 10;
                    else if (list->earned_reward <= 10)
                        list->earned_reward = 15;
                    else if (list->earned_reward <= 15)
                        list->earned_reward = 20;
                    else
                        list->earned_reward = 20;
                }
                list->feedback_time = reward_feedback;
                --target->reward_count;
            }
            if ((int)target->bonus == 1) {
                {
                    if (list->display_reward <= -1)
                        list->display_reward = 0;
                    else if (list->display_reward <= 0)
                        list->display_reward = 1;
                    else if (list->display_reward <= 1)
                        list->display_reward = 2;
                    else if (list->display_reward <= 2)
                        list->display_reward = 3;
                    else if (list->display_reward <= 3)
                        list->display_reward = 4;
                    else if (list->display_reward <= 4)
                        list->display_reward = 5;
                    else if (list->display_reward <= 5)
                        list->display_reward = 6;
                    else if (list->display_reward <= 6)
                        list->display_reward = 8;
                    else if (list->display_reward <= 8)
                        list->display_reward = 10;
                    else if (list->display_reward <= 10)
                        list->display_reward = 15;
                    else if (list->display_reward <= 15)
                        list->display_reward = 20;
                    else
                        list->display_reward = 20;
                }
                if (!list->head)
                    list->feedback_time = completion_feedback;
                else
                    list->feedback_time = reward_feedback;
            }
        }
    }
}

/* Native schedules callback addresses and folds the comparisons. */
void WalkerTimeSubtractingTask_Destroy(task *tp)
{
    WalkerTargetList *work = (WalkerTargetList *)tp->awp;
    if (work->earned_reward > 0) {
        if (tp->exec == DestroyTask) {
            CreateTechniqueScoreDisplay(work->earned_reward * 100);
            work->earned_reward = 0;
        }
    }
}
/** Sets which collision shapes are active for the walker's current attack and pose. */
void UpdateWalkerAttackShapes(task *tp, taskwk *work, playerwk *player)
{
    CCL_INFO *info;
    u32 attack;
    u32 defense;
    if (work->cwp == 0)
        return;
    info = work->cwp->info;
    info[2].attr |= 0x10;
    work->cwp->info[3].attr |= 0x10;
    work->cwp->info[4].attr |= 0x10;
    if (player->item & 0x8000) {
        attack = 3;
        defense = 3;
    } else if (work->flag & 0x400) {
        attack = 0;
        defense = 0;
    } else {
        attack = 0;
        defense = 0;
    }
    info[0].damage = ((u8)info[0].damage & ~3) | (attack & 3);
    info[0].damage = ((u8)info[0].damage & ~12) | ((defense & 3) << 2);
    attack = (player->item & 0x8000) ? 3 : 0;
    info[1].damage = ((u8)info[1].damage & ~3) | (attack & 3);
    info[1].damage = ((u8)info[1].damage & ~12) | ((attack & 3) << 2);
    info[1].center.x = work->pos.x;
    info[1].center.y = (0.5f) * (work->pos.y + player->user0_pos.y);
    info[1].center.z = work->pos.z;
    info[2].attr &= ~0x10U;
    if ((s32)work->mode == 0x41 && (u8)work->id == 3)
        info[0].kind = 13;
    else
        info[0].kind = 0;
    if ((s32)work->mode == 0x3D) {
        info[3].attr &= ~0x10U;
        info[3].center = player->righthand_pos;
    }
    if ((s32)work->mode == 0x3E) {
        info[3].attr &= ~0x10U;
        info[3].center = player->righthand_pos;
    }
    CCL_SetRange(tp, (50.0f));
}
/** Enters the walker versus attack and starts the effect appropriate to the character. */
void StartWalkerBattleAttack(taskwk *entity, motionwk *motion, playerwk *player)
{
    entity->mode = 0x3e;
    player->m.reqaction = 0xb4;
    player->m.nextaction = 0;
    entity->flag |= 0x400;
    ClearPlayerVelocities(motion, player);
    SetPlayerRumblePulsed((s8)player->player, 3, 30, 32);
    SE_Call(0x2016, 0, 0, 0);
    if ((s8)player->character == 13)
        SE_CallAtPoint(0x3016, 0, 0, 127, &entity->pos);
    else if ((s8)player->character == 14)
        SE_CallAtPoint(0x301c, 0, 0, 127, &entity->pos);
    else if ((s8)player->character == 6)
        SE_CallAtPoint(0x3004, 0, 0, 127, &entity->pos);
}
/** Checks for a close rival or eligible contact while the current movement mode allows it. */
s32 WalkerHasNearbyTarget(taskwk *work, playerwk *player)
{
    NJS_VECTOR offset;
    NJS_VECTOR delta;
    NJS_VECTOR object_offset;
    NJS_VECTOR object_delta;
    f32 partnerScale;
    s32 other;
    s32 count;
    s32 group;
    s32 listedCount;
    task **list;
    colliwk *collision;
    task *owner;

    if (work->mode != 0 && work->mode != 1 && work->mode != 0x11)
        return 0;
    other = FindOtherLivePlayer(player->player);
    if (other != -1) {
        delta = playerpwp[other]->user0_pos;
        offset.x = (1.0f);
        offset.y = offset.z = (0.0f);
        PlayerVectorToWorld(work, &offset);
        partnerScale = (20.0f);
        offset.x *= partnerScale;
        offset.y *= partnerScale;
        offset.z *= partnerScale;
        njSubVector(&delta, &player->user0_pos);
        njSubVector(&delta, &offset);
        if (njScalor(&delta) < (15.0f))
            return 1;
    }
    for (group = 2; group > 0; --group) {
        if (group == 2) {
            list = ccl_enemy_tasks;
            listedCount = CCL_GetTargetListCount(0);
        } else {
            list = ccl_enemy2_tasks;
            listedCount = CCL_GetTargetListCount(1);
        }
        count = listedCount;
        while (count > 0) {
            collision = (*list++)->twp->cwp;
            if (collision != 0) {
                owner = collision->mytask;
                if (owner != 0 && owner->twp != 0 && (u8)collision->info->kind != 0xC) {
                    CCL_CalcShapeWorldCenter(owner->twp, collision->info, &object_delta);
                    object_offset.x = (1.0f);
                    object_offset.z = (0.0f);
                    object_offset.y = (0.0f);
                    PlayerVectorToWorld(work, &object_offset);
                    object_offset.x *= (30.0f);
                    object_offset.y *= (30.0f);
                    object_offset.z *= (30.0f);
                    njSubVector(&object_delta, &player->user0_pos);
                    njSubVector(&object_delta, &object_offset);
                    if (njScalor(&object_delta) < (15.0f))
                        return 1;
                }
            }
            --count;
        }
    }
    return 0;
}
/** Starts the timed laser charge after consuming the versus laser request. */
void CreateWalkerVersusLaserCharge(taskwk *entity, motionwk *motion, playerwk *player,
                                   walkerwk *effect_player)
{
    task *task;
    WALKER_CONTROL_FLAGS[(s8)player->player].laserChargeRequest = 0;
    if ((s8)player->character == 13)
        voice_play_priority_2(0xa8a);
    else if ((s8)player->character == 14)
        voice_play_priority_2(0xa95);
    else if ((s8)player->character == 7)
        voice_play_priority_2(0x666);
    else if ((s8)player->character == 6)
        voice_play_priority_2(0x667);
    SE_Call(0x2018, 0, 0, 0);
    task = CreateElementalTask(8, 3, EWalker2PLaserMan, walker_control_ewalker2plaserman_text);
    if (task) {
        ((EffectWork *)task->awp)->player = player->player;
        if (player->character == 13)
            ((EffectWork *)task->awp)->timer = 40;
        else
            ((EffectWork *)task->awp)->timer = 80;
        task->dest = EWalker2PLaserMan_Destroy;
        ClearPlayerVelocities(motion, player);
        entity->flag &= ~0x2500;
        if (GetBattlePowerHandicap((s8)player->player) == 6)
            effect_player->action_timer = -300;
        else
            effect_player->action_timer = 0;
        entity->flag |= 0x200;
        if ((s8)player->basechar == 7)
            CreatePlayerPoseEffect((s8)player->player, 0x87);
        else if ((s8)player->basechar == 6)
            CreatePlayerPoseEffect((s8)player->player, 0xba);
    }
}

void EWalker2PLaserMan_Destroy(task *task)
{
    EffectWork *work = (EffectWork *)task->awp;
    int index = (s8)work->player;
    playerwk *player = playerpwp[index];
    if ((s8)player->character == 13)
        CreatePlayerModeLoopSound(0x201f, index, 0x41);
    else if ((s8)player->character == 14)
        CreatePlayerModeLoopSound(0x2020, index, 0x41);
    else
        SE_Call(0x200d, 0, 0, 0);
    CreateWalkerBeam(index);
    playertwp[index]->mode = 0x41;
    player->m.reqaction = 0x85;
    player->m.nextaction = 0;
    playertwp[index]->flag &= ~0x200;
    ClearPlayerVelocities(playermwp[index], playerpwp[index]);
    SetPlayerRumblePulsed((s8)player->player, 5, 30, 16);
}

void EWalker2PLaserMan(task *task)
{
    EffectWork *work = (EffectWork *)task->awp;
    walkerwk *walker = (walkerwk *)playertp[(s8)work->player]->awp;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1 || (walker->pw.item & 0x4000)) {
        task->dest = 0;
        FreeTask(task);
    } else if (work->timer-- < 0)
        FreeTask(task);
    else if (walker->pw.basechar == 7)
        walker->blend_378 = ApproachFloat(walker->blend_378, (200.0f), (0.2f));
}
/** Consumes the special-charge request and starts the character's versus effect sequence. */
void CreateWalkerVersusSpecialCharge(taskwk *entity, motionwk *motion, playerwk *player,
                                     walkerwk *effect_player)
{
    int other;
    int i;
    task *task;
    WALKER_CONTROL_FLAGS[(s8)player->player].specialChargeRequest = 0;
    if ((s8)player->player == 0)
        other = 1;
    else
        other = 0;
    if (GetStageNum() == 29) {
        for (i = 0; i < 2; i++)
            if (CanUseVoiceChannel(3, i) == 1)
                Serif_StopNum(i);
        switch ((s8)player->character) {
        case 7:
            voice_play(0x824, 3);
            break;
        case 6:
            voice_play(0x8e3, 3);
            break;
        }
    } else {
        if ((s8)player->character == 13)
            voice_play_priority_2(0xa87);
        else if ((s8)player->character == 14)
            voice_play_priority_2(0xa92);
        else if ((s8)player->character == 7)
            voice_play_priority_2(0x664);
        else if ((s8)player->character == 6)
            voice_play_priority_2(0x665);
    }
    task = CreateElementalTask(8, 3, EWalker2PSpecialMan, walker_control_ewalker2pspecialman_text);
    if (task) {
        ((EffectWork *)task->awp)->player = player->player;
        ((EffectWork *)task->awp)->other = (s8)other;
        if (player->character == 13)
            ((EffectWork *)task->awp)->timer = 30;
        else
            ((EffectWork *)task->awp)->timer = 60;
        task->dest = WalkerVersusSpecialChargeDestroy;
        ClearPlayerVelocities(motion, player);
        entity->flag &= ~0x2500;
        effect_player->emission_alpha = (7.0f);
        if ((s8)player->basechar == 7)
            CreatePlayerPoseEffect((s8)player->player, 0x87);
        else if ((s8)player->basechar == 6)
            CreatePlayerPoseEffect((s8)player->player, 0xba);
    }
}

void WalkerVersusSpecialChargeDestroy(task *task)
{
    EffectWork *work = (EffectWork *)task->awp;
    int player_index = (s8)work->player;
    int other = (s8)work->other;
    playerwk *player = playerpwp[player_index];
    SE_Call(0x2017, 0, 0, 0);
    CreateWalkerProjectileSeries(playertp[player_index], other);
    playertwp[player_index]->mode = 0x40;
    player->m.reqaction = 0x84;
    player->m.nextaction = 0;
    SetPlayerRumblePulsed((s8)player->player, 3, 30, 32);
}
/** Consumes the power-charge request and creates the shared timed versus task. */
void CreateWalkerVersusPowerCharge(taskwk *entity, motionwk *motion, playerwk *player)
{
    int other;
    task *task;
    WALKER_CONTROL_FLAGS[(s8)player->player].powerChargeRequest = 0;
    if ((s8)player->player == 0)
        other = 1;
    else
        other = 0;
    task = CreateElementalTask(8, 3, EWalker2PSpecialMan, walker_control_ewalker2pspecialman_text);
    if (task) {
        ((EffectWork *)task->awp)->player = player->player;
        ((EffectWork *)task->awp)->other = (s8)other;
        if (player->character == 13)
            ((EffectWork *)task->awp)->timer = 30;
        else
            ((EffectWork *)task->awp)->timer = 60;
        if (player->character == 14)
            ((EffectWork *)task->awp)->delay = 60;
        task->dest = WalkerVersusPowerChargeDestroy;
        if ((s8)player->character == 13)
            voice_play_priority_2(0xa86);
        else if ((s8)player->character == 14)
            voice_play_priority_2(0xa91);
        else if ((s8)player->character == 7)
            voice_play_priority_2(0x662);
        else if ((s8)player->character == 6)
            voice_play_priority_2(0x663);
        ClearPlayerVelocities(motion, player);
        player->m.reqaction = 0x84;
        player->m.nextaction = 0;
        entity->flag &= ~0x2500;
    }
}


#pragma push
#pragma dont_inline off
#pragma inline_depth(2)
static inline void RequestWalkerAction(playerwk *player)
{
    player->m.reqaction = 0x83;
    player->m.nextaction = 0;
    SetPlayerRumble((s8)player->player, 6, 30, 0);
}

static inline void StartWalkerEffect(task *tp)
{
    EffectWork *work = (EffectWork *)tp->awp;
    s32 number = (s8)work->player;
    s32 kind = (s8)work->other;
    playerwk *player = playerpwp[number];

    SE_CallTimed(0x2011, playertwp[number], 1, 0, 120);
    CreateWalkerBeamChain(playertp[number], kind, &player->tails_vec, &player->tails_pos);
    RequestWalkerAction(player);
}

void EWalker2PSpecialMan(task *tp)
{
    s16 *delay;
    s32 remaining;
    EffectWork *work;

    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        tp->dest = NULL;
        FreeTask(tp);
        return;
    }
    work = (EffectWork *)tp->awp;
    delay = &work->delay;
    if (*delay > 0) {
        remaining = (*delay)--;
        if (remaining == 1) {
            StartWalkerEffect(tp);
        }
    } else {
        if (work->timer-- < 0) {
            FreeTask(tp);
        }
    }
}

void WalkerVersusPowerChargeDestroy(task *task)
{
    EffectWork *work = (EffectWork *)task->awp;
    s32 number = (s8)work->player;
    s32 kind = (s8)work->other;
    playerwk *player = playerpwp[number];

    SE_CallTimed(0x2011, playertwp[number], 1, 0, 120);
    CreateWalkerBeamChain(playertp[number], kind, &player->tails_vec, &player->tails_pos);
    RequestWalkerAction(player);
}
#pragma pop
/** Offers a walker versus attack only when match state and movement allow it. */
s32 walker_offer_special(taskwk *twp, playerwk *pwp)
{
    s32 player;
    s8 attackTimer;

    if (sa2GameState.TWO_PLAYER == 0 && GetStageNum() != 0x1D) {
        return 0;
    }
    player = pwp->player;
    attackTimer = sa2GameState.attackTimers[player];
    if (attackTimer > 0) {
        return 0;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 0) {
        return 0;
    }
    if (twp->mode != 0 && twp->mode != 1) {
        return 0;
    }
    if ((s32)sa2GameState.ringAttacks[player].third == 1) {
        pwp->action_list[pwp->action_num++ & 7] = 0x41;
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[player].second == 1) {
        pwp->action_list[pwp->action_num++ & 7] = 0x40;
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[player].first == 1) {
        pwp->action_list[pwp->action_num++ & 7] = 0x3F;
        return 1;
    }
    return 0;
}
/** Consumes the selected action prompt and starts the offered walker move. */
s32 walker_take_action(taskwk *twp, motionwk *mwp, playerwk *pwp, walkerwk *walker)
{
    s32 remaining;
    s8 *actions;
    s32 action;
    s32 actionCount;
    s32 index;

    actions = pwp->action_list;
    actionCount = (s8)pwp->action_num;
    if (playerActionButtonPressed[(s8)pwp->player] == 0) {
        return 0;
    }
    if (actionCount == 0) {
        return 0;
    }
    action = (s8)pwp->action_sel;
    index = 0;
    for (remaining = (s32)actionCount; remaining > 0; --remaining) {
        if (action == *actions) {
            break;
        }
        ++actions;
        ++index;
    }
    if ((s32)actionCount == index) {
        action = (s8)pwp->action_list[0];
    }
    pwp->action_last = action;
    switch (action) {
    case 0xA:
        StartPlayerFall(twp, pwp);
        return 1;
    case 0x2A:
        player_call(twp, pwp);
        return 1;
    case 0x32:
        StartPlayerMonitorLook(twp, pwp);
        return 1;
    case 0x30:
        StartPlayerShrineLook(twp, pwp);
        return 1;
    case 0x2D:
        StartPlayerMelody(twp, pwp);
        return 1;
    case 0x2E:
        StartPlayerMelodyLoop(twp, pwp);
        return 1;
    case 0x3D:
        twp->mode = 0x3D;
        pwp->m.reqaction = 0x80;
        pwp->m.nextaction = 0;
        twp->flag |= 0x400;
        ClearPlayerVelocities(mwp, pwp);
        SetPlayerRumblePulsed((s32)(s8)(u8)pwp->player, 3, 0x1E, 0x20);
        SE_Call(0x200A, NULL, 0, 0);
        if ((s32)(u8)pwp->character == 7) {
            SE_CallAtPoint(0x300E, NULL, 0, 0x7F, &twp->pos);
        }
        return 1;
    case 0x3E:
        StartWalkerBattleAttack(twp, mwp, pwp);
        return 1;
    case 0x3F:
        CreateWalkerVersusPowerCharge(twp, mwp, pwp);
        return 1;
    case 0x40:
        CreateWalkerVersusSpecialCharge(twp, mwp, pwp, walker);
        return 1;
    case 0x41:
        CreateWalkerVersusLaserCharge(twp, mwp, pwp, walker);
        return 1;
    default:
        return 0;
    }
}
/** Converts the pending stage or object request into the next walker state. */
s32 walker_take_request(taskwk *twp, motionwk *mwp, playerwk *pwp, walkerwk *walker)
{
    u8 character;

    if (!(twp->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)twp->smode) {
    case 4:
        twp->mode = 7;
        pwp->m.reqaction = 0xD;
        twp->flag &= ~0x2500;
        break;
    case 6:
        twp->mode = 8;
        pwp->m.reqaction = 0xD;
        twp->flag &= ~0x2500;
        break;
    case 5:
        twp->mode = 0xA;
        pwp->m.reqaction = 0x4A;
        twp->flag &= ~0x2500;
        break;
    case 8:
        twp->mode = 0xA;
        pwp->m.reqaction = 0x17;
        twp->flag &= ~0x2500;
        break;
    case 1:
        twp->mode = 2;
        pwp->m.reqaction = 8;
        pwp->hpos = (0.0f);
        twp->flag &= ~0x500;
        twp->flag |= 0x2000;
        break;
    case 16:
        twp->mode = 7;
        pwp->m.reqaction = 0xD;
        twp->flag &= ~0x2500;
        break;
    case 9:
        twp->mode = 0x12;
        if (((s32)pwp->inputModeArgument == 0x56) &&
            ((NJS_MOTION *)playerMotionCatalog[0x56].mot == NULL)) {
            pwp->inputModeArgument = 0;
        }
        pwp->m.reqaction = (u16)(s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 20:
        twp->mode = 0x33;
        pwp->m.reqaction = (u16)(s16)pwp->inputModeArgument;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 15:
        player_stand(twp, mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 17:
        if (((s32)(u8)twp->mode == 1) || (pwp->spd.x > pwp->p.run_speed)) {
            pwp->hpos = (0.0f);
            twp->flag &= ~0x500;
            twp->flag |= 0x2000;
        }
        return 0;
    case 24:
        twp->mode = 0x10;
        pwp->m.reqaction = 0x18;
        PlayerMotionSoundHook();
        CreatePlayerBurstStars((s8)(u8)pwp->player);
        twp->flag &= ~0x2500;
        break;
    case 33:
        twp->mode = 0x35;
        pwp->m.reqaction = (u16)(s16)pwp->inputModeArgument;
        switch (pwp->inputModeArgument) {
        case 0x36:
        case 0x55:
        case 0x56:
            walker->alsosomerotation = 0;
            break;
        }
        twp->flag &= ~0x2500;
        break;
    case 25:
        twp->mode = 0x35;
        pwp->m.reqaction = 0x38;
        pwp->breathtimer = 0;
        twp->flag &= ~0x2500;
        break;
    case 27:
        twp->mode = 0x37;
        pwp->m.reqaction = 0x39;
        twp->flag &= ~0x2500;
        break;
    case 28:
        twp->mode = 0x38;
        pwp->m.reqaction = 6;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x2500;
        break;
    case 36:
        twp->flag &= 0xFFFFFFC3;
        pwp->item &= 0xFFFF3FFC;
        walker_fill_gauge(pwp);
        player_stand(twp, mwp, pwp);
        twp->flag &= ~0x2500;
        walker->alsosomerotation = 0;
        break;
    case 37:
        twp->mode = 0x39;
        pwp->m.reqaction = 0x3B;
        twp->flag &= ~0x2500;
        character = (u8)pwp->character;
        if ((s8)character == 7) {
            voice_play_priority_2(0x68C);
        } else if ((s8)character == 6) {
            voice_play_priority_2(0x68D);
        }
        break;
    default:
        return 0;
    }
    return 1;
}
/** Starts the running jump and inherits any motion from the supporting platform. */
void walker_jump_fast(taskwk *entity, playerwk *player)
{
    if (player->mlotp && player->mlotp->fwp) {
        forcewk *collision = player->mlotp->fwp;
        SetPlayerAcceleration((s8)player->player, collision->pos_spd.x, collision->pos_spd.y,
                              collision->pos_spd.z);
    }
    player->spd.y = player->p.jmp_y_spd;
    entity->mode = 6;
    if (player->basechar == 7)
        player->m.reqaction = 0x79;
    else
        player->m.reqaction = 0xad;
    entity->flag &= ~0x2500;
    entity->flag &= ~2;
    player->jumptimer = 0;
    if ((s8)player->character == 13) {
        SE_Call(0x2019, 0, 0, 0);
        SE_CallAtPoint(0x3012, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 14) {
        SE_Call(0x201c, 0, 0, 0);
        SE_CallAtPoint(0x3018, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 6) {
        SE_Call(0x2000, 0, 0, 0);
        SE_CallAtPoint(0x3000, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 7) {
        SE_Call(0x2001, 0, 0, 0);
        SE_CallAtPoint(0x300a, 0, 0, 127, &entity->pos);
    }
}
/** Starts the ordinary walker jump and carries over the supporting platform's motion. */
void walker_jump(taskwk *entity, playerwk *player)
{
    if (player->mlotp && player->mlotp->fwp) {
        forcewk *collision = player->mlotp->fwp;
        SetPlayerAcceleration((s8)player->player, collision->pos_spd.x, collision->pos_spd.y,
                              collision->pos_spd.z);
    }
    player->spd.y = player->p.jmp_y_spd;
    entity->mode = 6;
    player->m.reqaction = 0x41;
    entity->flag &= ~0x2500;
    entity->flag &= ~2;
    player->jumptimer = 0;
    if ((s8)player->character == 13) {
        SE_Call(0x2019, 0, 0, 0);
        SE_CallAtPoint(0x3012, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 14) {
        SE_Call(0x201c, 0, 0, 0);
        SE_CallAtPoint(0x3018, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 6) {
        SE_Call(0x2000, 0, 0, 0);
        SE_CallAtPoint(0x3000, 0, 0, 127, &entity->pos);
    } else if ((s8)player->character == 7) {
        SE_Call(0x2001, 0, 0, 0);
        SE_CallAtPoint(0x300a, 0, 0, 127, &entity->pos);
    }
}

// DEV: Retail inlines the SDK square root and rounds its result through a float stack slot.
#pragma push
#pragma fp_contract on
#pragma dont_inline off
#pragma inline_depth(2)
void walker_free_move(taskwk *twp, motionwk *mwp, playerwk *pwp)
{
    PDS_PERIPHERAL *controller;
    f32 planeStickY;
    f32 verticalStickY;
    f32 verticalDirection;
    f32 verticalMagnitude;
    f32 verticalStickX;
    f32 planeStickX;
    s32 relativeYaw;
    s32 cameraYaw;

    if (pds_peripheral_table[pwp->player].press & 2) {
        RestorePlayerCheckpoint(pwp->player);
    }
    controller = &pds_peripheral_table[pwp->player];
    if (controller->on & 0x400) {
        verticalStickX = controller->x1;
        verticalStickY = controller->y1;
        if (!((verticalStickX <= 14.0f) && (verticalStickX >= -14.0f) &&
              (verticalStickY <= 14.0f) && (verticalStickY >= -14.0f))) {
            if (0.0f != verticalStickY) {
                verticalMagnitude = sqrtf(verticalStickY * verticalStickY);
                verticalDirection = verticalStickY / verticalMagnitude;
            } else {
                verticalDirection = 0.0f;
            }
            twp->pos.y = -((5.0f * verticalDirection) - twp->pos.y);
        }
    } else {
        planeStickX = controller->x1;
        planeStickY = controller->y1;
        if (!((planeStickX <= 14.0f) && (planeStickX >= -14.0f) && (planeStickY <= 14.0f) &&
              (planeStickY >= -14.0f))) {
            if ((s32)activeCameraViewCount == 1) {
                cameraYaw = pCameraLocations[0]->ang.y;
            } else {
                cameraYaw = pCameraLocations[pwp->player]->ang.y;
            }
            relativeYaw = (s32)(10430.38043493439 * atan2f(planeStickY, planeStickX)) - cameraYaw;
            twp->pos.x += 5.0f * njCos(relativeYaw);
            twp->pos.z += 5.0f * njSin(relativeYaw);
        }
    }
}
#pragma pop


#pragma push
#pragma opt_lifetimes off
void TailsWalkerDispDelayed(task *tp)
{
    playerwk *player = (playerwk *)tp->awp;
    NJS_MATRIX *matrices = walkerJointMatrices;
    NJS_CNK_OBJECT *part;

    struct {
        u32 phase;
        s16 action;
        NJS_POINT2 scale;
    } pulse;

    pulse.action = player->m.action;
    if ((playerObjectCatalog[0x13D].obj != NULL) && ((u32)pulse.action == 0xB3U)) {
        njPushMatrixEx();
        pulse.phase = (u32)sa2GameState.stageFrameCount;

        pulse.scale.x = tailsWalkerEffectPulseScales[(pulse.phase + 3) & 7];
        pulse.scale.y = tailsWalkerEffectPulseScales[pulse.phase & 7];
        part = playerObjectCatalog[0x13D].obj->child;

        njSetMatrix(NULL, &matrices[9]);
        njTranslateEx(&part->pos);
        njRotateEx(&part->ang, 0);
        njScale(NULL, pulse.scale.x, pulse.scale.y, 1.0f);
        njCnkDrawDirectModel(part->model);
        njSetMatrix(NULL, &matrices[8]);
        njTranslateEx(&part->pos);
        njRotateEx(&part->ang, 0);
        njScale(NULL, pulse.scale.x, pulse.scale.y, 1.0f);
        njCnkDrawDirectModel(part->model);
        part = part->sibling;

        njSetMatrix(NULL, &matrices[9]);
        njTranslateEx(&part->pos);
        njRotateEx(&part->ang, 0);
        njScale(NULL, pulse.scale.x, pulse.scale.y, 1.0f);
        njCnkDrawDirectModel(part->model);
        njSetMatrix(NULL, &matrices[8]);
        njTranslateEx(&part->pos);
        njRotateEx(&part->ang, 0);
        njScale(NULL, pulse.scale.x, pulse.scale.y, 1.0f);
        njCnkDrawDirectModel(part->model);
        njPopMatrixEx();
    }
}

void DrawTailsWalkerModifierShadow(taskwk *entity, playerwk *player, int animation)
{
    int motion = (s16)player->m.plactptr[animation].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (motion == 0x125) {
        njTranslateEx(&player->user0_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[297].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[300].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[301].obj);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#pragma push
#pragma fp_contract on

void TailsWalkerDisplay(task *tp)
{
    NJS_ACTION accessory;
    walkerwk *walker = (walkerwk *)tp->awp;
    playerwk *player = &walker->pw;
    taskwk *work = tp->twp;
    taskwk *drawWork;
    playerwk *drawOwner;
    s32 drawValue;
    s16 actionNumber;
    s32 lightMode;
    NJS_VECTOR offset;
    NJS_VECTOR position;
    NJS_ARGB emissionColor;
    f32 axisNegative;
    f32 axisZero;
    f32 heightOffset;
    CCL_INFO *collision;
    NJS_CNK_OBJECT *cannonPart;
    NJS_CNK_OBJECT *part;
    NJS_VECTOR direction;
    NJS_POINT3 point;
    f32 frame;
    f32 cosine;
    NJS_MATRIX *matrices = walkerJointMatrices;

    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s32)player->player + 1) {
        return;
    }
    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    lightMode = playerActiveStageLightIndex[player->player];
    if (lightMode != 1 && lightMode != 5) {
        OnControl3D(0x2400);
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, player->player);
    } else {
        ApplyPlayerLight(player->player);
    }
    currentWalkerDrawWork = walker;
    njGetMatrix(&walkerJointMatrices[0]);
    njInvertMatrix(&walkerJointMatrices[0]);
    njSetChunkMotionCallback(TailsWalkerMotionCallback);
    actionNumber = player->m.action;
    if (!PLAYER_BLINK_HIDDEN((drawValue = work->wtimer), WALKER_RENDER_PLAYER)) {
        njSetTexture(walker->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            collision = work->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            heightOffset = 0.5f * (-player->p.height);
            offset.y = heightOffset;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0u - (u32)work->ang.y));
            njCalcVector(NULL, &offset, &position);
            njPopMatrixEx();
            position.x += collision->center.x;
            position.y += collision->center.y;
            position.z += collision->center.z;
            njTranslateEx(&position);
        }
        if (WALKER_RENDER_PLAYER == (s32)player->player + 1) {
            njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
        } else {
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
        }
        gjScaleCurrentMatrix(&work->scl);
        if (player->m.mtnmode != 2) {
            PL_ACTION *actions = player->m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)actions[actionNumber].objnum].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[actionNumber].actnum].actnum].mot,
                player->m.nframe);
        } else {
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)player->m.plactptr[actionNumber].objnum].obj,
                player->m.plmtnptr, player->m.nframe);
        }
        point.z = 0.0f;
        point.y = 0.0f;
        point.x = 0.0f;
        njPushMatrixEx();
        njSetMatrix(NULL, &walkerJointMatrices[2]);
        if (player->equipment & EQUIP_MILES_LASERBALSTER) {
            playerObjectCatalog[306].obj->child->evalflags &= ~2;
            playerObjectCatalog[306].obj->child->ang.y = walker->alsosomerotation;
            playerObjectCatalog[306].obj->child->pos.x =
                7.5f - 0.5f * (1.0f - njCos(walker->alsomayberotation));
            part = playerObjectCatalog[306].obj;
        } else {
            playerObjectCatalog[304].obj->child->evalflags &= ~2;
            playerObjectCatalog[304].obj->child->ang.y = walker->alsosomerotation;
            playerObjectCatalog[304].obj->child->pos.x =
                7.5f - 0.5f * (1.0f - njCos(walker->alsomayberotation));
            part = playerObjectCatalog[304].obj;
        }
        axisNegative = -1.0f;
        axisZero = 0.0f;
        direction.x = axisNegative;
        direction.z = axisZero;
        direction.y = axisZero;
        do {
            NJS_CNK_OBJECT *hinge = playerObjectCatalog[305].obj;
            if (part == hinge) {
                njPushMatrixEx();
            }
            if (hinge != NULL && part == hinge->sibling) {
                SaveControl3D();
                OffControl3D(0x10);
                cosine = njCos(walker->emission_phase_angle);
                constant_material_set(0.5f * cosine + -0.5f, 0.0f, 0.0f, 0.0f);
                njDisableFog();
                gjSetFog();
            }
            njTranslateEx(&part->pos);
            njRotateEx(&part->ang, 0);
            if (part->model != NULL) {
                njCnkCacheDrawModel(part->model);
            }
            if (part == playerObjectCatalog[303].obj || part == hinge) {
                njCalcPoint(NULL, &point, &point);
                njCalcPoint(&walkerJointMatrices[0], &point, &player->tails_pos);
                njCalcVector(NULL, &direction, &direction);
                njCalcVector(&walkerJointMatrices[0], &direction, &player->tails_vec);
                direction.y = axisNegative;
                direction.z = axisZero;
                direction.x = axisZero;
                njCalcVector(NULL, &direction, &direction);
                njCalcVector(&walkerJointMatrices[0], &direction, &walker->transformed_down);
                if (part == hinge) {
                    part = part->sibling;
                    njPopMatrixEx();
                } else {
                    part = part->child;
                }
            } else if (hinge != NULL && part == hinge->sibling) {
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                LoadControl3D();
                njEnableFog();
                gjSetFog();
                part = part->child;
            } else {
                part = part->child;
            }
        } while (part != NULL);
        njSetMatrix(NULL, &walkerJointMatrices[10]);
        if (player->equipment & EQUIP_MILES_HYPERCANNON) {
            cannonPart = playerObjectCatalog[309].obj;
            njTranslateEx(&cannonPart->pos);
            njRotateEx(&cannonPart->ang, 0);
            njCnkCacheDrawModel(cannonPart->model);
            cannonPart = cannonPart->child;
            njTranslateEx(&cannonPart->pos);
            njRotateEx(&cannonPart->ang, 0);
            cosine = 1.25f * (njCos(walker->CannonRecoil) - 1.0f);
            njTranslate(NULL, 0.0f, cosine, 0.0f);
            njCnkCacheDrawModel(cannonPart->model);
            cannonPart = cannonPart->child;
        } else {
            cannonPart = playerObjectCatalog[312].obj;
            njTranslateEx(&cannonPart->pos);
            njRotateEx(&cannonPart->ang, 0);
            njCnkCacheDrawModel(cannonPart->model);
            cannonPart = cannonPart->child;
        }
        direction.x = axisNegative;
        direction.z = axisZero;
        direction.y = axisZero;
        point.z = 0.0f;
        point.y = 0.0f;
        point.x = 0.0f;
        njTranslateEx(&cannonPart->pos);
        njRotateEx(&cannonPart->ang, 0);
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->bazooka_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->bazooka_vec);
        njPopMatrixEx();
        if (actionNumber == 180U && player->m.mtnmode != 2) {
            frame = 2.0f * player->m.nframe;
            njPushMatrixEx();
            njSetMatrix(NULL, &walkerJointMatrices[12]);
            accessory.object = playerObjectCatalog[313].obj;
            accessory.motion = playerMotionCatalog[(s16)player->m.plactptr[181].actnum].mot;
            njCnkDrawCachedMotion(accessory.object, accessory.motion, frame);
            njPopMatrixEx();
        }
        if (player->equipment & EQUIP_MILES_BOOSTER) {
            njPushMatrixEx();
            njSetMatrix(NULL, &walkerJointMatrices[8]);
            njCnkDrawCachedObject(playerObjectCatalog[319].obj);
            njSetMatrix(NULL, &walkerJointMatrices[9]);
            njCnkDrawCachedObject(playerObjectCatalog[321].obj);
            njPopMatrixEx();
        }
        if (walker->emission_alpha > 0.0f) {
            SaveControl3D();
            OffControl3D(4);
            OnControl3D(0x810);
            if (walker->emission_alpha < 1.0f) {
                SetConstantAttrBits(0, 0x800);
            }
            OffConstantAttr(0, 0x2000);
            emissionColor.a = walker->emission_alpha;
            emissionColor.r = emissionColor.b = emissionColor.g = 1.0f;
            constant_material_set(emissionColor.a, emissionColor.r, emissionColor.g,
                                  emissionColor.b);
            njPushMatrixEx();
            njSetMatrix(NULL, &matrices[11]);
            njCnkDrawCachedObject(playerObjectCatalog[325].obj);
            njSetMatrix(NULL, &walkerJointMatrices[0]);
            njMultiMatrix(NULL, &walkerJointMatrices[11]);
            njCalcPoints(NULL, tailsWalkerEffectPoints, walker->render_outputs.effect_points, 6);
            njCalcVector(NULL, &tailsWalkerEffectDirection,
                         &walker->render_outputs.effect_direction);
            njPopMatrixEx();
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadControl3D();
            OffConstantAttr(0, 0x800);
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    drawWork = work;
    drawOwner = player;
    drawValue = actionNumber;
    DrawTailsWalkerModifierShadow(drawWork, drawOwner, drawValue);
}
#pragma pop

void TailsWalkerMotionCallback(NJS_CNK_OBJECT *object)
{
    walkerwk *player = currentWalkerDrawWork;
    NJS_POINT3 point;
    NJS_VECTOR direction;
    point.z = 0.0f;
    point.y = 0.0f;
    point.x = 0.0f;
    if (object == playerObjectCatalog[294].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.root_vec);
        njGetMatrix(&walkerJointMatrices[12]);
    } else if (object == playerObjectCatalog[295].obj) {
        s8 playerNumber = (s8)(u8)player->pw.player;
        u8 playerMode = (u8)playertwp[playerNumber]->mode;
        if ((s32)playerMode == 1)
            njRotateX(NULL, player->pw.lean);
    } else if (object == playerObjectCatalog[296].obj) {
        njRotateY(NULL, player->bank_yaw);
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.user0_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.user0_vec);
        njGetMatrix(&walkerJointMatrices[11]);
        point.x = -20.0f;
        point.z = 0.0f;
        point.y = 0.0f;
        direction.x = -1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.extrashield_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.extrashield_vec);
    } else if (object == playerObjectCatalog[298].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.rightfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.rightfoot_vec);
    } else if (object == playerObjectCatalog[299].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.leftfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.leftfoot_vec);
    } else if (object == playerObjectCatalog[311].obj) {
        direction.x = -1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.bazooka_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.bazooka_vec);
    } else if (object == playerObjectCatalog[316].obj) {
        direction.x = -800.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.powergun_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.powergun_vec);
    } else if (object == playerObjectCatalog[314].obj) {
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.righthand_pos);
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.righthand_inv);
    }
    if (object == playerObjectCatalog[302].obj)
        njGetMatrix(&walkerJointMatrices[2]);
    if (object == playerObjectCatalog[310].obj) {
        njGetMatrix(&walkerJointMatrices[10]);
    } else if (object == playerObjectCatalog[318].obj) {
        njGetMatrix(&walkerJointMatrices[8]);
        direction.x = -1.0f;
        direction.y = 0.0f;
        direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point,
                    &currentWalkerDrawWork->render_outputs.jet_positions[0]);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction,
                     &currentWalkerDrawWork->render_outputs.jet_directions[0]);
    } else if (object == playerObjectCatalog[320].obj) {
        njGetMatrix(&walkerJointMatrices[9]);
        direction.x = -1.0f;
        direction.y = 0.0f;
        direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point,
                    &currentWalkerDrawWork->render_outputs.jet_positions[1]);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction,
                     &currentWalkerDrawWork->render_outputs.jet_directions[1]);
    }
}

void DarkChaoWalkerDispDelayed(task *tp)
{
    taskwk *work;
    walkerwk *walker;
    NJS_CNK_OBJECT *child;
    s16 action;
    NJS_CNK_OBJECT *accessory;
    playerwk *player;

    s32 fogNeeded;
    s32 pushed;
    f32 scaleX;
    f32 scaleY;
    u32 frame;

    NJS_MATRIX *matrices = walkerJointMatrices;
    work = tp->twp;
    walker = (walkerwk *)tp->awp;
    player = &walker->pw;

    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s32)player->player + 1) {
        return;
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, player->player);
    } else {
        ApplyPlayerLight(player->player);
    }
    if (PLAYER_BLINK_HIDDEN((frame = work->wtimer), WALKER_RENDER_PLAYER)) {
        goto restore_light;
    }
    action = player->m.action;
    fogNeeded = 1;
    pushed = 0;
    if ((accessory = playerObjectCatalog[461].obj) != NULL) {
        if (pushed == 0) {
            njPushMatrixEx();
        }
        pushed = 1;
        if (fogNeeded == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogNeeded = 0;
        njSetTexture(walker->tlist);
        njSetMatrix(NULL, &matrices[23]);
        njCnkDrawDirectObject(accessory);
    }
    if (playerObjectCatalog[283].obj != NULL && action == 127U) {
        frame = sa2GameState.stageFrameCount;
        scaleX = darkChaoWalkerEffectPulseScales[(frame + 3) & 7];
        scaleY = darkChaoWalkerEffectPulseScales[frame & 7];
        if (pushed == 0) {
            njPushMatrixEx();
        }
        pushed = 1;
        if (fogNeeded == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogNeeded = 0;
        /* The draw setup can change the current object. */
        child = playerObjectCatalog[283].obj->child;
        njSetMatrix(NULL, &matrices[19]);
        njTranslateEx(&child->pos);
        njRotateEx(&child->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(child->model);
        njSetMatrix(NULL, &matrices[18]);
        njTranslateEx(&child->pos);
        njRotateEx(&child->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(child->model);
    }
    if (pushed == 1) {
        njPopMatrixEx();
    }
    if (fogNeeded == 0) {
        njEnableFog();
        gjSetFog();
    }
restore_light:
    ApplyIndexedLight(defaultObjectLightIndex);
}

typedef struct {
    NJS_POINT3 *pointsOut;
    NJS_VECTOR *directionOut;
} WalkerEmissionOutputs;
size_assert(WalkerEmissionOutputs, 8);


void DarkChaoWalkerDisplay(task *tp)
{
    taskwk *drawWork;
    playerwk *drawOwner;
    walkerwk *player;
    taskwk *work;
    playerwk *owner;
    s16 action;
    s32 light;
    u32 renderValue;
    WalkerEmissionOutputs outputs;
    NJS_VECTOR offset;
    NJS_VECTOR position;
    struct {
        NJS_ARGB tint;
        NJS_POINT3 *from;
        NJS_CNK_OBJECT *model;
        NJS_VECTOR *localDirection;
    } emission;
    CCL_INFO *collision;
    PL_ACTION *actions;
    f32 frame;

    NJS_MATRIX *matrices = walkerJointMatrices;

    player = (walkerwk *)tp->awp;
    work = tp->twp;
    owner = &player->pw;
    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s32)owner->player + 1) {
        return;
    }
    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    light = playerActiveStageLightIndex[owner->player];
    if (light != 1 && light != 5) {
        OnControl3D(0x2400);
    }
    SaveControl3D();
    OffControl3D(0x210);
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, owner->player);
    } else {
        ApplyPlayerLight(owner->player);
    }
    currentWalkerDrawWork = player;
    njGetMatrix(walkerJointMatrices);
    njInvertMatrix(walkerJointMatrices);
    njSetChunkMotionCallback(DarkChaoWalkerMotionCallback);
    action = owner->m.action;
    if (PLAYER_BLINK_HIDDEN((renderValue = work->wtimer), WALKER_RENDER_PLAYER))
        goto finish;
    njSetTexture(player->tlist);
    njPushMatrixEx();
    if (work->mode != 0x33) {
        njTranslateEx(&work->pos);
    } else {
        collision = work->cwp->info;
        offset.z = 0.0f;
        offset.x = 0.0f;
        offset.y = 0.5f * (-owner->p.height);
        njPushMatrix(&nj_unit_matrix);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0u - (u32)work->ang.y));
        njCalcVector(NULL, &offset, &position);
        njPopMatrixEx();
        position.x += collision->center.x;
        position.y += collision->center.y;
        position.z += collision->center.z;
        njTranslateEx(&position);
    }
    if (WALKER_RENDER_PLAYER == (s32)owner->player + 1) {
        njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
    } else {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
    }
    gjScaleCurrentMatrix(&work->scl);
    if (work->mode == 0x36 && owner->motion_list != NULL) {
        player_hide_event_models(owner->player);
        njCnkDrawCachedMotion(playerObjectCatalog[(s16)owner->m.plactptr[0].objnum].obj,
                              owner->motion_list[0], miniEventMotionFrame);
        player_draw_event_parts(owner->player);
    } else if ((s16)owner->m.mtnmode != 2) {
        actions = owner->m.plactptr;
        njCnkDrawCachedMotion(
            playerObjectCatalog[(s16)actions[action].objnum].obj,
            playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
            owner->m.nframe);
    } else {
        njCnkDrawCachedMotion(playerObjectCatalog[(s16)owner->m.plactptr[action].objnum].obj,
                              owner->m.plmtnptr, owner->m.nframe);
    }
    if (action == 180U && (s16)owner->m.mtnmode != 2) {
        frame = 2.0f * owner->m.nframe;
        njPushMatrixEx();
        njSetMatrix(NULL, &walkerJointMatrices[22]);
        njCnkDrawCachedMotion(playerObjectCatalog[474].obj,
                              playerMotionCatalog[(s16)owner->m.plactptr[193].actnum].mot, frame);
        njPopMatrixEx();
    }
    if (player->emission_alpha > 0.0f) {
        SaveControl3D();
        OffControl3D(4);
        OnControl3D(0x810);
        if (player->emission_alpha < 1.0f) {
            SetConstantAttrBits(0, 0x800);
        }
        OffConstantAttr(0, 0x2000);
        emission.tint.r = emission.tint.b = emission.tint.g = 1.0f;
        emission.tint.a = player->emission_alpha;
        constant_material_set(emission.tint.a, emission.tint.r, emission.tint.g, emission.tint.b);
        njPushMatrixEx();
        njSetMatrix(NULL, &matrices[21]);
        emission.model = playerObjectCatalog[481].obj;
        njCnkDrawCachedObject(emission.model);
        njSetMatrix(NULL, walkerJointMatrices);
        njMultiMatrix(NULL, &walkerJointMatrices[21]);
        emission.from = darkChaoWalkerEffectPoints;
        outputs.pointsOut = player->render_outputs.effect_points;
        njCalcPoints(NULL, emission.from, outputs.pointsOut, 6);
        outputs.directionOut = &player->render_outputs.effect_direction;
        emission.localDirection = &darkChaoWalkerEffectDirection;
        njCalcVector(NULL, emission.localDirection, outputs.directionOut);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadControl3D();
        OffConstantAttr(0, 0x800);
    }
    njPopMatrixEx();
finish:
    njSetChunkMotionCallback(NULL);
    LoadControl3D();
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    drawWork = work;
    drawOwner = &player->pw;
    renderValue = action;
    DrawEggWalkerModifierShadow(drawWork, drawOwner, renderValue);
}

void DarkChaoWalkerMotionCallback(NJS_CNK_OBJECT *object)
{
    walkerwk *player = currentWalkerDrawWork;
    NJS_CNK_OBJECT *root;
    NJS_POINT3 point;
    NJS_VECTOR direction;

    point.z = 0.0f;
    point.y = 0.0f;
    point.x = 0.0f;
    root = playerObjectCatalog[465].obj;

    if (object == root) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.root_vec);
        njGetMatrix(&walkerJointMatrices[22]);
    } else if (object == root->child) {
        njGetMatrix(&walkerJointMatrices[23]);
    } else if (object == playerObjectCatalog[466].obj) {
        s8 playerNumber = (s8)(u8)player->pw.player;
        u8 playerMode = (u8)playertwp[playerNumber]->mode;
        if ((s32)playerMode == 1)
            njRotateX(NULL, player->pw.lean);
    } else if (object == playerObjectCatalog[467].obj) {
        njRotateY(NULL, player->bank_yaw);
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.user0_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.user0_vec);
        njGetMatrix(&walkerJointMatrices[21]);
    } else if (object == playerObjectCatalog[468].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.rightfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.rightfoot_vec);
    } else if (object == playerObjectCatalog[469].obj) {
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.leftfoot_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.leftfoot_vec);
    } else if (object == playerObjectCatalog[475].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.righthand_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.righthand_inv);
    } else if (object == playerObjectCatalog[470].obj) {
        direction.y = 1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njGetMatrix(&walkerJointMatrices[2]);
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.tails_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.tails_vec);
        direction.y = -1.0f;
        direction.z = 0.0f;
        direction.x = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &currentWalkerDrawWork->transformed_down);
        point.x = -10.0f;
        point.z = 0.0f;
        point.y = 0.0f;
        direction.x = -1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.extrashield_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.extrashield_vec);
    } else if (object == playerObjectCatalog[471].obj) {
        njGetMatrix(&walkerJointMatrices[20]);
        direction.x = -1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.bazooka_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.bazooka_vec);
    } else if (object == playerObjectCatalog[476].obj) {
        njGetMatrix(&walkerJointMatrices[18]);
        direction.x = -1.0f;
        direction.y = 0.0f;
        direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point,
                    &currentWalkerDrawWork->render_outputs.jet_positions[0]);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction,
                     &currentWalkerDrawWork->render_outputs.jet_directions[0]);
    } else if (object == playerObjectCatalog[477].obj) {
        njGetMatrix(&walkerJointMatrices[19]);
        direction.x = -1.0f;
        direction.y = 0.0f;
        direction.z = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point,
                    &currentWalkerDrawWork->render_outputs.jet_positions[1]);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction,
                     &currentWalkerDrawWork->render_outputs.jet_directions[1]);
    } else if (object == playerObjectCatalog[472].obj) {
        direction.x = -800.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&walkerJointMatrices[0], &point, &player->pw.powergun_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(&walkerJointMatrices[0], &direction, &player->pw.powergun_vec);
    }
}

void ChaoWalkerDispDelayed(task *tp)
{
    taskwk *work;
    walkerwk *walker;
    NJS_CNK_OBJECT *child;
    s16 action;
    NJS_CNK_OBJECT *accessory;
    playerwk *player;

    s32 fogNeeded;
    s32 pushed;
    f32 scaleX;
    f32 scaleY;
    u32 frame;

    NJS_MATRIX *matrices = walkerJointMatrices;
    work = tp->twp;
    walker = (walkerwk *)tp->awp;
    player = &walker->pw;

    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s32)player->player + 1) {
        return;
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, player->player);
    } else {
        ApplyPlayerLight(player->player);
    }
    if (PLAYER_BLINK_HIDDEN((frame = work->wtimer), WALKER_RENDER_PLAYER)) {
        goto restore_light;
    }
    action = player->m.action;
    fogNeeded = 1;
    pushed = 0;
    if ((accessory = playerObjectCatalog[460].obj) != NULL) {
        if (pushed == 0) {
            njPushMatrixEx();
        }
        pushed = 1;
        if (fogNeeded == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogNeeded = 0;
        njSetTexture(walker->tlist);
        njSetMatrix(NULL, &matrices[24]);
        njCnkDrawDirectObject(accessory);
    }
    if (playerObjectCatalog[283].obj != NULL && action == 179U) {
        frame = sa2GameState.stageFrameCount;
        scaleX = chaoWalkerEffectPulseScales[(frame + 3) & 7];
        scaleY = chaoWalkerEffectPulseScales[frame & 7];
        if (pushed == 0) {
            njPushMatrixEx();
        }
        pushed = 1;
        if (fogNeeded == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogNeeded = 0;
        /* The draw setup can change the current object. */
        child = playerObjectCatalog[283].obj->child;
        njSetMatrix(NULL, &matrices[14]);
        njTranslateEx(&child->pos);
        njRotateEx(&child->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(child->model);
        njSetMatrix(NULL, &matrices[13]);
        njTranslateEx(&child->pos);
        njRotateEx(&child->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(child->model);
    }
    if (pushed == 1) {
        njPopMatrixEx();
    }
    if (fogNeeded == 0) {
        njEnableFog();
        gjSetFog();
    }
restore_light:
    ApplyIndexedLight(defaultObjectLightIndex);
}

void DrawChaoWalkerModifierShadow(taskwk *entity, playerwk *player, int animation)
{
    int motion = (s16)player->m.plactptr[animation].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (motion == 0x125) {
        njTranslateEx(&player->user0_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[297].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[300].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[301].obj);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}


void ChaoWalkerDisplay(task *tp)
{
    walkerwk *player = (walkerwk *)tp->awp;
    playerwk *owner = &player->pw;
    taskwk *work = tp->twp;
    s16 action;
    s32 drawArg;
    s32 light;
    NJS_MATRIX *matrices = walkerJointMatrices;
    NJS_ACTION specialPose;
    NJS_VECTOR offset;
    NJS_VECTOR position;
    NJS_ARGB tint;
    s16 attachmentMotion;
    NJS_ACTION attachmentPose;
    CCL_INFO *collision;
    PL_ACTION *actions;
    f32 frame;

    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s32)owner->player + 1) {
        return;
    }
    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    light = playerActiveStageLightIndex[owner->player];
    if (light != 1 && light != 5) {
        OnControl3D(0x2400);
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, owner->player);
    } else {
        ApplyPlayerLight(owner->player);
    }
    currentWalkerDrawWork = player;
    njGetMatrix(&walkerJointMatrices[0]);
    njInvertMatrix(&walkerJointMatrices[0]);
    njSetChunkMotionCallback(ChaoWalkerMotionCallback);
    action = owner->m.action;
    if (!PLAYER_BLINK_HIDDEN((drawArg = work->wtimer), WALKER_RENDER_PLAYER)) {
        njSetTexture(player->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            collision = work->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * (-owner->p.height);
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0u - (u32)work->ang.y));
            njCalcVector(NULL, &offset, &position);
            njPopMatrixEx();
            position.x += collision->center.x;
            position.y += collision->center.y;
            position.z += collision->center.z;
            njTranslateEx(&position);
        }
        if (WALKER_RENDER_PLAYER == (s32)owner->player + 1) {
            njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
        } else {
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0x8000u - (u32)work->ang.y));
        }
        gjScaleCurrentMatrix(&work->scl);
        if (work->mode == 0x36 && owner->motion_list != NULL) {
            player_hide_event_models(owner->player);
            specialPose.object = playerObjectCatalog[(s16)owner->m.plactptr[0].objnum].obj;
            specialPose.motion = owner->motion_list[0];
            njCnkDrawCachedMotion(specialPose.object, specialPose.motion, miniEventMotionFrame);
            player_draw_event_parts(owner->player);
        } else if ((s16)owner->m.mtnmode != 2) {
            actions = owner->m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)actions[action].objnum].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
                owner->m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)owner->m.plactptr[action].objnum].obj,
                                  owner->m.plmtnptr, owner->m.nframe);
        }
        if ((u32)(s32)action == 180 && (s16)owner->m.mtnmode != 2) {
            frame = 2.0f * owner->m.nframe;
            njPushMatrixEx();
            njSetMatrix(NULL, &walkerJointMatrices[17]);
            attachmentMotion = (s16)owner->m.plactptr[193].actnum;
            attachmentPose.object = playerObjectCatalog[451].obj;
            attachmentPose.motion = playerMotionCatalog[attachmentMotion].mot;
            njCnkDrawCachedMotion(attachmentPose.object, attachmentPose.motion, frame);
            njPopMatrixEx();
        }
        if (player->emission_alpha > 0.0f) {
            SaveControl3D();
            OffControl3D(4);
            OnControl3D(0x810);
            if (player->emission_alpha < 1.0f) {
                SetConstantAttrBits(0, 0x800);
            }
            OffConstantAttr(0, 0x2000);
            tint.a = player->emission_alpha;
            tint.r = tint.b = tint.g = 1.0f;
            constant_material_set(tint.a, tint.r, tint.g, tint.b);
            njPushMatrixEx();
            njSetMatrix(NULL, &matrices[16]);
            njCnkDrawCachedObject(playerObjectCatalog[458].obj);
            njSetMatrix(NULL, &walkerJointMatrices[0]);
            njMultiMatrix(NULL, &walkerJointMatrices[16]);
            njCalcPoints(NULL, chaoWalkerEffectPoints, player->render_outputs.effect_points, 6);
            njCalcVector(NULL, &chaoWalkerEffectDirection,
                         &player->render_outputs.effect_direction);
            njPopMatrixEx();
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadControl3D();
            OffConstantAttr(0, 0x800);
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    {
        taskwk *accessoryWork = work;
        playerwk *accessoryPlayer = owner;
        drawArg = action;
        DrawChaoWalkerModifierShadow(accessoryWork, accessoryPlayer, drawArg);
    }
}

void ChaoWalkerMotionCallback(NJS_CNK_OBJECT *object)
{
    NJS_VECTOR jointOrigin;
    NJS_VECTOR jointDirection;
    walkerwk *walker;

    walker = currentWalkerDrawWork;
    jointOrigin.z = (0.0f);
    jointOrigin.y = (0.0f);
    jointOrigin.x = (0.0f);
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BA].obj) {
        jointDirection.x = (1.0f);
        jointDirection.z = (0.0f);
        jointDirection.y = (0.0f);
        njCalcPoint(NULL, &jointOrigin, &jointOrigin);
        njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.root_pos);
        njCalcVector(NULL, &jointDirection, &jointDirection);
        njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.root_vec);
        njGetMatrix(&walkerJointMatrices[0x11]);
        return;
    }
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BA].obj->child) {
        njGetMatrix(&walkerJointMatrices[0x18]);
        return;
    }
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BB].obj) {
        s8 playerNumber = (s8)(u8)walker->pw.player;
        u8 playerMode = (u8)playertwp[playerNumber]->mode;
        if ((s32)playerMode == 1) {
            njRotateX(NULL, walker->pw.lean);
        }
    } else {
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BC].obj) {
            njRotateY(NULL, walker->bank_yaw);
            jointDirection.x = (1.0f);
            jointDirection.z = (0.0f);
            jointDirection.y = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.user0_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.user0_vec);
            njGetMatrix(&walkerJointMatrices[0x10]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BD].obj) {
            jointDirection.y = (-1.0f);
            jointDirection.z = (0.0f);
            jointDirection.x = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.rightfoot_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.rightfoot_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BE].obj) {
            jointDirection.y = (-1.0f);
            jointDirection.z = (0.0f);
            jointDirection.x = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.leftfoot_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.leftfoot_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1C4].obj) {
            jointDirection.x = (1.0f);
            jointDirection.z = (0.0f);
            jointDirection.y = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.righthand_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.righthand_inv);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1BF].obj) {
            jointDirection.y = (1.0f);
            jointDirection.z = (0.0f);
            jointDirection.x = (0.0f);
            njGetMatrix(&walkerJointMatrices[2]);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.tails_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.tails_vec);
            jointDirection.y = (-1.0f);
            jointDirection.z = (0.0f);
            jointDirection.x = (0.0f);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection,
                         &currentWalkerDrawWork->transformed_down);
            jointOrigin.x = (-10.0f);
            jointOrigin.z = (0.0f);
            jointOrigin.y = (0.0f);
            jointDirection.x = (-1.0f);
            jointDirection.z = (0.0f);
            jointDirection.y = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.extrashield_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.extrashield_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1C0].obj) {
            njGetMatrix(&walkerJointMatrices[0xF]);
            jointDirection.x = (-1.0f);
            jointDirection.z = (0.0f);
            jointDirection.y = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.bazooka_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.bazooka_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1C5].obj) {
            njGetMatrix(&walkerJointMatrices[0xD]);
            jointDirection.x = (-1.0f);
            jointDirection.y = (0.0f);
            jointDirection.z = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin,
                        currentWalkerDrawWork->render_outputs.jet_positions);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection,
                         currentWalkerDrawWork->render_outputs.jet_directions);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1C6].obj) {
            njGetMatrix(&walkerJointMatrices[0xE]);
            jointDirection.x = (-1.0f);
            jointDirection.y = (0.0f);
            jointDirection.z = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin,
                        &currentWalkerDrawWork->render_outputs.jet_positions[1]);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection,
                         &currentWalkerDrawWork->render_outputs.jet_directions[1]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x1C1].obj) {
            jointDirection.x = (-800.0f);
            jointDirection.z = (0.0f);
            jointDirection.y = (0.0f);
            njCalcPoint(NULL, &jointOrigin, &jointOrigin);
            njCalcPoint(walkerJointMatrices, &jointOrigin, &walker->pw.powergun_pos);
            njCalcVector(NULL, &jointDirection, &jointDirection);
            njCalcVector(walkerJointMatrices, &jointDirection, &walker->pw.powergun_vec);
        }
    }
}


void WalkerDispShadow(task *tp)
{
    u32 shadowMode;
    const NJS_POINT3 *shadowPosition;
    NJS_ACTION specialPose;

    NJS_VECTOR localOffset;
    NJS_POINT3 position;
    NJS_ACTION pose;
    struct {
        const NJS_POINT3 *position;
        GXTexObj *texture;
        f32 radius;
    } projection;

    CCL_INFO *collision;
    taskwk *work;
    walkerwk *walker;
    playerwk *player;
    s16 action;
    uintptr_t shadowValue;

    work = tp->twp;
    walker = (walkerwk *)tp->awp;
    player = &walker->pw;
    action = player->m.action;
    shadowMode = 0x100;
    shadowPosition = &work->pos;
    shadowValue = (uintptr_t)&player->stencil.mat;
    BeginShadowTexture(shadowMode, shadowPosition, (NJS_MATRIX *)shadowValue, 0, 0);
    if (!PLAYER_BLINK_HIDDEN((shadowValue = work->wtimer), WALKER_RENDER_PLAYER)) {
        njSetTexture(walker->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            collision = work->cwp->info;
            localOffset.z = 0.0f;
            localOffset.x = 0.0f;
            localOffset.y = 0.5f * -player->p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, -work->ang.y);
            njCalcVector(NULL, &localOffset, &position);
            njPopMatrixEx();
            position.x += collision->center.x;
            position.y += collision->center.y;
            position.z += collision->center.z;
            njTranslateEx(&position);
        }
        if (WALKER_RENDER_PLAYER == player->player + 1) {
            njRotateY(NULL, 0x8000 - work->ang.y);
        } else {
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, 0x8000 - work->ang.y);
        }
        gjScaleCurrentMatrix(&work->scl);
        if (work->mode == 0x36 && player->motion_list != NULL) {
            player_hide_event_models(player->player);
            specialPose.object = playerObjectCatalog[(s16)player->m.plactptr->objnum].obj;
            specialPose.motion = *player->motion_list;
            njCnkDrawCachedMotion(specialPose.object, specialPose.motion, miniEventMotionFrame);
            player_draw_event_parts(player->player);
        } else if (player->m.mtnmode != 2) {
            s16 actionIndex;
            s16 motionIndex;
            mtnwk *motion;

            motion = &player->m;
            pose.object = playerObjectCatalog[(s16)motion->plactptr[action].objnum].obj;
            if ((pose.object == playerObjectCatalog[0xF8].obj) &&
                (playerObjectCatalog[0x1CF].obj != NULL)) {
                pose.object = playerObjectCatalog[0x1CF].obj;
            } else if ((pose.object == playerObjectCatalog[0x125].obj) &&
                       (playerObjectCatalog[0x1D0].obj != NULL)) {
                pose.object = playerObjectCatalog[0x1D0].obj;
            }
            actionIndex = player->m.plactptr[action].actnum;
            motionIndex = player->m.plactptr[actionIndex].actnum;
            pose.motion = playerMotionCatalog[motionIndex].mot;
            njCnkDrawCachedMotion(pose.object, pose.motion, player->m.nframe);

        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj,
                                  player->m.plmtnptr, player->m.nframe);
        }
        njPopMatrixEx();
    }
    CopyShadowTexture(0x100, player->stencil.texp);
    if (WALKER_RENDER_PLAYER == 0 || WALKER_RENDER_PLAYER == player->player + 1) {
        projection.position = &work->pos;
        projection.texture = (GXTexObj *)&player->stencil.texture;
        projection.radius = 50.0f;
        QueueShadowTexture(1, projection.position, projection.radius, projection.texture,
                           player->stencil.texp, &player->stencil.mat);
    }
}

void WalkerDisplayLast(task *tp)
{
    playerwk *player = (playerwk *)tp->awp;

    if ((s32)sa2GameState.hudControlBytes[1] == 1)
        DrawWalkerGauge(player->player);
}


void EggWalkerDispDelayed(task *tp)
{
    taskwk *work;
    s16 action;
    u32 frame;
    s32 fogEnabled;
    s32 matrixPushed;
    playerwk *player;
    walkerwk *walker;
    NJS_MATRIX *matrices;
    NJS_CNK_OBJECT *attachment;

    matrices = walkerJointMatrices;
    work = tp->twp;
    walker = (walkerwk *)tp->awp;
    player = &walker->pw;
    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != (s8)player->player + 1) {
        return;
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, (s8)player->player);
    } else {
        ApplyPlayerLight((s8)player->player);
    }
    if (PLAYER_BLINK_HIDDEN((frame = work->wtimer), WALKER_RENDER_PLAYER)) {
        goto restore_light;
    }
    action = player->m.action;
    fogEnabled = 1;
    matrixPushed = 0;
    if (playerObjectCatalog[0x1CE].obj != NULL) {
        njPushMatrixEx();
        matrixPushed = 1;
        njSetTexture(walker->tlist);
        njSetMatrix(NULL, &matrices[7]);
        njCnkDrawDirectObject(playerObjectCatalog[0x1CE].obj);
    }
    if ((player->equipment & EQUIP_EGGMAN_BAZOOKA) && player->character == PLNO_EGG_WALKER) {
        s32 recoil = walker->CannonRecoil;
        if (recoil > 0 && recoil < 0x8000) {
            if (matrixPushed == 0) {
                njPushMatrixEx();
            }
            matrixPushed = 1;
            njSetMatrix(NULL, &matrices[3]);
            njTranslate(NULL, 1.0f - njCos(walker->CannonRecoil), 0.0f, 0.0f);
            njDisableFog();
            gjSetFog();
            fogEnabled = 0;
            if (sa2GameState.stageFrameCount & 1) {
                njCnkDrawDirectObject(playerObjectCatalog[0x119].obj);
                njCnkDrawDirectObject(playerObjectCatalog[0x117].obj);
            } else {
                njCnkDrawDirectObject(playerObjectCatalog[0x11A].obj);
                njCnkDrawDirectObject(playerObjectCatalog[0x118].obj);
            }
        }
    }
    if (playerObjectCatalog[0x11B].obj != NULL && action == 0x7FU) {
        NJS_CNK_OBJECT *effectChild;
        f32 scaleX;
        f32 scaleY;

        frame = sa2GameState.stageFrameCount;
        scaleX = eggWalkerEffectPulseScales[(frame + 3) & 7];
        scaleY = eggWalkerEffectPulseScales[frame & 7];
        if (matrixPushed == 0) {
            njPushMatrixEx();
        }
        matrixPushed = 1;
        if (fogEnabled == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogEnabled = 0;
        effectChild = playerObjectCatalog[0x11B].obj->child;
        njSetMatrix(NULL, &matrices[6]);
        njTranslateEx(&effectChild->pos);
        njRotateEx(&effectChild->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(effectChild->model);
        njSetMatrix(NULL, &matrices[5]);
        njTranslateEx(&effectChild->pos);
        njRotateEx(&effectChild->ang, 0);
        njScale(NULL, scaleX, scaleY, 1.0f);
        njCnkDrawDirectModel(effectChild->model);
    }
    if (GetStageNum() == 0x1B) {
        if (matrixPushed == 0) {
            njPushMatrixEx();
        }
        matrixPushed = 1;
        if (fogEnabled == 1) {
            njDisableFog();
            gjSetFog();
        }
        fogEnabled = 0;
        njSetTexture(walker->tlist);
        njSetMatrix(NULL, &matrices[7]);
        if (playerObjectCatalog[0x11C].obj != NULL) {
            njCnkDrawDirectObject(playerObjectCatalog[0x11C].obj);
        }
        if (playerObjectCatalog[0x11D].obj != NULL) {
            njCnkDrawDirectObject(playerObjectCatalog[0x11D].obj);
        }
        if ((attachment = playerObjectCatalog[0x11E].obj) != NULL) {
            njSetMatrix(NULL, &matrices[4]);
            njCnkDrawDirectObject(attachment);
        }
    }
    if (matrixPushed == 1) {
        njPopMatrixEx();
    }
    if (fogEnabled == 0) {
        njEnableFog();
        gjSetFog();
    }
restore_light:
    ApplyIndexedLight(defaultObjectLightIndex);
}

void DrawEggWalkerModifierShadow(taskwk *twp, playerwk *pwp, s32 action)
{
    s16 walker;

    walker = (s16)pwp->m.plactptr[action].objnum;
    OnControl3D(0x2400U);
    njPushMatrixEx();
    if (walker == 0xF8) {
        njTranslateEx(&pwp->user0_pos);
        njRotateY(NULL, 0x8000 - twp->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[0xFC].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&pwp->rightfoot_pos);
        njRotateY(NULL, 0x8000 - twp->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[0xFF].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&pwp->leftfoot_pos);
        njRotateY(NULL, 0x8000 - twp->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[0xFF].obj);
    }
    njPopMatrixEx();
    OffControl3D(0x2400U);
}

#pragma push
#pragma fp_contract on
void EggWalkerDisplay(task *tp)
{
    taskwk *drawWork;
    playerwk *drawOwner;
    s32 drawValue;
    walkerwk *walker;
    playerwk *owner;
    NJS_CNK_OBJECT *hinge;
    NJS_MATRIX *matrices;
    taskwk *work;
    s16 action;
    NJS_VECTOR offset;
    NJS_VECTOR position;
    NJS_ARGB tint;
    CCL_INFO *collisionShape;
    NJS_CNK_MODEL *partModel;
    NJS_CNK_OBJECT *hingeObject;
    NJS_CNK_OBJECT *firstJet;
    NJS_CNK_OBJECT *shieldModel;
    NJS_CNK_OBJECT *standardChild;
    f32 axisNegative;
    NJS_CNK_OBJECT *part;
    PL_ACTION *actions;
    f32 axisZero;
    f32 actionFrame;
    NJS_VECTOR direction;
    f32 blendFrame;
    u32 lastFrame;
    s8 lightMode;

    matrices = walkerJointMatrices;
    walker = (walkerwk *)tp->awp;
    owner = &walker->pw;
    work = tp->twp;
    if (WALKER_RENDER_PLAYER != 0 && WALKER_RENDER_PLAYER != owner->player + 1) {
        return;
    }
    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    lightMode = playerActiveStageLightIndex[owner->player];
    if (lightMode != 1 && lightMode != 5 &&
        (GetStageNum() != 0x1B || (s8)playerActiveStageLightIndex[owner->player] != 3)) {
        OnControl3D(0x2400U);
    }
    if (GetStageNum() == 0x1B && (s8)playerActiveStageLightIndex[owner->player] == 3) {
        njDisableFog();
        gjSetFog();
    }
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        SetPlayerLightIndex(currentStageLightIndex, owner->player);
    } else {
        ApplyPlayerLight(owner->player);
    }
    currentWalkerDrawWork = walker;
    njGetMatrix(walkerJointMatrices);
    njInvertMatrix(walkerJointMatrices);
    njSetChunkMotionCallback(EggWalkerMotionCallback);
    action = owner->m.action;
    if (!PLAYER_BLINK_HIDDEN((drawValue = work->wtimer), WALKER_RENDER_PLAYER)) {
        NJS_VECTOR point;
        f32 requestedFrame;
        njSetTexture(walker->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            collisionShape = work->cwp->info;
            offset.z = 0.0f;
            offset.x = 0.0f;
            offset.y = 0.5f * -owner->p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
            njCalcVector(NULL, &offset, &position);
            njPopMatrixEx();
            position.x += collisionShape->center.x;
            position.y += collisionShape->center.y;
            position.z += collisionShape->center.z;
            njTranslateEx(&position);
        }
        if (WALKER_RENDER_PLAYER == owner->player + 1) {
            njRotateY(NULL, (Angle)(0x8000U - (u32)work->ang.y));
        } else {
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, (Angle)(0x8000U - (u32)work->ang.y));
        }
        gjScaleCurrentMatrix(&work->scl);
        if (work->mode == 0x36 && owner->motion_list != NULL) {
            player_hide_event_models(owner->player);
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)owner->m.plactptr->objnum].obj,
                                  *owner->motion_list, miniEventMotionFrame);
            player_draw_event_parts(owner->player);
        } else if (owner->m.mtnmode != 2) {
            actions = owner->m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)actions[action].objnum].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
                owner->m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)owner->m.plactptr[action].objnum].obj,
                                  owner->m.plmtnptr, owner->m.nframe);
        }
        point.z = 0.0f;
        point.y = 0.0f;
        point.x = 0.0f;
        njPushMatrixEx();
        njSetMatrix(NULL, &walkerJointMatrices[2]);
        if (owner->equipment & EQUIP_EGGMAN_POWERGUN) {
            playerObjectCatalog[0x104].obj->child->evalflags &= ~2U;
            playerObjectCatalog[0x104].obj->child->ang.y = walker->alsosomerotation;
            playerObjectCatalog[0x104].obj->child->pos.x =
                -((0.5f * (1.0f - njCos(walker->alsomayberotation))) - 2.7f);
            part = playerObjectCatalog[0x104].obj;
        } else if (playerObjectCatalog[0x102].obj != NULL) {
            standardChild = playerObjectCatalog[0x102].obj->child;
            standardChild->evalflags &= ~2U;
            playerObjectCatalog[0x102].obj->child->ang.y = walker->alsosomerotation;
            playerObjectCatalog[0x102].obj->child->pos.x =
                -((0.5f * (1.0f - njCos(walker->alsomayberotation))) - 3.0f);
            part = playerObjectCatalog[0x102].obj;
        }

        axisNegative = -1.0f;
        axisZero = 0.0f;
        direction.x = axisNegative;
        direction.z = axisZero;
        direction.y = axisZero;
        do {
            // DEV: The standard Egg Walker archive supplies the cannon in slot 0x102. Costume 1 skips the traversal before part is read.
            if ((owner->character == PLNO_EGG_WALKER && owner->costume == 1) || part == NULL) {
                break;
            }
            hingeObject = playerObjectCatalog[0x103].obj;
            hinge = hingeObject;
            if (part == hinge) {
                njPushMatrixEx();
            }
            if (hinge != NULL && part == hinge->sibling) {
                SaveControl3D();
                OffControl3D(0x10U);
                constant_material_set((0.5f * njCos(walker->emission_phase_angle)) + (-0.5f), 0.0f,
                                      0.0f, 0.0f);
                njDisableFog();
                gjSetFog();
            }
            njTranslateEx(&part->pos);
            njRotateEx(&part->ang, 0);
            if ((partModel = part->model) != NULL) {
                njCnkCacheDrawModel(partModel);
            }
            if (part == playerObjectCatalog[0x101].obj || part == hinge) {
                njCalcPoint(NULL, &point, &point);
                njCalcPoint(walkerJointMatrices, &point, &owner->tails_pos);
                njCalcVector(NULL, &direction, &direction);
                njCalcVector(walkerJointMatrices, &direction, &owner->tails_vec);
                direction.y = axisNegative;
                direction.z = axisZero;
                direction.x = axisZero;
                njCalcVector(NULL, &direction, &direction);
                njCalcVector(walkerJointMatrices, &direction, &walker->transformed_down);
                if (part == hinge) {
                    part = part->sibling;
                    njPopMatrixEx();
                } else {
                    part = part->child;
                }
            } else if (hinge != NULL && part == hinge->sibling) {
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                LoadControl3D();
                if (GetStageNum() != 0x1B || (s8)playerActiveStageLightIndex[owner->player] != 3) {
                    njEnableFog();
                    gjSetFog();
                }
                part = part->child;
            } else {
                part = part->child;
            }
        } while (part != NULL);

        njSetMatrix(NULL, &walkerJointMatrices[3]);
        if ((owner->equipment & EQUIP_EGGMAN_BAZOOKA) && (owner->character == PLNO_EGG_WALKER)) {
            njTranslate(NULL, 1.0f - njCos(walker->CannonRecoil), 0.0f, 0.0f);
            njCnkDrawCachedObject(playerObjectCatalog[0x107].obj);
            part = playerObjectCatalog[0x106].obj;
        } else {
            njCnkDrawCachedObject(playerObjectCatalog[0x10A].obj);
            part = playerObjectCatalog[0x109].obj;
        }
        direction.x = -1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        point.z = 0.0f;
        point.y = 0.0f;
        point.x = 0.0f;
        njTranslateEx(&part->pos);
        njRotateEx(&part->ang, 0);
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(walkerJointMatrices, &point, &owner->bazooka_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(walkerJointMatrices, &direction, &owner->bazooka_vec);
        njPopMatrixEx();
        if (action == 0x80U && owner->m.mtnmode != 2) {
            actionFrame = owner->m.nframe;
            njPushMatrixEx();
            njSetMatrix(NULL, &walkerJointMatrices[4]);
            njCnkDrawCachedMotion(playerObjectCatalog[0x10C].obj,
                                  playerMotionCatalog[(s16)owner->m.plactptr[0x81].actnum].mot,
                                  actionFrame);
            njPopMatrixEx();
        }
        if (owner->equipment & EQUIP_EGGMAN_JETENGINE) {
            njPushMatrixEx();
            if ((firstJet = playerObjectCatalog[0x112].obj) != NULL) {
                njSetMatrix(NULL, &walkerJointMatrices[5]);
                njCnkDrawCachedObject(firstJet);
            }
            if ((part = playerObjectCatalog[0x114].obj) != NULL) {
                njSetMatrix(NULL, &walkerJointMatrices[6]);
                njCnkDrawCachedObject(part);
            }
            njPopMatrixEx();
        }
        if ((requestedFrame = walker->blend_378) > 0.0f) {
            blendFrame = requestedFrame;
            lastFrame = playerMotionCatalog[0x82].mot->nbFrame - 1;
            if (requestedFrame > (f32)lastFrame) {
                blendFrame = (f32)lastFrame;
            }
            njPushMatrixEx();
            njSetMatrix(NULL, &walkerJointMatrices[4]);
            njCnkDrawCachedMotion(playerObjectCatalog[0x11F].obj, playerMotionCatalog[0x82].mot,
                                  blendFrame);
            njPopMatrixEx();
        }
        if (owner->equipment & EQUIP_EGGMAN_EXTRASHIELD) {
            shieldModel = playerObjectCatalog[0x116].obj;
            if (playerObjectCatalog[0x116].obj != NULL) {
                njPushMatrix(&walkerJointMatrices[7]);
                njCnkDrawCachedObject(shieldModel);
                njPopMatrixEx();
            }
        }
        if (walker->emission_alpha > 0.0f) {
            SaveControl3D();
            OffControl3D(4U);
            OnControl3D(0x810U);
            if (walker->emission_alpha < 1.0f) {
                SetConstantAttrBits(0, 0x800);
            }
            OffConstantAttr(0, 0x2000);
            tint.a = walker->emission_alpha;
            tint.r = tint.b = tint.g = 1.0f;
            constant_material_set(tint.a, tint.r, tint.g, tint.b);
            njPushMatrixEx();
            njSetMatrix(NULL, &matrices[7]);
            njCnkDrawCachedObject(playerObjectCatalog[0x123].obj);
            njSetMatrix(NULL, walkerJointMatrices);
            njMultiMatrix(NULL, &walkerJointMatrices[7]);
            njCalcPoints(NULL, eggWalkerEffectPoints, walker->render_outputs.effect_points, 6);
            njCalcVector(NULL, &eggWalkerEffectDirection, &walker->render_outputs.effect_direction);
            njPopMatrixEx();
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadControl3D();
            OffConstantAttr(0, 0x800);
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400U);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    drawWork = work;
    drawOwner = owner;
    drawValue = (s32)action;
    DrawEggWalkerModifierShadow(drawWork, drawOwner, drawValue);
}
#pragma pop

void EggWalkerMotionCallback(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;
    walkerwk *walker;

    walker = currentWalkerDrawWork;

    point.z = 0.0f;
    point.y = 0.0f;
    point.x = 0.0f;
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xF9].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(walkerJointMatrices, &point, &walker->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(walkerJointMatrices, &direction, &walker->pw.root_vec);
        njGetMatrix(&walkerJointMatrices[4]);
        return;
    }
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xFA].obj) {
        s8 playerNumber = (s8)(u8)walker->pw.player;
        u8 playerMode = (u8)playertwp[playerNumber]->mode;
        if ((s32)playerMode == 1) {
            njRotateX(NULL, walker->pw.lean);
        }
    } else {
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xFB].obj) {
            njRotateY(NULL, walker->bank_yaw);
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.user0_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.user0_vec);
            njGetMatrix(&walkerJointMatrices[7]);
            point.x = (-10.0f);
            point.z = 0.0f;
            point.y = 0.0f;
            direction.x = (-1.0f);
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.extrashield_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.extrashield_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xFD].obj) {
            direction.y = (-1.0f);
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.rightfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.rightfoot_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xFE].obj) {
            direction.y = (-1.0f);
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.leftfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.leftfoot_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x10D].obj) {
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.righthand_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.righthand_inv);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x100].obj) {
            njGetMatrix(&walkerJointMatrices[2]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x108].obj) {
            njGetMatrix(&walkerJointMatrices[3]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x105].obj) {
            njGetMatrix(&walkerJointMatrices[3]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x111].obj) {
            njGetMatrix(&walkerJointMatrices[5]);
            direction.x = (-1.0f);
            direction.y = 0.0f;
            direction.z = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point,
                        &currentWalkerDrawWork->render_outputs.jet_positions[0]);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction,
                         &currentWalkerDrawWork->render_outputs.jet_directions[0]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x113].obj) {
            njGetMatrix(&walkerJointMatrices[6]);
            direction.x = (-1.0f);
            direction.y = 0.0f;
            direction.z = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point,
                        &currentWalkerDrawWork->render_outputs.jet_positions[1]);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction,
                         &currentWalkerDrawWork->render_outputs.jet_directions[1]);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0x10F].obj) {
            direction.x = (-800.0f);
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(walkerJointMatrices, &point, &walker->pw.powergun_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(walkerJointMatrices, &direction, &walker->pw.powergun_vec);
        }
    }
}

#pragma pop

void walker_destroy(task *tp)
{
    taskwk *work;
    walkerwk *walker;

    walker = (walkerwk *)tp->awp;
    work = tp->twp;
    ReleasePlayerSlotResources((s32)(s8)(u8)walker->pw.player);
    SE_Stop_ID(work);
    njReleaseTextureList(walker->tlist);
    syFree(walker->tlist);
    walker->tlist = NULL;
    njReleaseTextureList(walker->tlist_walktex);
    syFree(walker->tlist_walktex);
    walker->tlist_walktex = NULL;
    ReleaseIndexedStageTextureList((s32)(s8)(u8)walker->pw.character);
    ReleasePlayerObjectArchive(walker->freeobj);
    walker->freeobj = NULL;
    ReleasePlayerMotionArchive(walker->freemtn);
    walker->freemtn = NULL;
}
/** Chooses the next walker action from damage, input, target locks and movement contacts. */
#pragma push
#pragma fp_contract on
void WalkerNextMode(taskwk *t, motionwk *m, playerwk *p, walkerwk *w)
{
    s32 ground_action;

    if (p && (p->item & 0x8000)) {
        t->flag |= 0x8000;
        t->wtimer = 0;
    } else if (!t->wtimer) {
        if (CheckPlayerDamage(t, p)) {
            t->flag |= 0x8000;
            t->flag &= ~0x3900;
            if (p->item & 3)
                p->item &= ~3;
        } else
            t->flag &= ~0x8000;
    } else {
        if (!*(s8 *)&sa2GameState.controllerAndMenuBytes[11])
            --t->wtimer;
        t->flag &= ~4;
    }
    walker_offer_special(t, p);
    QueuePlayerMelodyAction(t, p);
    RegisterSelectedGroundAction(t, p);
    if (w->pending_lock_count > 0)
        p->action_list[p->action_num++ & 7] = 66;
    if (WalkerHasNearbyTarget(t, p) == 1) {
        if ((int)(u8)p->character == 14)
            p->action_list[p->action_num++ & 7] = 62;
        else if ((int)(u8)p->basechar == 7)
            p->action_list[p->action_num++ & 7] = 61;
        else
            p->action_list[p->action_num++ & 7] = 62;
    }
    OfferPlayerWhistle(t, p);
    switch (t->mode) {
    case 0:
        if (walker_take_request(t, m, p, w))
            break;
        if (walker_take_action(t, m, p, w))
            break;
        if (TryPlayerFall(t, m, p))
            break;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
            ground_action = 1;
        } else {
            ground_action = 0;
        }
        if (ground_action)
            break;
        if (player_read_stick(t, p, 0, 0)) {
            t->mode = 1;
            p->m.reqaction = 6;
            break;
        }
        if (p->cstsp->tnorm.y < (0.77f) && njScalor(&p->spd) > p->p.slide_speed) {
            t->mode = 17;
            if (player_turn_along_slope(t, m, p) < (0.0f))
                p->m.reqaction = 29;
            else
                p->m.reqaction = 28;
        }
        break;
    case 1:
        if (walker_take_request(t, m, p, w))
            break;
        if (walker_take_action(t, m, p, w))
            break;
        if (TryPlayerFall(t, m, p))
            break;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
            ground_action = 1;
        } else {
            ground_action = 0;
        }
        if (ground_action)
            break;
        if (TryPlayerStopMoving(t, m, p))
            break;
        if (player_stick_back(t, p) && p->spd.x >= p->p.jog_speed) {
            t->mode = 12;
            p->m.reqaction = 18;
            p->m.nextaction = 6;
            if (p->character == 13)
                SE_Call(0x201A, 0, 0, 0);
            else if (p->character == 14)
                SE_Call(0x201D, 0, 0, 0);
            else
                SE_Call(0x2002, 0, 0, 0);
        }
        break;
    case 2:
        if (walker_take_request(t, m, p, w))
            break;
        if (TryPlayerFall(t, m, p))
            goto clear_ground_flag;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
            ground_action = 1;
        } else {
            ground_action = 0;
        }
        if (ground_action) {
        clear_ground_flag:
            t->flag &= ~0x2000;
            break;
        }
        if (p->spd.x < p->p.jog_speed) {
            t->mode = 1;
            p->m.reqaction = 6;
            t->flag &= ~0x2000;
            break;
        }
        if (TryPlayerStopMoving(t, m, p))
            t->flag &= ~0x2000;
        break;
    case 6:
        if (walker_take_request(t, m, p, w))
            break;
        if (t->flag & 3) {
            {
                if (player_stick_back(t, p) && p->spd.x > (0.0f)) {
                    t->mode = 12;
                    p->m.reqaction = 18;
                    p->m.nextaction = 6;
                } else if (TryPlayerStopMoving(t, m, p)) {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    if (njScalor(&m->spd) < (3.0f) ||
                        ((int)w->charge_line_active == 1 && (int)(u8)p->character != 14))
                        p->m.reqaction = 16;
                    else {
                        p->m.reqaction = 17;
                        SetPlayerRumble(p->player, 6, 15, 0);
                    }
                    p->m.nextaction = 0;
                } else {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    t->mode = 1;
                    p->m.reqaction = 6;
                }
            }
            t->flag &= ~0x500;
            {
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[0],
                                      &w->render_outputs.jet_directions[0]);
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[1],
                                      &w->render_outputs.jet_directions[1]);
                SE_Call(0x2003, 0, 0, 0);
            }
            break;
        }
        if (!(p->item & 0x4000) && player_jump_pressed(t, p)) {
            {
                if ((int)(u8)p->basechar == 7 && (p->equipment & 0x100000)) {
                    t->mode = 60;
                    p->m.reqaction = 127;
                    t->flag &= ~0x500;
                }
                if ((int)(u8)p->basechar == 6 && (p->equipment & 0x40)) {
                    t->mode = 60;
                    p->m.reqaction = 179;
                    t->flag &= ~0x500;
                }
            }
            w->height_37c = t->pos.y;
            break;
        }
        if (CanExtendPlayerJump(t, p))
            p->spd.y += (0.8f) * p->p.jmp_addit;
        if (*(s16 *)&p->m.reqaction == 65 || *(s16 *)&p->m.reqaction == 66 ||
            (u16)(*(s16 *)&p->m.reqaction - 121) <= 1 ||
            (u16)(*(s16 *)&p->m.reqaction - 173) <= 1) {
            if (p->spd.y <= (0.0f))
                p->m.reqaction = 67;
        }
        break;
    case 7:
        if (walker_take_request(t, m, p, w))
            break;
        if (njInnerProduct(&m->spd, &activeLandGravityVector) >= (0.0f)) {
            t->mode = 10;
            p->m.reqaction = 14;
        }
        break;
    case 8:
        if (walker_take_request(t, m, p, w))
            break;
        if (njInnerProduct(&m->spd, &activeLandGravityVector) >= (0.0f)) {
            t->mode = 10;
            p->m.reqaction = 14;
        }
        break;
    case 10:
        if (walker_take_request(t, m, p, w))
            break;
        if (t->flag & 3) {
            {
                if (player_stick_back(t, p) && p->spd.x > (0.0f)) {
                    t->mode = 12;
                    p->m.reqaction = 18;
                    p->m.nextaction = 6;
                } else if (TryPlayerStopMoving(t, m, p)) {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    if (njScalor(&m->spd) < (3.0f) ||
                        ((int)w->charge_line_active == 1 && (int)(u8)p->character != 14))
                        p->m.reqaction = 16;
                    else {
                        p->m.reqaction = 17;
                        SetPlayerRumble(p->player, 6, 15, 0);
                    }
                    p->m.nextaction = 0;
                } else {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    t->mode = 1;
                    p->m.reqaction = 6;
                }
            }
            {
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[0],
                                      &w->render_outputs.jet_directions[0]);
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[1],
                                      &w->render_outputs.jet_directions[1]);
                SE_Call(0x2003, 0, 0, 0);
            }
            break;
        }
        if (!(p->item & 0x4000) && player_jump_pressed(t, p)) {
            {
                if ((int)(u8)p->basechar == 7 && (p->equipment & 0x100000)) {
                    t->mode = 60;
                    p->m.reqaction = 127;
                    t->flag &= ~0x500;
                }
                if ((int)(u8)p->basechar == 6 && (p->equipment & 0x40)) {
                    t->mode = 60;
                    p->m.reqaction = 179;
                    t->flag &= ~0x500;
                }
            }
            w->height_37c = (-1000000.0f);
        }
        break;
    case 60:
        // Hover ends on landing, jump release, or a forced action.
        if (walker_take_request(t, m, p, w)) {
            SE_Stop(0x2009, t);
            break;
        }
        if (t->flag & 3) {
            {
                if (player_stick_back(t, p) && p->spd.x > (0.0f)) {
                    t->mode = 12;
                    p->m.reqaction = 18;
                    p->m.nextaction = 6;
                } else if (TryPlayerStopMoving(t, m, p)) {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    if (njScalor(&m->spd) < (3.0f) ||
                        ((int)w->charge_line_active == 1 && (int)(u8)p->character != 14))
                        p->m.reqaction = 16;
                    else {
                        p->m.reqaction = 17;
                        SetPlayerRumble(p->player, 6, 15, 0);
                    }
                    p->m.nextaction = 0;
                } else {
                    t->ang.x = m->ang_aim.x;
                    t->ang.z = m->ang_aim.z;
                    t->mode = 1;
                    p->m.reqaction = 6;
                }
            }
            {
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[0],
                                      &w->render_outputs.jet_directions[0]);
                CreateWalkerJetSparks(p->player, &w->render_outputs.jet_positions[1],
                                      &w->render_outputs.jet_directions[1]);
                SE_Call(0x2003, 0, 0, 0);
            }
            SE_Stop(0x2009, t);
            break;
        }
        if (!playerJumpButtonHeld[p->player] || (p->item & 0x4000)) {
            t->mode = 10;
            p->m.reqaction = 15;
            SE_Stop(0x2009, t);
            break;
        }
        m->acc.y += (0.85f) * p->p.weight;
        break;
    case 12:
        if (walker_take_request(t, m, p, w))
            break;
        if (TryPlayerFall(t, m, p))
            break;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
            ground_action = 1;
        } else {
            ground_action = 0;
        }
        if (ground_action)
            break;
        if (*(s16 *)&p->m.reqaction != 18)
            player_stand(t, m, p);
        break;
    case 11:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->waittimer++ > 180 || gAnalogStrokeThresholdPressed[p->player] ||
            playerJumpButtonPressed[p->player] || playerActionButtonPressed[p->player]) {
            if (t->flag & 3) {
                t->ang.x = m->ang_aim.x;
                t->ang.z = m->ang_aim.z;
                player_stand(t, m, p);
            } else {
                t->mode = 10;
                p->m.reqaction = 15;
            }
        }
        break;
    case 15:
        if (walker_take_request(t, m, p, w))
            break;
        if (((t->id == 3 && t->wtimer != 120) || ((t->wtimer <= 90 && GetStageNum() != 29) ||
                                                  (t->wtimer <= 65 && GetStageNum() == 29))) &&
            (t->flag & 3)) {
            if (TryPlayerStopMoving(t, m, p)) {
                t->ang.x = m->ang_aim.x;
                t->ang.z = m->ang_aim.z;
                p->m.reqaction = 22;
            } else {
                t->ang.x = m->ang_aim.x;
                t->ang.z = m->ang_aim.z;
                t->mode = 1;
                p->m.reqaction = 6;
            }
            break;
        }
        if (t->wtimer <= 90 && !(t->flag & 3) && !(t->flag & 0x4000) && !(p->item & 0x4000) &&
            playerJumpButtonHeld[p->player]) {
            {
                if ((int)(u8)p->basechar == 7 && (p->equipment & 0x100000)) {
                    t->mode = 60;
                    p->m.reqaction = 127;
                    t->flag &= ~0x500;
                }
                if ((int)(u8)p->basechar == 6 && (p->equipment & 0x40)) {
                    t->mode = 60;
                    p->m.reqaction = 179;
                    t->flag &= ~0x500;
                }
            }
            w->height_37c = (-1000000.0f);
        }
        break;
    case 51:
        if (walker_take_request(t, m, p, w))
            break;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
        }
        break;
    case 18:
        walker_take_request(t, m, p, w);
        break;
    case 16:
        if (walker_take_request(t, m, p, w))
            break;
        if (*(s16 *)&p->m.reqaction == 24)
            break;
        if (TryPlayerFall(t, m, p))
            break;
        if (*(s16 *)&p->m.reqaction != 25)
            player_stand(t, m, p);
        break;
    case 67:
        if (*(s16 *)&p->m.reqaction != 24 && *(s16 *)&p->m.reqaction != 25)
            player_stand(t, m, p);
        break;
    case 17:
        if (walker_take_request(t, m, p, w))
            break;
        if (walker_take_action(t, m, p, w))
            break;
        if (TryPlayerFall(t, m, p))
            break;
        if (player_jump_pressed(t, p)) {
            if (p->spd.x >= p->p.run_speed)
                walker_jump_fast(t, p);
            else
                walker_jump(t, p);
            ground_action = 1;
        } else {
            ground_action = 0;
        }
        if (ground_action)
            break;
        if (player_read_stick(t, p, 0, 0)) {
            t->mode = 1;
            p->m.reqaction = 6;
            break;
        }
        if (njScalor(&m->spd) < p->p.slide_speed || p->cstsp->tnorm.y > (0.98f)) {
            t->mode = 0;
            p->waittimer = 0;
            p->m.reqaction = 1;
        }
        break;
    case 38:
        if (walker_take_request(t, m, p, w))
            break;
        if (gAnalogStrokeThresholdPressed[p->player] ||
            (pds_peripheral_table[p->player].press & 0x306FE))
            w->action_timer -= 20;
        if (w->action_timer <= 0)
            player_stand(t, m, p);
        break;
    case 42:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->m.flag & 1)
            player_stand(t, m, p);
        break;
    case 50:
        if (walker_take_request(t, m, p, w))
            break;
        player_stand(t, m, p);
        break;
    case 45:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->m.flag & 1)
            player_stand(t, m, p);
        else
            t->mode = 53;
        break;
    case 46:
    case 47:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->m.action != 82 && p->m.action != 83)
            player_stand(t, m, p);
        else
            t->mode = 47;
        break;
    case 48:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->m.flag & 1)
            player_stand(t, m, p);
        else
            t->mode = 53;
        break;
    case 53:
        if (walker_take_request(t, m, p, w))
            break;
        if (p->m.flag & 1)
            player_stand(t, m, p);
        break;
    case 61:
        if (walker_take_request(t, m, p, w))
            break;
        if (*(s16 *)&p->m.reqaction != 128) {
            player_stand(t, m, p);
            t->flag &= ~0x400;
        }
        break;
    case 62:
        if (walker_take_request(t, m, p, w))
            break;
        if (*(s16 *)&p->m.reqaction != 180) {
            player_stand(t, m, p);
            t->flag &= ~0x400;
        }
        break;
    case 63:
        if (walker_take_request(t, m, p, w))
            break;
        if (*(s16 *)&p->m.lastaction == 131)
            player_stand(t, m, p);
        break;
    case 64:
        if (walker_take_request(t, m, p, w))
            break;
        if (*(s16 *)&p->m.lastaction == 132)
            player_stand(t, m, p);
        break;
    case 65: {
        s32 duration;
        if (walker_take_request(t, m, p, w))
            break;
        if ((int)(u8)p->character == 14)
            duration = 220;
        else
            duration = 160;
        if (w->action_timer++ > duration)
            player_stand(t, m, p);
        else if ((int)(u8)p->character == 7)
            w->blend_378 = (f32)(playerMotionCatalog[130].mot->nbFrame + 2);
        break;
    }
    case 56:
        walker_take_request(t, m, p, w);
        break;
    case 54:
        if (t->smode == 15) {
            player_stand(t, m, p);
            t->flag &= ~0x2500;
        }
        break;
    case 58:
        if (pds_peripheral_table[p->player].press & 4) {
            t->mode = 1;
            p->m.reqaction = 6;
        }
        break;
    }
}
#pragma pop

#pragma push
#pragma fp_contract on
/** Drives the shared walker action for the frame and updates movement, weapons and contacts. */
void EggWalker(task *tp)
{
    NJS_MOTION *blend_motion;
    PL_ACTION *animation;
    colliwk *collision;
    taskwk *work;
    motionwk *motion;
    playerwk *owner;
    walkerwk *player;
    CCL_INFO *shape;
    f32 trail_fraction;
    f32 fast_limit;
    f32 limit_ec;
    f32 limit_e8;
    f32 limit_e4;
    f32 collision_height;
    f32 burst_scale;
    f32 current_frame;
    f32 platform_height;
    f32 current_speed;
    f32 motion_blend;
    f32 running_speed;
    f32 trail_distance;
    f32 trail_scale;
    f32 launch_speed;
    f32 run_scale;
    f32 slide_speed;
    f32 previous_speed;
    f32 frame_step;
    f32 second_step_frame;
    f32 first_step_frame;
    s16 active_animation;
    s32 requested_animation;
    s32 pulse_timer;
    s16 trail_timer;
    s16 collision_flags;
    s32 remaining_effect;
    s16 next_effect_timer;
    s32 remaining_override;
    s16 queued_duration;
    s32 trail_kind;
    s32 angle_delta;
    u32 old_angle;
    u32 target_angle;
    u32 bank_delta;
    u32 old_phase;
    u32 last_frame;
    u32 inactive_burst_phase;
    u32 inactive_phase;
    u32 burst_flags;
    u32 burst_phase;
    s8 initial_mode;
    s8 bank_mode;
    u8 sound_costume;
    u8 cooldown;
    s8 effect_mode;
    NJS_VECTOR burst_velocity;
    NJS_VECTOR effect_position;
    NJS_VECTOR flat_direction;
    NJS_VECTOR target_direction;
    NJS_VECTOR up;
    Angle bank_angle;
    NJS_VECTOR trail_origin;
    NJS_VECTOR trail_velocity;
    Angle launch_angle;
    f32 launch_slope;
    NJS_VECTOR launch_velocity;
    NJS_VECTOR run_origin;
    NJS_VECTOR run_velocity;
    const NJS_VECTOR *target;
    Angle slide_angle;
    f32 slide_slope;
    NJS_VECTOR slide_velocity;
    NJS_VECTOR collision_offset;

    owner = (playerwk *)tp->awp;
    player = (walkerwk *)owner;
    work = tp->twp;
    motion = tp->mwp;
    if ((owner->basechar == PLNO_TAILS_WALKER) && (work != 0)) {
        collision = work->cwp;
        if ((collision != 0) && ((s16)collision->my_num == 5)) {
            collision_flags = work->flag;
            if (collision_flags & 0x20) {
                work->flag = collision_flags & 0xFFFFFFDF;
            }
        }
    }
    UpdatePlayerContactActions(tp, work, motion, owner);
    player->charge_line_active = 0;
    player->missile_launch_pending = 0;
    player->lock_on_active = 0;
    initial_mode = work->mode;
    if ((initial_mode == 0x39) || (initial_mode == 0x37)) {
        if ((s32)work->smode == 0x24) {
            work->flag &= 0xFFFFFFC3;
            owner->item &= 0xFFFF3FFC;
            walker_fill_gauge(owner);
            player_stand(work, motion, owner);
        }
    } else {
        WalkerNextMode(work, motion, owner, player);
    }
    effect_mode = work->mode;
    if (effect_mode == 0x43) {
        goto inactive_effects;
    }
    if (effect_mode < 0xF || effect_mode > 0x3B || effect_mode == 0x12) {
        goto active_effects;
    }
    if (effect_mode == 0x11 || effect_mode == 0x33) {
    active_effects:
        cooldown = player->charge_cooldown;
        if ((s8)cooldown <= 0) {
            if (((s8)(u8)playerActionButtonPressed[(s8)owner->player] != 0) &&
                (effect_mode != 0x3D) && (effect_mode != 0x3E)) {
                current_speed = __fabsf(owner->spd.x);
                burst_scale = (3.0f) + current_speed;
                burst_velocity.x = owner->bazooka_vec.x * burst_scale;
                burst_velocity.y = owner->bazooka_vec.y * burst_scale;
                burst_velocity.z = owner->bazooka_vec.z * burst_scale;
                burst_flags = owner->equipment;
                if (burst_flags & 0x200000) {
                    CreateWalkerBazooka(tp, &burst_velocity, &owner->bazooka_pos);
                    CreateWalkerBazookaTrail(owner->player, &burst_velocity, &owner->bazooka_pos);
                    SetPlayerRumble(owner->player, 4, 0xF, 0);
                    player->phase_430 = 0x3000;
                    SE_Call(0x2013, 0, 0, 0);
                } else if (burst_flags & 0x80) {
                    CreateWalkerBazooka(tp, &burst_velocity, &owner->bazooka_pos);
                    CreateWalkerBurstParticles(owner->player, &burst_velocity, &owner->bazooka_pos);
                    SetPlayerRumble(owner->player, 4, 0xF, 0);
                    player->phase_430 = 0x3000;
                    SE_Call(0x2013, 0, 0, 0);
                } else {
                    CreateWalkerBullet(tp, &burst_velocity, &owner->bazooka_pos);
                    SetPlayerRumble(owner->player, 4, 0x2D, 0);
                    SE_Call(0x2012, 0, 0, 0);
                }
                player->charge_line_timer = 0x168;
                switch ((s8)owner->character) {
                case PLNO_TAILS_WALKER:
                case PLNO_EGG_WALKER:
                    player->charge_cooldown = 0xD;
                    break;
                case PLNO_CHAO_WALKER:
                    player->charge_cooldown = 8;
                    break;
                case PLNO_DARK_WALKER:
                default:
                    player->charge_cooldown = 0x14;
                    break;
                }
                if ((((u8)work->id == 3) || (sa2GameState.TWO_PLAYER != 0)) &&
                    ((s16)owner->nocontimer <= 0) && (work->flag & 3)) {
                    current_speed = owner->spd.x;
                    fast_limit = owner->p.dash_speed;
                    if (current_speed > fast_limit) {
                        owner->spd.x = fast_limit;
                    } else {
                        limit_ec = owner->p.rush_speed;
                        if (current_speed > limit_ec) {
                            owner->spd.x = limit_ec;
                        } else {
                            limit_e8 = owner->p.run_speed;
                            if (current_speed > limit_e8) {
                                owner->spd.x = limit_e8;
                            } else {
                                limit_e4 = owner->p.jog_speed;
                                if (current_speed > limit_e4) {
                                    owner->spd.x = limit_e4;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            player->charge_cooldown = cooldown - 1;
            if (owner->equipment & 0x200080) {
                burst_phase = player->phase_430;
                if ((s32)burst_phase != 0) {
                    player->phase_430 = (burst_phase + 0x1000) & 0xF000;
                }
            }
        }
        if (((owner->character != PLNO_EGG_WALKER) || (owner->costume != 1)) &&
            ((s8)(u8)playerActionButtonHeld[(s8)owner->player] != 0) &&
            ((remaining_effect = player->charge_line_timer) > 0)) {
            next_effect_timer = remaining_effect - 1;
            player->charge_line_timer = next_effect_timer;
            if (next_effect_timer < 0) {
                player->charge_line_timer = 0;
            }
            player->charge_line_active = 1;
            remaining_override = player->charge_override_timer;
            if (remaining_override <= 0) {
                if (((u8)work->id == 1) || (GetStageNum() != 0x14) || (GetStageNum() != 0x1D)) {
                    WalkerLockOnCreateTarget(owner, player);
                }
            } else {
                player->charge_override_timer = remaining_override - 1;
            }
            if (((u8)work->id == 1) || (GetStageNum() != 0x14) || (GetStageNum() != 0x1D)) {
                if ((s8)player->charge_override_active == 0) {
                    effect_position = owner->powergun_pos;
                    njAddVector(&effect_position, &owner->powergun_vec);
                } else {
                    effect_position = player->override_position;
                    if ((s16)player->charge_override_timer <= 0) {
                        player->charge_override_active = 0;
                    }
                }
                CreateWalkerChargeLine(tp, &owner->powergun_pos, &effect_position);
                SE_CallTimed(0x200E, work, 1, 0, 3);
            }
        } else if (((s8)(u8)playerActionButtonHeld[(s8)owner->player] != 0) &&
                   ((s16)player->charge_line_timer <= 0)) {
            player->charge_line_active = 0;
        }
        if (((s16)player->active_missile_count > 0) || ((s16)player->pending_lock_count > 0)) {
            player->lock_on_active = 1;
        }
        // Releasing the Action button hands the collected locks to the volley task.
        if ((s8)(u8)playerActionButtonHeld[(s8)owner->player] == 0) {
            queued_duration = player->pending_lock_count;
            if (queued_duration > 0) {
                player->active_missile_count += queued_duration;
                CreateWalkerTimeSubtractingTask(owner->player, player->pending_lock_count,
                                                player->pending_head);
                player->pending_lock_count = 0;
                player->pending_head = NULL;
            }
        }
        // Space successive missile launches using the shot timer.
        if ((s16)player->active_missile_count > 0) {
            pulse_timer = player->shot_pulse_timer;
            if (pulse_timer <= 0) {
                player->missile_launch_pending = 1;
                player->shot_pulse_timer = 8;
            } else {
                player->shot_pulse_timer = pulse_timer - 1;
            }
            if (((s16)player->shot_pulse_timer <= 4) &&
                ((NJS_VECTOR *)player->target_position != 0)) {
                flat_direction = owner->tails_vec;
                target = player->target_position;
                target_direction = *target;
                njSubVector(&target_direction, &owner->tails_pos);
                flat_direction.y = (0.0f);
                target_direction.y = (0.0f);
                if (((0.0f) != njScalor(&flat_direction)) &&
                    ((0.0f) != njScalor(&target_direction))) {
                    up.z = (0.0f);
                    up.x = (0.0f);
                    up.y = (1.0f);
                    njUnitVector(&flat_direction);
                    njUnitVector(&target_direction);
                    angle_delta = VectorAngle(&flat_direction, &target_direction, &up);
                    old_angle = player->effect_angle;
                    target_angle = old_angle + angle_delta;
                    player->effect_angle = AdjustAngle((s32)old_angle, (Angle)target_angle, 0xC00);
                }
            }
            player->target_position = 0;
        } else {
            player->shot_pulse_timer = 8;
            player->effect_angle = AdjustAngle((s32)player->effect_angle, 0, 0xC00);
        }
        old_phase = player->phase_434;
        if ((s32)old_phase != 0) {
            player->phase_434 = (old_phase + 0x2000) & 0xF000;
        }
        bank_mode = work->mode;
        if ((bank_mode != 0x3D) && (bank_mode != 0x3E) && (bank_mode != 0x41)) {
            if ((s32)player->charge_line_active == 1) {
                if (player_read_stick(work, owner, &bank_angle, 0) != 0) {
                    bank_delta = (u32)SubAngle(bank_angle, work->ang.y);
                    player->bank_yaw = AdjustAngle(player->bank_yaw, (Angle)bank_delta, 0x1000);
                }
            } else {
                player->bank_yaw = AdjustAngle(player->bank_yaw, 0, 0x200);
            }
        }
        player->phase += 0x200;
        if (owner->character == PLNO_TAILS_WALKER) {
            trail_timer = player->trail_timer;
            if (trail_timer > 0) {
                if (trail_timer > 0x60) {
                    player->trail_timer = 0x5F;
                }
                trail_fraction = (f32)player->trail_timer / (95.0f);
                trail_origin = owner->user0_pos;
                trail_distance = (6.5f) + trail_fraction;
                trail_origin.x += owner->user0_vec.x * trail_distance;
                trail_origin.y += owner->user0_vec.y * trail_distance;
                trail_origin.z += owner->user0_vec.z * trail_distance;
                trail_scale = (0.5f) * -njScalor(&owner->spd);
                trail_velocity.x = owner->user0_vec.x * trail_scale;
                trail_velocity.y = owner->user0_vec.y * trail_scale;
                trail_velocity.z = owner->user0_vec.z * trail_scale;
                CreateWalkerJet(owner->player, 3, &trail_origin, &trail_velocity, trail_fraction);
                player->trail_timer -= 1;
                if ((s16)player->trail_timer <= 0) {
                    player->trail_timer = 0;
                }
            }
        }
        if (((sa2GameState.TWO_PLAYER != 0) || (GetStageNum() == 0x1D)) && (work->mode != 0x36)) {
            if ((s8)((const u8 *)&sa2GameState)[0x2E + (s8)owner->player * 3] != 0) {
                if (player->emission_alpha < (1.0f)) {
                    player->emission_alpha =
                        ApproachFloat(player->emission_alpha, (1.0f), (0.025f));
                }
            } else if (WALKER_RENDER_PLAYER == 0) {
                if (player->emission_alpha > (0.0f)) {
                    player->emission_alpha = ApproachFloat(player->emission_alpha, (0.0f), (0.05f));
                }
            }
            if (owner->character == PLNO_EGG_WALKER) {
                blend_motion = playerMotionCatalog[130].mot;
                if ((s8)((const u8 *)&sa2GameState)[0x2F + (s8)owner->player * 3] != 0) {
                    last_frame = blend_motion->nbFrame - 1;
                    motion_blend = player->blend_378;
                    if (motion_blend < (f32)last_frame) {
                        player->blend_378 = ApproachFloat(motion_blend, (f32)last_frame, (0.1f));
                    }
                } else if ((WALKER_RENDER_PLAYER == 0) && (work->mode != 0x41)) {
                    if (player->blend_378 > (0.0f)) {
                        player->blend_378 = ApproachFloat(player->blend_378, (0.0f), (0.1f));
                    }
                }
            }
        }
    } else {
    inactive_effects:
        player->charge_cooldown = 0;
        if (owner->equipment & 0x200080) {
            inactive_burst_phase = player->phase_430;
            if ((s32)inactive_burst_phase != 0) {
                player->phase_430 = (inactive_burst_phase + 0x1000) & 0xF000;
            }
        }
        player->charge_line_timer = 0;
        player->shot_pulse_timer = 0;
        player->effect_angle = AdjustAngle((s32)player->effect_angle, 0, 0xC00);
        inactive_phase = player->phase_434;
        if ((s32)inactive_phase != 0) {
            player->phase_434 = (inactive_phase + 0x2000) & 0xF000;
        }
        player->bank_yaw = AdjustAngle(player->bank_yaw, 0, 0x200);
        player->phase += 0x200;
        if (WALKER_RENDER_PLAYER == 0) {
            if (player->emission_alpha > (0.0f)) {
                player->emission_alpha = ApproachFloat(player->emission_alpha, (0.0f), (0.05f));
            }
            if (player->blend_378 > (0.0f)) {
                player->blend_378 = ApproachFloat(player->blend_378, (0.0f), (0.1f));
            }
        }
    }
    switch ((s8)work->mode) {
    case 0x0:
        player_accel_ground(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        if ((owner->character != PLNO_DARK_WALKER) && ((s32)player->charge_line_active == 1) &&
            ((s16)owner->m.reqaction == 0x11)) {
            owner->m.reqaction = 0;
        }
        player_stand_anim(work, motion, owner);
        break;
    case 0x1:
        previous_speed = njScalor(&motion->spd);
        if (((s16)owner->m.lastaction == 0x1B) && ((s16)owner->m.action != 0x1B)) {
            owner->spd.x += owner->p.jog_speed;
        }
        if ((owner->character == PLNO_TAILS_WALKER) && (owner->costume == 1) &&
            (player_read_stick(work, owner, &launch_angle, &launch_slope) != 0) &&
            (launch_slope > (0.97f))) {
            launch_velocity = walkerQuarterAxisPoint;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, -launch_angle);
            njCalcVector(0, &launch_velocity, &launch_velocity);
            njPopMatrixEx();
            njAddVector(&launch_velocity, &motion->spd);
            if (njScalor(&launch_velocity) > owner->p.max_x_spd) {
                launch_speed = (0.98f) * njScalor(&launch_velocity);
                njUnitVector(&launch_velocity);
                launch_velocity.x *= launch_speed;
                launch_velocity.y *= launch_speed;
                launch_velocity.z *= launch_speed;
            }
            SetVelocityP(owner->player, launch_velocity.x, launch_velocity.y, launch_velocity.z);
        }
        player_accel_ground(work, motion, owner);
        player_apply_accel(work, motion, owner);
        if (PlayerCollide(work, motion, owner) == 2) {
            work->mode = 0x10;
            owner->m.reqaction = 0x18;
            CreatePlayerBurstStars(owner->player);
            owner->spd.x = -owner->spd.x;
            owner->spd.z = -owner->spd.z;
        } else {
            player_take_speed(work, motion, owner);
        }
        running_speed = owner->spd.x;
        if ((s16)owner->m.reqaction != 0x1B) {
            if (running_speed > owner->p.dash_speed) {
                owner->m.reqaction = 0xA;
            } else if (running_speed > owner->p.run_speed) {
                owner->m.reqaction = 8;
            } else {
                owner->m.reqaction = 6;
            }
            owner->rspd = owner->spd.x;
        }
        if (owner->character == PLNO_TAILS_WALKER) {

            if (njScalor(&owner->spd) >= owner->p.run_speed) {
                run_origin = owner->user0_pos;
                run_origin.x += (7.5f) * owner->user0_vec.x;
                run_origin.y += (7.5f) * owner->user0_vec.y;
                run_origin.z += (7.5f) * owner->user0_vec.z;
                run_scale = (0.5f) * -njScalor(&owner->spd);
                run_velocity.x = owner->user0_vec.x * run_scale;
                run_velocity.y = owner->user0_vec.y * run_scale;
                run_velocity.z = owner->user0_vec.z * run_scale;
                if (njScalor(&owner->spd) > owner->p.dash_speed) {
                    trail_kind = 1;
                } else {
                    trail_kind = 0;
                }
                CreateWalkerJet(owner->player, trail_kind, &run_origin, &run_velocity, run_scale);
                if ((previous_speed < owner->p.dash_speed) &&
                    (njScalor(&motion->spd) > owner->p.dash_speed)) {
                    run_scale = -4.0f;
                    run_velocity.x = owner->user0_vec.x * run_scale;
                    run_velocity.y = owner->user0_vec.y * run_scale;
                    run_velocity.z = owner->user0_vec.z * run_scale;
                    CreatePowderEffects(owner->player, 0x20, &run_origin, &run_velocity);
                    CreateWalkerBurstParticles(owner->player, &run_velocity, &run_origin);
                }
            }
            player->trail_timer += 6;
        }
        if (work->flag & 1) {

            if (owner->spd.x >= (0.1f)) {
                animation = owner->m.plactptr;
                frame_step = *owner->m.rspdp * animation[owner->m.action].racio;
                second_step_frame =
                    0.5f *
                    (f32)playerMotionCatalog[(s16)animation[owner->m.action].actnum].mot->nbFrame;
                first_step_frame = (0.0f);
                if (owner->basechar == PLNO_EGG_WALKER) {
                    first_step_frame += (24.0f);
                    second_step_frame += (24.0f);
                } else {
                    first_step_frame += (12.0f);
                    second_step_frame += (12.0f);
                }
                current_frame = owner->m.nframe;

                if (((current_frame >= first_step_frame) &&
                     (current_frame < (frame_step + first_step_frame))) ||
                    ((current_frame >= (second_step_frame - frame_step)) &&
                     (current_frame < second_step_frame))) {
                    if ((s16)player->sound_latch == 0) {
                        sound_costume = owner->character;
                        if ((s8)sound_costume == 0xD) {
                            SE_Call(0x201B, 0, 0, 0);
                        } else if ((s8)sound_costume == 0xE) {
                            SE_Call(0x201E, 0, 0, 0);
                        } else {
                            SE_Call(0x2007, 0, 0, 0);
                        }
                        player->sound_latch = 1;
                    }
                } else {
                    player->sound_latch = 0;
                }
            }
        }
        break;
    case 0x2:
        player_accel_on_path(work, motion, owner);
        player_apply_path_speed(work, motion, owner);
        player_move_on_path(work, motion, owner);
        break;
    case 0x6:
        player_turn_upright(work, motion, owner);
        if (ApplyPlayerLandingAssist(work, motion, owner) == 0) {
            player_accel_air(work, motion, owner);
        }
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x7:
        player_accel_air(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x8:

        if (owner->spd.y >= owner->p.nocon_speed) {
            CalcPlayerPassiveAcceleration(work, motion, owner);
        } else {
            player_accel_air(work, motion, owner);
        }
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0xA:
        player_turn_upright(work, motion, owner);
        if ((s16)owner->m.reqaction == 0x4A) {
            player_accel_gravity(work, motion, owner);
        } else if (ApplyPlayerLandingAssist(work, motion, owner) == 0) {
            player_accel_air(work, motion, owner);
        }
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x3C:
        if ((GetStageNum() == 0x2B) || (GetStageNum() == 0x35)) {

            if (player->height_37c >= (work->pos.y - (120.0f))) {
                if (owner->spd.y < (1.5f)) {
                    motion->acc.y = (1.15f) * owner->p.weight;
                }
                SE_CallV2_Timer(9, work, 1, 0x14, 4, &work->pos);
            } else {
                player->height_37c = (-1000000.0f);
            }
        }
        if ((owner->character == PLNO_TAILS_WALKER) && (owner->costume == 1) &&
            (player_read_stick(work, owner, &slide_angle, &slide_slope) != 0) &&
            (slide_slope > (0.97f))) {
            slide_velocity = tailsWalkerAlternateCostumeSlideImpulse;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, -slide_angle);
            njCalcVector(0, &slide_velocity, &slide_velocity);
            njPopMatrixEx();
            njAddVector(&slide_velocity, &motion->spd);
            if (njScalor(&slide_velocity) > owner->p.max_x_spd) {
                slide_speed = (0.98f) * njScalor(&slide_velocity);
                njUnitVector(&slide_velocity);
                slide_velocity.x *= slide_speed;
                slide_velocity.y *= slide_speed;
                slide_velocity.z *= slide_speed;
            }
            SetVelocityP(owner->player, slide_velocity.x, slide_velocity.y, slide_velocity.z);
        }
        player_turn_upright(work, motion, owner);
        player_accel_air(work, motion, owner);
        if (owner->spd.y < (-0.35f)) {
            owner->spd.y = (-0.35f);
        }
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        CreateWalkerGroundParticles(owner->player, &work->pos, &owner->shadow.angx);
        if (owner->character == PLNO_TAILS_WALKER) {
            player->trail_timer += 8;
        }
        SE_CallLoop(0x2009, work, 1, 0);
        break;
    case 0x3D:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x3E:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x3F:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x40:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x41:
        player_turn_to_stick_slowly(work, motion, owner);
        CalcPlayerPassiveAcceleration(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0xC:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        if (owner->character == PLNO_DARK_WALKER) {

            if ((owner->spd.x <= (0.0f)) && (player_stick_back(work, owner) != 0)) {
                work->mode = 1;
                owner->m.reqaction = 0x1B;
                player_turn_to_stick(work, motion, owner);
                work->ang.y = motion->ang_aim.y;
            }
        } else if ((owner->spd.x < owner->p.jog_speed) && (player_stick_back(work, owner) != 0)) {
            work->mode = 1;
            owner->m.reqaction = 0x1B;
            player_turn_to_stick(work, motion, owner);
            work->ang.y = motion->ang_aim.y;
        }
        break;
    case 0xF:
        player_turn_upright(work, motion, owner);
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x10:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x11:
        player_turn_along_slope(work, motion, owner);
        CalcPlayerPassiveAcceleration(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x43:
        player_accel_roll(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x2A:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x26:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x35:
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x37:
        if ((owner->m.flag & 1) &&
            (platform_height = owner->shadow.y_top, collision_height = work->cwp->info->center.y,
             platform_height > collision_height) &&
            (owner->shadow.Attr_top & 2)) {
            owner->spd.y = platform_height - collision_height;
            if (owner->spd.y > (0.4f)) {
                owner->spd.y = (0.4f);
            }
        } else {
            owner->spd.y = (0.0f);
        }
        player_turn_upright(work, motion, owner);
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x38:
        player_turn_upright(work, motion, owner);
        active_animation = owner->m.action;
        if ((active_animation == 0x8A) || (active_animation == 0xBD)) {
            player_turn_to_stick_at_speed(work, motion, owner);
        } else {
            player_accel_air_weightless(work, motion, owner);
        }
        if (owner->spd.x > (0.5f)) {
            owner->spd.x = (0.5f);
        } else if (owner->spd.x < (-0.5f)) {
            owner->spd.x = (-0.5f);
        }
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        owner->rspd = owner->spd.x;
        break;
    case 0x39:
        if (work->flag & 3) {
            owner->m.reqaction = 0x3C;
        }
        player_turn_upright(work, motion, owner);
        player_accel_brake(work, motion, owner);
        player_apply_accel(work, motion, owner);
        PlayerCollide(work, motion, owner);
        player_take_speed(work, motion, owner);
        break;
    case 0x3A:
        walker_free_move(work, motion, owner);
        break;
    }
    player_anim_step(&owner->m);
    shape = work->cwp->info;
    collision_offset.z = (0.0f);
    collision_offset.x = (0.0f);
    collision_offset.y = owner->p.center_height;
    PlayerVectorToWorld(work, &collision_offset);
    shape[0].center = collision_offset;
    njAddVector(&shape[0].center, &work->pos);
    collision_offset.z = (0.0f);
    collision_offset.x = (0.0f);
    collision_offset.y = owner->p.center_height;
    PlayerVectorToWorld(work, &collision_offset);
    shape[2].center = collision_offset;
    njAddVector(&shape[2].center, &work->pos);
    if ((CheckPlayerForcedStop(owner->player) != 0) && (work->mode != 0x3A)) {
        work->mode = 0x3A;
        work->flag &= ~0x3100;
    }
    UpdatePlayerShadow(work, owner);
    UpdateWalkerAttackShapes(tp, work, owner);
    requested_animation = (s16)owner->m.reqaction;
    if ((requested_animation != 0x36) && (requested_animation != 0x55) && (work->mode != 0x36)) {
        CCL_Entry(tp);
    }
    player_finish_step(work, motion, owner);
}
#pragma pop

/* Native combines the equipment mask and branch comparison. */
void walker_fill_gauge(playerwk *p)
{
    if (GetStageNum() == 29 && (s32)(u8)p->player == 1)
        p->hp = (12.0f);
    else if (GetStageNum() == 20 && (s32)(u8)p->player == 1)
        p->hp = (10.0f);
    else if (p->basechar == 7) {
        p->hp = (10.0f);
        if (p->equipment & 0x800000)
            p->hp += (2.0f);
    } else if (p->basechar == 6)
        p->hp = (10.0f);
}

void CreateDarkChaoWalker(s32 playerIndex)
{
    playerwk *owner;
    task *created;
    taskwk *work;
    walkerwk *walker;
    created = CreateElementalTask(7U, LEV_1, EggWalker, walker_control_eggwalker_text);
    if (created != NULL) {
        walker = syCalloc(1U, 0x454U);
        if (walker == NULL) {
            DestroyTask(created);
            return;
        }
        created->awp = (anywk *)walker;
        owner = &walker->pw;
        work = created->twp;
        owner->player = playerIndex;
        owner->basechar = 7;
        owner->character = 0xE;
        work->smode = 0;
        work->mode = 0;
        owner->waittimer = 0;
        InitPlayerTaskWork((s32)playerIndex, created);
        owner->m.plactptr = darkChaoWalkerActions;
        owner->m.reqaction = 0;
        CCL_Init(created, chaoWalkerCollisionShapes, 5, 0U);
        work->cwp->info->a = owner->p.rad;
        walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveDWALKTEX);
        LoadIndexedStageTextureList((s32)(s8)(u8)owner->character);
        walker->tlist_walktex = CreateTextureListFromArchive(walkerTextureArchiveWALKTEX);
        walker->freeobj = LoadPlayerObjectArchive(walkerDModelArchiveFilename);
        walker->freemtn = LoadPlayerMotionArchive(walkerDMotionArchiveFilename);
        player_anim_step(&owner->m);
        CreatePlayerActionPrompt((s32)(s8)(u8)owner->player);
        created->dest = walker_destroy;
        created->disp = DarkChaoWalkerDisplay;
        created->disp_dely = DarkChaoWalkerDispDelayed;
        created->disp_shad = WalkerDispShadow;
        created->disp_last = WalkerDisplayLast;
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            owner->equipment = 0x100000;
        } else if ((s8)(u8)sa2GameState.demoMode != 0) {
            owner->equipment = 0x100000;
        } else if ((GetStageNum() == 0x1D) && (playerIndex == 1)) {
            owner->equipment = 0x900000;
        } else if ((GetStageNum() == 0x14) && (playerIndex == 1)) {
            owner->equipment = 0;
        }
        walker_fill_gauge(owner);
    }
}

void walker_create_cwalk(s32 playerIndex)
{
    playerwk *owner;
    task *created;
    taskwk *work;
    walkerwk *walker;
    created = CreateElementalTask(7U, LEV_1, EggWalker, walker_control_eggwalker_text);
    if (created != NULL) {
        walker = syCalloc(1U, 0x454U);
        if (walker == NULL) {
            DestroyTask(created);
            return;
        }
        created->awp = (anywk *)walker;
        owner = &walker->pw;
        work = created->twp;
        owner->player = playerIndex;
        owner->basechar = 6;
        owner->character = 0xD;
        work->smode = 0;
        work->mode = 0;
        owner->waittimer = 0;
        InitPlayerTaskWork((s32)playerIndex, created);
        owner->m.plactptr = chaoWalkerActions;
        owner->m.reqaction = 0;
        CCL_Init(created, chaoWalkerCollisionShapes, 5, 0U);
        work->cwp->info->a = owner->p.rad;
        walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveCWALKTEX);
        LoadIndexedStageTextureList((s32)(s8)(u8)owner->character);
        walker->tlist_walktex = CreateTextureListFromArchive(walkerTextureArchiveWALKTEX);
        walker->freeobj = LoadPlayerObjectArchive(walkerCModelArchiveFilename);
        walker->freemtn = LoadPlayerMotionArchive(walkerCMotionArchiveFilename);
        player_anim_step(&owner->m);
        CreatePlayerActionPrompt((s32)(s8)(u8)owner->player);
        created->dest = walker_destroy;
        created->disp = ChaoWalkerDisplay;
        created->disp_dely = ChaoWalkerDispDelayed;
        created->disp_shad = WalkerDispShadow;
        created->disp_last = WalkerDisplayLast;
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            owner->equipment = 0x40;
        } else if ((s8)(u8)sa2GameState.demoMode != 0) {
            owner->equipment = 0x40;
        } else if ((GetStageNum() == 0x1D) && (playerIndex == 1)) {
            owner->equipment = 0x140;
        } else if ((GetStageNum() == 0x14) && (playerIndex == 1)) {
            owner->equipment = 0;
        }
        walker_fill_gauge(owner);
    }
}

void walker_create_tails(s32 playerIndex)
{
    playerwk *owner;
    taskwk *work;
    u8 costume;
    walkerwk *walker;
    task *created;
    if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) &&
        ((s8)((const u8 *)&sa2GameState)[0x55 + playerIndex] != 0)) {
        walker_create_cwalk(playerIndex);
        return;
    }
    created = CreateElementalTask(7U, LEV_1, EggWalker, walker_control_eggwalker_text);
    if (created != NULL) {
        walker = syCalloc(1U, 0x454U);
        if (walker == NULL) {
            DestroyTask(created);
            return;
        }
        created->awp = (anywk *)walker;
        owner = &walker->pw;
        work = created->twp;
        owner->player = playerIndex;
        owner->basechar = 6;
        owner->character = 6;
        work->smode = 0;
        work->mode = 0;
        owner->waittimer = 0;
        InitPlayerTaskWork((s32)playerIndex, created);
        owner->m.plactptr = tailsWalkerActions;
        owner->m.reqaction = 0;
        CCL_Init(created, chaoWalkerCollisionShapes, 5, 0U);
        work->cwp->info->a = owner->p.rad;
        if (((s8)(u8)sa2GameState.TWO_PLAYER == 0) ||
            (costume = ((const u8 *)&sa2GameState)[0x53 + playerIndex],
             (((s8)costume == 0) != 0))) {
            walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveTWALKTEX);
            walker->freeobj = LoadPlayerObjectArchive(walkerTModelArchiveFilename);
        } else if ((s8)costume == 1) {
            walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveTWALK1TEX);
            walker->freeobj = LoadPlayerObjectArchive(walkerT1ModelArchiveFilename);
            owner->costume = 1;
        }
        LoadIndexedStageTextureList((s32)(s8)(u8)owner->basechar);
        walker->tlist_walktex = CreateTextureListFromArchive(walkerTextureArchiveWALKTEX);
        walker->freemtn = LoadPlayerMotionArchive(walkerTMotionArchiveFilename);
        player_anim_step(&owner->m);
        CreatePlayerActionPrompt((s32)(s8)(u8)owner->player);
        created->dest = walker_destroy;
        created->disp = TailsWalkerDisplay;
        created->disp_dely = TailsWalkerDispDelayed;
        created->disp_shad = WalkerDispShadow;
        created->disp_last = WalkerDisplayLast;
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            owner->equipment = 0x40;
        } else if ((s8)(u8)sa2GameState.demoMode != 0) {
            owner->equipment = 0x40;
        } else if ((GetStageNum() == 0x1D) && (playerIndex == 1)) {
            owner->equipment = 0x140;
        } else if ((GetStageNum() == 0x14) && (playerIndex == 1)) {
            owner->equipment = 0;
        }
        walker_fill_gauge(owner);
    }
}

void walker_create_eggman(s32 playerIndex)
{
    playerwk *owner;
    u8 costume;
    task *created;
    taskwk *work;
    walkerwk *walker;
    if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) &&
        ((s8)((const u8 *)&sa2GameState)[0x55 + playerIndex] != 0)) {
        CreateDarkChaoWalker(playerIndex);
        return;
    }
    created = CreateElementalTask(7U, LEV_1, EggWalker, walker_control_eggwalker_text);
    if (created != NULL) {
        walker = syCalloc(1U, 0x454U);
        if (walker == NULL) {
            DestroyTask(created);
            return;
        }
        created->awp = (anywk *)walker;
        owner = &walker->pw;
        work = created->twp;
        owner->player = playerIndex;
        owner->basechar = 7;
        owner->character = 7;
        work->smode = 0;
        work->mode = 0;
        owner->waittimer = 0;
        InitPlayerTaskWork((s32)playerIndex, created);
        owner->m.plactptr = eggWalkerActions;
        owner->m.reqaction = 0;
        CCL_Init(created, chaoWalkerCollisionShapes, 5, 0U);
        work->cwp->info->a = owner->p.rad;
        if (((s8)(u8)sa2GameState.TWO_PLAYER == 0) ||
            (costume = ((const u8 *)&sa2GameState)[0x53 + playerIndex],
             (((s8)costume == 0) != 0))) {
            walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveEWALKTEX);
            walker->freeobj = LoadPlayerObjectArchive(walkerEModelArchiveFilename);
        } else if ((s8)costume == 1) {
            walker->tlist = CreateTextureListFromArchive(walkerTextureArchiveEWALK2TEX);
            walker->freeobj = LoadPlayerObjectArchive(walkerE2ModelArchiveFilename);
            owner->costume = 1;
        }
        LoadIndexedStageTextureList((s32)(s8)(u8)owner->basechar);
        walker->tlist_walktex = CreateTextureListFromArchive(walkerTextureArchiveWALKTEX);
        walker->freemtn = LoadPlayerMotionArchive(walkerEMotionArchiveFilename);
        player_anim_step(&owner->m);
        CreatePlayerActionPrompt((s32)(s8)(u8)owner->player);
        created->dest = walker_destroy;
        created->disp = EggWalkerDisplay;
        created->disp_dely = EggWalkerDispDelayed;
        created->disp_shad = WalkerDispShadow;
        created->disp_last = WalkerDisplayLast;
        if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
            owner->equipment = 0x100000;
        } else if ((s8)(u8)sa2GameState.demoMode != 0) {
            owner->equipment = 0x100000;
        } else if ((GetStageNum() == 0x1D) && (playerIndex == 1)) {
            owner->equipment = 0x900000;
        } else if ((GetStageNum() == 0x14) && (playerIndex == 1)) {
            owner->equipment = 0;
        }
        walker_fill_gauge(owner);
    }
}

const char walkerTextureArchiveWALKTEX[8] = {ASSET_walkerTextureArchiveWALKTEX};

walkerwk *currentWalkerDrawWork;
