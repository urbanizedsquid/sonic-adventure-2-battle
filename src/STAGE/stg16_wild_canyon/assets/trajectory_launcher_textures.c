#define F004_NINJA_BASIC_OBJECT
#include "assets/stg16D/f004_texture_names.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
extern char wild_canyon_sikake_01_128_label_4[14];
extern char wild_canyon_sikake_02_128_label_3[14];
extern char wild_canyon_sikake_03_64_label[13];
extern NJS_TEXNAME wild_canyon_f004_texture_names[3];
#include <common/trajectory_launcher_types.h>
extern Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child6_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child6_object;
extern Sint16 shared_trajectory_launcher_child_scene_child5_model_polygon_list[317];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child5_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child5_object;
extern Sint16 shared_trajectory_launcher_child_scene_child4_model_polygon_list[311];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child4_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child4_object;
extern Sint16 shared_trajectory_launcher_child_scene_child3_model_polygon_list[313];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child3_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_child1_model_polygon_list[215];
extern CnkNormalStream26 shared_trajectory_launcher_child_scene_child2_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_model_polygon_list[79];
extern CnkNormalStream8 shared_trajectory_launcher_child_scene_child2_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_object;
extern Sint16 shared_trajectory_launcher_child_scene_child1_model_polygon_list[203];
extern CnkNormalStream17 shared_trajectory_launcher_child_scene_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_root_model_polygon_list[363];
extern CnkNormalStream33 shared_trajectory_launcher_child_scene_root_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_root_model;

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

extern NJS_TEXNAME wild_canyon_model_resources_texture_names[2];

