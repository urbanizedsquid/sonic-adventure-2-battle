/** Provides shared stage-enemy targeting, terrain contact, damage, defeat rewards, and debris behavior. */
#include "assets/main/enemy.inc"

#include <MAIN/enemy_local.h>
#include <MAIN/enemy_control.h>
#include <fabsf.h>
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <types.h>

s8 enemyRewardGroupCounts[256];

extern f32 atan2f(f32, f32);
extern const f32 enemyContactHeightCorrectionScale;
extern const f32 enemyHitScaleVelocityDamping;
extern const f32 enemyDefaultPhysicsResponse;
extern const f32 enemyFloorContactBacktrackFactor;
extern const f32 enemy_float_zero;

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} EnemyFragmentVertex;

typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} EnemyFragmentAsset;
size_assert(EnemyFragmentVertex, 24);
size_assert(EnemyFragmentAsset, 80);

struct {
    Uint16 material;
    Uint16 materialSize;
    Uint32 diffuse;
    Uint32 ambient;
    Uint32 specular;
    Uint16 strip;
    Uint16 stripSize;
    Uint16 strips;
    Sint16 vertexCount;
    Uint16 indices[6];
    Uint16 end;
} enemyFragmentChoice0Polygons = {
ASSET_enemyFragmentChoice0Polygons
};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    EnemyFragmentVertex vertices[4];
    Uint32 end;
} enemyFragmentChoice0Vertices = {
ASSET_enemyFragmentChoice0Vertices
};

EnemyFragmentAsset enemyFragmentChoice0Asset = {
#include "assets/main/enemyFragmentChoice0Asset.inc"
enemyFragmentChoice0Asset_fields_0((Sint32 *)&enemyFragmentChoice0Vertices, (Sint16 *)&enemyFragmentChoice0Polygons, &enemyFragmentChoice0Asset.model)
};

struct {
    Uint16 material;
    Uint16 materialSize;
    Uint32 diffuse;
    Uint32 ambient;
    Uint32 specular;
    Uint16 strip;
    Uint16 stripSize;
    Uint16 strips;
    Sint16 vertexCount;
    Uint16 indices[10];
    Uint16 end;
} enemyFragmentChoice1Polygons = {
ASSET_enemyFragmentChoice1Polygons
};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    EnemyFragmentVertex vertices[6];
    Uint32 end;
} enemyFragmentChoice1Vertices = {
ASSET_enemyFragmentChoice1Vertices
};

EnemyFragmentAsset enemyFragmentChoice1Asset = {
#include "assets/main/enemyFragmentChoice1Asset.inc"
enemyFragmentChoice1Asset_fields_0((Sint32 *)&enemyFragmentChoice1Vertices, (Sint16 *)&enemyFragmentChoice1Polygons, &enemyFragmentChoice1Asset.model)
};

NJS_POINT3 enemyTargetPlayerOffsets[4] = {
ASSET_enemyTargetPlayerOffsets
};

NJS_CNK_MODEL *enemyFragmentModelChoices[3] = {
    &enemyFragmentChoice0Asset.model, &enemyFragmentChoice1Asset.model, &enemyFragmentChoice1Asset.model,
};

CCL_INFO create_held_enemy_ball_collision_shapes[2] = {
ASSET_create_held_enemy_ball_collision_shapes
};

static inline s32 EnemyDetectionActive(void)
{
    if ((s32)(u8)sa2GameState.stopped39 == 1) {
        return 0;
    }
    if ((s32)(u8)sa2GameState.controllerAndMenuBytes[4] == 1) {
        return 0;
    }
    return 1;
}

typedef struct EnemyHomeOffsetInput {
    taskwk *object;
    EnemyControl *enemy;
} EnemyHomeOffsetInput;
size_assert(EnemyHomeOffsetInput, 8);

static inline task *CreateEnemyFragmentTask(void (*executor)(task *))
{
    task *tp = CreateElementalTask(0, LEV_3, executor, "exec");
    EnemyFragmentWork *work;
    if (tp == NULL)
        return tp;
    work = syCalloc(1, sizeof(EnemyFragmentWork));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    return tp;
}

static inline void BounceEnemyFragment(EnemyFragmentWork *work)
{
    if (work->ground_timer++ > 9) {
        Angle3 groundAngles;
        f32 distance;
        work->ground_timer = 0;
        distance = GetShadowPos(work->position.x, 4.0f + work->position.y,
                                work->position.z, &groundAngles) - work->position.y;
        distance = fabsf(distance);
        if (work->velocity.y < enemy_float_zero && distance < 1.0f)
            work->velocity.y = 0.8f * -work->velocity.y;
    }
}

static inline void ScaleEnemyVector(NJS_VECTOR *v, f32 scale)
{
    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}

static inline void RotateEnemyProbe(const Angle3 *angles, NJS_VECTOR offset, NJS_VECTOR *rotated)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(NULL, angles->z);
    njRotateX(NULL, angles->x);
    njRotateY(NULL, angles->y);
    njCalcPoint(NULL, &offset, rotated);
    njPopMatrixEx();
}

static inline s32 EnemyTakePlayerIndex(s32 *index)
{
    return (*index)++;
}

static inline s32 EnemyFindVisiblePlayer(taskwk *work, EnemyWork *enemy,
                                         taskwk *const *players)
{
    EnemyControl *state = (EnemyControl *)enemy;
    const f64 angleScale = 10430.38043493439;
    s32 i;
    Angle targetAngle;
    s32 result;

    for (i = 0; i < 2; ++i, ++players) {
        taskwk *player = *players;
        if (player != NULL) {
            f32 z = player->pos.z - work->pos.z;
            f32 x = player->pos.x - work->pos.x;
            f32 y = player->pos.y - work->pos.y;
            f32 distance = (f32)(z * z) + ((f32)(x * x) + (f32)(y * y));

            if (distance < state->near_range_squared) {
                return (result = EnemyTakePlayerIndex(&i)) + 1;
            }
            if (distance < state->view_range_squared) {
                result = work->ang.y;
                targetAngle = (Angle)(angleScale * atan2f(x, z)) - 0x4000;
                if ((s32)(u16)DiffAngle(targetAngle, result) < state->view_angle) {
                    return (result = EnemyTakePlayerIndex(&i)) + 1;
                }
            }
        }
    }
    return 0;
}

const NJS_VECTOR enemyFloorWallSampleDirections[5] = {
ASSET_enemyFloorWallSampleDirections
};
const char enemy_enemyballexec_text[] = {
ASSET_enemy_enemyballexec_text
};
const char enemy_dmyenemy_text[] = {
ASSET_enemy_dmyenemy_text
};

void EnemyClearGroupCounts(void) {
    long i;
    for (i = 0; i < 256; ++i) enemyRewardGroupCounts[i] = 0;
    enemyGroupActivationBits = 0;
}

s32 EnemyIsGroupEmpty(u8 group) {
    if (enemyRewardGroupCounts[group] == 0) return 1;
    return 0;
}

