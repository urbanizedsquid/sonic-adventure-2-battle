#include "assets/ChaoMain/al_message_quad.inc"

#include <sa2b_types.h>
#include <include/chao/shared/al_message_renderer.h>
void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *, f32);
extern const f32 alMessageQuadFlipHeight[2];
/* Convert the message quad to bottom-origin screen coordinates. */
void AL_DrawMessageTextureQuad(const NJS_QUAD_TEXTURE *input, f32 depth)
{
    NJS_QUAD_TEXTURE output;
    output.x1 = input->x1;
    output.x2 = input->x2;
    output.u1 = input->u1;
    output.u2 = input->u2;
    output.v1 = input->v1;
    output.v2 = input->v2;
    output.y1 = alMessageQuadFlipHeight[0] - input->y2;
    output.y2 = alMessageQuadFlipHeight[0] - input->y1;
    gjDrawTexturedQuad(&output, depth);
}

#include "sa2b_types.h"

extern const f32 alMessageQuadFlipHeight[2];
/* existing typed floating control. Original +0x62C0. */
const f32 alMessageQuadFlipHeight[2] = {
ASSET_alMessageQuadFlipHeight
};
