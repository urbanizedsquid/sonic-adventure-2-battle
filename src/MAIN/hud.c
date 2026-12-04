/** Draws the localized action prompts used by playable characters and the kart controls. */
#include "assets/main/hud.inc"
#include <MAIN/hud_local.h>
#include <MAIN/hud_textures_api.h>
HUD_ACTION hudActionPrompts[120] = {
ASSET_hudActionPrompts
};

static_assert(sizeof(hudActionPrompts) == 0x3C0);

static NJS_TEXTURE_VTX promptQuad[4] = {
ASSET_promptQuad
};

static NJS_TEXTURE_VTX iconQuad[4] = {
ASSET_iconQuad
};

static NJS_TEXTURE_VTX cartIconQuad[4] = {
ASSET_cartIconQuad
};

static NJS_TEXTURE_VTX windowQuad[4] = {
ASSET_windowQuad
};

void cartAWindowExec_Destroy(task *tp)

{
    /* This window borrows its caller's work; task cleanup must not free it. */
     tp ->mwp = NULL;
}


/** Shows the kart button icon before its explanatory text slides into view. */
void cartAWindowExec_DisplayLast(task *tp)
{
    HUD_WORK *work;

    work = (HUD_WORK *)tp->mwp;
    if ((s8)(u8)work->visible != 0) {
        njDisableFog();
        gjSetFog();
        gjTextureFilterMode(0U);
        if ((s16)work->timer > 0x28) {
            DrawHudPromptWindow(work);
            DrawHudPromptText(work);
        }
        DrawHudPromptIcon(work);
        gjTextureFilterMode(0x2000U);
        njEnableFog();
        gjSetFog();
    }
}

/** Opens the kart prompt to the rasterized text width after its icon has been visible for 40 ticks. */
void cartAWindowExec(task *tp)
{
    HUD_WORK *work;
    s16 current_width;

    work = (HUD_WORK *)tp->mwp;
    if ((s8)(u8)tp->twp->mode != 0) {
        if ((s8)(u8)work->visible != 0) {
            work->timer += 1;
            if ((s16)work->timer > 0x28) {
                current_width = work->width;
                if ((f32)current_width < ((f32)work->texture_width * work->text->scaleX)) {
                    work->width = current_width + 8;
                    if ((f32)work->width >= ((f32)work->texture_width * work->text->scaleX)) {
                        work->width = (s16)((f32)work->texture_width * work->text->scaleX);
                    }
                } else {
                    work->width = (s16)((f32)work->texture_width * work->text->scaleX);
                }
                work->timer = 0x64;
            }
        } else {
            work->width = 0;
            work->timer = 0;
        }
    } else {
        work->timer = 0;
        work->width = 0;
        work->x = 580.0f;
        work->visible = 0;
        work->text->scaleX = 0.7f;
        work->text->scaleY = 0.7f;
        work->text->color = 0xFF000000;
        work->text->shadowColor = 0x404000;
        tp->twp->mode = 1;
    }
}


/** Attaches a kart prompt to caller-owned work and places it at the selected screen height. */
void CreateCartActionWindow(s32 mode, HUD_WORK *work)
{
    task *tp;

    tp = CreateElementalTask(2U, 2, cartAWindowExec, cartActionWindowTaskName);
    /* Original consumes the task result without checking for failure. */
    tp->mwp = (motionwk *)work;
    switch (mode) {
    case 0:
    case 2:
        work->y = 400.0f;
        break;
    case 1:
        work->y = 200.0f;
        break;
    }
    tp->dest = cartAWindowExec_Destroy;
    tp->disp_last = cartAWindowExec_DisplayLast;
}


