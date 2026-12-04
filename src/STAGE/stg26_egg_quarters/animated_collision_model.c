/** Egg Quarters fire pots and the collision volumes used by its hidden regions. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <stddef.h>
extern CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_1[2];
extern NJS_TEXLIST *egg_quarters_animated_model_collision_and_light_texture_lists_1[];
extern NJS_TEXLIST *egg_quarters_animated_model_collision_and_light_texture_lists_2[3];
extern GJS_MODEL *egg_quarters_firepot_models_ginja_model_table[3];
extern NJS_CNK_MODEL *egg_quarters_animated_model_collision_and_light_chunk_model_table[3];
extern s32 egg_quarters_animated_model_collision_and_light_signed_words;
extern f32 eggquater_firepot_models_float_value;
f32 fabsf(f32);
s32 CheckRangeOut(task *);
void DrawScaledPlatform(GJS_MODEL *, const NJS_VECTOR *);
void VectorScaledDraw(NJS_CNK_MODEL *, const NJS_VECTOR *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void SaveControl3D(void);
void LoadControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void gjSetChunkBlendFlags(s32);
void gjSetRenderControlMask(u32, u32);
void __njColorBlendingMode(s32, s32);
void AnimatedCollisionModelDestroy(task *);
void ObjectFirePotExec(task *);
void ObjectFirePotDisp(task *);
void AnimatedCollisionModelDisplayDelayed(task *);
size_assert(CCL_INFO, 48);
void ObjectFirePot(task *owner)
{
    taskwk *work = owner->twp;
    CCL_INFO collision[2];
    if (!CheckRangeOut(owner)) {
        owner->disp = ObjectFirePotDisp;
        owner->disp_dely = AnimatedCollisionModelDisplayDelayed;
        owner->exec = ObjectFirePotExec;
        owner->dest = AnimatedCollisionModelDestroy;
        collision[0] = egg_quarters_animated_model_collision_and_light_collision_shapes_1[0];
        collision[1] = egg_quarters_animated_model_collision_and_light_collision_shapes_1[1];
        collision[0].a *= 1.0f + owner->twp->scl.x;
        collision[0].b *= 1.0f + owner->twp->scl.y;
        collision[0].center.y *= 1.0f + owner->twp->scl.y;
        collision[1].a *= 1.0f + owner->twp->scl.x;
        collision[1].b *= 1.0f + owner->twp->scl.y;
        collision[1].center.y *= 1.0f + owner->twp->scl.y;
        CCL_Init(owner, collision, 2, 4);
        work->ang.x = work->ang.z = 0;
        owner->work.l = 16.0f * (0.000030517578125f * rand());
    }
}



void AnimatedCollisionModelDestroy(task *owner)
{
}


void ObjectFirePotExec(task *owner)
{
    taskwk *work = owner->twp;
    NJS_POINT3 position;
    if (!CheckRangeOut(owner)) {
        position = work->pos;
        position.y += 8.0f * (1.0f + owner->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) <
            eggquater_firepot_models_float_value)
            SE_CallV2_Timer(0, owner, 1,
                            (short)egg_quarters_animated_model_collision_and_light_signed_words, 15,
                            &position);
        CCL_Entry(owner);
        if (++owner->work.l >= 16)
            owner->work.l = 0;
    }
}

void ObjectFirePotDisp(task *owner)
{
    taskwk *work = owner->twp;
    NJS_POINT3 scale;
    scale.x = scale.z = 1.0f + owner->twp->scl.x;
    scale.y = 1.0f + owner->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(egg_quarters_animated_model_collision_and_light_texture_lists_1
                     [(int)fabsf(owner->twp->scl.z) % 3]);
    DrawScaledPlatform(
        egg_quarters_firepot_models_ginja_model_table[(int)fabsf(owner->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}

void AnimatedCollisionModelDisplayDelayed(task *owner)
{
    taskwk *work = owner->twp;
    int flags;
    unsigned short texture;
    NJS_POINT3 scale;
    NJS_POINT3 position;
    scale.x = scale.z = 1.0f + owner->twp->scl.x;
    scale.y = 1.0f + owner->twp->scl.y;
    flags = egg_quarters_animated_model_collision_and_light_chunk_model_table
                [(int)fabsf(owner->twp->scl.z) % 3]
                    ->plist[7] &
            0xC000;
    texture = flags | owner->work.l;
    egg_quarters_animated_model_collision_and_light_chunk_model_table
        [(int)fabsf(owner->twp->scl.z) % 3]
            ->plist[7] = texture;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njTranslate(0, 0.0f, 17.9449f, 0.0f);
    njGetTranslation(0, &position);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&position);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xb00);
    njSetTexture(egg_quarters_animated_model_collision_and_light_texture_lists_2
                     [(int)fabsf(owner->twp->scl.z) % 3]);
    VectorScaledDraw(egg_quarters_animated_model_collision_and_light_chunk_model_table
                         [(int)fabsf(owner->twp->scl.z) % 3],
                     &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}

#include <samt/core.h>
extern CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_2[];
extern int32_t CheckRangeOut(task *tp);
#include <common/spring_player_platform.h>
extern void UpdateRegionContacts(task *);
void ObjectHidecoliDisp(task *);
/** Builds the placed collision region with the selected shape and routes its contacts to the region tracker. */
void ObjectHidecoli(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    twp->wtimer = twp->ang.z & 3;
    twp->ang.x = 0;
    twp->ang.z &= ~255;
    CCL_Init(tp, &egg_quarters_animated_model_collision_and_light_collision_shapes_2[twp->wtimer],
             1, 4);
    twp->cwp->info->a = twp->scl.x;
    twp->cwp->info->b = twp->scl.y;
    twp->cwp->info->c = twp->scl.z;
    if (twp->wtimer == 0)
        twp->cwp->info->angz = twp->ang.z;
    CCL_CalcRangeFromWork(twp->cwp);
    tp->exec = UpdateRegionContacts;
    tp->disp = ObjectHidecoliDisp;
}

