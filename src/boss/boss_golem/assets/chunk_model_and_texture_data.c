#include "assets/Boss_GolemD/chunk_model_and_texture_data.inc"
#include "assets/stg53D/chunk_model_and_textu.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
extern char egg_golem_sikake_01_128_label_7[14];
extern NJS_TEXNAME egg_golem_chunk_model_and_texture_data_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_1[396];
extern CnkNormalStream44 egg_golem_chunk_model_and_texture_data_vertex_list_1;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_2[396];
extern CnkNormalStream44 egg_golem_chunk_model_and_texture_data_vertex_list_2;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_3[846];
extern CnkNormalStream82 egg_golem_chunk_model_and_texture_data_vertex_list_3;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char egg_golem_sikake_01_128_label_7[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME egg_golem_chunk_model_and_texture_data_texture_names[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_model_and_texture_data_texture_names.inc"
    { egg_golem_chunk_model_and_texture_data_texture_names_fields_0(egg_golem_sikake_01_128_label_7) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(egg_golem_chunk_model_and_texture_data_texture_names)
};

Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_1[396] = {
ASSET_egg_golem_chunk_model_and_texture_data_signed_halfwords_1
};

CnkNormalStream44 egg_golem_chunk_model_and_texture_data_vertex_list_1 = {
ASSET_egg_golem_chunk_model_and_texture_data_vertex_list_1
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&egg_golem_chunk_model_and_texture_data_vertex_list_1, egg_golem_chunk_model_and_texture_data_signed_halfwords_1)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_2[396] = {
ASSET_egg_golem_chunk_model_and_texture_data_signed_halfwords_2
};

CnkNormalStream44 egg_golem_chunk_model_and_texture_data_vertex_list_2 = {
ASSET_egg_golem_chunk_model_and_texture_data_vertex_list_2
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&egg_golem_chunk_model_and_texture_data_vertex_list_2, egg_golem_chunk_model_and_texture_data_signed_halfwords_2)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_chunk_objects_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, NULL, &SavepointNegativeYawPositionObject)
};

Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_3[846] = {
ASSET_egg_golem_chunk_model_and_texture_data_signed_halfwords_3
};

CnkNormalStream82 egg_golem_chunk_model_and_texture_data_vertex_list_3 = {
ASSET_egg_golem_chunk_model_and_texture_data_vertex_list_3
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&egg_golem_chunk_model_and_texture_data_vertex_list_3, egg_golem_chunk_model_and_texture_data_signed_halfwords_3)
};

Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_4[308] = {
ASSET_lbl_53_data_6183C
};



UVCHANGEINFO savepointPositiveYawUvAnimationKeys = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, egg_golem_chunk_model_and_texture_data_signed_halfwords_4, NULL, NULL, NULL)
};

Sint16 egg_golem_chunk_model_and_texture_data_signed_halfwords_5[308] = {
ASSET_lbl_53_data_61AC8
};



UVCHANGEINFO savepointNegativeYawUvAnimationKeys = {
#include "assets/Boss_GolemD/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, egg_golem_chunk_model_and_texture_data_signed_halfwords_5, NULL, NULL, NULL)
};



CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1] = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

Float SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
Float SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
Float SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;