/** Allocates enemy motion work and seeds its home position, terrain response, and detection ranges. */
EnemyWork *EnemyAllocWork(task *tp) {
    EnemyControl *work = syCalloc(1, sizeof(*work));
    if (!work) {
        FreeTask(tp);
        return 0;
    }
    tp->mwp = &work->control.motion;
    work->control.home = tp->twp->pos;
    work->physics.radius = (15.0f);
    work->physics.probe_offset.y = (5.0f);
    work->physics.ceiling_offset = (10.0f);
    work->physics.vertical_offset = (-1.0f);
    work->physics.step_height = (50.0f);
    work->physics.floor_bounce = (0.9f);
    work->physics.floor_drag = (0.8f);
    work->physics.response = (enemyDefaultPhysicsResponse);
    work->physics.wall_bounce = (0.7f);
    work->physics.wall_turn = 0x400;
    work->control.homeSetupScalar = (3.0f);
    work->control.damager = -1;
    work->control.reward_group = -1;
    work->view_angle = 0x38E3;
    work->view_range_squared = (22500.0f);
    work->near_range_squared = (1225.0f);
    work->turn_step = 0x100;
    work->control.flags |= 0x200;
    work->control.flags &= ~0x3000;
    return (EnemyWork *)work;
}

/** Reads the authored reward group from the placement angle and registers a treasure-hunt location. */
EnemyWork *EnemyInitRewardGroup(task *tp) {
    taskwk *work = tp->twp;
    EnemyWork *enemy = EnemyAllocWork(tp);
    EnemyControlPrefix *control = (EnemyControlPrefix *)enemy;

    if (!enemy) return NULL;
    /* The byte at 0x45 is the group index; -1 suppresses notification. */ control->reward_group = (u8)work->ang.y;
    work->ang.y &= 0xFF00;
    if ((s8)(u8)control->reward_group != -1) hunt_add_place(10, (s8)(u8)control->reward_group, &work->pos);
    ++enemyRewardGroupCounts[(u8)control->reward_group];
    control->flags |= 0x20;
    return enemy;
}

/** Registers the enemy in the group encoded in the low byte of its authored facing angle. */
EnemyWork *EnemyInitGroup(task *tp) {
    taskwk *work = tp->twp;
    EnemyWork *enemy = EnemyAllocWork(tp);
    EnemyControlPrefix *control = (EnemyControlPrefix *)enemy;

    if (!enemy) return NULL;
    /* The first byte at 0x45 stores the enemy group index. */ control->reward_group = (u8)work->ang.y;
    work->ang.y &= 0xFF00;
    ++enemyRewardGroupCounts[(u8)control->reward_group];
    control->flags |= 0x20;
    return enemy;
}

/** Removes the enemy from its group and releases its lock-on and positional sound. */
void EnemyReleaseGroup(task *tp) {
    EnemyControlPrefix *control = (EnemyControlPrefix *)tp->mwp;



    if (control->lockon_task != 0) {
        /* Original forwards the work allocation itself. Existing release helper
     accesses only its +40 owner slot through the nominal task* interface. */ lockon_release((task *)control);
    }
    if (control->flags & 0x20) {
        --enemyRewardGroupCounts[(u8)control->reward_group];
        control->flags &= ~0x20;
    }
    SE_Stop_ID(tp->twp);
}

/** Returns a one-based player slot if a target is close or within the enemy's view cone, otherwise zero. */
s32 EnemyScanVisiblePlayer(taskwk *work, EnemyWork *enemy)
{
    if (EnemyDetectionActive() != 1) {
        return 0;
    }
    return EnemyFindVisiblePlayer(work, enemy, playertwp);
}

/** Checks horizontal range around the enemy and returns the last matching player slot plus one. */
s32 EnemyFindPlayerNearBody(taskwk *twp, EnemyWork *work) {
    EnemyControl *state = (EnemyControl *)work;
    f32 range = state->near_range_squared;
    s32 result = 0;
    s32 i;
    taskwk *player;
    taskwk **players;
    if (EnemyDetectionActive() != 1) return 0;
    players = playertwp;
    for (i = 0; i < 2; ++i) {
        player = players[i];
        if (player) {
            f32 x = player->pos.x - twp->pos.x;
            f32 z = player->pos.z - twp->pos.z;
            f32 xx = x * x;
            f32 zz = z * z;
            if (xx + zz < range) result = i + 1;
        }
    }
    return result;
}

/** Checks horizontal range around the enemy's home and returns the last matching player slot plus one. */
s32 EnemyFindPlayerNearHome(taskwk *twp, EnemyWork *work) {
    EnemyControl *state = (EnemyControl *)work;
    f32 range = state->near_range_squared;
    s32 result = 0;
    s32 i;
    taskwk *player;
    taskwk **players;
    if (EnemyDetectionActive() != 1) return 0;
    players = playertwp;
    for (i = 0; i < 2; ++i) {
        player = players[i];
        if (player) {
            f32 x = player->pos.x - state->control.home.x;
            f32 z = player->pos.z - state->control.home.z;
            f32 xx = x * x;
            f32 zz = z * z;
            if (xx + zz < range) result = i + 1;
        }
    }
    return result;
}

/** Checks horizontal range around the offset home position rather than around the moving enemy. */
s32 EnemyFindPlayerNearHomeOffset(taskwk *twp, EnemyWork *work) {
    EnemyControl *state = (EnemyControl *)work;
    f32 range = state->near_range_squared;
    s32 result = 0;
    s32 i;
    taskwk *player;
    taskwk **players;
    if (EnemyDetectionActive() != 1) return 0;
    players = playertwp;
    for (i = 0; i < 2; ++i) {
        player = players[i];
        if (player) {
            f32 x = player->pos.x - state->control.home.x - state->home_offset.x;
            f32 z = player->pos.z - state->control.home.z - state->home_offset.z;
            f32 xx = x * x;
            f32 zz = z * z;
            if (xx + zz < range) result = i + 1;
        }
    }
    return result;
}

/** Samples nearby terrain from a probe offset that rotates with the enemy. */
void EnemyUpdateShadowProbe(const taskwk *work, EnemyWork *collisionWork) {
    EnemyControl *enemy = (EnemyControl *)collisionWork;
    NJS_VECTOR offset = enemy->physics.probe_offset;
    NJS_VECTOR rotated;
    xyyzzxsdwstr *shadow = &enemy->physics.contacts;

    RotateEnemyProbe(&work->ang, offset, &rotated);
    shadow->pos.x = work->pos.x + rotated.x;
    shadow->pos.y = work->pos.y + rotated.y;
    shadow->pos.z = work->pos.z + rotated.z;
    if (enemy->control.flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) {
            enemy->control.flags |= 0x4000;
        } else {
            enemy->control.flags &= ~0x4000;
        }
    } else {
        GetShadowPosXYZ(shadow);
    }
}

