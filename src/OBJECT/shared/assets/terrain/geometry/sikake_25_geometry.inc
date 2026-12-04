#ifdef STAGE_43_SIKAKE_25_GEOMETRY_BINDINGS
/* Cosmic Wall bindings for the shared Sikake 25 opacity model. */
#define boss_golem_sikake_25_text stg43_sikake_25_64_name
#define shared_sikake_25_geometry_texture_names cosmic_wall_sikake_25_geometry_texture_names
#define OpacityChunkTextures dry_lagoon_opacity_chunk_textures


#define OpacityChunkModel dry_lagoon_opacity_chunk_model
#endif

#ifdef STAGE_15_SIKAKE_25_GEOMETRY_BINDINGS
#define boss_golem_sikake_25_text weapons_bed_2p_sikake_25_64_label_2
#define shared_sikake_25_geometry_texture_names weapons_bed_2p_shared_sikake_25_geometry_texture_names
#define OpacityChunkTextures white_jungle_skull_textures
#define shared_sikake_25_geometry_signed_halfwords weapons_bed_2p_sikake_25_model_resource_payload_1
#define shared_sikake_25_geometry_cnk_normal_stream51_records weapons_bed_2p_sikake_25_model_resource_payload_2
#define OpacityChunkModel white_jungle_skull_model
#endif

#ifdef STAGE_18_SIKAKE_25_GEOMETRY_BINDINGS
#define boss_golem_sikake_25_text dry_lagoon_sikake_25_64_label
#define shared_sikake_25_geometry_texture_names dry_lagoon_shared_sikake_25_geometry_texture_names
#define OpacityChunkTextures dry_lagoon_opacity_chunk_textures
#define shared_sikake_25_geometry_signed_halfwords dry_lagoon_sikake_25_geometry_resource_payload_1
#define shared_sikake_25_geometry_cnk_normal_stream51_records dry_lagoon_sikake_25_geometry_resource_payload_2
#define OpacityChunkModel dry_lagoon_opacity_chunk_model
#define SIKAKE_TEXTURE_ALIGNMENT 16
#endif

#include "assets/Boss_GolemD/sikake_25_geometry.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51) == 1236) ? 1 : -1];
extern char boss_golem_sikake_25_text[13];
extern NJS_TEXNAME shared_sikake_25_geometry_texture_names[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern Sint16 shared_sikake_25_geometry_signed_halfwords[540];
extern CnkNormalStream51 shared_sikake_25_geometry_cnk_normal_stream51_records;
extern NJS_CNK_MODEL OpacityChunkModel;

#ifndef SIKAKE_TEXTURE_ALIGNMENT
#define SIKAKE_TEXTURE_ALIGNMENT 4
#endif
char boss_golem_sikake_25_text[13] __attribute__((aligned(SIKAKE_TEXTURE_ALIGNMENT))) = "sikake_25_64";

NJS_TEXNAME shared_sikake_25_geometry_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_sikake_25_geometry_texture_names.inc"
    { shared_sikake_25_geometry_texture_names_fields_0(boss_golem_sikake_25_text) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/boss_bigbogyD/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(shared_sikake_25_geometry_texture_names)
};

Sint16 shared_sikake_25_geometry_signed_halfwords[540] = {
ASSET_shared_sikake_25_geometry_signed_halfwords
};

CnkNormalStream51 shared_sikake_25_geometry_cnk_normal_stream51_records = {
ASSET_shared_sikake_25_geometry_cnk_normal_stream51_records
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/boss_bigbogyD/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&shared_sikake_25_geometry_cnk_normal_stream51_records, shared_sikake_25_geometry_signed_halfwords)
};

#if defined(SIKAKE_25_GEOMETRY_VARIANT_OBJECT_SHARED_SCENERY)
extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *sky_rail_sikake_25_geometry_texture_lists[2] = {
#include "assets/stg06D/sky_rail_sikake_25_geometry_texture_lists.inc"
    sky_rail_sikake_25_geometry_texture_lists_fields_0(&OpacityChunkTextures),
};
#endif

#ifdef STAGE_43_SIKAKE_25_GEOMETRY_BINDINGS

#include "assets/stg43D/sikake_25_opacity_model.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST dry_lagoon_opacity_chunk_textures;

NJS_TEXLIST *cosmic_wall_hint_display_collision_texture_list_table[2] = {
#include "assets/stg43D/cosmic_wall_hint_display_collision_texture_list_table.inc"
    cosmic_wall_hint_display_collision_texture_list_table_fields_0(&dry_lagoon_opacity_chunk_textures),
};

