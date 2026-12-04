#include "assets/otherprintD/tiled_sprite.inc"

#include "samt/core.h"
#include "samt/ninja/njdraw.h"

typedef struct {
    Sint16 x;
    Sint16 y;
} TileOffset;

size_assert(TileOffset, 4);
extern void gjDrawScreenBillboard(const NJS_SPRITE *, int, float, Uint32);
extern TileOffset splashTileOffsets[8];

void constant_material_set(float, float, float, float);
void LoadConstantAttr(void);

void ResetSplashDrawState(void)
{
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
}

void DrawSplashTiles(int index, NJS_TEXLIST *textures, NJS_POINT3 *position, int options)
{
    u8 frameGap[16]; // stack padding
    NJS_TEXANIM tile;
    NJS_SPRITE sprite;
    int i;

    i = 0;
    for (; i < 8; ++i) {
        if (i < 4) {
            tile.sx = 256;
            tile.sy = 256;
        } else {
            tile.sx = 128;
            tile.sy = 128;
        }

        tile.cx = 0;
        tile.cy = 0;
        tile.u1 = 0;
        tile.v1 = 0;
        tile.u2 = 255;
        tile.v2 = 255;
        tile.texid = index + i;

        sprite.tlist = textures;
        sprite.tanim = &tile;
        sprite.ang = 0;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        sprite.p.x = position->x + splashTileOffsets[i].x;
        sprite.p.y = position->y + splashTileOffsets[i].y;
        gjDrawScreenBillboard(&sprite, 0, position->z, 34);
    }
}

void DrawSplashTilesAtOrigin(int index, NJS_TEXLIST *textures, float depth, int options)
{
    NJS_POINT3 position;

    position.x = 0.0f;
    position.y = 0.0f;
    position.z = depth;
    DrawSplashTiles(index, textures, &position, options);
}





TileOffset splashTileOffsets[8] = {
ASSET_splashTileOffsets
};
