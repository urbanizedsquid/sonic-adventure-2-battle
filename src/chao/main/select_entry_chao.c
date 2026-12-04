#include "sa2b_types.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/al_select_menu_entry.h"
#include "samt/sonic/chao/chao.h"

extern AL_SELECT_MENU_TEXTURE al_select_menu_texture;
extern AL_SELECT_GRID_GLYPH alSelectEntryPortGlyphs[17];
extern void AL_DrawTextureQuadDefault(AL_SELECT_GRID_GLYPH *, f32, f32, f32, s16, s16);
extern void AL_DrawTextureQuadEx(AL_SELECT_GRID_GLYPH *, f32, f32, f32, f32, f32, void *, s16, s16);
extern void AL_ProjectQuadPoint(NJS_VECTOR *screen, NJS_VECTOR *world);

void AL_SelectEntryFreeChao(AL_SELECT_ENTRY *entry)
{
    if (entry->chao) {
        FreeTask(entry->chao);
        entry->chao = NULL;
    }
}

void AL_SelectEntryUpdateChao(AL_SELECT_ENTRY *entry)
{
    AL_SELECT_CHOSEN *chosen = &alCurrentSelectMenu->chosen[entry->port];
    if (entry->chao) {
        FreeTask(entry->chao);
        entry->chao = NULL;
    }
    if (chosen->info) {
        NJS_POINT3 screen;
        NJS_POINT3 world;
        task *chao;
        screen.x = 38.0f + entry->x;
        screen.y = 32.0f + entry->y;
        switch (AL_GetStageNumber()) {
        case 10:
        case 11:
            screen.y += 32.0f;
            break;
        }
        screen.z = -31.0f;
        AL_ProjectQuadPoint(&screen, &world);
        chao = CreateChaoExtra(&chosen->info->param, 1, NULL, &world, -910);
        GET_CHAOWK(chao)->ChaoFlag &= ~8;
        GET_CHAOWK(chao)->ChaoFlag &= ~2;
        GET_CHAOWK(chao)->ChaoFlag &= ~16;
        GET_CHAOWK(chao)->ChaoFlag &= ~0x80000;
        entry->chao = chao;
    }
}

void AL_SelectEntryFreeChaoTask(task *tp)
{
    AL_SelectEntryFreeChao((AL_SELECT_ENTRY *)tp->awp);
}

