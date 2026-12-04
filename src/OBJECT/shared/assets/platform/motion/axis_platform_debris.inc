#ifdef AXIS_PLATFORM_TYPED_EXPLOSION_PIECES
#include "OBJECT/ef_crash3D.h"
typedef ExplosionPiece_t AxisPlatformExplosionPiece;
#else
#include "OBJECT/debris_piece_gc.h"
typedef DebrisPiece AxisPlatformExplosionPiece;
#endif
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_2;
extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_3;
extern NJS_TEXLIST weapons_bed_scenery_texture_resources_texture_lists_4;
extern NJS_CNK_MODEL weapons_bed_scenery_texture_resources_chunk_models_1;
extern NJS_CNK_MODEL weapons_bed_scenery_texture_resources_chunk_models_2;
extern NJS_CNK_MODEL weapons_bed_scenery_texture_resources_chunk_models_3;

AxisPlatformExplosionPiece weapons_bed_axis_platform_debris_debris_pieces[12] = {
    { &weapons_bed_scenery_texture_resources_texture_lists_2, &weapons_bed_scenery_texture_resources_chunk_models_1, { 3.75000572f, 4.0f, -10.75f }, { 0, 0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_2, &weapons_bed_scenery_texture_resources_chunk_models_1, { 25.7500057f, 4.0f, -10.750001f }, { 0, -0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_chunk_models_2, { 14.7500057f, 13.4999933f, -0.749996185f }, { 0, 0, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_chunk_models_2, { 24.7500095f, 13.4999933f, -10.7499962f }, { 0, 0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_chunk_models_2, { 14.7500057f, 23.5f, -10.7499962f }, { -0x4000, 0, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_chunk_models_2, { 4.75000763f, 13.4999933f, -10.75f }, { 0, -0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_4, &weapons_bed_scenery_texture_resources_chunk_models_3, { 14.7500057f, 21.5f, -10.75f }, { -0x4000, 0, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_4, &weapons_bed_scenery_texture_resources_chunk_models_3, { 6.75000572f, 13.5f, -10.75f }, { 0, -0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_4, &weapons_bed_scenery_texture_resources_chunk_models_3, { 14.7500057f, 13.5f, -18.75f }, { 0, 0x8000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_4, &weapons_bed_scenery_texture_resources_chunk_models_3, { 22.7500057f, 13.5f, -10.75f }, { 0, 0x4000, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_4, &weapons_bed_scenery_texture_resources_chunk_models_3, { 14.7500057f, 13.5f, -2.75f }, { 0, 0, 0 } },
    { &weapons_bed_scenery_texture_resources_texture_lists_3, &weapons_bed_scenery_texture_resources_chunk_models_2, { 14.7500057f, 13.4999933f, -20.7499962f }, { 0, 0x8000, 0 } },
};
