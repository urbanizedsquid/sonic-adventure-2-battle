/** Pyramid Cave awning, flame collision and a localized fire sound. */
#include "assets/stg28D/wall_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
extern char pyramid_cave_dc_pc_torch_burner16_label_1[21];
extern char pyramid_cave_dz_pc_marukage64_label_1[17];
extern char pyramid_cave_kd_pc_kabe2_label_2[12];
extern char pyramid_cave_kd_pc_kabe4_label_2[12];
extern char pyramid_cave_kd_pc_mon1_label_2[11];
extern NJS_TEXNAME pyramid_cave_wall_models_texture_list_names[5];
extern NJS_TEXLIST pyramid_cave_wall_models_texture_list;
extern Sint16 pyramid_cave_wall_models_chunk_model_polygons[320];
extern CnkDiffuseStream60 pyramid_cave_wall_models_chunk_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_wall_models_chunk_model;
extern NJS_MATERIAL pyramid_cave_wall_models_ninja_materials[1];
extern Sint16 pyramid_cave_wall_models_object_model_meshes_1_indices[66];
extern NJS_MESHSET_GC24 pyramid_cave_wall_models_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_wall_models_object_model_points[16];
extern NJS_VECTOR pyramid_cave_wall_models_object_model_normals[16];
extern NJS_MODEL pyramid_cave_wall_models_object_model;
extern NJS_OBJECT pyramid_cave_wall_models_object;

