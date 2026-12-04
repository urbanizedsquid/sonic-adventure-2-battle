#include "assets/main/cri_mpeg_decoder_service.inc"

#include "MAIN/cri_mpeg_prediction_local.h"
#include "MAIN/cri_mpeg_dct_local.h"
#include "MAIN/cri_dct_local.h"
#include "MAIN/cri_time_math_local.h"
#include "Dolphin/PPCArch.h"
#include "Dolphin/OS/OSCache.h"

/* Sofdec creates, allocates and releases decoder workspaces through sfd_mpv.c.
 * Initialization reads HID2 to select the locked-cache path. That path uses
 * dcbi and dcbz_l on 32-byte lines when preparing the arena or a decoder slot,
 * then invalidates the lines when releasing a slot or the shared tables. */

/* Only the consumed 0x3C-byte prefix of the Original 0x40-byte state is described. */
typedef struct MpegDecoderServiceState {
    u32 options[8];
    u32 unaccessed20;
    u32 address_mode;
    u32 hardware_flags;
    void *arena_tail;
    void *table_workspace;
    s32 slot_count;
    u8 *slots;
} MpegDecoderServiceState;

typedef struct MpegServiceSlotPrefix {
    u8 unaccessed00[0x160];
    s32 state;
    u32 flags;
    u32 options[8];
    MpegDecoderInformation information;
} MpegServiceSlotPrefix;

typedef struct MpegCoefficientTargets { s16 *block[6]; } MpegCoefficientTargets;

/* The real 0x54-byte region cleared by44F44, at decoder+70. */
typedef struct MpegServiceDctWork {
    u8 unaccessed00[0x18];
    s32 first;
    s32 second;
    u8 unaccessed20[0xC];
    VideoDctCoefficientPayload *float_blocks;
    MpegCoefficientTargets *targets;
    u8 unaccessed34[0x14];
    f64 *temporary;
    u8 unaccessed4C[8];
} MpegServiceDctWork;

/* Caller-owned workspace inside the final 0x2000-byte arena region. */
typedef struct MpegServiceWorkspace {
    MpegDctTables dct;
    f32 coefficient_scale[64];
    u8 unaccessed160[0x10];
    u8 vlc_tables[0x5B0];
    u8 clamp[0x400];
} MpegServiceWorkspace;

typedef struct MpegServiceCoordinatePrefix {
    u8 unaccessed00[0x1260];
    u32 first;
    u32 second;
} MpegServiceCoordinatePrefix;

typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
typedef struct MpegDecoderControl MpegDecoderControl;

