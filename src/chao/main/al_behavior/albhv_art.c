#include "assets/ChaoMain/albhv_art.inc"

/* Two Chao drawing-item attachments. The preceding embedded AGB program is not Source-owned here. */
#include <samt/core.h>
#include <samt/sonic/chao/al_parts.h>
#include <stddef.h>

extern NJS_CNK_OBJECT al_chao_drawing_left_hand_root;
extern NJS_CNK_OBJECT al_chao_drawing_right_hand_root;
extern NJS_TEXLIST texlist_al_toy;

typedef char CheckItemInfoSize[(sizeof(AL_ITEM_INFO) == 32) ? 1 : -1];
typedef char CheckItemInfoTexture[(offsetof(AL_ITEM_INFO, pTexlist) == 4) ? 1 : -1];
typedef char CheckItemInfoPosition[(offsetof(AL_ITEM_INFO, OffsetPos) == 8) ? 1 : -1];
typedef char CheckItemInfoAngles[(offsetof(AL_ITEM_INFO, OffsetAng) == 20) ? 1 : -1];

AL_ITEM_INFO alDrawingLeftHandItem = {
    &al_chao_drawing_left_hand_root, &texlist_al_toy, {0.0f, 0.0f, 0.0f}, {0, 0, 0}};
AL_ITEM_INFO alDrawingRightHandItem = {
    &al_chao_drawing_right_hand_root, &texlist_al_toy, {0.0f, 0.0f, 0.0f}, {0, 0, 0}};

#include <include/chao/shared/al_behavior/albhv_art.h>
#include <include/chao/shared/al_control.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_field.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_parts.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

typedef struct {
    s32 count;
    s32 artCountTail;
} AL_ART_STATE;
typedef struct {
    u32 color[4];
} AL_ART_COLORS;

s32 alDrawingTaskCount;
extern AL_ITEM_INFO alDrawingLeftHandItem;
extern AL_ITEM_INFO alDrawingRightHandItem;
const CCL_INFO alo_rakugaki_create_collision_shapes = {ASSET_alo_rakugaki_create_collision_shapes};
const AL_ART_COLORS al_art_colors = {ASSET_al_art_colors};
extern NJS_TEXLIST texlist_al_object;
extern const char ALO_RakugakiExecutorTaskName[];
#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32 sound, const void *id, s32 priority, s16 volume,
                         const NJS_POINT3 *position);
extern void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 flags);
size_assert(CCL_INFO, 0x30);

typedef char art_palette_size[sizeof(AL_ART_COLORS) == 0x10 ? 1 : -1];
typedef char art_vertex_size[sizeof(NJS_TEXTURE_VTX) == 0x18 ? 1 : -1];
typedef char art_vertex_color[offsetof(NJS_TEXTURE_VTX, col) == 0x14 ? 1 : -1];
typedef char art_item_size[sizeof(AL_ITEM_INFO) == 0x20 ? 1 : -1];
typedef char art_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char art_param_offset[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char art_knowledge_offset[offsetof(CHAO_PARAM_GC, knowledge) == 0x160 ? 1 : -1];
typedef char art_players_offset[offsetof(AL_KNOWLEDGE_BTL, player) == 0xC ? 1 : -1];
typedef char art_player_size[sizeof(AL_KNOWLEDGE_PLAYER) == 6 ? 1 : -1];
typedef char art_fade_offset[offsetof(taskwk, btimer) == 3 ? 1 : -1];
typedef char art_age_offset[offsetof(taskwk, wtimer) == 6 ? 1 : -1];

BOOL AL_DecideBehaviorArt(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    s32 *choice_cursor;
    s32 count = 0;
    s32 i;
    s32 kind;

    s32 choices[sizeof(work->pParamGC->knowledge.ArtFlag) * 8];
    u8 pad[56]; // stack padding

    if (alDrawingTaskCount >= 100)
        return 0;
    i = 0;
    choice_cursor = choices;
    for (; i < 5; ++i)
        if (AL_KW_IsArtFlagOn(tp, i)) {
            *choice_cursor++ = i;
            ++count;
        }
    if (count > 0 && 0.000030517578125f * (f32)rand() < 0.5f) {
        s32 selected = choices[(s32)(((f32)count - 0.00001f) * (0.000030517578125f * (f32)rand()))];
        Angle angle = work->ang.y;
        njSin(angle);
        njCos(angle);
        AL_SetBehavior(tp, ALBHV_Rakugaki);
        switch (selected) {
        case 0:
            kind = 9;
            break;
        case 1:
            switch (GET_CHAOWK(tp)->pParamGC->type) {
            case 6:
            case 9:
            case 12:
            case 15:
            case 18:
            case 21:
                kind = 11;
                break;
            case 7:
            case 10:
            case 13:
            case 16:
            case 19:
            case 22:
                kind = 12;
                break;
            default:
                kind = 10;
                break;
            }
            break;
        case 2:
            kind = 13;
            break;
        case 3:
            kind = 15;
            break;
        case 4:
            kind = 14;
            break;
        }
        AL_BehaviorSetFreeWork(tp, kind);
        return 1;
    }
    if (AL_KW_IsSToyFlagOn(tp, 8)) {
        Angle angle = GET_CHAOWK(tp)->ang.y;
        njSin(angle);
        njCos(angle);
        AL_SetBehavior(tp, ALBHV_Rakugaki);
        AL_BehaviorSetFreeWork(tp, AL_ChooseRakugakiSubject(tp));
        return 1;
    }
    return 0;
}

s32 AL_ChooseRakugakiSubject(task *tp)
{
    AL_KNOWLEDGE_BTL *knowledge = &GET_CHAOWK(tp)->pParamGC->knowledge;
    s32 i;
    s32 count = 0;
    s32 max = 50;
    s32 choices[6];
    s32 selectedPlayer;
    u32 selection;

    for (i = 0; i < 6; ++i) {
        if (knowledge->player[i].like >= max) {
            /* Assignment and zero branch are present in the original. */
            if ((knowledge->player[i].like = max))
                choices[count++] = i;
            else {
                choices[0] = i;
                count = 1;
                max = knowledge->player[i].like;
            }
        }
    }
    if (count > 0 && 0.000030517578125f * (f32)rand() < 0.8f) {
        selection = (u32)(((f32)count - 0.0001f) * (0.000030517578125f * (f32)rand()));
        selectedPlayer = choices[selection];
        return selectedPlayer;
    }
    switch (GET_CHAOWK(tp)->pParamGC->type) {
    case 6:
    case 9:
    case 12:
    case 15:
    case 18:
    case 21:
        return 7;
    case 7:
    case 10:
    case 13:
    case 16:
    case 19:
    case 22:
        return 8;
    default:
        return 6;
    }
}

s32 ALBHV_Rakugaki(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        AL_FaceSetEye(tp, AL_EYE_NUM_NIKO, -1);
        AL_SetMotionLinkStep(tp, 323, 20);
        AL_SetItemOffset(tp, AL_PART_HAND_L, &alDrawingLeftHandItem);
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (AL_IsMotionEnd(tp)) {
            AL_SetItemOffset(tp, AL_PART_HAND_R, &alDrawingRightHandItem);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) {
            taskwk *work = tp->twp;
            NJS_POINT3 *origin = &work->pos;
            Angle yaw = work->ang.y;
            NJS_POINT3 position;
            position.x = origin->x + 3.0f * njSin(yaw);
            position.y = origin->y;
            position.z = origin->z + 3.0f * njCos(yaw);
            AL_ChildFieldCreateT(tp, (s8)0xA9, &position, 2.0f, 1800);
            ALO_RakugakiCreate(AL_BehaviorGetFreeWork(tp), &position, yaw);
            AL_SetMotionLinkStep(tp, 325, 20);
            behavior->Timer = 1800;
            ++behavior->Mode;
        }
        break;
    case 3:
        if (behavior->Timer-- <= 0)
            return BHV_RET_FINISH;
        if (behavior->SubTimer++ % 120 == 0 && 0.000030517578125f * (f32)rand() < 0.3f) {
            if (!AL_IsStageChanging())
                SE_CallAtPoint(0x1026, 0, 0, 120, &tp->twp->pos);
        }
        break;
    }
    return BHV_RET_CONTINUE;
}