extern NJS_MATERIAL wild_canyon_model_resources_materials[1];
extern Sint16 wild_canyon_trajectory_launcher_animation_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 wild_canyon_trajectory_launcher_animation_model_meshes[1];
extern NJS_POINT3 wild_canyon_trajectory_launcher_animation_points[17];
extern NJS_VECTOR wild_canyon_trajectory_launcher_animation_vectors[17];
extern NJS_MODEL wild_canyon_trajectory_launcher_animation_model;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_1[6];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_1[4];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_2[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_2[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_3[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_3[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_4[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_4[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_5[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_5[7];
extern NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_1[9];

extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_6[2];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_7[2];
extern NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_2[3];

char wild_canyon_sikake_01_128_label_4[14] __attribute__((aligned(32))) = "sikake_01_128";
char wild_canyon_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";
char wild_canyon_sikake_03_64_label[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME wild_canyon_f004_texture_names[3] = {
#include "assets/stg16D/wild_canyon_f004_texture_names.inc"
    { wild_canyon_f004_texture_names_fields_0(wild_canyon_sikake_01_128_label_4) },
    { wild_canyon_f004_texture_names_fields_1(wild_canyon_sikake_02_128_label_3) },
    { wild_canyon_f004_texture_names_fields_2(wild_canyon_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg16D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(wild_canyon_f004_texture_names)
};

Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326] = {
ASSET_lbl_28_data_10173C
};

#include "assets/stg16D/trajectory_launcher_child.inc"


/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

size_assert(CnkNormalStream17,420);

size_assert(CnkNormalStream26,636);

size_assert(CnkNormalStream31,756);

size_assert(CnkNormalStream33,804);

size_assert(CnkNormalStream8,204);
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child6_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child6_object;
extern Sint16 shared_trajectory_launcher_child_scene_child5_model_polygon_list[317];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child5_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child5_object;
extern Sint16 shared_trajectory_launcher_child_scene_child4_model_polygon_list[311];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child4_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child4_object;
extern Sint16 shared_trajectory_launcher_child_scene_child3_model_polygon_list[313];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child3_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_child1_model_polygon_list[215];
extern CnkNormalStream26 shared_trajectory_launcher_child_scene_child2_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_model_polygon_list[79];
extern CnkNormalStream8 shared_trajectory_launcher_child_scene_child2_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_object;
extern Sint16 shared_trajectory_launcher_child_scene_child1_model_polygon_list[203];
extern CnkNormalStream17 shared_trajectory_launcher_child_scene_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_root_model_polygon_list[363];
extern CnkNormalStream33 shared_trajectory_launcher_child_scene_root_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_root_model;
extern Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326];

CnkNormalStream31 shared_trajectory_launcher_child_scene_child6_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_1
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child6_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_1.inc"
    shared_trajectory_launcher_child_chunk_models_copy_1_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child6_model_vertex_commands, pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child6_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_1.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_1_fields_0(&shared_trajectory_launcher_child_scene_child6_model, NULL, NULL)
};

Sint16 shared_trajectory_launcher_child_scene_child5_model_polygon_list[317] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_1
};

CnkNormalStream31 shared_trajectory_launcher_child_scene_child5_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_2
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child5_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_2.inc"
    shared_trajectory_launcher_child_chunk_models_copy_2_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child5_model_vertex_commands, shared_trajectory_launcher_child_scene_child5_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child5_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_2.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_2_fields_0(&shared_trajectory_launcher_child_scene_child5_model, NULL, &shared_trajectory_launcher_child_scene_child6_object)
};

Sint16 shared_trajectory_launcher_child_scene_child4_model_polygon_list[311] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_2
};

CnkNormalStream31 shared_trajectory_launcher_child_scene_child4_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_3
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child4_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_3.inc"
    shared_trajectory_launcher_child_chunk_models_copy_3_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child4_model_vertex_commands, shared_trajectory_launcher_child_scene_child4_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child4_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_3.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_3_fields_0(&shared_trajectory_launcher_child_scene_child4_model, NULL, &shared_trajectory_launcher_child_scene_child5_object)
};

Sint16 shared_trajectory_launcher_child_scene_child3_model_polygon_list[313] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_3
};

CnkNormalStream31 shared_trajectory_launcher_child_scene_child3_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_4
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child3_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_4.inc"
    shared_trajectory_launcher_child_chunk_models_copy_4_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child3_model_vertex_commands, shared_trajectory_launcher_child_scene_child3_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child3_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_4.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_4_fields_0(&shared_trajectory_launcher_child_scene_child3_model, NULL, &shared_trajectory_launcher_child_scene_child4_object)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_child1_object = {
ASSET_shared_trajectory_launcher_child_chunk_objects_copy_5
};

Sint16 shared_trajectory_launcher_child_scene_child2_child1_model_polygon_list[215] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_4
};

CnkNormalStream26 shared_trajectory_launcher_child_scene_child2_child1_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_5
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_child1_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_5.inc"
    shared_trajectory_launcher_child_chunk_models_copy_5_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child2_child1_model_vertex_commands, shared_trajectory_launcher_child_scene_child2_child1_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_6.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_6_fields_0(&shared_trajectory_launcher_child_scene_child2_child1_model, &shared_trajectory_launcher_child_scene_child2_child1_child1_object, NULL)
};

Sint16 shared_trajectory_launcher_child_scene_child2_model_polygon_list[79] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_5
};

CnkNormalStream8 shared_trajectory_launcher_child_scene_child2_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_6
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_6.inc"
    shared_trajectory_launcher_child_chunk_models_copy_6_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child2_model_vertex_commands, shared_trajectory_launcher_child_scene_child2_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_7.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_7_fields_0(&shared_trajectory_launcher_child_scene_child2_model, &shared_trajectory_launcher_child_scene_child2_child1_object, &shared_trajectory_launcher_child_scene_child3_object)
};

Sint16 shared_trajectory_launcher_child_scene_child1_model_polygon_list[203] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_6
};

CnkNormalStream17 shared_trajectory_launcher_child_scene_child1_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_7
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child1_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_7.inc"
    shared_trajectory_launcher_child_chunk_models_copy_7_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_child1_model_vertex_commands, shared_trajectory_launcher_child_scene_child1_model_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child1_object = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_objects_copy_8.inc"
    shared_trajectory_launcher_child_chunk_objects_copy_8_fields_0(&shared_trajectory_launcher_child_scene_child1_model, NULL, &shared_trajectory_launcher_child_scene_child2_object)
};

Sint16 shared_trajectory_launcher_child_scene_root_model_polygon_list[363] = {
ASSET_shared_trajectory_launcher_child_polygon_list_copy_7
};

