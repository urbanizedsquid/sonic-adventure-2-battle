#include "assets/stg22D/sikake_02_06_models.inc"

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
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);
extern char crazy_gadget_sikake_02_128_label_3[14];
extern NJS_TEXNAME crazy_gadget_sikake_02_06_models_texture_list_1_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_1;
extern Sint16 crazy_gadget_sikake_02_06_models_chunk_model_1_polygon_list[334];
extern CnkNormalStream34 crazy_gadget_sikake_02_06_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_sikake_02_06_models_chunk_model_1;
extern char crazy_gadget_sikake_06_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_sikake_02_06_models_texture_list_2_names[1];
extern NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_2;
extern Sint16 crazy_gadget_sikake_02_06_models_chunk_model_2_polygon_list[44];
extern CnkNormalStream10 crazy_gadget_sikake_02_06_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_sikake_02_06_models_chunk_model_2;

char crazy_gadget_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME crazy_gadget_sikake_02_06_models_texture_list_1_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_texture_list_1_names.inc"
    { crazy_gadget_sikake_02_06_models_texture_list_1_names_fields_0(crazy_gadget_sikake_02_128_label_3) },
};

NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_texture_list_1.inc"
    crazy_gadget_sikake_02_06_models_texture_list_1_fields_0(crazy_gadget_sikake_02_06_models_texture_list_1_names)
};

Sint16 crazy_gadget_sikake_02_06_models_chunk_model_1_polygon_list[334] = {
ASSET_crazy_gadget_sikake_02_06_models_chunk_model_1_polygon_list
};

CnkNormalStream34 crazy_gadget_sikake_02_06_models_vertex_list_1 = {
ASSET_crazy_gadget_sikake_02_06_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_sikake_02_06_models_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_chunk_model_1.inc"
    crazy_gadget_sikake_02_06_models_chunk_model_1_fields_0((Sint32*)&crazy_gadget_sikake_02_06_models_vertex_list_1, crazy_gadget_sikake_02_06_models_chunk_model_1_polygon_list)
};

char crazy_gadget_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME crazy_gadget_sikake_02_06_models_texture_list_2_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_texture_list_2_names.inc"
    { crazy_gadget_sikake_02_06_models_texture_list_2_names_fields_0(crazy_gadget_sikake_06_64_label_2) },
};

NJS_TEXLIST crazy_gadget_sikake_02_06_models_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_texture_list_2.inc"
    crazy_gadget_sikake_02_06_models_texture_list_2_fields_0(crazy_gadget_sikake_02_06_models_texture_list_2_names)
};

Sint16 crazy_gadget_sikake_02_06_models_chunk_model_2_polygon_list[44] = {
ASSET_crazy_gadget_sikake_02_06_models_chunk_model_2_polygon_list
};

CnkNormalStream10 crazy_gadget_sikake_02_06_models_vertex_list_2 = {
ASSET_crazy_gadget_sikake_02_06_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_sikake_02_06_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_sikake_02_06_models_chunk_model_2.inc"
    crazy_gadget_sikake_02_06_models_chunk_model_2_fields_0((Sint32*)&crazy_gadget_sikake_02_06_models_vertex_list_2, crazy_gadget_sikake_02_06_models_chunk_model_2_polygon_list)
};

#include <include/MAIN/chunk_texture_animation.h>
#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[10];
} SikakeUvAnimation;

size_assert(SikakeUvAnimation, 0x30);

SikakeUvAnimation crazy_gadget_sikake_02_06_models_sikake_uv_animation_records = {
ASSET_crazy_gadget_sikake_02_06_models_sikake_uv_animation_records
};
ChunkMaterialAnimationGC crazy_gadget_dash_pad_material_animation = {
#include "assets/stg22D/crazy_gadget_dash_pad_material_animation.inc"
    crazy_gadget_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&crazy_gadget_sikake_02_06_models_sikake_uv_animation_records, NULL, NULL, NULL)
};
ModelRenderInfo crazy_gadget_dash_pad_cached_model = {
#include "assets/stg22D/crazy_gadget_dash_pad_cached_model.inc"
    crazy_gadget_dash_pad_cached_model_fields_0(&crazy_gadget_sikake_02_06_models_texture_list_1, NULL)
};
CCL_INFO crazy_gadget_sikake_02_06_models_collision_shapes = {
ASSET_crazy_gadget_sikake_02_06_models_collision_shapes
};

char crazy_gadget_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";