void ObjectHidecoliDisp(task *tp)
{
}

/* HIDECOLI and HIDELIGHT gather one contact flag for each player. */
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>


extern s32 egg_quarters_region_player_hits[2];
s32 CheckRangeOut(task *tp);
void PublishHideRegionHits(task *tp);

s32 IsRegionPlayerHit(colliwk *cwp, s32 player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateRegionContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsRegionPlayerHit(cwp, player))
            egg_quarters_region_player_hits[player] = 1;
    }
    CCL_Entry(tp);
}

void ObjectHideColiManager(task *tp)
{
    tp->exec = PublishHideRegionHits;
}

extern s32 egg_quarters_region_contacts_state_signed_words_1[2];

void PublishHideRegionHits(task *tp)
{
    s32 *pending = egg_quarters_region_player_hits;
    s32 value = *pending;
    s32 *current = egg_quarters_region_contacts_state_signed_words_1;

    current[0] = value;
    *pending++ = 0;
    current[1] = *pending;
    *pending = 0;
}

/* HIDECOLI and HIDELIGHT gather one contact flag for each player. */
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO egg_quarters_animated_model_collision_and_light_collision_shapes_3[4];
size_assert(CCL_INFO, 0x30);

s32 CheckRangeOut(task *tp);
void CCL_CalcRangeFromWork(colliwk *work);
void UpdateHideLightContacts(task *tp);
void ObjectHidelightDisp(task *tp);

void ObjectHidelight(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~255;
    CCL_Init(tp, &egg_quarters_animated_model_collision_and_light_collision_shapes_3[work->wtimer], 1, 4);
    work->cwp->info->a = work->scl.x;
    work->cwp->info->b = work->scl.y;
    work->cwp->info->c = work->scl.z;
    if (work->wtimer == 0)
        work->cwp->info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
    tp->exec = UpdateHideLightContacts;
    tp->disp = ObjectHidelightDisp;
}

void ObjectHidelightDisp(task *tp)
{
}

extern s32 egg_quarters_region_contacts_state_signed_words_2[2];
s32 CheckRangeOut(task *tp);
void PublishRegionHits(task *tp);

s32 IsHideLightPlayerHit(colliwk *cwp, s32 player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateHideLightContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsHideLightPlayerHit(cwp, player))
            egg_quarters_region_contacts_state_signed_words_2[player] = 1;
    }
    CCL_Entry(tp);
}

void ObjectHideLightManager(task *tp)
{
    tp->exec = PublishRegionHits;
}

extern s32 egg_quarters_torch_light_previous[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32 index, s32 player);

void PublishRegionHits(task *tp)
{
    s32 player;
    for (player = 0; player < 2; ++player) {
        if (egg_quarters_region_contacts_state_signed_words_2[player]) {
            if (!egg_quarters_torch_light_previous[player])
                SetPlayerLightIndex(5, player);
        } else {
            if (egg_quarters_torch_light_previous[player])
                SetPlayerLightIndex(currentStageLightIndex, player);
        }
        egg_quarters_torch_light_previous[player] = egg_quarters_region_contacts_state_signed_words_2[player];
        egg_quarters_region_contacts_state_signed_words_2[player] = 0;
    }
}
