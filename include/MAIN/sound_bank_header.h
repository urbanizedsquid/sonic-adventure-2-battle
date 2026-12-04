#ifndef MAIN_SOUND_BANK_HEADER_H
#define MAIN_SOUND_BANK_HEADER_H
#include <types.h>
#include <stddef.h>

typedef struct BankHeader {
    u32 magic;
    u32 type;
    u32 headerWordBeforeSize;
    u32 bytes;
}
BankHeader;

size_assert(BankHeader, 0x10);
static_assert(offsetof(BankHeader, magic) == 0);
static_assert(offsetof(BankHeader, type) == 4);
static_assert(offsetof(BankHeader, headerWordBeforeSize) == 8);
static_assert(offsetof(BankHeader, bytes) == 0xC);
#endif
