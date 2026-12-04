#include <include/chao/shared/al_gba_manager.h>
#include <samt/sonic/task.h>
#include <Dolphin/OS/OSError.h>
#include <include/chao/shared/al_gene.h>
#include <samt/sonic/chao/al_egg.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_pad.h>
#include <stddef.h>

extern void syFree(void *memory);

extern void AL_GBAFreeTransferHook(void);

extern void AL_GBAResetPortTransfer(s32 channel);

extern const char al_gba_manager_gbamanagerdestruct_text[];

const char al_gba_manager_gbamanagerdestruct_text[] ATTRIBUTE_ALIGN(4) = "\nGBAManagerDestruct\n\n";

extern PDS_PERIPHERAL *playerPeripheralPorts[8];

extern s32 GetGbaLinkResult(s32 channel);

extern s32 GetGbaLinkDeviceState(s32 channel);

extern void AL_GBASetPortCommand(s32 channel, s32 commandIndex);

extern s32 AL_GBAReadSaveInfo(s32 channel, CHAO_SAVE_INFO *data);

size_assert(GBA_MANAGER_WORK, 0x4228);

size_assert(GBA_PORT_INFO, 0x1084);

size_assert(CHAO_SAVE_INFO, 0x800);

static_assert(offsetof(GBA_MANAGER_WORK, PortInfo) == 0x18);

static_assert(offsetof(GBA_MANAGER_WORK, IsBusy) == 8);

static_assert(offsetof(GBA_PORT_INFO, check) == 0);

static_assert(offsetof(GBA_PORT_INFO, NotGbaTimer) == 4);

static_assert(offsetof(GBA_PORT_INFO, kind) == 8);

static_assert(offsetof(GBA_PORT_INFO, mode) == 0xC);

static_assert(offsetof(GBA_PORT_INFO, IsROM) == 0x10);

static_assert(offsetof(GBA_PORT_INFO, ToridasuFlag) == 0x18);

static_assert(offsetof(GBA_PORT_INFO, ExistFlag) == 0x44);

static_assert(offsetof(GBA_PORT_INFO, data) == 0x84);

static_assert(offsetof(GBA_PORT_INFO, dataEgg) == 0x884);

static_assert(offsetof(CHAO_PARAM_GC, GBAChao) == 0);

static_assert(offsetof(CHAO_PARAM_GC, GBAEgg) == 1);

static_assert(offsetof(CHAO_PARAM_GC, GBABerry) == 2);

static_assert(offsetof(CHAO_PARAM_GC, GBARing) == 0xC);

static_assert(offsetof(CHAO_PARAM_GC, BootMethed) == 0x10);

static_assert(offsetof(CHAO_PARAM_GC, body.EggColor) == 0xDC);

static_assert(offsetof(CHAO_PARAM_GC, gene) == 0x438);

static_assert(offsetof(AL_GENE, IsAnalyzed) == 0);

static_assert(offsetof(AL_GENE, Jewel) == 0x98);

static_assert(offsetof(AL_GENE, EggColor) == 1);

static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);

void AL_GBARefreshPortItemFlags(s32 channel)
{
    GBA_MANAGER_WORK **manager = &ChaoGBAManagerWork;
    if (*manager) {
        s32 i;
        CHAO_SAVE_INFO *data = &(*manager)->PortInfo[channel].data;
        for (i = 0; i < (s32)(sizeof((*manager)->PortInfo[channel].ToridasuFlag) /
                              sizeof((*manager)->PortInfo[channel].ToridasuFlag[0])); ++i) {
            (*manager)->PortInfo[channel].ToridasuFlag[i] = 0;
            (*manager)->PortInfo[channel].ExistFlag[i] = 0;
        }
        if (data->param.GBAChao != 255) (*manager)->PortInfo[channel].ExistFlag[0] = 1;
        if (data->param.GBAEgg != 255) (*manager)->PortInfo[channel].ExistFlag[1] = 1;
        if (data->param.GBARing) (*manager)->PortInfo[channel].ExistFlag[2] = 1;
        for (i = 0; i < 8; ++i) {
            if (data->param.GBABerry[i] != 255) (*manager)->PortInfo[channel].ExistFlag[i + 3] = 1;
        }
    }
}

s32 AL_GBAGetPortItemExistFlag(s32 channel, s32 item)
{
    if (ChaoGBAManagerWork) return ChaoGBAManagerWork->PortInfo[channel].ExistFlag[item];
    return 0;
}

