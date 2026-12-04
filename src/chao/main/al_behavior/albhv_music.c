#include "assets/ChaoMain/al_music_models_inc.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/chao/al_parts.h>
#include <include/chao/shared/albhv_music.h>

/* Exported polygon buffers retain their authored trailing null chunk words. */

/* Instrument polygon streams, normal vertices, model hierarchy and attachments. */
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(AL_ITEM_INFO, 32);
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} MUSIC_NORMAL_VERTEX;
size_assert(MUSIC_NORMAL_VERTEX, 24);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[18];
    u32 end;
} MUSIC_NORMAL_STREAM_18;
size_assert(MUSIC_NORMAL_STREAM_18, 444);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[19];
    u32 end;
} MUSIC_NORMAL_STREAM_19;
size_assert(MUSIC_NORMAL_STREAM_19, 468);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[24];
    u32 end;
} MUSIC_NORMAL_STREAM_24;
size_assert(MUSIC_NORMAL_STREAM_24, 588);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[37];
    u32 end;
} MUSIC_NORMAL_STREAM_37;
size_assert(MUSIC_NORMAL_STREAM_37, 900);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[4];
    u32 end;
} MUSIC_NORMAL_STREAM_4;
size_assert(MUSIC_NORMAL_STREAM_4, 108);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[45];
    u32 end;
} MUSIC_NORMAL_STREAM_45;
size_assert(MUSIC_NORMAL_STREAM_45, 1092);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[49];
    u32 end;
} MUSIC_NORMAL_STREAM_49;
size_assert(MUSIC_NORMAL_STREAM_49, 1188);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[55];
    u32 end;
} MUSIC_NORMAL_STREAM_55;
size_assert(MUSIC_NORMAL_STREAM_55, 1332);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[56];
    u32 end;
} MUSIC_NORMAL_STREAM_56;
size_assert(MUSIC_NORMAL_STREAM_56, 1356);
typedef struct {
    u32 header;
    u32 range;
    MUSIC_NORMAL_VERTEX vertices[63];
    u32 end;
} MUSIC_NORMAL_STREAM_63;
size_assert(MUSIC_NORMAL_STREAM_63, 1524);
extern NJS_TEXLIST texlist_al_toy;

Sint16 al_left_maraca_root_polygons[] = {ASSET_al_left_maraca_root_polygons};

MUSIC_NORMAL_STREAM_24 al_left_maraca_root_vertices = {ASSET_al_left_maraca_root_vertices};

NJS_CNK_MODEL al_left_maraca_root_model = {
#include "assets/ChaoMain/al_left_maraca_root_model.inc"
    al_left_maraca_root_model_fields_0((Sint32 *)&al_left_maraca_root_vertices,
                                       al_left_maraca_root_polygons)};

NJS_CNK_OBJECT al_left_maraca_root[2] = {
#include "assets/ChaoMain/al_left_maraca_root.inc"
    {al_left_maraca_root_fields_0(&al_left_maraca_root_model, NULL, NULL)},
    {al_left_maraca_root_fields_1(NULL, &al_left_maraca_root[0], NULL)},
};

Sint16 al_right_maraca_root_polygons[] = {ASSET_al_right_maraca_root_polygons};

MUSIC_NORMAL_STREAM_24 al_right_maraca_root_vertices = {ASSET_al_right_maraca_root_vertices};

NJS_CNK_MODEL al_right_maraca_root_model = {
#include "assets/ChaoMain/al_right_maraca_root_model.inc"
    al_right_maraca_root_model_fields_0((Sint32 *)&al_right_maraca_root_vertices,
                                        al_right_maraca_root_polygons)};

NJS_CNK_OBJECT al_right_maraca_root[2] = {
#include "assets/ChaoMain/al_right_maraca_root.inc"
    {al_right_maraca_root_fields_0(&al_right_maraca_root_model, NULL, NULL)},
    {al_right_maraca_root_fields_1(NULL, &al_right_maraca_root[0], NULL)},
};

Sint16 al_chao_hand_bell_root_polygons[] = {ASSET_al_chao_hand_bell_root_polygons};

MUSIC_NORMAL_STREAM_49 music_normal_stream_49 = {ASSET_music_normal_stream_49};

