/** Keeps the Hero and Dark stage item stocks and animates the pickup icons shown during play. */
#include "assets/main/mini_event_voice_keys.inc"

#include "include/MAIN/mini_event.h"

MiniEventVoiceKey mini_event_voice_key_table[721] = {
ASSET_mini_event_voice_key_table
};

#include "assets/main/extra.inc"

#include <MAIN/extra_local.h>

#include <types.h>

NJS_TEXNAME alPanelTextureNames[25];
ExtraState extra_state_table[2];

const NJS_TEXLIST alPanelTextureList = {
#include "assets/main/alPanelTextureList.inc"
    alPanelTextureList_fields_0(alPanelTextureNames)
};

void Extra_Exec_Destroy(task *tp) {
    extraItemStockTask = NULL;
}

/** Shows the item stock in eligible single-player gameplay views. */
void Extra_Exec_DisplayDelayed(task *tp)
{
    if (sa2GameState.hudEnabled == 0 ||
        (s32)sa2GameState.controllerAndMenuBytes[4] == 1 ||
        sa2GameState.renderPlayer != 0 ||
        (s32)sa2GameState.stopped39 == 1 ||
        (GetStageSubprogramStep() == 0x11 && (playerPeripheralPorts[0]->on & 0x600) == 0x600) ||
        sa2GameState.TWO_PLAYER != 0) {
        return;
    }

    switch (GetStageNum()) {
    case 0x13:
    case 0x14:
    case 0x1D:
    case 0x21:
    case 0x2A:
    case 0x3C:
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x46:
    case 0x47:
        return;
    }

    if (sa2GameState.TWO_PLAYER != 0) {
        switch (CurrentCameraNumber) {
        case 0:
            item_stock_draw_stock(0, 0.0f, 424.0f, 320.0f);
            return;
        case 1:
            item_stock_draw_stock(1, 320.0f, 424.0f, 320.0f);
            return;
        }
    } else {
        item_stock_draw_stock(0, 0.0f, 424.0f, 640.0f);
    }
}

