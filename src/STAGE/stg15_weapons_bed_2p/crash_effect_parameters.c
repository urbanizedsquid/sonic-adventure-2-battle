#include <common/ef_crash3d.h>

extern f32 weapons_bed_2p_crash_debris_motion_damping;
extern f32 weapons_bed_2p_crash_debris_gravity_step;
extern f32 weapons_bed_2p_crash_debris_lifetime_variation;
extern s32 weapons_bed_2p_crash_effect_parameters_word_data;
extern DebrisAxisPermutation weapons_bed_2p_crash_debris_gravity_axis_map[6];

f32 weapons_bed_2p_crash_debris_motion_damping = 0.989f;
f32 weapons_bed_2p_crash_debris_gravity_step = 0.089f;
s32 weapons_bed_2p_crash_effect_parameters_word_data = 160;
f32 weapons_bed_2p_crash_debris_lifetime_variation = 55.0f;

DebrisAxisPermutation weapons_bed_2p_crash_debris_gravity_axis_map[6] = {
    {  1,  0, 2 },
    { -1,  0, 2 },
    {  0,  1, 2 },
    {  0, -1, 2 },
    {  2,  1, 0 },
    {  2, -1, 0 },
};

/* Keep the Stage15 names referenced by existing scene readers. */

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
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char weapons_bed_2p_ef_crash3_dexec_label[14];
extern char weapons_bed_2p_flame01_label_2[8];

char weapons_bed_2p_ef_crash3_dexec_label[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char weapons_bed_2p_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

#ifndef __cdecl
#define __cdecl
#endif

extern char weapons_bed_2p_flame02_label_2[8];
extern char weapons_bed_2p_flame03_label_2[8];
extern char weapons_bed_2p_flame04_label_2[8];
extern char weapons_bed_2p_flame05_label_2[8];
extern char weapons_bed_2p_flame06_label_2[8];
extern char weapons_bed_2p_flame07_label_2[8];
extern char weapons_bed_2p_flame08_label_2[8];
extern char weapons_bed_2p_flame09_label_2[8];
extern char weapons_bed_2p_flame10_label_2[8];
extern NJS_TEXNAME weapons_bed_2p_cannons_core_knuckles_flame_textures_texture_descriptors[10];
extern NJS_TEXLIST weapons_bed_2p_flame_effect_textures_texture_lists;

char weapons_bed_2p_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char weapons_bed_2p_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char weapons_bed_2p_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char weapons_bed_2p_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char weapons_bed_2p_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char weapons_bed_2p_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char weapons_bed_2p_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char weapons_bed_2p_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char weapons_bed_2p_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME weapons_bed_2p_cannons_core_knuckles_flame_textures_texture_descriptors[10] = {
#include "assets/stg38D/cannons_core_knuckles_flame_textures_texture_descriptors.inc"
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_0(weapons_bed_2p_flame01_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_1(weapons_bed_2p_flame02_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_2(weapons_bed_2p_flame03_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_3(weapons_bed_2p_flame04_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_4(weapons_bed_2p_flame05_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_5(weapons_bed_2p_flame06_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_6(weapons_bed_2p_flame07_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_7(weapons_bed_2p_flame08_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_8(weapons_bed_2p_flame09_label_2) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_9(weapons_bed_2p_flame10_label_2) },
};

NJS_TEXLIST weapons_bed_2p_flame_effect_textures_texture_lists = {
#include "assets/stg38D/CannonsCoreKnucklesFlameTexturesTextureList.inc"
    CannonsCoreKnucklesFlameTexturesTextureList_fields_0(weapons_bed_2p_cannons_core_knuckles_flame_textures_texture_descriptors)
};
