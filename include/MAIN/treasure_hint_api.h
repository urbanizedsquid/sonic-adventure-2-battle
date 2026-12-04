#ifndef MAIN_TREASURE_HINT_API_H
#define MAIN_TREASURE_HINT_API_H

#include <sa2b_types.h>

typedef struct TreasureHintEntry {
    s8 kind;
    s8 identity;
    s16 message[3];
} TreasureHintEntry;

size_assert(TreasureHintEntry, 8);

void hunt_set_hints(TreasureHintEntry *entries);

#endif