NJS_CNK_MODEL al_chao_hand_bell_root_model = {
#include "assets/ChaoMain/al_chao_hand_bell_root_model.inc"
    al_chao_hand_bell_root_model_fields_0((Sint32 *)&music_normal_stream_49,
                                          al_chao_hand_bell_root_polygons)};

NJS_CNK_OBJECT al_chao_hand_bell_root = {
#include "assets/ChaoMain/al_chao_hand_bell_root.inc"
    al_chao_hand_bell_root_fields_0(&al_chao_hand_bell_root_model, NULL, NULL)};

Sint16 alPairedDrumsPolygons[] = {ASSET_alPairedDrumsPolygons};

MUSIC_NORMAL_STREAM_56 music_normal_stream_56 = {ASSET_music_normal_stream_56};

NJS_CNK_MODEL alPairedDrumsModel = {
#include "assets/ChaoMain/alPairedDrumsModel.inc"
    alPairedDrumsModel_fields_0((Sint32 *)&music_normal_stream_56, alPairedDrumsPolygons)};

NJS_CNK_OBJECT alPairedDrumsObject[2] = {
#include "assets/ChaoMain/alPairedDrumsObject.inc"
    {alPairedDrumsObject_fields_0(&alPairedDrumsModel, NULL, NULL)},
    {alPairedDrumsObject_fields_1(NULL, &alPairedDrumsObject[0], NULL)},
};

Sint16 alPositiveAxisDrumstickPolygons[] = {ASSET_alPositiveAxisDrumstickPolygons};

MUSIC_NORMAL_STREAM_19 alPositiveAxisDrumstickVertices = {ASSET_alPositiveAxisDrumstickVertices};

NJS_CNK_MODEL alPositiveAxisDrumstickModel = {
#include "assets/ChaoMain/alPositiveAxisDrumstickModel.inc"
    alPositiveAxisDrumstickModel_fields_0((Sint32 *)&alPositiveAxisDrumstickVertices,
                                          alPositiveAxisDrumstickPolygons)};

NJS_CNK_OBJECT alPositiveAxisDrumstickObject[2] = {
#include "assets/ChaoMain/alPositiveAxisDrumstickObject.inc"
    {alPositiveAxisDrumstickObject_fields_0(&alPositiveAxisDrumstickModel, NULL, NULL)},
    {alPositiveAxisDrumstickObject_fields_1(NULL, &alPositiveAxisDrumstickObject[0], NULL)},
};

Sint16 alNegativeAxisDrumstickPolygons[] = {ASSET_alNegativeAxisDrumstickPolygons};

MUSIC_NORMAL_STREAM_19 alNegativeAxisDrumstickVertices = {ASSET_alNegativeAxisDrumstickVertices};

NJS_CNK_MODEL alNegativeAxisDrumstickModel = {
#include "assets/ChaoMain/alNegativeAxisDrumstickModel.inc"
    alNegativeAxisDrumstickModel_fields_0((Sint32 *)&alNegativeAxisDrumstickVertices,
                                          alNegativeAxisDrumstickPolygons)};

NJS_CNK_OBJECT alNegativeAxisDrumstickObject[2] = {
#include "assets/ChaoMain/alNegativeAxisDrumstickObject.inc"
    {alNegativeAxisDrumstickObject_fields_0(&alNegativeAxisDrumstickModel, NULL, NULL)},
    {alNegativeAxisDrumstickObject_fields_1(NULL, &alNegativeAxisDrumstickObject[0], NULL)},
};

Sint16 al_chao_hand_flute_root_polygons[] = {ASSET_al_chao_hand_flute_root_polygons};

MUSIC_NORMAL_STREAM_55 music_normal_stream_55 = {ASSET_music_normal_stream_55};

NJS_CNK_MODEL al_chao_hand_flute_root_model = {
#include "assets/ChaoMain/al_chao_hand_flute_root_model.inc"
    al_chao_hand_flute_root_model_fields_0((Sint32 *)&music_normal_stream_55,
                                           al_chao_hand_flute_root_polygons)};

NJS_CNK_OBJECT al_chao_hand_flute_root = {
#include "assets/ChaoMain/al_chao_hand_flute_root.inc"
    al_chao_hand_flute_root_fields_0(&al_chao_hand_flute_root_model, NULL, NULL)};

