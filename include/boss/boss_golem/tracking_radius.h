#ifndef SA2B_BOSS_BOSS_GOLEM_TRACKING_RADIUS_H
#define SA2B_BOSS_BOSS_GOLEM_TRACKING_RADIUS_H

#define DEFINE_GOLEM_TRACKING_RADIUS() \
int GolemPlayerInsideTrackingRadius(Task *t) { \
 \
    Vec3 position; \
 \
    position.x = playertwp[0]->position.x; \
 \
    position.y = 0.0f; \
 \
    position.z = playertwp[0]->position.z; \
 \
    return njScalor(&position) < 165.0f; \
 \
}

#endif
