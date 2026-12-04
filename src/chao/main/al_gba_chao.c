#include "assets/ChaoMain/al_gba_chao.inc"

#include <sa2b_types.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/chao.h>

extern const u16 alGbaChaoTypePalettes[][16];
void AL_GBAClearPendingTransfer(CHAO_PARAM_GC *param);

size_assert(CHAO_SAVE_INFO, 0x800);
// Copy the save record and translate its appearance and initial status for the GBA.
void AL_GBAPrepareChaoSend(CHAO_SAVE_INFO *source, CHAO_SAVE_INFO *dest)
{
    int type;

    *dest = *source;
    AL_GBAClearPendingTransfer(&dest->param);
    dest->param.GBAChao = 0;
    type = dest->param.type;
    if (type == 2) {
        dest->param.GBAType = 0;
    } else if (type >= 5 && type <= 22) {
        dest->param.GBAType = type - 4;
    } else if (type > 22) {
        dest->param.GBAType = 19;
    }

    if (source->param.type >= 23U && source->param.type <= 25U) {
        switch (source->param.type) {
        case 23:
            dest->param.GBASkin = 1;
            break;
        case 24:
            dest->param.GBASkin = 8;
            break;
        case 25:
            dest->param.GBASkin = 3;
            break;
        }
    } else if (source->param.body.MultiNum == 0 &&
               source->param.body.JewelNum > 0 &&
               source->param.body.JewelNum <= 11) {
        dest->param.GBASkin = source->param.body.JewelNum;
    } else if (source->param.body.ColorNum) {
        switch (source->param.body.ColorNum) {
        case AL_COLOR_NORMAL:
            break;
        case AL_COLOR_YELLOW:
            dest->param.GBASkin = 1;
            break;
        case AL_COLOR_WHITE:
            dest->param.GBASkin = 2;
            break;
        case AL_COLOR_BROWN:
            dest->param.GBASkin = 11;
            break;
        case AL_COLOR_SKYBLUE:
            dest->param.GBASkin = 7;
            break;
        case AL_COLOR_PINK:
            dest->param.GBASkin = 3;
            break;
        case AL_COLOR_BLUE:
            dest->param.GBASkin = 4;
            break;
        case AL_COLOR_GRAY:
            dest->param.GBASkin = 2;
            break;
        case AL_COLOR_GREEN:
            dest->param.GBASkin = 5;
            break;
        case AL_COLOR_RED:
            dest->param.GBASkin = 8;
            break;
        case AL_COLOR_APPLEGREEN:
            dest->param.GBASkin = 10;
            break;
        case AL_COLOR_PURPLE:
            dest->param.GBASkin = 6;
            break;
        case AL_COLOR_ORANGE:
            dest->param.GBASkin = 11;
            break;
        case AL_COLOR_BLACK:
            dest->param.GBASkin = 9;
            break;
        }
    } else if (source->param.type >= 8U && source->param.type <= 17U) {
        int i;
        dest->param.GBASkin = 12;
        for (i = 0; i < 16; i++) {
            dest->param.GBAPallete[i] = alGbaChaoTypePalettes[source->param.type - 8][i];
        }
    }
    dest->param.GBAMood = 150;
    dest->param.GBABelly = 50;
    dest->param.GBASleepy = 0;
    dest->param.GBALonelyness = 0;
}

const u16 alGbaChaoTypePalettes[][16] = {
ASSET_alGbaChaoTypePalettes
};