/** Applies floor bounce and drag, or restores the previous position when the next step drops too far. */
void EnemyResolveFloorContact(taskwk *twp, EnemyWork *work) {
    EnemyControl *enemy = (EnemyControl *)work;
    xssunit *floor = &enemy->physics.contacts.hit[XYZS_ASS_YL];
    f32 height = enemy->physics.contacts.pos.y + enemy->physics.vertical_offset;
    if ((enemy->control.flags & 1) && !(enemy->control.flags & 0x200) && (height - enemy->physics.step_height > floor->onpos || !floor->findflag)) {
        twp->pos = enemy->previous_position;
        enemy->control.flags |= 0x280;
        twp->pos.x -= (enemyFloorContactBacktrackFactor)*enemy->control.motion.spd.x;
        twp->pos.z -= (enemyFloorContactBacktrackFactor)*enemy->control.motion.spd.z;
        enemy->control.motion.spd.x = (enemy_float_zero);
        enemy->control.motion.spd.y = (enemy_float_zero);
        enemy->control.motion.spd.z = (enemy_float_zero);
        enemy->floor_normal.x = (enemy_float_zero);
        enemy->floor_normal.y = (1.0f);
        enemy->floor_normal.z = (enemy_float_zero);
    } else {
        enemy->control.flags &= ~0x80;
        if (height < floor->onpos) {
            enemy->control.motion.spd.y *= -enemy->physics.floor_bounce;
            enemy->control.motion.spd.x *= enemy->physics.floor_drag;
            enemy->control.motion.spd.z *= enemy->physics.floor_drag;
            twp->pos.y += enemyContactHeightCorrectionScale * (floor->onpos - height);
            if (enemy->control.flags & 2) {
                twp->ang.x = AdjustAngle(twp->ang.x, floor->angx, 0x80);
                twp->ang.z = AdjustAngle(twp->ang.z, floor->angz, 0x80);
            }
            enemy->floor_normal = floor->normal;
            enemy->control.flags |= 0x80;
            enemy->control.flags &= ~0x200;
        } else {
            enemy->floor_normal.x = (enemy_float_zero);
            enemy->floor_normal.y = (1.0f);
            enemy->floor_normal.z = (enemy_float_zero);
        }
    }
}

/** Pushes the enemy away from terrain contacts and redirects movement that was headed into a wall. */
void EnemyResolveFloorAndWall(taskwk *twp, EnemyWork *work) {
    const NJS_VECTOR *axes;
    xyyzzxsdwstr *contacts;
    EnemyControl *enemy;
    f32 radius;
    NJS_POINT3 position;
    NJS_PLANE plane;

    enemy = (EnemyControl *)work;
    contacts = &enemy->physics.contacts;
    axes = enemyFloorWallSampleDirections;
    radius = enemy->physics.radius;
    position = contacts->pos;
    enemy->control.flags &= ~0x100;

    if (contacts->hit[XYZS_ASS_XL].findflag) {
        xssunit *hit = &contacts->hit[XYZS_ASS_XL];
        NJS_VECTOR axis = axes[1];
        NJS_POINT3 nearest;
        NJS_VECTOR push;
        NJS_VECTOR cross;
        NJS_VECTOR normal;
        f32 penetration;
        f32 impulse;

        if (njInnerProduct(&axis, &hit->normal) < -0.5f) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration = radius - njDistanceP2PL(&position, &plane, &nearest);
            if (penetration > enemy_float_zero) {
                push.x = hit->normal.x;
                push.y = enemy_float_zero;
                push.z = hit->normal.z;
                ScaleEnemyVector(&push, 0.35f * penetration);
                njAddVector(&twp->pos, &push);
                enemy->control.flags |= 0x100;
                if (njInnerProduct(&enemy->control.motion.spd, &hit->normal) < enemy_float_zero) {
                    normal = hit->normal;
                    if (njUnitVector(&normal) == enemy_float_zero) {
                        normal.x = 1.0f;
                        normal.y = enemy_float_zero;
                        normal.z = enemy_float_zero;
                    }
                    impulse = -2.0f * njInnerProduct(&enemy->control.motion.spd, &normal);
                    impulse = enemy->physics.wall_bounce * impulse;
                    ScaleEnemyVector(&normal, impulse);
                    njAddVector(&enemy->control.motion.spd, &normal);
                    njOuterProduct(&normal, &enemy->control.motion.spd, &cross);
                    if (cross.y > enemy_float_zero) {
                        twp->ang.y -= enemy->physics.wall_turn;
                    } else {
                        twp->ang.y += enemy->physics.wall_turn;
                    }
                }
            }
        }
    }

    if (contacts->hit[XYZS_ASS_XU].findflag) {
        xssunit *hit = &contacts->hit[XYZS_ASS_XU];
        NJS_VECTOR axis = axes[2];
        NJS_POINT3 nearest;
        NJS_VECTOR push;
        NJS_VECTOR cross;
        NJS_VECTOR normal;
        f32 penetration;
        f32 impulse;

        if (njInnerProduct(&axis, &hit->normal) < -0.5f) {
            plane.px = hit->onpos;
            plane.py = position.y;
            plane.pz = position.z;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration = radius - njDistanceP2PL(&position, &plane, &nearest);
            if (penetration > enemy_float_zero) {
                push.x = hit->normal.x;
                push.y = enemy_float_zero;
                push.z = hit->normal.z;
                ScaleEnemyVector(&push, 0.35f * penetration);
                njAddVector(&twp->pos, &push);
                enemy->control.flags |= 0x100;
                if (njInnerProduct(&enemy->control.motion.spd, &hit->normal) < enemy_float_zero) {
                    normal = hit->normal;
                    if (njUnitVector(&normal) == enemy_float_zero) {
                        normal.x = 1.0f;
                        normal.y = enemy_float_zero;
                        normal.z = enemy_float_zero;
                    }
                    impulse = -2.0f * njInnerProduct(&enemy->control.motion.spd, &normal);
                    impulse = enemy->physics.wall_bounce * impulse;
                    ScaleEnemyVector(&normal, impulse);
                    njAddVector(&enemy->control.motion.spd, &normal);
                    njOuterProduct(&normal, &enemy->control.motion.spd, &cross);
                    if (cross.y > enemy_float_zero) {
                        twp->ang.y -= enemy->physics.wall_turn;
                    } else {
                        twp->ang.y += enemy->physics.wall_turn;
                    }
                }
            }
        }
    }

    if (contacts->hit[XYZS_ASS_ZL].findflag) {
        xssunit *hit = &contacts->hit[XYZS_ASS_ZL];
        NJS_VECTOR axis = axes[3];
        NJS_POINT3 nearest;
        NJS_VECTOR push;
        NJS_VECTOR cross;
        NJS_VECTOR normal;
        f32 penetration;
        f32 impulse;

        if (njInnerProduct(&axis, &hit->normal) < -0.5f) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration = radius - njDistanceP2PL(&position, &plane, &nearest);
            if (penetration > enemy_float_zero) {
                push.x = hit->normal.x;
                push.y = enemy_float_zero;
                push.z = hit->normal.z;
                ScaleEnemyVector(&push, 0.35f * penetration);
                njAddVector(&twp->pos, &push);
                enemy->control.flags |= 0x100;
                if (njInnerProduct(&enemy->control.motion.spd, &hit->normal) < enemy_float_zero) {
                    normal = hit->normal;
                    if (njUnitVector(&normal) == enemy_float_zero) {
                        normal.x = 1.0f;
                        normal.y = enemy_float_zero;
                        normal.z = enemy_float_zero;
                    }
                    impulse = -2.0f * njInnerProduct(&enemy->control.motion.spd, &normal);
                    impulse = enemy->physics.wall_bounce * impulse;
                    ScaleEnemyVector(&normal, impulse);
                    njAddVector(&enemy->control.motion.spd, &normal);
                    njOuterProduct(&normal, &enemy->control.motion.spd, &cross);
                    if (cross.y > enemy_float_zero) {
                        twp->ang.y -= enemy->physics.wall_turn;
                    } else {
                        twp->ang.y += enemy->physics.wall_turn;
                    }
                }
            }
        }
    }

    if (contacts->hit[XYZS_ASS_ZU].findflag) {
        xssunit *hit = &contacts->hit[XYZS_ASS_ZU];
        NJS_VECTOR axis = axes[4];
        NJS_POINT3 nearest;
        NJS_VECTOR push;
        NJS_VECTOR cross;
        NJS_VECTOR normal;
        f32 penetration;
        f32 impulse;

        if (njInnerProduct(&axis, &hit->normal) < -0.5f) {
            plane.px = position.x;
            plane.py = position.y;
            plane.pz = hit->onpos;
            plane.vx = hit->normal.x;
            plane.vy = hit->normal.y;
            plane.vz = hit->normal.z;
            penetration = radius - njDistanceP2PL(&position, &plane, &nearest);
            if (penetration > enemy_float_zero) {
                push.x = hit->normal.x;
                push.y = enemy_float_zero;
                push.z = hit->normal.z;
                ScaleEnemyVector(&push, 0.35f * penetration);
                njAddVector(&twp->pos, &push);
                enemy->control.flags |= 0x100;
                if (njInnerProduct(&enemy->control.motion.spd, &hit->normal) < enemy_float_zero) {
                    normal = hit->normal;
                    if (njUnitVector(&normal) == enemy_float_zero) {
                        normal.x = 1.0f;
                        normal.y = enemy_float_zero;
                        normal.z = enemy_float_zero;
                    }
                    impulse = -2.0f * njInnerProduct(&enemy->control.motion.spd, &normal);
                    impulse = enemy->physics.wall_bounce * impulse;
                    ScaleEnemyVector(&normal, impulse);
                    njAddVector(&enemy->control.motion.spd, &normal);
                    njOuterProduct(&normal, &enemy->control.motion.spd, &cross);
                    if (cross.y > enemy_float_zero) {
                        twp->ang.y -= enemy->physics.wall_turn;
                    } else {
                        twp->ang.y += enemy->physics.wall_turn;
                    }
                }
            }
        }
    }
}

