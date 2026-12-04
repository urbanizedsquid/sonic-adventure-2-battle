#include "assets/stg40D/ginja_scene_assets.inc"

#include "src/STAGE/shared/assets/tails_vs_eggman_1/geometry/tails_vs_eggman_1_ginja_scene_assets.inc"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

#include "common/model_render_info.h"

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg40D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char final_chase_ginja_dust01_name[7] __attribute__((aligned(8))) = "dust01";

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
#include "OBJECT/chunk_geometry.h"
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
extern char final_chase_ginja_dust01_name[7];
extern char final_chase_scene_dust02_texture_name[7];
extern char final_chase_scene_dust03_texture_name[7];
extern char final_chase_scene_dust04_texture_name[7];
extern char final_chase_scene_dust05_texture_name[7];
extern char final_chase_scene_dust06_texture_name[7];
extern char final_chase_scene_dust07_texture_name[7];
extern char final_chase_scene_dust08_texture_name[7];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_09[8];
extern NJS_TEXLIST FinalChaseSceneTextureList_09;

char final_chase_scene_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char final_chase_scene_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char final_chase_scene_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char final_chase_scene_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char final_chase_scene_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char final_chase_scene_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char final_chase_scene_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME final_chase_scene_texture_descriptors_09[8] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_09.inc"
    { final_chase_scene_texture_descriptors_09_fields_0(final_chase_ginja_dust01_name) },
    { final_chase_scene_texture_descriptors_09_fields_1(final_chase_scene_dust02_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_2(final_chase_scene_dust03_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_3(final_chase_scene_dust04_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_4(final_chase_scene_dust05_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_5(final_chase_scene_dust06_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_6(final_chase_scene_dust07_texture_name) },
    { final_chase_scene_texture_descriptors_09_fields_7(final_chase_scene_dust08_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_09 = {
#include "assets/stg40D/FinalChaseSceneTextureList_09.inc"
    FinalChaseSceneTextureList_09_fields_0(final_chase_scene_texture_descriptors_09)
};

#include "assets/stg40D/phase_particle_and_si.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

extern NJS_TEXLIST FinalChaseSceneTextureList_09;
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &FinalChaseSceneTextureList_09, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_09, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &FinalChaseSceneTextureList_09, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &FinalChaseSceneTextureList_09, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

char final_chase_phase_particle_and_sikake_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME final_chase_phase_particle_and_sikake_models_texture_names[1] = {
#include "assets/stg40D/final_chase_phase_particle_and_sikake_models_texture_names.inc"
    { final_chase_phase_particle_and_sikake_models_texture_names_fields_0(final_chase_phase_particle_and_sikake_models_sikake_01_128_name) },
};

NJS_TEXLIST final_chase_phase_particle_and_sikake_models_texture_list = {
#include "assets/stg40D/final_chase_phase_particle_and_sikake_models_texture_list.inc"
    final_chase_phase_particle_and_sikake_models_texture_list_fields_0(final_chase_phase_particle_and_sikake_models_texture_names)
};

Sint16 final_chase_phase_particle_and_sikake_models_model_polygons[96] = {
ASSET_final_chase_phase_particle_and_sikake_models_model_polygons
};

CnkNormalStream9 final_chase_phase_particle_and_sikake_models_vertices = {
ASSET_final_chase_phase_particle_and_sikake_models_vertices
};

NJS_CNK_MODEL final_chase_phase_particle_and_sikake_models_model = {
#include "assets/stg40D/final_chase_phase_particle_and_sikake_models_model.inc"
    final_chase_phase_particle_and_sikake_models_model_fields_0((Sint32 *)&final_chase_phase_particle_and_sikake_models_vertices, final_chase_phase_particle_and_sikake_models_model_polygons)
};

#include "assets/stg40D/final_chase_pressure.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_chase_pressure_switch_scene_models_model_01_polygons[616];

/* Original stg40D .data0xBF380: polygons */
Sint16 final_chase_pressure_switch_scene_models_model_01_polygons[616] = {
ASSET_final_chase_pressure_switch_scene_models_model_01_polygons
};

#include "assets/stg40D/pressure_switch_scene.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

extern Sint16 final_chase_pressure_switch_scene_models_model_01_polygons[616];

CnkNormalStream50 final_chase_pressure_switch_scene_models_01_vertices = {
ASSET_final_chase_pressure_switch_scene_models_01_vertices
};

NJS_CNK_MODEL final_chase_pressure_switch_scene_models_model_01 = {
#include "assets/stg40D/final_chase_pressure_switch_scene_models_model_01.inc"
    final_chase_pressure_switch_scene_models_model_01_fields_0((Sint32*)&final_chase_pressure_switch_scene_models_01_vertices, final_chase_pressure_switch_scene_models_model_01_polygons)
};

Sint16 final_chase_pressure_switch_scene_models_model_02_polygons[224] = {
ASSET_final_chase_pressure_switch_scene_models_model_02_polygons
};

CnkNormalStream24 final_chase_pressure_switch_scene_models_02_vertices = {
ASSET_final_chase_pressure_switch_scene_models_02_vertices
};

NJS_CNK_MODEL final_chase_pressure_switch_scene_models_model_02 = {
#include "assets/stg40D/final_chase_pressure_switch_scene_models_model_02.inc"
    final_chase_pressure_switch_scene_models_model_02_fields_0((Sint32*)&final_chase_pressure_switch_scene_models_02_vertices, final_chase_pressure_switch_scene_models_model_02_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_9 =
ASSET_lbl_40_data_C0188
;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_9 =
ASSET_lbl_40_data_C018C
;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_9 =
ASSET_lbl_40_data_C0190
;

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO final_chase_pressure_switch_scene_models_collision_shapes[2] = {
ASSET_final_chase_pressure_switch_scene_models_collision_shapes
};
