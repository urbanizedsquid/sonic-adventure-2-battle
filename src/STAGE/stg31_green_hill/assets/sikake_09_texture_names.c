#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
#include "OBJECT/chunk_geometry.h"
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
extern char green_hill_sikake_09_texture_names_sikake_09_32_texture_name[13];
extern NJS_TEXNAME GreenHillSikake09TextureNamesTextureNames_01[1];
extern NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_1;
extern NJS_TEXNAME GreenHillSikake09TextureNamesTextureNames_02[1];
extern NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_2;

char green_hill_sikake_09_texture_names_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";
NJS_TEXNAME GreenHillSikake09TextureNamesTextureNames_01[1] = {
#include "assets/stg31D/GreenHillSikake09TextureNamesTextureNames_01.inc"
    { GreenHillSikake09TextureNamesTextureNames_01_fields_0(green_hill_sikake_09_texture_names_sikake_09_32_texture_name) },
};
NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_1 = {
#include "assets/stg31D/shared_sikake_09_texture_names_texture_lists_1.inc"
    shared_sikake_09_texture_names_texture_lists_1_fields_0(GreenHillSikake09TextureNamesTextureNames_01)
};

NJS_TEXNAME GreenHillSikake09TextureNamesTextureNames_02[1] = {
#include "assets/stg31D/GreenHillSikake09TextureNamesTextureNames_02.inc"
    { GreenHillSikake09TextureNamesTextureNames_02_fields_0(green_hill_sikake_09_texture_names_sikake_09_32_texture_name) },
};

NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_2 = {
#include "assets/stg31D/shared_sikake_09_texture_names_texture_lists_2.inc"
    shared_sikake_09_texture_names_texture_lists_2_fields_0(GreenHillSikake09TextureNamesTextureNames_02)
};

/* Keep Green Hill's symbols for the shared collectible model. */
#define collectibleSikake0932TextureName green_hill_sikake_09_texture_names_sikake_09_32_texture_name
#define shared_collectible_texture_model_texture_names green_hill_collectible_texture_model_texture_names
#define green_forest_collectible_texture_model_texture_list green_hill_collectible_texture_model_texture_list
#define final_rush_emerald_chunk_model_polygon_stream green_hill_collectible_emerald_polygon_commands
#define shared_collectible_texture_model_vertex_commands green_hill_collectible_texture_model_vertex_commands

#include "src/OBJECT/shared/assets/collectible/rewards/collectible_texture_model.inc"

#include "assets/stg31D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_texture_names_texture_lists_2;
extern NJS_TEXLIST green_hill_collectible_texture_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST GreenHillKiranTextureNamesTextureList;

NJS_TEXLIST *green_hill_emerald_models_texture_list_table[6] = {
#include "assets/stg31D/green_hill_emerald_models_texture_list_table.inc"
    green_hill_emerald_models_texture_list_table_fields_0(&shared_sikake_09_texture_names_texture_lists_1, &shared_sikake_09_texture_names_texture_lists_2, &green_hill_collectible_texture_model_texture_list, &RingGroupTextures, &GreenHillKiranTextureNamesTextureList),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "src/OBJECT/shared/assets/green_hill/green_hill_emerald_dispatch.inc"

char green_hill_ninja_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";
