/** Kart HUD, checkpoint time-extension display and the retry or finish menu. */
#include "assets/CartD/race_result.inc"
#include <include/STAGE/kart/kart_hud_position.h>
#include <samt/ninja/njtexture.h>

char cart_time_ext_exec_name[12] __attribute__((aligned(8))) = "timeExtExec";
char cart_layout_exec_name[11] = {
ASSET_cart_layout_exec_name
};

KartHudPosition CartRaceResultKartHudPositionValues[29] = {
ASSET_CartRaceResultKartHudPositionValues
};

char cart_race_result_texture_name[29] = {
ASSET_cart_race_result_texture_name
};

NJS_TEXNAME cart_race_result_texture_descriptors[1] = {
#include "assets/CartD/cart_race_result_texture_descriptors.inc"
    { cart_race_result_texture_descriptors_fields_0(cart_race_result_texture_name) },
};

NJS_TEXLIST CartRaceResultTextureList = {
#include "assets/CartD/CartRaceResultTextureList.inc"
    CartRaceResultTextureList_fields_0(cart_race_result_texture_descriptors)
};

#include <MAIN/number_draw.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <MAIN/save_payload_gc.h>
#include <MAIN/cart_course_gc.h>
#include <MAIN/game_state.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/texture_list_load_api.h>
#include <STAGE/kart/cart_work_gc.h>
#include <samt/ninja/njcommon.h>

#include <include/STAGE/kart/kart_hud_position.h>
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern NJS_TEXANIM cart_race_hud_records_texture_animation_values[34];
extern NumberDraw cart_race_hud_records_cart_hud_number_01;
extern NumberDraw cart_race_hud_records_cart_hud_number_02;
extern NumberDraw cart_race_hud_records_cart_hud_number_03;
extern char cart_time_ext_exec_name[];
extern const f32 CartRaceDisplayFloatConstant_01;
extern const f32 CartRaceDisplayFloatConstant_02;
extern const f32 CartRaceDisplayFloatConstant_03;
extern const f32 CartRaceDisplayFloatConstant_04;
extern const f32 CartRaceDisplayFloatConstant_05;
extern const f32 CartRaceDisplayFloatConstant_06;

void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void RestoreRenderViewport(void);
void timeExtExec(task *tp);
void timeExtExec_Display(task *tp);

void DrawCartHudSprite(int frame, KartHudPosition *position, unsigned flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &cart_course_geometry_texture_list;
    sprite.tanim = cart_race_hud_records_texture_animation_values;

    sprite.sx = 1.0f;
    sprite.sy = 1.0f;

    sprite.p.x = (float)position->x;
    sprite.p.y = (float)position->y;

    gjDrawScreenBillboard(&sprite, frame, (float)position->z, flags | NJD_SPRITE_ALPHA);
}