void EnemyDrawShadow(taskwk *work, EnemyWork *enemy) {
    f32 radius = *(const f32 *)((const u8 *)enemy + 0xEC);
    f32 length = *(const f32 *)((const u8 *)enemy + 0xEC) * *(const f32 *)((const u8 *)enemy + 0xF0);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, 0.01f + work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, radius, 1.0f, length);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

/** Checks the ceiling, then resolves the floor and surrounding walls from the same terrain probe. */
void EnemyUpdateGroundContact(taskwk *work, EnemyWork *enemy) {
    EnemyControl *state = (EnemyControl *)enemy;
    EnemyUpdateShadowProbe(work, enemy);
    {
        xssunit *ceiling = &state->physics.contacts.hit[XYZS_ASS_YU];
        f32 height = state->physics.contacts.pos.y + state->physics.ceiling_offset;
        state->control.flags &= ~0x40;
        if (height > ceiling->onpos) {
            state->control.motion.spd.y = enemy_float_zero;
            work->pos.y = -(enemyContactHeightCorrectionScale * (height - ceiling->onpos) - work->pos.y);
            state->control.flags |= 0x40;
        }
    }
    EnemyResolveFloorContact(work, enemy);
    EnemyResolveFloorAndWall(work, enemy);
}

void EnemySetHomePosition(taskwk *work, EnemyWork *enemy) {
    /* The actual NJS_POINT3 subobject, not a foreign complete work view. */ ENEMY_HOME(enemy) = work->pos;
}

/** Saves the current position for collision rollback and updates the enemy's registered treasure location. */
void EnemySavePositionAndReward(taskwk *work, EnemyWork *enemy) {
    EnemyWork *contact = (EnemyWork *)enemy;
    ENEMY_PREVIOUS_POSITION(contact) = work->pos;
    if (ENEMY_REWARD_GROUP(enemy) != -1) hunt_find_piece(10, ENEMY_REWARD_GROUP(enemy), &work->pos);
}

/** Turns toward the target at the configured rate and returns the angle still needed before this step. */
s32 EnemyTurnToTarget(taskwk *work, EnemyWork *steering) {
    EnemyControl *state = (EnemyControl *)steering;
    NJS_VECTOR direction;
    Angle angle = work->ang.y;
    direction.x = state->target.x - work->pos.x;
    direction.z = state->target.z - work->pos.z;
    state->target_angle = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z)) - 0x4000;
    angle = DiffAngle(state->target_angle, angle);
    work->ang.y = AdjustAngle(work->ang.y, state->target_angle, state->turn_step);
    return angle;
}

f32 EnemyHomeDistanceSquared(taskwk *work, EnemyWork *enemy) {
    const EnemyControlPrefix *prefix = (const EnemyControlPrefix *)enemy;

    f32 y;
    f32 x;
    f32 z;
    f32 xSquared;
    f32 ySquared;
    f32 zSquared;
    x = prefix->home.x - work->pos.x;
    y = prefix->home.y - work->pos.y;
    z = prefix->home.z - work->pos.z;
    xSquared = x * x;
    ySquared = y * y;
    zSquared = z * z;
    return zSquared + (xSquared + ySquared);
}

f32 EnemyHomeDistanceXZSquared(taskwk *work, EnemyWork *enemy) {
    const EnemyControlPrefix *prefix = (const EnemyControlPrefix *)enemy;


    f32 x = prefix->home.x - work->pos.x;
    f32 z = prefix->home.z - work->pos.z;
    f32 xSquared = x * x;
    f32 zSquared = z * z;
    return xSquared + zSquared;
}

Angle EnemyTurnToHome(taskwk *work, EnemyWork *steering) {
    EnemyControl *state = (EnemyControl *)steering;
    NJS_VECTOR direction;
    Angle angle = work->ang.y;
    direction.x = state->control.home.x - work->pos.x;
    direction.z = state->control.home.z - work->pos.z;
    state->target_angle = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z)) - 0x4000;
    angle = DiffAngle(state->target_angle, angle);
    work->ang.y = AdjustAngle(work->ang.y, state->target_angle, state->turn_step);
    return angle;
}

/** Uses three-dimensional distance from home to limit horizontal displacement. */
void EnemyClampToHomeRadius(taskwk *work, EnemyWork *steering, f32 radius) {
    const EnemyControlPrefix *prefix = (const EnemyControlPrefix *)steering;

    NJS_VECTOR direction;
    NJS_VECTOR center;
    if (!(njDistanceP2P(&prefix->home, &work->pos) < radius)) {
        direction = work->pos;
        njSubVector(&direction, &prefix->home);
        njUnitVector(&direction);
        direction.x *= radius;
        direction.y = (enemy_float_zero);
        direction.z *= radius;
        center = prefix->home;
        center.y = (enemy_float_zero);
        njAddVector(&direction, &center);
        work->pos.x = direction.x;
        work->pos.z = direction.z;
    }
}

