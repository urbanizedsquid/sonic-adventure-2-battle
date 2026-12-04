#ifndef COMMON_CHAO_CHARACTER_SCALE_H
#define COMMON_CHAO_CHARACTER_SCALE_H
#include <sa2b_types.h>
#include <stddef.h>
typedef struct {
    f32 origin[6];
    s32 factor[6];
} ChaoCharacterScaleTable;
size_assert(ChaoCharacterScaleTable,48);
static_assert(sizeof(f32)==4 && sizeof(s32)==4 && sizeof(void*)==4);
static_assert(offsetof(ChaoCharacterScaleTable,origin)==0 && offsetof(ChaoCharacterScaleTable,factor)==24);
extern ChaoCharacterScaleTable chao_character_scale_table;
s32 GetPlayerCharacter(s32);
f32 AL_ScaleForPlayerCharacter(f32);
#endif