void DrawCartHudClock(const Clock *time, KartHudPosition *position, unsigned flags)
{
    if (time->minutes < 0) {
        cart_race_hud_records_cart_hud_number_03.position.x = (float)position->x;
        cart_race_hud_records_cart_hud_number_03.position.y = (float)position->y;
        cart_race_hud_records_cart_hud_number_03.position.z = (float)position->z;
        cart_race_hud_records_cart_hud_number_03.maximum = 99;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_03);

        cart_race_hud_records_cart_hud_number_02.position = cart_race_hud_records_cart_hud_number_03.position;
        cart_race_hud_records_cart_hud_number_02.position.x += CartRaceDisplayFloatConstant_01;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_02);
        cart_race_hud_records_cart_hud_number_02.position.x -= CartRaceDisplayFloatConstant_02;

        cart_race_hud_records_cart_hud_number_03.position = cart_race_hud_records_cart_hud_number_02.position;
        cart_race_hud_records_cart_hud_number_03.position.x += CartRaceDisplayFloatConstant_03;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_03);

        cart_race_hud_records_cart_hud_number_02.position = cart_race_hud_records_cart_hud_number_03.position;
        cart_race_hud_records_cart_hud_number_02.position.x += CartRaceDisplayFloatConstant_01;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_02);
        cart_race_hud_records_cart_hud_number_02.position.x -= CartRaceDisplayFloatConstant_02;

        cart_race_hud_records_cart_hud_number_03.position = cart_race_hud_records_cart_hud_number_02.position;
        cart_race_hud_records_cart_hud_number_03.position.x += CartRaceDisplayFloatConstant_03;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_03);

    } else {
        cart_race_hud_records_cart_hud_number_01.position.x = (float)position->x;
        cart_race_hud_records_cart_hud_number_01.position.y = (float)position->y;
        cart_race_hud_records_cart_hud_number_01.position.z = (float)position->z;
        cart_race_hud_records_cart_hud_number_01.maximum = 99;
        cart_race_hud_records_cart_hud_number_01.number = time->minutes;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_01);

        cart_race_hud_records_cart_hud_number_02.position = cart_race_hud_records_cart_hud_number_01.position;
        cart_race_hud_records_cart_hud_number_02.position.x += CartRaceDisplayFloatConstant_01;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_02);
        cart_race_hud_records_cart_hud_number_02.position.x -= CartRaceDisplayFloatConstant_02;

        cart_race_hud_records_cart_hud_number_01.position = cart_race_hud_records_cart_hud_number_02.position;
        cart_race_hud_records_cart_hud_number_01.maximum = 59;
        cart_race_hud_records_cart_hud_number_01.number = time->seconds;
        cart_race_hud_records_cart_hud_number_01.position.x += CartRaceDisplayFloatConstant_03;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_01);

        cart_race_hud_records_cart_hud_number_02.position = cart_race_hud_records_cart_hud_number_01.position;
        cart_race_hud_records_cart_hud_number_02.position.x += CartRaceDisplayFloatConstant_01;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_02);
        cart_race_hud_records_cart_hud_number_02.position.x -= CartRaceDisplayFloatConstant_02;

        cart_race_hud_records_cart_hud_number_01.position = cart_race_hud_records_cart_hud_number_02.position;
        cart_race_hud_records_cart_hud_number_01.maximum = 99;
        cart_race_hud_records_cart_hud_number_01.number = time->centiseconds;
        cart_race_hud_records_cart_hud_number_01.position.x += CartRaceDisplayFloatConstant_03;
        DrawStageNumber(&cart_race_hud_records_cart_hud_number_01);
    }
}

void CreateCartTimeExtendTask(void) { CreateElementalTask(2, 2, timeExtExec, cart_time_ext_exec_name); }
/** Slides the time-extension banner in, holds it briefly and slides it away. */
void timeExtExec(task *tp)
{
    taskwk *work = tp->twp;
    if (work->mode) {
        switch (work->btimer) {
        case 0:
            work->pos.x = (float)(700 + work->wtimer * -500 / 20);
            ++work->wtimer;
            if (work->wtimer > 20) {
                work->wtimer = 0;
                ++work->btimer;
            }
            break;
        case 1:
            work->pos.x = CartRaceDisplayFloatConstant_04;
            ++work->wtimer;
            if (work->wtimer > 120) {
                work->wtimer = 20;
                ++work->btimer;
            }
            break;
        case 2:
            work->pos.x = (float)(700 + work->wtimer * -500 / 20);
            ++work->wtimer;
            if (work->wtimer > 40) {
                DestroyTask(tp);
            }
            break;
        }
    } else {
        tp->disp = timeExtExec_Display;
        work->pos.x = CartRaceDisplayFloatConstant_05;
        work->pos.y = CartRaceDisplayFloatConstant_04;
        ++work->mode;
    }
}

void timeExtExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    s8 *twoPlayer = &sa2GameState.TWO_PLAYER;
    KartHudPosition position;
    if (*twoPlayer) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    position.x = (int)(1.0f + (CartRaceDisplayFloatConstant_06 - work->pos.x));
    position.y = (int)(1.0f + work->pos.y);
    position.z = -1;
    DrawCartHudSprite(6, &position, 0);
    position.x = (int)work->pos.x;
    position.y = (int)work->pos.y;
    position.z = 0;
    DrawCartHudSprite(5, &position, 0);
    if (*twoPlayer) {
        RestoreRenderViewport();
    }
}

void DrawCartRemainingTime(int value, KartHudPosition *origin)
{
    KartHudPosition position;
    if (value > 99) {
        value = 99;
    } else if (value < 0) {
        value = 0;
    }
    position = *origin;
    DrawCartHudSprite(3, &position, 0);
    position.x += 60;
    if (value / 10) {
        DrawCartHudSprite(value / 10 + 7, &position, 0);
    }
    position.x += 40;
    DrawCartHudSprite(value % 10 + 7, &position, 0);
    position.x += 40;
    position.y += 16;
    DrawCartHudSprite(4, &position, 0);
}