#define SERVICE_ASSERT(name, test) typedef char mpeg_service_##name[(test) ? 1 : -1]
SERVICE_ASSERT(prefix_size, sizeof(MpegDecoderServiceState) == 0x3C);
SERVICE_ASSERT(options, offsetof(MpegDecoderServiceState, options) == 0);
SERVICE_ASSERT(address_mode, offsetof(MpegDecoderServiceState, address_mode) == 0x24);
SERVICE_ASSERT(hardware_flags, offsetof(MpegDecoderServiceState, hardware_flags) == 0x28);
SERVICE_ASSERT(arena_tail, offsetof(MpegDecoderServiceState, arena_tail) == 0x2C);
SERVICE_ASSERT(table_workspace, offsetof(MpegDecoderServiceState, table_workspace) == 0x30);
SERVICE_ASSERT(slot_count, offsetof(MpegDecoderServiceState, slot_count) == 0x34);
SERVICE_ASSERT(slots, offsetof(MpegDecoderServiceState, slots) == 0x38);
SERVICE_ASSERT(information_size, sizeof(MpegDecoderInformation) == 0x34);
SERVICE_ASSERT(slot_prefix_size, sizeof(MpegServiceSlotPrefix) == 0x1BC);
SERVICE_ASSERT(slot_state, offsetof(MpegServiceSlotPrefix, state) == 0x160);
SERVICE_ASSERT(slot_flags, offsetof(MpegServiceSlotPrefix, flags) == 0x164);
SERVICE_ASSERT(slot_options, offsetof(MpegServiceSlotPrefix, options) == 0x168);
SERVICE_ASSERT(slot_information, offsetof(MpegServiceSlotPrefix, information) == 0x188);
SERVICE_ASSERT(dct_size, sizeof(MpegServiceDctWork) == 0x54);
SERVICE_ASSERT(dct_first, offsetof(MpegServiceDctWork, first) == 0x18);
SERVICE_ASSERT(dct_second, offsetof(MpegServiceDctWork, second) == 0x1C);
SERVICE_ASSERT(dct_float_blocks, offsetof(MpegServiceDctWork, float_blocks) == 0x2C);
SERVICE_ASSERT(dct_targets, offsetof(MpegServiceDctWork, targets) == 0x30);
SERVICE_ASSERT(dct_temporary, offsetof(MpegServiceDctWork, temporary) == 0x48);
SERVICE_ASSERT(targets_size, sizeof(MpegCoefficientTargets) == 0x18);
SERVICE_ASSERT(workspace_size, sizeof(MpegServiceWorkspace) == 0xB20);
SERVICE_ASSERT(workspace_scale, offsetof(MpegServiceWorkspace, coefficient_scale) == 0x60);
SERVICE_ASSERT(workspace_vlc, offsetof(MpegServiceWorkspace, vlc_tables) == 0x170);
SERVICE_ASSERT(workspace_clamp, offsetof(MpegServiceWorkspace, clamp) == 0x720);
SERVICE_ASSERT(coordinate_first, offsetof(MpegServiceCoordinatePrefix, first) == 0x1260);
SERVICE_ASSERT(coordinate_second, offsetof(MpegServiceCoordinatePrefix, second) == 0x1264);
#undef SERVICE_ASSERT

#define MPEG_DECODER_SLOT_BYTES 0x2000U
typedef u8 MpegDecoderSlot[MPEG_DECODER_SLOT_BYTES];

MpegDecoderServiceState mpeg_decoder_service_state;
extern const u32 mpegDecoderDefaultOptions[9];
extern MpegDecoderControl *mpegSelectedDecoderControl;
extern s32 mpegLockedCacheEnabled;
extern const u32 *mpv_coefficient_vlc;
extern const s16 *mpv_short_coefficient_codes;
extern const s16 *mpv_coefficient_codes_4;
extern const s16 *mpv_coefficient_codes_3;
extern const s16 *mpv_coefficient_codes_2;
extern const s16 *mpv_coefficient_codes_1;
extern const s16 *mpv_coefficient_codes_0;
extern int MPVERR_SetCode(MpegDecoderErrorWork *, int);
extern void MPVERR_InitErrInf(MpegDecoderErrorState *);
extern void MPVERR_Init(void);
extern void MPVERR_InitDecoderHook(void);
extern s32 MPV_CheckVlcTableLayout(void);
extern void MPV_InitVlcTables(void *);

int MPVLIB_SetDecoderOption(void *decoder, s32 selector, u32 value);
void MpegZeroLockedCacheRange(void *address, s32 bytes);
int MPVLIB_ReleaseDecoder(void *decoder);
void MPVLIB_GetDctPictureCounts(void *decoder, s32 *first, s32 *second);
void *MPVLIB_AcquireDecoder(void);
void MPVLIB_InvalidateWorkspaceCache(void);
void MPVLIB_ClearDecoderInformation(MpegDecoderInformation *information);
void MPVLIB_BindDecoderTables(void *decoder);
s32 MPVLIB_InitDecoderPool(s32 count, void *memory);

static inline int MpegValidateDecoderSlot(MpegServiceSlotPrefix *slot)
{
    mpegSelectedDecoderControl = (MpegDecoderControl *)slot;
    if (slot == NULL)
        return -1;
    if (slot->state != 2)
        return -1;
    return 0;
}

