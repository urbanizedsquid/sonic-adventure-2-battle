#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_golem_sikake_36_32_label[13];
extern char egg_golem_sikake_40_64_label[13];
extern char egg_golem_sikake_42_32_label[13];
extern NJS_TEXNAME egg_golem_chunk_texture_keys_texture_list_names[3];

char egg_golem_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char egg_golem_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char egg_golem_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME egg_golem_chunk_texture_keys_texture_list_names[3] = {
#include "assets/Boss_GolemD/egg_golem_chunk_texture_keys_texture_list_names.inc"
    { egg_golem_chunk_texture_keys_texture_list_names_fields_0(egg_golem_sikake_36_32_label) },
    { egg_golem_chunk_texture_keys_texture_list_names_fields_1(egg_golem_sikake_40_64_label) },
    { egg_golem_chunk_texture_keys_texture_list_names_fields_2(egg_golem_sikake_42_32_label) },
};

NJS_TEXLIST egg_golem_chunk_texture_keys_texture_list = {
#include "assets/Boss_GolemD/egg_golem_chunk_texture_keys_texture_list.inc"
    egg_golem_chunk_texture_keys_texture_list_fields_0(egg_golem_chunk_texture_keys_texture_list_names)
};