s32 AL_GBAGetToridasuFlag(s32 channel, s32 item)
{
    if (ChaoGBAManagerWork) return ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item];
    return 0;
}

void AL_GBAToggleToridasuItem(s32 channel, s32 item)
{
    if (ChaoGBAManagerWork) {
        if (AL_GBAGetPortItemExistFlag(channel, item)) {
            if (AL_GBAGetToridasuFlag(channel, item)) {
                ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item] = 0;
                SE_Call(0x8000, NULL, 0, 0);
            } else {
                ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item] = 1;
                SE_Call(0x8000, NULL, 0, 0);
            }
        } else {
            SE_Call(0x8000, NULL, 0, 0);
        }
    }
}

void AL_GBAUpdatePortTransfer(s32 channel)
{
    GBA_MANAGER_WORK **manager = &ChaoGBAManagerWork;
    GBA_PORT_INFO *port = &(*manager)->PortInfo[channel];
    s32 oldCheck = port->check;
    port->check = GetGbaLinkDeviceState(channel);
    switch (port->check) {
    case eGbaCheck_NotGba:
        if (port->NotGbaTimer++ > 50 && port->kind != GBA_PORT_KIND_NONE) {
            AL_GBAResetPortTransfer(channel);
            port->kind = GBA_PORT_KIND_NONE;
        }
        break;
    case eGbaCheck_NotChao:
        port->NotGbaTimer = 0;
        if (port->kind != GBA_PORT_KIND_NOTCHAO) {
            AL_GBAResetPortTransfer(channel);
            port->kind = GBA_PORT_KIND_NOTCHAO;
        }
        break;
    case eGbaCheck_WaitRes:
        port->NotGbaTimer = 0;
        if (port->kind != GBA_PORT_KIND_WAITRES) {
            AL_GBAResetPortTransfer(channel);
            port->kind = GBA_PORT_KIND_WAITRES;
        }
        break;
    case eGbaCheck_Ready:
        port->NotGbaTimer = 0;
        if (oldCheck != eGbaCheck_Ready && port->kind != GBA_PORT_KIND_CHAO) {
            AL_GBAReadSaveInfo(channel, &port->data);
            (*manager)->PortInfo[channel].mode = MD_PORT_LOAD;
        }
        port->kind = GBA_PORT_KIND_CHAO;
        break;
    }
    if (GetGbaLinkResult(channel) == eGbaStatus_Busy) (*manager)->IsBusy = 1;
}

