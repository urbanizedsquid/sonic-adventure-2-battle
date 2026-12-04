#include "assets/stg16D/kdasiba_ring_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *wild_canyon_kdasiba_ring_bindings_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_kdasiba_ring_bindings_texture_lists.inc"
    wild_canyon_kdasiba_ring_bindings_texture_lists_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;


char wild_canyon_sikake_22_64_label_2[13] __attribute__((aligned(8))) = "sikake_22_64";
char wild_canyon_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME wild_canyon_f066_texture_names_texture_list_names[2] = {
#include "assets/stg16D/wild_canyon_f066_texture_names_texture_list_names.inc"
    { wild_canyon_f066_texture_names_texture_list_names_fields_0(wild_canyon_sikake_22_64_label_2) },
    { wild_canyon_f066_texture_names_texture_list_names_fields_1(wild_canyon_sikake_31_128_label_2) },
};

NJS_TEXLIST wild_canyon_f066_textures = {
#include "assets/stg16D/wild_canyon_f066_texture_names_texture_list.inc"
    wild_canyon_f066_texture_names_texture_list_fields_0(wild_canyon_f066_texture_names_texture_list_names)
};

#include "assets/stg16D/f066_chunk_polygons.inc"
#include "assets/stg24D/f066_chunk_polygons.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern char wild_canyon_sikake_22_64_label_2[13];
extern char wild_canyon_sikake_31_128_label_2[14];
extern NJS_TEXNAME wild_canyon_f066_texture_names_texture_list_names[2];
extern NJS_TEXLIST wild_canyon_f066_textures;
extern Sint16 wild_canyon_chunk_polygons_chunk_model_polygon_list[224];
extern CnkNormalStream24 wild_canyon_chunk_polygons_vertex_list;
extern NJS_CNK_MODEL wild_canyon_chunk_polygons_chunk_model;

Sint16 wild_canyon_chunk_polygons_chunk_model_polygon_list[224] = {
ASSET_wild_canyon_chunk_polygons_chunk_model_polygon_list
};

CnkNormalStream24 wild_canyon_chunk_polygons_vertex_list = {
ASSET_shared_solid_motion_model_cnk_normal_stream24_records
};

NJS_CNK_MODEL wild_canyon_chunk_polygons_chunk_model = {
#include "assets/stg16D/wild_canyon_f066_chunk_polygons_chunk_model.inc"
    wild_canyon_f066_chunk_polygons_chunk_model_fields_0((Sint32*)&wild_canyon_chunk_polygons_vertex_list, wild_canyon_chunk_polygons_chunk_model_polygon_list)
};

extern NJS_TEXLIST wild_canyon_f066_textures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *wildcanyon_door_models_and_ring_texture_list_pointers[4] = {
#include "assets/stg16D/wild_canyon_f066_chunk_polygons_texture_lists.inc"
    wild_canyon_f066_chunk_polygons_texture_lists_fields_0(&wild_canyon_f066_textures, &RingGroupTextures, &shared_dust_texture_list),
};

typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;
size_assert(Harmonic, 8);

Harmonic wild_canyon_stage_resources_harmonics_1[3] = {
ASSET_wild_canyon_stage_resources_harmonics_1
};

Harmonic wild_canyon_stage_resources_harmonics_2[3] = {
ASSET_wild_canyon_stage_resources_harmonics_2
};

Harmonic wild_canyon_stage_resources_harmonics_3[3] = {
ASSET_wild_canyon_stage_resources_harmonics_3
};

CCL_INFO wild_canyon_chunk_polygons_collision_shapes_1[5] = {
ASSET_wild_canyon_chunk_polygons_collision_shapes_1
};

CCL_INFO wild_canyon_chunk_polygons_collision_shapes_2[5] = {
ASSET_wild_canyon_chunk_polygons_collision_shapes_2
};

f32 wild_canyon_emit_solid_motion_fragments_float_one_1 =
ASSET_wild_canyon_emit_solid_motion_fragments_float_one_1
;
f32 wild_canyon_emit_solid_motion_fragments_float_one_2 =
ASSET_wild_canyon_emit_solid_motion_fragments_float_one_2
;
f32 wild_canyon_kd_door_fragment_velocity =
ASSET_lbl_16_data_A3BE4
;
