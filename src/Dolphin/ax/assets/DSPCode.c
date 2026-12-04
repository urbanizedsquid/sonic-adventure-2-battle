#include <Dolphin/ax.h>

u16 axDspSlaveLength = (AX_DSP_SLAVE_LENGTH*2);

u16 axDspSlave[AX_DSP_SLAVE_LENGTH] ATTRIBUTE_ALIGN(32) = {
#include "generated/ax_audio_dsp.inc"
};
