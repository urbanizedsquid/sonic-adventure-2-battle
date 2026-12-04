/** Mad Space containers break after a qualifying attack from a character with the required upgrade. */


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

extern ModelRenderInfo mad_space_2p_sikake_20_21_model_render_info_values[4];
extern FragmentCollapseSpec MadSpace2pFragmentGroups_01[3];
extern s32 equipment_breakable_signed_word_state;
extern CCL_INFO mad_space_2p_sikake_20_21_model_collision_shapes[];
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_01;
extern NJS_CNK_MODEL mad_space_2p_sikake_20_21_model_model;
void DebrisCreateChunkFragmentWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                          void *, void *, NJS_TEXLIST *, u32);
void EfCrash3DWithFlags(NJS_POINT3 *, s32, NJS_VECTOR *, Angle, f32, f32,
                         void *, NJS_TEXLIST *, u32);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
task *CCL_IsHitPlayer(task *);
void AddScore(s32);
void DeadOut(task *);

void CreateBreakableCapture(task *);
void ObjectMdcontwood(task *);
void EquipmentBreakableDestroy(task *);
void EquipmentBreakableExec(task *);
void EquipmentBreakableDisplay(task *);
s32 CanBreakWithEquipment(task *, task *);

#define DEBRIS_RANDOM() (0.000030517578125f * (f32)rand())

void EquipmentBreakableInit(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (playertwp[1])
            tp->exec = ObjectMdcontwood;
        else {
            tp->disp = EquipmentBreakableDisplay;
            tp->exec = EquipmentBreakableExec;
            tp->dest = EquipmentBreakableDestroy;
            work->smode = 0;
            CCL_InitShare(tp, mad_space_2p_sikake_20_21_model_collision_shapes, 1, 4);
        }
    }
}


void EquipmentBreakableDestroy(task *tp)
{
}


s32 IsBreakableContact(task *tp, task *other) {
    taskwk *work;
    s32 id;
    if (!other || !(work = other->twp))
        return 0;
    if (work && work->id == 6)
        return 1;
    if (work->cwp && (id = IsThisTaskPlayer(other)) != -1) {
        playerwk *player = playerpwp[id];
        taskwk *pw;
        colliwk *collision = tp->twp->cwp;
        pw = playertwp[id];
        if (((player->basechar == PLNO_SONIC || player->basechar == PLNO_SHADOW) &&
             pw->mode >= 0x3d && pw->mode <= 0x44 && !(collision->flag & 2)) ||
            (player->basechar == PLNO_SONIC && pw->mode == 0x45) ||
            ((player->basechar == PLNO_KNUCKLES ||
          player->basechar == PLNO_ROUGE) &&
             (((collision->flag & 2) && collision->hit_cwp->mytask == other) ||
              player->mlotp == tp) &&
             ((player->m.action == 0x5e && player->m.nframe >= 3.0f) ||
              (player->m.action == 0x63 && player->m.nframe >= 3.0f) ||
          player->m.action == 0x73 ||
              PLAYER_ANIMATION_SIGNED(player->m.lastaction) == 0x73 ||
              PLAYER_ANIMATION_SIGNED(player->m.lastaction) == 0x7f)) ||
            ((player->basechar == PLNO_KNUCKLES ||
          player->basechar == PLNO_ROUGE) &&
             !(collision->flag & 2) && collision->hit_cwp->mytask == other &&
         pw->mode >= 0x47 && pw->mode <= 0x4d))
            return 1;
    }
    return 0;
}

s32 CanBreakWithEquipment(task *tp, task *other) {
    playerwk *player;
    s8 character;
    if (IsBreakableContact(tp, other) == 1) {
        if (((player = playerpwp[IsThisTaskPlayer(other)])->basechar ==
             PLNO_SONIC &&
             (player->equipment & EQUIP_SONIC_FLAMERING)) ||
            ((character = player->basechar) == PLNO_TAILS_WALKER &&
             (player->equipment & EQUIP_MILES_HYPERCANNON)) ||
            (character == PLNO_KNUCKLES &&
         (player->equipment & EQUIP_KNUCKLES_GROVES)) ||
            (character == PLNO_SHADOW &&
         (player->equipment & EQUIP_SHADOW_FLAMERING)) ||
            (character == PLNO_EGG_WALKER &&
         (player->equipment & EQUIP_EGGMAN_BAZOOKA)) ||
            (character == PLNO_ROUGE && (player->equipment & EQUIP_ROUGE_BOOTS)))
            return 1;
    }
    return 0;
}

