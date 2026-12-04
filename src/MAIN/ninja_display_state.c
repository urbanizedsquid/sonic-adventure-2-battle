#include "MAIN/gj_system_local.h"
#include <MAIN/ninja_display_globals.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <samt/ninja/njtexture.h>

s16 *chunkPolygonListCache[130];

static_assert(sizeof(chunkPolygonListCache) == 0x208);

GXLightObj gx_light_obj_table[5];
NJS_SCREEN _nj_screen_;
NJS_CLIP _nj_clip_nearfar_;
NJS_ARGB ginjaMaterialColorOffset;
NJS_MATRIX nj_unit_matrix;
NJS_TEXERRSTAT ninjaTextureErrorStatus;
NJS_CONTEXT ginjaRenderContexts[6];
