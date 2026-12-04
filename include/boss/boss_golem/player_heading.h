#ifndef BOSS_GOLEM_PLAYER_HEADING_H
#define BOSS_GOLEM_PLAYER_HEADING_H

#define DEFINE_GOLEM_PLAYER_HEADING_CHECK() \
int GolemIsPlayerHeadingNegative(void) { \
 \
    int angle = GolemPlayerHeading(); \
 \
    if (AngleDelta(0x4000 - playertwp[0]->angle.y, angle) < 0) return 1; \
 \
    else return 0; \
 \
}

#endif
