#include "assets/stg41D/bombfire_model.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char shared_bombfire_model_archive_name_bombfire[9];
extern NJS_TEXNAME shared_bombfire_model_texture_names_copy[1];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern Sint16 shared_bombfire_model_signed_halfwords_2[116];
extern CnkNormalStream32 shared_bombfire_model_chunk_models_vertices;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

char shared_bombfire_model_archive_name_bombfire[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_bombfire_model_texture_names_copy[1] = {
#include "assets/stg41D/shared_bombfire_model_texture_names_copy.inc"
    { shared_bombfire_model_texture_names_copy_fields_0(shared_bombfire_model_archive_name_bombfire) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg41D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(shared_bombfire_model_texture_names_copy)
};

Sint16 shared_bombfire_model_signed_halfwords_2[116] = {
ASSET_shared_bombfire_model_signed_halfwords_2
};

CnkNormalStream32 shared_bombfire_model_chunk_models_vertices = {
ASSET_lbl_2_data_13E18
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg41D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&shared_bombfire_model_chunk_models_vertices, shared_bombfire_model_signed_halfwords_2)
};

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"


#include "common/ef_crash3d.h"



extern NJS_TEXLIST aquatic_mine_2p_model_texture_list;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST HUDItemIconTextures;
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_10ring_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_20ring_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_5ring_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_barrier_name[14];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_bomb_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_life_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_magnet_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_randomring_name[17];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_speed_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_super_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up_name[10];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up4_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up3_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up6_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up2_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up5_name[11];
extern NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_texture_names_02[19];
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";

char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";

char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";

char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";

char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";

char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";

char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";

char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";

char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";

char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME wild_canyon_2p_bombfire_model_01_texture_names[10] = {
#include "assets/stg41D/wild_canyon_2p_bombfire_model_01_texture_names.inc"
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_0(TextureNameFlame01) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_1(TextureNameFlame02) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_2(TextureNameFlame03) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_3(TextureNameFlame04) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_4(TextureNameFlame05) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_5(TextureNameFlame06) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_6(TextureNameFlame07) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_7(TextureNameFlame08) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_8(TextureNameFlame09) },
    { wild_canyon_2p_bombfire_model_01_texture_names_fields_9(TextureNameFlame10) },
};