Sint16 al_chao_hand_castanet_node1_polygons[] = {ASSET_al_chao_hand_castanet_node1_polygons};

MUSIC_NORMAL_STREAM_18 al_chao_hand_castanet_node1_vertices = {
    ASSET_al_chao_hand_castanet_node1_vertices};

NJS_CNK_MODEL al_chao_hand_castanet_node1_model = {
#include "assets/ChaoMain/al_chao_hand_castanet_node1_model.inc"
    al_chao_hand_castanet_node1_model_fields_0((Sint32 *)&al_chao_hand_castanet_node1_vertices,
                                               al_chao_hand_castanet_node1_polygons)};

NJS_CNK_OBJECT al_chao_hand_castanet_node1 = {
#include "assets/ChaoMain/al_chao_hand_castanet_node1.inc"
    al_chao_hand_castanet_node1_fields_0(&al_chao_hand_castanet_node1_model, NULL, NULL)};

Sint16 al_chao_hand_castanet_root_polygons[] = {ASSET_al_chao_hand_castanet_root_polygons};

MUSIC_NORMAL_STREAM_18 al_chao_hand_castanet_root_vertices = {
    ASSET_al_chao_hand_castanet_root_vertices};

NJS_CNK_MODEL al_chao_hand_castanet_root_model = {
#include "assets/ChaoMain/al_chao_hand_castanet_root_model.inc"
    al_chao_hand_castanet_root_model_fields_0((Sint32 *)&al_chao_hand_castanet_root_vertices,
                                              al_chao_hand_castanet_root_polygons)};

NJS_CNK_OBJECT al_chao_hand_castanet_root = {
#include "assets/ChaoMain/al_chao_hand_castanet_root.inc"
    al_chao_hand_castanet_root_fields_0(&al_chao_hand_castanet_root_model,
                                        &al_chao_hand_castanet_node1, NULL)};

Sint16 al_trumpet_root_polygons[] = {ASSET_al_trumpet_root_polygons};

MUSIC_NORMAL_STREAM_63 al_trumpet_root_vertices = {ASSET_al_trumpet_root_vertices};

NJS_CNK_MODEL al_trumpet_root_model = {
#include "assets/ChaoMain/al_trumpet_root_model.inc"
    al_trumpet_root_model_fields_0((Sint32 *)&al_trumpet_root_vertices, al_trumpet_root_polygons)};

NJS_CNK_OBJECT al_trumpet_root = {
#include "assets/ChaoMain/al_trumpet_root.inc"
    al_trumpet_root_fields_0(&al_trumpet_root_model, NULL, NULL)};

Sint16 al_left_cymbal_root_polygons[] = {ASSET_al_left_cymbal_root_polygons};

MUSIC_NORMAL_STREAM_45 al_left_cymbal_root_vertices = {ASSET_al_left_cymbal_root_vertices};

NJS_CNK_MODEL al_left_cymbal_root_model = {
#include "assets/ChaoMain/al_left_cymbal_root_model.inc"
    al_left_cymbal_root_model_fields_0((Sint32 *)&al_left_cymbal_root_vertices,
                                       al_left_cymbal_root_polygons)};

NJS_CNK_OBJECT al_left_cymbal_root[2] = {
#include "assets/ChaoMain/al_left_cymbal_root.inc"
    {al_left_cymbal_root_fields_0(&al_left_cymbal_root_model, NULL, NULL)},
    {al_left_cymbal_root_fields_1(NULL, &al_left_cymbal_root[0], NULL)},
};

Sint16 al_right_cymbal_root_polygons[] = {ASSET_al_right_cymbal_root_polygons};

MUSIC_NORMAL_STREAM_45 al_right_cymbal_root_vertices = {ASSET_al_right_cymbal_root_vertices};

NJS_CNK_MODEL al_right_cymbal_root_model = {
#include "assets/ChaoMain/al_right_cymbal_root_model.inc"
    al_right_cymbal_root_model_fields_0((Sint32 *)&al_right_cymbal_root_vertices,
                                        al_right_cymbal_root_polygons)};

