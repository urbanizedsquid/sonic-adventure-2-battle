#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/sound_voice_api.h>

extern f32 pyramid_cave_animated_model_sound_max_distance;
extern f32 pyramid_cave_animated_model_sound_full_volume_distance;
extern s32 pyramid_cave_vertex_resources_signed_words_1;
extern s32 pyramid_cave_vertex_resources_signed_words_2;
extern NJS_TEXLIST *pyramid_cave_vertex_resources_texture_lists[];
extern NJS_MOTION *pyramid_cave_vertex_resources_motions[2];
extern NJS_CNK_OBJECT *pyramid_cave_vertex_resources_chunk_objects[2];
f32 fabsf(f32);
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
s32 CheckRangeOut(task *);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void ObjectShipDisp(task *);
void ObjectShipExec(task *);
void ObjectShipDest(task *);

void ObjectShip(task *owner) {
    if (!CheckRangeOut(owner)) {
        owner->disp = ObjectShipDisp;
        owner->exec = ObjectShipExec;
        owner->dest = ObjectShipDest;
        owner->work.f = 0.0f;
    }
}



void ObjectShipDest(task *owner)
{
}


void ObjectShipExec(task *owner) {
    taskwk *work = owner->twp;
    NJS_POINT3 position;
    float distance;
    int volume;
    if (!CheckRangeOut(owner)) {
        position = work->pos;
        distance = njDistanceP2P(&playertwp[0]->pos, &position);
        if (distance < pyramid_cave_animated_model_sound_max_distance) {
            if (distance <= pyramid_cave_animated_model_sound_full_volume_distance) volume = pyramid_cave_vertex_resources_signed_words_1;
            else if (distance >= pyramid_cave_animated_model_sound_max_distance) volume = pyramid_cave_vertex_resources_signed_words_2;
            else volume = pyramid_cave_vertex_resources_signed_words_2 + (pyramid_cave_vertex_resources_signed_words_1 - pyramid_cave_vertex_resources_signed_words_2) * ((pyramid_cave_animated_model_sound_max_distance - distance) / (pyramid_cave_animated_model_sound_max_distance - pyramid_cave_animated_model_sound_full_volume_distance));
            SE_CallTimed(10, owner, 1, 0, 15);
            SE_SetVoiceVolume(owner, -1, (signed char)volume);
        }
        owner->work.f += 0.667f * (1.0f + owner->twp->scl.y);
        if (owner->work.f > pyramid_cave_vertex_resources_motions[(int)fabsf(owner->twp->scl.z) % 2]->nbFrame - 1) owner->work.f = 0.0f;
        if (owner->work.f < 0.0f) owner->work.f = pyramid_cave_vertex_resources_motions[(int)fabsf(owner->twp->scl.z) % 2]->nbFrame - 1;
    }
}

void ObjectShipDisp(task *owner) {
    taskwk *work = owner->twp;
    float *radius;
    float original;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(pyramid_cave_vertex_resources_texture_lists[(int)fabsf(owner->twp->scl.z) % 2]);
    radius = &(pyramid_cave_vertex_resources_chunk_objects[(int)fabsf(owner->twp->scl.z) % 2]->model)->r;
    original = *radius;
    *radius = original * (1.0f + owner->twp->scl.x);
    njScale(0, 1.0f + owner->twp->scl.x, 1.0f + owner->twp->scl.x, 1.0f + owner->twp->scl.x);
    njCnkDrawDirectMotion(pyramid_cave_vertex_resources_chunk_objects[(int)fabsf(owner->twp->scl.z) % 2], pyramid_cave_vertex_resources_motions[(int)fabsf(owner->twp->scl.z) % 2], owner->work.f);
    *radius = original;
    njPopMatrixEx();
}

#include "assets/stg28D/normal_chunk_object_primary_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream255 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[255];
    Uint32 end;
} CnkDiffuseStream255;
size_assert(CnkDiffuseStream255, 4092);

typedef struct CnkDiffuseStream266 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[266];
    Uint32 end;
} CnkDiffuseStream266;
size_assert(CnkDiffuseStream266, 4268);