NJS_TEXLIST wild_canyon_2p_bombfire_model_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_bombfire_model_texture_list_01.inc"
    wild_canyon_2p_bombfire_model_texture_list_01_fields_0(wild_canyon_2p_bombfire_model_01_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &wild_canyon_2p_bombfire_model_texture_list_01, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";

char TextureNameExp02[6] __attribute__((aligned(4))) = "exp02";

char TextureNameExp03[6] __attribute__((aligned(4))) = "exp03";

char TextureNameExp04[6] __attribute__((aligned(4))) = "exp04";

char TextureNameExp05[6] __attribute__((aligned(4))) = "exp05";

char TextureNameExp06[6] __attribute__((aligned(4))) = "exp06";

char TextureNameExp07[6] __attribute__((aligned(4))) = "exp07";

char TextureNameExp08[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME wild_canyon_2p_bombfire_model_02_texture_names[8] = {
#include "assets/stg41D/wild_canyon_2p_bombfire_model_02_texture_names.inc"
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_0(TextureNameExp01) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_1(TextureNameExp02) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_2(TextureNameExp03) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_3(TextureNameExp04) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_4(TextureNameExp05) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_5(TextureNameExp06) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_6(TextureNameExp07) },
    { wild_canyon_2p_bombfire_model_02_texture_names_fields_7(TextureNameExp08) },
};

NJS_TEXLIST wild_canyon_2p_bombfire_model_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_bombfire_model_texture_list_02.inc"
    wild_canyon_2p_bombfire_model_texture_list_02_fields_0(wild_canyon_2p_bombfire_model_02_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &wild_canyon_2p_bombfire_model_texture_list_02, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

#include "assets/stg41D/item_icon_textures.inc"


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

extern char hud_item_icon_archive_name_itemp_10ring[13];
extern char hud_item_icon_archive_name_itemp_20ring[13];
extern char hud_item_icon_archive_name_itemp_5ring[12];
extern char hud_item_icon_archive_name_itemp_barrier[14];
extern char hud_item_icon_archive_name_itemp_bomb[11];
extern char hud_item_icon_archive_name_itemp_life[11];
extern char hud_item_icon_archive_name_itemp_magnet[13];
extern char hud_item_icon_archive_name_itemp_randomring[17];
extern char hud_item_icon_archive_name_itemp_speed[12];
extern char hud_item_icon_archive_name_itemp_super[12];
extern char hud_item_icon_archive_name_itemp_1up[10];
extern char hud_item_icon_archive_name_itemp_1up4[11];
extern char hud_item_icon_archive_name_itemp_1up3[11];
extern char hud_item_icon_archive_name_itemp_1up6[11];
extern char hud_item_icon_archive_name_itemp_1up2[11];
extern char hud_item_icon_archive_name_itemp_1up5[11];
extern NJS_TEXNAME hud_item_icon_texture_name_table[19];
extern NJS_TEXLIST HUDItemIconTextures;

char hud_item_icon_archive_name_itemp_10ring[13] __attribute__((aligned(4))) = "itemp_10ring";

char hud_item_icon_archive_name_itemp_20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char hud_item_icon_archive_name_itemp_5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char hud_item_icon_archive_name_itemp_barrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char hud_item_icon_archive_name_itemp_bomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char hud_item_icon_archive_name_itemp_life[11] __attribute__((aligned(4))) = "itemp_life";

char hud_item_icon_archive_name_itemp_magnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char hud_item_icon_archive_name_itemp_randomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char hud_item_icon_archive_name_itemp_speed[12] __attribute__((aligned(4))) = "itemp_speed";

char hud_item_icon_archive_name_itemp_super[12] __attribute__((aligned(4))) = "itemp_super";

char hud_item_icon_archive_name_itemp_1up[10] __attribute__((aligned(4))) = "itemp_1up";

char hud_item_icon_archive_name_itemp_1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char hud_item_icon_archive_name_itemp_1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char hud_item_icon_archive_name_itemp_1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char hud_item_icon_archive_name_itemp_1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char hud_item_icon_archive_name_itemp_1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME hud_item_icon_texture_name_table[19] = {
#include "assets/stg41D/shared_item_icon_textures_texture_names_copy_2.inc"
    { shared_item_icon_textures_texture_names_copy_2_fields_0(hud_item_icon_archive_name_itemp_10ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_1(hud_item_icon_archive_name_itemp_20ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_2(hud_item_icon_archive_name_itemp_5ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_3(hud_item_icon_archive_name_itemp_barrier) },
    { shared_item_icon_textures_texture_names_copy_2_fields_4(hud_item_icon_archive_name_itemp_bomb) },
    { shared_item_icon_textures_texture_names_copy_2_fields_5(hud_item_icon_archive_name_itemp_life) },
    { shared_item_icon_textures_texture_names_copy_2_fields_6(hud_item_icon_archive_name_itemp_magnet) },
    { shared_item_icon_textures_texture_names_copy_2_fields_7(hud_item_icon_archive_name_itemp_randomring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_8(hud_item_icon_archive_name_itemp_speed) },
    { shared_item_icon_textures_texture_names_copy_2_fields_9(hud_item_icon_archive_name_itemp_super) },
    { shared_item_icon_textures_texture_names_copy_2_fields_10(hud_item_icon_archive_name_itemp_1up) },
    { shared_item_icon_textures_texture_names_copy_2_fields_11(hud_item_icon_archive_name_itemp_1up4) },
    { shared_item_icon_textures_texture_names_copy_2_fields_12(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_2_fields_13(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_2_fields_14(hud_item_icon_archive_name_itemp_1up2) },
    { shared_item_icon_textures_texture_names_copy_2_fields_15(hud_item_icon_archive_name_itemp_1up5) },
    { shared_item_icon_textures_texture_names_copy_2_fields_16(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_2_fields_17(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_2_fields_18(hud_item_icon_archive_name_itemp_1up) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg41D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(hud_item_icon_texture_name_table)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/njdraw.h"

#include "samt/sonic/task.h"


extern char hud_item_icon_archive_name_itemp_10ring[13];
extern char hud_item_icon_archive_name_itemp_20ring[13];
extern char hud_item_icon_archive_name_itemp_5ring[12];
extern char hud_item_icon_archive_name_itemp_barrier[14];
extern char hud_item_icon_archive_name_itemp_bomb[11];
extern char hud_item_icon_archive_name_itemp_life[11];
extern char hud_item_icon_archive_name_itemp_magnet[13];
extern char hud_item_icon_archive_name_itemp_randomring[17];
extern char hud_item_icon_archive_name_itemp_speed[12];
extern char hud_item_icon_archive_name_itemp_super[12];
extern char hud_item_icon_archive_name_itemp_1up[10];
extern char hud_item_icon_archive_name_itemp_1up4[11];
extern char hud_item_icon_archive_name_itemp_1up3[11];
extern char hud_item_icon_archive_name_itemp_1up6[11];
extern char hud_item_icon_archive_name_itemp_1up2[11];
extern char hud_item_icon_archive_name_itemp_1up5[11];

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

#ifndef __cdecl
#define __cdecl
#endif

extern char wild_canyon_2p_item_icon_textures_kiran01_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran02_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran03_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran04_texture_name[8];
extern NJS_TEXNAME wild_canyon_2p_item_icon_textures_texture_descriptors_01[4];
extern NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_01;

char wild_canyon_2p_item_icon_textures_kiran01_texture_name[8] __attribute__((aligned(8))) = "kiran01";

char wild_canyon_2p_item_icon_textures_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char wild_canyon_2p_item_icon_textures_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char wild_canyon_2p_item_icon_textures_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME wild_canyon_2p_item_icon_textures_texture_descriptors_01[4] = {
#include "assets/stg41D/wild_canyon_2p_item_icon_textures_texture_descriptors_01.inc"
    { wild_canyon_2p_item_icon_textures_texture_descriptors_01_fields_0(wild_canyon_2p_item_icon_textures_kiran01_texture_name) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_01_fields_1(wild_canyon_2p_item_icon_textures_kiran02_texture_name) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_01_fields_2(wild_canyon_2p_item_icon_textures_kiran03_texture_name) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_01_fields_3(wild_canyon_2p_item_icon_textures_kiran04_texture_name) },
};

NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_01 = {
#include "assets/stg41D/WildCanyon2pItemIconTexturesTextureList_01.inc"
    WildCanyon2pItemIconTexturesTextureList_01_fields_0(wild_canyon_2p_item_icon_textures_texture_descriptors_01)
};

#include "OBJECT/chunk_geometry.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_01;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &WildCanyon2pItemIconTexturesTextureList_01, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

#ifndef __cdecl
#define __cdecl
#endif


extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char TextureNameLens03[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];

char TextureNameLens01[7] __attribute__((aligned(8))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";

#include "samt/ninja/njtexture.h"



typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;

extern char TextureNameLens01[7] __attribute__((aligned(4)));
extern char TextureNameLens02[7] __attribute__((aligned(4)));
extern char TextureNameLens03[7] __attribute__((aligned(4)));

char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";

char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";

char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";

char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";

char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME wild_canyon_2p_item_icon_textures_texture_descriptors_02[8] = {
#include "assets/stg41D/wild_canyon_2p_item_icon_textures_texture_descriptors_02.inc"
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_0(TextureNameLens01) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_1(TextureNameLens02) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_2(TextureNameLens03) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_3(TextureNameLens04) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_4(TextureNameLens05) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_5(TextureNameLens06) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_6(TextureNameLens07) },
    { wild_canyon_2p_item_icon_textures_texture_descriptors_02_fields_7(TextureNamePanlight) },
};

NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_02 = {
#include "assets/stg41D/WildCanyon2pItemIconTexturesTextureList_02.inc"
    WildCanyon2pItemIconTexturesTextureList_02_fields_0(wild_canyon_2p_item_icon_textures_texture_descriptors_02)
};

NJS_TEXANIM WildCanyon2pItemIconTexturesTextureAnimationValues[8] = {
ASSET_WildCanyon2pItemIconTexturesTextureAnimationValues
};

NJS_SPRITE WildCanyon2pLensGcsprite = {
#include "assets/stg41D/WildCanyon2pLensGcsprite.inc"
    WildCanyon2pLensGcsprite_fields_0(&WildCanyon2pItemIconTexturesTextureList_02, WildCanyon2pItemIconTexturesTextureAnimationValues)
};

GC_LENS_FLARE WildCanyon2pGLensFlareDefinitions[11] = {
ASSET_WildCanyon2pGLensFlareDefinitions
};

Uint32 WildCanyon2pItemIconTexturesUnsignedWordValues[2] __attribute__((aligned(8))) = {
ASSET_WildCanyon2pItemIconTexturesUnsignedWordValues
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;

Float RingSeedBounce =
ASSET_RingSeedBounce
;

Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL WildCanyon2pItemIconTexturesGcFloatPhaseInitial = {
#include "assets/stg41D/WildCanyon2pItemIconTexturesGcFloatPhaseInitial.inc"
    WildCanyon2pItemIconTexturesGcFloatPhaseInitial_fields_0(NULL)
};

#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>


extern GC_FLOAT_PHASE_INITIAL WildCanyon2pItemIconTexturesGcFloatPhaseInitial;
extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2, &wild_canyon_2p_dust_and_smoke_texture_list, 0, 8,
    0.11f, 0.98f, 0.0065f, 0.03f,
    FlutterParticleUpdateFading, 75000.0f, &WildCanyon2pItemIconTexturesGcFloatPhaseInitial, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2, &wild_canyon_2p_dust_and_smoke_texture_list, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    FlutterParticleUpdate, 22500.0f, &WildCanyon2pItemIconTexturesGcFloatPhaseInitial, 0, NULL, NULL
};
