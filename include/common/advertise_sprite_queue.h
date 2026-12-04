#ifndef COMMON_ADVERTISE_SPRITE_QUEUE_H
#define COMMON_ADVERTISE_SPRITE_QUEUE_H

#include <sa2b_types.h>
#include <samt/ninja/njcontext.h>
#include <stddef.h>

/* fn_91_2C10 copies the sprite and its selected animation, then repoints tanim
 * to the embedded animation before recording the current render state. */
typedef struct AdvertiseSpriteEntry {
    NJS_SPRITE sprite;
    NJS_TEXANIM animation;
    f32 depth;
    u32 attributes;
    u32 tspparam;
    u32 attributeControl;
    u32 attributeMask;
    NJS_ARGB color;
} AdvertiseSpriteEntry;

/* fn_91_2C10 writes both members; fn_91_2EF0 compares depth while sorting. */
typedef struct AdvertiseSpriteSortEntry {
    s32 index;
    f32 depth;
} AdvertiseSpriteSortEntry;

size_assert(NJS_SPRITE, 0x20);
size_assert(NJS_TEXANIM, 0x14);
size_assert(NJS_ARGB, 0x10);
size_assert(NJS_CONTEXT, 0x2C);
size_assert(AdvertiseSpriteEntry, 0x58);
size_assert(AdvertiseSpriteSortEntry, 8);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(offsetof(NJS_SPRITE, tanim) == 0x1C);
static_assert(offsetof(NJS_CONTEXT, tspparam) == 0xC);
static_assert(offsetof(AdvertiseSpriteEntry, sprite) == 0);
static_assert(offsetof(AdvertiseSpriteEntry, animation) == 0x20);
static_assert(offsetof(AdvertiseSpriteEntry, depth) == 0x34);
static_assert(offsetof(AdvertiseSpriteEntry, attributes) == 0x38);
static_assert(offsetof(AdvertiseSpriteEntry, tspparam) == 0x3C);
static_assert(offsetof(AdvertiseSpriteEntry, attributeControl) == 0x40);
static_assert(offsetof(AdvertiseSpriteEntry, attributeMask) == 0x44);
static_assert(offsetof(AdvertiseSpriteEntry, color) == 0x48);
static_assert(offsetof(AdvertiseSpriteSortEntry, index) == 0);
static_assert(offsetof(AdvertiseSpriteSortEntry, depth) == 4);

extern s32 advertise_sprite_queue_word_values;
extern AdvertiseSpriteEntry advertise_sprite_queue_context_f8_c0fc_advertise_sprite_entry_values[512];
/* The Native symbol is 4100 bytes; this view covers its first 512 records.
 * Its final four bytes remain outside the array view. */
extern AdvertiseSpriteSortEntry advertise_sprite_queue_context_f8_c0fc_advertise_sprite_sort_entry_values[512];
extern NJS_CONTEXT *currentGinjaRenderContext;
extern u32 chunkControlState;
extern u32 chunkAttributeState;

void AdvertiseSortSpriteQueue(void);
void ClearAdvertiseSpriteQueue(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void gjSetMaterialColor(const NJS_ARGB *);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void __njColorBlendingMode(int, int);
void constant_material_set(f32, f32, f32, f32);
void AdvertiseDrawSpriteQueue(void);
#endif
