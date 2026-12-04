#ifndef MAIN_PLAYER_BLINK_H
#define MAIN_PLAYER_BLINK_H

#define PLAYER_BLINK_HIDDEN(timer, displayOverride) \
    (((timer) & 2U) != 0 && (displayOverride) == 0)

#endif
