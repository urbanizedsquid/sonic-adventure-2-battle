/** Grind Race ground monitors, their pickup icons and their local growth effects. */
#include <include/STAGE/stg54_grind_race/monitor_particle.h>

#include <common/item_growth_task.h>
#include <samt/shinobi/sg_maloc.h>

typedef NJS_POINT3 Vec3;
typedef struct Work {
    signed char mode;
    signed char kind;
    signed char id;
    signed char flags;
    short flag;
    short timer;
    int ax;
    int ay;
    int az;
    Vec3 position;
    Vec3 scale;
}
Work;
typedef struct Movement {
    char prefix[68];
    signed char player;
}
Movement;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*delayed)(Task *), (*shadow)(Task *);
    char rest[12];
    void *set;
    Work *work;
    Movement *movement;
    union {
        int item;
        void *ptr;
    }
    data;
};
typedef struct Player {
    char prefix[16];
    short flags;
}
Player;
typedef struct Game {
    char prefix[55];
    signed char special;
    char rest[68];
    unsigned frame;
}
Game;
typedef struct Reward {
    int id;
    void (*give)(Task *, int);
}
Reward;
extern Game sa2GameState;
extern Player *playerpwp[];
extern Reward pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[];
extern char PyramidCave2pGroundMonitorBrokenCollision[];
extern char pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01[];
extern char PyramidCave2pProximityRewardTextures[];
extern char PyramidCave2pProximityRewardCoverModel[];
extern char PyramidCave2pProximityRewardBaseModel[];
extern char PyramidCave2pProximityRewardModel[];
extern char pyramid_cave_2p_monitor_resource_bindings_expmanexec_name[];
extern s32 DisableObjectFog;
extern task *ItemGrowthTask;
extern s32 (*enemyPositionTestCallback)(Vec3 *);
extern int CheckBroken(Task *);
extern int CheckFlag0x20(Task *);
extern int IsThisTaskPlayer(Task *);
extern Task *CCL_IsHitPlayer(Task *), *CCL_GetBulletHitTask(Task *);
extern void SetBroken(Task *);
extern void SetFlag0x20(Task *);
extern void CCL_InitShare(Task *, void *, int, int);
extern void EnemyAllocWork(Task *);
extern void CCL_FreeWork(Task *);
extern void EnemyReleaseGroup(Task *);
extern void CCL_Entry(Task *);
extern void HUDItemIconAdd(int, int);
extern void EnemyBounceAttackingPlayer(int);
extern void SE_Call(int, int, int, short);
extern void SetPlayerRumble(int, int, int, int);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njScale(void *, float, float, float);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void gjDrawModel(void *);
extern void njCnkCacheDrawModel(void *);
extern void ProximityRewardDrawIcon(int, Vec3 *, int, float);
extern void AddScore(int);
extern void AddNumRing(int, int);
extern void AddMechHP(int, float);
extern void AddPlayerLives(int, int);
extern void CreatePlayerSpeedUp(int);
extern void GetBarrierP(int);
extern void GetThunderBarrierP(int);
extern void GetInvincibleBodyForAMomentP(int);
void GroundMonitorDrawBase(Task *);
void GroundMonitorDrawOverlay(Task *);
void GroundMonitorDestroy(Task *);
GrowthNode *ItemGrowthCreateDefault(Vec3 *);
extern int CheckRangeOut(Task *);
extern void BlendedRadiusChunkDraw(float, float);
extern float njDistanceP2P(Vec3 *, Vec3 *);
void GroundMonitorInitialize(Task *);
void GroundMonitorAppear(Task *);
void GroundMonitorCollect(Task *);
void GroundMonitorBreak(Task *);
void GroundMonitorDrawBroken(Task *);
/** Updates a ground monitor through its appearance, pickup and broken display states. */
void GoalRingChildInitialize(Task *t) {
    Work *w = t->work;
    if (w->kind || !CheckRangeOut(t)) {
        if (w->mode == 0 || w->mode == 1 || w->mode == 2) {
            t->display = GroundMonitorDrawBase;
            t->shadow = GroundMonitorDrawOverlay;
        }
        else if (w->mode == 3 || w->mode == 4) {
            t->display = GroundMonitorDrawBroken;
            t->shadow = 0;
        }
        switch (w->mode) {
        case 0: GroundMonitorInitialize(t);
            break;
        case 1: GroundMonitorAppear(t);
            break;
        case 2: GroundMonitorCollect(t);
            break;
        case 3: GroundMonitorBreak(t);
            break;
        case 4: case 5: CCL_Entry(t);
            break;
        case 6: GroundMonitorDestroy(t);
        default: w->mode = 0;
            break;
        }
    }
}

