#include "assets/stg31D/f004_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
#include "OBJECT/chunk_normal_stream31.h"
#include "OBJECT/chunk_normal_stream26.h"
#include "OBJECT/chunk_normal_stream8.h"
#include "OBJECT/chunk_normal_stream17.h"
#include "OBJECT/chunk_normal_stream33.h"
extern char green_hill_f004_texture_names_sikake_01_128_texture_name[14];
extern char green_hill_f004_texture_names_sikake_02_128_texture_name[14];
extern char green_hill_f004_texture_names_sikake_03_64_texture_name[13];
extern NJS_TEXNAME GreenHillF004TextureNamesTextureNames[3];
#include <common/trajectory_launcher_types.h>
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child6_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object;
extern Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object;
extern Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object;
extern Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_child1_polygon_list[216];
extern CnkNormalStream26 shared_trajectory_launcher_scene_child2_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80];
extern CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object;
extern Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204];
extern CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern Sint16 shared_trajectory_launcher_scene_root_polygon_list[364];
extern CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;

extern NJS_POINT3 family_01_child_sibling_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_1[6];
extern NJS_TEX family_01_child_sibling_texcoords[8];
extern GJS_ARRAY family_01_child_sibling_vertex_arrays[4];
extern GJS_MATERIAL family_01_child_sibling_mesh_material_00[10];
extern Uint8 family_01_child_sibling_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_sibling_mesh_sets[1];
extern GJS_MODEL family_01_child_sibling_ginja_model;
extern GJS_OBJECT family_01_child_sibling_object;
extern NJS_POINT3 family_01_child_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_2[6];
extern NJS_TEX family_01_child_texcoords[8];
extern GJS_ARRAY family_01_child_vertex_arrays[4];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_1[10];
extern Uint8 family_01_child_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_mesh_sets[1];
extern GJS_MODEL family_01_child_ginja_model;
extern GJS_OBJECT family_01_child_object;
extern NJS_POINT3 family_01_root_positions[36];
extern NJS_VECTOR family_01_root_normals[36];
extern NJS_TEX family_01_root_texcoords[112];
extern GJS_ARRAY family_01_root_vertex_arrays[4];
extern GJS_MATERIAL family_01_root_mesh_material_00[10];
extern GJS_MATERIAL family_01_root_mesh_material_01[1];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_2[1];
extern Uint8 family_01_root_mesh_display_list_00[256];
extern Uint8 family_01_root_mesh_display_list_01[96];
extern Uint8 family_01_root_mesh_display_list_02[192];
extern GJS_MESHSET family_01_root_mesh_sets[3];
extern GJS_MODEL family_01_root_ginja_model;

extern NJS_TEXNAME green_hill_model_texture_names[2];

char green_hill_f004_texture_names_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";
char green_hill_f004_texture_names_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";
char green_hill_f004_texture_names_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME GreenHillF004TextureNamesTextureNames[3] = {
#include "assets/stg31D/GreenHillF004TextureNamesTextureNames.inc"
    { GreenHillF004TextureNamesTextureNames_fields_0(green_hill_f004_texture_names_sikake_01_128_texture_name) },
    { GreenHillF004TextureNamesTextureNames_fields_1(green_hill_f004_texture_names_sikake_02_128_texture_name) },
    { GreenHillF004TextureNamesTextureNames_fields_2(green_hill_f004_texture_names_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg31D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(GreenHillF004TextureNamesTextureNames)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