NJS_CNK_OBJECT al_right_cymbal_root[2] = {
#include "assets/ChaoMain/al_right_cymbal_root.inc"
    {al_right_cymbal_root_fields_0(&al_right_cymbal_root_model, NULL, NULL)},
    {al_right_cymbal_root_fields_1(NULL, &al_right_cymbal_root[0], NULL)},
};

Sint16 al_tambourine_node5_polygons[] = {ASSET_al_tambourine_node5_polygons};

MUSIC_NORMAL_STREAM_4 al_tambourine_node5_vertices = {ASSET_al_tambourine_node5_vertices};

NJS_CNK_MODEL al_tambourine_node5_model = {
#include "assets/ChaoMain/al_tambourine_node5_model.inc"
    al_tambourine_node5_model_fields_0((Sint32 *)&al_tambourine_node5_vertices,
                                       al_tambourine_node5_polygons)};

NJS_CNK_OBJECT al_tambourine_node5 = {
#include "assets/ChaoMain/al_tambourine_node5.inc"
    al_tambourine_node5_fields_0(&al_tambourine_node5_model, NULL, NULL)};

Sint16 al_tambourine_node4_polygons[] = {ASSET_al_tambourine_node4_polygons};

MUSIC_NORMAL_STREAM_4 al_tambourine_node4_vertices = {ASSET_al_tambourine_node4_vertices};

NJS_CNK_MODEL al_tambourine_node4_model = {
#include "assets/ChaoMain/al_tambourine_node4_model.inc"
    al_tambourine_node4_model_fields_0((Sint32 *)&al_tambourine_node4_vertices,
                                       al_tambourine_node4_polygons)};

NJS_CNK_OBJECT al_tambourine_node4 = {
#include "assets/ChaoMain/al_tambourine_node4.inc"
    al_tambourine_node4_fields_0(&al_tambourine_node4_model, NULL, &al_tambourine_node5)};

Sint16 al_tambourine_node3_polygons[] = {ASSET_al_tambourine_node3_polygons};

MUSIC_NORMAL_STREAM_4 al_tambourine_node3_vertices = {ASSET_al_tambourine_node3_vertices};

NJS_CNK_MODEL al_tambourine_node3_model = {
#include "assets/ChaoMain/al_tambourine_node3_model.inc"
    al_tambourine_node3_model_fields_0((Sint32 *)&al_tambourine_node3_vertices,
                                       al_tambourine_node3_polygons)};

NJS_CNK_OBJECT al_tambourine_node3 = {
#include "assets/ChaoMain/al_tambourine_node3.inc"
    al_tambourine_node3_fields_0(&al_tambourine_node3_model, NULL, &al_tambourine_node4)};

Sint16 al_tambourine_node2_polygons[] = {ASSET_al_tambourine_node2_polygons};

MUSIC_NORMAL_STREAM_4 al_tambourine_node2_vertices = {ASSET_al_tambourine_node2_vertices};

NJS_CNK_MODEL al_tambourine_node2_model = {
#include "assets/ChaoMain/al_tambourine_node2_model.inc"
    al_tambourine_node2_model_fields_0((Sint32 *)&al_tambourine_node2_vertices,
                                       al_tambourine_node2_polygons)};

NJS_CNK_OBJECT al_tambourine_node2 = {
#include "assets/ChaoMain/al_tambourine_node2.inc"
    al_tambourine_node2_fields_0(&al_tambourine_node2_model, NULL, &al_tambourine_node3)};

Sint16 al_tambourine_node1_polygons[] = {ASSET_al_tambourine_node1_polygons};

MUSIC_NORMAL_STREAM_4 al_tambourine_node1_vertices = {ASSET_al_tambourine_node1_vertices};

NJS_CNK_MODEL al_tambourine_node1_model = {
#include "assets/ChaoMain/al_tambourine_node1_model.inc"
    al_tambourine_node1_model_fields_0((Sint32 *)&al_tambourine_node1_vertices,
                                       al_tambourine_node1_polygons)};

NJS_CNK_OBJECT al_tambourine_node1 = {
#include "assets/ChaoMain/al_tambourine_node1.inc"
    al_tambourine_node1_fields_0(&al_tambourine_node1_model, NULL, &al_tambourine_node2)};

Sint16 al_tambourine_root_polygons[] = {ASSET_al_tambourine_root_polygons};

MUSIC_NORMAL_STREAM_37 al_tambourine_root_vertices = {ASSET_al_tambourine_root_vertices};