void HudActionPromptDest(task *tp)
{
    HUD_WORK *work = (HUD_WORK *)tp->awp;
    if (work->text != NULL) {
        FreeMessageTextWindow(work->text);
        work->text = NULL;
    }
}
/** Chooses the current action's localized prompt, refreshes it when the action changes, and controls its reveal. */
void HudActionPromptDisp(task *tp)
{
    HUD_WORK *work = (HUD_WORK *)tp->awp;
    playerwk *player = playerpwp[work->player];
    s32 count = player->action_num;
    s32 action;
    s8 base;
    s32 index;
    s32 mode;
    s32 message;
    HUD_ACTION *entry;
    f32 limit;

    if ((s8)sa2GameState.hudControlBytes[1] == 0) goto done;
    if ((s8)sa2GameState.missionAndAttackBytes[1] == 1 && CurrentCameraNumber != work->player) goto done;
    if ((s8)sa2GameState.languageAndSystemBytes[4] != 0) goto done;
    if (GetStageNum() == 0x5A && chaos_drive_provider.get_hud_mode != NULL) {
        mode = chaos_drive_provider.get_hud_mode();
        switch (mode) {
        case 1:
        case 2:
        case 3:
            break;
        default:
            goto done;
        }
    }
    if (count < 1 || playertp[work->player]->exec == NULL) goto hide;

    action = player->action_sel;
    {
        const s8 *cursor = player->action_list;
        for (index = 0; count > index; ++index) {
            if (action == *cursor) break;
            ++cursor;
        }
    }
    if (count == index) {
        base = player->basechar;
        action = player->action_list[0];
        if (((base == 4 || base == 5) && action == 0x47) ||
            ((u8)(base - 4) <= 1 && action == 0x4D && GetStageNum() == 0x5A)) goto hide;
        base = player->basechar;
        if ((base == 3 && action == 0x3C) || (base == 2 && action == 0x3C)) goto hide;
    }
    if (playerActionButtonMask & pds_peripheral_table[work->player].on) {
        base = player->basechar;
        if (!((base == 0 || base == 1) && action == 0x3C) &&
            !((u8)(base - 6) <= 1 && action == 0x42)) goto hide;
    }
    if (action < 0x3B) {
        entry = hudActionPrompts;
    } else {
        switch (player->character) {
        case PLNO_SONIC: entry = &hudActionPrompts[17];
        break;
        case PLNO_AMY: entry = &hudActionPrompts[27];
        break;
        case PLNO_SHADOW: case PLNO_METAL_SONIC:
            entry = &hudActionPrompts[36];
            break;
        case PLNO_MILES: entry = &hudActionPrompts[118];
        break;
        case PLNO_KNUCKLES: entry = &hudActionPrompts[44];
        break;
        case PLNO_TICAL: entry = &hudActionPrompts[56];
        break;
        case PLNO_ROUGE: entry = &hudActionPrompts[67];
        break;
        case PLNO_CHAOS0: entry = &hudActionPrompts[81];
        break;
        case PLNO_EGGMAN: entry = &hudActionPrompts[116];
        break;
        case PLNO_EGG_WALKER: entry = &hudActionPrompts[92];
        break;
        case PLNO_DARK_WALKER: entry = &hudActionPrompts[98];
        break;
        case PLNO_CHAO_WALKER: entry = &hudActionPrompts[110];
        break;
        case PLNO_TAILS_WALKER: entry = &hudActionPrompts[104];
        break;
        default: goto hide;
        }
    }
    for (; entry->action != -1; ++entry) {
        if (entry->action == action) {
            if (work->message_id != (message = entry->message) && work->text != NULL) {
                FreeMessageTextWindow(work->text);
                work->text = NULL;
                work->width = 0;
                work->timer = 0;
                goto done;
            }
            if (work->text == NULL) {
                work->text = CreateColoredMessageTextWindow((const char *)stageMenuMessageBank + stageMenuMessageBank[message],
                    (s8)sa2GameState.languageAndSystemBytes[1], -1, 3, -1);
                MeasureMessageText(work->text,
                    (const char *)stageMenuMessageBank + stageMenuMessageBank[entry->message],
                    (s8)sa2GameState.languageAndSystemBytes[1], &work->texture_width, &work->texture_height);
                work->text->scaleX = 0.7f;
                work->text->scaleY = 0.7f;
                work->text->color = 0xFF000000;
                work->text->shadowColor = 0x00404000;
                work->message_id = entry->message;
                if (work->visible == 1) {
                    work->timer = 40;
                    work->visible = 0;
                }
            }
            njDisableFog();
            gjSetFog();
            gjTextureFilterMode(0);
            if (work->timer++ > 40) {
                if ((f32)work->width < (limit = (f32)work->texture_width * work->text->scaleX)) {
                    work->width += 8;
                    if ((f32)work->width >= (limit = (f32)work->texture_width * work->text->scaleX)) work->width = (s16)limit;
                } else {
                    work->width = (s16)limit;
                }
                if (sa2GameState.demoMode != 1) {
                    DrawHudPromptWindow(work);
                    DrawHudPromptText(work);
                }
            }
            if (sa2GameState.demoMode != 1) DrawHudPromptIcon(work);
            gjTextureFilterMode(0x2000);
            njEnableFog();
            gjSetFog();
            goto done;
        }
    }
hide:
    work->timer = 0;
    work->width = 0;
done:
    return;
}


