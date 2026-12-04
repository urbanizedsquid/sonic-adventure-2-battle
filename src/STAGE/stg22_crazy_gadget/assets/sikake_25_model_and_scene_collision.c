#include "assets/stg22D/sikake_25_model.inc"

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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);
extern char crazy_gadget_sikake_25_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_sikake_25_model_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 crazy_gadget_sikake_25_model_signed_halfwords[540];
extern CnkNormalStream51 crazy_gadget_sikake_25_model_vertex_list;
extern NJS_CNK_MODEL white_jungle_skull_model;

char crazy_gadget_sikake_25_64_label_2[13] __attribute__((aligned(32))) = "sikake_25_64";

NJS_TEXNAME crazy_gadget_sikake_25_model_texture_names[1] = {
#include "assets/stg22D/crazy_gadget_sikake_25_model_texture_names.inc"
    { crazy_gadget_sikake_25_model_texture_names_fields_0(crazy_gadget_sikake_25_64_label_2) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg22D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(crazy_gadget_sikake_25_model_texture_names)
};

Sint16 crazy_gadget_sikake_25_model_signed_halfwords[540] = {
ASSET_crazy_gadget_sikake_25_model_signed_halfwords
};

CnkNormalStream51 crazy_gadget_sikake_25_model_vertex_list = {
ASSET_crazy_gadget_sikake_25_model_vertex_list
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg22D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&crazy_gadget_sikake_25_model_vertex_list, crazy_gadget_sikake_25_model_signed_halfwords)
};

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *crazy_gadget_sikake_25_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_sikake_25_texture_lists.inc"
    crazy_gadget_sikake_25_texture_lists_fields_0(&white_jungle_skull_textures),
};

#include "assets/stg22D/scene_collision_and_textures.inc"


CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char crazy_gadget_sikake_46_128_label_3[] __attribute__((aligned(4))) = "sikake_46_128";

char crazy_gadget_sikake_47_128_label_3[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME crazy_gadget_scene_collision_and_textures_texture_list_names[2] = { { crazy_gadget_sikake_46_128_label_3, 0x0u, 0x0u }, { crazy_gadget_sikake_47_128_label_3, 0x0u, 0x0u } };

NJS_TEXLIST crazy_gadget_scene_collision_and_textures_texture_list = {
#include "assets/stg22D/crazy_gadget_scene_collision_and_textures_texture_list.inc"
    crazy_gadget_scene_collision_and_textures_texture_list_fields_0(crazy_gadget_scene_collision_and_textures_texture_list_names)
};


extern NJS_TEXLIST crazy_gadget_scene_collision_and_textures_texture_list;

NJS_TEXLIST *crazy_gadget_scene_texture_binding_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_scene_texture_binding_texture_lists.inc"
    crazy_gadget_scene_texture_binding_texture_lists_fields_0(&crazy_gadget_scene_collision_and_textures_texture_list),
};
