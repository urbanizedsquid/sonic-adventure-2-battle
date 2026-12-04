#ifndef COMMON_EQUIPMENT_BREAKABLE_H
#define COMMON_EQUIPMENT_BREAKABLE_H

#include <sa2b_types.h>

#include <MAIN/c_colli_local.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/player_animation_local.h>
#include <MAIN/scene_draw_api.h>
#include <common/fragment_collapse_spec.h>
#include <common/model_render_info.h>
#include <common/phase_particle_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern ModelRenderInfo FragmentVisuals[4];
extern FragmentCollapseSpec FragmentGroups[3];
extern s32 VisualsReady;
extern CCL_INFO DebrisCollision[];
extern NJS_TEXLIST DebrisTextures;
extern NJS_CNK_MODEL DebrisModel;
void SpawnCachedFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                          void *, void *, NJS_TEXLIST *, u32);
void SpawnChunkFragments(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                         void *, NJS_TEXLIST *, u32);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
task *CCL_IsHitPlayer(task *);
void AddScore(s32);
void DeadOut(task *);

void CreateBreakableCapture(task *);
void CreateMultiplayerBreakable(task *);
void EquipmentBreakableDestroy(task *);
void EquipmentBreakableExec(task *);
void EquipmentBreakableDisplay(task *);
s32 CanBreakWithEquipment(task *, task *);
#endif
