#ifndef MAIN_PLAYER_NEAREST_API_H
#define MAIN_PLAYER_NEAREST_API_H

struct njpt3;
typedef int PlayerNearestLookup(const struct njpt3 *position);
extern PlayerNearestLookup FindNearestPlayerIndex;

#endif
