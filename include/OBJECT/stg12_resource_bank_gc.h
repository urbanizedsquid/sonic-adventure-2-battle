#ifndef STG12_RESOURCE_BANK_GC_H
#define STG12_RESOURCE_BANK_GC_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/texture.h>

#ifndef __cdecl
#define __cdecl
#include <samt/sonic/set.h>
#undef __cdecl
#else
#include <samt/sonic/set.h>
#endif
typedef char Stg12PointerSize[(sizeof(void*)==4)?1:-1];
typedef char Stg12TextureNameSize[(sizeof(NJS_TEXNAME)==12)?1:-1];
typedef char Stg12TextureListSize[(sizeof(NJS_TEXLIST)==8)?1:-1];
typedef char Stg12PvmTableSize[(sizeof(TEX_PVMTABLE)==8)?1:-1];
typedef char Stg12ObjectEntrySize[(sizeof(OBJ_ITEMENTRY)==16)?1:-1];
extern NJS_TEXLIST *weapons_bed_weapons_bed_resources_texture_lists_1[16];
extern NJS_TEXLIST **weapons_bed_weapons_bed_resources_texture_lists_2[46];
extern TEX_PVMTABLE weapons_bed_weapons_bed_resources_texture_archive_table[5];
extern OBJ_ITEMENTRY weapons_bed_weapons_bed_resources_set_objects[86];
extern NJS_TEXNAME weapons_bed_background_texture_list_names[3];
/* Array of one preserves the existing caller's address expression. */
extern NJS_TEXLIST weapons_bed_background_texture_list[1];
#endif