void DrawCartRacePlace(int value, KartHudPosition *origin)
{
    KartHudPosition position = *origin;
    position.x += 26;
    position.y += 20;
    DrawCartHudSprite(29, &position, 0);
    position.y -= 26;
    DrawCartHudSprite(value + 21, &position, 0);
    position.x += 50;
    position.y += 16;
    switch (value - 1) {
    case 0:
    case 1:
    case 2:
        DrawCartHudSprite(value + 17, &position, 0);
        break;
    default:
        DrawCartHudSprite(21, &position, 0);
        break;
    }
}

void DrawCartLapCounter(int value, KartHudPosition *origin)
{
    KartHudPosition position;
    if (value > 2) {
        value = 2;
    } else if (value < 0) {
        value = 0;
    }
    position = *origin;
    DrawCartHudSprite(2, &position, 0);
    position.x += 60;
    position.y -= 8;
    DrawCartHudSprite(value + 8, &position, 0);
    position.x += 30;
    DrawCartHudSprite(17, &position, 0);
    position.x += 30;
    DrawCartHudSprite(10, &position, 0);
}

#include <STAGE/kart/cart_driver_api_gc.h>


extern s32 cart_race_hud_hidden;

#include <STAGE/kart/cart_actor.h>
extern char cart_layout_exec_name[];

void layoutExec(task *tp);
void layoutExec_DisplayLate(task *tp);
void DrawStageLivesForCharacter(s32 player, s32 character);
void DrawStageRingCountOffset(int player, u32 color, f32 offset);
void SetCartHudTextVisible(int player, int value);
#define KART_HUD_FLASH (((sa2GameState.stageFrameCount << 8) & 0xFF00) | (u8)sa2GameState.stageFrameCount)
void CreateCartHudLayout(void)
{
    CreateElementalTask(2, 2, layoutExec, cart_layout_exec_name);
    cart_race_hud_hidden = 0;
    if (course_gate_runtime_block_state.course != 5) {
        CartRaceStartCartRaceStateGc.savedBest.minutes =
            workingSavePayload.records.kart[sa2GameState.playerStatus.menuControl.loadModeB0]
                .best[0]
                .time.minutes;
        CartRaceStartCartRaceStateGc.savedBest.seconds =
            workingSavePayload.records.kart[sa2GameState.playerStatus.menuControl.loadModeB0]
                .best[0]
                .time.seconds;
        CartRaceStartCartRaceStateGc.savedBest.centiseconds =
            workingSavePayload.records.kart[sa2GameState.playerStatus.menuControl.loadModeB0]
                .best[0]
                .time.centiseconds;
    } else {
        s32 courseIndex = CartAssetFilename.index;

        CartRaceStartCartRaceStateGc.savedBest.minutes = workingSavePayload.progress.galleryTime[courseIndex].minutes;
        CartRaceStartCartRaceStateGc.savedBest.seconds = workingSavePayload.progress.galleryTime[courseIndex].seconds;
        CartRaceStartCartRaceStateGc.savedBest.centiseconds =
            workingSavePayload.progress.galleryTime[courseIndex].centiseconds;
    }
}

extern const f32 CartRaceDisplayFloatConstant_01;
extern const f32 CartRaceDisplayFloatConstant_03;
extern const f32 CartRaceDisplayFloatConstant_07;
extern const f32 CartRaceDisplayFloatConstant_08;

void DrawCartHudSprite(int frame, KartHudPosition *position, unsigned flags);
void DrawCartHudClock(const Clock *time, KartHudPosition *position, unsigned flags);
void DrawCartRemainingTime(int value, KartHudPosition *position);
void DrawCartRacePlace(int value, KartHudPosition *position);
void DrawCartLapCounter(int value, KartHudPosition *position);
void layoutExec_DisplayLate(task *tp);
void DrawStageLivesForCharacter(s32 player, s32 character);
void DrawStageRingCountOffset(int player, u32 color, f32 offset);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void RestoreRenderViewport(void);