extern char pyramid_cave_dc_pc_crouchwall64_label_1[19];
extern char pyramid_cave_dz_pc_chain8_label_3[13];
extern char pyramid_cave_dz_pc_hasira128_label_3[16];
extern char pyramid_cave_dz_pc_pot_wall128_label_2[18];
extern char pyramid_cave_dz_pc_ship128_label_1[14];
extern char pyramid_cave_dz_pc_shiprust64_label_1[17];
extern char pyramid_cave_dz_pc_skin64_label_2[13];
extern char pyramid_cave_kd_pc_hasira1_label_2[14];
extern char pyramid_cave_kd_pc_hasira4_label_2[14];
extern char pyramid_cave_kd_pc_hebi2_label_2[12];
extern char pyramid_cave_kd_pc_yuka1_label_2[12];
extern char pyramid_cave_kd_pc_yuka3_label_2[12];
extern NJS_TEXNAME pyramid_cave_vertex_resources_texture_list_1_names[12];
extern NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_1;
extern Sint16 pyramid_cave_vertex_resources_chunk_object_1_model_polygons[1642];
extern CnkDiffuseStream255 pyramid_cave_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_1;
extern NJS_MKEY_A pyramid_cave_vertex_resources_angle_keys_1[186];
extern NJS_MDATA2 pyramid_cave_vertex_resources_motion_1_tracks[1];
extern NJS_MOTION pyramid_cave_vertex_resources_motion_1;
extern char pyramid_cave_kd_pc_door1_label_2[12];
extern NJS_TEXNAME pyramid_cave_vertex_resources_texture_list_2_names[12];
extern NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_2;
extern Sint16 pyramid_cave_vertex_resources_chunk_object_2_model_polygons[1906];
extern CnkDiffuseStream266 pyramid_cave_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_2;
extern NJS_MKEY_A pyramid_cave_vertex_resources_angle_keys_2[186];
extern NJS_MDATA2 pyramid_cave_vertex_resources_motion_2_tracks[1];
extern NJS_MOTION pyramid_cave_vertex_resources_motion_2;

char pyramid_cave_dc_pc_crouchwall64_label_1[19] __attribute__((aligned(4))) = "dc_pc_crouchwall64";