void AL_GBAManagerExecutor(task *tp)
{
    GBA_MANAGER_WORK **manager = &ChaoGBAManagerWork;
    s32 channel;
    if (*manager) {
        switch ((*manager)->mode) {
        case MD_GBAMAN_SLEEP:
            break;
        case MD_GBAMAN_ERROR:
            if (playerPeripheralPorts[0]->press & PDD_DGT_TA) {
                (*manager)->mode = MD_GBAMAN_ACTIVE;
            }
            break;
        default:
            (*manager)->IsBusy = 0;
            for (channel = 0; channel < 4; ++channel) {
                switch (AL_GetStageNumber()) {
                case CHAO_STG_RACE:
                case CHAO_STG_ENTRANCE:
                case CHAO_STG_ENTRANCE_2P:
                case CHAO_STG_STADIUM:
                case CHAO_STG_KARATE:
                case CHAO_STG_KARATE_2P:
                    if ((*manager)->PortInfo[channel].check == eGbaCheck_Ready) {
                        AL_GBASetPortCommand(channel, 1);
                    } else {
                        AL_GBASetPortCommand(channel, 0);
                    }
                    break;
                default:
                    AL_GBASetPortCommand(channel, 0);
                    break;
                }
                switch ((*manager)->PortInfo[channel].mode) {
                case MD_PORT_FILE_SAVE:
                    break;
                case MD_PORT_CHECK:
                    AL_GBAUpdatePortTransfer(channel);
                    break;
                case MD_PORT_LOAD:
                    switch (GetGbaLinkResult(channel)) {
                    case eGbaStatus_Succ: {
                        enum EggColor normalEggColor = EggColor_Normal;
                        s8 saveColor;

                        AL_GBARefreshPortItemFlags(channel);
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        if ((*manager)->PortInfo[channel].data.param.BootMethed == 0) {
                            (*manager)->PortInfo[channel].IsROM = 1;
                        } else {
                            (*manager)->PortInfo[channel].IsROM = 0;
                        }
                        if ((*manager)->PortInfo[channel].data.param.GBAChao == 0 &&
                            (*manager)->PortInfo[channel].data.param.gene.IsAnalyzed == 0) {
                            AL_GeneCreateGBA(&(*manager)->PortInfo[channel].data.param.gene,
                                             &(*manager)->PortInfo[channel].data.param);
                            AL_GeneAnalyze2(&(*manager)->PortInfo[channel].data.param.gene,
                                            &(*manager)->PortInfo[channel].data.param);
                        }
                        saveColor = normalEggColor;
                        AL_GeneCreateGBAEgg(&(*manager)->PortInfo[channel].dataEgg.param.gene,
                                            &(*manager)->PortInfo[channel].dataEgg.param);
                        (*manager)->PortInfo[channel].dataEgg.param.gene.Jewel[0] =
                            (*manager)->PortInfo[channel].dataEgg.param.gene.Jewel[1] =
                                (*manager)->PortInfo[channel].data.param.GBAEgg;
                        if ((*manager)->PortInfo[channel].data.param.GBAEgg) {
                            saveColor = (*manager)->PortInfo[channel].data.param.GBAEgg + (EggColor_Gold - 1);
                            (*manager)->PortInfo[channel].dataEgg.param.gene.EggColor =
                                (*manager)->PortInfo[channel].dataEgg.param.body.EggColor =
                                    saveColor;
                        } else {
                            (*manager)->PortInfo[channel].dataEgg.param.body.EggColor = saveColor;
                            (*manager)->PortInfo[channel].dataEgg.param.gene.EggColor = saveColor;
                        }
                        break;
                    }
                    case eGbaStatus_Fail:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        (*manager)->mode = MD_GBAMAN_ERROR;
                        break;
                    default:
                        (*manager)->IsBusy = 1;
                        break;
                    }
                    break;
                case MD_PORT_ODEKAKE:
                    switch (GetGbaLinkResult(channel)) {
                    case eGbaStatus_Succ:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    case eGbaStatus_Fail:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    default:
                        (*manager)->IsBusy = 1;
                        break;
                    }
                    break;
                case MD_PORT_ODEKAKE_JOYBOOT:
                    switch (GetGbaLinkResult(channel)) {
                    case eGbaStatus_Succ:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    case eGbaStatus_Fail:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    default:
                        (*manager)->IsBusy = 1;
                        break;
                    }
                    break;
                case MD_PORT_TORIDASU:
                    switch (GetGbaLinkResult(channel)) {
                    case eGbaStatus_Succ:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    case eGbaStatus_Fail:
                        (*manager)->PortInfo[channel].mode = MD_PORT_CHECK;
                        break;
                    default:
                        (*manager)->IsBusy = 1;
                        break;
                    }
                    break;
                }
            }
            break;
        }
    }
}

CHAO_SAVE_INFO *AL_GBAGetPortSaveInfo(s32 channel)
{
    if (!ChaoGBAManagerWork) return NULL;
    return &ChaoGBAManagerWork->PortInfo[channel].data;
}

void AL_GBAManagerDestructor(task *tp)
{
    OSReport(al_gba_manager_gbamanagerdestruct_text);
    if (ChaoGBAManagerWork) {
        syFree(ChaoGBAManagerWork);
        ChaoGBAManagerWork = NULL;
    }
    AL_GBAFreeTransferHook();
}

void AL_GBAWakeManager(void)
{
    if (ChaoGBAManagerWork && ChaoGBAManagerWork->mode == MD_GBAMAN_SLEEP) {
        AL_GBAResetPortTransfer(0);
        AL_GBAResetPortTransfer(1);
        AL_GBAResetPortTransfer(2);
        AL_GBAResetPortTransfer(3);
        ChaoGBAManagerWork->mode = MD_GBAMAN_ACTIVE;
    }
}

void AL_GBASleepManager(void)
{
    if (ChaoGBAManagerWork)
        ChaoGBAManagerWork->mode = MD_GBAMAN_SLEEP;
}

s32 AL_GBAIsManagerBusy(void)
{
    if (ChaoGBAManagerWork)
        return ChaoGBAManagerWork->IsBusy;
    return 1;
}