NJS_CNK_MODEL al_tambourine_root_model = {
#include "assets/ChaoMain/al_tambourine_root_model.inc"
    al_tambourine_root_model_fields_0((Sint32 *)&al_tambourine_root_vertices,
                                      al_tambourine_root_polygons)};

NJS_CNK_OBJECT al_tambourine_root[2] = {
#include "assets/ChaoMain/al_tambourine_root.inc"
    {al_tambourine_root_fields_0(&al_tambourine_root_model, &al_tambourine_node1, NULL)},
    {al_tambourine_root_fields_1(NULL, &al_tambourine_root[0], NULL)},
};

AL_ITEM_INFO al_bell_right_hand_offset = {
    &al_chao_hand_bell_root, &texlist_al_toy, {0, 0, 0}, {0, 0, 0}};

AL_ITEM_INFO al_flute_right_hand_offset = {
    &al_chao_hand_flute_root, &texlist_al_toy, {0, 0, 0}, {0, 0, 0}};

AL_ITEM_INFO al_castanet_hand_offsets[2] = {
    {&al_chao_hand_castanet_root, &texlist_al_toy, {0, 0, 0}, {0, 0, 0}},
    {&al_trumpet_root, &texlist_al_toy, {0, 0, 0}, {0, 0, 0}}};

BHV_FUNC al_instrument_behaviors[9] = {ALBHV_PlayBell,    ALBHV_PlayCastanets,  ALBHV_PlayCymbals,
                                       ALBHV_PlayDrum,    ALBHV_PlayFlute,      ALBHV_PlayMaracas,
                                       ALBHV_PlayTrumpet, ALBHV_PlayTambourine, NULL};

#include <sa2b_types.h>
#include <samt/sonic/move.h>
#include <include/chao/shared/al_garden_map.h>
#include "include/chao/shared/albhv_music.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_knowledge.h"
#include "include/chao/shared/al_misc.h"
#include "include/chao/shared/al_field.h"
#include "include/chao/shared/al_intention.h"
#include "include/chao/shared/al_emotion.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_parts.h"
#include "samt/sonic/c_colli.h"
#include <stddef.h>
#include <stdlib.h>

size_assert(AL_BEHAVIOR, 0x35C);
size_assert(chaowk, 0x1D74);
#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32 sound, const void *id, s32 priority, s16 volume,
                         const NJS_POINT3 *pos);
extern void MOV_SetAimPos(task *tp, const NJS_POINT3 *aim);
#include <chao/shared/albhv_common.h>
extern s32 ALBHV_SitDown(task *tp);
extern void AL_SetItemWithTexlist(task *tp, int part, NJS_CNK_OBJECT *object,
                                  NJS_TEXLIST *textures);
extern void AL_SetLeftHandItem(task *tp, NJS_CNK_OBJECT *object, NJS_TEXLIST *textures);
extern NJS_TEXLIST texlist_al_toy;

void AL_ScoreBehaviorJoinMusic(task *tp, f32 *maximum)
{
    s32 *next;
    f32 score = 0.0f;
    u32 trigger = ChaoGlobal.IntentionHimaTrigger / 2;
    u32 value = AL_EmotionGetValue2(tp, 12);
    task *field = AL_IsHitKindWithNum(tp, 1, 165);
    s32 i;
    s32 count = 0;
    s32 music[8];
    s32 choice;
    if (*maximum >= 1.0f)
        return;
    if (field) {
        i = 0;
        next = music;
        for (; i < 8; ++i) {
            if (AL_KW_IsMusicFlagOn(tp, i)) {
                *next++ = i;
                ++count;
            }
        }
        if (value > trigger) {
            if (value < 7000)
                value += 3000;
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionHimaMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            if (count > 0) {
                choice = music[(s32)(njRandom() * (count - 0.00001f))];
                MOV_SetAimPos(tp, &field->twp->pos);
                AL_SetBehavior(tp, ALBHV_TurnToAim);
                AL_SetNextBehavior(tp, al_instrument_behaviors[choice]);
                AL_EmotionAdd(tp, 12, -4000);
                AL_EmotionAdd(tp, 13, -4000);
                AL_ClearIntention(tp);
                if (field->ptp)
                    AL_EmotionAdd(field->ptp, 13, -4000);
            } else {
                if (field->ptp)
                    MOV_SetAimPos(tp, &field->ptp->twp->pos);
                AL_SetBehavior(tp, ALBHV_TurnToAim);
                AL_SetNextBehavior(tp, ALBHV_SitDown);
                AL_SetNextBehavior(tp, ALBHV_ListenToMusic);
            }
            *maximum = 0.99f;
        }
    }
}