char pyramid_cave_dz_pc_chain8_label_3[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_dz_pc_hasira128_label_3[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_dz_pc_pot_wall128_label_2[18] __attribute__((aligned(4))) = "dz_pc_pot_wall128";

char pyramid_cave_dz_pc_ship128_label_1[14] __attribute__((aligned(4))) = "dz_pc_ship128";

char pyramid_cave_dz_pc_shiprust64_label_1[17] __attribute__((aligned(4))) = "dz_pc_shiprust64";

char pyramid_cave_dz_pc_skin64_label_2[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_kd_pc_hasira1_label_2[14] __attribute__((aligned(4))) = "kd_pc_hasira1";

char pyramid_cave_kd_pc_hasira4_label_2[14] __attribute__((aligned(4))) = "kd_pc_hasira4";

char pyramid_cave_kd_pc_hebi2_label_2[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

char pyramid_cave_kd_pc_yuka1_label_2[12] __attribute__((aligned(4))) = "kd_pc_yuka1";

char pyramid_cave_kd_pc_yuka3_label_2[12] __attribute__((aligned(4))) = "kd_pc_yuka3";

NJS_TEXNAME pyramid_cave_vertex_resources_texture_list_1_names[12] = {
#include "assets/stg28D/pyramid_cave_vertex_resources_texture_list_1_names.inc"
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_0(pyramid_cave_dc_pc_crouchwall64_label_1) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_1(pyramid_cave_dz_pc_chain8_label_3) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_2(pyramid_cave_dz_pc_hasira128_label_3) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_3(pyramid_cave_dz_pc_pot_wall128_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_4(pyramid_cave_dz_pc_ship128_label_1) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_5(pyramid_cave_dz_pc_shiprust64_label_1) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_6(pyramid_cave_dz_pc_skin64_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_7(pyramid_cave_kd_pc_hasira1_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_8(pyramid_cave_kd_pc_hasira4_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_9(pyramid_cave_kd_pc_hebi2_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_10(pyramid_cave_kd_pc_yuka1_label_2) },
    { pyramid_cave_vertex_resources_texture_list_1_names_fields_11(pyramid_cave_kd_pc_yuka3_label_2) },
};

NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_texture_list_1.inc"
    pyramid_cave_vertex_resources_texture_list_1_fields_0(pyramid_cave_vertex_resources_texture_list_1_names)
};

Sint16 pyramid_cave_vertex_resources_chunk_object_1_model_polygons[1642] = {
ASSET_pyramid_cave_vertex_resources_chunk_object_1_model_polygons
};

CnkDiffuseStream255 pyramid_cave_vertex_resources_chunk_object_1_model_vertices = {
ASSET_pyramid_cave_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL pyramid_cave_vertex_resources_chunk_object_1_model = {
#include "assets/stg28D/pyramid_cave_vertex_resources_chunk_object_1_model.inc"
    pyramid_cave_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&pyramid_cave_vertex_resources_chunk_object_1_model_vertices, pyramid_cave_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_1 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_chunk_object_1.inc"
    pyramid_cave_vertex_resources_chunk_object_1_fields_0(&pyramid_cave_vertex_resources_chunk_object_1_model, NULL, NULL)
};

NJS_MKEY_A pyramid_cave_vertex_resources_angle_keys_1[186] = {
ASSET_pyramid_cave_vertex_resources_angle_keys_1
};

NJS_MDATA2 pyramid_cave_vertex_resources_motion_1_tracks[1] = {
#include "assets/stg28D/pyramid_cave_vertex_resources_motion_1_tracks.inc"
    { pyramid_cave_vertex_resources_motion_1_tracks_fields_0(NULL, pyramid_cave_vertex_resources_angle_keys_1) },
};

NJS_MOTION pyramid_cave_vertex_resources_motion_1 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_motion_1.inc"
    pyramid_cave_vertex_resources_motion_1_fields_0(pyramid_cave_vertex_resources_motion_1_tracks)
};

char pyramid_cave_kd_pc_door1_label_2[12] __attribute__((aligned(4))) = "kd_pc_door1";

NJS_TEXNAME pyramid_cave_vertex_resources_texture_list_2_names[12] = {
#include "assets/stg28D/pyramid_cave_vertex_resources_texture_list_2_names.inc"
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_0(pyramid_cave_dc_pc_crouchwall64_label_1) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_1(pyramid_cave_dz_pc_chain8_label_3) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_2(pyramid_cave_dz_pc_hasira128_label_3) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_3(pyramid_cave_dz_pc_pot_wall128_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_4(pyramid_cave_dz_pc_ship128_label_1) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_5(pyramid_cave_dz_pc_shiprust64_label_1) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_6(pyramid_cave_dz_pc_skin64_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_7(pyramid_cave_kd_pc_door1_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_8(pyramid_cave_kd_pc_hasira1_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_9(pyramid_cave_kd_pc_hasira4_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_10(pyramid_cave_kd_pc_yuka1_label_2) },
    { pyramid_cave_vertex_resources_texture_list_2_names_fields_11(pyramid_cave_kd_pc_yuka3_label_2) },
};

NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_texture_list_2.inc"
    pyramid_cave_vertex_resources_texture_list_2_fields_0(pyramid_cave_vertex_resources_texture_list_2_names)
};

Sint16 pyramid_cave_vertex_resources_chunk_object_2_model_polygons[1906] = {
ASSET_pyramid_cave_vertex_resources_chunk_object_2_model_polygons
};

CnkDiffuseStream266 pyramid_cave_vertex_resources_chunk_object_2_model_vertices = {
ASSET_pyramid_cave_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL pyramid_cave_vertex_resources_chunk_object_2_model = {
#include "assets/stg28D/pyramid_cave_vertex_resources_chunk_object_2_model.inc"
    pyramid_cave_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&pyramid_cave_vertex_resources_chunk_object_2_model_vertices, pyramid_cave_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_2 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_chunk_object_2.inc"
    pyramid_cave_vertex_resources_chunk_object_2_fields_0(&pyramid_cave_vertex_resources_chunk_object_2_model, NULL, NULL)
};

NJS_MKEY_A pyramid_cave_vertex_resources_angle_keys_2[186] = {
ASSET_pyramid_cave_vertex_resources_angle_keys_2
};

NJS_MDATA2 pyramid_cave_vertex_resources_motion_2_tracks[1] = {
#include "assets/stg28D/pyramid_cave_vertex_resources_motion_2_tracks.inc"
    { pyramid_cave_vertex_resources_motion_2_tracks_fields_0(NULL, pyramid_cave_vertex_resources_angle_keys_2) },
};

NJS_MOTION pyramid_cave_vertex_resources_motion_2 = {
#include "assets/stg28D/pyramid_cave_vertex_resources_motion_2.inc"
    pyramid_cave_vertex_resources_motion_2_fields_0(pyramid_cave_vertex_resources_motion_2_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"





extern NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_1;
extern NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_1;
extern NJS_CNK_OBJECT cart_racer_models_object_127;
extern NJS_MOTION pyramid_cave_vertex_resources_motion_1;
extern NJS_TEXLIST pyramid_cave_vertex_resources_texture_list_2;
extern NJS_CNK_OBJECT cart_racer_models_object_126;
extern NJS_CNK_OBJECT pyramid_cave_vertex_resources_chunk_object_2;
extern NJS_MOTION pyramid_cave_vertex_resources_motion_2;

NJS_CNK_OBJECT *pyramid_cave_vertex_resources_chunk_objects[2]={ &pyramid_cave_vertex_resources_chunk_object_1,&pyramid_cave_vertex_resources_chunk_object_2 };

NJS_TEXLIST *pyramid_cave_vertex_resources_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_vertex_resources_texture_lists.inc"
    pyramid_cave_vertex_resources_texture_lists_fields_0(&pyramid_cave_vertex_resources_texture_list_1, &pyramid_cave_vertex_resources_texture_list_2),
};

NJS_MOTION * pyramid_cave_vertex_resources_motions[2] = { &pyramid_cave_vertex_resources_motion_1, &pyramid_cave_vertex_resources_motion_2 };

s32 pyramid_cave_vertex_resources_signed_words_1 =
ASSET_pyramid_cave_vertex_resources_signed_words_1
;

s32 pyramid_cave_vertex_resources_signed_words_2 =
ASSET_pyramid_cave_vertex_resources_signed_words_2
;

f32 pyramid_cave_animated_model_sound_full_volume_distance =
ASSET_lbl_28_data_A7A58
;

f32 pyramid_cave_animated_model_sound_max_distance =
ASSET_lbl_28_data_A7A5C
;