int MPVLIB_CheckHn(void *work)
{
    return MpegValidateDecoderSlot(work);
}

int MPVLIB_SetDecoderOption(void *decoder, s32 selector, u32 value)
{
    u32 *options;
    s32 i;
    if (decoder == NULL) {
        s32 count = mpeg_decoder_service_state.slot_count;
        MpegDecoderSlot *slots = (MpegDecoderSlot *)mpeg_decoder_service_state.slots;
        for (i = 0; i < count; ++i) {
            MpegServiceSlotPrefix *slot = (MpegServiceSlotPrefix *)slots[i];
            if (slot->state == 2)
                slot->options[selector] = value;
        }
        options = mpeg_decoder_service_state.options;
    } else {
        if (MpegValidateDecoderSlot((MpegServiceSlotPrefix *)decoder) != 0)
            return MPVERR_SetCode(NULL, (int)0xFF030202U);
        options = ((MpegServiceSlotPrefix *)decoder)->options;
    }
    /* The retail setter accepts its word selector without a range check. */
    options[selector] = value;
    return 0;
}

void MpegZeroLockedCacheRange(register void *address, s32 bytes)
{
    register u32 offset;

    if (!(mpeg_decoder_service_state.hardware_flags & HID2_LCE))
        return;
    offset = 0;

    for (; bytes > 0; bytes -= 32) {
        /* Invalidate each old data-cache line with dcbi, then clear it in locked cache with dcbz_l. */
        asm {
            dcbi    address, offset
            dcbz_l  address, offset
        }
        offset += 32;
    }
}

int MPVLIB_ReleaseDecoder(void *decoder)
{
    register MpegServiceSlotPrefix *slot = (MpegServiceSlotPrefix *)decoder;
    register u32 offset;
    int group;
    int status;

    mpegSelectedDecoderControl = (MpegDecoderControl *)slot;
    if (!slot)
        status = -1;
    else if (slot->state != 2)
        status = -1;
    else
        status = 0;
    if (status != 0)
        return MPVERR_SetCode(NULL, (int)0xFF030201U);

    if (mpeg_decoder_service_state.hardware_flags & HID2_LCE) {
        offset = 0;
        for (group = 0; group < 0x1F20 / (3 * 32); ++group) {
            /* Use dcbi to invalidate three locked-cache lines per iteration before making the decoder slot available again. */
            asm { dcbi slot, offset }
            offset += 32;
            asm { dcbi slot, offset }
            offset += 32;
            asm { dcbi slot, offset }
            offset += 32;
        }
    }
    slot->state = 1;
    return 0;
}

void MPVLIB_GetDctPictureCounts(void *decoder, s32 *first, s32 *second)
{
    MpegServiceDctWork *fields = (MpegServiceDctWork *)((u8 *)decoder + 0x70);
    *first = fields->first;
    *second = fields->second;
}

static inline u8 *MpegFindFreeDecoderSlot(void)
{
    s32 count = mpeg_decoder_service_state.slot_count;
    MpegDecoderSlot *scan = (MpegDecoderSlot *)mpeg_decoder_service_state.slots;
    s32 i;

    for (i = 0; i < count; ++i, ++scan) {
        if (((MpegServiceSlotPrefix *)scan)->state == 1)
            return *scan;
    }
    return NULL;
}

static inline u8 *MpegPrepareDecoderSlot(u8 *work)
{
    ((MpegServiceCoordinatePrefix *)work)->first = 0;
    ((MpegServiceCoordinatePrefix *)work)->second = 0;
    ((MpegServiceSlotPrefix *)work)->state = 2;
    return work;
}

