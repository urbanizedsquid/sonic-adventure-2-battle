#ifndef RECOVERED_STG52D_BOARD_H
#define RECOVERED_STG52D_BOARD_H
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

#include <OBJECT/ride_board_motion.h>

void o_ce_board_1(s32 player, NJS_TEXLIST **texture, NJS_CNK_OBJECT **board, GJS_OBJECT **shadow);
void BoardStoreDrawMatrix(NJS_CNK_OBJECT *object);
#endif
