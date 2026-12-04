#ifndef OBJECT_E1000_PATROL_H
#define OBJECT_E1000_PATROL_H

#define DEFINE_E1000_CHOOSE_PATROL_GOAL() \
    void Enemy1000ChoosePatrolGoal(Work *w, Enemy *e) { \
        float radius = sqrtf(e->rangeSquared); \
        e->goal.x = e->target.x + 0.2f * (radius * (RANDOM_UNIT - 0.5f)); \
        e->goal.y = e->target.y; \
        e->goal.z = e->target.z + 0.2f * (radius * (RANDOM_UNIT - 0.5f)); \
        e->goalYaw = (int)(10430.38043493439 * atan2f(e->goal.x - w->position.x, e->goal.z - w->position.z)) - 0x4000; \
    }

#define DEFINE_E1000_UPDATE_HEADING(HEADING_CALLBACK) \
    void HEADING_CALLBACK(Work *w, Enemy *e, Extra *p) { \
        if (!sa2GameState.paused) { \
            if (w->flags & 0x1000) EnemyTurnToHome(w, e); \
            else if (w->flags & 0x2000) { \
                int player = FindNearestPlayerIndex(&w->position); \
                if (player == 0) goto apply; \
                if (player != 1) return; \
            apply: EnemyTurnToPlayer(w, e, player); \
            } \
            else if (p->timer-- < 0 || ((w->collision->flags & 1) && w->collision->hit->flags)) { \
                Enemy1000ChoosePatrolGoal(w, e); \
                p->timer = 60.0f + 60.0f * (3.0f * RANDOM_UNIT); \
            } \
            else w->angle.y = AdjustAngle(w->angle.y, e->goalYaw, e->turn); \
        } \
    }

#define DEFINE_E1000_UPDATE_RANGE_FLAG() \
    void UpdateE1000RangeFlag(Work *w, Enemy *e) { \
        if (!sa2GameState.paused) { \
            if (EnemyHomeDistanceSquared(w, e) > (60.0f + w->scale.z) * (60.0f + w->scale.z)) w->flags |= 0x1000; \
            else w->flags &= ~0x1000; \
        } \
    }

#endif