void EquipmentBreakableExec(task *tp) {
    task *child;
    taskwk *work;
    task *hit;
    s32 player;
    s32 i;
    s32 group;
    s32 fragment;
    f32 degrees;
    NJS_POINT3 dustPosition;
    NJS_POINT3 fragmentPosition;
    NJS_VECTOR fragmentScale;
    work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->pos, 150.0f) != 0) {
            if (tp->ctp == NULL) {
                CreateChildTask(0U, CreateBreakableCapture, tp);
            }
        } else {
            if ((child = tp->ctp) != NULL) {
                FreeTask(child);
            }
        }
        switch (work->smode) {
        case 0:
            hit = CCL_IsHitPlayer(tp);
            if ((hit != NULL) && (CanBreakWithEquipment(tp, hit) != 0)) {
                dustPosition = work->pos;
                dustPosition.y += 10.0f;
                for (i = 0; i < 14; ++i) {
                    AL_CreateSphericalParticleBurst(&dustPosition, 7.0f + 3.0f * DEBRIS_RANDOM(),
                                                    0.5f + DEBRIS_RANDOM(),
                                                    2.5f + 4.0f * DEBRIS_RANDOM());
                }
                work->wtimer = 0;
                work->smode = 1;
                SE_CallV2_Timer(0x1011, work, 1, 0x7F, 0x50, &work->pos);
                if ((u8)hit->twp->id == 1) {
                    player = IsThisTaskPlayer(hit);
                    if ((player != -1) && ((playerpwp[player]->basechar != 0) ||
                                 (playertwp[player]->mode != 0x45))) {
                        SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                    }
                }
                AddScore(0x14);
            } else {
                CCL_Entry(tp);
            }
            break;
        case 1:
            if (work->wtimer++ > 2U) {
                fragmentPosition = work->pos;
                fragmentPosition.y += 10.0f;
                fragmentScale.x = 10.0f;
                fragmentScale.y = 10.0f;
                fragmentScale.z = 10.0f;
                if (equipment_breakable_signed_word_state != 0) {
                    for (group = 0; group < 3; ++group) {
                        for (fragment = 0; fragment < MadSpace2pFragmentGroups_01[group].count;
                 ++fragment) {
                            DebrisCreateChunkFragmentWithFlags(&fragmentPosition, 1, &fragmentScale,
                                   work->ang.y, 0.7f + 1.2f * DEBRIS_RANDOM(),
                                   -1000000.0f, MadSpace2pFragmentGroups_01[group].model,
                                                 mad_space_2p_sikake_20_21_model_render_info_values[1 + group].cachedModel,
                                                 MadSpace2pFragmentGroups_01[group].textures, 0);
                        }
                    }
                } else {
                    for (group = 0; group < 3; ++group) {
                        for (fragment = 0; fragment < MadSpace2pFragmentGroups_01[group].count;
                 ++fragment) {
                            EfCrash3DWithFlags(&fragmentPosition, 1, &fragmentScale,
                                  work->ang.y, 0.7f + 1.2f * DEBRIS_RANDOM(),
                                  -1000000.0f, MadSpace2pFragmentGroups_01[group].model,
                                                MadSpace2pFragmentGroups_01[group].textures, 0);
                        }
                    }
                }
                work->smode = 2;
            }
            CCL_Entry(tp);
            break;
        case 2:
            if (tp->ocp != NULL) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
            return;
        }
        degrees = 0.1f * work->scl.x;
        work->ang.x += (Angle)(182.04445f * degrees);
        degrees = 0.8f * work->scl.x;
        work->ang.y += (Angle)(182.04445f * degrees);
        work->ang.z += (Angle)(182.04445f * work->scl.x);
    }
}

void EquipmentBreakableDisplay(task *tp) {
    taskwk *twp = tp->twp;
    njSetTexture(&mad_space_2p_sikake_20_21_model_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateEx(&twp->ang, 0);
    if (equipment_breakable_signed_word_state)
        ds_DrawModelClip(mad_space_2p_sikake_20_21_model_render_info_values[0].cachedModel);
    else
        njCnkDrawDirectModel(&mad_space_2p_sikake_20_21_model_model);
    njPopMatrixEx();
}

#undef DEBRIS_RANDOM

#include <samt/core.h>

s32 equipment_breakable_signed_word_state;