void layoutExec(task *tp) { tp->disp_late = layoutExec_DisplayLate; }
/** Draws the race clock and counters for each active view and adapts the layout for split-screen. */
void layoutExec_DisplayLate(task *tp)
{
    CartWorkGC *first, *second;
    const s8 *twoPlayer;
    CartRaceStateGC *race;
    u8 pad[16]; // stack padding

    if (!cart_race_hud_hidden) {
        if (*(twoPlayer = &sa2GameState.TWO_PLAYER)) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        (race = &CartRaceStartCartRaceStateGc)->firstTask = cart_driver_work_task_pointers[0];
        race->secondTask = cart_driver_work_task_pointers[1];
        first = (CartWorkGC *)race->firstTask->mwp;
        if (*twoPlayer) {
            second = (CartWorkGC *)race->secondTask->mwp;
        }
        if (course_gate_runtime_block_state.racing) {
            DrawCartHudSprite(0, &CartRaceResultKartHudPositionValues[0], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.elapsed, &CartRaceResultKartHudPositionValues[1], 0);
            DrawCartRemainingTime((CartRaceStartCartRaceStateGc.remaining + 59) / 60, &CartRaceResultKartHudPositionValues[2]);
            DrawCartHudSprite(2, &CartRaceResultKartHudPositionValues[3], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.laps[0], &CartRaceResultKartHudPositionValues[4], 0);
            DrawCartHudSprite(2, &CartRaceResultKartHudPositionValues[5], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.laps[1], &CartRaceResultKartHudPositionValues[6], 0);
            DrawStageRingCountOffset(0, KART_HUD_FLASH, CartRaceDisplayFloatConstant_07);
            if (course_gate_runtime_block_state.course == 1) {
                DrawStageLivesForCharacter(0, 5);
            } else {
                DrawStageLivesForCharacter(0, 6);
            }
        } else if (*twoPlayer) {
            DrawCartHudSprite(0, &CartRaceResultKartHudPositionValues[21], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.elapsed, &CartRaceResultKartHudPositionValues[22], 0);
            DrawCartRacePlace(first->placeC0, &CartRaceResultKartHudPositionValues[23]);
            DrawCartLapCounter(first->maximumLapC8, &CartRaceResultKartHudPositionValues[24]);
            DrawCartHudSprite(0, &CartRaceResultKartHudPositionValues[25], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.elapsed, &CartRaceResultKartHudPositionValues[26], 0);
            DrawCartRacePlace(second->placeC0, &CartRaceResultKartHudPositionValues[27]);
            DrawCartLapCounter(second->maximumLapC8, &CartRaceResultKartHudPositionValues[28]);
            DrawStageRingCountOffset(0, KART_HUD_FLASH, CartRaceDisplayFloatConstant_01);
            DrawStageRingCountOffset(1, KART_HUD_FLASH, CartRaceDisplayFloatConstant_08);
        } else {
            DrawCartHudSprite(0, &CartRaceResultKartHudPositionValues[9], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.elapsed, &CartRaceResultKartHudPositionValues[10], 0);
            if (course_gate_runtime_block_state.course != 5 || sa2GameState.playerStatus.menuControl.downloadedKartNormalRules != 1) {
                DrawCartHudSprite(1, &CartRaceResultKartHudPositionValues[11], 0);
                DrawCartHudClock(&CartRaceStartCartRaceStateGc.savedBest, &CartRaceResultKartHudPositionValues[12], 0);
            }
            DrawCartRacePlace(first->placeC0, &CartRaceResultKartHudPositionValues[13]);
            DrawCartHudSprite(2, &CartRaceResultKartHudPositionValues[14], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.laps[0], &CartRaceResultKartHudPositionValues[15], 0);
            DrawCartHudSprite(2, &CartRaceResultKartHudPositionValues[16], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.laps[1], &CartRaceResultKartHudPositionValues[17], 0);
            DrawCartHudSprite(2, &CartRaceResultKartHudPositionValues[18], 0);
            DrawCartHudClock(&CartRaceStartCartRaceStateGc.laps[2], &CartRaceResultKartHudPositionValues[19], 0);
            DrawCartLapCounter(first->maximumLapC8, &CartRaceResultKartHudPositionValues[20]);
            DrawStageRingCountOffset(0, KART_HUD_FLASH, CartRaceDisplayFloatConstant_03);
        }
        if (!cart_race_finished) {
            SetCartHudTextVisible(0, cart_player_boost_ready[0]);
            SetCartHudTextVisible(1, cart_player_boost_ready[1]);
        } else {
            SetCartHudTextVisible(0, 0);
            SetCartHudTextVisible(1, 0);
        }
        if (*twoPlayer) {
            RestoreRenderViewport();
        }
    }
}

