#include "src/OBJECT/shared/assets/scene/models/chunk_scene_assets.inc"

#include "OBJECT/chunk_normal_stream33.h"
#include "OBJECT/chunk_normal_stream17.h"
#include "OBJECT/chunk_normal_stream8.h"
#include "OBJECT/chunk_normal_stream26.h"
#include "OBJECT/chunk_normal_stream31.h"
#include "OBJECT/chunk_geometry.h"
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
extern char egg_golem_sikake_01_128_label_6[14];
extern char egg_golem_sikake_02_128_label_6[14];
extern char egg_golem_sikake_03_64_label_3[13];
extern NJS_TEXNAME egg_golem_launcher_texture_names[3];
extern NJS_TEXLIST family_texture_list_01;
extern Sint16 shared_chunk_scene_assets_chunk_models_1_polygon_commands[326];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_1;
extern Sint16 shared_chunk_scene_assets_polygon_list_1[318];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_2;
extern Sint16 shared_chunk_scene_assets_polygon_list_2[312];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_3;
extern Sint16 shared_chunk_scene_assets_polygon_list_3[314];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_4;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_5;
extern Sint16 shared_chunk_scene_assets_polygon_list_4[216];
extern CnkNormalStream26 shared_chunk_scene_assets_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_6;
extern Sint16 shared_chunk_scene_assets_polygon_list_5[80];
extern CnkNormalStream8 shared_chunk_scene_assets_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_7;
extern Sint16 shared_chunk_scene_assets_polygon_list_6[204];
extern CnkNormalStream17 shared_chunk_scene_assets_vertex_commands_7;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_7;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_8;
extern Sint16 shared_chunk_scene_assets_polygon_list_7[364];
extern CnkNormalStream33 shared_chunk_scene_assets_vertex_commands_8;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_8;
extern NJS_CNK_OBJECT family_chunk_object;
extern NJS_POINT3 egg_golem_motion_key_data_points_1[6];
extern NJS_VECTOR egg_golem_motion_key_data_vectors_1[6];
extern NJS_TEX egg_golem_motion_key_data_textures_1[8];
extern GJS_ARRAY egg_golem_motion_key_data_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_motion_key_data_geometry_materials_1[10];
extern Uint8 egg_golem_motion_key_data_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET egg_golem_motion_key_data_geometry_meshes_1[1];
extern GJS_MODEL egg_golem_motion_key_data_geometry_object_1_model;
extern GJS_OBJECT egg_golem_motion_key_data_geometry_object_1;
extern NJS_POINT3 egg_golem_motion_key_data_points_2[6];
extern NJS_VECTOR egg_golem_motion_key_data_vectors_2[6];
extern NJS_TEX egg_golem_motion_key_data_textures_2[8];
extern GJS_ARRAY egg_golem_motion_key_data_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_motion_key_data_geometry_materials_2[10];
extern Uint8 egg_golem_motion_key_data_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET egg_golem_motion_key_data_geometry_meshes_2[1];
extern GJS_MODEL egg_golem_motion_key_data_geometry_object_2_model;
extern GJS_OBJECT egg_golem_motion_key_data_geometry_object_2;
extern NJS_POINT3 egg_golem_motion_key_data_points_3[36];
extern NJS_VECTOR egg_golem_motion_key_data_vectors_3[36];
extern NJS_TEX egg_golem_motion_key_data_textures_3[112];
extern GJS_ARRAY egg_golem_motion_key_data_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_motion_key_data_geometry_materials_3[10];
extern GJS_MATERIAL egg_golem_motion_key_data_geometry_materials_4[1];
extern GJS_MATERIAL egg_golem_motion_key_data_geometry_materials_5[1];
extern Uint8 egg_golem_motion_key_data_geometry_meshes_3_1_display_list[256];
extern Uint8 egg_golem_motion_key_data_geometry_meshes_3_2_display_list[96];
extern Uint8 egg_golem_motion_key_data_geometry_meshes_3_3_display_list[192];
extern GJS_MESHSET egg_golem_motion_key_data_geometry_meshes_3[3];
extern GJS_MODEL egg_golem_motion_key_data_geometry_model_3;
extern GJS_OBJECT family_object_01;
extern NJS_TEXNAME egg_golem_motion_key_data_texture_names[2];
extern NJS_TEXLIST family_texture_list_02;
extern NJS_MATERIAL egg_golem_motion_key_data_materials[1];
extern Sint16 egg_golem_motion_key_data_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 egg_golem_motion_key_data_model_meshes[1];
extern NJS_POINT3 egg_golem_motion_key_data_points_4[17];
extern NJS_VECTOR egg_golem_motion_key_data_vectors_4[17];
extern NJS_MODEL egg_golem_motion_key_data_model;
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_1[6];
extern NJS_MKEY_A egg_golem_motion_key_data_angle_keys_1[4];
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_2[7];
extern NJS_MKEY_A egg_golem_motion_key_data_angle_keys_2[7];
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_3[7];
extern NJS_MKEY_A egg_golem_motion_key_data_angle_keys_3[7];
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_4[7];
extern NJS_MKEY_A egg_golem_motion_key_data_angle_keys_4[7];
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_5[7];
extern NJS_MKEY_A egg_golem_motion_key_data_angle_keys_5[7];
extern NJS_MDATA2 egg_golem_motion_key_data_motion_tracks_1[9];
extern NJS_MOTION family_motion_01;
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_6[2];
extern NJS_MKEY_F egg_golem_motion_key_data_float_keys_7[2];
extern NJS_MDATA2 egg_golem_motion_key_data_motion_tracks_2[3];
extern NJS_MOTION family_motion_02;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/Boss_GolemD/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_chunk_scene_assets_chunk_models_8, &shared_chunk_scene_assets_chunk_objects_8, NULL)
};

#undef GX_INDEX3
#undef GX_PRIMITIVE
