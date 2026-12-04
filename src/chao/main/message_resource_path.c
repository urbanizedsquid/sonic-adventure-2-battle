#include "assets/ChaoMain/message_resource_path.inc"

#include <include/chao/shared/message_resource_path_gc.h>
#include <MAIN/message_widgets.h>

void *AL_LoadSelectedResourcePath(const char *base)
{
    char path[256];
    void *file;
    strcpy(path, base);
    strcat(path, chao_message_suffix_table.suffixes[(s8)sa2GameState.languageAndSystemBytes[1]]);
    strcat(path, message_resource_path_prs_text);
    file = LoadPrsResourceAlloc(path);
    if (file == 0)
        return 0;
    chao_message_file_prefix.data = file;
    return chao_message_file_prefix.data;
}

void AL_FreeMessageResource(void)
{
    if (chao_message_file_prefix.data) {
        syFree(chao_message_file_prefix.data);
        chao_message_file_prefix.data = 0;
    }
}

const char *AL_GetMessageResourceText(s32 index)
{
    const char *data = chao_message_file_prefix.data;
    const s32 *offsets;
    if (!data)
        return NULL;
    // Message files start with byte offsets into the same loaded buffer.
    offsets = (const s32 *)data;
    return data + offsets[index];
}

MENU_TEXT *AL_CreateMeasuredMessageWindow(const char *text, u16 *width, u16 *height)
{
    u16 localWidth;
    u16 localHeight;
    MENU_TEXT *result = CreateMessageTextWindow(text, sa2GameState.language);
    if (!width || !height)
        MeasureMessageText(result, text, sa2GameState.language, &localWidth, &localHeight);
    else
        MeasureMessageText(result, text, sa2GameState.language, width, height);
    return result;
}

const char al_message_japanese_suffix[] = {
ASSET_al_message_japanese_suffix
};
const char al_message_english_suffix[] = {
ASSET_al_message_english_suffix
};
const char al_message_french_suffix[] = {
ASSET_al_message_french_suffix
};
const char al_message_spanish_suffix[] = {
ASSET_al_message_spanish_suffix
};
const char al_message_german_suffix[] = {
ASSET_al_message_german_suffix
};
const char message_resource_path_prs_text[] = {
ASSET_message_resource_path_prs_text
};

ChaoMessageSuffixTable chao_message_suffix_table = {
    {
        al_message_japanese_suffix,
        al_message_english_suffix,
        al_message_french_suffix,
        al_message_spanish_suffix,
        al_message_german_suffix,
    },
};

ChaoMessageFilePrefix chao_message_file_prefix;