CCL_INFO movable_object_collision_shapes[3] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_1
};

CCL_INFO skull_collision_shapes[1] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_2
};

char cosmic_wall_hint_display_collision_sikake_46_128_name[] __attribute__((aligned(4))) = "sikake_46_128";
#endif

#ifdef STAGE_15_SIKAKE_25_GEOMETRY_BINDINGS

#include "assets/stg15D/sikake_25_model.inc"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern NJS_TEXLIST white_jungle_skull_textures;
NJS_TEXLIST *weapons_bed_2p_chunk_display_resources_texture_lists_1[2] = {
#include "assets/stg15D/weapons_bed_2p_chunk_display_resources_texture_lists_1.inc"
    weapons_bed_2p_chunk_display_resources_texture_lists_1_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};
CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char weapons_bed_2p_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";
char weapons_bed_2p_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME weapons_bed_2p_chunk_display_resources_texture_names[2] = {
#include "assets/stg15D/weapons_bed_2p_chunk_display_resources_texture_names.inc"
    { weapons_bed_2p_chunk_display_resources_texture_names_fields_0(weapons_bed_2p_sikake_46_128_label_2) },
    { weapons_bed_2p_chunk_display_resources_texture_names_fields_1(weapons_bed_2p_sikake_47_128_label_2) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg15D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(weapons_bed_2p_chunk_display_resources_texture_names)
};

Sint16 weapons_bed_2p_chunk_display_resources_signed_halfwords[84] = {
ASSET_weapons_bed_2p_chunk_display_resources_signed_halfwords
};

CnkNormalStream8 weapons_bed_2p_chunk_display_resources_vertex_list = {
ASSET_weapons_bed_2p_chunk_display_resources_vertex_list
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg15D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&weapons_bed_2p_chunk_display_resources_vertex_list, weapons_bed_2p_chunk_display_resources_signed_halfwords)
};

NJS_TEXLIST *weapons_bed_2p_chunk_display_resources_texture_lists_2[2] = {
#include "assets/stg15D/weapons_bed_2p_chunk_display_resources_texture_lists_2.inc"
    weapons_bed_2p_chunk_display_resources_texture_lists_2_fields_0(&ChunkDisplayTextures),
};

#include <samt/sonic/c_colli/ccl_info.h>
CCL_INFO weapons_bed_2p_chunk_display_resources_collision_shapes = {
ASSET_weapons_bed_2p_chunk_display_resources_collision_shapes
};
#endif

#ifdef STAGE_18_SIKAKE_25_GEOMETRY_BINDINGS

NJS_TEXLIST *dry_lagoon_sikake_25_geometry_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_sikake_25_geometry_texture_lists.inc"
    dry_lagoon_sikake_25_geometry_texture_lists_fields_0(&OpacityChunkTextures),
};

#include "assets/stg18D/chunk_display_collision_and_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CCL_INFO movable_object_collision_shapes[3] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_1
};
CCL_INFO skull_collision_shapes[1] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char dry_lagoon_sikake_46_128_label[] __attribute__((aligned(4))) = "sikake_46_128";

char dry_lagoon_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME dry_lagoon_chunk_display_collision_and_model_texture_names[2] = {
#include "assets/stg18D/dry_lagoon_chunk_display_collision_and_model_texture_names.inc"
    { dry_lagoon_chunk_display_collision_and_model_texture_names_fields_0(dry_lagoon_sikake_46_128_label) },
    { dry_lagoon_chunk_display_collision_and_model_texture_names_fields_1(dry_lagoon_sikake_47_128_label) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg18D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(dry_lagoon_chunk_display_collision_and_model_texture_names)
};

Sint16 dry_lagoon_chunk_display_collision_and_model_signed_halfwords[84] = {
ASSET_dry_lagoon_chunk_display_collision_and_model_signed_halfwords
};

CnkNormalStream8 dry_lagoon_chunk_display_collision_and_model_vertex_list = {
ASSET_dry_lagoon_chunk_display_collision_and_model_vertex_list
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg18D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&dry_lagoon_chunk_display_collision_and_model_vertex_list, dry_lagoon_chunk_display_collision_and_model_signed_halfwords)
};


NJS_TEXLIST *dry_lagoon_chunk_display_collision_and_model_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_chunk_display_collision_and_model_texture_lists.inc"
    dry_lagoon_chunk_display_collision_and_model_texture_lists_fields_0(&ChunkDisplayTextures),
};

CCL_INFO dry_lagoon_chunk_display_collision_and_model_collision_shapes[1] = {
ASSET_dry_lagoon_chunk_display_collision_and_model_collision_shapes
};
#endif
