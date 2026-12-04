#include "assets/ChaoMain/al_select_entry.inc"

#include <include/chao/shared/al_select_menu_entry.h>
#include <samt/shinobi/sg_maloc.h>

extern AL_SELECT_MENU_TEXTURE al_select_menu_texture;
extern AL_SELECT_GRID_GLYPH alSelectEntryPortGlyphs[17];
extern const char EntryPortExecTaskName[];
extern const f32 chaoSelectPortWidthAnimationStep;
extern const f32 al_select_entry_float_one;
extern const f32 entry_port_exec_float_zero;
extern const f32 chaoSelectPortDrawDepth;
extern const f32 chaoSelectPortHalfWidthScale;
extern const f32 chaoSelectPortGlyphXOffsetScale;

void AL_SelectEntryPortDisp(task *tp)
{
    AL_SELECT_ENTRY *entry = (AL_SELECT_ENTRY *)tp->awp;
    AL_SELECT_GRID_GLYPH *glyph = alSelectEntryPortGlyphs;
    f32 halfWidth;
    f32 x = entry->x;
    f32 y = entry->y;
    f32 z = chaoSelectPortDrawDepth;
    f32 width = entry->width;
    if (entry->mode) {
        s32 index = 4 * entry->port;
        halfWidth = chaoSelectPortHalfWidthScale * width;
        AL_DrawTextureQuadDefault(&glyph[index], x - halfWidth, y, z, 1, 0);
        AL_DrawTextureQuadEx(&glyph[index + 1], x, y, z, width, al_select_entry_float_one, NULL, 0, 0);
        AL_DrawTextureQuadDefault(&glyph[index + 2], x + halfWidth, y, z, -1, 0);
        AL_DrawTextureQuadEx(&glyph[index + 3], x - chaoSelectPortGlyphXOffsetScale * width, y, z, width,
                    al_select_entry_float_one, NULL, -1, 0);
    }
}

void EntryPortExec(task *tp)
{
    anywk *work = tp->awp;
    AL_SELECT_ENTRY *entry = (AL_SELECT_ENTRY *)work;
    AL_SELECT_MENU *menu = alCurrentSelectMenu;
    AL_SELECT_CHOSEN *chosen = &menu->chosen[entry->port];
    f32 width;
    switch (entry->mode) {
    case 0:
        if (--entry->timer == 0) {
            entry->mode = 1;
            entry->timer = 0;
        }
        break;
    case 1:
        width = entry->width + chaoSelectPortWidthAnimationStep;
        entry->width = width;
        if (width >= al_select_entry_float_one) {
            entry->width = al_select_entry_float_one;
            entry->mode = 2;
            entry->timer = 0;
        }
        break;
    case 2:
        if (chosen->dirty) {
            AL_SelectEntryUpdateChao(entry);
            chosen->dirty = 0;
        }
        break;
    case 3:
        if (--entry->timer == 0) {
            AL_SelectEntryFreeChao(entry);
            entry->mode = 4;
            entry->timer = 0;
        }
        break;
    case 4:
        width = entry->width - chaoSelectPortWidthAnimationStep;
        entry->width = width;
        if (width < entry_port_exec_float_zero) {
            entry->width = entry_port_exec_float_zero;
            entry->mode = 5;
            entry->timer = 0;
        }
        break;
    case 5:
        FreeTask(tp);
        break;
    }
    switch (entry->mode) {
    case 2:
    case 5:
        break;
    default:
        AL_EnableSelectMenuInput();
        break;
    }
    if (entry->mode < 3 && AL_IsSelectMenuExitRequested()) {
        entry->mode = 3;
        entry->timer = 0;
        entry->timer = 80;
    }
}

const f32 chaoSelectPortWidthAnimationStep =
ASSET_lbl_60_rodata_9B40
;
const f32 al_select_entry_float_one =
ASSET_al_select_entry_float_one
;
const f32 entry_port_exec_float_zero =
ASSET_entry_port_exec_float_zero
;
const f32 chaoSelectPortDrawDepth =
ASSET_lbl_60_rodata_9B4C
;
const f32 chaoSelectPortHalfWidthScale =
ASSET_lbl_60_rodata_9B50
;
const f32 chaoSelectPortGlyphXOffsetScale =
ASSET_lbl_60_rodata_9B54
;
