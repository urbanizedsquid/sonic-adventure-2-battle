#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>

void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *quad, f32 depth);
// Flip the vertical bounds about the 480-line screen before drawing the seed quad.
void ALO_DrawSeedTextureQuad(const NJS_QUAD_TEXTURE *input, f32 depth)
{
    NJS_QUAD_TEXTURE quad;
    quad.x1 = input->x1;
    quad.x2 = input->x2;
    quad.u1 = input->u1;
    quad.u2 = input->u2;
    quad.v1 = input->v1;
    quad.v2 = input->v2;
    quad.y1 = 480.0f - input->y2;
    quad.y2 = 480.0f - input->y1;
    gjDrawTexturedQuad(&quad, depth);
}