extern NJS_TEXLIST CartRaceResultTextureList;
NJS_TEXANIM CartRaceDisplayTextureAnimationValues[8] = {
    {163, 28, 0, 0, 1, 2, 164, 30, 0, 0},
    {209, 29, 0, 0, 1, 32, 210, 61, 0, 0},
    {255, 28, 0, 0, 0, 63, 255, 91, 0, 0},
    {72, 23, 0, 0, 2, 99, 74, 122, 0, 0},
    {71, 23, 0, 0, 75, 99, 146, 122, 0, 0},
    {52, 23, 0, 0, 148, 99, 200, 122, 0, 0},
    {52, 23, 0, 0, 202, 99, 254, 122, 0, 0},
    {23, 23, 0, 0, 168, 7, 191, 30, 0, 0},
};
extern char cart_cart_course_gate_resultcart_name[];
extern char cart_cart_course_gate_cartresultexec_name[];

extern s32 cart_race_results_active;
extern s32 cart_race_hud_hidden;
extern u32 playerPressedButtons[4];
extern u32 menuConfirmButtonMask;
s32 njReleaseTextureList(NJS_TEXLIST *);
void RequestStageSubprogramState(s32);
void cartResultExec(task *tp);
void cartResultExec_Display(task *tp);
void cartResultExec_Destroy(task *tp);

void DrawCartResultSprite(int frame, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &CartRaceResultTextureList;
    sprite.tanim = CartRaceDisplayTextureAnimationValues;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    gjDrawScreenBillboard(&sprite, frame, position->z, flags);
}

void LoadCartResultTextures(void)
{
    int frame;

    for (frame = 0; frame < 8; frame++) {
        CartRaceDisplayTextureAnimationValues[frame].cx = CartRaceDisplayTextureAnimationValues[frame].sx / 2;
        CartRaceDisplayTextureAnimationValues[frame].cy = CartRaceDisplayTextureAnimationValues[frame].sy / 2;
    }
    LoadNamedTextureList(cart_cart_course_gate_resultcart_name, &CartRaceResultTextureList);
    cart_race_results_active = 0;
}

void FreeCartResultTextures(void) { njReleaseTextureList(&CartRaceResultTextureList); }

void CreateCartResultTask(void)
{
    CreateElementalTask(2, 2, cartResultExec, cart_cart_course_gate_cartresultexec_name);
    // DEV: original bug - the result is marked active even if the task allocation failed.
    cart_race_results_active = 1;
}

/** Waits for the results display, then handles retry, exit and the idle timeout. */
void cartResultExec(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = cartResultExec_Display;
    tp->dest = cartResultExec_Destroy;
    switch (work->mode) {
    case 0:
        ++work->wtimer;
        if (work->wtimer > 300) {
            work->wtimer = 0;
            work->mode = 1;
            work->btimer = 1;
            cart_race_hud_hidden = 1;
        }
        break;
    case 1: {
        unsigned pressed = playerPressedButtons[0] | playerPressedButtons[1];
        if (pressed & PDD_DGT_KL) {
            work->wtimer = 0;
            if (work->btimer) {
                work->btimer = 0;
                SE_Call(0x8000, 0, 0, 0);
            }
        } else if (pressed & PDD_DGT_KR) {
            work->wtimer = 0;
            if (!work->btimer) {
                work->btimer = 1;
                SE_Call(0x8000, 0, 0, 0);
            }
        } else if (pressed & menuConfirmButtonMask) {
            SE_Call(0x8001, 0, 0, 0);
            if (work->btimer) {
                DestroyTask(tp);
                cart_race_hud_hidden = 1;
            } else {
                RequestStageSubprogramState(4);
                work->mode = 2;
                cart_race_hud_hidden = 1;
            }
        } else {
            ++work->wtimer;
            if (work->wtimer > 3600) {
                DestroyTask(tp);
                cart_race_hud_hidden = 1;
            }
        }
    } break;
    case 2:
        break;
    }
}

extern s32 cart_race_results_active;
extern const f32 CartRaceDisplayFloatConstant_04;
extern const f32 CartRaceDisplayFloatConstant_06;
extern const f32 CartRaceDisplayFloatConstant_09;
extern const f32 CartRaceDisplayFloatConstant_10;
extern const f32 CartRaceDisplayFloatConstant_11;
extern const f32 CartRaceDisplayFloatConstant_12;
extern const f32 CartRaceDisplayFloatConstant_13;