/** Clamps horizontal movement to the home radius without changing the enemy's height. */
void EnemyClampToHomeRadiusXZ(taskwk *work, EnemyWork *steering, f32 radius) {
    EnemyControl *state = (EnemyControl *)steering;
    NJS_VECTOR direction = work->pos;
    NJS_VECTOR center;
    njSubVector(&direction, &state->control.home);
    direction.y = (enemy_float_zero);
    if (!(njScalor(&direction) < radius)) {
        njUnitVector(&direction);
        direction.x *= radius;
        direction.y = (enemy_float_zero);
        direction.z *= radius;
        center = state->control.home;
        center.y = (enemy_float_zero);
        njAddVector(&direction, &center);
        work->pos.x = direction.x;
        work->pos.z = direction.z;
    }
}

f32 EnemyPlayerDistanceSquared(taskwk *work, s32 player) {
    taskwk *target = playertwp[player];
    f32 dz = target->pos.z - work->pos.z;
    f32 dx = target->pos.x - work->pos.x;
    f32 dy = target->pos.y - work->pos.y;
    f32 xx = dx * dx;
    f32 yy = dy * dy;
    f32 zz = dz * dz;
    return zz + (xx + yy);
}

Angle EnemyGetPlayerYawDifference(taskwk *work, EnemyWork *steering, s32 player) {
    Angle previous = work->ang.y;
    taskwk *target = playertwp[player];
    ENEMY_TARGET_ANGLE(steering) = (Angle)((10430.38043493439) * atan2f(target->pos.x - work->pos.x, target->pos.z - work->pos.z)) - 0x4000;
    return DiffAngle(ENEMY_TARGET_ANGLE(steering), previous);
}

Angle EnemyTurnToPlayer(taskwk *work, EnemyWork *steering, s32 player) {
    EnemyControl *state = (EnemyControl *)steering;
    NJS_VECTOR direction;
    Angle angle = work->ang.y;
    direction.x = playertwp[player]->pos.x - work->pos.x;
    direction.z = playertwp[player]->pos.z - work->pos.z;
    state->target_angle = (Angle)(10430.38043493439 * atan2f(direction.x, direction.z)) - 0x4000;
    angle = DiffAngle(state->target_angle, angle);
    work->ang.y = AdjustAngle(work->ang.y, state->target_angle, state->turn_step);
    return angle;
}

s32 EnemyIsPointOnScreen(const NJS_POINT3 *position)
{
    NJS_POINT2 screen;
    f32 minimum;

    njProjectScreen(NULL, position, &screen);
    minimum = enemy_float_zero;
    if (minimum <= screen.x && screen.x <= 640.0f &&
        minimum <= screen.y && screen.y <= 400.0f) {
        return 1;
    }
    return 0;
}

void EnemySetTargetFromPlayerOffset(taskwk *work, EnemyWork *enemy, u32 player, s32 offset) {
    taskwk *target = playertwp[player];
    NJS_POINT3 transformed;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, currentCameraTaskWork->ang.y);
    njCalcPoint(0, &enemyTargetPlayerOffsets[offset], &transformed);
    njPopMatrixEx();
    ENEMY_TARGET(enemy).x = target->pos.x + transformed.x;
    ENEMY_TARGET(enemy).y = target->pos.y + transformed.y;
    ENEMY_TARGET(enemy).z = target->pos.z + transformed.z;
}

void EnemyFragmentDisp(task *tp) {
    EnemyFragmentWork *work = (EnemyFragmentWork *)tp->awp;
    NJS_CNK_MODEL *model = work->model;
    NJS_POINT3 *center = &model->center;
    if (work->mode == 1 || work->mode == 3) {
        SaveConstantAttr();
        SetConstantAttrBits(0, 0x800);
        constant_material_set((f32)work->timer / (255.0f), (enemy_float_zero), (enemy_float_zero), (enemy_float_zero));
    }
    njSetTexture(work->textures);
    njPushMatrix(0);
    njTranslateV(0, &work->position);
    njRotateZ(0, work->angle.z);
    njRotateX(0, work->angle.x);
    njRotateY(0, work->angle.y);
    njTranslate(0, -center->x, -center->y, -center->z);
    njCnkCacheDrawModel(model);
    njPopMatrix(1);
    if (work->mode == 1 || work->mode == 3) {
        constant_material_set((enemy_float_zero), (enemy_float_zero), (enemy_float_zero), (enemy_float_zero));
        LoadConstantAttr();
    }
}

void EnemyFragmentDrawModel(task *tp) {
    EnemyFragmentWork *piece = (EnemyFragmentWork *)tp->awp;
    njPushMatrixEx();
    njTranslateEx(&piece->position);
    njRotateZ(NULL, piece->angle.z);
    njRotateX(NULL, piece->angle.x);
    njRotateY(NULL, piece->angle.y);
    njCnkCacheDrawModel(piece->model);
    njPopMatrixEx();
}

/** Bounces and spins the debris, then fades the piece out before freeing it. */
void EnemyFragmentBounceExec(task *tp) {
    EnemyFragmentWork *work = (EnemyFragmentWork *)tp->awp;
    switch (work->mode) {
    case 0: if (sa2GameState.timeStopMask) break;
    case 2: if (work->timer++ >= 120) {
            work->timer = 255;
            work->mode = 1;
        }
        work->velocity.y -= 0.06f;
        BounceEnemyFragment(work);
        work->position.x += work->velocity.x;
        work->position.y += work->velocity.y;
        work->position.z += work->velocity.z;
        work->angle.x += work->spin.x;
        work->angle.y += work->spin.y;
        work->angle.z += work->spin.z;
        if (!(work->timer & 3) && (0.000030517578125f) * (f32)rand() > (0.9f)) CreateAnimatedEnemyParticle(&work->position, &work->velocity, (5.0f));
        break;
    case 1: if (sa2GameState.timeStopMask) break;
    case 3: if (work->timer < 10) {
            work->timer = 255;
            work->model = 0;
            work->textures = 0;
            DestroyTask(tp);
            break;
        }
        work->timer -= 10;
        work->velocity.y -= 0.06f;
        BounceEnemyFragment(work);
        work->position.x += work->velocity.x;
        work->position.y += work->velocity.y;
        work->position.z += work->velocity.z;
        work->angle.x += work->spin.x;
        work->angle.y += work->spin.y;
        work->angle.z += work->spin.z;
        break;
    }
}

void EnemyFragmentFallExec(task *tp) {
    EnemyFragmentWork *work = (EnemyFragmentWork *)tp->awp;
    switch (work->mode) {
    case 0: if (sa2GameState.timeStopMask) break;
    case 2: if (work->timer++ >= 120) {
            work->model = NULL;
            work->textures = NULL;
            DestroyTask(tp);
            break;
        }
        work->velocity.y -= 0.089999996f;
        work->position.x += work->velocity.x;
        work->position.y += work->velocity.y;
        work->position.z += work->velocity.z;
        work->angle.x += work->spin.x;
        work->angle.y += work->spin.y;
        work->angle.z += work->spin.z;
        break;
    }
}