void GroundMonitorInitialize(Task *t) {
    Work *w = t->work;
    w->mode = 1;
    w->scale.z = 0.0f;
    w->scale.y = 0.0f;
    t->data.item = (int)w->scale.x;
    if (t->data.item >= 11) t->data.item = 10;
    else if (t->data.item < 0) t->data.item = 0;
    if ((t->set && !CheckBroken(t) && CheckFlag0x20(t)) || (w->kind && t->parent->set && !CheckBroken(t->parent) && CheckFlag0x20(t->parent))) {
        if (pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[t->data.item].id == 10) {
            int i;
            for (i = 0; i < 11; i++) if (pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[i].id == 7) {
                    t->data.item = i;
                    break;
                }
        }
    }
    if ((t->set && CheckBroken(t)) || (w->kind && t->parent->set && CheckBroken(t->parent))) {
        CCL_InitShare(t, PyramidCave2pGroundMonitorBrokenCollision, 2, 4);
        w->mode = 4;
    }
    else CCL_InitShare(t, pyramid_cave_2p_monitor_resource_bindings_collision_shapes_01, 2, 2);
    EnemyAllocWork(t);
    t->destroy = GroundMonitorDestroy;
    t->display = GroundMonitorDrawBase;
    t->shadow = GroundMonitorDrawOverlay;
}

void GroundMonitorAppear(Task *t) {
    Work *w = t->work;
    if (sa2GameState.special) {
        w->scale.z = 1.0f;
        w->mode = 2;
    }
    else {
        w->scale.z += 0.11f;
        if (w->scale.z >= 1.0f) {
            w->mode = 2;
            w->scale.z = 1.0f;
        }
        w->scale.y += 5.0f;
    }
}

void GroundMonitorCollect(Task *t) {
    Task *hit = 0;
    Work *w = t->work;
    Movement *m = t->movement;
    int player;
    if (((w->flag & 4) && m->player != -1) || (hit = CCL_IsHitPlayer(t)) || (hit = CCL_GetBulletHitTask(t))) {
        if (!hit || (player = IsThisTaskPlayer(hit)) < 0) player = m->player;
        if (player >= 0) {
            Vec3 v;
            Vec3 p;
            if (!(playerpwp[player]->flags & 0x4000)) {
                HUDItemIconAdd(player, pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[t->data.item].id);
                pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[t->data.item].give(t, player);
                EnemyBounceAttackingPlayer(player);
            }
            w->mode = 3;
            p = w->position;
            p.y += 7.5f;
            v.x = 0.0f;
            v.y = 0.1f;
            v.z = 0.0f;
            ItemBoxCreateSnowParticle(&p, &v, 6.0f);
            SE_Call(0x800D, 0, 0, 0);
            SetPlayerRumble(player, 1, 48, 0);
            if (t->set) SetBroken(t);
            else if (w->kind && t->parent->set) SetBroken(t->parent);
        }
    }
    CCL_Entry(t);
    if (!sa2GameState.special) w->scale.y += 5.0f;
}

void GroundMonitorBreak(Task *t) {
    Work *w = t->work;
    CCL_FreeWork(t);
    CCL_InitShare(t, PyramidCave2pGroundMonitorBrokenCollision, 2, 4);
    w->mode = 4;
}

