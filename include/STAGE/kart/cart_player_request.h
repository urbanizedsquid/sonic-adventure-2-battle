#ifndef RECOVERED_CART_PLAYER_REQUEST_H
#define RECOVERED_CART_PLAYER_REQUEST_H

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stl/stddef.h>

/* Shared constructor input, written by the race setup and read by the actor. */
typedef struct PlayerRequest {
    int is_player;
    int character;
    int slot;
    NJS_POINT3 position;
    NJS_ANGLE3 rotation;
} PlayerRequest;

size_assert(PlayerRequest, 36);
static_assert(offsetof(PlayerRequest, is_player) == 0);
static_assert(offsetof(PlayerRequest, character) == 4);
static_assert(offsetof(PlayerRequest, slot) == 8);
static_assert(offsetof(PlayerRequest, position) == 12);
static_assert(offsetof(PlayerRequest, rotation) == 24);

task *CreateCartRacerTask(PlayerRequest *request);

#endif