/** Scatters the enemy's model pieces and adds extra fragments, with fewer pieces in versus play. */
void CreateEnemyFragmentGroup(taskwk *twp, NJS_CNK_MODEL **models, NJS_TEXLIST *textures) {
    NJS_CNK_MODEL **modelCursor = models;
    s32 i;
    for (i = 0; *modelCursor != 0; ++modelCursor, ++i) {
        task *tp = CreateEnemyFragmentTask(EnemyFragmentBounceExec);
        if (tp != NULL) {
            EnemyFragmentWork *work = (EnemyFragmentWork *)tp->awp;
            if (sa2GameState.timeStopMask)
                work->mode = 2;
            else
                work->mode = 0;
            tp->disp = EnemyFragmentDisp;
            work->position = twp->pos;
            work->velocity.x = (2.0f) * ((0.000030517578125f) * (f32)rand() - (0.5f));
            work->velocity.y = (2.0f) * ((0.000030517578125f) * (f32)rand()) + (0.9f);
            work->velocity.z = (2.0f) * ((0.000030517578125f) * (f32)rand() - (0.5f));
            work->angle = twp->ang;
            work->ground_timer = i % 10;
            work->timer = 0;
            work->model = *modelCursor;
            work->spin.x = (s32)((182.04445f) * ((20.0f) * ((0.5f) - (0.000030517578125f) * (f32)rand())));
            work->spin.y = (s32)((182.04445f) * ((20.0f) * ((0.5f) - (0.000030517578125f) * (f32)rand())));
            work->spin.z = (s32)((182.04445f) * ((20.0f) * ((0.5f) - (0.000030517578125f) * (f32)rand())));
            work->textures = textures;
        }
    }
    CreateEnemyFragmentPiece(sa2GameState.TWO_PLAYER ? 16 : 64, &twp->pos, &twp->ang);
}

void CreateEnemyFragmentPiece(s32 count, const NJS_POINT3 *position, const Angle3 *angle) {
    s32 i;
    for (i = 0; i < count; ++i) {
        task *tp = CreateEnemyFragmentTask(EnemyFragmentFallExec);
        EnemyFragmentWork *work;
        if (tp != NULL) {
            work = (EnemyFragmentWork *)tp->awp;
            if (sa2GameState.timeStopMask)
                work->mode = 2;
            else
                work->mode = 0;
            tp->disp = EnemyFragmentDrawModel;
            work->position = *position;
            work->velocity.x = (3.0f) * ((0.000030517578125f) * (f32)rand() - (0.5f));
            work->velocity.y = (3.0f) * ((0.000030517578125f) * (f32)rand()) + (enemyDefaultPhysicsResponse);
            work->velocity.z = (3.0f) * ((0.000030517578125f) * (f32)rand() - (0.5f));
            work->angle = *angle;
            work->ground_timer = i % 10;
            work->timer = 0;
            work->model = enemyFragmentModelChoices[(s32)((2.0f) * ((0.000030517578125f) * (f32)rand()))];
            work->textures = NULL;
            work->spin.x = (s32)((182.04445f) * ((50.0f) * ((0.000030517578125f) * (f32)rand() + (1.0f))));
            work->spin.y = (s32)((182.04445f) * ((50.0f) * ((0.000030517578125f) * (f32)rand() + (1.0f))));
            work->spin.z = (s32)((182.04445f) * ((50.0f) * ((0.000030517578125f) * (f32)rand() + (1.0f))));
        }
    }
}

/** Settles impact squash back toward the enemy's normal proportions. */
void EnemyUpdateHitScale(taskwk *twp, EnemyWork *enemy) {
    EnemyControl *state = (EnemyControl *)enemy;
    state->scale_velocity += enemyHitScaleVelocityDamping * -state->scale_velocity - (0.32f) * (twp->scl.y - (1.0f));
    twp->scl.y += state->scale_velocity;
    if (twp->scl.y > (1.7f)) twp->scl.y = (1.7f);
    else if (twp->scl.y < enemyContactHeightCorrectionScale) twp->scl.y = enemyContactHeightCorrectionScale;
    twp->scl.x = (2.0f) - twp->scl.y;
}

/** Knocks eligible airborne attackers back against gravity and triggers controller rumble. */
void EnemyBounceAttackingPlayer(s32 player) {
    taskwk *twp = playertwp[player];
    if (twp != NULL && (twp->flag & 0x400) && !(twp->flag & 3)) {
        u32 character = playerpwp[player]->basechar;
        if (character <= 1 || (character - 4 <= 1 && (twp->mode == 6 || twp->mode == 0x4C))) {
            SetVelocityP(player, (-2.0f) * activeLandGravityVector.x, (-2.0f) * activeLandGravityVector.y, (-2.0f) * activeLandGravityVector.z);
            SetPlayerRumble(player, 6, 15, 0);
        }
    }
}

/** Recognizes a damage contact or a stage override and applies the visible hit response for contacts. */
s32 EnemyCheckDamage(taskwk *twp, EnemyWork *enemy) {
    task *collision_task;
    task *hit;
    s32 player;
    if (twp->flag & 4) {
        if (twp != NULL && twp->cwp != NULL) collision_task = twp->cwp->mytask;
        else collision_task = NULL;
        if (collision_task != NULL) {
            CCL_ClearSearch();
            hit = CCL_IsHitPlayer(collision_task);
            if (hit == NULL) hit = CCL_GetBulletHitTask(collision_task);
        } else {
            hit = NULL;
        }
        if (hit != NULL) {
            ENEMY_HIT_FLAGS(enemy) |= 0x1000;
            player = IsThisTaskPlayer(hit);
            if (player != -1) EnemyBounceAttackingPlayer(player);
        }
        ENEMY_SCALE_VELOCITY(enemy) = 0.35f;
        return 1;
    }
    if (enemyPositionTestCallback != NULL && enemyPositionTestCallback(&twp->pos)) return 1;
    return 0;
}

/** Keeps the temporary defeat task alive across a few staggered timer intervals. */
void dmyEnemy(task *tp) {
    taskwk *twp = tp->twp;
    if (twp->wtimer-- == 0) {
        tp->twp->wtimer = (s32)((8.0f) * ((0.000030517578125f) * (f32)rand()) + (6.0f));
        if (twp->smode-- <= 0) FreeTask(tp);
    }
}

