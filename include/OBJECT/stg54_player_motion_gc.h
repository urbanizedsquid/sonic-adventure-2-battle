#ifndef OBJECT_STG54_PLAYER_MOTION_GC_H
#define OBJECT_STG54_PLAYER_MOTION_GC_H
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>
extern playermot PyramidCave2p54PrologEpilogPlayermotValues[9];
#include <MAIN/player_motion_api.h>

size_assert(playermot,8);
size_assert(playerwk,0x35C);
size_assert(mtnwk,0x2C);
static_assert(offsetof(playermot,idx)==0);
static_assert(offsetof(playermot,num)==2);
static_assert(offsetof(playermot,mot)==4);
static_assert(offsetof(playerwk,player)==0);
static_assert(offsetof(playerwk,m)==0x174);
static_assert(offsetof(mtnwk,flag)==0xC);
static_assert(sizeof(PyramidCave2p54PrologEpilogPlayermotValues)==0x48);
static_assert(sizeof(playerMotionCatalog)==0x960);
#endif
