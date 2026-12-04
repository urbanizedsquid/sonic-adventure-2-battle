#ifndef MAIN_PLAYER_ANIMATION_LOCAL_H
#define MAIN_PLAYER_ANIMATION_LOCAL_H
#include <MAIN/player_common_local.h>
#include <samt/shinobi/sg_maloc.h>

/* Existing independent Original motion/model tables, not one broad registry. */
extern playermot playerMotionCatalog[300];
extern playerobj playerObjectCatalog[532];
size_assert(playermot, 8);
size_assert(playerobj, 8);
size_assert(PL_ACTION, 16);
size_assert(NJS_MOTION, 12);
size_assert(mtnwk, 0x2C);
static_assert(sizeof(playerMotionCatalog) == 0x960);
static_assert(sizeof(playerObjectCatalog) == 0x10A0);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);
static_assert(offsetof(PL_ACTION, mtnmode) == 4);
static_assert(offsetof(PL_ACTION, next) == 6);
static_assert(offsetof(PL_ACTION, frame) == 8);
static_assert(offsetof(PL_ACTION, racio) == 0xC);
static_assert(offsetof(mtnwk, reqaction) == 2);
static_assert(offsetof(mtnwk, action) == 4);
static_assert(offsetof(mtnwk, nextaction) == 8);
static_assert(offsetof(mtnwk, acttimer) == 0xA);
static_assert(offsetof(mtnwk, flag) == 0xC);
static_assert(offsetof(mtnwk, nframe) == 0x10);
static_assert(offsetof(mtnwk, start_frame) == 0x18);
static_assert(offsetof(mtnwk, plactptr) == 0x24);
static_assert(offsetof(mtnwk, plmtnptr) == 0x28);
/* Original uses signed halfword projections for selected unsigned SDK fields. */
#define PLAYER_ANIMATION_SIGNED(member) (*(const s16 *)&(member))
void *MAlloc(u32 bytes);
void FreePlayerMotionKeyBuffers(mtnwk *work);
void BuildPlayerMotionBlend(mtnwk *work);
void ResetPlayerMotionPlaybackFrame(mtnwk *work);
#include <MAIN/player_motion_api.h>
void player_anim_step(mtnwk *work);
void player_deflect(taskwk *work, playerwk *player, CSTS *contact,
                 const NJS_VECTOR *direction);
static_assert(offsetof(playerwk, last_attr) == 0x8C);
static_assert(offsetof(CSTS, onpoly) == 0x54);
static_assert(offsetof(playerwk, p.jog_speed) == 0xE4);
#endif