/** Updates the treasure and lock-on bookkeeping, plays the defeat effect, and spawns eligible single-player drops. */
void EnemyOnDefeated(taskwk *tw, EnemyWork *ew) {
    EnemyControlPrefix *control = (EnemyControlPrefix *)ew;

    NJS_POINT3 rewardPoint;
    NJS_POINT3 point;
    task *hit;
    int player;
    task *effect;
    CCL_ClearSearch();
    hit = CCL_IsHitPlayer(tw->cwp->mytask);
    if (hit) player = IsThisTaskPlayer(hit);
    else player = -1;
    CCL_ClearSearch();
    if (control->reward_group != -1) {
        CCL_CalcShapeWorldCenter(tw, tw->cwp->info, &rewardPoint);
        hunt_take_piece(10, (unsigned char)control->reward_group, player, &rewardPoint);
    }
    lockon_count_blast(tw, (motionwk *)ew);
    if (control->flags & 32) {
        /* Original converts the signed group byte to an unsigned array index. */
        enemyRewardGroupCounts[(unsigned char)control->reward_group]--;
        control->flags &= ~32;
    }
    tw->flag |= 256;
    if (control->flags & 28) {
        CCL_CalcShapeWorldCenter(tw, tw->cwp->info, &point);
        if (control->flags & 4) {
            CreateAnimatedEnemyParticle(&point, &control->motion.spd, (16.0f));
            effect = CreateElementalTask(2, LEV_3, dmyEnemy, enemy_dmyenemy_text);
            if (effect) {
                SE_CallAtPoint(32789, 0, 0, 127, &point);
                effect->twp->wtimer = (int)((8.0f) * ((float)rand() * (0.000030517578125f)) + (4.0f));
                effect->twp->smode = (unsigned char)(int)((2.0f) * ((float)rand() * (0.000030517578125f)) + (1.0f));
            }
        }
        if (sa2GameState.TWO_PLAYER == 0) {
            if (control->flags & 16) CreateChaosDrive(&point);
            if (control->flags & 8) CreateRandomMinimal(point.x, point.y, point.z);
        }
    }
}

/** Advances the active enemy motion and any queued blend using valid motion indices and nonzero frame counts. */
void EnemyUpdateAnimation(EnemyAnimation *animation) {
    s8 requested = animation->request;
    animation->previous = animation->motion;
    animation->subMode = 0;
    if (animation->motion != requested && animation->mode != 2 && animation->mode != 0 && animation->mode != 11) {
        animation->mode = 1;
        animation->timer = 0;
        if (animation->entries[animation->request].type == 8 && animation->entries[animation->motion].type == 8) {
            u32 previousLength = animation->entries[animation->motion].motion->nbFrame;
            u32 nextLength = animation->entries[animation->request].motion->nbFrame;
            animation->blendTargetFrame = (enemyDefaultPhysicsResponse) * (f32)nextLength + ((f32)nextLength * ((f32)previousLength - animation->frame)) / (f32)previousLength;
            if (animation->blendTargetFrame >= (f32)nextLength) {
                animation->blendTargetFrame -= (f32)nextLength;
            }
        }
    } else {
        animation->timer += 1;
    }
    switch (animation->mode) {
    case 0:
        animation->frame = (enemy_float_zero);
        animation->motion = requested;
        animation->mode = 1;
        animation->blendTargetFrame = (enemy_float_zero);
        animation->frame = (enemy_float_zero);
        return;
    case 1:
        if ((1.0f) != animation->entries[requested].blendStep) {
            animation->blended.motion[0] = animation->entries[animation->motion].motion;
            animation->blended.motion[1] = animation->entries[animation->request].motion;
            animation->blended.frame[0] = animation->frame;
            animation->blended.frame[1] = animation->blendTargetFrame;
            animation->frame = (enemy_float_zero);
        } else {
            animation->frame = (1.0f);
        }
        animation->motion = requested;
        animation->mode = 2;
        /* fall through */
    case 2:
        animation->frame += animation->entries[animation->motion].blendStep;
        if (animation->frame >= (1.0f)) {
            animation->mode = (s8)animation->entries[animation->motion].type;
            animation->blended.motion[0] = 0;
            animation->blended.motion[1] = 0;
            animation->blended.frame[0] = (enemy_float_zero);
            animation->blended.frame[1] = (enemy_float_zero);
            if (animation->mode == 6 || animation->mode == 7) {
                animation->frame = (f32)animation->entries[animation->motion].motion->nbFrame - 1.0f;
            } else if (animation->mode == 3 || animation->mode == 8 || animation->mode == 10) {
                animation->frame = animation->blendTargetFrame;
                animation->blendTargetFrame = enemy_float_zero;
            } else {
                animation->frame = enemy_float_zero;
            }
            return;
        }
        break;
    case 3:
            {
        EnemyMotionEntry *entries;
        NJS_MOTION *motion;
        entries = animation->entries;
        motion = entries[requested].motion;
        animation->frame += entries[requested].frameStep;
        if ((f32)motion->nbFrame - (1.0f) <= animation->frame + animation->entries[requested].frameStep) {
            animation->subMode |= 2;
        }
        while ((f32)motion->nbFrame <= animation->frame) {
            animation->frame -= (f32)motion->nbFrame;
        }
        while ((enemy_float_zero) > animation->frame) {
            animation->frame += (f32)motion->nbFrame;
        }
        return;
    }
    case 8:
            {
        EnemyMotionEntry *entries;
        NJS_MOTION *motion;
        entries = animation->entries;
        motion = entries[requested].motion;
        animation->frame += animation->frameAdvance * entries[requested].frameStep;
        while ((f32)motion->nbFrame <= animation->frame) {
            animation->frame -= (f32)motion->nbFrame;
        }
        while ((enemy_float_zero) > animation->frame) {
            animation->frame += (f32)motion->nbFrame;
        }
        return;
    }
    case 9:
            {
        NJS_MOTION *motion = animation->entries[requested].motion;
        animation->frame += animation->frameAdvance;
        if ((f32)motion->nbFrame - (1.0f) <= animation->frame) {
            animation->request = (s8)animation->entries[requested].nextMotion;
            animation->motion = animation->request;
            animation->mode = (s8)animation->entries[animation->motion].type;
            animation->queuedMotion = (s8)animation->entries[animation->request].nextMotion;
            animation->subMode |= 1;
            EnemySetAnimationEndFrame(animation);
            return;
        }
        break;
    }
    case 4:
            {
        EnemyMotionEntry *entries;
        f32 boundary;
        f32 updatedFrame;
        NJS_MOTION *motion;
        entries = animation->entries;
        motion = entries[requested].motion;
        animation->frame += entries[requested].frameStep;
        updatedFrame = animation->frame;
        boundary = (f32)motion->nbFrame - (1.0f);
        if (boundary <= updatedFrame) {
            animation->request = (s8)animation->entries[requested].nextMotion;
            animation->motion = animation->request;
            animation->mode = (s8)animation->entries[animation->motion].type;
            animation->queuedMotion = (s8)animation->entries[animation->request].nextMotion;
            animation->subMode |= 1;
            EnemySetAnimationEndFrame(animation);
            return;
        }
        if (boundary <= updatedFrame + animation->entries[requested].frameStep) {
            animation->subMode |= 2;
            return;
        }
        break;
    }
    case 6:
        animation->frame -= animation->entries[requested].frameStep;
        if ((enemy_float_zero) > animation->frame) {
            animation->request = (s8)animation->entries[requested].nextMotion;
            animation->motion = animation->request;
            animation->mode = (s8)animation->entries[animation->motion].type;
            animation->queuedMotion = (s8)animation->entries[animation->request].nextMotion;
            animation->subMode |= 1;
            EnemySetAnimationEndFrame(animation);
            return;
        }
        break;
    case 5:
            {
        EnemyMotionEntry *entries;
        f32 boundary;
        f32 updatedFrame;
        NJS_MOTION *motion;
        entries = animation->entries;
        motion = entries[requested].motion;
        animation->frame += entries[requested].frameStep;
        updatedFrame = animation->frame;
        boundary = (f32)motion->nbFrame - (1.0f);
        if (boundary <= updatedFrame) {
            animation->frame = boundary;
            animation->subMode |= 1;
            return;
        }
        if (boundary <= updatedFrame + animation->entries[requested].frameStep) {
            animation->subMode |= 2;
            return;
        }
        break;
    }
    case 7:
        animation->frame -= animation->entries[requested].frameStep;
        if ((enemy_float_zero) > animation->frame) {
            animation->frame = (enemy_float_zero);
            animation->subMode |= 1;
            return;
        }
        break;
    case 10:
            {
        NJS_MOTION *motion;
        motion = animation->entries[requested].motion;
        while ((f32)motion->nbFrame <= animation->frame) {
            animation->frame -= (f32)motion->nbFrame;
        }
        while ((enemy_float_zero) > animation->frame) {
            animation->frame += (f32)motion->nbFrame;
        }
        return;
    }
    case 11:
    default:
        animation->blended.motion[0] = 0;
        animation->blended.motion[1] = 0;
        animation->blended.frame[0] = (enemy_float_zero);
        animation->blended.frame[1] = (enemy_float_zero);
        break;
    }
}

