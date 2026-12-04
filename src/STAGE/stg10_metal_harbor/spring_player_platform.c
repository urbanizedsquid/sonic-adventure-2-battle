#include "assets/boss_fdogD/spring_player_platform_texture.inc"
#include "assets/boss_last1D/spring_player_platform_texture.inc"
#include "assets/stg10D/spring_player_platform_texture.inc"
#include "assets/stg18D/spring_player_platform_texture.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_spring_player_platform_texture_text[14];
extern char boss_last1_spring_player_platform_texture_text_2[13];
extern char boss_last1_spring_player_platform_texture_text_3[13];
extern char boss_last1_spring_player_platform_texture_text_4[13];
extern char boss_last1_spring_player_platform_texture_text_5[13];
extern char boss_last1_spring_player_platform_texture_text_6[14];
extern NJS_TEXNAME boss_last1_spring_player_platform_texture_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 spring_player_platform_object_01_child_2_model_vertex_attribute_0_points[26];
extern NJS_VECTOR spring_player_platform_object_01_child_2_model_vertex_attribute_1_vectors[26];
extern NJS_TEX spring_player_platform_object_01_child_2_model_vertex_attribute_2_texcoords[76];
extern GJS_ARRAY spring_player_platform_object_01_child_2_model_vertex_arrays[4];
extern GJS_MATERIAL shared_platform_ginja_mesh_set1_entry0_materials[10];
extern GJS_MATERIAL shared_platform_ginja_mesh_set1_entry1_materials[2];
extern Uint8 SharedPlatformGinjaMeshSet1Entry0DisplayList[256];
extern Uint8 SharedPlatformGinjaMeshSet1Entry1DisplayList[96];
extern GJS_MESHSET spring_player_platform_object_01_child_2_model_opaque_meshes[2];
extern GJS_MODEL spring_player_platform_object_01_child_2_model;
extern GJS_OBJECT spring_player_platform_object_01_child_2;
extern NJS_POINT3 spring_player_platform_object_01_child_model_vertex_attribute_0_points[6];
extern NJS_VECTOR spring_player_platform_object_01_child_model_vertex_attribute_1_vectors[6];
extern NJS_TEX spring_player_platform_object_01_child_model_vertex_attribute_2_texcoords[12];
extern GJS_ARRAY spring_player_platform_object_01_child_model_vertex_arrays[4];
extern GJS_MATERIAL shared_platform_ginja_mesh_set2_entry0_materials[10];
extern Uint8 SharedPlatformGinjaMeshSet2Entry0DisplayList[64];
extern GJS_MESHSET spring_player_platform_object_01_child_model_opaque_meshes[1];
extern GJS_MODEL spring_player_platform_object_01_child_model;
extern GJS_OBJECT spring_player_platform_object_01_child;
extern NJS_POINT3 spring_player_platform_object_01_model_vertex_attribute_0_points[86];
extern NJS_VECTOR spring_player_platform_object_01_model_vertex_attribute_1_vectors[86];
extern NJS_TEX spring_player_platform_object_01_model_vertex_attribute_2_texcoords[252];
extern GJS_ARRAY spring_player_platform_object_01_model_vertex_arrays[4];
extern GJS_MATERIAL shared_platform_ginja_mesh_set3_entry0_materials[10];
extern GJS_MATERIAL shared_platform_ginja_mesh_set3_entry1_materials[1];
extern GJS_MATERIAL shared_platform_ginja_mesh_set3_entry2_materials[1];
extern GJS_MATERIAL shared_platform_ginja_mesh_set3_entry3_materials[1];
extern GJS_MATERIAL shared_platform_ginja_mesh_set3_entry4_materials[1];
extern Uint8 SharedPlatformGinjaMeshSet3Entry0DisplayList[320];
extern Uint8 SharedPlatformGinjaMeshSet3Entry1DisplayList[352];
extern Uint8 SharedPlatformGinjaMeshSet3Entry2DisplayList[32];
extern Uint8 SharedPlatformGinjaMeshSet3Entry3DisplayList[64];
extern Uint8 SharedPlatformGinjaMeshSet3Entry4DisplayList[320];
extern GJS_MESHSET spring_player_platform_object_01_model_opaque_meshes[5];
extern GJS_MODEL spring_player_platform_object_01_model;

