#ifndef COMMON_STAGE_DIALOG_BANK_H
#define COMMON_STAGE_DIALOG_BANK_H

#define DEFINE_REL_FILES_FREE() \
void REL_FILES_FREE(void) { \
    if (omochao_fallback_dialogue_word_state_02) { \
        syFree(omochao_fallback_dialogue_word_state_02); \
        omochao_fallback_dialogue_word_state_02=0; \
        omochao_fallback_dialogue_signed_word_05=-1; \
    } \
    if (omochao_fallback_dialogue_word_state_03) { \
        syFree(omochao_fallback_dialogue_word_state_03); \
        omochao_fallback_dialogue_word_state_03=0; \
        omochao_fallback_dialogue_signed_word_06=-1; \
    } \
}

#define DEFINE_REL_FILES_LOAD() \
int REL_FILES_LOAD(const char*filename) { \
    if (omochao_fallback_dialogue_word_state_02||omochao_fallback_dialogue_word_state_03)return -1; \
    omochao_fallback_dialogue_word_state_02=REL_FILE_PROVIDER(filename, &omochao_fallback_dialogue_signed_word_05); \
    omochao_fallback_dialogue_word_state_03=REL_FILE_PROVIDER(REL_FILE_SUFFIX, &omochao_fallback_dialogue_signed_word_06); \
    if (omochao_fallback_dialogue_word_state_02&&omochao_fallback_dialogue_word_state_03)return omochao_fallback_dialogue_signed_word_05+omochao_fallback_dialogue_signed_word_06; \
    REL_FILES_FREE(); \
    return -1; \
}

#define DEFINE_REL_LOCAL_SET() \
void REL_LOCAL_SET(s32 index, s32 value) { \
    if (index<2&&value<4)omochao_fallback_dialogue_signed_word_07[index]=value; \
}

/* Canonical F008_166CC string-table accessor; the provider relocates 32-bit words. */
#ifdef REL_STRING
#define DEFINE_REL_STRING() \
const char *REL_STRING(s32 index) { \
    if(index >= 0 && index < omochao_fallback_dialogue_signed_word_05) \
        return (const char *)(uintptr_t)((const unsigned int *)omochao_fallback_dialogue_word_state_02)[index]; \
    return 0; \
}
#else
#define DEFINE_REL_STRING()
#endif

#endif