void DrawHudPromptWindow(HUD_WORK *work)
{
    f32 leftCapRight;
    f32 clippedRight;
    f32 clippedU;
    f32 windowRight;
    f32 left;
    f32 top;
    f32 windowWidth;
    f32 textHeight;
    f32 bottom;
    f32 textBaselineBottom;
    s16 stage;
    s8 mission;

    stage = GetStageNum();
    windowWidth = 24.0f + (f32)work->width;
    textHeight = work->text->scaleY * (f32)work->texture_height;
    if (sa2GameState.TWO_PLAYER == 0) {
        left = 592.0f - windowWidth;
    } else if (work->player == 0) {
        left = 272.0f - windowWidth;
    } else {
        left = 592.0f - windowWidth;
    }
    top = 48.0f;
    if (sa2GameState.TWO_PLAYER != 0) {
        top -= 8.0f;
    }
    if (((stage >= 0x3C) && (stage <= 0x44)) || (stage == 0x2A) || ((u16)(stage - 0x13) <= 1U) || (stage == 0x1D) || (stage == 0x21)) {
        top += 32.0f;
    } else if ((stage >= 0x46) && (stage <= 0x4F)) {
        top = work->y;
        left = work->x - windowWidth;
    } else if (((mission = sa2GameState.missionIndex) == 3) || ((mission == 0) && (((stage == 3) && (sa2GameState.TWO_PLAYER == 0)) || (stage == 4) || (stage == 8)))) {
        top += 32.0f;
    }
    njSetTexture(&consoleHudTextureList);
    if (windowWidth >= 16.0f) {
        leftCapRight = 16.0f + left;
        windowQuad[3].x = leftCapRight;
        windowQuad[2].x = leftCapRight;
        windowQuad[3].u = 0.5f;
        windowQuad[2].u = 0.5f;
    } else {
        clippedRight = left + windowWidth;
        windowQuad[3].x = clippedRight;
        windowQuad[2].x = clippedRight;
        clippedU = (0.5f * windowWidth) / 16.0f;
        windowQuad[3].u = clippedU;
        windowQuad[2].u = clippedU;
    }
    windowQuad[1].x = left;
    windowQuad[0].x = left;
    textBaselineBottom = top + textHeight;
    windowQuad[1].u = 0.0f;
    windowQuad[0].u = 0.0f;
    windowQuad[0].y = windowQuad[2].y = top - 3.0f;
    bottom = 3.0f + textBaselineBottom;
    windowQuad[1].y = windowQuad[3].y = bottom;
    windowQuad[2].v = 0.0f;
    windowQuad[0].v = 0.0f;
    windowQuad[3].v = 1.0f;
    windowQuad[1].v = 1.0f;
    if (sa2GameState.TWO_PLAYER != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    njSetTextureSurfaceByGlobalIndex(0x139FU);
    gjDrawScreenTextureStrip(windowQuad, 4, 1);
    if (windowWidth > 16.0f) {
        windowQuad[0].x = windowQuad[1].x = 16.0f + left;
        windowRight = 16.0f + (left + windowWidth);
        windowQuad[3].x = windowRight;
        windowQuad[2].x = windowRight;
        windowQuad[0].y = windowQuad[2].y = top - 3.0f;
        windowQuad[3].y = bottom;
        windowQuad[1].y = bottom;
        windowQuad[1].u = 0.5f;
        windowQuad[0].u = 0.5f;
        windowQuad[3].u = 1.0f;
        windowQuad[2].u = 1.0f;
        windowQuad[2].v = 0.0f;
        windowQuad[0].v = 0.0f;
        windowQuad[3].v = 1.0f;
        windowQuad[1].v = 1.0f;
        njSetTextureSurfaceByGlobalIndex(0x139FU);
        gjDrawScreenTextureStrip(windowQuad, 4, 1);
    }
    if (sa2GameState.TWO_PLAYER != 0) {
        RestoreRenderViewport();
    }
}


void DrawHudPromptIcon(HUD_WORK *work)
{
    CART_HUD_TEXTURE cart;
    f32 cart_bottom;
    f32 cart_right;
    f32 icon_right;
    f32 icon_bottom;
    f32 left;
    f32 top;
    s16 stage;
    s8 mission;
    u32 color;
    u32 alpha;

    stage = GetStageNum();
    alpha = work->timer * 0x10;
    if (alpha > 0xFFU) {
        alpha = 0xFF;
    }
    color = (alpha << 0x18) | 0xFFFFFF;
    if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
        left = 592.0f;
    } else if ((s8)(u8)work->player == 0) {
        left = 272.0f;
    } else {
        left = 592.0f;
    }
    top = 40.0f;
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        top -= 8.0f;
    }
    if (((stage >= 0x3C) && (stage <= 0x44)) || (stage == 0x2A) || ((u16)(stage - 0x13) <= 1U) || (stage == 0x1D) || (stage == 0x21)) {
        top += 32.0f;
    } else if ((stage >= 0x46) && (stage <= 0x4F)) {
        top = work->y - 7.0f;
        left = work->x;
        chaos_drive_provider.get_hud_texture(&cart);
    } else if (((mission = sa2GameState.missionIndex) == 3) || ((mission == 0) && (((stage == 3) && ((s8)(u8)sa2GameState.TWO_PLAYER == 0)) || (stage == 4) || (stage == 8)))) {
        top += 32.0f;
    }
    if ((GetStageNum() >= 0x46) && (GetStageNum() <= 0x4F)) {
        njSetTexture(cart.texture);
        cartIconQuad[2].y = top;
        cartIconQuad[0].y = top;
        cart_bottom = 32.0f + top;
        cartIconQuad[3].y = cart_bottom;
        cartIconQuad[1].y = cart_bottom;
        cartIconQuad[3].col = color;
        cartIconQuad[2].col = color;
        cartIconQuad[1].col = color;
        cartIconQuad[0].col = color;
        cartIconQuad[1].x = left;
        cartIconQuad[0].x = left;
        cart_right = 55.0f + left;
        cartIconQuad[3].x = cart_right;
        cartIconQuad[2].x = cart_right;
        cartIconQuad[0].u = cart.u0;
        cartIconQuad[0].v = cart.v0;
        cartIconQuad[1].u = cart.u0;
        cartIconQuad[1].v = cart.v1;
        cartIconQuad[2].u = cart.u1;
        cartIconQuad[2].v = cart.v0;
        cartIconQuad[3].u = cart.u1;
        cartIconQuad[3].v = cart.v1;
    } else {
        njSetTexture(&consoleHudTextureList);
        iconQuad[2].y = top;
        iconQuad[0].y = top;
        icon_bottom = 32.0f + top;
        icon_right = 32.0f + left;
        iconQuad[3].y = icon_bottom;
        iconQuad[1].y = icon_bottom;
        iconQuad[3].col = color;
        iconQuad[2].col = color;
        iconQuad[1].col = color;
        iconQuad[0].col = color;
        iconQuad[1].x = left;
        iconQuad[0].x = left;
        iconQuad[3].x = icon_right;
        iconQuad[2].x = icon_right;
    }
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    if ((GetStageNum() >= 0x46) && (GetStageNum() <= 0x4F)) {
        njSetTextureSurfaceByGlobalIndex(0x989680U);
        gjDrawScreenTextureStrip(cartIconQuad, 4, 1);
    } else {
        njSetTextureSurfaceByGlobalIndex(0x13A0U);
        gjDrawScreenTextureStrip(iconQuad, 4, 1);
    }
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        RestoreRenderViewport();
    }
}