extern NJS_MATERIAL spring_player_platform_object_02_model_materials[1];
extern Sint16 boss_last1_spring_player_platform_texture_halfwords[24];
extern NJS_MESHSET_GC24 spring_player_platform_object_02_model_mesh_sets[1];
extern NJS_POINT3 spring_player_platform_object_02_model_points[8];
extern NJS_VECTOR spring_player_platform_object_02_model_normals[8];
extern NJS_MODEL spring_player_platform_object_02_model;

char boss_last1_spring_player_platform_texture_text[14] __attribute__((aligned(4))) = "sikake_02_128";

char boss_last1_spring_player_platform_texture_text_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char boss_last1_spring_player_platform_texture_text_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char boss_last1_spring_player_platform_texture_text_4[13] __attribute__((aligned(4))) = "sikake_11_64";

char boss_last1_spring_player_platform_texture_text_5[13] __attribute__((aligned(4))) = "sikake_17_64";

char boss_last1_spring_player_platform_texture_text_6[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME boss_last1_spring_player_platform_texture_texture_names[6] = {
#include "assets/boss_fdogD/shared_data100_eba00_texture_names.inc"
    { shared_data100_eba00_texture_names_fields_0(boss_last1_spring_player_platform_texture_text) },
    { shared_data100_eba00_texture_names_fields_1(boss_last1_spring_player_platform_texture_text_2) },
    { shared_data100_eba00_texture_names_fields_2(boss_last1_spring_player_platform_texture_text_3) },
    { shared_data100_eba00_texture_names_fields_3(boss_last1_spring_player_platform_texture_text_4) },
    { shared_data100_eba00_texture_names_fields_4(boss_last1_spring_player_platform_texture_text_5) },
    { shared_data100_eba00_texture_names_fields_5(boss_last1_spring_player_platform_texture_text_6) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/boss_fdogD/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(boss_last1_spring_player_platform_texture_texture_names)
};

NJS_POINT3 spring_player_platform_object_01_child_2_model_vertex_attribute_0_points[26] = {
ASSET_spring_player_platform_texture_points_1
};

NJS_VECTOR spring_player_platform_object_01_child_2_model_vertex_attribute_1_vectors[26] = {
ASSET_spring_player_platform_texture_vectors_1
};

NJS_TEX spring_player_platform_object_01_child_2_model_vertex_attribute_2_texcoords[76] = {
ASSET_spring_player_platform_texture_texcoords_1
};

GJS_ARRAY spring_player_platform_object_01_child_2_model_vertex_arrays[4] = {
#include "assets/boss_fdogD/shared_data100_eba00_vertex_arrays_1.inc"
    { shared_data100_eba00_vertex_arrays_1_fields_0(spring_player_platform_object_01_child_2_model_vertex_attribute_0_points) },
    { shared_data100_eba00_vertex_arrays_1_fields_1(spring_player_platform_object_01_child_2_model_vertex_attribute_1_vectors) },
    { shared_data100_eba00_vertex_arrays_1_fields_2(spring_player_platform_object_01_child_2_model_vertex_attribute_2_texcoords) },
    { shared_data100_eba00_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_platform_ginja_mesh_set1_entry0_materials[10] = {
ASSET_spring_player_platform_texture_ginja_materials_1
};

GJS_MATERIAL shared_platform_ginja_mesh_set1_entry1_materials[2] = {
ASSET_spring_player_platform_texture_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 SharedPlatformGinjaMeshSet1Entry0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_1
};

Uint8 SharedPlatformGinjaMeshSet1Entry1DisplayList[96] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_2
};

GJS_MESHSET spring_player_platform_object_01_child_2_model_opaque_meshes[2] = {
#include "assets/boss_fdogD/shared_data100_eba00_mesh_sets_1.inc"
    { shared_data100_eba00_mesh_sets_1_fields_0(shared_platform_ginja_mesh_set1_entry0_materials, SharedPlatformGinjaMeshSet1Entry0DisplayList) },
    { shared_data100_eba00_mesh_sets_1_fields_1(shared_platform_ginja_mesh_set1_entry1_materials, SharedPlatformGinjaMeshSet1Entry1DisplayList) },
};

GJS_MODEL spring_player_platform_object_01_child_2_model = {
#include "assets/boss_fdogD/shared_data100_eba00_ginja_models_1.inc"
    shared_data100_eba00_ginja_models_1_fields_0(spring_player_platform_object_01_child_2_model_vertex_arrays, NULL, spring_player_platform_object_01_child_2_model_opaque_meshes, NULL)
};

GJS_OBJECT spring_player_platform_object_01_child_2 = {
#include "assets/boss_fdogD/shared_data100_eba00_ginja_objects_1.inc"
    shared_data100_eba00_ginja_objects_1_fields_0(&spring_player_platform_object_01_child_2_model, NULL, NULL)
};

NJS_POINT3 spring_player_platform_object_01_child_model_vertex_attribute_0_points[6] = {
ASSET_spring_player_platform_texture_points_2
};

NJS_VECTOR spring_player_platform_object_01_child_model_vertex_attribute_1_vectors[6] = {
ASSET_spring_player_platform_texture_vectors_2
};

NJS_TEX spring_player_platform_object_01_child_model_vertex_attribute_2_texcoords[12] = {
ASSET_spring_player_platform_texture_texcoords_2
};

GJS_ARRAY spring_player_platform_object_01_child_model_vertex_arrays[4] = {
#include "assets/boss_fdogD/shared_data100_eba00_vertex_arrays_2.inc"
    { shared_data100_eba00_vertex_arrays_2_fields_0(spring_player_platform_object_01_child_model_vertex_attribute_0_points) },
    { shared_data100_eba00_vertex_arrays_2_fields_1(spring_player_platform_object_01_child_model_vertex_attribute_1_vectors) },
    { shared_data100_eba00_vertex_arrays_2_fields_2(spring_player_platform_object_01_child_model_vertex_attribute_2_texcoords) },
    { shared_data100_eba00_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_platform_ginja_mesh_set2_entry0_materials[10] = {
ASSET_spring_player_platform_texture_ginja_materials_3
};

Uint8 SharedPlatformGinjaMeshSet2Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_3
};

GJS_MESHSET spring_player_platform_object_01_child_model_opaque_meshes[1] = {
#include "assets/boss_fdogD/shared_data100_eba00_mesh_sets_2.inc"
    { shared_data100_eba00_mesh_sets_2_fields_0(shared_platform_ginja_mesh_set2_entry0_materials, SharedPlatformGinjaMeshSet2Entry0DisplayList) },
};

GJS_MODEL spring_player_platform_object_01_child_model = {
#include "assets/boss_fdogD/shared_data100_eba00_ginja_models_2.inc"
    shared_data100_eba00_ginja_models_2_fields_0(spring_player_platform_object_01_child_model_vertex_arrays, NULL, spring_player_platform_object_01_child_model_opaque_meshes, NULL)
};

GJS_OBJECT spring_player_platform_object_01_child = {
#include "assets/boss_fdogD/shared_data100_eba00_ginja_objects_2.inc"
    shared_data100_eba00_ginja_objects_2_fields_0(&spring_player_platform_object_01_child_model, &spring_player_platform_object_01_child_2, NULL)
};

NJS_POINT3 spring_player_platform_object_01_model_vertex_attribute_0_points[86] = {
ASSET_spring_player_platform_texture_points_3
};

NJS_VECTOR spring_player_platform_object_01_model_vertex_attribute_1_vectors[86] = {
ASSET_spring_player_platform_texture_vectors_3
};

NJS_TEX spring_player_platform_object_01_model_vertex_attribute_2_texcoords[252] = {
ASSET_spring_player_platform_texture_texcoords_3
};

GJS_ARRAY spring_player_platform_object_01_model_vertex_arrays[4] = {
#include "assets/boss_fdogD/shared_data100_eba00_vertex_arrays_3.inc"
    { shared_data100_eba00_vertex_arrays_3_fields_0(spring_player_platform_object_01_model_vertex_attribute_0_points) },
    { shared_data100_eba00_vertex_arrays_3_fields_1(spring_player_platform_object_01_model_vertex_attribute_1_vectors) },
    { shared_data100_eba00_vertex_arrays_3_fields_2(spring_player_platform_object_01_model_vertex_attribute_2_texcoords) },
    { shared_data100_eba00_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_platform_ginja_mesh_set3_entry0_materials[10] = {
ASSET_spring_player_platform_texture_ginja_materials_4
};

GJS_MATERIAL shared_platform_ginja_mesh_set3_entry1_materials[1] = {
ASSET_spring_player_platform_texture_ginja_materials_5
};

GJS_MATERIAL shared_platform_ginja_mesh_set3_entry2_materials[1] = {
ASSET_spring_player_platform_texture_ginja_materials_6
};

GJS_MATERIAL shared_platform_ginja_mesh_set3_entry3_materials[1] = {
ASSET_spring_player_platform_texture_ginja_materials_7
};

GJS_MATERIAL shared_platform_ginja_mesh_set3_entry4_materials[1] = {
ASSET_spring_player_platform_texture_ginja_materials_8
};

Uint8 SharedPlatformGinjaMeshSet3Entry0DisplayList[320] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_4
};

Uint8 SharedPlatformGinjaMeshSet3Entry1DisplayList[352] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_5
};

Uint8 SharedPlatformGinjaMeshSet3Entry2DisplayList[32] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_6
};

Uint8 SharedPlatformGinjaMeshSet3Entry3DisplayList[64] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_7
};

Uint8 SharedPlatformGinjaMeshSet3Entry4DisplayList[320] __attribute__((aligned(32))) = {
ASSET_spring_player_platform_texture_display_list_copy_8
};

GJS_MESHSET spring_player_platform_object_01_model_opaque_meshes[5] = {
#include "assets/boss_fdogD/shared_data100_eba00_mesh_sets_3.inc"
    { shared_data100_eba00_mesh_sets_3_fields_0(shared_platform_ginja_mesh_set3_entry0_materials, SharedPlatformGinjaMeshSet3Entry0DisplayList) },
    { shared_data100_eba00_mesh_sets_3_fields_1(shared_platform_ginja_mesh_set3_entry1_materials, SharedPlatformGinjaMeshSet3Entry1DisplayList) },
    { shared_data100_eba00_mesh_sets_3_fields_2(shared_platform_ginja_mesh_set3_entry2_materials, SharedPlatformGinjaMeshSet3Entry2DisplayList) },
    { shared_data100_eba00_mesh_sets_3_fields_3(shared_platform_ginja_mesh_set3_entry3_materials, SharedPlatformGinjaMeshSet3Entry3DisplayList) },
    { shared_data100_eba00_mesh_sets_3_fields_4(shared_platform_ginja_mesh_set3_entry4_materials, SharedPlatformGinjaMeshSet3Entry4DisplayList) },
};

GJS_MODEL spring_player_platform_object_01_model = {
#include "assets/boss_fdogD/shared_data100_eba00_ginja_models_3.inc"
    shared_data100_eba00_ginja_models_3_fields_0(spring_player_platform_object_01_model_vertex_arrays, NULL, spring_player_platform_object_01_model_opaque_meshes, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/boss_fdogD/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&spring_player_platform_object_01_model, &spring_player_platform_object_01_child, NULL)
};

NJS_MATERIAL spring_player_platform_object_02_model_materials[1] = {
ASSET_spring_player_platform_texture_ninja_materials
};

Sint16 boss_last1_spring_player_platform_texture_halfwords[24] = {
ASSET_spring_player_platform_texture_indices
};

NJS_MESHSET_GC24 spring_player_platform_object_02_model_mesh_sets[1] = {
#include "assets/boss_fdogD/shared_data100_eba00_mesh_sets_4.inc"
    { shared_data100_eba00_mesh_sets_4_fields_0(boss_last1_spring_player_platform_texture_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 spring_player_platform_object_02_model_points[8] = {
ASSET_spring_player_platform_texture_points_4
};

NJS_VECTOR spring_player_platform_object_02_model_normals[8] = {
ASSET_spring_player_platform_texture_vectors_4
};

NJS_MODEL spring_player_platform_object_02_model = {
#include "assets/boss_fdogD/shared_data100_eba00_ninja_models.inc"
    shared_data100_eba00_ninja_models_fields_0(spring_player_platform_object_02_model_points, spring_player_platform_object_02_model_normals, (NJS_MESHSET*)&spring_player_platform_object_02_model_mesh_sets, spring_player_platform_object_02_model_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/boss_fdogD/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&spring_player_platform_object_02_model, NULL, NULL)
};


/** Metal Harbor spring platforms with shared rider launch logic. */

#include "assets/stg10D/spring_platform_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/spring_player_platform.h"

f32 spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

f32 spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

f32 spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

f32 spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

f32 spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

f32 spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

f32 spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

f32 spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

f32 spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

f32 spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

f32 spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

f32 spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST *metal_harbor_spring_platform_runtime_records_texture_lists[2] = {
#include "assets/stg10D/metal_harbor_spring_platform_runtime_records_texture_lists.inc"
    metal_harbor_spring_platform_runtime_records_texture_lists_fields_0(&spring_player_platform_texture_list),
};

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg10D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&spring_player_platform_texture_list, NULL) },
};

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;

f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;


/** Riders move with the spring platform and can be launched along its placed direction. */













#include "common/spring_player_platform.h"
// TODO: match executor stack/argument conversion and natural switch-table ownership.
void ObjectUDReel(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(SPRING_PLATFORM_WORK));
    if (SPW(tp)) {
        f32 first;
        f32 second;
        f32 radius;
        NJS_OBJECT *object;
        u32 flags;
        if (spring_player_platform_signed_word_state) tp->disp = PlayerSpringPlatformDisplayBlinking;
        else {
            tp->disp = PlayerSpringPlatformDisplay;
            tp->disp_dely = ObjectUDReelDispDely;
        }
        tp->exec = ObjectUDReelExec;
        tp->dest = ObjectUDReelDest;
        first = twp->scl.x;
        second = twp->scl.y;
        if (second < first) {
            twp->scl.x = second;
            twp->scl.y = first;
        }
        else {
            twp->scl.x = first;
            twp->scl.y = second;
        }
        twp->smode = 0;
        SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
        SPW(tp)->velocity = 0.0f;
        twp->mode = 0;
        CCL_Init(tp, &spring_player_platform_collision_shapes, 1, 4);
        object = &SPW(tp)->object;
        *object = spring_player_platform_object_02;
        object->evalflags &= ~3u;
        object->ang.y = twp->ang.y;
        object->ang.x = object->ang.z = 0;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        flags = 1;
        radius = 5.0f + object->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) flags |= 0x20000000;
            else if (radius > 30.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
        if (!(twp->ang.x & 1)) {
            SPW(tp)->velocity = 0.0f;
            SPW(tp)->displacement = -(-20.0f * twp->scl.x);
            twp->smode = 3;
        }
        SPW(tp)->shadowHeight = -1000000.0f;
    }
}

void ObjectUDReelDest(task *tp)
{
    NJS_OBJECT *object = &SPW(tp)->object;
    if (object->model) LandRemoveMobileEntry(tp, &SPW(tp)->object);
    syFree(tp->mwp);
    tp->mwp = 0;
}
#define SPRING_HEIGHT(tp) (SPW(tp)->displacement>-7.0f ? 8.0f+SPW(tp)->displacement : 1.0f)
void ObjectUDReelExec(task *tp)
{
    Angle3 normal;
    NJS_VECTOR velocity;
    u8 afterVelocity[12]; // stack padding
    f32 shadow;
    f32 lowerError;
    f32 bouncedVelocity;
    NJS_VECTOR downPosition;
    u8 afterDown[4]; // stack padding
    s32 playerIndex;
    NJS_VECTOR upPosition;
    u8 afterUp[8]; // stack padding
    NJS_VECTOR riderPosition;
    u8 afterRider[24]; // stack padding
    taskwk *playerWork;
    Angle currentHeading;
    f32 heading;
    s32 headingDelta;
    taskwk *twp = tp->twp;
    if (!(twp->mode & 1) && CheckRangeOut(tp)) return;
    if (((s8)sa2GameState.controllerAndMenuBytes[4]) == 1) twp->mode &= ~3;
    if (-1000000.0f == SPW(tp)->shadowHeight && tp->work.l > 15) {
        shadow = GetShadowPos(twp->pos.x, twp->pos.y + (-3.5f - SPRING_HEIGHT(tp)), twp->pos.z, &normal);
        if (shadow != -1000000.0f) SPW(tp)->shadowHeight = shadow;
        tp->work.l = 0;
    } else tp->work.l = (s32)((u32)tp->work.l + 1u);
    if (twp->mode & 2) {
        twp->mode &= ~3;
        velocity.y = 1.1f + twp->scl.z;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, twp->ang.y);
        njRotateZ(0, (s32)((u32)twp->ang.z + 0x3400u));
        njCalcVector(0, &velocity, &velocity);
        njPopMatrixEx();
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.y = (s32)(0x8000u - (u32)twp->ang.y);
        SetVelocityP(SPRING_PLAYER(twp), velocity.x, velocity.y, velocity.z);
    }
    SPW(tp)->lift = -3.5f - SPRING_HEIGHT(tp);
    SPW(tp)->scale = SPRING_HEIGHT(tp) / 20.0f;
    switch (twp->smode) {
    case 2:
        if (twp->mode & 4) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            lowerError = SPW(tp)->displacement + (-20.0f * twp->scl.x);
            if (SPW(tp)->displacement < -5.0f) {
                bouncedVelocity = fabsf(SPW(tp)->velocity);
                SPW(tp)->velocity = bouncedVelocity;
                SPW(tp)->displacement = -5.0f;
            }
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * lowerError;
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * twp->scl.x);
                twp->smode = (signed char)((twp->ang.x & 1) ? 4 : 3);
                twp->mode &= ~4;
            }
        } else {
            SPW(tp)->velocity += -spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity < -spring_player_platform_max_vertical_speed) SPW(tp)->velocity = -spring_player_platform_max_vertical_speed;
            SPW(tp)->displacement += SPW(tp)->velocity;
            if (SPW(tp)->displacement < -(-20.0f * twp->scl.x)) twp->mode |= 4;
            downPosition = twp->pos;
            downPosition.y += -3.5f - SPRING_HEIGHT(tp);
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &downPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 3:
        SPW(tp)->velocity = 0.0f;
        SPW(tp)->displacement = -(-20.0f * twp->scl.x);
        if (twp->mode & 1) {
            SPW(tp)->velocity = 0.0f;
            twp->smode = 4;
        }
        break;
    case 4:
        if (twp->mode & 8) {
            SPW(tp)->displacement += SPW(tp)->velocity;
            SPW(tp)->velocity = 0.92f * SPW(tp)->velocity - 0.1f * (SPW(tp)->displacement + (-20.0f * (1.0f + twp->scl.y)));
            if (!(twp->mode & 1)) {
                SPW(tp)->velocity = 0.0f;
                SPW(tp)->displacement = -(-20.0f * (1.0f + twp->scl.y));
                twp->smode = 0;
                twp->mode &= ~8;
            }
        } else {
            SPW(tp)->displacement += SPW(tp)->velocity;
            SPW(tp)->velocity += spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity > spring_player_platform_max_vertical_speed) SPW(tp)->velocity = spring_player_platform_max_vertical_speed;
            if (SPW(tp)->displacement >= -(-20.0f * (1.0f + twp->scl.y))) twp->mode |= 8;
            upPosition = twp->pos;
            upPosition.y += -3.5f - SPRING_HEIGHT(tp);
            SE_CallV2_Timer(4125, twp, 1, 0, 10, &upPosition);
        }
        if ((twp->mode & 1) && playertwp[SPRING_PLAYER(twp)]->mode != 51) {
            twp->mode |= 2;
            SetPlayerRumble(SPRING_PLAYER(twp), 4, 15, 0);
        }
        break;
    case 1:
        SPW(tp)->displacement += SPW(tp)->velocity;
        SPW(tp)->velocity = SPW(tp)->velocity - 0.02f * (SPW(tp)->displacement + (-20.0f * (1.0f + twp->scl.y)));
        if (SPW(tp)->velocity < 0.0f) {
            SPW(tp)->velocity += -spring_player_platform_max_vertical_speed * spring_player_platform_vertical_acceleration_scale;
            if (SPW(tp)->velocity < -spring_player_platform_max_vertical_speed) SPW(tp)->velocity = -spring_player_platform_max_vertical_speed;
            twp->smode = 2;
            twp->mode &= ~4;
        }
        break;
    case 0:
        if (twp->mode & 1) twp->smode = 1;
        break;
    }
    if (SPW(tp)->object.model) {
        if (EitherPlayerWithinSphere(&SPW(tp)->object.pos, 32.0f + SPW(tp)->object.model->r)) twp->flag |= 256;
        else twp->flag &= ~256;
    }
    if (!(twp->mode & 1)) {
        if ((twp->cwp->flag & 1) && twp->btimer > 60 && twp->cwp->hit_cwp->id == 0 && (playerIndex = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) >= 0) {
            twp->mode |= 1;
            twp->wtimer = (s16)playerIndex;
            SPW(tp)->velocity = 1.0f;
            SetInputP(SPRING_PLAYER(twp), 20, 75);
            SetPlayerRumble(SPRING_PLAYER(twp), 5, 11, 0);
        } else {
            twp->cwp->info->center.y = (-3.5f - SPRING_HEIGHT(tp)) - 1.0f;
            CCL_CalcRangeFromWork(twp->cwp);
            CCL_Entry(tp);
            if (twp->btimer <= 60) {
                twp->cwp->info->attr |= 16;
                twp->btimer++;
            }
            else twp->cwp->info->attr &= ~16;
        }
    } else {
        riderPosition = twp->pos;
        riderPosition.y += -3.5f - SPRING_HEIGHT(tp);
        switch (playerpwp[SPRING_PLAYER(twp)]->character) {
        case 0: riderPosition.y -= spring_player_platform_rider_y_offset_character_0;
            break;
        case 1: riderPosition.y -= spring_player_platform_rider_y_offset_character_1;
            break;
        case 4: riderPosition.y -= spring_player_platform_rider_y_offset_character_4;
            break;
        case 5: riderPosition.y -= spring_player_platform_rider_y_offset_character_5;
            break;
        case 7: riderPosition.y -= spring_player_platform_rider_y_offset_character_7;
            break;
        case 6: riderPosition.y -= spring_player_platform_rider_y_offset_character_6;
            break;
        case 8: riderPosition.y -= spring_player_platform_rider_y_offset_character_8;
            break;
        case 12: riderPosition.y -= spring_player_platform_rider_y_offset_character_12;
            break;
        case 15: riderPosition.y -= spring_player_platform_rider_y_offset_character_15;
            break;
        case 16: riderPosition.y -= spring_player_platform_rider_y_offset_character_16;
            break;
        case 14: riderPosition.y -= spring_player_platform_rider_y_offset_character_14;
            break;
        case 13: riderPosition.y -= spring_player_platform_rider_y_offset_character_13;
            break;
        default: riderPosition.y -= 16.5f;
            break;
        }
        riderPosition.x += 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.x - riderPosition.x);
        riderPosition.z += 0.35f * (playertwp[SPRING_PLAYER(twp)]->pos.z - riderPosition.z);
        headingDelta = (u16)(0x8000u - (u32)twp->ang.y - (u32)playertwp[SPRING_PLAYER(twp)]->ang.y);
        heading = (f32)(s16)headingDelta;
        heading *= 0.35f;
        SetPlayerPositionWithHistory(SPRING_PLAYER(twp), riderPosition.x, riderPosition.y, riderPosition.z);
        {
            playerWork = playertwp[SPRING_PLAYER(twp)];
            currentHeading = playerWork->ang.y;
            playerWork->ang.y = currentHeading + (s16)heading;
        }
        playertwp[SPRING_PLAYER(twp)]->ang.z = 0;
        playertwp[SPRING_PLAYER(twp)]->ang.x = 0;
        twp->btimer = 0;
    }
}

void PlayerSpringPlatformDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&spring_player_platform_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    object = &spring_player_platform_object_01;
    OnControl3D(9216);
    gjDrawModel(object->model);
    OffControl3D(9216);
    object = object->child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void ObjectUDReelDispDely(task *tp)
{
    taskwk *twp = tp->twp;
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}

void PlayerSpringPlatformDisplayBlinking(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object;
    f32 savedRadius;
    f32 *radius;
    njSetTexture(&spring_player_platform_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    OnControl3D(9216);
    ds_DrawModelClip(spring_player_platform_render_bindings[0].model);
    OffControl3D(9216);
    object = spring_player_platform_object_01.child;
    njPushMatrixEx();
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = 0.0f;
    njScale(0, 1.0f, SPW(tp)->scale, 1.0f);
    gjDrawModel(object->model);
    object->model->r = savedRadius;
    njPopMatrixEx();
    object = object->child;
    njTranslate(0, 0.0f, SPW(tp)->lift, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (sa2GameState.stageFrameCount % 46 < 23 || (twp->mode & 1)) ds_DrawModelClip(spring_player_platform_render_bindings[2].model);
    else gjDrawModel(object->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, twp->pos.x, 0.5f + SPW(tp)->shadowHeight, twp->pos.z);
    njScale(0, 3.6f, 1.0f, 3.6f);
    DrawRingShadow();
    njPopMatrixEx();
}




#undef SPRING_HEIGHT

s32 spring_player_platform_signed_word_state;