void EnemySetAnimationEndFrame(EnemyAnimation *animation)
{
    if (animation->mode == 6 || animation->mode == 7) {
        animation->frame = (f32)animation->entries[animation->motion].motion->nbFrame - 1.0f;
    } else if (animation->mode == 3 || animation->mode == 8 || animation->mode == 10) {
        animation->frame = animation->blendTargetFrame;
        animation->blendTargetFrame = enemy_float_zero;
    } else {
        animation->frame = enemy_float_zero;
    }
}

/** Decodes a horizontal home offset from the fractional part of the placement's Z scale. */
void EnemyReadHomeOffset(taskwk *twp, EnemyWork *work) {
    NJS_VECTOR direction;
    EnemyHomeOffsetInput input;
    f32 fraction;

    input.object = twp;
    input.enemy = (EnemyControl *)work;
    fraction = njFraction(input.object->scl.z);
    direction.x = __fabsf((1000.0f) * fraction);
    direction.z = direction.y = enemy_float_zero;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, input.object->ang.y);
    njCalcVector(0, &direction, &input.enemy->home_offset);
    njPopMatrixEx();
    input.object->scl.z = njRoundOff(input.object->scl.z);
}

/** Decodes the placement's home offset on the opposite side of the enemy's facing. */
void EnemyReadReverseHomeOffset(taskwk *twp, EnemyWork *work) {
    NJS_VECTOR direction;
    EnemyHomeOffsetInput input;
    f32 fraction;

    input.object = twp;
    input.enemy = (EnemyControl *)work;
    fraction = njFraction(input.object->scl.z);
    direction.x = __fabsf((1000.0f) * fraction);
    direction.z = direction.y = enemy_float_zero;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, input.object->ang.y);
    njRotateZ(0, 0x8000);
    njCalcVector(0, &direction, &input.enemy->home_offset);
    njPopMatrixEx();
    input.object->scl.z = njRoundOff(input.object->scl.z);
}

void EnemyBallExec_Display(task *tp) {
    taskwk *twp = tp->twp;
    EnemyHeldObjectWork *work = (EnemyHeldObjectWork *)tp->mwp;
    NJS_VECTOR position;
    Angle3 angles;
    NJS_VECTOR scale;
    s32 player;
    taskwk *owner = 0;
    position.x = twp->pos.x;
    position.y = 2.5f + twp->pos.y;
    position.z = twp->pos.z;
    angles.x = 0;
    angles.y = 0;
    angles.z = 0;
    scale.x = 2.5f;
    scale.y = 2.5f;
    scale.z = 2.5f;
    for (player = 0; player < 4; ++player)
    {
        if ((playerpwp[player] != 0) && (playerpwp[player]->htp == tp))
        {
            owner = playertwp[player];
            break;
        }
    }

    if (owner != 0)
    {
        angles.x = owner->ang.x;
        angles.z = owner->ang.z;
    }
    DrawFieldMarkerModel(&position, &angles, &scale, 4);
    njSetTexture(work->textures);
    njPushMatrixEx();
    njTranslateEx(&position);
    njRotateY(0, twp->ang.y);
    gjScaleCurrentMatrix(&twp->scl);
    njTranslateEx(&work->offset);
    njCnkDrawCachedObject(work->object);
    njPopMatrixEx();
}

/** Spins the released enemy ball and replaces it with particles when it makes contact. */
void EnemyBallExec(task *tp) {
    taskwk *twp = tp->twp;
    EnemyHeldObjectWork *work = (EnemyHeldObjectWork *)tp->mwp;
    if (CheckRangeOut(tp) == 0) {
        if (twp->flag & 9) {
            FreeTask(tp);
            CreateAnimatedEnemyParticle(&twp->pos, &work->motion.spd, (2.0f));
        } else {
            ObjectMovableUpdateSmall(tp);
            twp->scl.x = ApproachFloat(twp->scl.x, work->scale.x, (0.01f));
            twp->scl.y = ApproachFloat(twp->scl.y, work->scale.y, (0.01f));
            twp->scl.z = ApproachFloat(twp->scl.z, work->scale.z, (0.01f));
            twp->ang.y += 0x200;
        }
    }
}

void EnemyBallExec_Destroy(task *tp) {
}

/** Creates a carryable enemy ball in the player's right hand and initializes its collision. */
task *CreateHeldEnemyBall(s32 player, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures, NJS_VECTOR *scale, const NJS_VECTOR *offset) {
    task *tp;
    EnemyHeldObjectWork *work;
    tp = CreateElementalTask(2, 2, EnemyBallExec, enemy_enemyballexec_text);
    if (tp == 0) {
        return 0;
    }
    work = syCalloc(1, sizeof(*work));
    if (work == 0) {
        DestroyTask(tp);
        return 0;
    }
    tp->mwp = &work->motion;
    CCL_Init(tp, create_held_enemy_ball_collision_shapes, 2, 4);
    work->scale = *scale;
    if (offset != 0) {
        work->offset = *offset;
    }
    work->object = object;
    work->textures = textures;
    tp->twp->pos = playerpwp[player]->righthand_pos;
    HoldTaskP(player, tp);
    ObjectMovableInitialize(tp->twp, tp->mwp, 10);
    tp->dest = EnemyBallExec_Destroy;
    tp->disp = EnemyBallExec_Display;
    return tp;
}

const f32 enemyContactHeightCorrectionScale =
ASSET_enemyContactHeightCorrectionScale
;
const f32 enemyHitScaleVelocityDamping =
ASSET_enemyHitScaleVelocityDamping
;
const f32 enemyDefaultPhysicsResponse =
ASSET_enemyDefaultPhysicsResponse
;
const f32 enemyFloorContactBacktrackFactor =
ASSET_enemyFloorContactBacktrackFactor
;
const f32 enemy_float_zero =
ASSET_enemy_float_zero
;

s16 enemyGroupActivationBits;
s32 (*enemyPositionTestCallback)(NJS_POINT3 *);