void DrawHudPromptText(HUD_WORK *work)
{
    f32 left;
    f32 top;
    f32 text_width;
    f32 text_height;
    s16 stage;
    s8 mission;
    s32 pass;

    stage = GetStageNum();
    text_width = (f32)work->width;
    text_height = work->text->scaleY * (f32)work->texture_height;
    if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
        left = (592.0f - text_width) - 16.0f;
    } else if ((s8)(u8)work->player == 0) {
        left = (272.0f - text_width) - 16.0f;
    } else {
        left = (592.0f - text_width) - 16.0f;
    }
    top = 48.0f;
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        top -= 8.0f;
    }
    if (((stage >= 0x3C) && (stage <= 0x44)) || (stage == 0x2A) || ((u16)(stage - 0x13) <= 1U) || (stage == 0x1D) || (stage == 0x21)) {
        top += 32.0f;
    } else if ((stage >= 0x46) && (stage <= 0x4F)) {
        top = work->y;
        left = work->x - text_width;
    } else if (((mission = sa2GameState.missionIndex) == 3) || ((mission == 0) && (((stage == 3) && ((s8)(u8)sa2GameState.TWO_PLAYER == 0)) || (stage == 4) || (stage == 8)))) {
        top += 32.0f;
    }
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    njSetTexture(&work->text->textures);
    promptQuad[3].z = 0.908f;
    promptQuad[2].z = 0.908f;
    promptQuad[1].z = 0.908f;
    promptQuad[0].z = 0.908f;
    promptQuad[3].col = 0xFF000000;
    promptQuad[2].col = 0xFF000000;
    promptQuad[1].col = 0xFF000000;
    promptQuad[0].col = 0xFF000000;
    left += 2.0f;
    top += 2.0f;
    /* Draw the offset shadow first, then the foreground at the window origin. */
    for (pass = 0; pass < 2; ++pass) {
        promptQuad[1].x = left;
        promptQuad[0].x = left;
        promptQuad[2].x = promptQuad[3].x = left + text_width;
        promptQuad[2].y = top;
        promptQuad[0].y = top;
        promptQuad[1].y = promptQuad[3].y = top + text_height;
        promptQuad[1].u = 0.0f;
        promptQuad[0].u = 0.0f;
        promptQuad[2].u = promptQuad[3].u = text_width / ((f32)work->text->rasterWidth * work->text->scaleX);
        promptQuad[2].v = 0.0f;
        promptQuad[0].v = 0.0f;
        promptQuad[1].v = promptQuad[3].v = text_height / ((f32)work->text->rasterHeight * work->text->scaleY);
        njSetTextureNum(0U);
        gjDrawScreenTextureStrip(promptQuad, 4, 1);
        left -= 2.0f;
        top -= 2.0f;
        promptQuad[3].z = 0.909f;
        promptQuad[2].z = 0.909f;
        promptQuad[1].z = 0.909f;
        promptQuad[0].z = 0.909f;
        promptQuad[3].col = 0xFFC0C0C0;
        promptQuad[2].col = 0xFFC0C0C0;
        promptQuad[1].col = 0xFFC0C0C0;
        promptQuad[0].col = 0xFFC0C0C0;
    }
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        RestoreRenderViewport();
    }
}


/** Cycles through available actions on the prompt button and skips the text delay for a manual selection. */
void HudActionPromptExec(task *tp)
{
    HUD_WORK *work = (HUD_WORK *)tp->awp;
    playerwk *player = playerpwp[work->player];
    s32 actionCount = player->action_num;

    if (GetStageNum() == 0x5A && chaos_drive_provider.get_hud_mode != NULL) {
        switch (chaos_drive_provider.get_hud_mode()) {
        case 1:
        case 2:
        case 3:
            break;
        default:
            return;
        }
    }

    if (actionCount >= 1 && playertp[work->player]->exec != NULL) {
        if (((hudActionPromptButtonMask & pds_peripheral_table[work->player].press) &&
             !(playerActionButtonMask & pds_peripheral_table[work->player].on)) ||
            player->action_sel == 3) {
            s32 selectedAction = player->action_sel;
            s32 actionIndex = 0;
            const s8 *entry = player->action_list;

            for (; actionIndex < actionCount; ++actionIndex) {
                if (selectedAction == *entry) {
                    break;
                }
                ++entry;
            }
            ++actionIndex;
            if (actionCount <= actionIndex) {
                actionIndex = 0;
            }
            player->action_sel = player->action_list[actionIndex];
            if (hudActionPromptButtonMask & pds_peripheral_table[work->player].press) {
                work->visible = 1;
            }
        }
    } else {
        player->action_sel = 0;
    }
}


static inline task *AttachHudWork(task *tp)
{
    HUD_WORK *work;

    if (tp == NULL) {
        return tp;
    }
    work = syCalloc(1U, sizeof(*work));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    return tp;
}

static inline task *CreateHudPromptTask(task *parent)
{
    return AttachHudWork(CreateChildTask(0U, HudActionPromptExec, parent));
}

