#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <stdlib.h>
#include <string.h>
#include <include/chao/shared/al_gba_transfer.h>
#include <include/chao/shared/al_garden_info.h>

extern s32 StartGbaLinkWrite(s32 channel, s32 offset, s32 length, u8 *data);
extern s32 StartGbaLinkRead(s32 channel, s32 offset, s32 length, u8 *data);
extern void UpdateGbaLinkChannel(s32 channel, s32 commandIndex);
extern s32 AL_GBABootTinyChaoGarden(s32 channel, CHAO_SAVE_INFO *data);
extern void AL_GBAPrepareChaoSend(CHAO_SAVE_INFO *source, CHAO_SAVE_INFO *dest);

size_assert(CHAO_SAVE_INFO, 0x800);
size_assert(CHAO_ID, 0x14);
size_assert(GBA_PORT_INFO, 0x1084);
size_assert(GBA_MANAGER_WORK, 0x4228);
static_assert(offsetof(GBA_MANAGER_WORK, IsOdekake) == 0x10);
static_assert(offsetof(GBA_MANAGER_WORK, pChaoParam) == 0x14);
static_assert(offsetof(GBA_MANAGER_WORK, PortInfo) == 0x18);
static_assert(offsetof(GBA_PORT_INFO, kind) == 8);
static_assert(offsetof(GBA_PORT_INFO, mode) == 0xC);
static_assert(offsetof(GBA_PORT_INFO, IsROM) == 0x10);
static_assert(offsetof(GBA_PORT_INFO, KinderFlag) == 0x14);
static_assert(offsetof(GBA_PORT_INFO, ToridasuFlag) == 0x18);
static_assert(offsetof(GBA_PORT_INFO, pToridasuChaoParam) == 0x70);
static_assert(offsetof(GBA_PORT_INFO, ToridasuEggColor) == 0x74);
static_assert(offsetof(GBA_PORT_INFO, ToridasuRing) == 0x78);
static_assert(offsetof(GBA_PORT_INFO, ToridasuFruit) == 0x7C);
static_assert(offsetof(GBA_PORT_INFO, data) == 0x84);
static_assert(offsetof(CHAO_GARDEN_INFO, chao) == 0xA64);
static_assert(offsetof(CHAO_PARAM_GC, GBAEgg) == 1);
static_assert(offsetof(CHAO_PARAM_GC, GBABerry) == 2);
static_assert(offsetof(CHAO_PARAM_GC, GBARing) == 0xC);
static_assert(offsetof(CHAO_PARAM_GC, BootMethed) == 0x10);
static_assert(offsetof(CHAO_PARAM_GC, Birthplace) == 0x11);
static_assert(offsetof(CHAO_PARAM_GC, type) == 0x80);
static_assert(offsetof(CHAO_PARAM_GC, ChaoID) == 0x90);

s32 AL_GBAOdekake(s32 channel, CHAO_SAVE_INFO *source)
{
    if (ChaoGBAManagerWork) {
        u8 berries[8];
        u8 egg;
        u32 rings;
        u8 bootMethod;
        s32 i;
        CHAO_SAVE_INFO *data = &ChaoGBAManagerWork->PortInfo[channel].data;
        ChaoGBAManagerWork->PortInfo[channel].mode = MD_PORT_ODEKAKE;
        egg = data->param.GBAEgg;
        for (i = 0; i < 8; ++i) berries[i] = data->param.GBABerry[i];
        rings = data->param.GBARing;
        bootMethod = data->param.BootMethed;
        AL_GBAPrepareChaoSend(source, data);
        data->param.GBAEgg = egg;
        for (i = 0; i < 8; ++i) data->param.GBABerry[i] = berries[i];
        data->param.GBARing = rings;
        data->param.BootMethed = bootMethod;
        return AL_GBAWriteOdekakeSaveInfo(channel, data);
    }
    return 0;
}

s32 AL_GBAOdekakeJoyBoot(s32 channel, CHAO_SAVE_INFO *source)
{
    if (ChaoGBAManagerWork) {
        CHAO_SAVE_INFO *target = &ChaoGBAManagerWork->PortInfo[channel].data;
        ChaoGBAManagerWork->PortInfo[channel].mode = MD_PORT_ODEKAKE_JOYBOOT;
        ChaoGBAManagerWork->PortInfo[channel].IsROM = 0;
        AL_GBAPrepareChaoSend(source, target);
        target->param.BootMethed = 1;
        target->param.Birthplace = 1;
        return AL_GBABootTinyChaoGarden(channel, target);
    }
    return 0;
}

