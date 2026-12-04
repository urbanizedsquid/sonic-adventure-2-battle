#include "MAIN/cri_audio_playback_local.h"

void ADXT_StartFname(AudioStream *stream, const char *file)
{
    (void)adxtLibraryVersionText;
    ADXT_Stop(stream);
    ADXCRS_Lock();
    if ((stream->reader = OpenAdxStreamFile(file, stream->input)) == NULL) {
        ADXCRS_Unlock();
        ADXERR_CallErrFunc2(adx_tlk2_e8101205_adxt_start_fname_can_t_open_text, file);
    } else {
        AdxtStartFileRead(stream);
        stream->pending = 0;
    }
    ADXCRS_Unlock();
}

/** Resolve a file within an AFS partition and start a stream bounded by that member's disc sector range. */
void ADXT_StartAfs(AudioStream *stream, s32 slot, s32 index)
{
    s32 position;
    s32 blocks;
    s32 offset;
    char diagnostic[16];
    (void)adxtLibraryVersionText;
    ADXT_Stop(stream);
    ADXCRS_Lock();
    if (ADXF_GetFileArchiveEntry(slot, index, adxt_afs_entry_path, &offset, &position, &blocks) ==
        0) {
        stream->reader =
            ADXSTM_OpenFnameRangeExRt(adxt_afs_entry_path, offset, position, blocks, stream->input);
        if (!stream->reader) {
            ADXCRS_Unlock();
            ADXERR_ItoA2(slot, index, diagnostic, 16);
            ADXERR_CallErrFunc2(adx_tlk2_e8101202_adxt_start_afs_can_t_open_text, diagnostic);
            return;
        }
        AdxtStartFileRead(stream);
        stream->pending = 0;
    }
    ADXCRS_Unlock();
}

typedef struct {
    char version[47] ATTRIBUTE_ALIGN(4);
    char start_mem_index[45] ATTRIBUTE_ALIGN(4);
    char start_mem[43] ATTRIBUTE_ALIGN(4);
} AdxtStartMessages;

const AdxtStartMessages adxtVersionMessages ATTRIBUTE_ALIGN(8) = {
    "\nADXT/GC Ver.7.26a Build:Nov 13 2001 16:07:35\n",
    "E8101207: can't create sj (ADXT_StartMemIdx)",
    "E8101207: can't create sj (ADXT_StartMem)\n",
};

const char adx_tlk2_e8101205_adxt_start_fname_can_t_open_text[] ATTRIBUTE_ALIGN(4) =
    "E8101205 ADXT_StartFname: can't open ";
const char adx_tlk2_e8101202_adxt_start_afs_can_t_open_text[] ATTRIBUTE_ALIGN(4) =
    "E8101202 ADXT_StartAfs: can't open ";

const char *const volatile adxtLibraryVersionText ATTRIBUTE_ALIGN(8) = adxtVersionMessages.version;

char adxt_afs_entry_path[0x100];
