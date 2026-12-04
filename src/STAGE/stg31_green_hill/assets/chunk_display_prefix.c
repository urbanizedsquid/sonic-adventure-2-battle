#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *green_hill_chunk_display_prefix_texture_list_table[2] = {
#include "assets/stg31D/green_hill_chunk_display_prefix_texture_list_table.inc"
    green_hill_chunk_display_prefix_texture_list_table_fields_0(&white_jungle_skull_textures),
};

/* Keep the Green Hill name for the shared display collision pair. */
#define weapons_bed_chunk_display_collision_collision_shapes shared_chunk_display_collision_collision_shapes_copy
#include <src/STAGE/shared/assets/terrain/collision/chunk_display_collision.inc>

#include "assets/stg31D/chunk_display_prefix.inc"
#include "assets/stg32D/meteor_herd_sikake_47_model_vertex_commands.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
extern char green_hill_chunk_display_textures_sikake_46_128_name[14];
extern char green_hill_chunk_display_textures_sikake_47_128_name[14];
extern NJS_TEXNAME green_hill_chunk_display_textures_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 green_hill_chunk_display_model_polygons[84];
extern CnkNormalStream8 green_hill_chunk_display_textures_vertices;
extern NJS_CNK_MODEL ChunkDisplayModel;

char green_hill_chunk_display_textures_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";
char green_hill_chunk_display_textures_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME green_hill_chunk_display_textures_texture_names[2] = {
#include "assets/stg31D/green_hill_chunk_display_textures_texture_names.inc"
    { green_hill_chunk_display_textures_texture_names_fields_0(green_hill_chunk_display_textures_sikake_46_128_name) },
    { green_hill_chunk_display_textures_texture_names_fields_1(green_hill_chunk_display_textures_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg31D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(green_hill_chunk_display_textures_texture_names)
};

Sint16 green_hill_chunk_display_model_polygons[84] = {
ASSET_lbl_31_data_C6670
};

#include "samt/sonic/c_colli/ccl_info.h"

CnkNormalStream8 green_hill_chunk_display_textures_vertices = {
ASSET_meteor_herd_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg31D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&green_hill_chunk_display_textures_vertices, green_hill_chunk_display_model_polygons)
};

NJS_TEXLIST *green_hill_chunk_display_textures_texture_list_table[2] = {
#include "assets/stg31D/green_hill_chunk_display_textures_texture_list_table.inc"
    green_hill_chunk_display_textures_texture_list_table_fields_0(&ChunkDisplayTextures),
};

CCL_INFO green_hill_chunk_display_textures_collision_shapes[1] = {
ASSET_green_hill_chunk_display_textures_collision_shapes
};
