#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_gba_manager.h>
extern GBA_MANAGER_WORK *ChaoGBAManagerWork;
void AL_GBAInitSaveInfo(CHAO_SAVE_INFO *);
void AL_GBAClearPendingTransfer(CHAO_PARAM_GC *);
size_assert(GBA_PORT_INFO, 0x1084);
size_assert(CHAO_SAVE_INFO, 0x800);

void AL_GBAManagerDestroyTask(void)
{
    if (ChaoGBAManagerWork && ChaoGBAManagerWork->tp)
        DestroyTask(ChaoGBAManagerWork->tp);
}

void AL_GBAClearPendingTransfer(CHAO_PARAM_GC *parameters)
{
    parameters->GBAChao = 255;
    parameters->GBAEgg = 255;
    parameters->GBARing = 0;
    parameters->GBASkin = 0;
    parameters->GBABerry[0] = 255;
    parameters->GBABerry[1] = 255;
    parameters->GBABerry[2] = 255;
    parameters->GBABerry[3] = 255;
    parameters->GBABerry[4] = 255;
    parameters->GBABerry[5] = 255;
    parameters->GBABerry[6] = 255;
    parameters->GBABerry[7] = 255;
    parameters->rmsg[0] = 0;
    parameters->rmsg[1] = 0;
    parameters->rmsg[2] = 0;
    parameters->rmsg[3] = 0;
    parameters->rmsg[4] = 0;
    parameters->rmsg[5] = 0;
    parameters->rmsg[6] = 0;
    parameters->rmsg[7] = 0;
    parameters->rmsg[8] = 0;
    parameters->rmsg[9] = 0;
    parameters->rmsg[10] = 0;
    parameters->rmsg[11] = 0;
    parameters->rmsg[12] = 0;
    parameters->rmsg[13] = 0;
    parameters->rmsg[14] = 0;
    parameters->rmsg[15] = 0;
}

void AL_GBAInitSaveInfo(CHAO_SAVE_INFO *save)
{
    u8 *bytes = (u8 *)save;
    int i;

    /* Clear the serialized payload as well as the runtime parameters. */
    for (i = (int)sizeof(*save); i > 0; --i) {
        *bytes++ = 0;
    }
    AL_GBAClearPendingTransfer(&save->param);
}

void AL_GBAResetPortTransfer(int slot)
{
    int i;
    if (ChaoGBAManagerWork) {
        AL_GBAInitSaveInfo(&ChaoGBAManagerWork->PortInfo[slot].data);
        ChaoGBAManagerWork->PortInfo[slot].pToridasuChaoParam = 0;
        ChaoGBAManagerWork->PortInfo[slot].ToridasuEggColor = -1;
        ChaoGBAManagerWork->PortInfo[slot].ToridasuRing = 0;
        for (i = 0; i < 8; ++i)
            ChaoGBAManagerWork->PortInfo[slot].ToridasuFruit[i] = 255;
        for (i = 0; i < 11; ++i) {
            ChaoGBAManagerWork->PortInfo[slot].ToridasuFlag[i] = 0;
            ChaoGBAManagerWork->PortInfo[slot].ExistFlag[i] = 0;
        }
    }
}

void AL_GBAClearToridasuFlags(void)
{
    int port;
    int item;
    if (ChaoGBAManagerWork) {
        for (port = 0; port < 4; ++port) {
            for (item = 0; item < 11; ++item) {
                ChaoGBAManagerWork->PortInfo[port].ToridasuFlag[item] = 0;
            }
        }
    }
}

#include <OBJECT/chao_saved_item_api.h>
s32 AL_GBAGetTransferCount(void)
{
    int channel;
    int count = 0;
    for (channel = 1; channel < 4; channel++) {
        count += AL_GBAGetToridasuFlag(channel, 0) ? 1 : 0;
        count += AL_GBAGetToridasuFlag(channel, 1) ? 1 : 0;
    }
    return count;
}

