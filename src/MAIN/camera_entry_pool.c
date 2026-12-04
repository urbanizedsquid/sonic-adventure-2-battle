#include <MAIN/camera_system_local.h>

static inline s32 CameraPoolCount(OBJ_CAMERAENTRY *first, OBJ_CAMERAENTRY *end)
{
    s32 count = 0;

    for (; first < end; ++first)
        ++count;
    return count;
}

static inline OBJ_CAMERAENTRY *FindFreeCameraEntry(OBJ_CAMERAENTRY *const *pool, s32 count)
{
    OBJ_CAMERAENTRY *first = *pool;
    s32 i;
    for (i = 0; i < count; ++i) {
        if (first[i].mode == 0)
            return &first[i];
    }
    return NULL;
}

/** Clears dynamically registered collision volumes from the shared and player camera banks. */
void ClearCameraCollisionEntries(void)
{
    OBJ_CAMERAENTRY *record;
    OBJ_CAMERAENTRY *const *pools = cameraEntryPoolBounds.boundary;
    for (record = pools[0]; record < pools[1]; ++record)
        if (record->mode == 17 && record->priority == 1) record->mode = 0;
    for (record = pools[1]; record < pools[2]; ++record)
        if (record->mode == 17 && record->priority == 1) record->mode = 0;
    for (record = pools[2]; record < pools[3]; ++record)
        if (record->mode == 17 && record->priority == 1) record->mode = 0;
}

/** Copies the staged entry into a free slot in the chosen bank and publishes its address. */
s32 AllocateCameraPoolEntry(s32 selector)
{
    OBJ_CAMERAENTRY *const *pool = &cameraEntryPoolBounds.boundary[selector];
    OBJ_CAMERAENTRY *first = pool[0];
    OBJ_CAMERAENTRY *limit = pool[1];
    s32 count = CameraPoolCount(first, limit);
    OBJ_CAMERAENTRY *entry = FindFreeCameraEntry(pool, count);

    if (entry != NULL) {
        *entry = cameraEntryScratch.entry;
        lastAllocatedCameraEntry = entry;
        return 1;
    }
    return 0;
}

OBJ_CAMERAENTRY *lastAllocatedCameraEntry;

/* The subprogram loader fills these four fixed camera-entry regions. */
const CameraEntryBoundaries cameraEntryPoolBounds = {{
    (OBJ_CAMERAENTRY *)0x817BFE60,
    (OBJ_CAMERAENTRY *)0x817CFE60,
    (OBJ_CAMERAENTRY *)0x817D3E60,
    (OBJ_CAMERAENTRY *)0x817D7E60,
}};