s32 AL_DecideBehaviorMusic(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    s32 *next;
    s32 i;
    s32 count = 0;
    s32 choice;
    Angle angle;
    u8 pad[8]; // stack padding
    s32 music[8];
    NJS_POINT3 position;
    CCL_ClearSearch();
    if (AL_IsHitKindWithNum(tp, 1, 165))
        return 0;
    i = 0;
    next = music;
    for (; i < 8; ++i) {
        if (AL_KW_IsMusicFlagOn(tp, i)) {
            *next++ = i;
            ++count;
        }
    }
    if (count > 0) {
        choice = music[(s32)(njRandom() * (count - 0.00001f))];
        angle = work->ang.y;
        position.x = work->pos.x + 8.0f * njSin(angle);
        position.y = work->pos.y;
        position.z = work->pos.z + 8.0f * njCos(angle);
        AL_SetBehavior(tp, al_instrument_behaviors[choice]);
        AL_ChildFieldCreateT(tp, 165, &position, 20.0f, (u16)(1800 + (s32)(njRandom() * 2401.0f)));
        return 1;
    }
    return 0;
}

s32 ALBHV_PlayMaracas(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 349);
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 1, -1);
        AL_SetItemWithTexlist(tp, 4, al_left_maraca_root, &texlist_al_toy);
        AL_SetItemWithTexlist(tp, 11, al_right_maraca_root, &texlist_al_toy);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- == 0 || AL_IsMotionStop(tp)) {
            if (njRandom() < 0.3f) {
                AL_SetMotionLinkStep(tp, 348, 10);
                if (!AL_IsStageChanging())
                    SE_CallAtPoint(16399, 0, 0, 40, &tp->twp->pos);
                if (njRandom() < 0.4f && !AL_IsStageChanging())
                    SE_CallAtPoint(24627, 0, 0, 110, &tp->twp->pos);
            } else {
                switch (AL_GetMotionNum(tp)) {
                case 349:
                    AL_SetMotionLinkSync(tp, 350);
                    behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
                    break;
                case 350:
                    AL_SetMotionLinkSync(tp, 349);
                    behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
                    break;
                default:
                    AL_SetMotionLinkStep(tp, 349, 10);
                    behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
                    break;
                }
            }
        }
        switch (AL_GetMotionNum(tp)) {
        case 349:
        case 350:
            if (behavior->SubTimer++ % 16 == 0 && !AL_IsStageChanging())
                SE_CallAtPoint(16399, 0, 0, 100, &tp->twp->pos);
            break;
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayBell(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f)
            AL_SetMotionLink(tp, 351);
        else
            AL_SetMotionLink(tp, 352);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemOffset(tp, 11, &al_bell_right_hand_offset);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->SubTimer++ % 30 == 0 && !AL_IsStageChanging())
            SE_CallAtPoint(16393, 0, 0, 0, &tp->twp->pos);
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

// Layout of the first six model records defined above.
typedef struct MusicModelLayout {
    Sint16 polygons0[224];
    MUSIC_NORMAL_STREAM_24 vertices0;
    NJS_CNK_MODEL model0;
    NJS_CNK_OBJECT nodes0[2];

    Sint16 polygons1[223];
    MUSIC_NORMAL_STREAM_24 vertices1;
    NJS_CNK_MODEL model1;
    NJS_CNK_OBJECT nodes1[2];

    Sint16 polygons2[140];
    MUSIC_NORMAL_STREAM_49 vertices2;
    NJS_CNK_MODEL model2;
    NJS_CNK_OBJECT nodes2;

    Sint16 polygons3[240];
    MUSIC_NORMAL_STREAM_56 vertices3;
    NJS_CNK_MODEL model3;
    NJS_CNK_OBJECT nodes3[2];

    Sint16 polygons4[146];
    MUSIC_NORMAL_STREAM_19 vertices4;
    NJS_CNK_MODEL model4;
    NJS_CNK_OBJECT nodes4[2];

    Sint16 polygons5[138];
    MUSIC_NORMAL_STREAM_19 vertices5;
    NJS_CNK_MODEL model5;
    NJS_CNK_OBJECT nodes5[2];
} MusicModelLayout;