static inline void InitializeHudPrompt(task *tp, s32 player)
{
    HUD_WORK *work;
    s8 playerIndex;

    tp->disp_last = HudActionPromptDisp;
    tp->dest = HudActionPromptDest;
    work = (HUD_WORK *)tp->awp;
    playerIndex = (s8)player;
    work->player = playerIndex;
}
/** Attaches the prompt to a character's task and omits player two's prompt in designated duel stages. */
void CreatePlayerActionPrompt(s32 player)
{
    task *parent;
    task *tp;

    parent = playertp[player];
    if (player != 0) {
        if (GetStageNum() == 0x13 || GetStageNum() == 0x2A ||
            GetStageNum() == 0x14 || GetStageNum() == 0x1D ||
            GetStageNum() == 0x21) {
            return;
        }
    }
    tp = CreateHudPromptTask(parent);
    // DEV: Retail installs the callbacks even when task creation or work allocation fails.
    InitializeHudPrompt(tp, player);
}

const char cartActionWindowTaskName[16] = {
ASSET_cartActionWindowTaskName
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

const char hudTextureNoColon[] = {
ASSET_hudTextureNoColon
};
const char hudTextureRingKazu[] = {
ASSET_hudTextureRingKazu
};
const char hudTextureActionw01[] = {
ASSET_hudTextureActionw01
};
const char hudTextureActionw02[] = {
ASSET_hudTextureActionw02
};
const char hudTexture2pvsOff[] = {
ASSET_hudTexture2pvsOff
};
const char hudTextureHTeckpointAll[] = {
ASSET_hudTextureHTeckpointAll
};
const char hudTextureHPoseBar0[] = {
ASSET_hudTextureHPoseBar0
};
const char hudTextureHPoseBar00[] = {
ASSET_hudTextureHPoseBar00
};
const char hudTextureHPoseBar01[] = {
ASSET_hudTextureHPoseBar01
};
const char hudTextureHPoseBar1[] = {
ASSET_hudTextureHPoseBar1
};
const char hudTextureHPoseBase[] = {
ASSET_hudTextureHPoseBase
};
const char hudTextureHPoseMoji[] = {
ASSET_hudTextureHPoseMoji
};
const char hudTextureHPoseMoji2p[] = {
ASSET_hudTextureHPoseMoji2p
};
const char hudTextureBarriaN01[] = {
ASSET_hudTextureBarriaN01
};
const char hudTextureBarriaN02[] = {
ASSET_hudTextureBarriaN02
};
const char hudTextureBarriaN03[] = {
ASSET_hudTextureBarriaN03
};
const char hudTextureBarriaN04[] = {
ASSET_hudTextureBarriaN04
};
const char hudTextureBarriaN05[] = {
ASSET_hudTextureBarriaN05
};
const char hudTextureBarriaN06[] = {
ASSET_hudTextureBarriaN06
};
const char hudTextureBarriaN07[] = {
ASSET_hudTextureBarriaN07
};
const char hudTextureBarriaN08[] = {
ASSET_hudTextureBarriaN08
};
const char hudTextureBarriaT01[] = {
ASSET_hudTextureBarriaT01
};
const char hudTextureBarriaT02[] = {
ASSET_hudTextureBarriaT02
};
const char hudTextureBarriaT03[] = {
ASSET_hudTextureBarriaT03
};
const char hudTextureBarriaT04[] = {
ASSET_hudTextureBarriaT04
};
const char hudTextureBarriaT05[] = {
ASSET_hudTextureBarriaT05
};
const char hudTextureBarriaT06[] = {
ASSET_hudTextureBarriaT06
};
const char hudTextureBarriaT07[] = {
ASSET_hudTextureBarriaT07
};
const char hudTextureBarriaT08[] = {
ASSET_hudTextureBarriaT08
};
const char hudTextureBarriaT09[] = {
ASSET_hudTextureBarriaT09
};
const char hudTextureBarriaT10[] = {
ASSET_hudTextureBarriaT10
};
const char hudTextureBarriaT11[] = {
ASSET_hudTextureBarriaT11
};
const char hudTextureMuteki01[] = {
ASSET_hudTextureMuteki01
};
const char hudTextureMuteki02[] = {
ASSET_hudTextureMuteki02
};
const char hudTextureMuteki03[] = {
ASSET_hudTextureMuteki03
};
const char hudTextureMuteki04[] = {
ASSET_hudTextureMuteki04
};
const char hudTextureMuteki05[] = {
ASSET_hudTextureMuteki05
};
const char hudTextureMuteki06[] = {
ASSET_hudTextureMuteki06
};
const char hudTextureMuteki07[] = {
ASSET_hudTextureMuteki07
};
const char hudTextureMuteki08[] = {
ASSET_hudTextureMuteki08
};
const char hudTextureMutekiball[] = {
ASSET_hudTextureMutekiball
};
const char hudTextureZankiSonic[] = {
ASSET_hudTextureZankiSonic
};
const char hudTextureZankiKnuckle[] = {
ASSET_hudTextureZankiKnuckle
};
const char hudTextureZankiTails[] = {
ASSET_hudTextureZankiTails
};
const char hudTextureZankiEgg1[] = {
ASSET_hudTextureZankiEgg1
};
const char hudTextureZankiEgg2[] = {
ASSET_hudTextureZankiEgg2
};
const char hudTextureZankiShadow[] = {
ASSET_hudTextureZankiShadow
};
const char hudTextureZankiRouge[] = {
ASSET_hudTextureZankiRouge
};
const char hudTextureZankiAmy[] = {
ASSET_hudTextureZankiAmy
};
const char hudTextureZankiMetal[] = {
ASSET_hudTextureZankiMetal
};
const char hudTextureZankiTical[] = {
ASSET_hudTextureZankiTical
};
const char hudTextureZankiChaos0[] = {
ASSET_hudTextureZankiChaos0
};
const char hudTextureZankiChao[] = {
ASSET_hudTextureZankiChao
};
const char hudTextureZankiDchao[] = {
ASSET_hudTextureZankiDchao
};
const char hudTextureZankiBig0[] = {
ASSET_hudTextureZankiBig0
};
const char hudTextureZankiBig1[] = {
ASSET_hudTextureZankiBig1
};
const char hudTextureHResultAll[] = {
ASSET_hudTextureHResultAll
};
const char hudTextureHResultBar0[] = {
ASSET_hudTextureHResultBar0
};
const char hudTextureHResultBar1[] = {
ASSET_hudTextureHResultBar1
};
const char hudTextureHResultBg0[] = {
ASSET_hudTextureHResultBg0
};
const char hudTexturePaldamOn[] = {
ASSET_hudTexturePaldamOn
};
const char hudTexturePaldamOff[] = {
ASSET_hudTexturePaldamOff
};
const char hudTextureMoji2pBig[] = {
ASSET_hudTextureMoji2pBig
};
const char hudTextureNo00[6] = {
ASSET_hudTextureNo00
};
const char hudTextureNo01[6] = {
ASSET_hudTextureNo01
};
const char hudTextureNo02[6] = {
ASSET_hudTextureNo02
};
const char hudTextureNo03[6] = {
ASSET_hudTextureNo03
};
const char hudTextureNo04[6] = {
ASSET_hudTextureNo04
};
const char hudTextureNo05[6] = {
ASSET_hudTextureNo05
};
const char hudTextureNo06[6] = {
ASSET_hudTextureNo06
};
const char hudTextureNo07[6] = {
ASSET_hudTextureNo07
};
const char hudTextureNo08[6] = {
ASSET_hudTextureNo08
};
const char hudTextureNo09[6] = {
ASSET_hudTextureNo09
};
const char hudTexture2pvsOn[8] = {
ASSET_hudTexture2pvsOn
};
const char hudTextureChaokey[8] = {
ASSET_hudTextureChaokey
};
const char hudTextureBubble[7] = {
ASSET_hudTextureBubble
};
const char hudTextureFlame01[8] = {
ASSET_hudTextureFlame01
};
const char hudTextureFlame02[8] = {
ASSET_hudTextureFlame02
};
const char hudTextureFlame03[8] = {
ASSET_hudTextureFlame03
};
const char hudTextureFlame04[8] = {
ASSET_hudTextureFlame04
};
const char hudTextureFlame05[8] = {
ASSET_hudTextureFlame05
};
const char hudTextureFlame06[8] = {
ASSET_hudTextureFlame06
};
const char hudTextureFlame07[8] = {
ASSET_hudTextureFlame07
};
const char hudTextureFlame08[8] = {
ASSET_hudTextureFlame08
};
const char hudTextureFlame09[8] = {
ASSET_hudTextureFlame09
};
const char hudTextureFlame10[8] = {
ASSET_hudTextureFlame10
};

NJS_TEXNAME consoleHudTextureNames[25] ATTRIBUTE_ALIGN(8) = {
#include "assets/main/consoleHudTextureNames.inc"
    { consoleHudTextureNames_fields_0((void *)hudTextureNo00) },
    { consoleHudTextureNames_fields_1((void *)hudTextureNo01) },
    { consoleHudTextureNames_fields_2((void *)hudTextureNo02) },
    { consoleHudTextureNames_fields_3((void *)hudTextureNo03) },
    { consoleHudTextureNames_fields_4((void *)hudTextureNo04) },
    { consoleHudTextureNames_fields_5((void *)hudTextureNo05) },
    { consoleHudTextureNames_fields_6((void *)hudTextureNo06) },
    { consoleHudTextureNames_fields_7((void *)hudTextureNo07) },
    { consoleHudTextureNames_fields_8((void *)hudTextureNo08) },
    { consoleHudTextureNames_fields_9((void *)hudTextureNo09) },
    { consoleHudTextureNames_fields_10((void *)hudTextureNoColon) },
    { consoleHudTextureNames_fields_11((void *)hudTextureRingKazu) },
    { consoleHudTextureNames_fields_12((void *)hudTextureActionw01) },
    { consoleHudTextureNames_fields_13((void *)hudTextureActionw02) },
    { consoleHudTextureNames_fields_14((void *)hudTexture2pvsOn) },
    { consoleHudTextureNames_fields_15((void *)hudTexture2pvsOff) },
    { consoleHudTextureNames_fields_16((void *)hudTextureHTeckpointAll) },
    { consoleHudTextureNames_fields_17((void *)hudTextureChaokey) },
    { consoleHudTextureNames_fields_18((void *)hudTextureHPoseBar0) },
    { consoleHudTextureNames_fields_19((void *)hudTextureHPoseBar00) },
    { consoleHudTextureNames_fields_20((void *)hudTextureHPoseBar01) },
    { consoleHudTextureNames_fields_21((void *)hudTextureHPoseBar1) },
    { consoleHudTextureNames_fields_22((void *)hudTextureHPoseBase) },
    { consoleHudTextureNames_fields_23((void *)hudTextureHPoseMoji) },
    { consoleHudTextureNames_fields_24((void *)hudTextureHPoseMoji2p) },
};

NJS_TEXNAME hudEffectTextureNames[39] = {
#include "assets/main/hudEffectTextureNames.inc"
    { hudEffectTextureNames_fields_0((void *)hudTextureBarriaN01) },
    { hudEffectTextureNames_fields_1((void *)hudTextureBarriaN02) },
    { hudEffectTextureNames_fields_2((void *)hudTextureBarriaN03) },
    { hudEffectTextureNames_fields_3((void *)hudTextureBarriaN04) },
    { hudEffectTextureNames_fields_4((void *)hudTextureBarriaN05) },
    { hudEffectTextureNames_fields_5((void *)hudTextureBarriaN06) },
    { hudEffectTextureNames_fields_6((void *)hudTextureBarriaN07) },
    { hudEffectTextureNames_fields_7((void *)hudTextureBarriaN08) },
    { hudEffectTextureNames_fields_8((void *)hudTextureBarriaT01) },
    { hudEffectTextureNames_fields_9((void *)hudTextureBarriaT02) },
    { hudEffectTextureNames_fields_10((void *)hudTextureBarriaT03) },
    { hudEffectTextureNames_fields_11((void *)hudTextureBarriaT04) },
    { hudEffectTextureNames_fields_12((void *)hudTextureBarriaT05) },
    { hudEffectTextureNames_fields_13((void *)hudTextureBarriaT06) },
    { hudEffectTextureNames_fields_14((void *)hudTextureBarriaT07) },
    { hudEffectTextureNames_fields_15((void *)hudTextureBarriaT08) },
    { hudEffectTextureNames_fields_16((void *)hudTextureBarriaT09) },
    { hudEffectTextureNames_fields_17((void *)hudTextureBarriaT10) },
    { hudEffectTextureNames_fields_18((void *)hudTextureBarriaT11) },
    { hudEffectTextureNames_fields_19((void *)hudTextureMuteki01) },
    { hudEffectTextureNames_fields_20((void *)hudTextureMuteki02) },
    { hudEffectTextureNames_fields_21((void *)hudTextureMuteki03) },
    { hudEffectTextureNames_fields_22((void *)hudTextureMuteki04) },
    { hudEffectTextureNames_fields_23((void *)hudTextureMuteki05) },
    { hudEffectTextureNames_fields_24((void *)hudTextureMuteki06) },
    { hudEffectTextureNames_fields_25((void *)hudTextureMuteki07) },
    { hudEffectTextureNames_fields_26((void *)hudTextureMuteki08) },
    { hudEffectTextureNames_fields_27((void *)hudTextureMutekiball) },
    { hudEffectTextureNames_fields_28((void *)hudTextureBubble) },
    { hudEffectTextureNames_fields_29((void *)hudTextureFlame01) },
    { hudEffectTextureNames_fields_30((void *)hudTextureFlame02) },
    { hudEffectTextureNames_fields_31((void *)hudTextureFlame03) },
    { hudEffectTextureNames_fields_32((void *)hudTextureFlame04) },
    { hudEffectTextureNames_fields_33((void *)hudTextureFlame05) },
    { hudEffectTextureNames_fields_34((void *)hudTextureFlame06) },
    { hudEffectTextureNames_fields_35((void *)hudTextureFlame07) },
    { hudEffectTextureNames_fields_36((void *)hudTextureFlame08) },
    { hudEffectTextureNames_fields_37((void *)hudTextureFlame09) },
    { hudEffectTextureNames_fields_38((void *)hudTextureFlame10) },
};

NJS_TEXNAME hud_sonic_texture_names[1] = {
#include "assets/main/hud_sonic_texture_names.inc"
    { hud_sonic_texture_names_fields_0((void *)hudTextureZankiSonic) },
};

NJS_TEXNAME hud_knuckles_texture_names[1] = {
#include "assets/main/hud_knuckles_texture_names.inc"
    { hud_knuckles_texture_names_fields_0((void *)hudTextureZankiKnuckle) },
};

NJS_TEXNAME hud_tails_texture_names[1] = {
#include "assets/main/hud_tails_texture_names.inc"
    { hud_tails_texture_names_fields_0((void *)hudTextureZankiTails) },
};

NJS_TEXNAME hud_eggman_texture_names[2] = {
#include "assets/main/hud_eggman_texture_names.inc"
    { hud_eggman_texture_names_fields_0((void *)hudTextureZankiEgg1) },
    { hud_eggman_texture_names_fields_1((void *)hudTextureZankiEgg2) },
};

NJS_TEXNAME hud_shadow_texture_names[1] = {
#include "assets/main/hud_shadow_texture_names.inc"
    { hud_shadow_texture_names_fields_0((void *)hudTextureZankiShadow) },
};

NJS_TEXNAME hud_rouge_texture_names[1] = {
#include "assets/main/hud_rouge_texture_names.inc"
    { hud_rouge_texture_names_fields_0((void *)hudTextureZankiRouge) },
};

NJS_TEXNAME hud_amy_texture_names[1] = {
#include "assets/main/hud_amy_texture_names.inc"
    { hud_amy_texture_names_fields_0((void *)hudTextureZankiAmy) },
};

NJS_TEXNAME hud_metal_sonic_texture_names[1] = {
#include "assets/main/hud_metal_sonic_texture_names.inc"
    { hud_metal_sonic_texture_names_fields_0((void *)hudTextureZankiMetal) },
};

NJS_TEXNAME hud_tikal_texture_names[1] = {
#include "assets/main/hud_tikal_texture_names.inc"
    { hud_tikal_texture_names_fields_0((void *)hudTextureZankiTical) },
};

NJS_TEXNAME hud_chaos_texture_names[1] = {
#include "assets/main/hud_chaos_texture_names.inc"
    { hud_chaos_texture_names_fields_0((void *)hudTextureZankiChaos0) },
};

NJS_TEXNAME hud_chao_walker_texture_names[1] = {
#include "assets/main/hud_chao_walker_texture_names.inc"
    { hud_chao_walker_texture_names_fields_0((void *)hudTextureZankiChao) },
};

NJS_TEXNAME hud_dark_walker_texture_names[3] = {
#include "assets/main/hud_dark_walker_texture_names.inc"
    { hud_dark_walker_texture_names_fields_0((void *)hudTextureZankiDchao) },
    { hud_dark_walker_texture_names_fields_1((void *)hudTextureZankiBig0) },
    { hud_dark_walker_texture_names_fields_2((void *)hudTextureZankiBig1) },
};

NJS_TEXNAME stageResultTextureNames[6] = {
#include "assets/main/stageResultTextureNames.inc"
    { stageResultTextureNames_fields_0((void *)hudTextureHResultAll) },
    { stageResultTextureNames_fields_1((void *)hudTextureHResultBar0) },
    { stageResultTextureNames_fields_2((void *)hudTextureHResultBar1) },
    { stageResultTextureNames_fields_3((void *)hudTextureHResultBg0) },
    { stageResultTextureNames_fields_4((void *)hudTexturePaldamOn) },
    { stageResultTextureNames_fields_5((void *)hudTexturePaldamOff) },
};

NJS_TEXNAME multiplayerGameTextureNames[1] = {
#include "assets/main/multiplayerGameTextureNames.inc"
    { multiplayerGameTextureNames_fields_0((void *)hudTextureMoji2pBig) },
};

NJS_TEXLIST consoleHudTextureList = {
#include "assets/main/consoleHudTextureList.inc"
    consoleHudTextureList_fields_0(consoleHudTextureNames)
};
NJS_TEXLIST hudEffectTextureList = {
#include "assets/main/hudEffectTextureList.inc"
    hudEffectTextureList_fields_0(hudEffectTextureNames)
};
NJS_TEXLIST hud_sonic_textures = {
#include "assets/main/hud_sonic_textures.inc"
    hud_sonic_textures_fields_0(hud_sonic_texture_names)
};
NJS_TEXLIST hud_knuckles_textures = {
#include "assets/main/hud_knuckles_textures.inc"
    hud_knuckles_textures_fields_0(hud_knuckles_texture_names)
};
NJS_TEXLIST hud_tails_textures = {
#include "assets/main/hud_tails_textures.inc"
    hud_tails_textures_fields_0(hud_tails_texture_names)
};
NJS_TEXLIST hud_eggman_textures = {
#include "assets/main/hud_eggman_textures.inc"
    hud_eggman_textures_fields_0(hud_eggman_texture_names)
};
NJS_TEXLIST hud_shadow_textures = {
#include "assets/main/hud_shadow_textures.inc"
    hud_shadow_textures_fields_0(hud_shadow_texture_names)
};
NJS_TEXLIST hud_rouge_textures = {
#include "assets/main/hud_rouge_textures.inc"
    hud_rouge_textures_fields_0(hud_rouge_texture_names)
};
NJS_TEXLIST hud_amy_textures = {
#include "assets/main/hud_amy_textures.inc"
    hud_amy_textures_fields_0(hud_amy_texture_names)
};
NJS_TEXLIST hud_metal_sonic_textures = {
#include "assets/main/hud_metal_sonic_textures.inc"
    hud_metal_sonic_textures_fields_0(hud_metal_sonic_texture_names)
};
NJS_TEXLIST hud_tikal_textures = {
#include "assets/main/hud_tikal_textures.inc"
    hud_tikal_textures_fields_0(hud_tikal_texture_names)
};
NJS_TEXLIST hud_chaos_textures = {
#include "assets/main/hud_chaos_textures.inc"
    hud_chaos_textures_fields_0(hud_chaos_texture_names)
};
NJS_TEXLIST hud_chao_walker_textures = {
#include "assets/main/hud_chao_walker_textures.inc"
    hud_chao_walker_textures_fields_0(hud_chao_walker_texture_names)
};
NJS_TEXLIST hud_dark_walker_textures = {
#include "assets/main/hud_dark_walker_textures.inc"
    hud_dark_walker_textures_fields_0(hud_dark_walker_texture_names)
};
NJS_TEXLIST stageResultTextureList = {
#include "assets/main/stageResultTextureList.inc"
    stageResultTextureList_fields_0(stageResultTextureNames)
};
NJS_TEXLIST multiplayerGameTextureList = {
#include "assets/main/multiplayerGameTextureList.inc"
    multiplayerGameTextureList_fields_0(multiplayerGameTextureNames)
};
