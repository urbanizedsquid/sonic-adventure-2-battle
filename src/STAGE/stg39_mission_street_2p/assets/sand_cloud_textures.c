#include "assets/stg39D/sand_cloud_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"







char mission_2p_sand_cloud_textures_miu64_rh007_name[12] __attribute__((aligned(16))) = "miu64_rh007";

NJS_TEXNAME mission_2p_sand_cloud_textures_texture_names[1] = {
#include "assets/stg39D/mission_2p_sand_cloud_textures_texture_names.inc"
    { mission_2p_sand_cloud_textures_texture_names_fields_0(mission_2p_sand_cloud_textures_miu64_rh007_name) },
};

NJS_TEXLIST mission_2p_sand_cloud_textures_texture_list = {
#include "assets/stg39D/mission_2p_sand_cloud_textures_texture_list.inc"
    mission_2p_sand_cloud_textures_texture_list_fields_0(mission_2p_sand_cloud_textures_texture_names)
};

NJS_POINT3 mission_2p_sand_cloud_textures_positions[17] = {
ASSET_mission_2p_sand_cloud_textures_positions
};

Uint32 mission_2p_sand_glow_model_and_parameters_vertex_arrays_colors_01[17] = {
ASSET_mission_2p_sand_glow_model_and_parameters_vertex_arrays_colors_01
};

NJS_TEX mission_2p_sand_cloud_textures_uvs[22] = {
ASSET_mission_2p_sand_cloud_textures_uvs
};

GJS_ARRAY mission_2p_sand_glow_model_and_parameters_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_sand_glow_model_and_parameters_vertex_arrays.inc"
    { mission_2p_sand_glow_model_and_parameters_vertex_arrays_fields_0(mission_2p_sand_cloud_textures_positions) },
    { mission_2p_sand_glow_model_and_parameters_vertex_arrays_fields_1(mission_2p_sand_glow_model_and_parameters_vertex_arrays_colors_01) },
    { mission_2p_sand_glow_model_and_parameters_vertex_arrays_fields_2(mission_2p_sand_cloud_textures_uvs) },
    { mission_2p_sand_glow_model_and_parameters_vertex_arrays_fields_3(NULL) },
};

#include "assets/stg39D/mission_2p_ginja_vertex_materials_materials.inc"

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
#include "OBJECT/chunk_geometry.h"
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
extern GJS_MATERIAL mission_2p_ginja_vertex_materials_materials[10];

GJS_MATERIAL mission_2p_ginja_vertex_materials_materials[10] = {
ASSET_mission_2p_ginja_vertex_materials_materials
};
