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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_eggman_scene_06_kiran01_texture_name[8];
extern char cannons_core_eggman_scene_06_kiran02_texture_name[8];

char cannons_core_eggman_scene_06_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char cannons_core_eggman_scene_06_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

#include "include/chao/shared/al_particle_gc_local.h"
#include "common/spark_particle.h"

char cannons_core_eggman_scene_06_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";
char cannons_core_eggman_scene_06_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME cannons_core_eggman_scene_06_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_scene_06_texture_names.inc"
    { cannons_core_eggman_scene_06_texture_names_fields_0(cannons_core_eggman_scene_06_kiran01_texture_name) },
    { cannons_core_eggman_scene_06_texture_names_fields_1(cannons_core_eggman_scene_06_kiran02_texture_name) },
    { cannons_core_eggman_scene_06_texture_names_fields_2(cannons_core_eggman_scene_06_kiran03_texture_name) },
    { cannons_core_eggman_scene_06_texture_names_fields_3(cannons_core_eggman_scene_06_kiran04_texture_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_texture_list_06 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_06.inc"
    cannons_core_eggman_scene_texture_list_06_fields_0(cannons_core_eggman_scene_06_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &cannons_core_eggman_scene_texture_list_06, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg35D/lens_flare_textures.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char shared_lens_flare_texture_name_lens01[7];
extern char shared_lens_flare_texture_name_lens02[7];
extern char shared_lens_flare_texture_name_lens03[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];
extern NJS_TEXNAME shared_lens_flare_texture_name_table[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_texture_name_lens01[7] __attribute__((aligned(4))) = "lens01";

char shared_lens_flare_texture_name_lens02[7] __attribute__((aligned(4))) = "lens02";

char shared_lens_flare_texture_name_lens03[7] __attribute__((aligned(4))) = "lens03";

char shared_lens_flare_texture_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_texture_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_texture_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_texture_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_texture_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME shared_lens_flare_texture_name_table[8] = {
#include "assets/stg38D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(shared_lens_flare_texture_name_lens01) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(shared_lens_flare_texture_name_lens02) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(shared_lens_flare_texture_name_lens03) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(shared_lens_flare_texture_name_lens04) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(shared_lens_flare_texture_name_lens05) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(shared_lens_flare_texture_name_lens06) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(shared_lens_flare_texture_name_lens07) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(shared_lens_flare_texture_name_panlight) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg38D/gLensTextureList.inc"
    gLensTextureList_fields_0(shared_lens_flare_texture_name_table)
};

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} LensFlareDefinition;
size_assert(LensFlareDefinition, 24);

NJS_TEXANIM cannons_core_eggman_lens_flare_textures_texture_animation_values[8] = {
ASSET_cannons_core_eggman_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg35D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, cannons_core_eggman_lens_flare_textures_texture_animation_values)
};

LensFlareDefinition gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };

u32 cannons_core_eggman_ring_seed_color[2] = {
ASSET_lbl_35_data_7F410
};
f32 cannons_core_eggman_ring_seed_drag =
ASSET_lbl_35_data_7F418
;
f32 cannons_core_eggman_ring_seed_bounce =
ASSET_lbl_35_data_7F41C
;
f32 cannons_core_eggman_ring_seed_gravity =
ASSET_lbl_35_data_7F420
;
char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