void DrawCartResultSprite(int frame, f32 scale, NJS_POINT3 *position, unsigned flags);

void cartResultExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    CartWorkGC *first = (CartWorkGC *)cart_driver_work_task_pointers[0]->mwp;
    CartWorkGC *second = (CartWorkGC *)cart_driver_work_task_pointers[1]->mwp;
    NJS_POINT3 position;
    s32 firstPlace;
    s32 secondPlace;

    if (sa2GameState.TWO_PLAYER) {
        SaveRenderViewport();
        ResetRenderViewport();
    }

    switch (work->mode) {
    case 0:
        firstPlace = first->placeC0;
        secondPlace = second->placeC0;
        if (firstPlace < secondPlace)
            position.y = CartRaceDisplayFloatConstant_09;
        else
            position.y = CartRaceDisplayFloatConstant_10;
        position.x = CartRaceDisplayFloatConstant_10;
        position.z = CartRaceDisplayFloatConstant_11;
        DrawCartResultSprite(1, 1.0f, &position, 0x20);
        break;

    case 1:
        position.x = CartRaceDisplayFloatConstant_10;
        position.y = CartRaceDisplayFloatConstant_04;
        position.z = CartRaceDisplayFloatConstant_11;
        DrawCartResultSprite(2, 1.0f, &position, 0x20);
        position.y = CartRaceDisplayFloatConstant_12;
        if (work->btimer) {
            position.x = CartRaceDisplayFloatConstant_13;
            DrawCartResultSprite(4, 1.0f, &position, 0x20);
            position.x = CartRaceDisplayFloatConstant_06;
            DrawCartResultSprite(5, 1.0f, &position, 0x20);
        } else {
            position.x = CartRaceDisplayFloatConstant_13;
            DrawCartResultSprite(3, 1.0f, &position, 0x20);
            position.x = CartRaceDisplayFloatConstant_06;
            DrawCartResultSprite(6, 1.0f, &position, 0x20);
        }
        break;
    }

    if (sa2GameState.TWO_PLAYER)
        RestoreRenderViewport();
}

void cartResultExec_Destroy(task *tp)
{
    (void)tp;
    cart_race_results_active = 0;
}

/* Layout constants shared by the race HUD and result markers. */
const f32 CartRaceDisplayFloatConstant_01 = 16.0f;
const f32 CartRaceDisplayFloatConstant_02 = 11.0f;
const f32 CartRaceDisplayFloatConstant_03 = 32.0f;
const f32 CartRaceDisplayFloatConstant_04 = 200.0f;
const f32 CartRaceDisplayFloatConstant_05 = 700.0f;
const f32 CartRaceDisplayFloatConstant_06 = 400.0f;
const f32 CartRaceDisplayFloatConstant_07 = 48.0f;
const f32 CartRaceDisplayFloatConstant_08 = 262.0f;
const f32 CartRaceDisplayFloatConstant_09 = 160.0f;
const f32 CartRaceDisplayFloatConstant_10 = 320.0f;
const f32 CartRaceDisplayFloatConstant_11 = 0.0f;
const f32 CartRaceDisplayFloatConstant_12 = 300.0f;
const f32 CartRaceDisplayFloatConstant_13 = 240.0f;

#include "assets/CartD/race_result_part_02.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

size_assert(NJS_VECTOR, 12);
size_assert(NJS_ANGLE3, 12);

char cart_cart_course_gate_resultcart_name[11] = {
ASSET_cart_cart_course_gate_resultcart_name
};
char cart_cart_course_gate_cartresultexec_name[15] __attribute__((aligned(4))) = "cartResultExec";
char cart_cart_course_gate_cartlimousineexec_name[18] __attribute__((aligned(8))) = "CartLimousineExec";
char cart_cart_course_gate_cartlim_name[8] __attribute__((aligned(4))) = "cartLim";
char cart_cart_course_gate_limtails_name[9] __attribute__((aligned(4))) = "limtails";

s32 cart_cart_course_gate_signed_word =
ASSET_cart_cart_course_gate_signed_word
;
NJS_VECTOR cart_cart_course_gate_vectors = {
ASSET_cart_cart_course_gate_vectors
};
NJS_ANGLE3 cart_cart_course_gate_rotations = { 0, 0, 0 };