static_assert(offsetof(MusicModelLayout, polygons0) == 0x0);
static_assert(offsetof(MusicModelLayout, vertices0) == 0x1C0);
static_assert(offsetof(MusicModelLayout, model0) == 0x40C);
static_assert(offsetof(MusicModelLayout, nodes0) == 0x424);
static_assert(offsetof(MusicModelLayout, polygons1) == 0x494);
static_assert(offsetof(MusicModelLayout, vertices1) == 0x654);
static_assert(offsetof(MusicModelLayout, model1) == 0x8A0);
static_assert(offsetof(MusicModelLayout, nodes1) == 0x8B8);
static_assert(offsetof(MusicModelLayout, polygons2) == 0x928);
static_assert(offsetof(MusicModelLayout, vertices2) == 0xA40);
static_assert(offsetof(MusicModelLayout, model2) == 0xEE4);
static_assert(offsetof(MusicModelLayout, nodes2) == 0xEFC);
static_assert(offsetof(MusicModelLayout, polygons3) == 0xF34);
static_assert(offsetof(MusicModelLayout, vertices3) == 0x1114);
static_assert(offsetof(MusicModelLayout, model3) == 0x1660);
static_assert(offsetof(MusicModelLayout, nodes3) == 0x1678);
static_assert(offsetof(MusicModelLayout, polygons4) == 0x16E8);
static_assert(offsetof(MusicModelLayout, vertices4) == 0x180C);
static_assert(offsetof(MusicModelLayout, model4) == 0x19E0);
static_assert(offsetof(MusicModelLayout, nodes4) == 0x19F8);
static_assert(offsetof(MusicModelLayout, polygons5) == 0x1A68);
static_assert(offsetof(MusicModelLayout, vertices5) == 0x1B7C);
static_assert(offsetof(MusicModelLayout, model5) == 0x1D50);
static_assert(offsetof(MusicModelLayout, nodes5) == 0x1D68);
size_assert(MusicModelLayout, 0x1DD8);