void GroundMonitorDrawBase(Task *t) {
    Work *w = t->work;
    njSetTexture(PyramidCave2pProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->ay);
    njRotateZ(0, w->az);
    njScale(0, w->scale.z, w->scale.z, w->scale.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(PyramidCave2pProximityRewardCoverModel);
    gjDrawModel(PyramidCave2pProximityRewardBaseModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDrawOverlay(Task *t) {
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->ay);
    njRotateZ(0, w->az);
    njScale(0, w->scale.z, w->scale.z, w->scale.z);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[t->data.item].id != 7) {
        Vec3 p;
        p.x = 0.0f;
        p.y = 7.5f;
        p.z = 0.0f;
        ProximityRewardDrawIcon(pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[t->data.item].id, &p, (int)(182.04445f * w->scale.y), 6.0f);
    }
    njSetTexture(PyramidCave2pProximityRewardTextures);
    njCnkCacheDrawModel(PyramidCave2pProximityRewardModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GroundMonitorDrawBroken(Task *t) {
    Work *w = t->work;
    njSetTexture(PyramidCave2pProximityRewardTextures);
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->ay);
    njRotateZ(0, w->az);
    gjDrawModel(PyramidCave2pProximityRewardCoverModel);
    njPopMatrixEx();
}

void GroundMonitorDestroy(Task *t)
#define GROUND_MONITOR_DESTROY_FWP data . item
{
    EnemyReleaseGroup( t );
     t -> GROUND_MONITOR_DESTROY_FWP  =  0 ;
}
#undef GROUND_MONITOR_DESTROY_FWP


void GroundMonitorGrantRing10(Task *t, int player) {
    AddScore(100);
    AddNumRing(player, 10);
    AddMechHP(player, 0.5f);
}

void GroundMonitorGrantLife(Task *t, int player)
{
    AddScore(200);
    AddPlayerLives(player, 1);
    if ( t -> work -> kind  &&  t -> parent -> set ) SetFlag0x20( t -> parent );
    else if ( t -> set ) SetFlag0x20( t );
}


void GroundMonitorGrantRing5(Task *t, int player) {
    AddScore(50);
    AddNumRing(player, 5);
    AddMechHP(player, 0.25f);
}

void GroundMonitorGrantSpeedUp(Task *t, int player)
{
    AddScore(200);
    CreatePlayerSpeedUp(player);
}


void GroundMonitorGrantRing20(Task *t, int player) {
    AddScore(200);
    AddNumRing(player, 20);
    AddMechHP(player, 1.0f);
}

void GroundMonitorGrantBarrier(Task *t, int player)
{
    AddScore(200);
    GetBarrierP(player);
}


void GroundItemGrantGrowth(Task *t, int player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& t -> work -> position );
}


void GroundItemGrantMechHP12(Task *t, int player) {
    AddScore(200);
    AddMechHP(player, 12.0f);
}

void GroundMonitorGrantThunderBarrier(Task *t, int player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}




void GroundItemGrantNone(Task *t, int player)
{
}

void GroundMonitorGrantInvincibility(Task *t, int player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}


void ItemMonitorGiveById(int player, int item) {
    if (!(playerpwp[player]->flags & 0x4000) && item != 7) {
        int i;
        for (i = 0; i < 11; i++) if (pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[i].id == item) {
                HUDItemIconAdd(player, pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[i].id);
                pyramid_cave_2p_monitor_resource_bindings_runtime_reward_action_values[i].give(0, player);
                break;
            }
    }
}

GrowthNode *ItemGrowthCreateDefault(Vec3 *p)
{
    GrowthNode *node = 0;

    if (!ItemGrowthTask) {
        ItemGrowthTask = CreateElementalTask(IM_TWK, LEV_3, ExpManExec, pyramid_cave_2p_monitor_resource_bindings_expmanexec_name);
        if (ItemGrowthTask) {
            ItemGrowthTask->disp = ItemGrowthDraw;
            ItemGrowthTask->dest = ItemGrowthDestroy;
        }
    }
    if (ItemGrowthTask) {
        node = syCalloc(1, sizeof(GrowthNode));
        if (node) {
            task *owner;

            if (!enemyPositionTestCallback)
                enemyPositionTestCallback = ItemGrowthQuery;
            owner = ItemGrowthTask;
            node->position = *p;
            node->radius = 0.0f;
            node->next = ITEM_GROWTH_HEAD(owner);
            node->limit = 500.0f;
            owner->fwp = (struct forcewk *)node;
        }
    }
    return node;
}
