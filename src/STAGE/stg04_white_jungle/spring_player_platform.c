

#include "assets/stg04D/spring_platform_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char white_jungle_sikake_02_128_label_7[14];
extern char white_jungle_sikake_03_64_label_5[13];
extern char white_jungle_sikake_06_64_label_4[13];
extern char white_jungle_sikake_11_64_label_3[13];
extern char white_jungle_sikake_17_64_label_3[13];
extern char white_jungle_sikake_21_128_label_3[14];
extern NJS_TEXNAME white_jungle_spring_platform_models_texture_names[6];
extern NJS_TEXLIST spring_player_platform_texture_list;
extern NJS_POINT3 white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_1_components[26];
extern NJS_VECTOR white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_2_components[26];
extern NJS_TEX white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_3_components[76];
extern GJS_ARRAY white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_1_2_materials[2];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_1_1_display_list[256];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_1_2_display_list[96];
extern GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_1[2];
extern GJS_MODEL white_jungle_spring_platform_models_geometry_object_1_model;
extern GJS_OBJECT white_jungle_spring_platform_models_geometry_object_1;
extern NJS_POINT3 white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_3_components[12];
extern GJS_ARRAY white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_2_1_materials[10];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_2[1];
extern GJS_MODEL white_jungle_spring_platform_models_geometry_object_2_model;
extern GJS_OBJECT white_jungle_spring_platform_models_geometry_object_2;
extern NJS_POINT3 white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_1_components[86];
extern NJS_VECTOR white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_2_components[86];
extern NJS_TEX white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_3_components[252];
extern GJS_ARRAY white_jungle_spring_platform_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_3_materials[1];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_4_materials[1];
extern GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_5_materials[1];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_3_1_display_list[320];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_3_2_display_list[352];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_3_3_display_list[32];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_3_4_display_list[64];
extern Uint8 white_jungle_spring_platform_models_geometry_meshes_3_5_display_list[320];
extern GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_3[5];
extern GJS_MODEL white_jungle_spring_platform_models_geometry_model_3;
extern GJS_OBJECT spring_player_platform_object_01;
extern NJS_MATERIAL white_jungle_spring_platform_models_ninja_materials[1];
extern Sint16 white_jungle_spring_platform_models_model_meshes_1_indices[24];
extern NJS_MESHSET_GC24 white_jungle_spring_platform_models_model_meshes[1];
extern NJS_POINT3 white_jungle_spring_platform_models_model_points[8];
extern NJS_VECTOR white_jungle_spring_platform_models_model_normals[8];
extern NJS_MODEL white_jungle_spring_platform_models_model;
extern NJS_OBJECT spring_player_platform_object_02;

char white_jungle_sikake_02_128_label_7[14] __attribute__((aligned(4))) = "sikake_02_128";

char white_jungle_sikake_03_64_label_5[13] __attribute__((aligned(4))) = "sikake_03_64";

char white_jungle_sikake_06_64_label_4[13] __attribute__((aligned(4))) = "sikake_06_64";

char white_jungle_sikake_11_64_label_3[13] __attribute__((aligned(4))) = "sikake_11_64";

char white_jungle_sikake_17_64_label_3[13] __attribute__((aligned(4))) = "sikake_17_64";