s32 ALBHV_PlayDrum(task *tp)
{
    // DEV: Use the shared model bank address for the three drum attachments in this translation unit.
    const uintptr_t modelBase = (uintptr_t)al_left_maraca_root_polygons;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 353);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemWithTexlist(tp, 4,
                              (NJS_CNK_OBJECT *)(modelBase + offsetof(MusicModelLayout, nodes4)),
                              &texlist_al_toy);
        AL_SetItemWithTexlist(tp, 11,
                              (NJS_CNK_OBJECT *)(modelBase + offsetof(MusicModelLayout, nodes5)),
                              &texlist_al_toy);
        AL_SetItemWithTexlist(tp, 35,
                              (NJS_CNK_OBJECT *)(modelBase + offsetof(MusicModelLayout, nodes3)),
                              &texlist_al_toy);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            switch (AL_GetMotionNum(tp)) {
            case 353:
                if (njRandom() < 0.6f)
                    AL_SetMotionLinkSync(tp, 353);
                else
                    AL_SetMotionLinkStep(tp, 354, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                break;
            case 354:
                AL_SetMotionLinkStep(tp, 353, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                break;
            }
        }
        switch (AL_GetMotionNum(tp)) {
        case 353:
            if (behavior->SubTimer++ % 16 == 0 && !AL_IsStageChanging())
                SE_CallAtPoint(16392, 0, 0, 100, &tp->twp->pos);
            break;
        case 354:
            if (behavior->SubTimer++ % 12 == 0 && njRandom() < 0.4f && !AL_IsStageChanging())
                SE_CallAtPoint(16392, 0, 0, 100, &tp->twp->pos);
            break;
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayFlute(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 355);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemOffset(tp, 11, &al_flute_right_hand_offset);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (behavior->SubTimer++ % 180 == 0 && njRandom() < 0.5f && !AL_IsStageChanging())
            SE_CallAtPoint(16394, 0, 0, -40, &tp->twp->pos);
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayCastanets(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 357);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemOffset(tp, 4, &al_castanet_hand_offsets[0]);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            switch (AL_GetMotionNum(tp)) {
            case 357:
                if (njRandom() < 0.6f)
                    AL_SetMotionLinkStep(tp, 358, 10);
                else
                    AL_SetMotionLinkStep(tp, 359, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                behavior->SubTimer = 0;
                break;
            default:
                AL_SetMotionLinkStep(tp, 357, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                behavior->SubTimer = 0;
                break;
            }
        }
        {
            s32 motion = AL_GetMotionNum(tp);
            ++behavior->SubTimer;
            switch (motion) {
            case 357:
                break;
            case 358:
                if (behavior->SubTimer == 30 && !AL_IsStageChanging())
                    SE_CallAtPoint(16397, 0, 0, 120, &tp->twp->pos);
                break;
            default:
                if (behavior->SubTimer == 30 && !AL_IsStageChanging())
                    SE_CallAtPoint(16397, 0, 0, 120, &tp->twp->pos);
                if (behavior->SubTimer == 60 && !AL_IsStageChanging())
                    SE_CallAtPoint(16397, 0, 0, 120, &tp->twp->pos);
                break;
            }
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayTrumpet(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f)
            AL_SetMotionLink(tp, 361);
        else
            AL_SetMotionLink(tp, 361);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetLeftHandItem(tp, &al_trumpet_root, &texlist_al_toy);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (behavior->SubTimer++ % 180 == 0 && njRandom() < 0.5f && !AL_IsStageChanging())
            SE_CallAtPoint(16400, 0, 0, -200, &tp->twp->pos);
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayCymbals(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 363);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemWithTexlist(tp, 4, al_left_cymbal_root, &texlist_al_toy);
        AL_SetItemWithTexlist(tp, 11, al_right_cymbal_root, &texlist_al_toy);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            switch (AL_GetMotionNum(tp)) {
            case 363:
                AL_SetMotionLinkStep(tp, 364, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                behavior->SubTimer = 0;
                break;
            default:
                AL_SetMotionLinkStep(tp, 363, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 181.0f));
                break;
            }
        }
        {
            s32 motion = AL_GetMotionNum(tp);
            ++behavior->SubTimer;
            if (motion != 363 && behavior->SubTimer == 30 && !AL_IsStageChanging())
                SE_CallAtPoint(16391, 0, 0, 100, &tp->twp->pos);
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_PlayTambourine(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 368);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        AL_SetItemWithTexlist(tp, 4, al_tambourine_root, &texlist_al_toy);
        behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            switch (AL_GetMotionNum(tp)) {
            case 368:
                AL_SetMotionLinkStep(tp, 367, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
                behavior->SubTimer = 0;
                break;
            default:
                AL_SetMotionLinkStep(tp, 368, 10);
                behavior->Timer = (u16)(60 + (s32)(njRandom() * 61.0f));
                behavior->SubTimer = 0;
                break;
            }
        }
        {
            s32 motion = AL_GetMotionNum(tp);
            ++behavior->SubTimer;
            if (motion != 368 && behavior->SubTimer == 30 && !AL_IsStageChanging())
                SE_CallAtPoint(16401, 0, 0, 120, &tp->twp->pos);
        }
        break;
    }
    if (!AL_IsHitKindWithNum(tp, 1, 165))
        return 1;
    return 0;
}

s32 ALBHV_ListenToMusic(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (njRandom() < 0.5f)
            AL_SetMotionLink(tp, 385);
        else
            AL_SetMotionLink(tp, 63);
        AL_FaceSetEye(tp, 4, -1);
        AL_FaceSetMouth(tp, 3, -1);
        behavior->Timer = (u16)(300 + (s32)(njRandom() * 301.0f));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (!AL_IsHitKindWithNum(tp, 1, 165)) {
            AL_SetMotionLink(tp, 573);
            behavior->Timer = (u16)(180 + (s32)(njRandom() * 121.0f));
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}

void AL_SetRandomGardenAim(task *tp)
{
    AL_GardenMapRandomPoint(1, &GET_MOVE_WORK(tp)->AimPos);
}
