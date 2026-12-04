#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

int SofdecQueryChannelParameter(void *decoder, int channel, int *output)
{
    u8 *cursor;
    if (CriSofdecValidatePlayer(decoder) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000117);
    cursor = (u8 *)decoder;
    cursor += (u32)channel * 0x610;
    *output = SOFDEC_CHANNEL(cursor, 0)->clock_rate;
    return 0;
}

int CriSofdecGetDecoderOption(void *decoder, int index)
{
    return SOFDEC_OPTIONS(decoder)[index];
}

int CriSofdecQueryOption(void *decoder, int index, int *output)
{
    if (decoder == 0) {
        *output = SOFDEC_GLOBAL_OPTION(index);
    } else {
        if (CriSofdecValidatePlayer(decoder) != 0)
            return CriSofdecReportError(0, (int)0xFF000113);
        *output = SOFDEC_OPTIONS(decoder)[index];
    }
    return 0;
}

int CriSofdecCanSetOption(void *decoder, int option, int value)
{
    if (option == 6 && value == 1 && !SofdecIsChannelEnabled(decoder, 3))
        return 0;
    if (option == 5 && value == 1 && !SofdecIsChannelEnabled(decoder, 2))
        return 0;
    return 1;
}

void CriSofdecSetDecoderOption(void *decoder, int selector, int value)
{
    int permitted;
    if (selector == 6 && value == 1 && SofdecIsChannelEnabled(decoder, 3) == 0)
        permitted = 0;
    else if (selector == 5 && value == 1 && SofdecIsChannelEnabled(decoder, 2) == 0)
        permitted = 0;
    else
        permitted = 1;
    if (permitted)
        SOFDEC_OPTIONS(decoder)[selector] = value;
}

static inline void SofdecSetPermittedOption(SofdecContext *context, int option, int value)
{
    if (CriSofdecCanSetOption(context, option, value)) {
        context->data.arrays.options[option] = value;
    }
}

static inline void SofdecBroadcastOption(const SofdecService *service, int option, int value)
{
    SofdecContext *first = service->pool.contexts;
    int index;
    int count = service->pool.count;

    /* The broadcast checks the first context on each iteration. */
    for (index = 0; index < count; ++index) {
        if (first->run.state > 0) {
            SofdecSetPermittedOption(first, option, value);
        }
    }
}

/** Apply an option to one valid player, or update the active players and the service default together. */
int CriSofdecSetOption(void *decoder, int option, int value)
{
    if (decoder == NULL) {
        SofdecBroadcastOption(&sofdecService, option, value);
        SOFDEC_GLOBAL_OPTION(option) = value;
    } else {
        SofdecContext *single = decoder;
        if (CriSofdecValidatePlayer(single) != 0)
            return CriSofdecReportError(0, (int)0xFF000112);
        SofdecSetPermittedOption(single, option, value);
    }
    return 0;
}

int CriSofdecGetRunState(void *decoder)
{
    if (CriSofdecValidatePlayer(decoder) != 0)
        CriSofdecReportError(0, (int)0xFF000111);
    return SOFDEC_RUN(decoder)->state;
}