char pyramid_cave_dz_pc_marukage64_label_1[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_kd_pc_kabe2_label_2[12] __attribute__((aligned(4))) = "kd_pc_kabe2";

char pyramid_cave_kd_pc_kabe4_label_2[12] __attribute__((aligned(4))) = "kd_pc_kabe4";

char pyramid_cave_kd_pc_mon1_label_2[11] __attribute__((aligned(4))) = "kd_pc_mon1";

NJS_TEXNAME pyramid_cave_wall_models_texture_list_names[5] = {
#include "assets/stg28D/pyramid_cave_wall_models_texture_list_names.inc"
    { pyramid_cave_wall_models_texture_list_names_fields_0(pyramid_cave_dc_pc_torch_burner16_label_1) },
    { pyramid_cave_wall_models_texture_list_names_fields_1(pyramid_cave_dz_pc_marukage64_label_1) },
    { pyramid_cave_wall_models_texture_list_names_fields_2(pyramid_cave_kd_pc_kabe2_label_2) },
    { pyramid_cave_wall_models_texture_list_names_fields_3(pyramid_cave_kd_pc_kabe4_label_2) },
    { pyramid_cave_wall_models_texture_list_names_fields_4(pyramid_cave_kd_pc_mon1_label_2) },
};

NJS_TEXLIST pyramid_cave_wall_models_texture_list = {
#include "assets/stg28D/pyramid_cave_wall_models_texture_list.inc"
    pyramid_cave_wall_models_texture_list_fields_0(pyramid_cave_wall_models_texture_list_names)
};

Sint16 pyramid_cave_wall_models_chunk_model_polygons[320] = {
ASSET_pyramid_cave_wall_models_chunk_model_polygons
};

CnkDiffuseStream60 pyramid_cave_wall_models_chunk_model_vertices = {
ASSET_pyramid_cave_wall_models_chunk_model_vertices
};

NJS_CNK_MODEL pyramid_cave_wall_models_chunk_model = {
#include "assets/stg28D/pyramid_cave_wall_models_chunk_model.inc"
    pyramid_cave_wall_models_chunk_model_fields_0((Sint32*)&pyramid_cave_wall_models_chunk_model_vertices, pyramid_cave_wall_models_chunk_model_polygons)
};

NJS_MATERIAL pyramid_cave_wall_models_ninja_materials[1] = {
ASSET_pyramid_cave_wall_models_ninja_materials
};

Sint16 pyramid_cave_wall_models_object_model_meshes_1_indices[66] = {
ASSET_pyramid_cave_wall_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_wall_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_wall_models_object_model_meshes.inc"
    { pyramid_cave_wall_models_object_model_meshes_fields_0(pyramid_cave_wall_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_wall_models_object_model_points[16] = {
ASSET_pyramid_cave_wall_models_object_model_points
};

NJS_VECTOR pyramid_cave_wall_models_object_model_normals[16] = {
ASSET_pyramid_cave_wall_models_object_model_normals
};

NJS_MODEL pyramid_cave_wall_models_object_model = {
#include "assets/stg28D/pyramid_cave_wall_models_object_model.inc"
    pyramid_cave_wall_models_object_model_fields_0(pyramid_cave_wall_models_object_model_points, pyramid_cave_wall_models_object_model_normals, (NJS_MESHSET*)&pyramid_cave_wall_models_object_model_meshes, pyramid_cave_wall_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_wall_models_object = {
#include "assets/stg28D/pyramid_cave_wall_models_object.inc"
    pyramid_cave_wall_models_object_fields_0(&pyramid_cave_wall_models_object_model, NULL, NULL)
};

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





extern NJS_TEXLIST pyramid_cave_wall_models_texture_list;

NJS_TEXLIST *pyramid_cave_wall_texture_list_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_wall_texture_list_texture_lists.inc"
    pyramid_cave_wall_texture_list_texture_lists_fields_0(&pyramid_cave_wall_models_texture_list),
};

#include "assets/stg28D/awning.inc"
#include "assets/stg28D/awning_collision.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <stddef.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>

extern NJS_OBJECT pyramid_cave_wall_models_object;
extern CCL_INFO pyramid_cave_collision_model_collision_shapes[3];
extern f32 pyramid_cave_awning_sound_max_distance;
extern s32 pyramid_cave_collision_object_sound_and_shadow_signed_words;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
void GolemPolarPosition(int, f32, f32 *, f32 *);
void ObjectAwningDisp(task *);
void ObjectAwningDispDely(task *);
void ObjectAwningExec(task *);
void ObjectAwningDest(task *);
void ObjectAwning(task *owner)
{
    taskwk *work = owner->twp;
    NJS_OBJECT *object;
    if (!CheckRangeOut(owner)) {
        owner->disp = ObjectAwningDisp;
        owner->disp_dely = ObjectAwningDispDely;
        owner->exec = ObjectAwningExec;
        owner->dest = ObjectAwningDest;
        CCL_Init(owner, pyramid_cave_collision_model_collision_shapes, 3, 4);
        work->ang.x = work->ang.z = 0;
        object = LandAllocMobileObject();
        owner->awp = (anywk *)object;
        *object = pyramid_cave_wall_models_object;
        object->evalflags &= ~3;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = owner->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(1, owner, object);
        owner->work.l = (int)(16.0f * (0.000030517578125f * (float)rand()));
    }
}

void ObjectAwningDest(task *owner)
{
    if ( owner -> awp ) {
        LandRemoveMobileEntry( owner ,  owner -> awp );
        LandFreeMobileObject( owner -> awp );
    }
     owner -> awp  = 0;
}

/** Keeps the awning's collision active and loops the fire animation and sound near the flame. */
void ObjectAwningExec(task *owner)
{
    taskwk *work = owner->twp;
    NJS_VECTOR position;
    NJS_VECTOR offset;
    if (!CheckRangeOut(owner)) {
        if (EitherPlayerWithinSphere(&((NJS_OBJECT *)owner->awp)->pos, 310.0f)) work->flag |= 0x100;
        else work->flag &= ~0x100;
        CCL_Entry(owner);
        GolemPolarPosition(20, (float)work->ang.y, &offset.x, &offset.z);
        position = work->pos;
        position.y += 20.0f;
        position.x += offset.x;
        position.z += offset.z;
        if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_awning_sound_max_distance) SE_CallV2_Timer(5, owner, 1, (short)pyramid_cave_collision_object_sound_and_shadow_signed_words, 15, &position);
        if (++owner->work.l >= 16) owner->work.l = 0;
    }
}

extern NJS_TEXLIST pyramid_cave_wall_models_texture_list;
extern NJS_CNK_MODEL pyramid_cave_wall_models_chunk_model;

void ObjectAwningDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&pyramid_cave_wall_models_texture_list);
    njCnkDrawDirectModel(&pyramid_cave_wall_models_chunk_model);
    njPopMatrixEx();
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO pyramid_cave_collision_model_collision_shapes[3] = {
ASSET_pyramid_cave_collision_model_collision_shapes
};

extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern NJS_CNK_MODEL pyramid_cave_iron_container_assets_chunk_model_2;
extern NJS_CNK_MODEL pyramid_cave_iron_container_assets_chunk_model_1;
extern NJS_TEXLIST Stg28FireRedTextures;
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(int, int);

void ObjectAwningDispDely(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&Stg28FireRedTextures);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 16.2601f, 20.4154f);
    njRotateY(NULL, -work->ang.y + pCameraLocations[CurrentCameraNumber]->ang.y);
    pyramid_cave_iron_container_assets_chunk_model_2.plist[7] = (pyramid_cave_iron_container_assets_chunk_model_2.plist[7] & 0xC000) | tp->work.l;
    njCnkDrawDirectModel(&pyramid_cave_iron_container_assets_chunk_model_2);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, -20.3932f, 17.2136f, 13.0681f);
    njRotateY(NULL, -work->ang.y + pCameraLocations[CurrentCameraNumber]->ang.y);
    pyramid_cave_iron_container_assets_chunk_model_1.plist[7] = (pyramid_cave_iron_container_assets_chunk_model_1.plist[7] & 0xC000) | ((tp->work.l + 5) % 16);
    njCnkDrawDirectModel(&pyramid_cave_iron_container_assets_chunk_model_1);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, 20.3932f, 17.2136f, 13.0681f);
    njRotateY(NULL, -work->ang.y + pCameraLocations[CurrentCameraNumber]->ang.y);
    pyramid_cave_iron_container_assets_chunk_model_1.plist[7] = (pyramid_cave_iron_container_assets_chunk_model_1.plist[7] & 0xC000) | ((tp->work.l + 10) % 16);
    njCnkDrawDirectModel(&pyramid_cave_iron_container_assets_chunk_model_1);
    njPopMatrixEx();
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







s32 pyramid_cave_collision_object_sound_and_shadow_signed_words =
ASSET_pyramid_cave_collision_object_sound_and_shadow_signed_words
;

f32 pyramid_cave_awning_sound_max_distance =
ASSET_lbl_28_data_896CC
;

char pyramid_cave_dc_pc_shadow64_label_1[15] __attribute__((aligned(4))) = "dc_pc_shadow64";
