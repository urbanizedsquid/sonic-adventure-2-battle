#ifndef CHAO_MESSAGE_RESOURCE_PATH_GC_H
#define CHAO_MESSAGE_RESOURCE_PATH_GC_H
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <string.h>
#include <stddef.h>
typedef struct ChaoMessageSuffixTable {
    const char *suffixes[5];
} ChaoMessageSuffixTable;
extern ChaoMessageSuffixTable chao_message_suffix_table;
extern const char message_resource_path_prs_text[5];
/* Only the first pointer word of the existing eight-byte owner is used here. */
typedef struct ChaoMessageFilePrefix { void *data; } ChaoMessageFilePrefix;
extern ChaoMessageFilePrefix chao_message_file_prefix;
void *LoadPrsResourceAlloc(const char *);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes)+1==0x11);
static_assert(sizeof(chao_message_suffix_table)==0x14);
static_assert(sizeof(message_resource_path_prs_text)==5);
static_assert(sizeof(ChaoMessageFilePrefix)==4);
static_assert(offsetof(ChaoMessageFilePrefix,data)==0);
#endif