const char ALO_RakugakiExecutorTaskName[] = {ASSET_ALO_RakugakiExecutorTaskName};

// DEV: Legacy GP-result fallthrough; retail callers discard it, signedness unknown.
s32 ALO_RakugakiCreate(s32 texture, const NJS_POINT3 *position, Angle angle)
{
    task *tp = CreateElementalTask(2, LEV_2, ALO_RakugakiExecutor, ALO_RakugakiExecutorTaskName);
    taskwk *work;
    ++alDrawingTaskCount;
    work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)&alo_rakugaki_create_collision_shapes, 1, 5);
    work->pos = *position;
    work->pos.y = GetShadowPos(position->x, 10.0f + position->y, position->z, &work->ang);
    work->ang.y = angle;
    work->smode = (s8)texture;
    tp->disp = ALO_RakugakiDisplay;
    tp->dest = ALO_RakugakiDest;
}

void ALO_RakugakiDest(task *tp)
{
    --alDrawingTaskCount;
}

void ALO_RakugakiDisplay(task *tp)
{
    taskwk *work = tp->twp;
    AL_ART_COLORS palette = al_art_colors;
    NJS_TEXTURE_VTX vertices[4];
    u32 color = palette.color[work->btimer];
    vertices[0].x = -2.0f;
    vertices[0].y = 0.1f;
    vertices[0].z = 2.0f;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[0].col = color;
    vertices[1].x = -2.0f;
    vertices[1].y = 0.1f;
    vertices[1].z = -2.0f;
    vertices[1].u = 0.0f;
    vertices[1].v = 1.0f;
    vertices[1].col = color;
    vertices[2].x = 2.0f;
    vertices[2].y = 0.1f;
    vertices[2].z = 2.0f;
    vertices[2].u = 1.0f;
    vertices[2].v = 0.0f;
    vertices[2].col = color;
    vertices[3].x = 2.0f;
    vertices[3].y = 0.1f;
    vertices[3].z = -2.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    vertices[3].col = color;
    njSetTexture(&texlist_al_object);
    njSetTextureNum(work->smode + 1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njDrawTexture3DEx(vertices, 4, 1);
    njPopMatrixEx();
}

void ALO_RakugakiExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (work->wtimer++ % 580 == 0 && work->btimer < 3) {
        if (AL_IsHitKindWithNum(tp, 0, 0xA9))
            ++work->btimer;
    }
    if (work->btimer < 3 && work->wtimer < 1800)
        CCL_Entry(tp);
    else
        CCL_ClearInfo(tp);
}