void *MPVLIB_AcquireDecoder(void)
{
    register u8 *work;
    register u32 offset;
    s32 group;
    MpegServiceSlotPrefix *slot;
    MpegServiceDctWork *dct;
    MpegPredictionWork *prediction;
    MpegDctDecoderView *coefficients;

    work = MpegFindFreeDecoderSlot();
    if ((s32)work == 0)
        return NULL;
    if (mpeg_decoder_service_state.hardware_flags & HID2_LCE) {
        offset = 0;
        for (group = 0; group < 0x1F20 / (3 * 32); ++group) {
            /* Use dcbi and dcbz_l on each of three consecutive lines to clear the decoder's locked-cache area before setup. */
            asm {
                dcbi work, offset
                dcbz_l work, offset
            }
            offset += 32;
            asm {
                dcbi work, offset
                dcbz_l work, offset
            }
            offset += 32;
            asm {
                dcbi work, offset
                dcbz_l work, offset
            }
            offset += 32;
        }
    }
    MPVLIB_BindDecoderTables(work);
    slot = (MpegServiceSlotPrefix *)work;
    slot->flags = 0;
    memcpyd(slot->options, mpeg_decoder_service_state.options, 8);
    MPVERR_InitErrInf((MpegDecoderErrorState *)(work + 0x1BC));
    prediction = (MpegPredictionWork *)work;
    MPV_InitPredictionWork(prediction);
    dct = (MpegServiceDctWork *)(work + 0x70);
    MpegClearDctWork(dct);
    dct->temporary = prediction->temporary;
    coefficients = (MpegDctDecoderView *)work;
    dct->float_blocks = coefficients->coefficients;
    dct->targets = (MpegCoefficientTargets *)(work + 0x2B8);
    MPVLIB_ClearDecoderInformation(&slot->information);
    return (void *)MpegPrepareDecoderSlot(work);
}

void MPVLIB_InvalidateWorkspaceCache(void)
{
    register u32 offset;
    register void *workspace = mpeg_decoder_service_state.table_workspace;
    u32 flags = mpeg_decoder_service_state.hardware_flags;

    if (!(flags & HID2_LCE))
        return;

    for (offset = 0; offset < sizeof(MpegServiceWorkspace); offset += 32) {
        /* Use dcbi to invalidate the table workspace one locked-cache line at a time. */
        asm {
            dcbi workspace, offset
        }
    }
}

void MPVLIB_ClearDecoderInformation(MpegDecoderInformation *information)
{
    s32 *p = information->words;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
}

void MPVLIB_BindDecoderTables(void *decoder)
{
    MpegPredictionWork *prediction = (MpegPredictionWork *)decoder;
    VideoDctBitstream *stream = &prediction->bitstream;
    u32 tables = (u32)mpeg_decoder_service_state.table_workspace;
    MpegCoefficientTargets *targets = (MpegCoefficientTargets *)((u8 *)decoder + 0x2B8);
    stream->short_run_level = mpv_coefficient_vlc;
    stream->run_level_11 = (const s16 *)((u32)mpv_short_coefficient_codes - 0x10U);
    stream->run_level_13 = (const s16 *)((u32)mpv_coefficient_codes_4 - 0x20U);
    stream->run_level_14 = (const s16 *)((u32)mpv_coefficient_codes_3 - 0x20U);
    stream->run_level_15 = mpv_coefficient_codes_2;
    stream->run_level_16 = mpv_coefficient_codes_1;
    stream->run_level_17 = mpv_coefficient_codes_0;
    stream->scan_order = (const s8 *)(tables + offsetof(MpegDctTables, scan_order));
    stream->dc_prefix_masks = (const s16 *)tables;
    stream->coefficient_scale = (const f32 *)(tables + offsetof(MpegServiceWorkspace, coefficient_scale));
    prediction->clamp = cri_mpeg_prediction_clamp;
    prediction->io.clamp = prediction->clamp;
    prediction->io.coefficients = prediction->coefficients;
    prediction->io.primary = (u8 *)prediction->temporary;
    prediction->io.secondary = (u8 *)((u32)prediction->io.primary + 0x180U);
    targets->block[0] = prediction->coefficients + 128;
    targets->block[1] = prediction->coefficients + 192;
    targets->block[2] = prediction->coefficients + 256;
    targets->block[3] = prediction->coefficients + 320;
    targets->block[4] = prediction->coefficients;
    targets->block[5] = prediction->coefficients + 64;
}