#include <sa2b_types.h>
#include <include/chao/shared/al_gba_manager.h>
#include <include/chao/shared/al_gba_transfer.h>
#include <include/chao/shared/al_chao_info.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <stdlib.h>
CHAO_GARDEN_INFO *AL_GetGardenInfo(void);
void AL_GBAClearPendingTransfer(CHAO_PARAM_GC *);
s32 AL_GBAGetTransferCount(void);
extern const f32 chaoGbaResidentSelectionIndexScale;
extern const f32 chaoGbaItemRemovalRandUnitScale;
extern const u16 alGbaChaoTypePalettes[][16];
size_assert(CHAO_SAVE_INFO, 0x800);
size_assert(GBA_PORT_INFO, 0x1084);

typedef struct {
    s32 garden;
    u32 index;
} GBA_GARDEN_SELECTION;
size_assert(GBA_GARDEN_SELECTION, 8);
void AL_GBARemoveSelectedItems(void)
{
    GBA_MANAGER_WORK **manager = &ChaoGBAManagerWork;
    int channel;
    int item;
    if (!*manager)
        return;
    for (channel = 1; channel < 4; channel++) {
        for (item = 0; item < 11; item++) {
            if (AL_GBAGetPortItemExistFlag(channel, item) && AL_GBAGetToridasuFlag(channel, item)) {
                (*manager)->PortInfo[channel].ExistFlag[item] = 0;
                switch (item) {
                case 0: {
                    CHAO_SAVE_INFO *chao = AL_GBAFindGardenChao(channel);
                    if (!chao)
                        chao = AL_AllocGardenChaoSaveInfo();
                    else {
                        int transferCount = AL_GBAGetTransferCount();
                        int localCount = AL_GetLocalChaoCount(AL_GetPreStageNumber());
                        if (localCount + transferCount >= 8) {
                            GBA_GARDEN_SELECTION selection;
                            selection.garden = AL_GetPreStageNumber();
                            if (chao->param.place != selection.garden) {
                                CHAO_SAVE_INFO *resident = AL_GetGardenInfo()->chao;
                                int i;
                                selection.index =
                                    (u32)(chaoGbaResidentSelectionIndexScale *
                                          (chaoGbaItemRemovalRandUnitScale *
                                           rand()));
                                for (i = 0; i < 24; resident++, i++) {
                                    if (resident->param.type &&
                                        resident->param.place == selection.garden &&
                                        --selection.index == 0)
                                        resident->param.place = chao->param.place;
                                }
                            }
                        }
                        (*manager)->PortInfo[channel].data.param.ClassNum = chao->param.ClassNum;
                        if ((*manager)->PortInfo[channel].data.param.ClassNum > -1) {
                            (*manager)->PortInfo[channel].KinderFlag = 1;
                            (*manager)->PortInfo[channel].ToridasuFlag[0] = 0;
                        } else
                            (*manager)->PortInfo[channel].KinderFlag = 0;
                    }
                    if (chao) {
                        *chao = (*manager)->PortInfo[channel].data;
                        chao->param.GBAChao = 255;
                        chao->param.GBAEgg = 255;
                        chao->param.GBARing = 0;
                        chao->param.GBABerry[0] = 255;
                        chao->param.GBABerry[1] = 255;
                        chao->param.GBABerry[2] = 255;
                        chao->param.GBABerry[3] = 255;
                        chao->param.GBABerry[4] = 255;
                        chao->param.GBABerry[5] = 255;
                        chao->param.GBABerry[6] = 255;
                        (*manager)->PortInfo[channel].data.param.GBAChao = 255;
                        (*manager)->PortInfo[channel].pToridasuChaoParam = &chao->param;
                    }
                    break;
                }
                case 1:
                    (*manager)->PortInfo[channel].ToridasuEggColor =
                        (*manager)->PortInfo[channel].data.param.GBAEgg;
                    (*manager)->PortInfo[channel].data.param.GBAEgg = 255;
                    break;
                case 2:
                    (*manager)->PortInfo[channel].ToridasuRing =
                        (*manager)->PortInfo[channel].data.param.GBARing;
                    (*manager)->PortInfo[channel].data.param.GBARing = 0;
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    (*manager)->PortInfo[channel].ToridasuFruit[item - 3] =
                        (*manager)->PortInfo[channel].data.param.GBABerry[item - 3];
                    (*manager)->PortInfo[channel].data.param.GBABerry[item - 3] = 255;
                    break;
                }
            }
        }
    }
}