char white_jungle_sikake_21_128_label_3[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME white_jungle_spring_platform_models_texture_names[6] = {
#include "assets/stg04D/white_jungle_spring_platform_models_texture_names.inc"
    { white_jungle_spring_platform_models_texture_names_fields_0(white_jungle_sikake_02_128_label_7) },
    { white_jungle_spring_platform_models_texture_names_fields_1(white_jungle_sikake_03_64_label_5) },
    { white_jungle_spring_platform_models_texture_names_fields_2(white_jungle_sikake_06_64_label_4) },
    { white_jungle_spring_platform_models_texture_names_fields_3(white_jungle_sikake_11_64_label_3) },
    { white_jungle_spring_platform_models_texture_names_fields_4(white_jungle_sikake_17_64_label_3) },
    { white_jungle_spring_platform_models_texture_names_fields_5(white_jungle_sikake_21_128_label_3) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg04D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(white_jungle_spring_platform_models_texture_names)
};

NJS_POINT3 white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_1_components[26] = {
ASSET_white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_2_components[26] = {
ASSET_white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_3_components[76] = {
ASSET_white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_spr/ing_platform_models_geometry_object_1_model_vertex_arrays.inc"
    ing_platform_models_geometry_object_1_model_vertex_arrays_fields_0(white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_1_components, white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_2_components, white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_1_1_materials[10] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_1_2_materials[2] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_1_2_materials
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_1[2] = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_meshes_1.inc"
    { white_jungle_spring_platform_models_geometry_meshes_1_fields_0(white_jungle_spring_platform_models_geometry_meshes_1_1_materials, white_jungle_spring_platform_models_geometry_meshes_1_1_display_list) },
    { white_jungle_spring_platform_models_geometry_meshes_1_fields_1(white_jungle_spring_platform_models_geometry_meshes_1_2_materials, white_jungle_spring_platform_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL white_jungle_spring_platform_models_geometry_object_1_model = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_object_1_model.inc"
    white_jungle_spring_platform_models_geometry_object_1_model_fields_0(white_jungle_spring_platform_models_geometry_object_1_model_vertex_arrays, NULL, white_jungle_spring_platform_models_geometry_meshes_1, NULL)
};

GJS_OBJECT white_jungle_spring_platform_models_geometry_object_1 = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_object_1.inc"
    white_jungle_spring_platform_models_geometry_object_1_fields_0(&white_jungle_spring_platform_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_3_components[12] = {
ASSET_white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_spr/ing_platform_models_geometry_object_2_model_vertex_arrays.inc"
    ing_platform_models_geometry_object_2_model_vertex_arrays_fields_0(white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_1_components, white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_2_components, white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_2_1_materials[10] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_2_1_materials
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_2[1] = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_meshes_2.inc"
    { white_jungle_spring_platform_models_geometry_meshes_2_fields_0(white_jungle_spring_platform_models_geometry_meshes_2_1_materials, white_jungle_spring_platform_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL white_jungle_spring_platform_models_geometry_object_2_model = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_object_2_model.inc"
    white_jungle_spring_platform_models_geometry_object_2_model_fields_0(white_jungle_spring_platform_models_geometry_object_2_model_vertex_arrays, NULL, white_jungle_spring_platform_models_geometry_meshes_2, NULL)
};

GJS_OBJECT white_jungle_spring_platform_models_geometry_object_2 = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_object_2.inc"
    white_jungle_spring_platform_models_geometry_object_2_fields_0(&white_jungle_spring_platform_models_geometry_object_2_model, &white_jungle_spring_platform_models_geometry_object_1, NULL)
};

NJS_POINT3 white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_1_components[86] = {
ASSET_white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_2_components[86] = {
ASSET_white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_3_components[252] = {
ASSET_white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_spring_platform_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_spring_platform/models_geometry_model_3_vertex_arrays.inc"
    models_geometry_model_3_vertex_arrays_fields_0(white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_1_components, white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_2_components, white_jungle_spring_platform_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_1_materials[10] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_2_materials[1] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_2_materials
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_3_materials[1] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_3_materials
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_4_materials[1] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_4_materials
};

GJS_MATERIAL white_jungle_spring_platform_models_geometry_meshes_3_5_materials[1] = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_5_materials
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_1_display_list
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_3_2_display_list[352] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_2_display_list
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_3_display_list
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_4_display_list
};

Uint8 white_jungle_spring_platform_models_geometry_meshes_3_5_display_list[320] __attribute__((aligned(32))) = {
ASSET_white_jungle_spring_platform_models_geometry_meshes_3_5_display_list
};

GJS_MESHSET white_jungle_spring_platform_models_geometry_meshes_3[5] = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_meshes_3.inc"
    { white_jungle_spring_platform_models_geometry_meshes_3_fields_0(white_jungle_spring_platform_models_geometry_meshes_3_1_materials, white_jungle_spring_platform_models_geometry_meshes_3_1_display_list) },
    { white_jungle_spring_platform_models_geometry_meshes_3_fields_1(white_jungle_spring_platform_models_geometry_meshes_3_2_materials, white_jungle_spring_platform_models_geometry_meshes_3_2_display_list) },
    { white_jungle_spring_platform_models_geometry_meshes_3_fields_2(white_jungle_spring_platform_models_geometry_meshes_3_3_materials, white_jungle_spring_platform_models_geometry_meshes_3_3_display_list) },
    { white_jungle_spring_platform_models_geometry_meshes_3_fields_3(white_jungle_spring_platform_models_geometry_meshes_3_4_materials, white_jungle_spring_platform_models_geometry_meshes_3_4_display_list) },
    { white_jungle_spring_platform_models_geometry_meshes_3_fields_4(white_jungle_spring_platform_models_geometry_meshes_3_5_materials, white_jungle_spring_platform_models_geometry_meshes_3_5_display_list) },
};

GJS_MODEL white_jungle_spring_platform_models_geometry_model_3 = {
#include "assets/stg04D/white_jungle_spring_platform_models_geometry_model_3.inc"
    white_jungle_spring_platform_models_geometry_model_3_fields_0(white_jungle_spring_platform_models_geometry_model_3_vertex_arrays, NULL, white_jungle_spring_platform_models_geometry_meshes_3, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg04D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&white_jungle_spring_platform_models_geometry_model_3, &white_jungle_spring_platform_models_geometry_object_2, NULL)
};

NJS_MATERIAL white_jungle_spring_platform_models_ninja_materials[1] = {
ASSET_white_jungle_spring_platform_models_ninja_materials
};

Sint16 white_jungle_spring_platform_models_model_meshes_1_indices[24] = {
ASSET_white_jungle_spring_platform_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_spring_platform_models_model_meshes[1] = {
#include "assets/stg04D/white_jungle_spring_platform_models_model_meshes.inc"
    { white_jungle_spring_platform_models_model_meshes_fields_0(white_jungle_spring_platform_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_spring_platform_models_model_points[8] = {
ASSET_white_jungle_spring_platform_models_model_points
};

NJS_VECTOR white_jungle_spring_platform_models_model_normals[8] = {
ASSET_white_jungle_spring_platform_models_model_normals
};

NJS_MODEL white_jungle_spring_platform_models_model = {
#include "assets/stg04D/white_jungle_spring_platform_models_model.inc"
    white_jungle_spring_platform_models_model_fields_0(white_jungle_spring_platform_models_model_points, white_jungle_spring_platform_models_model_normals, (NJS_MESHSET*)&white_jungle_spring_platform_models_model_meshes, white_jungle_spring_platform_models_ninja_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg04D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&white_jungle_spring_platform_models_model, NULL, NULL)
};

#include <common/spring_player_platform.h>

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

NJS_TEXLIST *white_jungle_spring_platform_models_texture_lists[] = {
#include "assets/stg04D/white_jungle_spring_platform_models_texture_lists.inc"
    white_jungle_spring_platform_models_texture_lists_fields_0(&spring_player_platform_texture_list),
};
SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg04D/spring_player_platform_word_values.inc"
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