static inline int MpegCheckDecoderLayout(void)
{
    s32 coefficient_offset = offsetof(MpegPredictionWork, coefficients);
    s32 slot_size = sizeof(MpegDecoderSlot);

    if ((coefficient_offset & 31) != 0)
        return MPVERR_SetCode(NULL, (int)0xFF03FF01U);
    if (slot_size != (s32)MPEG_DECODER_SLOT_BYTES)
        return MPVERR_SetCode(NULL, (int)0xFF03FF01U);
    if (mpegDecoderDefaultOptions[8] != 0x5A5A5A5AU)
        return MPVERR_SetCode(NULL, (int)0xFF03FF02U);
    if (MPV_CheckVlcTableLayout() != 0)
        return MPVERR_SetCode(NULL, (int)0xFF03FF03U);
    return 0;
}

static inline void MpegMarkSlots(s32 slot_count, u8 *slot)
{
    s32 i;

    for (i = 0; i < slot_count; ++i, slot += MPEG_DECODER_SLOT_BYTES)
        ((MpegServiceSlotPrefix *)slot)->state = 1;
}

s32 MPVLIB_InitDecoderPool(s32 count, void *memory)
{
    s32 error;
    u32 address;
    u32 hid2;
    u32 slot_bytes;
    u8 *tail;
    u8 *pool;
    MpegServiceWorkspace *tables;
    error = MpegCheckDecoderLayout();
    if (error != 0) {
        if ((u32)error == 0xFF03FF05U)
            return error;
        for (;;) { }
    }
    /* Read HID2 with mfspr to find whether the processor has enabled locked cache. */
    asm {
        mfspr r0, SPR_HID2
        stw r0, hid2
    }
    if (mpegLockedCacheEnabled == 0)
        hid2 &= ~HID2_LCE;
    mpeg_decoder_service_state.hardware_flags = hid2;
    address = (u32)memory;
    if ((s32)mpeg_decoder_service_state.address_mode != 0)
        address |= 0x02000000U;
    pool = (u8 *)(((address + (sizeof(MpegDecoderSlot) - 1)) / sizeof(MpegDecoderSlot)) * sizeof(MpegDecoderSlot));
    /* Unsigned operations preserve Native wrap, including negative counts. */
    slot_bytes = (u32)count << 13;
    memsetd(pool, 0, (slot_bytes + sizeof(MpegDecoderSlot)) / sizeof(u32));
    tail = (u8 *)((u32)pool + slot_bytes);
    memory = (void *)((u32)tail + 0x14E0U);
    MpegZeroLockedCacheRange(memory, 0xB20);
    memcpyd(mpeg_decoder_service_state.options, mpegDecoderDefaultOptions, 8);
    mpeg_decoder_service_state.arena_tail = tail;
    mpeg_decoder_service_state.table_workspace = (MpegServiceWorkspace *)memory;
    mpeg_decoder_service_state.slot_count = count;
    mpeg_decoder_service_state.slots = pool;
    tables = mpeg_decoder_service_state.table_workspace;
    MPVERR_Init();
    MPVERR_InitDecoderHook();
    MPV_InitVlcTables(tables->vlc_tables);
    MPVBDEC_Init(&tables->dct);
    MPV_SetSampleClampStorage(tables->clamp);
    MpegMarkSlots(mpeg_decoder_service_state.slot_count, mpeg_decoder_service_state.slots);
    MpegInitDctTables();
    MpegStoreInterleavedDctScale(tables->coefficient_scale);
    return 0;
}

const u32 mpegDecoderDefaultOptions[9] = {
ASSET_mpegDecoderDefaultOptions
};

s32 mpegLockedCacheEnabled;
MpegDecoderControl *mpegSelectedDecoderControl;
