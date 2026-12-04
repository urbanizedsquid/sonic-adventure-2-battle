#ifndef SA2B_OBJECT_CONTAINER_H
#define SA2B_OBJECT_CONTAINER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <CCL.h>
#include <set.h>
#include <stl/stddef.h>

/* Container tasks store their sampled ground height in the inline awp word. */
typedef union {
    anywk *pointer;
    f32 height;
} CONTAINER_INLINE_WORD;
#define CONTAINER_GROUND(tp) (((CONTAINER_INLINE_WORD *)&(tp)->awp)->height)

typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} CONTAINER_FRAGMENT;
typedef struct {
    s32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    void *opaquePointerBeforeModel;
    NJS_CNK_MODEL *model;
} CONTAINER_MODEL;

void RegisterStackedContainer(task *tp);
void UnregisterStackedContainer(task *tp);
s32 CCL_GetHitCount(task *tp);
CCL_HIT_INFO *CCL_GetHitInfo(task *tp, s32 index);
BOOL player_breaks_task(task *tp, task *other);
void CreateObjectCollisionChildTask(task *tp, s32, s32, CCL_INFO *info, s32 count, s32);
void EmitRectangularDust(const NJS_POINT3 *position, f32, f32, const Angle3 *angle, f32, f32, f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32, f32, f32);
void AdvanceStackedObjectsAbove(NJS_VECTOR *position);
void DebrisCreateChunkFragment(NJS_POINT3 *position, s32, NJS_VECTOR *velocity, Angle angle,
                 f32 speed, f32 ground, NJS_CNK_MODEL *model, NJS_TEXLIST *textures);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *position, s32, NJS_VECTOR *velocity, Angle angle,
                 f32 speed, f32 ground, NJS_CNK_MODEL *model,
                 NJS_CNK_MODEL *convertedModel, NJS_TEXLIST *textures);
void SE_CallV2_Timer(s32 sound, taskwk *work, s32, s16, s32, NJS_VECTOR *position);
void AddScore(s32 score);
#include <MAIN/minimal_api.h>
void SelectShadowTextures(s32 alpha, NJS_POINT3 *position, f32 radius);
void ClearShadowTextureState(void);
void gjSetTexMtx(NJS_POINT3 *position, Angle3 *angle);
void ds_DrawModelClip(NJS_CNK_MODEL *model);

typedef char container_task_size[sizeof(task) == 0x50 ? 1 : -1];
typedef char container_inline_size[sizeof(CONTAINER_INLINE_WORD) == 4 ? 1 : -1];
typedef char container_inline_offset[offsetof(task, awp) == 0x40 ? 1 : -1];
typedef char container_hit_task[offsetof(CCL_HIT_INFO, hit_tp) == 4 ? 1 : -1];
typedef char container_fragment_size[sizeof(CONTAINER_FRAGMENT) == 12 ? 1 : -1];
typedef char container_model_size[sizeof(CONTAINER_MODEL) == 16 ? 1 : -1];
typedef char container_model_texture[offsetof(CONTAINER_MODEL, textures) == 4 ? 1 : -1];
typedef char container_model_pointer[offsetof(CONTAINER_MODEL, model) == 12 ? 1 : -1];
typedef char container_fragment_count[offsetof(CONTAINER_FRAGMENT, count) == 8 ? 1 : -1];
typedef char container_gj_radius[offsetof(GJS_MODEL, r) == 0x20 ? 1 : -1];
typedef char container_player_equipment[offsetof(playerwk, equipment) == 0x24 ? 1 : -1];
typedef char container_collision_info[offsetof(colliwk, info) == 0xC ? 1 : -1];
#endif