s32 AL_GBAToridasu(s32 channel)
{
    GBA_MANAGER_WORK **manager = &ChaoGBAManagerWork;
    if (*manager) {
        (*manager)->PortInfo[channel].mode = MD_PORT_TORIDASU;
        return AL_GBAWriteToridasuSaveInfo(channel, &(*manager)->PortInfo[channel].data);
    }
    return 0;
}

s32 AL_GBAGetPortKind(s32 channel)
{
    if (ChaoGBAManagerWork) return ChaoGBAManagerWork->PortInfo[channel].kind;
    return 0;
}

void AL_GBASetOdekakeChao(CHAO_PARAM_GC *param)
{
    if (ChaoGBAManagerWork && param) {
        ChaoGBAManagerWork->IsOdekake = 1;
        ChaoGBAManagerWork->pChaoParam = param;
    }
}

void AL_GBAClearOdekakeChao(void)
{
    if (ChaoGBAManagerWork) {
        ChaoGBAManagerWork->IsOdekake = 0;
        ChaoGBAManagerWork->pChaoParam = NULL;
    }
}

s32 AL_GBAIsOdekake(void)
{
    s32 isOdekake;

    // DEV: original bug - the Odekake flag is unassigned when the transfer manager is absent.
    if (ChaoGBAManagerWork) {
        isOdekake = ChaoGBAManagerWork->IsOdekake;
    }
    return isOdekake;
}

CHAO_PARAM_GC *AL_GBAGetOdekakeChao(void)
{
    CHAO_PARAM_GC *param;

    // DEV: original bug - the parameter pointer is unassigned when the transfer manager is absent.
    if (ChaoGBAManagerWork) {
        param = ChaoGBAManagerWork->pChaoParam;
    }
    return param;
}

s32 AL_GBAHasToridasuItems(void)
{
    s32 channel;
    s32 item;
    if (ChaoGBAManagerWork) {
        for (channel = 0; channel < 4; channel++) {
            for (item = 0; item < 11; item++) {
                if (ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item]) return 1;
            }
        }
    }
    return 0;
}

CHAO_PARAM_GC *AL_GBATakeToridasuChao(void)
{
    s32 channel;
    if (ChaoGBAManagerWork) {
        for (channel = 0; channel < 4; channel++) {
            if (ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[0] &&
                !ChaoGBAManagerWork->PortInfo[channel].KinderFlag) {
                CHAO_PARAM_GC *result;
                ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[0] = 0;
                result = ChaoGBAManagerWork->PortInfo[channel].pToridasuChaoParam;
                ChaoGBAManagerWork->PortInfo[channel].pToridasuChaoParam = NULL;
                return result;
            }
        }
    }
    return NULL;
}

s32 AL_GBATakeToridasuEgg(void)
{
    s32 channel;
    if (ChaoGBAManagerWork) {
        for (channel = 0; channel < 4; channel++) {
            if (ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[1]) {
                s32 result = ChaoGBAManagerWork->PortInfo[channel].ToridasuEggColor;
                ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[1] = 0;
                ChaoGBAManagerWork->PortInfo[channel].ToridasuEggColor = -1;
                return result;
            }
        }
    }
    return -1;
}

s32 AL_GBATakeToridasuRings(void)
{
    s32 channel;
    if (ChaoGBAManagerWork) {
        for (channel = 0; channel < 4; channel++) {
            if (ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[2]) {
                s32 result = ChaoGBAManagerWork->PortInfo[channel].ToridasuRing;
                ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[2] = 0;
                ChaoGBAManagerWork->PortInfo[channel].ToridasuRing = 0;
                return result;
            }
        }
    }
    return -1;
}

s32 AL_GBATakeToridasuFruit(void)
{
    s32 channel;
    s32 item;
    if (ChaoGBAManagerWork) {
        for (channel = 0; channel < 4; channel++) {
            for (item = 0; item < 8; item++) {
                if (ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item + 3]) {
                    s32 result = ChaoGBAManagerWork->PortInfo[channel].ToridasuFruit[item];
                    ChaoGBAManagerWork->PortInfo[channel].ToridasuFlag[item + 3] = 0;
                    ChaoGBAManagerWork->PortInfo[channel].ToridasuFruit[item] = 255;
                    return result;
                }
            }
        }
    }
    return 240;
}

