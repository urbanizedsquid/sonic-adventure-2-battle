#include "assets/ChaoMain/al_message_controller_draw.inc"

#include <include/chao/shared/al_message_controller.h>

extern NJS_TEXLIST texlist_al_tex_common;
extern const char ChaoMessageControllerTaskName[];
extern const char ChaoWarningArchiveName[];
extern const f32 ChaoMessageWindowContentInset;
extern const f32 ChaoMessageWindowContentDepth;
extern const f32 ChaoMessageWindowHorizontalPadding;
extern const f32 ChaoMessageWindowVerticalPadding;

#define MESSAGE_BORDER_INSET 8.0f
#define MESSAGE_SCREEN_HEIGHT 480.0f
#define MESSAGE_UV_SCALE 256.0f

void gjBeginTexturedQuadDraw(s32 flags);
void gjSetQuadTextureAndColor(s32 texture, u32 color);
void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *quad, f32 depth);
void gjEndScreenTextureQuad(void);

size_assert(NJS_QUAD_TEXTURE, 0x20);

const char *AL_GetMessageArchiveText(const s32 *offsets, s32 index)
{
    return (const char *)offsets + offsets[index];
}

void AL_MessageControllerDestructor(task *tp) { }

void AL_MessageControllerDisplayer(task *tp)
{
    s32 i;
    f32 flippedTop;
    f32 flippedInnerTop;
    f32 flippedBottom;
    f32 flippedInnerBottom;
    f32 left;
    f32 innerLeft;
    f32 right;
    f32 innerRight;
    f32 depth;
    for (i = 0; i < 4; ++i) {
        MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[i];
        if (slot->active && slot->enabled) {
            NJS_QUAD_TEXTURE quad;
            f32 top;
            f32 innerTop;
            f32 bottom;
            f32 innerBottom;

            top = slot->y;
            innerTop = MESSAGE_BORDER_INSET + slot->y;
            bottom = top + slot->height;
            left = slot->x;
            right = left + slot->width;
            depth = 1.0f;
            innerBottom = bottom - MESSAGE_BORDER_INSET;
            innerLeft = MESSAGE_BORDER_INSET + left;
            innerRight = right - MESSAGE_BORDER_INSET;
            flippedTop = MESSAGE_SCREEN_HEIGHT - top;
            flippedInnerTop = MESSAGE_SCREEN_HEIGHT - innerTop;
            flippedInnerBottom = MESSAGE_SCREEN_HEIGHT - innerBottom;
            flippedBottom = MESSAGE_SCREEN_HEIGHT - bottom;

            njSetTexture(&texlist_al_tex_common);
            gjBeginTexturedQuadDraw(1);
            gjSetQuadTextureAndColor(0, 0xffffffffU);

            /* Upper left, upper right, lower right, lower left. */
            quad.x1 = left;
            quad.x2 = innerLeft;
            quad.y1 = flippedInnerTop;
            quad.y2 = flippedTop;
            quad.u1 = (209.0f / MESSAGE_UV_SCALE);
            quad.u2 = (223.0f / MESSAGE_UV_SCALE);
            quad.v1 = (1.0f / MESSAGE_UV_SCALE);
            quad.v2 = (15.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.x1 = innerRight;
            quad.x2 = right;
            quad.u1 = (241.0f / MESSAGE_UV_SCALE);
            quad.u2 = (255.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.y1 = flippedBottom;
            quad.y2 = flippedInnerBottom;
            quad.v1 = (33.0f / MESSAGE_UV_SCALE);
            quad.v2 = (47.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.x1 = left;
            quad.x2 = innerLeft;
            quad.u1 = (209.0f / MESSAGE_UV_SCALE);
            quad.u2 = (223.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            /* Upper edge, lower edge, center, left edge, right edge. */
            quad.x1 = innerLeft;
            quad.x2 = innerRight;
            quad.y1 = flippedInnerTop;
            quad.y2 = flippedTop;
            quad.u1 = (225.0f / MESSAGE_UV_SCALE);
            quad.u2 = (239.0f / MESSAGE_UV_SCALE);
            quad.v1 = (1.0f / MESSAGE_UV_SCALE);
            quad.v2 = (15.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.y1 = flippedBottom;
            quad.y2 = flippedInnerBottom;
            quad.v1 = (33.0f / MESSAGE_UV_SCALE);
            quad.v2 = (47.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.y1 = flippedInnerBottom;
            quad.y2 = flippedInnerTop;
            quad.v1 = (17.0f / MESSAGE_UV_SCALE);
            quad.v2 = (31.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.x1 = left;
            quad.x2 = innerLeft;
            quad.u1 = (209.0f / MESSAGE_UV_SCALE);
            quad.u2 = (223.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            quad.x1 = innerRight;
            quad.x2 = right;
            quad.u1 = (241.0f / MESSAGE_UV_SCALE);
            quad.u2 = (255.0f / MESSAGE_UV_SCALE);
            gjDrawTexturedQuad(&quad, depth);

            gjEndScreenTextureQuad();
            AL_MessageWindowDraw(slot->content);
        }
    }
}

const char ChaoMessageControllerTaskName[] ATTRIBUTE_ALIGN(4) = "FExec";
const char ChaoWarningArchiveName[] ATTRIBUTE_ALIGN(4) = "MsgAlWarn";
const f32 ChaoMessageWindowContentInset =
ASSET_ChaoMessageWindowContentInset
;
const f32 ChaoMessageWindowContentDepth =
ASSET_ChaoMessageWindowContentDepth
;
const f32 ChaoMessageWindowHorizontalPadding =
ASSET_ChaoMessageWindowHorizontalPadding
;
const f32 ChaoMessageWindowVerticalPadding =
ASSET_ChaoMessageWindowVerticalPadding
;