/** Draws current stock icons and the pickup and overflow animations. */
void item_stock_draw_stock(s32 player, f32 x, f32 y, f32 scale)
{
    NJS_TEXTURE_VTX icon[4];
    NJS_VECTOR center;
    NJS_POLYGON_VTX border[4];
    ExtraEntry *entry;
    ExtraState *state;
    const s32 *texture_ids = stockItemTextureIds;
    f32 halfSize;
    const f32 spacing = 0.0625f;
    const f32 rightAnchor = 1.03125f;
    const f32 growStep = 0.00083333335f;
    const f32 borderInset = 2.0f;
    const f32 borderDepth = 0.97f;
    const f32 depthStep = 0.001f;
    const f32 iconDepth = 0.98f;
    const f32 uvMin = 0.0f;
    const f32 uvMax = 1.0f;
    f32 riseStep;
    f32 radius;
    f32 bottom;
    f32 top;
    f32 depth;
    f32 screenX;
    f32 screenY;
    s32 item;

    state = &extra_state_table[item_stock_team(player)];
    if (GetStageSubprogramStep() == 0x11) {
        f32 halfWidth;
        f32 baseDepth;

        item = state->count - 1;
        halfWidth = 0.05f * (0.5f * scale);
        baseDepth = 0.98f;
        for (; item >= 0; --item) {
            f32 right;
            f32 left;
            f32 center;
            s32 entryIndex;

            entryIndex = item + 0xA;
            entry = &state->entries[entryIndex];
            center = scale * (rightAnchor - spacing * (f32)(item + 2)) + x;
            left = center - halfWidth;
            right = center + halfWidth;
            depth = (depthStep * (f32)entryIndex) + baseDepth;
            icon[1].x = left;
            icon[0].x = left;
            icon[3].x = right;
            icon[2].x = right;
            icon[0].y = icon[2].y = y - (halfSize = 0.05f * (0.5f * scale));
            icon[1].y = icon[3].y = y + halfSize;
            icon[3].z = depth;
            icon[2].z = depth;
            icon[1].z = depth;
            icon[0].z = depth;
            icon[3].col = -1;
            icon[2].col = -1;
            icon[1].col = -1;
            icon[0].col = -1;
            icon[0].u = uvMin;
            icon[0].v = uvMin;
            icon[1].u = uvMin;
            icon[1].v = uvMax;
            icon[2].u = uvMax;
            icon[2].v = uvMin;
            icon[3].u = uvMax;
            icon[3].v = uvMax;
            gjDrawTexturedScreenVertices(icon, 4, texture_ids[entry->kind], 1);
        }
        return;
    }

    halfSize = 0.5f * scale;
    item = state->count - 1;
    for (; item >= 0; --item) {
        s32 timer;

        entry = &state->entries[item + 0xA];
        timer = entry->timer;
        if (timer < 0x1E) {
            f32 borderHalfWidth;
            f32 entryDepth;
            f32 left;
            f32 right;

            borderHalfWidth = 0.05f;
            center.x = scale * (rightAnchor - spacing * state->offset *
                               ((f32)(item + 2) + state->velocity)) + x;
            center.y = y;
            if (timer > 0) {
                borderHalfWidth += growStep * (f32)timer;
            }
            borderHalfWidth *= halfSize;
            borderHalfWidth -= borderInset;
            left = center.x - borderHalfWidth;
            right = center.x + borderHalfWidth;
            border[1].x = left;
            border[0].x = left;
            top = center.y - borderHalfWidth;
            bottom = center.y + borderHalfWidth;
            border[3].x = right;
            center.z = borderDepth + (entryDepth = depthStep * (f32)(item + 0xA));
            border[2].x = right;
            screenY = top;
            border[2].y = screenY;
            border[0].y = screenY;
            border[1].y = border[3].y = bottom;
            border[3].z = center.z;
            border[2].z = center.z;
            border[1].z = center.z;
            border[0].z = center.z;
            border[3].col = -1;
            border[2].col = -1;
            border[1].col = -1;
            border[0].col = -1;
            chDrawBillboardColorRectangle(border, 4, 0);
            borderHalfWidth += borderInset;
            center.z = iconDepth + entryDepth;
            right = center.x + borderHalfWidth;
            left = center.x - borderHalfWidth;
            icon[1].x = left;
            bottom = center.y + borderHalfWidth;
            icon[0].x = left;
            icon[3].x = center.x + borderHalfWidth;
            icon[2].x = center.x + borderHalfWidth;

            icon[0].y = icon[2].y = center.y - borderHalfWidth;
            screenY = bottom;
            icon[3].y = screenY;
            icon[1].y = screenY;
            icon[3].z = center.z;
            icon[2].z = center.z;
            icon[1].z = center.z;
            icon[0].z = center.z;
            icon[3].col = -1;
            icon[2].col = -1;
            icon[1].col = -1;
            icon[0].col = -1;
            icon[0].u = uvMin;
            icon[0].v = uvMin;
            icon[1].u = uvMin;
            icon[1].v = uvMax;
            icon[2].u = uvMax;
            icon[2].v = uvMin;
            icon[3].u = uvMax;
            icon[3].v = uvMax;
            gjDrawTexturedScreenVertices(icon, 4, texture_ids[entry->kind], 1);
        }
    }

    item = 9;
    riseStep = 0.00625f * scale;
    radius = 0.05f * (1.4142135f * halfSize);
    for (; item >= 0; --item) {
        NJS_POLYGON_VTX flying_border[4];
        f32 centerX;
        f32 centerY;
        f32 rotatedX;
        f32 rotatedY;
        f32 entryDepth;
        s32 age;
        s32 angle;
        s32 timer;

        entry = &state->entries[item];
        timer = entry->timer;
        if (timer <= 0) {
            break;
        }
        age = 0x3C - timer;
        angle = (age * 0x300) + 0x2000;
        centerX = scale * (rightAnchor - spacing * state->offset *
                           ((f32)(item - 8) + state->velocity)) + x;
        centerY = (riseStep * (f32)age) + y;
        rotatedX = radius * njCos(angle);
        rotatedY = radius * njSin(angle);
        rotatedX -= borderInset;
        rotatedY -= borderInset;
        screenX = centerX + rotatedY;
        flying_border[0].x = screenX;
        screenY = centerY - rotatedX;
        flying_border[0].y = screenY;
        screenX = centerX - rotatedX;
        flying_border[1].x = screenX;
        screenY = centerY - rotatedY;
        flying_border[1].y = screenY;
        depth = borderDepth + (entryDepth = depthStep * (f32)item);
        screenX = centerX + rotatedX;
        flying_border[2].x = screenX;
        screenX = centerY + rotatedY;
        flying_border[2].y = screenX;
        screenY = centerX - rotatedY;
        flying_border[3].x = screenY;
        screenY = centerY + rotatedX;
        flying_border[3].y = screenY;
        flying_border[3].z = depth;
        flying_border[2].z = depth;
        flying_border[1].z = depth;
        flying_border[0].z = depth;
        flying_border[3].col = -1;
        flying_border[2].col = -1;
        flying_border[1].col = -1;
        flying_border[0].col = -1;
        chDrawBillboardColorRectangle(flying_border, 4, 0);
        rotatedY += borderInset;
        rotatedX += borderInset;
        screenX = centerX + rotatedY;
        icon[0].x = screenX;
        screenY = centerY - rotatedX;
        icon[0].y = screenY;
        screenX = centerX - rotatedX;
        icon[1].x = screenX;
        icon[1].y = (screenY = centerY - rotatedY);
        screenY = centerX + rotatedX;
        icon[2].x = screenY;
        screenX = centerY + rotatedY;
        icon[2].y = screenX;
        screenX = centerX - rotatedY;
        icon[3].x = screenX;
        screenY = centerY + rotatedX;
        icon[3].y = screenY;
        depth = iconDepth + entryDepth;
        icon[0].z = icon[1].z = icon[2].z = icon[3].z = depth;
        icon[3].col = -1;
        icon[2].col = -1;
        icon[1].col = -1;
        icon[0].col = -1;
        icon[0].u = uvMin;
        icon[0].v = uvMin;
        icon[1].u = uvMin;
        icon[1].v = uvMax;
        icon[2].u = uvMax;
        icon[2].v = uvMin;
        icon[3].u = uvMax;
        icon[3].v = uvMax;
        gjDrawTexturedScreenVertices(icon, 4, texture_ids[entry->kind], 1);
    }
}

