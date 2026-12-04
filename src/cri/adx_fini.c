#include "assets/main/adx_fini.inc"

#include "cri/cri_read_device_local.h"

/* The ADXF init/finish unit owns the command history, partitions and read jobs. */

const char adxfVersion[] = {
ASSET_adxfVersion
};
const char *const volatile adxfLibraryVersionText = adxfVersion;

ReadJob adxfReadJobs[16];
ReadArchive *adxfPartitions[256];
ReadEvent adxfReadHistory[256];
u16 adxfReadEventSequences[16];

s32 adxfInvalidateReleasedBuffers;
s32 adxfReadHistoryPosition;
s32 adxfPartitionReadEntry;
ReadJob *adxfPartitionReadJob;
s32 adxfPartitionReadSlot;
s32 adxfInitCount;

/* ADXF_Finish */
void ADXF_Finish(void)
{
    adxfInitCount = (s32)((u32)adxfInitCount - 1);
    if (adxfInitCount == 0) {
        ADXF_CloseAll();
        adxfPartitionReadSlot = -1;
        adxfPartitionReadJob = 0;
        adxfPartitionReadEntry = 0;
        adxfInvalidateReleasedBuffers = 0;
        adxfReadHistoryPosition = 0;
        memset(adxfReadEventSequences, 0, sizeof(adxfReadEventSequences));
        memset(adxfReadHistory, 0xFF, sizeof(adxfReadHistory));
        memset(adxfPartitions, 0, sizeof(adxfPartitions));
        memset(adxfReadJobs, 0, sizeof(adxfReadJobs));
    }
}

/* ADXF_Init */
void ADXF_Init(void)
{
    (void)adxfLibraryVersionText;

    if (adxfInitCount == 0) {
        memset(adxfReadJobs, 0, sizeof(adxfReadJobs));
        memset(adxfPartitions, 0, sizeof(adxfPartitions));
        memset(adxfReadHistory, 0xFF, sizeof(adxfReadHistory));
        memset(adxfReadEventSequences, 0, sizeof(adxfReadEventSequences));
        adxfReadHistoryPosition = 0;
        adxfInvalidateReleasedBuffers = 0;
        adxfPartitionReadEntry = 0;
        adxfPartitionReadJob = 0;
        adxfPartitionReadSlot = -1;
    }
    adxfInitCount = (s32)((u32)adxfInitCount + 1);
}
