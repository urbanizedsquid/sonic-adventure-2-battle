#ifndef SA2B_CHAO_AL_PALETTE_H
#define SA2B_CHAO_AL_PALETTE_H
#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>

/* Three sixteen-color GameCube texture banks, stored as RGB565. */
typedef u16 AL_TEXTURE_PALETTE[3][16];

void alpalSetBank(task *tp, s32 bank);
void AL_PaletteFree(task *tp);
void ALPaletteInit(task *tp);
void AL_PaletteSetColorRatio(task *tp, CHAO_PARAM_GC *param, s32 bank);
void alpalLoadTexpalette(void);
#endif