/** Slides the item stock in for pickups, holds it open briefly, then hides it after activity stops. */
void Extra_Exec(task *tp)
{
    taskwk *work = tp->twp;
    ExtraState *state = extra_state_table;
    s32 player;
    s32 i;
    ExtraEntry *entry;
    f32 offset;
    f32 velocity;
    const f32 slideAcceleration = -0.001f;
    const f32 velocityDecay = 0.04f;
    const f32 velocityDamping = 0.96f;
    const f32 fullOffset = 1.0f;
    const f32 slideStep = 0.1f;
    const f32 hiddenOffset = 0.0f;

    if ((s8)work->mode == 0) {
        tp->disp_dely = Extra_Exec_DisplayDelayed;
        work->mode = 1;
    }
    for (player = 0; player < 2; ++player, ++state) {
        if (state->entries[state->count + 9].timer > 0 || state->entries[9].timer > 0 ||
            state->velocity > hiddenOffset) {
            offset = (state->offset += slideStep);
            /* Original fcmpo + cror(gt,eq): ordered >=, including equality. */
            if (offset >= fullOffset) {
                state->offset = fullOffset;
                for (i = state->count - 1; i >= 0; --i) {
                    entry = &state->entries[i + 10];
                    if (entry->timer > 0) {
                        --entry->timer;
                    }
                }
                for (i = 9; i >= 0; --i) {
                    entry = &state->entries[i];
                    if (entry->timer <= 0) {
                        break;
                    }
                    --entry->timer;
                }
            }
            velocity = state->velocity;
            if (velocity > fullOffset) {
                state->velocity = velocityDamping * velocity;
            } else {
                velocity -= velocityDecay;
                state->velocity = velocity;
                if (velocity < hiddenOffset) {
                    state->velocity = hiddenOffset;
                }
            }
            state->timer = 60;
        } else if (state->timer > 0) {
            --state->timer;
            state->acceleration = hiddenOffset;
        } else if (state->offset > hiddenOffset) {
            state->offset += (state->acceleration += slideAcceleration);
        }
    }
}

