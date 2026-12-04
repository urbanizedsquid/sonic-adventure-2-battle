#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <common/phase_particle.h>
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char stg53_dust01_name[7];
extern char stg53_dust02_name[7];
extern char stg53_dust03_name[7];
extern char stg53_dust04_name[7];
extern char stg53_dust05_name[7];
extern char stg53_dust06_name[7];
extern char stg53_dust07_name[7];
extern char stg53_dust08_name[7];
extern NJS_TEXNAME stg53_phase_particle_resources_pointer_table[8];
extern NJS_TEXLIST cosmic_wall_2p_bunchin_models_texture_list;

char stg53_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char stg53_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char stg53_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char stg53_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char stg53_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char stg53_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char stg53_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char stg53_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME stg53_phase_particle_resources_pointer_table[8] = {
#include "assets/boss_last1D/boss_last1_scene_13_texture_names.inc"
    { boss_last1_scene_13_texture_names_fields_0(stg53_dust01_name) },
    { boss_last1_scene_13_texture_names_fields_1(stg53_dust02_name) },
    { boss_last1_scene_13_texture_names_fields_2(stg53_dust03_name) },
    { boss_last1_scene_13_texture_names_fields_3(stg53_dust04_name) },
    { boss_last1_scene_13_texture_names_fields_4(stg53_dust05_name) },
    { boss_last1_scene_13_texture_names_fields_5(stg53_dust06_name) },
    { boss_last1_scene_13_texture_names_fields_6(stg53_dust07_name) },
    { boss_last1_scene_13_texture_names_fields_7(stg53_dust08_name) },
};

NJS_TEXLIST cosmic_wall_2p_bunchin_models_texture_list = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_13.inc"
    boss_last1_scene_texture_list_13_fields_0(stg53_phase_particle_resources_pointer_table)
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &cosmic_wall_2p_bunchin_models_texture_list, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &cosmic_wall_2p_bunchin_models_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &cosmic_wall_2p_bunchin_models_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &cosmic_wall_2p_bunchin_models_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};

#include "assets/stg53D/phase_particle_resources.inc"
#include "assets/stg53D/chunk_model_resources.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream50 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct CnkNormalStream9 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

char cosmic_wall_2p_chunk_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cosmic_wall_2p_chunk_model_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_model_texture_names.inc"
    { cosmic_wall_2p_chunk_model_texture_names_fields_0(cosmic_wall_2p_chunk_model_sikake_01_128_name) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg53D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(cosmic_wall_2p_chunk_model_texture_names)
};

Sint16 cosmicwall_2p_phase_particle_halfwords[96] = {
ASSET_lbl_53_data_684A4
};

CnkNormalStream9 cosmic_wall_2p_chunk_model_vertex_commands_01 = {
ASSET_cosmic_wall_2p_chunk_model_vertex_commands_01
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg53D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&cosmic_wall_2p_chunk_model_vertex_commands_01, cosmicwall_2p_phase_particle_halfwords)
};

Sint16 cosmic_wall_2p_bouncing_switch_pulsing_chunk_model_polygon_commands[616] = {
ASSET_lbl_53_data_68660
};

CnkNormalStream50 cosmic_wall_2p_chunk_model_vertex_commands_02 = {
ASSET_cosmic_wall_2p_chunk_model_vertex_commands_02
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg53D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&cosmic_wall_2p_chunk_model_vertex_commands_02, cosmic_wall_2p_bouncing_switch_pulsing_chunk_model_polygon_commands)
};

Sint16 cosmic_wall_2p_bouncing_switch_base_chunk_model_polygon_commands[224] = {
ASSET_lbl_53_data_69004
};

CnkNormalStream24 cosmic_wall_2p_chunk_model_vertex_commands_03 = {
ASSET_cosmic_wall_2p_chunk_model_vertex_commands_03
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg53D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&cosmic_wall_2p_chunk_model_vertex_commands_03, cosmic_wall_2p_bouncing_switch_base_chunk_model_polygon_commands)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
u32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;
u32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;
u32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;