s32 AL_GBAIsToridasuChao(CHAO_PARAM_GC *param)
{
    GBA_MANAGER_WORK *manager = ChaoGBAManagerWork;
    s32 i;
    if (manager) {
        for (i = 0; i < 4; i++) {
            if (manager->PortInfo[i].pToridasuChaoParam == param) return 1;
        }
    }
    return 0;
}

CHAO_SAVE_INFO *AL_GBAFindGardenChao(s32 channel)
{
    if (ChaoGBAManagerWork) {
        CHAO_ID *identity = &ChaoGBAManagerWork->PortInfo[channel].data.param.ChaoID;
        CHAO_SAVE_INFO *record = AL_GetGardenInfo()->chao;
        s32 i;
        for (i = 0; i < 24; record++, i++) {
            CHAO_ID *candidate = &record->param.ChaoID;
            if (record->param.type &&
                candidate->gid[0] == identity->gid[0] &&
                candidate->gid[1] == identity->gid[1] &&
                candidate->id[0] == identity->id[0] &&
                candidate->id[1] == identity->id[1]) {
                return record;
            }
        }
    }
    return NULL;
}

s32 AL_GBAIsROM(s32 channel)
{
    if (ChaoGBAManagerWork) {
        return ChaoGBAManagerWork->PortInfo[channel].IsROM;
    }
    return channel;
}

void AL_GBAInitTransferHook(void) { }

void AL_GBAFreeTransferHook(void) { }

void AL_GBASetPortCommand(s32 channel, s32 commandIndex)
{
    UpdateGbaLinkChannel(channel, commandIndex);
}

s32 AL_GBAReadSaveInfo(s32 channel, CHAO_SAVE_INFO *data)
{
    return StartGbaLinkRead(channel, 0, 2048, (u8 *)data);
}

s32 AL_GBAWriteToridasuSaveInfo(s32 channel, CHAO_SAVE_INFO *data)
{
    return StartGbaLinkWrite(channel, 0, 2048, (u8 *)data);
}

s32 AL_GBAWriteOdekakeSaveInfo(s32 channel, CHAO_SAVE_INFO *data)
{
    return StartGbaLinkWrite(channel, 0, 2048, (u8 *)data);
}

/* Serialized GBA program image; the Chao record is embedded before transfer. */
enum { AL_GBA_IMAGE_SIZE = 0x25C58, AL_GBA_IMAGE_LANGUAGE = 0xCC,
    AL_GBA_IMAGE_RANDOM = 0xD0, AL_GBA_IMAGE_CHAO = 0x230 };
extern u8 alTinyChaoGardenBootImage[AL_GBA_IMAGE_SIZE];
s32 StartGbaLinkJoyBoot(s32 channel, u8 *buffer, s32 count);

s32 AL_GBABootTinyChaoGarden(s32 channel, CHAO_SAVE_INFO *data)
{
    int tag;
    int number;
    switch (sa2GameState.language) {
    default: case 0: tag = 0;
    break;
    case 1: tag = 1;
    break;
    case 2: tag = 3;
    break;
    case 3: tag = 4;
    break;
    case 4: tag = 2;
    break;
    }
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_LANGUAGE + 3] = tag;
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_LANGUAGE] = alTinyChaoGardenBootImage[AL_GBA_IMAGE_LANGUAGE + 1] = alTinyChaoGardenBootImage[AL_GBA_IMAGE_LANGUAGE + 2] = 0;
    number = (int)(65536.0f * (0.000030517578125f * rand()));
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_RANDOM] = number;
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_RANDOM + 1] = number >> 8;
    number = (int)(65536.0f * (0.000030517578125f * rand()));
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_RANDOM + 2] = number;
    alTinyChaoGardenBootImage[AL_GBA_IMAGE_RANDOM + 3] = number >> 8;
    memcpy(alTinyChaoGardenBootImage + AL_GBA_IMAGE_CHAO, data, sizeof(*data));
    return StartGbaLinkJoyBoot(channel, alTinyChaoGardenBootImage, AL_GBA_IMAGE_SIZE);
}