s32 Extra_GetPlayerZeroCount(void) {
    return extra_state_table[item_stock_team(0)].count;
}

/** Removes and returns the newest stock item for the player's side, or -1 when empty. */
s32 Extra_Get(s32 player)
{
    ExtraState *state = &extra_state_table[item_stock_team(player)];

    if (state->count > 0) {
        return state->entries[--state->count + 10].kind;
    }
    return -1;
}

/** Adds the pickup to the side's stock and animates the oldest icon out when all ten slots are full. */
void item_stock_push(s32 player, s32 kind)
{
    ExtraEntry *entry;
    ExtraState *state;
    s32 count;
    s32 i;

    state = &extra_state_table[item_stock_team(player)];
    if (state->count == 10) {
        for (i = 0; i < (s32)ARRAY_COUNT(state->entries) - 1; ++i) {
            ExtraEntry next = state->entries[i + 1];
            state->entries[i] = next;
        }
        state->count -= 1;
        state->entries[9].timer = 0x3C;
        state->velocity += (1.0f);
    } else {
        state->velocity = (0.0f);
    }
    count = state->count;
    state->count = count + 1;
    entry = &state->entries[count + 10];
    entry->kind = kind;
    entry->timer = 0x1E;
    if ((s32)entry->kind < 0x15) {
        SE_CallAtPoint(0x800F, NULL, 0, 0x78, &playertwp[player]->pos);
        return;
    }
    SE_CallAtPoint(0x8011, NULL, 0, 0x78, &playertwp[player]->pos);
}

/** Keeps the stock display visible longer for the player's side. */
void item_stock_hold(s32 player) {
    s32 index = item_stock_team(player);
    ExtraState *state = &extra_state_table[index];
    state->timer = 100;
}

void item_stock_stop(void) {
    if (extraItemStockTask) {
        DestroyTask(extraItemStockTask);
        extraItemStockTask = NULL;
    }
}

void item_stock_clear_all(void) {
    extra_state_table[0].count = 0;
    extra_state_table[0].offset = 0.0f;
    extra_state_table[0].velocity = 0.0f;
    extra_state_table[1].count = 0;
    extra_state_table[1].offset = 0.0f;
    extra_state_table[1].velocity = 0.0f;
}

void CreateExtraTask(void) {
    if ((extraItemStockTask = CreateElementalTask(2, 1, Extra_Exec, extra_extra_exec_text))) extraItemStockTask->dest = Extra_Exec_Destroy;
}

const s32 stockItemTextureIds[25] = {
ASSET_stockItemTextureIds
};
const char extra_extra_exec_text[11] = {
ASSET_extra_extra_exec_text
};

/** Selects the stock shared across the character's Hero or Dark side and returns 2 if their work is absent. */

s32 item_stock_team(s32 index)
{
    playerwk *player = playerpwp[index];
    s32 result = 2;
    if (player) {
        switch (player->basechar) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 8:
            result = 0;
            break;
        default: result = 1;
        break;
        }
    }
    return result;
}

task *extraItemStockTask;
