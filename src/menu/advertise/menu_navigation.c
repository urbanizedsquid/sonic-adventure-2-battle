#include "sa2b_types.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include <include/menu/advertise/menu_choice.h>
void InterpolateAdvertiseMenuPosition(VectorInterpolation *interpolation)
{
    interpolation->output->x =
        interpolation->start->x + (interpolation->currentTime - interpolation->startTime) *
                                      (interpolation->end->x - interpolation->start->x) /
                                      (interpolation->endTime - interpolation->startTime);
    interpolation->output->y =
        interpolation->start->y + (interpolation->currentTime - interpolation->startTime) *
                                      (interpolation->end->y - interpolation->start->y) /
                                      (interpolation->endTime - interpolation->startTime);
    interpolation->output->z =
        interpolation->start->z + (interpolation->currentTime - interpolation->startTime) *
                                      (interpolation->end->z - interpolation->start->z) /
                                      (interpolation->endTime - interpolation->startTime);
}
/** Tracks the selection as a visible row plus the viewport's first entry. */
void UpdateAdvertiseMenuScroll(MenuScroll *scroll)
{
    if (scroll->target == 0) {
        *scroll->top = 0;
        *scroll->row = 0;
    } else if (scroll->target < *scroll->top + *scroll->row) {
        (*scroll->row)--;
        if (*scroll->row < 0) {
            *scroll->row = 0;
            (*scroll->top)--;
        }
    } else if (scroll->target > *scroll->top + *scroll->row) {
        (*scroll->row)++;
        if (*scroll->row >= scroll->visibleRows) {
            *scroll->row = scroll->visibleRows - 1;
            (*scroll->top)++;
        }
    }
}

size_assert(NJS_POINT3, 0xC);
size_assert(VectorInterpolation, 0x18);
static_assert(offsetof(VectorInterpolation, start) == 0);
static_assert(offsetof(VectorInterpolation, startTime) == 4);
static_assert(offsetof(VectorInterpolation, end) == 8);
static_assert(offsetof(VectorInterpolation, endTime) == 12);
static_assert(offsetof(VectorInterpolation, currentTime) == 16);
static_assert(offsetof(VectorInterpolation, output) == 20);

#include <include/menu/advertise/ring_menu_context.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njdraw.h>

extern const f32 advertiseMenuDrawUnitScale;
extern const f32 advertiseDrawZero;
extern s16 advertise_menu_fade_and_texture_layout_screen_point16_values[8][2];
extern NJS_ARGB advertise_menu_transition_colors_njs_argb;
extern NJS_ARGB ginjaMaterialColorOffset;

void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
/** Draws the visible label slice with language and selection-specific sprites. */
void AdvertiseDrawScrollLabels(MenuLabels *labels, MenuScroll *scroll, f32 alpha)
{
    s32 i;
    s32 entry;
    NJS_POINT3 position = labels->origin;

    for (i = 0; i < scroll->visibleRows; ++i) {
        entry = *scroll->top + i;
        if (entry >= labels->count)
            break;

        if (i == *scroll->row) {
            if (labels->textures[entry].selected >= 0) {
                labels->draw(labels->textures[entry].selected +
                                 labels->languageStride * ((s8)sa2GameState.language > 0),
                             alpha, &position, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
            }
            position.z -= advertiseMenuDrawUnitScale;
            if (labels->selectedOverlay >= 0)
                labels->draw(labels->selectedOverlay, alpha, &position,
                             NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
        } else {
            if (labels->textures[entry].unselected >= 0) {
                labels->draw(labels->textures[entry].unselected +
                                 labels->languageStride * ((s8)sa2GameState.language > 0),
                             advertiseMenuDrawUnitScale, &position,
                             NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
            }
            position.z -= advertiseMenuDrawUnitScale;
            if (labels->unselectedOverlay >= 0)
                labels->draw(labels->unselectedOverlay,
                             advertiseMenuDrawUnitScale, &position,
                             NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
        }
        position.z = labels->origin.z;
        AddVectors(&position, &labels->spacing, &position);
    }
}

void AdvertiseDrawBackgroundTiles(int first, void *textures, NJS_POINT3 *position, int flags)
{
    NJS_ARGB saved;
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
    s32 i;

    for (i = 0; i < 8; ++i) {
        if (i < 4) {
            animation.sx = 256;
            animation.sy = 256;
        } else {
            animation.sx = 128;
            animation.sy = 128;
        }
        animation.cx = 0;
        animation.cy = 0;
        animation.u1 = 0;
        animation.v1 = 0;
        animation.u2 = 256;
        animation.v2 = 256;
        animation.texid = first + i;

        sprite.tlist = textures;
        sprite.tanim = &animation;
        sprite.ang = 0;
        sprite.sx = advertiseMenuDrawUnitScale;
        sprite.sy = advertiseMenuDrawUnitScale;
        sprite.p.x =
            position->x + advertise_menu_fade_and_texture_layout_screen_point16_values[i][0];
        sprite.p.y =
            position->y + advertise_menu_fade_and_texture_layout_screen_point16_values[i][1];
        // DEV: The original leaves sprite.p.z and animation.attr unset because the renderer takes depth and flags as arguments.
        if (flags & 1) {
            saved = ginjaMaterialColorOffset;
            constant_material_set(saved.a, advertise_menu_transition_colors_njs_argb.r,
                                  advertise_menu_transition_colors_njs_argb.g,
                                  advertise_menu_transition_colors_njs_argb.b);
        }
        if (flags & 4)
            SubmitAdvertiseSprite(&sprite, 0, position->z, NJD_SPRITE_COLOR);
        else
            SubmitAdvertiseSprite(&sprite, 0, position->z, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);

        if (flags & 1)
            ginjaMaterialColorOffset = saved;
    }
}

void DrawAdvertiseSpriteAtDepth(int texture, void *textures, f32 depth, int flags)
{
    NJS_POINT3 position;

    position.x = advertiseDrawZero;
    position.y = advertiseDrawZero;
    position.z = depth;
    AdvertiseDrawBackgroundTiles(texture, textures, &position, flags);
}

void AdvertiseDrawSpriteRow(AD_OBJECT_MENU_SPRITE_ROW *row)
{
    NJS_POINT3 position = *row->position;
    u8 frameReserve[4]; // stack padding
    s32 i;

    for (i = 0; i < row->count; ++i) {
        row->draw(row->first + i, advertiseMenuDrawUnitScale, &position,
                  NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
        position.x +=
            row->frames[row->first + i].sx / 2 + row->frames[row->first + i + 1].sx / 2 + 1;
    }
}
