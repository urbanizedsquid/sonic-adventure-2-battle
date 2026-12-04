#ifndef CARTD_KART_HUD_POSITION_H
#define CARTD_KART_HUD_POSITION_H

#include <sa2b_types.h>

typedef struct KartHudPosition {
    int x;
    int y;
    int z;
} KartHudPosition;

size_assert(KartHudPosition, 12);

extern KartHudPosition CartRaceResultKartHudPositionValues[29];

struct Clock;

void DrawCartHudSprite(int frame, KartHudPosition *position, unsigned int flags);
void DrawCartHudClock(const struct Clock *time, KartHudPosition *position, unsigned int flags);
void DrawCartRemainingTime(int value, KartHudPosition *position);
void DrawCartRacePlace(int value, KartHudPosition *position);
void DrawCartLapCounter(int value, KartHudPosition *position);

#endif