CnkNormalStream33 shared_trajectory_launcher_child_scene_root_model_vertex_commands = {
ASSET_shared_trajectory_launcher_child_vertex_commands_copy_8
};

NJS_CNK_MODEL shared_trajectory_launcher_child_scene_root_model = {
#include "assets/stg16D/shared_trajectory_launcher_child_chunk_models_copy_8.inc"
    shared_trajectory_launcher_child_chunk_models_copy_8_fields_0((Sint32*)&shared_trajectory_launcher_child_scene_root_model_vertex_commands, shared_trajectory_launcher_child_scene_root_model_polygon_list)
};


extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_root_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child1_object;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg16D/fami/ly_chunk_object.inc"
    ly_chunk_object_fields_0(&shared_trajectory_launcher_child_scene_root_model, &shared_trajectory_launcher_child_scene_child1_object)
};

#include "assets/stg16D/model_resources.inc"

#include "common/trajectory_launcher_types.h"
#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

extern char wild_canyon_sikake_02_128_label_3[14];
extern char wild_canyon_sikake_03_64_label[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg16D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME wild_canyon_model_resources_texture_names[2] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_names.inc"
    { wild_canyon_model_resources_texture_names_fields_0(wild_canyon_sikake_02_128_label_3) },
    { wild_canyon_model_resources_texture_names_fields_1(wild_canyon_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg16D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(wild_canyon_model_resources_texture_names)
};

NJS_MATERIAL wild_canyon_model_resources_materials[1] = {
ASSET_wild_canyon_model_resources_materials
};

#include "assets/stg16D/trajectory_launcher_animation.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */




#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv





extern char wild_canyon_sikake_01_128_label_4[14];
extern char wild_canyon_sikake_02_128_label_3[14];
extern char wild_canyon_sikake_03_64_label[13];
extern NJS_TEXNAME wild_canyon_f004_texture_names[3];

extern Sint16 pyramid_cave_trajectory_launcher_child_scene_child6_model_polygon_stream[326];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child6_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child6_object;
extern Sint16 shared_trajectory_launcher_child_scene_child5_model_polygon_list[317];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child5_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child5_object;
extern Sint16 shared_trajectory_launcher_child_scene_child4_model_polygon_list[311];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child4_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child4_object;
extern Sint16 shared_trajectory_launcher_child_scene_child3_model_polygon_list[313];
extern CnkNormalStream31 shared_trajectory_launcher_child_scene_child3_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_child1_model_polygon_list[215];
extern CnkNormalStream26 shared_trajectory_launcher_child_scene_child2_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_child2_model_polygon_list[79];
extern CnkNormalStream8 shared_trajectory_launcher_child_scene_child2_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child2_object;
extern Sint16 shared_trajectory_launcher_child_scene_child1_model_polygon_list[203];
extern CnkNormalStream17 shared_trajectory_launcher_child_scene_child1_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_child_scene_child1_object;
extern Sint16 shared_trajectory_launcher_child_scene_root_model_polygon_list[363];
extern CnkNormalStream33 shared_trajectory_launcher_child_scene_root_model_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_child_scene_root_model;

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

extern NJS_TEXNAME wild_canyon_model_resources_texture_names[2];

extern NJS_MATERIAL wild_canyon_model_resources_materials[1];
extern Sint16 wild_canyon_trajectory_launcher_animation_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 wild_canyon_trajectory_launcher_animation_model_meshes[1];
extern NJS_POINT3 wild_canyon_trajectory_launcher_animation_points[17];
extern NJS_VECTOR wild_canyon_trajectory_launcher_animation_vectors[17];
extern NJS_MODEL wild_canyon_trajectory_launcher_animation_model;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_1[6];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_1[4];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_2[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_2[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_3[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_3[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_4[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_4[7];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_5[7];
extern NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_5[7];
extern NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_1[9];

extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_6[2];
extern NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_7[2];
extern NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_2[3];

Sint16 wild_canyon_trajectory_launcher_animation_model_meshes_1_indices[42] = {
ASSET_wild_canyon_trajectory_launcher_animation_model_meshes_1_indices
};

NJS_MESHSET_GC24 wild_canyon_trajectory_launcher_animation_model_meshes[1] = {
#include "assets/stg16D/wild_canyon_trajectory_launcher_animation_model_meshes.inc"
    { wild_canyon_trajectory_launcher_animation_model_meshes_fields_0(wild_canyon_trajectory_launcher_animation_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_trajectory_launcher_animation_points[17] = {
ASSET_wild_canyon_trajectory_launcher_animation_points
};

NJS_VECTOR wild_canyon_trajectory_launcher_animation_vectors[17] = {
ASSET_wild_canyon_trajectory_launcher_animation_vectors
};

NJS_MODEL wild_canyon_trajectory_launcher_animation_model = {
#include "assets/stg16D/wild_canyon_trajectory_launcher_animation_model.inc"
    wild_canyon_trajectory_launcher_animation_model_fields_0(wild_canyon_trajectory_launcher_animation_points, wild_canyon_trajectory_launcher_animation_vectors, (NJS_MESHSET*)&wild_canyon_trajectory_launcher_animation_model_meshes, wild_canyon_model_resources_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg16D/family_object_02.inc"
    family_object_02_fields_0(&wild_canyon_trajectory_launcher_animation_model, NULL, NULL)
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_1[6] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_1
};

NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_1[4] = {
ASSET_wild_canyon_trajectory_launcher_animation_angle_keys_1
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_2[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_2
};

NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_2[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_angle_keys_2
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_3[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_3
};

NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_3[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_angle_keys_3
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_4[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_4
};

NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_4[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_angle_keys_4
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_5[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_5
};

NJS_MKEY_A wild_canyon_trajectory_launcher_animation_angle_keys_5[7] = {
ASSET_wild_canyon_trajectory_launcher_animation_angle_keys_5
};

NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_1[9] = {
#include "assets/stg16D/wild_canyon_trajectory_launcher_animation_motion_tracks_1.inc"
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_0(NULL, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_1(wild_canyon_trajectory_launcher_animation_float_keys_1, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_2(NULL, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_3(NULL, wild_canyon_trajectory_launcher_animation_angle_keys_1) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_4(NULL, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_5(wild_canyon_trajectory_launcher_animation_float_keys_2, wild_canyon_trajectory_launcher_animation_angle_keys_2) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_6(wild_canyon_trajectory_launcher_animation_float_keys_3, wild_canyon_trajectory_launcher_animation_angle_keys_3) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_7(wild_canyon_trajectory_launcher_animation_float_keys_4, wild_canyon_trajectory_launcher_animation_angle_keys_4) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_1_fields_8(wild_canyon_trajectory_launcher_animation_float_keys_5, wild_canyon_trajectory_launcher_animation_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg16D/family_motion_01.inc"
    family_motion_01_fields_0(wild_canyon_trajectory_launcher_animation_motion_tracks_1)
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_6[2] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_6
};

NJS_MKEY_F wild_canyon_trajectory_launcher_animation_float_keys_7[2] = {
ASSET_wild_canyon_trajectory_launcher_animation_float_keys_7
};

NJS_MDATA2 wild_canyon_trajectory_launcher_animation_motion_tracks_2[3] = {
#include "assets/stg16D/wild_canyon_trajectory_launcher_animation_motion_tracks_2.inc"
    { wild_canyon_trajectory_launcher_animation_motion_tracks_2_fields_0(NULL, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_2_fields_1(wild_canyon_trajectory_launcher_animation_float_keys_6, NULL) },
    { wild_canyon_trajectory_launcher_animation_motion_tracks_2_fields_2(wild_canyon_trajectory_launcher_animation_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg16D/family_motion_02.inc"
    family_motion_02_fields_0(wild_canyon_trajectory_launcher_animation_motion_tracks_2)
};

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;

#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_settings.inc"



extern NJS_TEXLIST RocketThrustTextureList;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *wild_canyon_trajectory_launcher_settings_texture_lists[5] = {
#include "assets/stg16D/wild_canyon_trajectory_launcher_settings_texture_lists.inc"
    wild_canyon_trajectory_launcher_settings_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &RocketThrustTextureList, &al_fast_animated_particle_textures),
};

#undef F004_NINJA_BASIC_OBJECT
