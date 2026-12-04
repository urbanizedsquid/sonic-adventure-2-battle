#include <types.h>
#include <stddef.h>

#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

typedef struct {
    s8 mode;
    s16 timer;
    task *chao;
    s32 port;
    f32 x;
    f32 y;
    f32 width;
} AL_SELECT_ENTRY;

typedef struct {
    NJS_TEXLIST *textureList;
    s32 gridTexture;
    s32 panelTexture;
    s32 playerTexture;
} AL_SELECT_MENU_TEXTURE;

typedef struct ChaoQuadTexture {
    s32 normalizedUV;
    f32 width;
    f32 height;
    f32 uLeft;
    f32 vTop;
    f32 uRight;
    f32 vBottom;
    NJS_TEXLIST *tlist;
    s32 texIndex;
} ChaoQuadTexture;

typedef ChaoQuadTexture AL_SELECT_GRID_GLYPH;

typedef char AL_SELECT_ENTRY_size_check[sizeof(AL_SELECT_ENTRY) == 0x18 ? 1 : -1];
typedef char AL_SELECT_ENTRY_mode_offset_check[offsetof(AL_SELECT_ENTRY, mode) == 0x0 ? 1 : -1];
typedef char AL_SELECT_ENTRY_timer_offset_check[offsetof(AL_SELECT_ENTRY, timer) == 0x2 ? 1 : -1];
typedef char AL_SELECT_ENTRY_chao_offset_check[offsetof(AL_SELECT_ENTRY, chao) == 0x4 ? 1 : -1];
typedef char AL_SELECT_ENTRY_port_offset_check[offsetof(AL_SELECT_ENTRY, port) == 0x8 ? 1 : -1];
typedef char AL_SELECT_ENTRY_x_offset_check[offsetof(AL_SELECT_ENTRY, x) == 0xC ? 1 : -1];
typedef char AL_SELECT_ENTRY_y_offset_check[offsetof(AL_SELECT_ENTRY, y) == 0x10 ? 1 : -1];
typedef char AL_SELECT_ENTRY_width_offset_check[offsetof(AL_SELECT_ENTRY, width) == 0x14 ? 1 : -1];
typedef char AL_SELECT_MENU_TEXTURE_size_check[sizeof(AL_SELECT_MENU_TEXTURE) == 0x10 ? 1 : -1];
typedef char AL_SELECT_MENU_TEXTURE_textureList_offset_check[offsetof(AL_SELECT_MENU_TEXTURE, textureList) == 0x0 ? 1 : -1];
typedef char AL_SELECT_MENU_TEXTURE_playerTexture_offset_check[offsetof(AL_SELECT_MENU_TEXTURE, playerTexture) == 0xC ? 1 : -1];
typedef char ChaoQuadTexture_size_check[sizeof(ChaoQuadTexture) == 0x24 ? 1 : -1];
typedef char ChaoQuadTexture_tlist_offset_check[offsetof(ChaoQuadTexture, tlist) == 0x1C ? 1 : -1];
typedef char ChaoQuadTexture_texIndex_offset_check[offsetof(ChaoQuadTexture, texIndex) == 0x20 ? 1 : -1];

extern AL_SELECT_MENU_TEXTURE al_select_menu_texture;

extern AL_SELECT_GRID_GLYPH alSelectEntryPortGlyphs[17];

extern const char EntryPortExecTaskName[];

void AL_CreateSelectEntryPort(s32 kind, s32 port, f32 x, f32 y);

void EntryPortExec(task *tp);

void AL_SelectEntryPortDisp(task *tp);

void AL_SelectEntryFreeChaoTask(task *tp);
void AL_CreateSelectEntryPort(s32 kind, s32 port, f32 x, f32 y)
{
    task *tp = CreateElementalTask(0, 3, EntryPortExec, EntryPortExecTaskName);
    AL_SELECT_ENTRY *entry;
    s32 remaining;
    s32 delay;
    AL_SELECT_GRID_GLYPH *glyph;
    tp->awp = syCalloc(1, sizeof(AL_SELECT_ENTRY));
    /* Both delayed-display assignments are present in Original. */
    tp->disp_dely = AL_SelectEntryFreeChaoTask;
    tp->disp_dely = AL_SelectEntryPortDisp;
    entry = (AL_SELECT_ENTRY *)tp->awp;
    delay = 10 * port + 10;
    entry->timer = delay;
    entry->port = port;
    entry->x = x;
    entry->y = y;
    glyph = alSelectEntryPortGlyphs;
    for (remaining = 17; remaining > 0; --remaining) {
        glyph->tlist = al_select_menu_texture.textureList;
        glyph->texIndex = al_select_menu_texture.playerTexture;
        ++glyph;
    }
}

const char EntryPortExecTaskName[] ATTRIBUTE_ALIGN(4) = "EntryPortExec";
