#include <include/menu/advertise/menu_framework_api.h>
#include <common/advertise_sprite_queue.h>
#include <samt/ninja/njdraw.h>

extern NJS_ARGB ginjaMaterialColorOffset;

void SubmitAdvertiseSprite(const NJS_SPRITE *sprite, int frame, float depth, unsigned flags)
{
    AdvertiseSpriteEntry *queued;
    AdvertiseSpriteSortEntry *entry;
    if (flags & NJD_SPRITE_ALPHA) {
        queued = &advertise_sprite_queue_context_f8_c0fc_advertise_sprite_entry_values
                     [advertise_sprite_queue_word_values];
        entry = &advertise_sprite_queue_context_f8_c0fc_advertise_sprite_sort_entry_values
                    [advertise_sprite_queue_word_values];
        queued->sprite = *sprite;
        queued->animation = sprite->tanim[frame];
        queued->sprite.tanim = &queued->animation;
        queued->depth = depth;
        queued->attributes = flags;
        queued->tspparam = currentGinjaRenderContext->tspparam;
        queued->attributeControl = chunkControlState;
        queued->attributeMask = chunkAttributeState;
        queued->color = ginjaMaterialColorOffset;
        entry->index = advertise_sprite_queue_word_values;
        entry->depth = depth;
        advertise_sprite_queue_word_values++;
    } else {
        gjDrawScreenBillboard(sprite, frame, depth, flags);
    }
}

void ClearAdvertiseSpriteQueue(void)
{
    advertise_sprite_queue_word_values = 0;
}

void AdvertiseDrawSpriteQueue(void)
{
    AdvertiseSpriteEntry *entry;
    s32 i;

    AdvertiseSortSpriteQueue();
    SaveConstantAttr();
    for (i = 0; i < advertise_sprite_queue_word_values; ++i) {
        entry = &advertise_sprite_queue_context_f8_c0fc_advertise_sprite_entry_values
                    [advertise_sprite_queue_context_f8_c0fc_advertise_sprite_sort_entry_values[i]
                         .index];
        currentGinjaRenderContext->tspparam = entry->tspparam;
        chunkAttributeState = entry->attributeMask;
        chunkControlState = entry->attributeControl;
        gjSetMaterialColor(&entry->color);
        gjDrawScreenBillboard(&entry->sprite, 0, entry->depth, entry->attributes);
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    ClearAdvertiseSpriteQueue();
}

void AdvertiseSortSpritesByDepth(AdvertiseSpriteSortEntry *entries, int first, int last)
{
    int i;
    int j;
    AdvertiseSpriteSortEntry pivot = entries[(first + last) / 2];
    AdvertiseSpriteSortEntry temp;
    i = first;
    j = last;
    for (;;) {
        while (entries[i].depth < pivot.depth)
            i++;
        while (pivot.depth < entries[j].depth)
            j--;
        if (i >= j)
            break;
        temp = entries[i];
        entries[i] = entries[j];
        entries[j] = temp;
        i++;
        j--;
    }
    if (first < i - 1)
        AdvertiseSortSpritesByDepth(entries, first, i - 1);
    if (j + 1 < last)
        AdvertiseSortSpritesByDepth(entries, j + 1, last);
}

void AdvertiseSortSpriteQueue(void)
{
    if (advertise_sprite_queue_word_values > 2)
        AdvertiseSortSpritesByDepth(
            advertise_sprite_queue_context_f8_c0fc_advertise_sprite_sort_entry_values, 0,
            advertise_sprite_queue_word_values - 1);
}

#include "common/advertise_sprite_queue.h"

/* Original tentative-definition order. */
AdvertiseSpriteSortEntry advertise_sprite_queue_context_f8_c0fc_advertise_sprite_sort_entry_values[512];
AdvertiseSpriteEntry advertise_sprite_queue_context_f8_c0fc_advertise_sprite_entry_values[512];
s32 advertise_sprite_queue_word_values;
